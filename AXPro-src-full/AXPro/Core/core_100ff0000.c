// C / non-method helpers around 0x100ff0000 (17 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ff1034..0x100ff1288 (149 insns) ----
uint64_t sub_100ff1034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_10f8;
    uint64_t t_11a8;
    uint64_t v10_120c;
    uint64_t v12_1208;
L_100ff1034:;
    *(uint64_t *)(frame + 0x54) = 0x101e7d918;  /* 0x100ff104c */
    /* 0x100ff1084: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = ((0xb9438ea7 / 0x66950ba0) | 0x897dd7ae + 0xeb8ebed0 >> 0x3f < 0xebec5457 ? 1 : 0);  /* 0x100ff109c */
    *(uint64_t *)(frame + 0x44) = 0x101e7d928;  /* 0x100ff10ac */
    *(uint64_t *)(frame + 0x34) = 0x101e7d938;  /* 0x100ff10c0 */
    *(uint64_t *)(frame + 0x24) = 0x101e7d948;  /* 0x100ff10cc */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff10d8 */
    *(uint64_t *)(frame + 0x10) = 0x3af;  /* 0x100ff10e0 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff10e4 */
    *(uint64_t *)(frame + 0x0) = 0x3b2;  /* 0x100ff10ec */
    if (((0xb9438ea7 / 0x66950ba0) | 0x897dd7ae + 0xeb8ebed0 >> 0x3f < 0xebec5457 ) goto L_100ff1110;  /* 0x100ff10f4 */
    goto L_100ff1108;  /* 0x100ff10f4 */
    uint64_t t_10f8 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100ff10f8 */
    return t_10f8;  /* 0x100ff1104 */
    /* 0x100ff1158: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100ff1190 */
    goto L_100ff11a4;  /* dispatch[1] */  /* 0x100ff11a0 */
    uint64_t t_11a8 = sub_100ff1288((frame + 0x4c) - 0x10, ((*(int8_t *)(a1 + 0x17)) < 0x0 ? *(uint64_t *)(a1) : a1), ((*(int8_t *)(a1 + 0x17)) < 0x0 ? 0x5003a11 : *(int8_t *)(a1 + 0x17)), a3, a4, a5);  /* 0x100ff11a8 */
    uint64_t v12_1208 = 0xc3af085d & ~ (0x6d165daf / 0xa1588188) ^ 0xa89c2013 | 0x81a4ecd6 madd (0x6d165daf / 0xa1588188) ^ 0xa89c2013 & 0x81a4ecd6;  /* 0x100ff1208 */
    uint64_t v10_120c = (0x6d165daf / 0xa1588188) ^ 0xa89c2013 | 0x81a4ecd6 madd (0x6d165daf / 0xa1588188) ^ 0xa89c2013 & 0x81a4ecd6 & ~ 0xc3af085d;  /* 0x100ff120c */
    *(uint64_t *)(frame + 0x30) = ((v12_1208 | v10_120c) < 0xcf54b4a6 ? 1 : 0);  /* 0x100ff1224 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100ff1274 */
    goto L_100ff10fc;  /* dispatch[1] */  /* 0x100ff1284 */
}

// ---- 0x100ff1288..0x100ff299c (1477 insns) ----
uint64_t sub_100ff1288(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_1a40;
    uint64_t t_1ac0;
    uint64_t t_1acc;
    uint64_t t_1b78;
    uint64_t t_1bd8;
    uint64_t v0_1c88;
    uint64_t v0_27a8;
    uint64_t v0_289c;
    uint64_t v0_28c0;
    uint64_t v10_1528;
    uint64_t v10_1560;
    uint64_t v10_15a4;
    uint64_t v10_15b0;
    uint64_t v10_15ec;
    uint64_t v10_166c;
    uint64_t v10_1890;
    uint64_t v10_18e4;
    uint64_t v10_19f4;
    uint64_t v10_1e18;
    uint64_t v10_24ac;
    uint64_t v10_2774;
    uint64_t v10_279c;
    uint64_t v10_2920;
    uint64_t v10_2950;
    uint64_t v11_15fc;
    uint64_t v11_1854;
    uint64_t v11_1864;
    uint64_t v11_19e8;
    uint64_t v11_23dc;
    uint64_t v11_2410;
    uint64_t v11_2910;
    uint64_t v11_2930;
    uint64_t v12_158c;
    uint64_t v12_1620;
    uint64_t v12_2720;
    uint64_t v12_2904;
    uint64_t v13_187c;
    uint64_t v13_233c;
    uint64_t v13_28e8;
    uint64_t v14_1724;
    uint64_t v14_17d8;
    uint64_t v14_1880;
    uint64_t v14_21e4;
    uint64_t v14_21f4;
    uint64_t v14_221c;
    uint64_t v14_2344;
    uint64_t v14_2364;
    uint64_t v15_1c08;
    uint64_t v15_1dbc;
    uint64_t v15_21e8;
    uint64_t v15_2714;
    uint64_t v16_1c48;
    uint64_t v16_1c7c;
    uint64_t v16_1cc4;
    uint64_t v16_1cdc;
    uint64_t v16_2358;
    uint64_t v16_2518;
    uint64_t v17_1760;
    uint64_t v17_17c4;
    uint64_t v17_1850;
    uint64_t v17_1884;
    uint64_t v17_1c78;
    uint64_t v17_1c84;
    uint64_t v17_1c9c;
    uint64_t v17_1cb4;
    uint64_t v17_1cd8;
    uint64_t v17_2354;
    uint64_t v17_26a0;
    uint64_t v17_2898;
    uint64_t v17_28cc;
    uint64_t v20_17a0;
    uint64_t v23_17ec;
    uint64_t v4_1770;
    uint64_t v4_179c;
    uint64_t v4_26bc;
    uint64_t v5_18d8;
    uint64_t v7_15f8;
    uint64_t v7_17f8;
    uint64_t v7_1818;
    uint64_t v8_1a90;
    uint64_t v8_1b38;
    uint64_t v8_1be4;
    uint64_t v8_2028;
    uint64_t v8_2104;
    uint64_t v8_218c;
    uint64_t v8_21f8;
    uint64_t v8_2220;
    uint64_t v8_2370;
    uint64_t v8_2394;
    uint64_t v8_23e4;
    uint64_t v8_241c;
    uint64_t v8_243c;
    uint64_t v9_23c0;
    uint64_t v9_2430;
    uint64_t v9_2740;
    uint64_t v9_274c;
    uint64_t v9_2764;
    uint64_t v9_2780;
    uint64_t v9_2970;
L_100ff1288:;
    *(uint64_t *)(frame + 0x1d4) = 0x101e7d958;  /* 0x100ff12c0 */
    *(uint64_t *)(frame + 0x1d0) = (a2 < 0x21 ? 1 : 0);  /* 0x100ff12cc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7d968;  /* 0x100ff12e0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7d978;  /* 0x100ff12e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7d988;  /* 0x100ff12f8 */
    *(uint64_t *)(frame + 0x194) = 0x101e7d998;  /* 0x100ff12fc */
    *(uint64_t *)(frame + 0x184) = 0x101e7d9a8;  /* 0x100ff1310 */
    *(uint64_t *)(frame + 0x174) = 0x101e78c30;  /* 0x100ff1314 */
    *(uint64_t *)(frame + 0x170) = 0x3cb;  /* 0x100ff131c */
    *(uint64_t *)(frame + 0x164) = 0x101e78c30;  /* 0x100ff1324 */
    *(uint64_t *)(frame + 0x154) = 0x101e7d9b8;  /* 0x100ff1330 */
    *(uint64_t *)(frame + 0x160) = 0x3cb;  /* 0x100ff133c */
    *(uint64_t *)(frame + 0x144) = 0x101e7d9c8;  /* 0x100ff1340 */
    *(uint64_t *)(frame + 0x134) = 0x101e7d9d8;  /* 0x100ff134c */
    *(uint64_t *)(frame + 0x124) = 0x101e78c30;  /* 0x100ff1350 */
    *(uint64_t *)(frame + 0x120) = 0x3cb;  /* 0x100ff1354 */
    *(uint64_t *)(frame + 0x114) = 0x101e7d9e8;  /* 0x100ff1360 */
    *(uint64_t *)(frame + 0x104) = 0x101e7d9f8;  /* 0x100ff136c */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100ff1370 */
    *(uint64_t *)(frame + 0xf0) = 0x3c5;  /* 0x100ff1378 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7da08;  /* 0x100ff1384 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7da18;  /* 0x100ff1390 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7da28;  /* 0x100ff139c */
    *(uint64_t *)(frame + 0xb4) = 0x101e7da38;  /* 0x100ff13a8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e7da48;  /* 0x100ff13b4 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100ff13b8 */
    *(uint64_t *)(frame + 0x90) = 0x3cb;  /* 0x100ff13bc */
    *(uint64_t *)(frame + 0x84) = 0x101e7da58;  /* 0x100ff13c8 */
    *(uint64_t *)(frame + 0x74) = 0x101e7da68;  /* 0x100ff13d4 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100ff13d8 */
    *(uint64_t *)(frame + 0x60) = 0x3b8;  /* 0x100ff13e0 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100ff13e4 */
    *(uint64_t *)(frame + 0x50) = 0x3bb;  /* 0x100ff13ec */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100ff13f0 */
    *(uint64_t *)(frame + 0x40) = 0x3c0;  /* 0x100ff13f8 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100ff13fc */
    *(uint64_t *)(frame + 0x30) = 0x3c3;  /* 0x100ff1404 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100ff1408 */
    *(uint64_t *)(frame + 0x20) = 0x3c6;  /* 0x100ff1410 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff1414 */
    *(uint64_t *)(frame + 0x10) = 0x3c9;  /* 0x100ff141c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff1420 */
    *(uint64_t *)(frame + 0x0) = 0x3cc;  /* 0x100ff1428 */
    if ((a2 < 0x21 ) goto L_100ff198c;  /* 0x100ff1430 */
    goto L_100ff1434;  /* 0x100ff1430 */
    *(uint64_t *)(frame + 0x150) = (a2 < 0x41 ? 1 : 0);  /* 0x100ff143c */
    if ((a2 < 0x41 ) goto L_100ff1a48;  /* 0x100ff144c */
    goto L_100ff1450;  /* 0x100ff144c */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100ff14d4 */
    goto *(0x800815e900ff14e8);  /* unresolved indirect jump */  /* 0x100ff14e4 */
    uint64_t v10_1528 = (0x565c20c | ~ 0x8d6e1b33) | ~ 0x8d6fdb3f * 0xd2626c12 + (0x565c20c | ~ 0x8d6e1b33) | ~ 0x8d6fdb3f * 0xd2626c12 ^ 0xd223a00a;  /* 0x100ff1528 */
    uint64_t v10_1560 = (*(uint64_t *)((a1 + a2) + -0x30)) ^ a2 + (*(uint64_t *)((a1 + a2) + -0x30)) & a2 & ~ a5 | (a5 & ~ (*(uint64_t *)((a1 + a2) + -0x30)) ^ a2 + (*(uint64_t *)((a1 + a2) + -0x30)) & a2);  /* 0x100ff1560 */
    uint64_t v12_158c = (a5 & (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69)) & ~ (a5 & ~ (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69));  /* 0x100ff158c */
    /* 0x100ff1594: eon x10, x12, x10 */
    uint64_t v10_15a4 = (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69) | ~ 0x9ddfea08eb382d69 * (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69) & ~ 0x9ddfea08eb382d69;  /* 0x100ff15a4 */
    uint64_t v10_15b0 = (0x9ddfea08eb382d69 | ~ (v12_158c ^ (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69))) madd (0x9ddfea08eb382d69 & ~ (v12_158c ^ (v10_1560 | 0x9ddfea08eb382d69) madd (v10_1560 & 0x9ddfea08eb382d69)));  /* 0x100ff15b0 */
    uint64_t v10_15ec = (*(uint64_t *)((a1 + a2) + -0x40)) + a2 ^ (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 & (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69;  /* 0x100ff15ec */
    uint64_t v7_15f8 = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 + (*(uint64_t *)((a1 + a2) + -0x10)) + 0xb492b66fbe98f273 & (*(uint64_t *)((a1 + a2) + -0x20));  /* 0x100ff15f8 */
    uint64_t v11_15fc = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 + (*(uint64_t *)((a1 + a2) + -0x10)) + 0xb492b66fbe98f273 ^ (*(uint64_t *)((a1 + a2) + -0x20));  /* 0x100ff15fc */
    /* 0x100ff1614: ror x6, x10, #0x2c */
    uint64_t v12_1620 = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 madd (v10_15b0 ^ v10_15b0) & 0x9ddfea08eb382d69 + (x23 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2);  /* 0x100ff1620 */
    /* 0x100ff1624: ror x12, x12, #0x15 */
    /* 0x100ff162c: ror x10, x7, #0x15 */
    /* 0x100ff163c: ror x13, x12, #0x2c */
    *(uint64_t *)(frame + 0x100) = ((v10_1528 - (0x565c20c | ~ 0x8d6e1b33) | ~ 0x8d6fdb3f * 0xd2626c12 & ~ 0xd223a00a) < 0x9f36013a ? 1 : 0);  /* 0x100ff1664 */
    uint64_t v10_166c = dispatch_table_101e7d9f8[((v10_1528 - (0x565c20c | ~ 0x8d6e1b33) | ~ 0x8d6fdb3f * 0xd2626c12 & ~ 0xd223a00a) < 0x9f36013a ? 1 : 0)];  /* 0x100ff166c */
    goto *(v10_166c);  /* unresolved indirect jump */  /* 0x100ff1674 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100ff16d0 */
    goto L_100ff16e4;  /* dispatch[0] */  /* 0x100ff16e0 */
    uint64_t v14_1724 = ((0x3f649e10 & ~ 0xa8c70148) | (0xa8c70148 & ~ 0x3f649e10) + 0x65b1e433 - 0x9c25e0dc - 0x65b1e433 + 0x851c8919 > 0x22e932cf ? 1 : 0);  /* 0x100ff1724 */
    *(uint64_t *)(frame + 0xd0) = v14_1724;  /* 0x100ff1738 */
    goto *(dispatch_101e7da18[v14_1724]);  /* table 101e7da18, 64 entries; first: 0x100ff16e4, 0x100ff174c, 0x100ff1678, 0x100ff1900, 0x100ff1bf0, 0x100ff1bf0 ... */  /* 0x100ff1748 */
    uint64_t v17_1760 = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 + (*(uint64_t *)((a1 + a2) + -0x10)) + 0x2c099be21cc9a8c0 + (x23 madd 0xb492b66fbe98f273) + 0x2c099be21cc9a8c0 + (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23;  /* 0x100ff1760 */
    /* 0x100ff1768: ror x17, x17, #0x25 */
    uint64_t v4_1770 = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 + (*(uint64_t *)((a1 + a2) + -0x10)) + (v11_15fc + v7_15f8) - 0x10caaff9687c35a3 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 + v12_1620;  /* 0x100ff1770 */
    /* 0x100ff1780: ror x20, x4, #0x2a */
    uint64_t v4_179c = (0xb492b66fbe98f273 | (v4_1770 ^ 0x8d6e1b33) + (v4_1770 & 0x8d6e1b33)) madd (0xb492b66fbe98f273 & (v4_1770 ^ 0x8d6e1b33) + (v4_1770 & 0x8d6e1b33));  /* 0x100ff179c */
    uint64_t v20_17a0 = (v17_1760 + 0x22e932cf) * 0xb492b66fbe98f273 ^ (*(uint64_t *)((a1 + a2) + -0x10)) + (v11_15fc + v7_15f8) + (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30)));  /* 0x100ff17a0 */
    uint64_t v17_17c4 = (v10_15b0 ^ v10_15b0) | 0x9ddfea08eb382d69 madd (v10_15b0 ^ v10_15b0) & 0x9ddfea08eb382d69 + (x14 - (*(uint64_t *)((a1 + a2) + -0x10)) + a5 + (v11_15fc + v7_15f8));  /* 0x100ff17c4 */
    /* 0x100ff17c8: ror x6, x17, #0x21 */
    uint64_t v14_17d8 = (0xb492b66fbe98f273 | v17_17c4) * (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 & ~ 0xb492b66fbe98f273;  /* 0x100ff17d8 */
    uint64_t v23_17ec = (v11_15fc + v7_15f8) - 0x10caaff9687c35a3 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 + v12_1620 & ~ 0xb492b66fbe98f273 * (0xb492b66fbe98f273 & ~ (v11_15fc + v7_15f8) - 0x10caaff9687c35a3 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 + v12_1620);  /* 0x100ff17ec */
    uint64_t v7_17f8 = (v11_15fc + v7_15f8) - 0x10caaff9687c35a3 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 + v12_1620 | 0xb492b66fbe98f273 madd (v11_15fc + v7_15f8) - 0x10caaff9687c35a3 + (*(uint64_t *)((a1 + a2) + -0x40)) + a2 + v12_1620 & 0xb492b66fbe98f273;  /* 0x100ff17f8 */
    uint64_t v7_1818 = (x14 - (*(uint64_t *)((a1 + a2) + -0x10)) + a5 + (v11_15fc + v7_15f8)) + (*(uint64_t *)(a1)) - 0xa55830460189de3e + 0xa55830460189de3e + v7_17f8;  /* 0x100ff1818 */
    /* 0x100ff183c: ror x7, x7, #0x15 */
    /* 0x100ff184c: ror x14, x11, #0x2c */
    uint64_t v17_1850 = (*(uint64_t *)(a1 + 0x10)) + 0x22e932cf + (*(uint64_t *)(a1)) - 0xa55830460189de3e + 0xa55830460189de3e + v7_17f8 & (0x3f649e10 & ~ 0xa8c70148);  /* 0x100ff1850 */
    uint64_t v11_1854 = (*(uint64_t *)(a1 + 0x10)) + 0x22e932cf + (*(uint64_t *)(a1)) - 0xa55830460189de3e + 0xa55830460189de3e + v7_17f8 ^ (0x3f649e10 & ~ 0xa8c70148);  /* 0x100ff1854 */
    uint64_t v11_1864 = (v14_17d8 - 0x79042ce615e6c49) + (*(uint64_t *)(a1)) - 0xa55830460189de3e + 0xa55830460189de3e + v7_17f8 + 0x79042ce615e6c49;  /* 0x100ff1864 */
    uint64_t v13_187c = (*(uint64_t *)((a1 + a2) + -0x10)) + (v11_15fc + v7_15f8) + (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + 0x5fedfa1a4cc1c239;  /* 0x100ff187c */
    uint64_t v14_1880 = (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c & (*(uint64_t *)(a1 + 0x10));  /* 0x100ff1880 */
    uint64_t v17_1884 = (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c | (*(uint64_t *)(a1 + 0x10));  /* 0x100ff1884 */
    uint64_t v10_1890 = (0xb492b66fbe98f273 | v17_17c4) madd (0xb492b66fbe98f273 & v17_17c4) - 0x5fedfa1a4cc1c239 + (v13_187c + (*(uint64_t *)(a1 + 0x20)));  /* 0x100ff1890 */
    /* 0x100ff18a4: ror x12, x12, #0x15 */
    /* 0x100ff18b4: ror x13, x11, #0x2c */
    uint64_t v5_18d8 = (v14_1880 + v17_1884) ^ v10_1890 - 0xc68939394715a8aa + (v10_1890 + 0xc68939394715a8aa) + (v14_1880 + v17_1884) ^ v10_1890 + (v14_1880 + v17_1884) & v10_1890 + 0xd223a00a;  /* 0x100ff18d8 */
    uint64_t v10_18e4 = ((0x3f649e10 & ~ 0xa8c70148) | (0xa8c70148 & ~ 0x3f649e10) + 0x65b1e433 - 0x9c25e0dc - 0x65b1e433 + 0x851c8919 == 0x22e932cf ? 1 : 0);  /* 0x100ff18e4 */
    *(uint64_t *)(frame + 0xc0) = v10_18e4;  /* 0x100ff18e8 */
    goto *(dispatch_101e7da28[v10_18e4]);  /* table 101e7da28, 64 entries; first: 0x100ff1678, 0x100ff1900, 0x100ff1bf0, 0x100ff1bf0, 0x100ff1d14, 0x100ff1bf0 ... */  /* 0x100ff18fc */
    *(uint64_t *)(frame + 0xb0) = ((0x9122e11f | ~ 0x425f08d9) ^ 0x633085ab > 0x45d19d96 ? 1 : 0);  /* 0x100ff1978 */
    if (((0x9122e11f | ~ 0x425f08d9) ^ 0x633085ab > 0x45d19d96 ) goto L_100ff1bf0;  /* 0x100ff1988 */
    goto L_100ff1bf0;  /* 0x100ff1988 */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x100ff199c */
    goto *(0x800815e900ff19b0);  /* unresolved indirect jump */  /* 0x100ff19ac */
    uint64_t v11_19e8 = (0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed - (0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed + 0x3fd5e506 | ~ 0xc0f0a99b * (0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed - (0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed + 0x3fd5e506 & ~ 0xc0f0a99b;  /* 0x100ff19e8 */
    uint64_t v10_19f4 = (0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed - (0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed + 0x3fd5e506 | 0xc0f0a99b madd (0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed - (0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed + 0x3fd5e506 & 0xc0f0a99b;  /* 0x100ff19f4 */
    *(uint64_t *)(frame + 0x1b0) = (v10_19f4 != 0x9821be9d ? 1 : 0);  /* 0x100ff1a08 */
    if ((v10_19f4 != 0x9821be9d ) goto L_100ff1a1c;  /* 0x100ff1a18 */
    goto L_100ff19b0;  /* 0x100ff1a18 */
    *(uint64_t *)(frame + 0x1a0) = (v20_17a0 < 0x11 ? 1 : 0);  /* 0x100ff1a24 */
    if ((v20_17a0 < 0x11 ) goto L_100ff1ae8;  /* 0x100ff1a34 */
    goto L_100ff1a38;  /* 0x100ff1a34 */
    uint64_t t_1a40 = sub_100ff2554(a1 + 0x40, v20_17a0, 0x65b1e433, 0x11277529, (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c, v5_18d8);  /* 0x100ff1a40 */
    goto L_100ff1d14;  /* 0x100ff1a44 */
L_100ff1a48:;
    /* 0x100ff1a5c: eon w8, w8, w9 */
    uint64_t v8_1a90 = (0xfd67baff & ~ (0xf8ccaa8 & ~ 0xe1673a52)) + 0x7e7242fb + 0xacd55a23 - (0xfd67baff & ~ (0xf8ccaa8 & ~ 0xe1673a52)) + 0x7e7242fb & 0xacd55a23;  /* 0x100ff1a90 */
    *(uint64_t *)(frame + 0x140) = (v8_1a90 > 0x72bc7959 ? 1 : 0);  /* 0x100ff1aa4 */
    if ((v8_1a90 > 0x72bc7959 ) goto L_100ff1ac4;  /* 0x100ff1ab4 */
    goto L_100ff1ab8;  /* 0x100ff1ab4 */
    uint64_t t_1ac0 = sub_100ff27b4(a1 + 0x40, v20_17a0, 0x65b1e433, 0x11277529, (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c, v5_18d8);  /* 0x100ff1ac0 */
    uint64_t t_1acc = sub_100ff27b4(a1 + 0x40, v20_17a0, 0x65b1e433, 0x11277529, (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c, v5_18d8);  /* 0x100ff1acc */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100ff1ad4 */
    goto *(0x800815e900ff1d14);  /* unresolved indirect jump */  /* 0x100ff1ae4 */
    /* 0x100ff1b1c: umull x8, w8, w9 */
    uint64_t v8_1b38 = (0x153d4c1d / 0xfba3c4a2) >> 0x39 + (0x153d4c1d / 0xfba3c4a2) >> 0x39 ^ 0x10840ade - (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade;  /* 0x100ff1b38 */
    /* 0x100ff1b44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x190) = ((v8_1b38 >> 0x3e) == 0x36fdd05c ? 1 : 0);  /* 0x100ff1b5c */
    if (((v8_1b38 >> 0x3e) == 0x36fdd05c ) goto L_100ff1b70;  /* 0x100ff1b6c */
    goto L_100ff1b7c;  /* 0x100ff1b6c */
    uint64_t t_1b78 = sub_100ff1dfc(a1 + 0x40, v20_17a0, 0x65b1e433, 0x11277529, (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c, v5_18d8);  /* 0x100ff1b78 */
    uint64_t t_1bd8 = sub_100ff1dfc(a1 + 0x40, v20_17a0, 0x65b1e433, 0x11277529, (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c, v5_18d8);  /* 0x100ff1bd8 */
    *(uint64_t *)(frame + 0x180) = ((0xeee8fd2b | ~ 0x99aee5b1) | ~ 0xffeefdbb + 0xe6c6a91a - 0x92233a87 - 0xe6c6a91a * 0x2223fd63 > 0x6c3c0c3e ? 1 : 0);  /* 0x100ff1bdc */
    uint64_t v8_1be4 = dispatch_table_101e7d9a8[((0xeee8fd2b | ~ 0x99aee5b1) | ~ 0xffeefdbb + 0xe6c6a91a - 0x92233a87 - 0xe6c6a91a * 0x2223fd63 > 0x6c3c0c3e ? 1 : 0)];  /* 0x100ff1be4 */
    goto *(v8_1be4);  /* unresolved indirect jump */  /* 0x100ff1bec */
    uint64_t v15_1c08 = (0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed - (0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed + 0x3fd5e506 & 0xc0f0a99b - 0x13cb0906c6b59bd6;  /* 0x100ff1c08 */
    uint64_t v16_1c48 = (0xe6c6a91a ^ (0xe6c6a91a ^ (v11_1854 + v17_1850)) | 0x6c3c0c3e madd (0xe6c6a91a ^ (v11_1854 + v17_1850)) & 0x6c3c0c3e) ^ (0xe6c6a91a ^ (v11_1854 + v17_1850)) | 0x6c3c0c3e madd (0xe6c6a91a ^ (v11_1854 + v17_1850)) & 0x6c3c0c3e;  /* 0x100ff1c48 */
    uint64_t v17_1c78 = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) | (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) >> 0x2f & ~ (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade;  /* 0x100ff1c78 */
    uint64_t v16_1c7c = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) | (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) & ~ (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade;  /* 0x100ff1c7c */
    uint64_t v17_1c84 = (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c & (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c;  /* 0x100ff1c84 */
    uint64_t v0_1c88 = (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c + (v10_15ec + (*(uint64_t *)((a1 + a2) + -0x30))) + x23 + 0x84eaf8e395762483 + 0x8bdfb715d3061120 + v4_179c;  /* 0x100ff1c88 */
    uint64_t v17_1c9c = (v5_18d8 ^ (v11_1864 + (v7_1818 + v20_17a0) - 0x4006cbd6292eb3d2 + (0x3f649e10 & ~ 0xa8c70148) + 0x4006cbd6292eb3d2)) * 0x6c3c0c3e;  /* 0x100ff1c9c */
    uint64_t v17_1cb4 = (v5_18d8 ^ v17_1c9c) ^ v17_1c9c * 0x6c3c0c3e + (v5_18d8 ^ v17_1c9c) ^ v17_1c9c * 0x6c3c0c3e - (v5_18d8 ^ v17_1c9c) ^ v17_1c9c * 0x6c3c0c3e & (v5_18d8 ^ v17_1c9c) ^ v17_1c9c * 0x6c3c0c3e;  /* 0x100ff1cb4 */
    uint64_t v16_1cc4 = (v17_1c78 ^ v16_1c7c) madd 0x6c3c0c3e & ~ (v17_1cb4 madd 0x6c3c0c3e) | (v17_1cb4 madd 0x6c3c0c3e) & ~ (v17_1c78 ^ v16_1c7c) madd 0x6c3c0c3e;  /* 0x100ff1cc4 */
    uint64_t v17_1cd8 = (v17_1cb4 madd 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) * 0x6c3c0c3e & (v17_1cb4 madd 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) * 0x6c3c0c3e;  /* 0x100ff1cd8 */
    uint64_t v16_1cdc = (v17_1cb4 madd 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) * 0x6c3c0c3e + (v17_1cb4 madd 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) ^ (v16_1cc4 * 0x6c3c0c3e) * 0x6c3c0c3e;  /* 0x100ff1cdc */
    *(uint64_t *)(frame + 0xa0) = ((v15_1c08 + 0x78bb3f34) < 0x4ecca699 ? 1 : 0);  /* 0x100ff1d00 */
    if (((v15_1c08 + 0x78bb3f34) < 0x4ecca699 ) goto L_100ff1bf0;  /* 0x100ff1d10 */
    goto L_100ff1d14;  /* 0x100ff1d10 */
L_100ff1d14:;
    *(uint64_t *)(frame + 0x80) = ((0xdf2350c & ~ 0xf7233fa8 - 0xdf2350c + 0xfad10aa4) & 0x9984f68 - 0xaf6dec80 | 0xef4377e3 == 0x7937ca80 ? 1 : 0);  /* 0x100ff1d78 */
    uint64_t v15_1dbc = (0xad5ae5a9 / 0x8239c6e3) - 0x5a07d285 ^ 0xf9ffe96e & ~ 0x18d53c97 - (0xad5ae5a9 / 0x8239c6e3) - 0x5a07d285 ^ 0x6001691 & 0x18d53c97;  /* 0x100ff1dbc */
    *(uint64_t *)(frame + 0x70) = (v15_1dbc != 0x60d4f31 ? 1 : 0);  /* 0x100ff1dc8 */
    if ((v15_1dbc != 0x60d4f31 ) goto L_100ff1ddc;  /* 0x100ff1dd8 */
    goto L_100ff1d9c;  /* 0x100ff1dd8 */
    return (v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e;  /* 0x100ff1df8 */
    *(uint64_t *)(frame + 0x1cc) = 0x101e7da78;  /* 0x100ff1e10 */
    uint64_t v10_1e18 = ((0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) > 0x8 ? 1 : 0);  /* 0x100ff1e18 */
    *(uint64_t *)(frame + 0x1c8) = v10_1e18;  /* 0x100ff1e1c */
    *(uint64_t *)(frame + 0x1bc) = 0x101e7da88;  /* 0x100ff1e28 */
    *(uint64_t *)(frame + 0x1ac) = 0x101e7da98;  /* 0x100ff1e34 */
    *(uint64_t *)(frame + 0x19c) = 0x101e78c30;  /* 0x100ff1e40 */
    *(uint64_t *)(frame + 0x18c) = 0x101e7daa8;  /* 0x100ff1e4c */
    *(uint64_t *)(frame + 0x17c) = 0x101e7dab8;  /* 0x100ff1e58 */
    *(uint64_t *)(frame + 0x16c) = 0x101e7dac8;  /* 0x100ff1e64 */
    *(uint64_t *)(frame + 0x198) = 0x3e2;  /* 0x100ff1e6c */
    *(uint64_t *)(frame + 0x15c) = 0x101e78c30;  /* 0x100ff1e74 */
    *(uint64_t *)(frame + 0x158) = 0x3e2;  /* 0x100ff1e78 */
    *(uint64_t *)(frame + 0x14c) = 0x101e7dad8;  /* 0x100ff1e84 */
    *(uint64_t *)(frame + 0x13c) = 0x101e7dae8;  /* 0x100ff1e90 */
    *(uint64_t *)(frame + 0x12c) = 0x101e7daf8;  /* 0x100ff1e9c */
    *(uint64_t *)(frame + 0x11c) = 0x101e7db08;  /* 0x100ff1ea8 */
    *(uint64_t *)(frame + 0x10c) = 0x101e7db18;  /* 0x100ff1eb4 */
    *(uint64_t *)(frame + 0xfc) = 0x101e78c30;  /* 0x100ff1eb8 */
    *(uint64_t *)(frame + 0xf8) = 0x3e2;  /* 0x100ff1ebc */
    *(uint64_t *)(frame + 0xec) = 0x101e7db28;  /* 0x100ff1ec8 */
    *(uint64_t *)(frame + 0xdc) = 0x101e7db38;  /* 0x100ff1ed4 */
    *(uint64_t *)(frame + 0xcc) = 0x101e78c30;  /* 0x100ff1ed8 */
    *(uint64_t *)(frame + 0xc8) = 0x3d6;  /* 0x100ff1ee0 */
    *(uint64_t *)(frame + 0xbc) = 0x101e78c30;  /* 0x100ff1ee4 */
    *(uint64_t *)(frame + 0xb8) = 0x3d9;  /* 0x100ff1eec */
    *(uint64_t *)(frame + 0xac) = 0x101e78c30;  /* 0x100ff1ef0 */
    *(uint64_t *)(frame + 0xa8) = 0x3dd;  /* 0x100ff1ef8 */
    *(uint64_t *)(frame + 0x9c) = 0x101e78c30;  /* 0x100ff1efc */
    *(uint64_t *)(frame + 0x98) = 0x3e0;  /* 0x100ff1f04 */
    *(uint64_t *)(frame + 0x8c) = 0x101e78c30;  /* 0x100ff1f08 */
    *(uint64_t *)(frame + 0x88) = 0x3e3;  /* 0x100ff1f10 */
    goto *(dispatch_101e7da78[v10_1e18]);  /* table 101e7da78, 64 entries; first: 0x100ff1f1c, 0x100ff2258, 0x100ff22dc, 0x100ff22dc, 0x100ff2448, 0x100ff22dc ... */  /* 0x100ff1f18 */
    /* 0x100ff1f60: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x188) = 0x0;  /* 0x100ff1f78 */
    goto L_100ff1f94;  /* dispatch[0] */  /* 0x100ff1f90 */
    *(uint64_t *)(frame + 0x178) = 0x0;  /* 0x100ff1fc8 */
    goto L_100ff2024;  /* dispatch[0] */  /* 0x100ff1fd8 */
    *(uint64_t *)(frame + 0x178) = 0x0;  /* 0x100ff2010 */
    goto L_100ff2024;  /* dispatch[0] */  /* 0x100ff2020 */
    uint64_t v8_2028 = ((0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) > 0x3 ? 1 : 0);  /* 0x100ff2028 */
    *(uint64_t *)(frame + 0x168) = v8_2028;  /* 0x100ff202c */
    goto *(dispatch_101e7dac8[v8_2028]);  /* table 101e7dac8, 64 entries; first: 0x100ff2040, 0x100ff23bc, 0x100ff20a4, 0x100ff20a4, 0x100ff20a4, 0x100ff2100 ... */  /* 0x100ff203c */
    /* 0x100ff2078: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x148) = 0x1;  /* 0x100ff2090 */
    goto L_100ff20a4;  /* dispatch[1] */  /* 0x100ff20a0 */
    *(uint64_t *)(frame + 0x138) = ((0xefaaee30 & ~ (0x5128f810 | ~ 0xfbfbfffd)) + 0x90f25caf < 0x91b4a1ce ? 1 : 0);  /* 0x100ff20ec */
    if (((0xefaaee30 & ~ (0x5128f810 | ~ 0xfbfbfffd)) + 0x90f25caf < 0x91b4a1ce ) goto L_100ff2100;  /* 0x100ff20fc */
    goto L_100ff20a4;  /* 0x100ff20fc */
    uint64_t v8_2104 = ((0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) == 0x0 ? 1 : 0);  /* 0x100ff2104 */
    *(uint64_t *)(frame + 0x128) = v8_2104;  /* 0x100ff2118 */
    goto *(dispatch_101e7daf8[v8_2104]);  /* table 101e7daf8, 64 entries; first: 0x100ff2130, 0x100ff2448, 0x100ff21b4, 0x100ff21b4, 0x100ff2448, 0x100ff21b4 ... */  /* 0x100ff212c */
    uint64_t v8_218c = (0x1edc0650 | ~ 0xffffffff35fd4cf1 + 0xffffffff35fd4cf1) + 0x1 & ~ 0x8bb2591d - (0x8bb2591d & ~ (0x1edc0650 | ~ 0xffffffff35fd4cf1 + 0xffffffff35fd4cf1) + 0x1);  /* 0x100ff218c */
    *(uint64_t *)(frame + 0x118) = (v8_218c > 0x38065d4a ? 1 : 0);  /* 0x100ff21a0 */
    if ((v8_218c > 0x38065d4a ) goto L_100ff21b4;  /* 0x100ff21b0 */
    goto L_100ff21b4;  /* 0x100ff21b0 */
    uint64_t v14_21e4 = *(uint8_t *)((v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e + (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) >> 0x1);  /* 0x100ff21e4 */
    uint64_t v15_21e8 = (v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e + (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e);  /* 0x100ff21e8 */
    uint64_t v14_21f4 = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) | (*(uint8_t *)(v15_21e8 + -0x1));  /* 0x100ff21f4 */
    uint64_t v8_21f8 = (*(uint8_t *)((v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e)) | v14_21e4 * 0x9ae16a3b2f90404f;  /* 0x100ff21f8 */
    uint64_t v14_221c = (v14_21f4 | 0xc949d7c7509e6557) madd (v14_21f4 & 0xc949d7c7509e6557) ^ v8_21f8 & ~ (v14_21f4 | 0xc949d7c7509e6557) madd (v14_21f4 & 0xc949d7c7509e6557) ^ v8_21f8;  /* 0x100ff221c */
    uint64_t v8_2220 = (v14_21f4 | 0xc949d7c7509e6557) madd (v14_21f4 & 0xc949d7c7509e6557) ^ v8_21f8 | ~ (v14_21f4 | 0xc949d7c7509e6557) madd (v14_21f4 & 0xc949d7c7509e6557) ^ v8_21f8;  /* 0x100ff2220 */
    *(uint64_t *)(frame + 0x108) = ((0x97b9310d / 0x5c716a2a) + 0x808ad893 == 0xb10476c3 ? 1 : 0);  /* 0x100ff2244 */
    if (((0x97b9310d / 0x5c716a2a) + 0x808ad893 == 0xb10476c3 ) goto L_100ff21b4;  /* 0x100ff2254 */
    goto L_100ff2448;  /* 0x100ff2254 */
    /* 0x100ff22b0: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x1b8) = 0x1;  /* 0x100ff22c8 */
    goto L_100ff22dc;  /* dispatch[1] */  /* 0x100ff22d8 */
    uint64_t v13_233c = (v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e + (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e);  /* 0x100ff233c */
    uint64_t v14_2344 = (*(uint64_t *)(v13_233c + -0x8)) + (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e);  /* 0x100ff2344 */
    uint64_t v17_2354 = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) - 0x40 ^ 0xffffffff00000000;  /* 0x100ff2354 */
    uint64_t v16_2358 = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) - 0x40 | 0xffffffff;  /* 0x100ff2358 */
    uint64_t v14_2364 = (v14_2344 << (v16_2358 & v17_2354)) | (v14_2344 >> (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e));  /* 0x100ff2364 */
    uint64_t v8_2370 = (*(uint64_t *)((v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e)) | ~ v14_2364 & ~ (*(uint64_t *)((v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e)) & ~ v14_2364;  /* 0x100ff2370 */
    uint64_t v8_2394 = (v14_2364 ^ (0x9ddfea08eb382d69 | ~ v8_2370) madd (0x9ddfea08eb382d69 & ~ v8_2370)) ^ (0x9ddfea08eb382d69 | ~ v8_2370) madd (0x9ddfea08eb382d69 & ~ v8_2370);  /* 0x100ff2394 */
    *(uint64_t *)(frame + 0x1a8) = 0x1;  /* 0x100ff23a8 */
    goto L_100ff22dc;  /* dispatch[1] */  /* 0x100ff23b8 */
    uint64_t v9_23c0 = (v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e + (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e);  /* 0x100ff23c0 */
    uint64_t v11_23dc = (0x153d4c1d / 0xfba3c4a2) >> 0x39 & ~ 0x10840ade & ~ (v16_1c48 | 0x6c3c0c3e) madd (v16_1c48 & 0x6c3c0c3e) - 0x2936b067913ee855;  /* 0x100ff23dc */
    uint64_t v8_23e4 = (v11_23dc + 0x2936b067913ee855) + (*(uint32_t *)((v16_1cdc - v17_1cd8) | 0x6c3c0c3e madd (v16_1cdc - v17_1cd8) & 0x6c3c0c3e)) << 0x3;  /* 0x100ff23e4 */
    uint64_t v11_2410 = (v8_23e4 + (*(uint32_t *)(v9_23c0 + -0x4))) - (v8_23e4 & (*(uint32_t *)(v9_23c0 + -0x4))) | ~ 0x9ddfea08eb382d69 * (v8_23e4 + (*(uint32_t *)(v9_23c0 + -0x4))) - (v8_23e4 & (*(uint32_t *)(v9_23c0 + -0x4))) & ~ 0x9ddfea08eb382d69;  /* 0x100ff2410 */
    uint64_t v8_241c = (v8_23e4 + (*(uint32_t *)(v9_23c0 + -0x4))) - (v8_23e4 & (*(uint32_t *)(v9_23c0 + -0x4))) | 0x9ddfea08eb382d69 madd (v8_23e4 + (*(uint32_t *)(v9_23c0 + -0x4))) - (v8_23e4 & (*(uint32_t *)(v9_23c0 + -0x4))) & 0x9ddfea08eb382d69;  /* 0x100ff241c */
    uint64_t v9_2430 = (*(uint32_t *)(v9_23c0 + -0x4)) ^ v8_241c ^ v8_241c & ~ 0x9ddfea08eb382d69 * (0x9ddfea08eb382d69 & ~ (*(uint32_t *)(v9_23c0 + -0x4)) ^ v8_241c ^ v8_241c);  /* 0x100ff2430 */
    uint64_t v8_243c = (*(uint32_t *)(v9_23c0 + -0x4)) ^ v8_241c ^ v8_241c | 0x9ddfea08eb382d69 madd (*(uint32_t *)(v9_23c0 + -0x4)) ^ v8_241c ^ v8_241c & 0x9ddfea08eb382d69;  /* 0x100ff243c */
    uint64_t v10_24ac = (0xbbde732eff49bf0 & ~ 0xbbde732ed701b70) & ~ 0x53d88539 << 0x1 - (0xbbde732eff49bf0 & ~ 0xbbde732ed701b70) ^ 0x53d88539 | 0x96fbea72;  /* 0x100ff24ac */
    *(uint64_t *)(frame + 0xe8) = (v10_24ac < 0xad55c727 ? 1 : 0);  /* 0x100ff24c0 */
    uint64_t v16_2518 = (0xfc18440d & ~ 0xf294063d) | (0xf294063d & ~ 0xfc18440d) ^ (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d) | ~ (0xf294063d | ~ 0x8ae5601f);  /* 0x100ff2518 */
    *(uint64_t *)(frame + 0xd8) = ((v16_2518 | 0xe7a3510d) + 0x9355ea82 | 0x7477400e < 0xfdb5d35a ? 1 : 0);  /* 0x100ff2530 */
    if (((v16_2518 | 0xe7a3510d) + 0x9355ea82 | 0x7477400e < 0xfdb5d35a ) goto L_100ff2544;  /* 0x100ff2540 */
    goto L_100ff24ec;  /* 0x100ff2540 */
    return (v8_243c ^ v8_243c) * 0x9ddfea08eb382d69;  /* 0x100ff2550 */
L_100ff2554:;
    *(uint64_t *)(frame + 0x1dc) = 0x101e7db48;  /* 0x100ff25e8 */
    *(uint64_t *)(frame + 0x1d8) = 0x0;  /* 0x100ff2634 */
    *(uint64_t *)(frame + 0x1cc) = 0x101e7db58;  /* 0x100ff2644 */
    *(uint64_t *)(frame + 0x1bc) = 0x101e78c30;  /* 0x100ff2650 */
    *(uint64_t *)(frame + 0x1b8) = 0x3ea;  /* 0x100ff2658 */
    goto L_100ff2664;  /* dispatch[0] */  /* 0x100ff2660 */
    uint64_t v17_26a0 = (0x428e7930 & ~ 0xfdff5fbb) | (0xfdff5fbb & ~ 0x428e7930) ^ (0x428e7930 & ~ 0xfe50b3d3) | (0xfe50b3d3 & ~ 0x428e7930) + 0x62d92253;  /* 0x100ff26a0 */
    uint64_t v4_26bc = *(uint64_t *)((v8_243c ^ v8_243c) * 0x9ddfea08eb382d69 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d) + -0x10);  /* 0x100ff26bc */
    *(uint64_t *)(frame + 0x1c8) = (v17_26a0 > 0xc37d8a36 ? 1 : 0);  /* 0x100ff26c0 */
    if ((v17_26a0 > 0xc37d8a36 ) goto L_100ff2664;  /* 0x100ff26d0 */
    goto L_100ff26d4;  /* 0x100ff26d0 */
    /* 0x100ff270c: ror x15, x15, #0x2b */
    /* 0x100ff2710: ror x16, x13, #0x1e */
    uint64_t v15_2714 = (v4_26bc & 0xc3a5c85c97cb3127) + (*(uint64_t *)((v8_243c ^ v8_243c) * 0x9ddfea08eb382d69)) * 0xb492b66fbe98f273 - 0xc37d8a36;  /* 0x100ff2714 */
    uint64_t v12_2720 = (v15_2714 ^ (v4_26bc | 0xc3a5c85c97cb3127) madd (v4_26bc & 0xc3a5c85c97cb3127)) + (v15_2714 & (v4_26bc | 0xc3a5c85c97cb3127) madd (v4_26bc & 0xc3a5c85c97cb3127));  /* 0x100ff2720 */
    /* 0x100ff2734: ror x11, x11, #0x14 */
    uint64_t v9_2740 = (*(uint64_t *)((v8_243c ^ v8_243c) * 0x9ddfea08eb382d69)) * 0xb492b66fbe98f273 - 0xd9ef44ecfb2110c9 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d) + 0xd9ef44ecfb2110c9;  /* 0x100ff2740 */
    uint64_t v9_274c = (v9_2740 + (0xc949d7c7509e6557 & ~ 0xc949d7c793e3ef61 - 0xc949d7c7509e6557 + 0xc37d8a36)) - 0x6c2fa64ec889fcf5 - (0xfe50b3d3 & ~ 0x428e7930) | 0x9ae16a3b2f90404f madd (0xfe50b3d3 & ~ 0x428e7930) & 0x9ae16a3b2f90404f;  /* 0x100ff274c */
    uint64_t v9_2764 = (v9_274c + 0x6c2fa64ec889fcf5) + (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69 - (v9_274c + 0x6c2fa64ec889fcf5) & (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69;  /* 0x100ff2764 */
    uint64_t v10_2774 = (v9_2764 ^ (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69) & ~ 0x9ddfea08eb382d69 * (0x9ddfea08eb382d69 & ~ (v9_2764 ^ (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69));  /* 0x100ff2774 */
    uint64_t v9_2780 = (v9_2764 ^ (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69) | 0x9ddfea08eb382d69 madd (v9_2764 ^ (v9_274c + 0x6c2fa64ec889fcf5) ^ v12_2720 * 0x9ddfea08eb382d69) & 0x9ddfea08eb382d69;  /* 0x100ff2780 */
    uint64_t v10_279c = (v9_2780 - (v9_2780 & ~ (v9_2780 ^ v9_2780))) + v9_2780 & ~ 0x9ddfea08eb382d69 * (0x9ddfea08eb382d69 & ~ (v9_2780 - (v9_2780 & ~ (v9_2780 ^ v9_2780))) + v9_2780);  /* 0x100ff279c */
    uint64_t v0_27a8 = (v9_2780 - (v9_2780 & ~ (v9_2780 ^ v9_2780))) + v9_2780 | 0x9ddfea08eb382d69 madd (v9_2780 - (v9_2780 & ~ (v9_2780 ^ v9_2780))) + v9_2780 & 0x9ddfea08eb382d69;  /* 0x100ff27a8 */
    return v0_27a8;  /* 0x100ff27b0 */
L_100ff27b4:;
    *(uint64_t *)(frame + 0x1dc) = 0x101e7db68;  /* 0x100ff27f0 */
    *(uint64_t *)(frame + 0x1d8) = 0x0;  /* 0x100ff283c */
    *(uint64_t *)(frame + 0x1cc) = 0x101e7db78;  /* 0x100ff284c */
    *(uint64_t *)(frame + 0x1bc) = 0x101e78c30;  /* 0x100ff2858 */
    *(uint64_t *)(frame + 0x1b8) = 0x3ed;  /* 0x100ff2860 */
    goto L_100ff286c;  /* dispatch[0] */  /* 0x100ff2868 */
    *(uint64_t *)(frame + 0x1c8) = 0x1;  /* 0x100ff2884 */
    goto *(0x8008f36100ff2898);  /* unresolved indirect jump */  /* 0x100ff2894 */
    uint64_t v17_2898 = (*(uint64_t *)((v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d)) + -0x10)) & (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d);  /* 0x100ff2898 */
    uint64_t v0_289c = (*(uint64_t *)((v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d)) + -0x10)) | (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d);  /* 0x100ff289c */
    uint64_t v0_28c0 = (v17_2898 + v0_289c) | 0xc3a5c85c97cb3127 madd (v17_2898 + v0_289c) & 0xc3a5c85c97cb3127 + (*(uint64_t *)(v0_27a8)) + dispatch_table_101e7db68[0x0];  /* 0x100ff28c0 */
    /* 0x100ff28c4: ror x0, x0, #0x34 */
    /* 0x100ff28c8: ror x1, x17, #0x25 */
    uint64_t v17_28cc = (v17_2898 + v0_289c) | 0xc3a5c85c97cb3127 madd (v17_2898 + v0_289c) & 0xc3a5c85c97cb3127 + (*(uint64_t *)(v0_27a8)) + 0x428e7930;  /* 0x100ff28cc */
    /* 0x100ff28d0: ror x2, x17, #7 */
    /* 0x100ff28d8: ror x3, x17, #0x1f */
    uint64_t v13_28e8 = (*(uint64_t *)((v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d)) + -0x20)) + (*(uint64_t *)(v0_27a8 + 0x10));  /* 0x100ff28e8 */
    /* 0x100ff28f4: ror x16, x16, #0x34 */
    /* 0x100ff28f8: ror x1, x13, #0x25 */
    /* 0x100ff2900: ror x14, x13, #7 */
    uint64_t v12_2904 = (v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d)) + v13_28e8 + (*(uint64_t *)((v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d)) + -0x10));  /* 0x100ff2904 */
    uint64_t v11_2910 = (dispatch_table_101e7db68[0x0] + (v17_2898 + v0_289c) & 0xc3a5c85c97cb3127 + 0x428e7930) + (v0_27a8 + (0xfc18440d & ~ 0x8ae5601f) | (0x8ae5601f & ~ 0xfc18440d));  /* 0x100ff2910 */
    uint64_t v10_2920 = (*(uint64_t *)(v0_27a8 + 0x10)) + v17_28cc + v11_2910 - 0x513b294c68ddd51d + (v13_28e8 + (0xc949d7c7509e6557 & ~ 0xc949d7c793e3ef61) + dispatch_table_101e7db68[0x0]) + 0x513b294c68ddd51d;  /* 0x100ff2920 */
    uint64_t v11_2930 = (0xc949d7c7509e6557 & ~ 0xc949d7c793e3ef61) + dispatch_table_101e7db68[0x0] + v12_2904 + (*(uint64_t *)(v0_27a8)) + (v17_2898 + v0_289c) & 0xc3a5c85c97cb3127 + 0x428e7930 + v0_28c0;  /* 0x100ff2930 */
    uint64_t v10_2950 = (v10_2920 & v12_2904) + (v10_2920 | v12_2904) madd 0x9ae16a3b2f90404f ^ (v10_2920 & v12_2904) + (v10_2920 | v12_2904) madd 0x9ae16a3b2f90404f;  /* 0x100ff2950 */
    uint64_t v9_2970 = (v10_2950 | 0xc3a5c85c97cb3127) madd (v10_2950 & 0xc3a5c85c97cb3127) + (*(uint64_t *)(v0_27a8)) + (v17_2898 + v0_289c) & 0xc3a5c85c97cb3127 + 0x428e7930 + v0_28c0;  /* 0x100ff2970 */
    return (v9_2970 ^ v9_2970) | 0x9ae16a3b2f90404f madd (v9_2970 ^ v9_2970) & 0x9ae16a3b2f90404f;  /* 0x100ff2998 */
}

// ---- 0x100ff299c..0x100ff2d28 (227 insns) ----
uint64_t sub_100ff299c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_2c80;
    uint64_t v0_2ab4;
    uint64_t v15_2d10;
    uint64_t v16_2ce8;
    uint64_t v9_2abc;
    uint64_t v9_2cbc;
L_100ff299c:;
    *(uint64_t *)(frame + 0xa4) = 0x101e7db88;  /* 0x100ff29b8 */
    /* 0x100ff29e4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634 >> 0x3d ^ 0xb2256c2e > 0xcdfc4279 ? 1 : 0);  /* 0x100ff2a08 */
    *(uint64_t *)(frame + 0x94) = 0x101e7db98;  /* 0x100ff2a20 */
    *(uint64_t *)(frame + 0x84) = 0x101e7dba8;  /* 0x100ff2a24 */
    *(uint64_t *)(frame + 0x74) = 0x101e7dbb8;  /* 0x100ff2a38 */
    *(uint64_t *)(frame + 0x64) = 0x101e7dbc8;  /* 0x100ff2a3c */
    *(uint64_t *)(frame + 0x54) = 0x101e7dbd8;  /* 0x100ff2a50 */
    *(uint64_t *)(frame + 0x44) = 0x101e7dbe8;  /* 0x100ff2a54 */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100ff2a60 */
    *(uint64_t *)(frame + 0x30) = 0x3f8;  /* 0x100ff2a68 */
    *(uint64_t *)(frame + 0x24) = 0x101e7dbf8;  /* 0x100ff2a74 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff2a88 */
    *(uint64_t *)(frame + 0x10) = 0x3f0;  /* 0x100ff2a90 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff2a94 */
    *(uint64_t *)(frame + 0x0) = 0x3f4;  /* 0x100ff2a9c */
    if (((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634 >> 0x3d ^ 0xb2256c2e > 0xcdfc4279 ) goto L_100ff2c98;  /* 0x100ff2aa4 */
    goto L_100ff2c98;  /* 0x100ff2aa4 */
    uint64_t v0_2ab4 = ((dispatch_table_101e7db88[((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634 >> 0x3d ^ 0xb2256c2e > 0xcdfc4279 ? 1 : 0)]) == 0x5f80cc7a ? 1 : 0);  /* 0x100ff2ab4 */
    uint64_t v9_2abc = ((dispatch_table_101e7db88[((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634 >> 0x3d ^ 0xb2256c2e > 0xcdfc4279 ? 1 : 0)]) == 0x5f80cc7a ? 0 : v0_2ab4);  /* 0x100ff2abc */
    *(uint64_t *)(frame + 0x20) = v9_2abc;  /* 0x100ff2ac0 */
    goto *(dispatch_101e7dbf8[v9_2abc]);  /* table 101e7dbf8, 64 entries; first: 0x100ff2c8c, 0x100ff2aa8, 0x100ff2ec8, 0x100ff2eb0, 0x100ff2ec8, 0x100ff2f50 ... */  /* 0x100ff2ad0 */
    *(uint64_t *)(frame + 0x80) = (x14 == x15 ? 1 : 0);  /* 0x100ff2ae0 */
    if ((x14 == x15 ) goto L_100ff2af4;  /* 0x100ff2af0 */
    goto L_100ff2c8c;  /* 0x100ff2af0 */
    *(uint64_t *)(frame + 0x70) = 0x7;  /* 0x100ff2b04 */
    goto L_100ff2c8c;  /* dispatch[7] */  /* 0x100ff2b14 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100ff2b88 */
    goto L_100ff2ba4;  /* dispatch[0] */  /* 0x100ff2ba0 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100ff2be8 */
    goto L_100ff2c54;  /* dispatch[1] */  /* 0x100ff2bf8 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100ff2c40 */
    goto L_100ff2c54;  /* dispatch[1] */  /* 0x100ff2c50 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100ff2c5c */
    goto L_100ff2aa8;  /* dispatch[0] */  /* 0x100ff2c70 */
    uint64_t t_2c80 = (uint64_t)_memcmp(*(uint64_t *)(a1), a2, dispatch_table_101e7dbe8[0x0]);  /* 0x100ff2c80 */
    return (t_2c80 == 0x0 ? 1 : 0);  /* 0x100ff2c94 */
    uint64_t v9_2cbc = (0xbd70ff3b & ~ (dispatch_table_101e7dbd8[0x1] ^ 0xbd70ff3b)) + (0xbd70ff3b & ~ (dispatch_table_101e7dbd8[0x1] ^ 0xbd70ff3b)) ^ 0x101e7dbe8;  /* 0x100ff2cbc */
    /* 0x100ff2ccc: umull x10, w9, w10 */
    uint64_t v16_2ce8 = (0x41b5492b > (v9_2cbc - (0xbd70ff3b & ~ (dispatch_table_101e7dbd8[0x1] ^ 0xbd70ff3b)) & ~ 0x101e7dbe8) - 0x0 + 0x0 ? 1 : 0);  /* 0x100ff2ce8 */
    uint64_t v15_2d10 = ((*(uint8_t *)(dispatch_table_101e7dbe8[0x0] + 0x17)) < 0x0 ? *(uint64_t *)(dispatch_table_101e7dbe8[0x0] + 0x8) : *(uint8_t *)(dispatch_table_101e7dbe8[0x0] + 0x17));  /* 0x100ff2d10 */
    *(uint64_t *)(frame + 0x90) = v16_2ce8;  /* 0x100ff2d14 */
    goto *(*(uint64_t *)((*(uint64_t *)(a2 + 0x10)) + v16_2ce8));  /* unresolved indirect jump */  /* 0x100ff2d24 */
}

// ---- 0x100ff2d28..0x100ff3394 (411 insns) ----
uint64_t sub_100ff2d28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_2ec4;
    uint64_t t_2f34;
    uint64_t t_2f54;
    uint64_t t_2ff8;
    uint64_t t_32fc;
    uint64_t t_3354;
    uint64_t v10_31d4;
    uint64_t v10_3228;
    uint64_t v11_30fc;
    uint64_t v14_30ac;
    uint64_t v15_30a0;
    uint64_t v8_2db4;
L_100ff2d28:;
    *(uint64_t *)(frame + 0x160) = 0x101e7dc08;  /* 0x100ff2d68 */
    uint64_t v8_2db4 = dispatch_table_101e7dc08[((0xfbefffff & ~ 0xf1cafead) + (0x313d0c0e | ~ (0xfbefffff & ~ 0xf1cafead)) == 0xdeaa87e6 ? 1 : 0)];  /* 0x100ff2db4 */
    *(uint64_t *)(frame + 0x15c) = ((0xfbefffff & ~ 0xf1cafead) + (0x313d0c0e | ~ (0xfbefffff & ~ 0xf1cafead)) == 0xdeaa87e6 ? 1 : 0);  /* 0x100ff2db8 */
    *(uint64_t *)(frame + 0x150) = 0x101e7dc18;  /* 0x100ff2dc4 */
    *(uint64_t *)(frame + 0x140) = 0x101e7dc28;  /* 0x100ff2dd0 */
    *(uint64_t *)(frame + 0x130) = 0x101e7dc38;  /* 0x100ff2ddc */
    *(uint64_t *)(frame + 0x120) = 0x101e7dc48;  /* 0x100ff2de8 */
    *(uint64_t *)(frame + 0x110) = 0x101e7dc58;  /* 0x100ff2df4 */
    *(uint64_t *)(frame + 0x100) = 0x101e78c30;  /* 0x100ff2e00 */
    *(uint64_t *)(frame + 0xfc) = 0x402;  /* 0x100ff2e08 */
    *(uint64_t *)(frame + 0xf0) = 0x101e7dc68;  /* 0x100ff2e14 */
    *(uint64_t *)(frame + 0xe0) = 0x101e7dc78;  /* 0x100ff2e20 */
    *(uint64_t *)(frame + 0xd0) = 0x101e7dc88;  /* 0x100ff2e2c */
    *(uint64_t *)(frame + 0xc0) = 0x101e7dc98;  /* 0x100ff2e38 */
    *(uint64_t *)(frame + 0xb0) = 0x101e7dca8;  /* 0x100ff2e44 */
    *(uint64_t *)(frame + 0xa0) = 0x101e7dcb8;  /* 0x100ff2e50 */
    *(uint64_t *)(frame + 0x90) = 0x101e7dcc8;  /* 0x100ff2e5c */
    *(uint64_t *)(frame + 0x80) = 0x101e78c30;  /* 0x100ff2e60 */
    *(uint64_t *)(frame + 0x7c) = 0x40b;  /* 0x100ff2e68 */
    *(uint64_t *)(frame + 0x70) = 0x101e78c30;  /* 0x100ff2e6c */
    *(uint64_t *)(frame + 0x6c) = 0x3fb;  /* 0x100ff2e74 */
    *(uint64_t *)(frame + 0x60) = 0x101e78c30;  /* 0x100ff2e78 */
    *(uint64_t *)(frame + 0x5c) = 0x3fe;  /* 0x100ff2e80 */
    *(uint64_t *)(frame + 0x50) = 0x101e78c30;  /* 0x100ff2e84 */
    *(uint64_t *)(frame + 0x4c) = 0x403;  /* 0x100ff2e8c */
    *(uint64_t *)(frame + 0x40) = 0x101e78c30;  /* 0x100ff2e90 */
    *(uint64_t *)(frame + 0x3c) = 0x406;  /* 0x100ff2e98 */
    *(uint64_t *)(frame + 0x30) = 0x101e78c30;  /* 0x100ff2e9c */
    *(uint64_t *)(frame + 0x2c) = 0x409;  /* 0x100ff2ea4 */
    goto *(v8_2db4);  /* unresolved indirect jump */  /* 0x100ff2eac */
    uint64_t t_2ec4 = sub_100ff3394(a0, a1, a2, a3, a4, a5);  /* 0x100ff2ec4 */
    /* 0x100ff2ef4: umull x8, w8, w9 */
    uint64_t t_2f34 = sub_100ff3394(a0, a1, a2, a3, a4, a5);  /* 0x100ff2f34 */
    *(uint64_t *)(frame + 0x14c) = ((0x74dd8e79 / 0xf0a28004) ^ 0x3e735f64 >> 0x1 >> 0x3b | 0x3b3ad4dc < 0x534bc41a ? 1 : 0);  /* 0x100ff2f3c */
    if (((0x74dd8e79 / 0xf0a28004) ^ 0x3e735f64 >> 0x1 >> 0x3b | 0x3b3ad4dc < 0x534bc41a ) goto L_100ff2f50;  /* 0x100ff2f4c */
    goto L_100ff2ec8;  /* 0x100ff2f4c */
    uint64_t t_2f54 = sub_100ff3560(a0, *(uint64_t *)(frame + 0x0), a2, a3, a4, a5);  /* 0x100ff2f54 */
    *(uint64_t *)(frame + 0x13c) = ((0x7ed9dcde | ~ (0x1ea558a6c | ~ 0xa7addb42)) > 0xe4e989db ? 1 : 0);  /* 0x100ff2fb8 */
    if (((0x7ed9dcde | ~ (0x1ea558a6c | ~ 0xa7addb42)) > 0xe4e989db ) goto L_100ff30d4;  /* 0x100ff2fc8 */
    goto L_100ff30d4;  /* 0x100ff2fc8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100ff2fd4 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)(frame + 0x0)) == 0x0 ? 1 : 0);  /* 0x100ff2fe0 */
    if (((*(uint64_t *)(frame + 0x0)) == 0x0 ) goto L_100ff2ffc;  /* 0x100ff2ff0 */
    goto L_100ff2ff4;  /* 0x100ff2ff0 */
    uint64_t t_2ff8 = sub_100ff7780((frame + 0x0) + 0x8, *(uint64_t *)(frame + 0x0), a2, a3, a4, a5);  /* 0x100ff2ff8 */
    /* 0x100ff3028: umull x10, w10, w11 */
    /* 0x100ff3044: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x100ff305c */
    uint64_t v15_30a0 = (0xa3ff9a18 & ~ 0x74d01b7b) - (0x74d01b7b & ~ 0xa3ff9a18) + 0x2c0810e5 * 0x29d56e62 | ~ 0x7ddc649c * (0xa3ff9a18 & ~ 0x74d01b7b) - (0x74d01b7b & ~ 0xa3ff9a18) + 0x2c0810e5 * 0x29d56e62 & ~ 0x7ddc649c;  /* 0x100ff30a0 */
    uint64_t v14_30ac = (0xa3ff9a18 & ~ 0x74d01b7b) - (0x74d01b7b & ~ 0xa3ff9a18) + 0x2c0810e5 * 0x29d56e62 | 0x7ddc649c madd (0xa3ff9a18 & ~ 0x74d01b7b) - (0x74d01b7b & ~ 0xa3ff9a18) + 0x2c0810e5 * 0x29d56e62 & 0x7ddc649c;  /* 0x100ff30ac */
    *(uint64_t *)(frame + 0xdc) = (v14_30ac == 0xd1b9f24f ? 1 : 0);  /* 0x100ff30b8 */
    if ((v14_30ac == 0xd1b9f24f ) goto L_100ff3078;  /* 0x100ff30c8 */
    goto L_100ff30cc;  /* 0x100ff30c8 */
    __Unwind_Resume(t_2f54, *(uint64_t *)(frame + 0x0), a2);  /* 0x100ff30d0 */
    uint64_t v11_30fc = (0x9c94f5b5 & ~ 0xd49c5b3b) | (0xd49c5b3b & ~ 0x9c94f5b5) - 0x101e78000 - 0x7ddc649c & ~ (0x2c0810e5 ^ (0x9c94f5b5 & ~ 0xd49c5b3b) | (0xd49c5b3b & ~ 0x9c94f5b5) - 0x101e78000 - 0x7ddc649c);  /* 0x100ff30fc */
    *(uint64_t *)(frame + 0x12c) = (v11_30fc > 0x2d792c93 ? 1 : 0);  /* 0x100ff3110 */
    if ((v11_30fc > 0x2d792c93 ) goto L_100ff3124;  /* 0x100ff3120 */
    goto L_100ff30d4;  /* 0x100ff3120 */
    *(uint64_t *)(frame + 0x11c) = (*(uint64_t *)(frame + 0x0)) & 0x1;  /* 0x100ff3128 */
    goto *(dispatch_101e7dc48[(*(uint64_t *)(frame + 0x0)) & 0x1]);  /* table 101e7dc48, 64 entries; first: 0x100ff3144, 0x100ff336c, 0x100ff2ff4, 0x100ff2ffc, 0x100ff3078, 0x100ff3078 ... */  /* 0x100ff3140 */
    uint64_t v10_31d4 = ((0x1070008 | (0x11a266a03299ec05 & ~ 0x8b27e6db)) ^ 0x99f35ca3 | ~ (0x11a266a045471128 | ~ 0x12d4ba78) != 0x3e280c4f ? 1 : 0);  /* 0x100ff31d4 */
    *(uint64_t *)(frame + 0xcc) = v10_31d4;  /* 0x100ff31d8 */
    goto *(dispatch_101e7dc88[v10_31d4]);  /* table 101e7dc88, 64 entries; first: 0x100ff31ec, 0x100ff31f0, 0x100ff31f0, 0x100ff3258, 0x100ff3274, 0x100ff336c ... */  /* 0x100ff31e8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100ff31ec */
    uint64_t v10_3228 = (0x2a926f6 | ~ 0xc1d4bb802db5580 + 0xc1d4bb802db5580) + 0x1 & ~ 0xf9dd0542 << 0x1 - (0x2a926f6 | ~ 0xc1d4bb802db5580 + 0xc1d4bb802db5580) + 0x1 ^ 0xf9dd0542;  /* 0x100ff3228 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100ff3240 */
    *(uint64_t *)(frame + 0xbc) = (v10_3228 != 0x13e8b080 ? 1 : 0);  /* 0x100ff3244 */
    if ((v10_3228 != 0x13e8b080 ) goto L_100ff3258;  /* 0x100ff3254 */
    goto L_100ff31f0;  /* 0x100ff3254 */
    *(uint64_t *)(frame + 0xac) = (a1 == 0x0 ? 1 : 0);  /* 0x100ff3260 */
    if ((a1 == 0x0 ) goto L_100ff336c;  /* 0x100ff3270 */
    goto L_100ff3274;  /* 0x100ff3270 */
    /* 0x100ff32a4: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x9c) = ((0xe3b29497 | ~ 0x6492cde6) * 0x72867566 | 0x8e091ffd < 0x121e1e49 ? 1 : 0);  /* 0x100ff32e0 */
    if (((0xe3b29497 | ~ 0x6492cde6) * 0x72867566 | 0x8e091ffd < 0x121e1e49 ) goto L_100ff32f4;  /* 0x100ff32f0 */
    goto L_100ff3300;  /* 0x100ff32f0 */
    uint64_t t_32fc = sub_100ff7780((frame + 0x0) + 0x8, a1, a2, a3, a4, a5);  /* 0x100ff32fc */
    uint64_t t_3354 = sub_100ff7780((frame + 0x0) + 0x8, a1, a2, a3, a4, a5);  /* 0x100ff3354 */
    *(uint64_t *)(frame + 0x8c) = ((0xffffffff8e6b35ad & ~ 0x952a4099) << 0x1 - 0xffffffff1b417534 > 0x605309d9 ? 1 : 0);  /* 0x100ff3358 */
    if (((0xffffffff8e6b35ad & ~ 0x952a4099) << 0x1 - 0xffffffff1b417534 > 0x605309d9 ) goto L_100ff336c;  /* 0x100ff3368 */
    goto L_100ff32f4;  /* 0x100ff3368 */
    return t_2f54;  /* 0x100ff3390 */
}

// ---- 0x100ff3394..0x100ff3560 (115 insns) ----
uint64_t sub_100ff3394(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_33d8;
    uint64_t t_3418;
    uint64_t t_34a0;
    uint64_t t_34e0;
    uint64_t t_3544;
    uint64_t v8_3458;
    uint64_t v8_3554;
L_100ff3394:;
    *(uint64_t *)(frame + 0x24) = 0x101e7dcd8;  /* 0x100ff33cc */
    uint64_t t_33d8 = (uint64_t)__Znwm(0x30, a1, a2);  /* 0x100ff33d8 */
    *(uint64_t *)(x8) = t_33d8;  /* 0x100ff33e0 */
    *(uint8_t *)(x8 + 0x10) = 0;  /* 0x100ff33ec */
    *(uint64_t *)(t_33d8) = 0;  /* 0x100ff33f0 */
    *(uint64_t *)(t_33d8 + 0x8) = 0;  /* 0x100ff33f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e7dce8;  /* 0x100ff3400 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff340c */
    *(uint64_t *)(frame + 0x0) = 0x412;  /* 0x100ff3414 */
    uint64_t t_3418 = sub_100fe8aec(t_33d8, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x100ff3418 */
    uint64_t v8_3458 = (0xb740561e & ~ 0xac9d5296) | (0xac9d5296 & ~ 0xb740561e) | 0x4d09c709 & ~ (0xb740561e & ~ 0xac9d5296) | (0xac9d5296 & ~ 0xb740561e) | 0x4d09c709 ^ 0x4b6da58;  /* 0x100ff3458 */
    *(uint64_t *)(frame + 0x20) = ((v8_3458 | 0x6d2101f4) & ~ (v8_3458 ^ 0x6d2101f4) + 0x504 == 0x71e ? 1 : 0);  /* 0x100ff347c */
    if (((v8_3458 | 0x6d2101f4) & ~ (v8_3458 ^ 0x6d2101f4) + 0x504 == 0x71e ) goto L_100ff34c8;  /* 0x100ff348c */
    goto L_100ff34e8;  /* 0x100ff348c */
    *(uint64_t *)(x8) = 0;  /* 0x100ff3494 */
    uint64_t t_34a0 = sub_100ff7780(0x3d01515e, t_33d8, a2, a3, a4, a5);  /* 0x100ff34a0 */
    __Unwind_Resume(t_3418, t_33d8, a2);  /* 0x100ff34a8 */
    return 0;  /* 0x100ff34c4 */
    *(uint64_t *)(t_33d8 + 0x28) = *(uint64_t *)(t_3418);  /* 0x100ff34cc */
    *(uint8_t *)(x8 + 0x10) = 0x1;  /* 0x100ff34d4 */
    uint64_t t_34e0 = sub_100ff1034(a0 + 0x18, t_33d8 + 0x10, a2, a3, a4, a5);  /* 0x100ff34e0 */
    *(uint64_t *)(t_33d8 + 0x8) = t_34e0;  /* 0x100ff34e4 */
    *(uint64_t *)(t_33d8 + 0x28) = *(uint64_t *)(t_3418);  /* 0x100ff3530 */
    *(uint8_t *)(x8 + 0x10) = 0x1;  /* 0x100ff3538 */
    uint64_t t_3544 = sub_100ff1034(a0 + 0x18, t_33d8 + 0x10, a2, a3, a4, a5);  /* 0x100ff3544 */
    *(uint64_t *)(t_33d8 + 0x8) = t_3544;  /* 0x100ff3548 */
    *(uint64_t *)(frame + 0x90) = ((0xca56d6b & ~ 0xc7b5801e - 0xca56d6b + 0xf7464f55) | ~ 0x3d01515e < 0xda9596d2 ? 1 : 0);  /* 0x100ff354c */
    uint64_t v8_3554 = *(uint64_t *)((*(uint64_t *)(frame + 0x94)) + ((0xca56d6b & ~ 0xc7b5801e - 0xca56d6b + 0xf7464f55) | ~ 0x3d01515e < 0xda9596d2 ? 1 : 0));  /* 0x100ff3554 */
    goto *(v8_3554);  /* unresolved indirect jump */  /* 0x100ff355c */
}

// ---- 0x100ff3560..0x100ff372c (115 insns) ----
uint64_t sub_100ff3560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_3674;
    uint64_t t_369c;
    uint64_t t_36b0;
    uint64_t t_3700;
    uint64_t t_3714;
    uint64_t v22_36f4;
    uint64_t v9_35d4;
L_100ff3560:;
    *(uint64_t *)(frame + 0x44) = 0x101e7dcf8;  /* 0x100ff3588 */
    uint64_t v9_35d4 = 0xa5bd1030 & ~ (0xfaad5e77 & ~ (0x7a210e56 & ~ 0x888c5427)) & 0xa4881020 | (0xfaad5e77 & ~ (0x7a210e56 & ~ 0x888c5427)) & ~ 0xbecafbe1;  /* 0x100ff35d4 */
    *(uint64_t *)(frame + 0x40) = ((v9_35d4 + 0x5c025091) > 0x60b209a ? 1 : 0);  /* 0x100ff35f4 */
    *(uint64_t *)(frame + 0x34) = 0x101e7dd08;  /* 0x100ff360c */
    *(uint64_t *)(frame + 0x24) = 0x101e7dd18;  /* 0x100ff3618 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff3624 */
    *(uint64_t *)(frame + 0x10) = 0x419;  /* 0x100ff362c */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff3630 */
    *(uint64_t *)(frame + 0x0) = 0x416;  /* 0x100ff3638 */
    if (((v9_35d4 + 0x5c025091) > 0x60b209a ) goto L_100ff36b4;  /* 0x100ff3640 */
    goto L_100ff3694;  /* 0x100ff3640 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x0 ? 1 : 0);  /* 0x100ff364c */
    if ((a0 == 0x0 ) goto L_100ff366c;  /* 0x100ff365c */
    goto L_100ff3660;  /* 0x100ff365c */
    goto L_100ff367c;  /* 0x100ff3668 */
L_100ff366c:;
    uint64_t t_3674 = sub_100ff496c(a0, a0, a2, a3, a4, a5);  /* 0x100ff3674 */
L_100ff367c:;
    return a0;  /* 0x100ff3690 */
    uint64_t t_369c = sub_100ff1034(a0 + 0x18, a0 + 0x10, a2, a3, a4, a5);  /* 0x100ff369c */
    *(uint64_t *)(a0 + 0x8) = t_369c;  /* 0x100ff36a4 */
    uint64_t t_36b0 = sub_100ff372c(a0, t_369c, a0 + 0x10, a3, a4, a5);  /* 0x100ff36b0 */
    uint64_t v22_36f4 = ((0xdbfe956d / 0xc8c4c34b) * 0x119984d1 & ~ (0xaf7d30e7 ^ (0xdbfe956d / 0xc8c4c34b) * 0x119984d1) * 0x89ff16eb != 0x67cc7a8a ? 1 : 0);  /* 0x100ff36f4 */
    uint64_t t_3700 = sub_100ff1034(a0 + 0x18, a0 + 0x10, a0 + 0x10, a3, a4, a5);  /* 0x100ff3700 */
    *(uint64_t *)(a0 + 0x8) = t_3700;  /* 0x100ff3708 */
    uint64_t t_3714 = sub_100ff372c(a0, t_3700, a0 + 0x10, a3, a4, a5);  /* 0x100ff3714 */
    *(uint64_t *)(frame + 0xb0) = v22_36f4;  /* 0x100ff3718 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb4)) + v22_36f4));  /* unresolved indirect jump */  /* 0x100ff3728 */
}

// ---- 0x100ff372c..0x100ff5608 (1975 insns) ----
uint64_t sub_100ff372c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x770];
    uint64_t t_3df4;
    uint64_t t_48f0;
    uint64_t t_4950;
    uint64_t v10_3c50;
    uint64_t v10_4194;
    uint64_t v10_447c;
    uint64_t v10_48a4;
    uint64_t v10_4c84;
    uint64_t v10_5208;
    uint64_t v10_5320;
    uint64_t v10_539c;
    uint64_t v10_5404;
    uint64_t v11_4754;
    uint64_t v11_4cb0;
    uint64_t v11_4e10;
    uint64_t v11_4e74;
    uint64_t v11_4fd4;
    uint64_t v11_5114;
    uint64_t v11_5170;
    uint64_t v11_5510;
    uint64_t v11_5548;
    uint64_t v11_55dc;
    uint64_t v11_55fc;
    uint64_t v12_4ef0;
    uint64_t v12_4f30;
    uint64_t v12_52c8;
    uint64_t v12_5414;
    uint64_t v13_40c8;
    uint64_t v13_4da0;
    uint64_t v13_4f70;
    uint64_t v13_51ec;
    uint64_t v13_5478;
    uint64_t v14_4d2c;
    uint64_t v14_4d84;
    uint64_t v14_503c;
    uint64_t v14_50a4;
    uint64_t v14_5290;
    uint64_t v15_46b0;
    uint64_t v15_47d0;
    uint64_t v15_50f8;
    uint64_t v15_5284;
    uint64_t v16_47cc;
    uint64_t v1_48e8;
    uint64_t v1_4948;
    uint64_t v8_3f68;
    uint64_t v8_3fc4;
    uint64_t v8_432c;
    uint64_t v8_438c;
    uint64_t v8_4488;
    uint64_t v8_4564;
    uint64_t v8_46c0;
    uint64_t v8_46cc;
    uint64_t v8_46f8;
    uint64_t v8_4854;
    uint64_t v8_4960;
    uint64_t v9_3e58;
    uint64_t v9_3eb4;
    uint64_t v9_3fb8;
    uint64_t v9_4500;
    uint64_t v9_454c;
    uint64_t v9_45b4;
    uint64_t v9_46ac;
    uint64_t v9_49d4;
    uint64_t v9_4c38;
    uint64_t v9_4c48;
L_100ff372c:;
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x100ff3754 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e7dd28;  /* 0x100ff376c */
    /* 0x100ff378c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3e4) = ((0xf882d50a / 0xeb61825d) >> 0x39 ^ 0x64867544 - 0x8908aa00 < 0x736d7e97 ? 1 : 0);  /* 0x100ff37c8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e7dd38;  /* 0x100ff37d8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e7dd48;  /* 0x100ff37e4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e7dd58;  /* 0x100ff37f0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e7dd68;  /* 0x100ff37fc */
    *(uint64_t *)(frame + 0x398) = 0x101e7dd78;  /* 0x100ff3808 */
    *(uint64_t *)(frame + 0x388) = 0x101e78c30;  /* 0x100ff3814 */
    *(uint64_t *)(frame + 0x384) = 0x427;  /* 0x100ff381c */
    *(uint64_t *)(frame + 0x378) = 0x101e7dd88;  /* 0x100ff3828 */
    *(uint64_t *)(frame + 0x368) = 0x101e7dd98;  /* 0x100ff3834 */
    *(uint64_t *)(frame + 0x358) = 0x101e7dda8;  /* 0x100ff3840 */
    *(uint64_t *)(frame + 0x348) = 0x101e7ddb8;  /* 0x100ff384c */
    *(uint64_t *)(frame + 0x338) = 0x101e7ddc8;  /* 0x100ff3858 */
    *(uint64_t *)(frame + 0x328) = 0x101e78c30;  /* 0x100ff385c */
    *(uint64_t *)(frame + 0x324) = 0x427;  /* 0x100ff3868 */
    *(uint64_t *)(frame + 0x318) = 0x101e7ddd8;  /* 0x100ff386c */
    *(uint64_t *)(frame + 0x308) = 0x101e7dde8;  /* 0x100ff3880 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e7ddf8;  /* 0x100ff3884 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e7de08;  /* 0x100ff3898 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e7de18;  /* 0x100ff389c */
    *(uint64_t *)(frame + 0x2c8) = 0x101e7de28;  /* 0x100ff38a8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e78c30;  /* 0x100ff38ac */
    *(uint64_t *)(frame + 0x2b4) = 0x42e;  /* 0x100ff38b4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e7de38;  /* 0x100ff38c8 */
    *(uint64_t *)(frame + 0x298) = 0x101e7de48;  /* 0x100ff38cc */
    *(uint64_t *)(frame + 0x288) = 0x101e7de58;  /* 0x100ff38e0 */
    *(uint64_t *)(frame + 0x278) = 0x101e7de68;  /* 0x100ff38e4 */
    *(uint64_t *)(frame + 0x268) = 0x101e7de78;  /* 0x100ff38f8 */
    *(uint64_t *)(frame + 0x258) = 0x101e7de88;  /* 0x100ff38fc */
    *(uint64_t *)(frame + 0x248) = 0x101e78c30;  /* 0x100ff3900 */
    *(uint64_t *)(frame + 0x244) = 0x439;  /* 0x100ff3910 */
    *(uint64_t *)(frame + 0x238) = 0x101e7de98;  /* 0x100ff3914 */
    *(uint64_t *)(frame + 0x228) = 0x101e7dea8;  /* 0x100ff3928 */
    *(uint64_t *)(frame + 0x218) = 0x101e7deb8;  /* 0x100ff392c */
    *(uint64_t *)(frame + 0x208) = 0x101e78c30;  /* 0x100ff3930 */
    *(uint64_t *)(frame + 0x204) = 0x439;  /* 0x100ff3934 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e7dec8;  /* 0x100ff3940 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e7ded8;  /* 0x100ff394c */
    *(uint64_t *)(frame + 0x1d8) = 0x101e7dee8;  /* 0x100ff3958 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e7def8;  /* 0x100ff3964 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e7df08;  /* 0x100ff3970 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e7df18;  /* 0x100ff397c */
    *(uint64_t *)(frame + 0x198) = 0x101e7df28;  /* 0x100ff3988 */
    *(uint64_t *)(frame + 0x188) = 0x101e7df38;  /* 0x100ff3994 */
    *(uint64_t *)(frame + 0x178) = 0x101e7df48;  /* 0x100ff39a0 */
    *(uint64_t *)(frame + 0x168) = 0x101e7df58;  /* 0x100ff39ac */
    *(uint64_t *)(frame + 0x158) = 0x101e7df68;  /* 0x100ff39c0 */
    *(uint64_t *)(frame + 0x148) = 0x101e78c30;  /* 0x100ff39d4 */
    *(uint64_t *)(frame + 0x144) = 0x445;  /* 0x100ff39dc */
    *(uint64_t *)(frame + 0x138) = 0x101e7df78;  /* 0x100ff39e8 */
    *(uint64_t *)(frame + 0x128) = 0x101e7df88;  /* 0x100ff39fc */
    *(uint64_t *)(frame + 0x118) = 0x101e78c30;  /* 0x100ff3a08 */
    *(uint64_t *)(frame + 0x114) = 0x448;  /* 0x100ff3a10 */
    *(uint64_t *)(frame + 0x108) = 0x101e7df98;  /* 0x100ff3a1c */
    *(uint64_t *)(frame + 0xf8) = 0x101e7dfa8;  /* 0x100ff3a28 */
    *(uint64_t *)(frame + 0xe8) = 0x101e78c30;  /* 0x100ff3a2c */
    *(uint64_t *)(frame + 0xe4) = 0x41b;  /* 0x100ff3a34 */
    *(uint64_t *)(frame + 0xd8) = 0x101e78c30;  /* 0x100ff3a38 */
    *(uint64_t *)(frame + 0xd4) = 0x41e;  /* 0x100ff3a40 */
    *(uint64_t *)(frame + 0xc8) = 0x101e78c30;  /* 0x100ff3a44 */
    *(uint64_t *)(frame + 0xc4) = 0x422;  /* 0x100ff3a4c */
    *(uint64_t *)(frame + 0xb8) = 0x101e78c30;  /* 0x100ff3a50 */
    *(uint64_t *)(frame + 0xb4) = 0x425;  /* 0x100ff3a58 */
    *(uint64_t *)(frame + 0xa8) = 0x101e78c30;  /* 0x100ff3a5c */
    *(uint64_t *)(frame + 0xa4) = 0x428;  /* 0x100ff3a64 */
    *(uint64_t *)(frame + 0x98) = 0x101e78c30;  /* 0x100ff3a68 */
    *(uint64_t *)(frame + 0x94) = 0x42c;  /* 0x100ff3a70 */
    *(uint64_t *)(frame + 0x88) = 0x101e78c30;  /* 0x100ff3a74 */
    *(uint64_t *)(frame + 0x84) = 0x430;  /* 0x100ff3a7c */
    *(uint64_t *)(frame + 0x78) = 0x101e78c30;  /* 0x100ff3a80 */
    *(uint64_t *)(frame + 0x74) = 0x433;  /* 0x100ff3a88 */
    *(uint64_t *)(frame + 0x68) = 0x101e78c30;  /* 0x100ff3a8c */
    *(uint64_t *)(frame + 0x64) = 0x436;  /* 0x100ff3a94 */
    *(uint64_t *)(frame + 0x58) = 0x101e78c30;  /* 0x100ff3a98 */
    *(uint64_t *)(frame + 0x54) = 0x43c;  /* 0x100ff3aa0 */
    *(uint64_t *)(frame + 0x48) = 0x101e78c30;  /* 0x100ff3aa4 */
    *(uint64_t *)(frame + 0x44) = 0x43f;  /* 0x100ff3aac */
    *(uint64_t *)(frame + 0x38) = 0x101e78c30;  /* 0x100ff3ab0 */
    *(uint64_t *)(frame + 0x34) = 0x443;  /* 0x100ff3ab8 */
    *(uint64_t *)(frame + 0x28) = 0x101e78c30;  /* 0x100ff3abc */
    *(uint64_t *)(frame + 0x24) = 0x446;  /* 0x100ff3ac4 */
    *(uint64_t *)(frame + 0x18) = 0x101e78c30;  /* 0x100ff3ac8 */
    *(uint64_t *)(frame + 0x14) = 0x449;  /* 0x100ff3ad0 */
    if (((0xf882d50a / 0xeb61825d) >> 0x39 ^ 0x64867544 - 0x8908aa00 < 0x736d7e97 ) goto L_100ff4698;  /* 0x100ff3ad8 */
    goto L_100ff4698;  /* 0x100ff3ad8 */
    *(uint64_t *)(frame + 0x174) = (x24 > 0x2 ? 1 : 0);  /* 0x100ff3ae4 */
    if ((x24 > 0x2 ) goto L_100ff3afc;  /* 0x100ff3af8 */
    goto L_100ff47f4;  /* 0x100ff3af8 */
    *(uint64_t *)(frame + 0x164) = 0x0;  /* 0x100ff3b78 */
    goto L_100ff486c;  /* dispatch[0] */  /* 0x100ff3b88 */
    goto L_100ff3f74;  /* 0x100ff3b8c */
L_100ff3b90:;
    /* ldr x8, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x2a4) = (x0 == a1 ? 1 : 0);  /* 0x100ff3b9c */
    if ((x0 == a1 ) goto L_100ff3de8;  /* 0x100ff3bac */
    goto L_100ff3bb0;  /* 0x100ff3bac */
    *(uint64_t *)(frame + 0x294) = ((0xb7cb1923579ddb5f & ~ 0x7d8fc265 - 0x6f96324681aff499) < 0x9ad9eef2 ? 1 : 0);  /* 0x100ff3c04 */
    /* 0x100ff3c30: umull x10, w10, w11 */
    uint64_t v10_3c50 = ((0x9d257876 / 0xfa2e95c3) ^ 0x9fc2b40e >> 0x3e + w25 - (w25 & (0x9d257876 / 0xfa2e95c3) ^ 0x9fc2b40e >> 0x3e) < 0xdc571e4b ? 1 : 0);  /* 0x100ff3c50 */
    *(uint64_t *)(frame + 0x284) = v10_3c50;  /* 0x100ff3c54 */
    goto *(dispatch_101e7de58[v10_3c50]);  /* table 101e7de58, 64 entries; first: 0x100ff3c08, 0x100ff3c68, 0x100ff3c88, 0x100ff3e0c, 0x100ff3e80, 0x100ff3e80 ... */  /* 0x100ff3c64 */
    *(uint64_t *)(frame + 0x274) = ((*(uint64_t *)(frame + 0x0)) < 0x2 ? 1 : 0);  /* 0x100ff3c74 */
    if (((*(uint64_t *)(frame + 0x0)) < 0x2 ) goto L_100ff3e0c;  /* 0x100ff3c84 */
    goto L_100ff3c88;  /* 0x100ff3c84 */
    /* 0x100ff3cb8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x100ff3cd4 */
    goto L_100ff3cf0;  /* dispatch[0] */  /* 0x100ff3cec */
    *(uint64_t *)(frame + 0x224) = 0x1;  /* 0x100ff3d38 */
    goto L_100ff3da8;  /* dispatch[1] */  /* 0x100ff3d48 */
    *(uint64_t *)(frame + 0x224) = 0x1;  /* 0x100ff3d94 */
    goto L_100ff3da8;  /* dispatch[1] */  /* 0x100ff3da4 */
    *(uint64_t *)(frame + 0x214) = (x0 < x24 ? 1 : 0);  /* 0x100ff3db0 */
    if ((x0 < x24 ) goto L_100ff3ef4;  /* 0x100ff3dc0 */
    goto L_100ff3dc4;  /* 0x100ff3dc0 */
    *(uint64_t *)(frame + 0x1f4) = ((x0 / x24) msub x24 == x26 ? 1 : 0);  /* 0x100ff3dd4 */
    if (((x0 / x24) msub x24 == x26 ) goto L_100ff3f10;  /* 0x100ff3de4 */
    goto L_100ff412c;  /* 0x100ff3de4 */
    uint64_t t_3df4 = sub_100ff299c(a0 + 0x20, x22 + 0x10, a2, a3, a4, a5);  /* 0x100ff3df4 */
    *(uint64_t *)(frame + 0x1e4) = t_3df4;  /* 0x100ff3df8 */
    goto *(dispatch_101e7ded8[t_3df4]);  /* table 101e7ded8, 64 entries; first: 0x100ff3f10, 0x100ff4704, 0x100ff3f74, 0x100ff3b8c, 0x100ff3ff0, 0x100ff3b8c ... */  /* 0x100ff3e08 */
    uint64_t v9_3e58 = (0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14 | 0x25c880f6 madd (0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14 & 0x25c880f6 + 0x361e9ced;  /* 0x100ff3e58 */
    *(uint64_t *)(frame + 0x264) = (v9_3e58 != 0x70e07ba9 ? 1 : 0);  /* 0x100ff3e6c */
    if ((v9_3e58 != 0x70e07ba9 ) goto L_100ff3e80;  /* 0x100ff3e7c */
    goto L_100ff3e80;  /* 0x100ff3e7c */
    /* 0x100ff3e90: eon w9, w9, w10 */
    uint64_t v9_3eb4 = (0x19212ec6 | ~ 0x1) & ~ (0x19212ec6 & ~ 0x1) & ~ 0x7567ce81 << 0x1 - (0x19212ec6 | ~ 0x1) & ~ (0x19212ec6 & ~ 0x1) ^ 0x7567ce81;  /* 0x100ff3eb4 */
    *(uint64_t *)(frame + 0x254) = ((0x6707d7e4 | ~ v9_3eb4) & ~ (0x6707d7e4 & ~ v9_3eb4) == 0x224f58b9 ? 1 : 0);  /* 0x100ff3ee0 */
    if (((0x6707d7e4 | ~ v9_3eb4) & ~ (0x6707d7e4 & ~ v9_3eb4) == 0x224f58b9 ) goto L_100ff3e80;  /* 0x100ff3ef0 */
    goto L_100ff3ef4;  /* 0x100ff3ef0 */
    *(uint64_t *)(frame + 0x1f4) = ((dispatch_table_101e7ded8[t_3df4] & x27) == x26 ? 1 : 0);  /* 0x100ff3efc */
    if (((dispatch_table_101e7ded8[t_3df4] & x27) == x26 ) goto L_100ff3f10;  /* 0x100ff3f0c */
    goto L_100ff412c;  /* 0x100ff3f0c */
    *(uint64_t *)(frame + 0x1d4) = ((0x88050f75 | ~ 0x18c7349a + 0x18c7349a) + 0x1 ^ 0xc160219c | 0x2c8dc663 + 0x9393a73b < 0x5ba4deff ? 1 : 0);  /* 0x100ff3f60 */
    uint64_t v8_3f68 = dispatch_table_101e7dee8[((0x88050f75 | ~ 0x18c7349a + 0x18c7349a) + 0x1 ^ 0xc160219c | 0x2c8dc663 + 0x9393a73b < 0x5ba4deff ? 1 : 0)];  /* 0x100ff3f68 */
    goto *(v8_3f68);  /* unresolved indirect jump */  /* 0x100ff3f70 */
L_100ff3f74:;
    /* 0x100ff3f98: umull x8, w8, w9 */
    uint64_t v9_3fb8 = (0x545fb445 | ~ 0xdfeb2a7d + 0xdfeb2a7d) + 0x1 >> 0x3e | 0xe81f1ad4 | ~ w28 * (0x545fb445 | ~ 0xdfeb2a7d + 0xdfeb2a7d) + 0x1 >> 0x3e | 0xe81f1ad4 & ~ w28;  /* 0x100ff3fb8 */
    uint64_t v8_3fc4 = (0x545fb445 | ~ 0xdfeb2a7d + 0xdfeb2a7d) + 0x1 >> 0x3e | 0xe81f1ad4 | w28 madd (0x545fb445 | ~ 0xdfeb2a7d + 0xdfeb2a7d) + 0x1 >> 0x3e | 0xe81f1ad4 & w28;  /* 0x100ff3fc4 */
    /* ldr x8, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x1c4) = (v8_3fc4 > 0xc7f0bdc2 ? 1 : 0);  /* 0x100ff3fdc */
    if ((v8_3fc4 > 0xc7f0bdc2 ) goto L_100ff3b8c;  /* 0x100ff3fec */
    goto L_100ff3ff0;  /* 0x100ff3fec */
    *(uint64_t *)(frame + 0x1b4) = (x0 == 0x0 ? 1 : 0);  /* 0x100ff3ff8 */
    if ((x0 == 0x0 ) goto L_100ff412c;  /* 0x100ff400c */
    goto L_100ff3b90;  /* 0x100ff400c */
    /* 0x100ff4060: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x344) = ((0xf98ebfb2 & ~ 0x583fd560) | ~ (0xf98ebfb2 | ~ 0x583fd560) >> 0x3c != 0x27756f25 ? 1 : 0);  /* 0x100ff4078 */
    if (((0xf98ebfb2 & ~ 0x583fd560) | ~ (0xf98ebfb2 | ~ 0x583fd560) >> 0x3c != 0x27756f25 ) goto L_100ff408c;  /* 0x100ff4088 */
    goto L_100ff408c;  /* 0x100ff4088 */
    /* 0x100ff40a4: eon w13, w13, w14 */
    uint64_t v13_40c8 = (0x655929d4 | ~ (0x7bafb006 | ~ 0x16203c60) & ~ 0x6203440) madd (0x655929d4 & ~ (0x7bafb006 | ~ 0x16203c60) & ~ 0x6203440);  /* 0x100ff40c8 */
    *(uint64_t *)(frame + 0x334) = ((v13_40c8 & 0x5a08a174) | ~ (v13_40c8 | 0x5a08a174) != 0x16e74f85 ? 1 : 0);  /* 0x100ff40f0 */
    if (((v13_40c8 & 0x5a08a174) | ~ (v13_40c8 | 0x5a08a174) != 0x16e74f85 ) goto L_100ff42f0;  /* 0x100ff4100 */
    goto L_100ff408c;  /* 0x100ff4100 */
    return x0;  /* 0x100ff4128 */
    uint64_t v10_4194 = (0xffffffff6feb1dd1 & ~ (0xffffffff69eb1101 & ~ 0x6e090cd0)) ^ 0xdd2d25c1 + (0xffffffff6feb1dd1 & ~ (0xffffffff69eb1101 & ~ 0x6e090cd0)) & 0xdd2d25c1;  /* 0x100ff4194 */
    *(uint64_t *)(frame + 0x5a4) = (v10_4194 != 0xec279fe1 ? 1 : 0);  /* 0x100ff41a8 */
    if ((v10_4194 != 0xec279fe1 ) goto L_100ff4614;  /* 0x100ff41b8 */
    goto L_100ff4614;  /* 0x100ff41b8 */
    *(uint64_t *)(frame + 0x6c4) = 0;  /* 0x100ff41c0 */
    goto *(0x8008e1ad00ff3b90);  /* unresolved indirect jump */  /* 0x100ff41d0 */
    *(uint64_t *)(frame + 0x374) = 0x1;  /* 0x100ff425c */
    goto L_100ff4270;  /* dispatch[1] */  /* 0x100ff426c */
    *(uint64_t *)(frame + 0x364) = ((0x9af42bcd017b4 & ~ 0x2ed33cd5 - 0x135e854ed34315) == 0x5452ad35 ? 1 : 0);  /* 0x100ff42bc */
    if (((0x9af42bcd017b4 & ~ 0x2ed33cd5 - 0x135e854ed34315) == 0x5452ad35 ) goto L_100ff4270;  /* 0x100ff42cc */
    goto L_100ff42d0;  /* 0x100ff42cc */
    *(uint64_t *)(frame + 0x754) = (a1 < x24 ? 1 : 0);  /* 0x100ff42d8 */
    if ((a1 < x24 ) goto L_100ff42f0;  /* 0x100ff42ec */
    goto L_100ff4010;  /* 0x100ff42ec */
    uint64_t v8_432c = ((*(uint32_t *)(0x4df46e4e + 0x8e4)) / (*(uint32_t *)(0x8008e1ad00ff3b90 + 0x8e8)) ^ 0x724fcc55 + 0xc9ad1dd7 | 0xbb0a59c7 < 0xcb44529c ? 1 : 0);  /* 0x100ff432c */
    *(uint64_t *)(frame + 0x714) = v8_432c;  /* 0x100ff4330 */
    goto *(dispatch_101e7ddd8[v8_432c]);  /* table 101e7ddd8, 64 entries; first: 0x100ff43c4, 0x100ff43a4, 0x100ff43c4, 0x100ff43e4, 0x100ff4400, 0x100ff412c ... */  /* 0x100ff4340 */
    uint64_t v8_438c = ((0x800841f5 / (*(uint32_t *)(dispatch_table_101e7ddd8[v8_432c] + 0x8e8))) ^ 0x724fcc55 + 0xc9ad1dd7 | 0xbb0a59c7 < 0xcb44529c ? 1 : 0);  /* 0x100ff438c */
    *(uint64_t *)(frame + 0x714) = v8_438c;  /* 0x100ff4390 */
    goto *(dispatch_101e7ddd8[v8_438c]);  /* table 101e7ddd8, 64 entries; first: 0x100ff43c4, 0x100ff43a4, 0x100ff43c4, 0x100ff43e4, 0x100ff4400, 0x100ff412c ... */  /* 0x100ff43a0 */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x100ff43b0 */
    goto *(0x8008e1ad00ff43e4);  /* unresolved indirect jump */  /* 0x100ff43c0 */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x100ff43d0 */
    goto *(0x8008e1ad00ff43e4);  /* unresolved indirect jump */  /* 0x100ff43e0 */
    *(uint64_t *)(frame + 0x6f4) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 + x24) & a1)) == 0x0 ? 1 : 0);  /* 0x100ff43ec */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x24 + x24) & a1)) == 0x0 ) goto L_100ff412c;  /* 0x100ff43fc */
    goto L_100ff4400;  /* 0x100ff43fc */
    *(uint64_t *)(frame + 0x6e4) = (x0 == 0x0 ? 1 : 0);  /* 0x100ff440c */
    if ((x0 == 0x0 ) goto L_100ff412c;  /* 0x100ff441c */
    goto L_100ff4420;  /* 0x100ff441c */
    uint64_t v10_447c = (0xd9af4189 / 0x61d33d6c) & ~ (0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe * 0xacd8ae3a | ~ 0xe395cdb3 * (0xd9af4189 / 0x61d33d6c) & ~ (0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe * 0xacd8ae3a & ~ 0xe395cdb3;  /* 0x100ff447c */
    uint64_t v8_4488 = (0xd9af4189 / 0x61d33d6c) & ~ (0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe * 0xacd8ae3a | 0xe395cdb3 madd (0xd9af4189 / 0x61d33d6c) & ~ (0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe * 0xacd8ae3a & 0xe395cdb3;  /* 0x100ff4488 */
    *(uint64_t *)(frame + 0x6d4) = (v8_4488 != 0xe5229cd3 ? 1 : 0);  /* 0x100ff449c */
    if ((v8_4488 != 0xe5229cd3 ) goto L_100ff41bc;  /* 0x100ff44ac */
    goto L_100ff41bc;  /* 0x100ff44ac */
    *(uint64_t *)(frame + 0x3c4) = (x24 == 0x0 ? 1 : 0);  /* 0x100ff44b8 */
    if ((x24 == 0x0 ) goto L_100ff412c;  /* 0x100ff44c8 */
    goto L_100ff44cc;  /* 0x100ff44c8 */
    uint64_t v9_4500 = (0x4166b80e & ~ 0x5eecdc35) | (0x5eecdc35 & ~ 0x4166b80e) ^ 0x6a514f27 + (0x4166b80e & ~ 0x5eecdc35) | (0x5eecdc35 & ~ 0x4166b80e) & 0x6a514f27;  /* 0x100ff4500 */
    *(uint64_t *)(frame + 0x3b4) = ((v9_4500 + 0xf1db8cfa) | 0x2656587d madd (v9_4500 + 0xf1db8cfa) & 0x2656587d < 0xa0f85e7c ? 1 : 0);  /* 0x100ff4544 */
    uint64_t v9_454c = dispatch_table_101e7dd58[((v9_4500 + 0xf1db8cfa) | 0x2656587d madd (v9_4500 + 0xf1db8cfa) & 0x2656587d < 0xa0f85e7c ? 1 : 0)];  /* 0x100ff454c */
    goto *(v9_454c);  /* unresolved indirect jump */  /* 0x100ff4554 */
    uint64_t v8_4564 = (0x101e7dd58 ^ (v9_4500 + 0xf1db8cfa) | ~ 0x2656587d * (v9_4500 + 0xf1db8cfa) & ~ 0x2656587d) | (v9_4500 + 0xf1db8cfa) & 0x2656587d ^ 0x1;  /* 0x100ff4564 */
    *(uint64_t *)(frame + 0x584) = v8_4564;  /* 0x100ff4568 */
    goto *(dispatch_101e7df38[v8_4564]);  /* table 101e7df38, 64 entries; first: 0x100ff4704, 0x100ff3adc, 0x100ff47f4, 0x100ff3afc, 0x100ff486c, 0x100ff486c ... */  /* 0x100ff4578 */
    /* 0x100ff45a4: umull x9, w9, w10 */
    uint64_t v9_45b4 = (0xd8b1ddff & ~ dispatch_table_101e7df38[v8_4564]) - (dispatch_table_101e7df38[v8_4564] & ~ 0xd8b1ddff) >> 0x3e + 0x2323088f;  /* 0x100ff45b4 */
    *(uint64_t *)(frame + 0x3a4) = (v9_45b4 > 0xcabc5569 ? 1 : 0);  /* 0x100ff45c8 */
    if ((v9_45b4 > 0xcabc5569 ) goto L_100ff457c;  /* 0x100ff45d8 */
    goto L_100ff45dc;  /* 0x100ff45d8 */
    /* 0x100ff45dc: fmov d0, x24 */
    /* 0x100ff45e0: cnt v0.8b, v0.8b */
    /* 0x100ff45e4: uaddlv h0, v0.8b */
    /* 0x100ff45e8: fmov w8, s0 */
    *(uint64_t *)(frame + 0x400) = dispatch_table_101e7df38[v8_4564];  /* 0x100ff45ec */
    *(uint64_t *)(frame + 0x394) = (dispatch_table_101e7df38[v8_4564] < 0x2 ? 1 : 0);  /* 0x100ff45f8 */
    if ((dispatch_table_101e7df38[v8_4564] < 0x2 ) goto L_100ff4344;  /* 0x100ff4610 */
    goto L_100ff41d4;  /* 0x100ff4610 */
    /* 0x100ff4664: ucvtf s8, x11 */
    /* 0x100ff466c: ucvtf s0, x24 */
    /* 0x100ff4674: fmul s0, s9, s0 */
    /* 0x100ff4678: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x594) = ((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ? 1 : 0);  /* 0x100ff4684 */
    if (((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ) goto L_100ff4558;  /* 0x100ff4694 */
    goto L_100ff4614;  /* 0x100ff4694 */
    uint64_t v9_46ac = (dispatch_table_101e7df28[((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ? 1 : 0)]) & ~ 0xffb63ff4;  /* 0x100ff46ac */
    uint64_t v15_46b0 = 0xffb63ff4 & ~ (dispatch_table_101e7df28[((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ? 1 : 0)]);  /* 0x100ff46b0 */
    uint64_t v8_46c0 = (0xffb63ff4 | (dispatch_table_101e7df28[((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ? 1 : 0)])) madd (0xffb63ff4 & (dispatch_table_101e7df28[((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 < 0x9a2ba77c ? 1 : 0)]));  /* 0x100ff46c0 */
    uint64_t v8_46cc = (v8_46c0 - ((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 >= 0 ? 1 : 0)) - (x24 != 0x0 ? 1 : 0) + ((0xabf7abdb & ~ 0x101e78000 - 0x25607d7b6) & 0x101e78000 >= 0 ? 1 : 0);  /* 0x100ff46cc */
    *(uint64_t *)(frame + 0x3d4) = ((v8_46cc - (x24 != 0x0 ? 1 : 0) csinc 0) - 0x101e7df28 + (x24 != 0x0 ? 1 : 0) csinc 0 > 0x9e630000 ? 1 : 0);  /* 0x100ff46f0 */
    uint64_t v8_46f8 = dispatch_table_101e7dd38[((v8_46cc - (x24 != 0x0 ? 1 : 0) csinc 0) - 0x101e7df28 + (x24 != 0x0 ? 1 : 0) csinc 0 > 0x9e630000 ? 1 : 0)];  /* 0x100ff46f8 */
    goto *(v8_46f8);  /* unresolved indirect jump */  /* 0x100ff4700 */
    uint64_t v11_4754 = (0xd8336247 & (*(uint32_t *)(a0 + 0x20))) | (0xd8336247 & ~ 0x879f0000) ^ (0x5f89dc39 & (*(uint32_t *)(a0 + 0x20))) | (0x5f89dc39 & ~ 0x879f0000);  /* 0x100ff4754 */
    *(uint64_t *)(frame + 0x504) = ((v11_4754 | ~ (0xd8336247 | ~ 0x5f89dc39)) & 0x44000000 + 0x86d90000 < 0xe7ab0000 ? 1 : 0);  /* 0x100ff4788 */
    uint64_t v16_47cc = (0x77522f61 & ~ 0xdbe2255a) - (0xdbe2255a & ~ 0x77522f61) | 0xe26f0000 - 0x1d30000 - 0x24ca0000 + 0x1d30000 | ~ 0x9b2c0000;  /* 0x100ff47cc */
    uint64_t v15_47d0 = (0x77522f61 & ~ 0xdbe2255a) - (0xdbe2255a & ~ 0x77522f61) | 0xe26f0000 - 0x1d30000 - 0x24ca0000 + 0x1d30000 & ~ 0x9b2c0000;  /* 0x100ff47d0 */
    *(uint64_t *)(frame + 0x4f4) = ((v15_47d0 | ~ v16_47cc) < 0xc7700000 ? 1 : 0);  /* 0x100ff47e0 */
    if (((v15_47d0 | ~ v16_47cc) < 0xc7700000 ) goto L_100ff4104;  /* 0x100ff47f0 */
    goto L_100ff47a4;  /* 0x100ff47f0 */
    /* 0x100ff4828: umull x8, w8, w9 */
    uint64_t v8_4854 = ((0x82d517ae >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) | 0x9d3e0000 - 0x790a0000 < 0x48c70000 ? 1 : 0);  /* 0x100ff4854 */
    *(uint64_t *)(frame + 0x534) = v8_4854;  /* 0x100ff4858 */
    goto *(dispatch_101e7df78[v8_4854]);  /* table 101e7df78, 64 entries; first: 0x100ff48d8, 0x100ff48f4, 0x100ff48d8, 0x100ff4704, 0x100ff47a4, 0x100ff47a4 ... */  /* 0x100ff4868 */
    uint64_t v10_48a4 = (0x101e7df78 & ~ 0x48d19e8c09e0b2) | (0x48d19e8c09e0b2 & ~ 0x101e7df78) | ~ dispatch_table_101e7df78[v8_4854] | ~ (0x101e7df78 & ~ 0x48d19e8c09e0b2) | (0x48d19e8c09e0b2 & ~ 0x101e7df78) | dispatch_table_101e7df78[v8_4854];  /* 0x100ff48a4 */
    *(uint64_t *)(frame + 0x554) = (v10_48a4 < 0x89e90000 ? 1 : 0);  /* 0x100ff48c4 */
    if ((v10_48a4 < 0x89e90000 ) goto L_100ff486c;  /* 0x100ff48d4 */
    goto L_100ff47f4;  /* 0x100ff48d4 */
    /* 0x100ff48dc: fdiv s0, s8, s9 */
    /* 0x100ff48e0: fcvtpu x9, s0 */
    uint64_t v1_48e8 = ((0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) > 0x101e7df78 ? (0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) : 0x101e7df78);  /* 0x100ff48e8 */
    uint64_t t_48f0 = sub_100ff5608(a0, v1_48e8, a2, a3, a4, a5);  /* 0x100ff48f0 */
    /* 0x100ff4910: umull x8, w8, w9 */
    /* 0x100ff493c: fdiv s0, s8, s9 */
    /* 0x100ff4940: fcvtpu x9, s0 */
    uint64_t v1_4948 = ((0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) > 0x739c0000 ? (0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) : 0x739c0000);  /* 0x100ff4948 */
    uint64_t t_4950 = sub_100ff5608(a0, v1_4948, a2, a3, a4, a5);  /* 0x100ff4950 */
    *(uint64_t *)(frame + 0x524) = ((0x488263691b322990 >> (*(uint32_t *)(a0 + 0x20)) + 0xd3700000) + (*(uint32_t *)(a0 + 0x20)) > 0x739c0000 ? 1 : 0);  /* 0x100ff4958 */
    uint64_t v8_4960 = dispatch_table_101e7df88[((0x488263691b322990 >> (*(uint32_t *)(a0 + 0x20)) + 0xd3700000) + (*(uint32_t *)(a0 + 0x20)) > 0x739c0000 ? 1 : 0)];  /* 0x100ff4960 */
    goto *(v8_4960);  /* unresolved indirect jump */  /* 0x100ff4968 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x250) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4980 */
    *(uint64_t *)(frame + 0x3ec) = ((0x7e0ac0a2 / 0xb4b7c6e7) & 0xd5210000 + (0x7e0ac0a2 / 0xb4b7c6e7) | 0xd5210000 madd 0x33500000 < 0xbe10000 ? 1 : 0);  /* 0x100ff49d0 */
    uint64_t v9_49d4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101e7d000) + ((0x7e0ac0a2 / 0xb4b7c6e7) & 0xd5210000 + (0x7e0ac0a2 / 0xb4b7c6e7) | 0xd5210000 madd 0x33500000 < 0xbe10000 ? 1 : 0));  /* 0x100ff49d4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x240) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff49e8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x230) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff49ec */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x220) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4a00 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x210) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4a04 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x200) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4a10 */
    *(uint64_t *)(frame + 0x39c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4a18 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1f0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a24 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1e0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a30 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1d0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a3c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1c0) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4a40 */
    *(uint64_t *)(frame + 0x35c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4a44 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1b0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a50 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1a0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a5c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x190) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a68 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x180) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a74 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x170) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a80 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x160) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a8c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x150) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a98 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x140) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4aa4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x130) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ab0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x120) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4abc */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x110) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ac8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x100) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4acc */
    *(uint64_t *)(frame + 0x29c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4ad4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xf0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ae0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4aec */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4af8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b04 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xb0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b10 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa0) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b14 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b20 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x90) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b2c */
    *(uint64_t *)(frame + 0x22c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b34 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x80) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b40 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x70) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b4c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x60) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b50 */
    *(uint64_t *)(frame + 0x1fc) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b54 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x50) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b60 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x40) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b6c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x30) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b70 */
    *(uint64_t *)(frame + 0x1cc) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b78 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b7c */
    *(uint64_t *)(frame + 0x1bc) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b84 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x10) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b88 */
    *(uint64_t *)(frame + 0x1ac) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b90 */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b94 */
    *(uint64_t *)(frame + 0x19c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4b9c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4ba0 */
    *(uint64_t *)(frame + 0x18c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4ba8 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bac */
    *(uint64_t *)(frame + 0x17c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bb4 */
    *(uint64_t *)(frame + 0x170) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bb8 */
    *(uint64_t *)(frame + 0x16c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bc0 */
    *(uint64_t *)(frame + 0x160) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bc4 */
    *(uint64_t *)(frame + 0x15c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bcc */
    *(uint64_t *)(frame + 0x150) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bd0 */
    *(uint64_t *)(frame + 0x14c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bd8 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bdc */
    *(uint64_t *)(frame + 0x13c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4be4 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4be8 */
    *(uint64_t *)(frame + 0x12c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bf0 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4bf4 */
    *(uint64_t *)(frame + 0x11c) = *(uint32_t *)(a0 + 0x20);  /* 0x100ff4bfc */
    goto *(v9_49d4);  /* unresolved indirect jump */  /* 0x100ff4c04 */
    uint64_t v9_4c38 = (0x71410000 & ~ (0xd6044ff6 & ~ 0x84ccf2fc) | (0x84ccf2fc & ~ 0xd6044ff6)) | (0xd6044ff6 & ~ 0x84ccf2fc) | (0x84ccf2fc & ~ 0xd6044ff6) & ~ 0x71410000;  /* 0x100ff4c38 */
    uint64_t v9_4c48 = (v9_4c38 ^ (0x71410000 & ~ 0x78660000) | (0x78660000 & ~ 0x71410000)) | ~ (0xd6044ff6 & ~ 0x84ccf2fc) | (0x84ccf2fc & ~ 0xd6044ff6) | ~ 0x78660000;  /* 0x100ff4c48 */
    *(uint64_t *)(frame + 0x3dc) = ((v9_4c48 & 0x8feb0000) + 0xd8300000 > 0xe53a0000 ? 1 : 0);  /* 0x100ff4c7c */
    uint64_t v10_4c84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x240)) + ((v9_4c48 & 0x8feb0000) + 0xd8300000 > 0xe53a0000 ? 1 : 0));  /* 0x100ff4c84 */
    goto *(v10_4c84);  /* unresolved indirect jump */  /* 0x100ff4c8c */
    /* 0x100ff4c90: fmov d0, x9 */
    /* 0x100ff4c94: cnt v0.8b, v0.8b */
    /* 0x100ff4c98: uaddlv h0, v0.8b */
    /* 0x100ff4c9c: fmov w10, s0 */
    *(uint64_t *)(frame + 0x3cc) = (v10_4c84 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ff4ca8 */
    uint64_t v11_4cb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x230)) + (v10_4c84 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100ff4cb0 */
    goto *(v11_4cb0);  /* unresolved indirect jump */  /* 0x100ff4cb8 */
    *(uint64_t *)(frame + 0x38c) = ((0x348450474a20000 | ~ 0xd3180000) != 0x77fe0000 ? 1 : 0);  /* 0x100ff4d24 */
    uint64_t v14_4d2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1f0)) + ((0x348450474a20000 | ~ 0xd3180000) != 0x77fe0000 ? 1 : 0));  /* 0x100ff4d2c */
    goto *(v14_4d2c);  /* unresolved indirect jump */  /* 0x100ff4d34 */
    /* 0x100ff4d64: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x37c) = ((0x70afa10 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0xf61d0000 ? 1 : 0);  /* 0x100ff4d7c */
    uint64_t v14_4d84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1e0)) + ((0x70afa10 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0xf61d0000 ? 1 : 0));  /* 0x100ff4d84 */
    goto *(v14_4d84);  /* unresolved indirect jump */  /* 0x100ff4d8c */
    *(uint64_t *)(frame + 0x36c) = ((*(uint64_t *)(v1_4948 + 0x8)) < (*(uint64_t *)(t_4950 + 0x8)) ? 1 : 0);  /* 0x100ff4d98 */
    uint64_t v13_4da0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1d0)) + ((*(uint64_t *)(v1_4948 + 0x8)) < (*(uint64_t *)(t_4950 + 0x8)) ? 1 : 0));  /* 0x100ff4da0 */
    goto *(v13_4da0);  /* unresolved indirect jump */  /* 0x100ff4dac */
    goto L_100ff4e8c;  /* 0x100ff4db8 */
L_100ff4dbc:;
    *(uint64_t *)(frame + 0x3bc) = ((0xda855b12 & ~ 0x7e3c5cb8) * 0xf6800000 | 0xe5300000 & 0xe53a0000 > 0x48df0000 ? 1 : 0);  /* 0x100ff4e08 */
    uint64_t v11_4e10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x220)) + ((0xda855b12 & ~ 0x7e3c5cb8) * 0xf6800000 | 0xe5300000 & 0xe53a0000 > 0x48df0000 ? 1 : 0));  /* 0x100ff4e10 */
    goto *(v11_4e10);  /* unresolved indirect jump */  /* 0x100ff4e18 */
    uint64_t v11_4e74 = (*(uint64_t *)(t_4950 + 0x8)) - (*(uint32_t *)(a0 + 0x20)) & (*(uint64_t *)(v1_4948 + 0x8)) | ~ (*(uint64_t *)(t_4950 + 0x8)) | ~ (*(uint64_t *)(v1_4948 + 0x8));  /* 0x100ff4e74 */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x100ff4e78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x210)) + 0x1));  /* unresolved indirect jump */  /* 0x100ff4e88 */
L_100ff4e8c:;
    /* 0x100ff4ec4: umull x12, w12, w15 */
    *(uint64_t *)(frame + 0x34c) = ((0xb5772546 >> (*(uint32_t *)(a0 + 0x20))) * 0x1e140000 > 0xfd490000 ? 1 : 0);  /* 0x100ff4ee8 */
    uint64_t v12_4ef0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1b0)) + ((0xb5772546 >> (*(uint32_t *)(a0 + 0x20))) * 0x1e140000 > 0xfd490000 ? 1 : 0));  /* 0x100ff4ef0 */
    goto *(v12_4ef0);  /* unresolved indirect jump */  /* 0x100ff4ef8 */
    uint64_t v12_4f30 = (0x53a20000 & ~ (0xf03c6b8a / 0xd332d60b)) | (0xf03c6b8a / 0xd332d60b) & ~ 0x53a20000 | 0xdd2e0000 + 0x27ac0000 - (0x53a20000 & ~ (0xf03c6b8a / 0xd332d60b)) | (0xf03c6b8a / 0xd332d60b) & ~ 0x53a20000 | 0xdd2e0000 & 0x27ac0000;  /* 0x100ff4f30 */
    *(uint64_t *)(frame + 0x33c) = (v12_4f30 > 0x28750000 ? 1 : 0);  /* 0x100ff4f4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1a0)) + (v12_4f30 > 0x28750000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ff4f5c */
    *(uint64_t *)(frame + 0x32c) = ((*(uint64_t *)((*(uint64_t *)(t_4950)) + v11_4e74)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ff4f68 */
    uint64_t v13_4f70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x190)) + ((*(uint64_t *)((*(uint64_t *)(t_4950)) + v11_4e74)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100ff4f70 */
    goto *(v13_4f70);  /* unresolved indirect jump */  /* 0x100ff4f78 */
    /* 0x100ff4fa8: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x21c) = ((0x1b7b16103 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x585f0000 < 0xb69b0000 ? 1 : 0);  /* 0x100ff4fcc */
    uint64_t v11_4fd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x80)) + ((0x1b7b16103 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x585f0000 < 0xb69b0000 ? 1 : 0));  /* 0x100ff4fd4 */
    goto *(v11_4fd4);  /* unresolved indirect jump */  /* 0x100ff4fdc */
    uint64_t v14_503c = (0x533c4bbd / 0x16fb9604) ^ 0xc0a70000 | 0xb7350000 madd (0x533c4bbd / 0x16fb9604) ^ 0xc0a70000 & 0xb7350000 & 0x1c0d0000;  /* 0x100ff503c */
    *(uint64_t *)(frame + 0x31c) = (v14_503c > 0x6a2c0000 ? 1 : 0);  /* 0x100ff5050 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x180)) + (v14_503c > 0x6a2c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ff5060 */
    *(uint64_t *)(v1_4948) = *(uint64_t *)(t_4950 + 0x10);  /* 0x100ff506c */
    *(uint64_t *)(t_4950) = v1_4948;  /* 0x100ff5070 */
    *(uint64_t *)(*(uint64_t *)(t_4950) + v11_4fd4) = t_4950;  /* 0x100ff5078 */
    uint64_t v14_50a4 = (0xf9919965 & ~ 0x3e223716) | ~ (0xf9919965 | ~ 0x3e223716) & ~ 0x3cab0000 << (*(uint32_t *)(a0 + 0x20)) - (0xf9919965 & ~ 0x3e223716) | ~ (0xf9919965 | ~ 0x3e223716) ^ 0x3cab0000;  /* 0x100ff50a4 */
    *(uint64_t *)(v1_4948) = *(uint64_t *)(t_4950 + 0x10);  /* 0x100ff50d8 */
    *(uint64_t *)(t_4950) = v1_4948;  /* 0x100ff50dc */
    *(uint64_t *)(*(uint64_t *)(t_4950) + v11_4fd4) = t_4950;  /* 0x100ff50e4 */
    *(uint64_t *)(frame + 0x30c) = ((v14_50a4 | 0xc1c30000) & ~ 0xc96f0000 | ~ (v14_50a4 | 0xc1c30000) | 0xc96f0000 < 0x881d0000 ? 1 : 0);  /* 0x100ff50f0 */
    uint64_t v15_50f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x170)) + ((v14_50a4 | 0xc1c30000) & ~ 0xc96f0000 | ~ (v14_50a4 | 0xc1c30000) | 0xc96f0000 < 0x881d0000 ? 1 : 0));  /* 0x100ff50f8 */
    goto *(v15_50f8);  /* unresolved indirect jump */  /* 0x100ff5100 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint64_t *)(v1_4948)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ff510c */
    uint64_t v11_5114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x160)) + ((*(uint64_t *)(v1_4948)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100ff5114 */
    goto *(v11_5114);  /* unresolved indirect jump */  /* 0x100ff511c */
    /* 0x100ff5158: umull x11, w11, w13 */
    uint64_t v11_5170 = (0x157d6512f7fdf3f0 >> (*(uint32_t *)(a0 + 0x20))) | 0x54b00000 & ~ (0x157d6512f7fdf3f0 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x54b00000;  /* 0x100ff5170 */
    *(uint64_t *)(frame + 0x2ec) = (v11_5170 == 0x33a10000 ? 1 : 0);  /* 0x100ff5184 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x150)) + (v11_5170 == 0x33a10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ff5194 */
    *(uint64_t *)(frame + 0x2dc) = ((0xc45c0000 & ~ 0x10367fb5) | (0x10367fb5 & ~ 0xc45c0000) + 0xb28f0000 | 0x8ad50000 < 0xae3d0000 ? 1 : 0);  /* 0x100ff51e4 */
    uint64_t v13_51ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x140)) + ((0xc45c0000 & ~ 0x10367fb5) | (0x10367fb5 & ~ 0xc45c0000) + 0xb28f0000 | 0x8ad50000 < 0xae3d0000 ? 1 : 0));  /* 0x100ff51ec */
    goto *(v13_51ec);  /* unresolved indirect jump */  /* 0x100ff51f4 */
    *(uint64_t *)(frame + 0x2cc) = (0x138b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ff5200 */
    uint64_t v10_5208 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x130)) + (0x138b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0));  /* 0x100ff5208 */
    goto *(v10_5208);  /* unresolved indirect jump */  /* 0x100ff5210 */
    *(uint64_t *)(frame + 0x28c) = 0x0;  /* 0x100ff5240 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xf0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ff5250 */
    uint64_t v15_5284 = (0x493e0000 & ~ (0xe1a1d98e & ~ 0x5ce6491a) | ~ 0x66810000) & ~ 0xaf6c0000 * (0xaf6c0000 & ~ (0x493e0000 & ~ (0xe1a1d98e & ~ 0x5ce6491a) | ~ 0x66810000));  /* 0x100ff5284 */
    uint64_t v14_5290 = (0x493e0000 & ~ (0xe1a1d98e & ~ 0x5ce6491a) | ~ 0x66810000) | 0xaf6c0000 madd (0x493e0000 & ~ (0xe1a1d98e & ~ 0x5ce6491a) | ~ 0x66810000) & 0xaf6c0000;  /* 0x100ff5290 */
    *(uint64_t *)(frame + 0x27c) = (v14_5290 == 0xdb900000 ? 1 : 0);  /* 0x100ff52a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe0)) + (v14_5290 == 0xdb900000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ff52b4 */
    *(uint64_t *)(frame + 0x26c) = ((*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) < 0x7beb0000 ? 1 : 0);  /* 0x100ff52c0 */
    uint64_t v12_52c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd0)) + ((*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) < 0x7beb0000 ? 1 : 0));  /* 0x100ff52c8 */
    goto *(v12_52c8);  /* unresolved indirect jump */  /* 0x100ff52d0 */
    *(uint64_t *)(frame + 0x25c) = ((0xb62616db / 0x294db36b) | 0xdeff0000 != 0xfa690000 ? 1 : 0);  /* 0x100ff5318 */
    uint64_t v10_5320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc0)) + ((0xb62616db / 0x294db36b) | 0xdeff0000 != 0xfa690000 ? 1 : 0));  /* 0x100ff5320 */
    goto *(v10_5320);  /* unresolved indirect jump */  /* 0x100ff5328 */
    /* 0x100ff537c: umull x10, w10, w12 */
    *(uint64_t *)(frame + 0x2bc) = ((0x135802640f7fa37c & ~ 0x135802640328a37c) >> (*(uint32_t *)(a0 + 0x20)) != 0x79dc0000 ? 1 : 0);  /* 0x100ff5394 */
    uint64_t v10_539c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x120)) + ((0x135802640f7fa37c & ~ 0x135802640328a37c) >> (*(uint32_t *)(a0 + 0x20)) != 0x79dc0000 ? 1 : 0));  /* 0x100ff539c */
    goto *(v10_539c);  /* unresolved indirect jump */  /* 0x100ff53a4 */
    uint64_t v10_5404 = (0x7beb0000 | ~ (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8))) & ~ (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) & (*(uint32_t *)(a0 + 0x20) - 0x7beb0000);  /* 0x100ff5404 */
    *(uint64_t *)(frame + 0x2ac) = ((0x19aa4a4f & ~ 0xa49b92f4) - (0xa49b92f4 & ~ 0x19aa4a4f) madd 0xc98c0000 | 0xcf040000 < 0x31000000 ? 1 : 0);  /* 0x100ff540c */
    uint64_t v12_5414 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x110)) + ((0x19aa4a4f & ~ 0xa49b92f4) - (0xa49b92f4 & ~ 0x19aa4a4f) madd 0xc98c0000 | 0xcf040000 < 0x31000000 ? 1 : 0));  /* 0x100ff5414 */
    goto *(v12_5414);  /* unresolved indirect jump */  /* 0x100ff541c */
    /* 0x100ff5450: umull x10, w10, w13 */
    *(uint64_t *)(frame + 0x24c) = ((0x6f570000 | ~ (0x8dc5d3e8 | ~ 0x88b6ce4) | ~ v12_5414) >> (*(uint32_t *)(a0 + 0x20)) < 0x8bb90000 ? 1 : 0);  /* 0x100ff5470 */
    uint64_t v13_5478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xb0)) + ((0x6f570000 | ~ (0x8dc5d3e8 | ~ 0x88b6ce4) | ~ v12_5414) >> (*(uint32_t *)(a0 + 0x20)) < 0x8bb90000 ? 1 : 0));  /* 0x100ff5478 */
    goto *(v13_5478);  /* unresolved indirect jump */  /* 0x100ff5480 */
L_100ff5490:;
    /* 0x100ff54f0: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x1ec) = ((0x43235c523bca0000 >> (*(uint32_t *)(a0 + 0x20))) > 0x3c880000 ? 1 : 0);  /* 0x100ff5508 */
    uint64_t v11_5510 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x50)) + ((0x43235c523bca0000 >> (*(uint32_t *)(a0 + 0x20))) > 0x3c880000 ? 1 : 0));  /* 0x100ff5510 */
    goto *(v11_5510);  /* unresolved indirect jump */  /* 0x100ff5518 */
    *(uint64_t *)(v1_4948) = *(uint64_t *)((*(uint64_t *)(t_4950)) + (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) / 0x7beb0000 msub 0x7beb0000);  /* 0x100ff5520 */
    uint64_t v11_5548 = (0x508602ce / 0x144ce853) & ~ (0x81dd0000 ^ (0x508602ce / 0x144ce853)) + 0x95120000 - (0x95120000 & (0x508602ce / 0x144ce853) & ~ (0x81dd0000 ^ (0x508602ce / 0x144ce853)));  /* 0x100ff5548 */
    *(uint64_t *)(v1_4948) = *(uint64_t *)((*(uint64_t *)(t_4950)) + (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) / 0x7beb0000 msub 0x7beb0000);  /* 0x100ff556c */
    *(uint64_t *)(frame + 0x20c) = ((v11_5548 * 0x13c0000) > 0x30660000 ? 1 : 0);  /* 0x100ff5570 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x70)) + ((v11_5548 * 0x13c0000) > 0x30660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ff5580 */
    *(uint64_t *)(t_4950 + 0x18) = (*(uint64_t *)(t_4950 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ff558c */
    return t_4950;  /* 0x100ff5598 */
L_100ff559c:;
    *(uint64_t *)((*(uint64_t *)(t_4950)) + (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) / 0x7beb0000 msub 0x7beb0000) = v1_4948;  /* 0x100ff559c */
    uint64_t v11_55dc = (0x81dd0000 & ~ (0xffffffff84100346 & ~ 0x95120000) | ~ 0xffffffff95120346 * 0xe6540000) | (0xffffffff84100346 & ~ 0x95120000) | ~ 0xffffffff95120346 * 0xe6540000 & ~ 0x81dd0000;  /* 0x100ff55dc */
    *(uint64_t *)((*(uint64_t *)(t_4950)) + (*(uint64_t *)((*(uint64_t *)(v1_4948)) + 0x8)) / 0x7beb0000 msub 0x7beb0000) = v1_4948;  /* 0x100ff55f0 */
    *(uint64_t *)(frame + 0x4bc) = (v11_55dc < 0xd8d10000 ? 1 : 0);  /* 0x100ff55f4 */
    uint64_t v11_55fc = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_4950 + 0x18)) + (*(uint32_t *)(a0 + 0x20)) + 0x40)) + (v11_55dc < 0xd8d10000 ? 1 : 0));  /* 0x100ff55fc */
    goto *(v11_55fc);  /* unresolved indirect jump */  /* 0x100ff5604 */
}

// ---- 0x100ff5608..0x100ff5fa0 (614 insns) ----
uint64_t sub_100ff5608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x390];
    uint64_t t_5bdc;
    uint64_t t_5c34;
    uint64_t t_5e98;
    uint64_t v10_5ba0;
    uint64_t v10_5e10;
    uint64_t v11_5ca4;
    uint64_t v11_5d70;
    uint64_t v24_5e90;
    uint64_t v8_587c;
    uint64_t v8_5bac;
    uint64_t v8_5c18;
    uint64_t v8_5ef0;
    uint64_t v9_5ba4;
    uint64_t v9_5ee4;
L_100ff5608:;
    *(uint64_t *)(frame + 0x214) = 0x101e7e178;  /* 0x100ff5640 */
    *(uint64_t *)(frame + 0x210) = 0x1;  /* 0x100ff5688 */
    *(uint64_t *)(frame + 0x204) = 0x101e7e188;  /* 0x100ff5698 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e7e198;  /* 0x100ff56a4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7e1a8;  /* 0x100ff56b0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e7e1b8;  /* 0x100ff56bc */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7e1c8;  /* 0x100ff56c8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7e1d8;  /* 0x100ff56d4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e7e1e8;  /* 0x100ff56e0 */
    *(uint64_t *)(frame + 0x194) = 0x101e78c30;  /* 0x100ff56ec */
    *(uint64_t *)(frame + 0x190) = 0x48f;  /* 0x100ff56f4 */
    *(uint64_t *)(frame + 0x184) = 0x101e7e1f8;  /* 0x100ff5700 */
    *(uint64_t *)(frame + 0x174) = 0x101e7e208;  /* 0x100ff570c */
    *(uint64_t *)(frame + 0x164) = 0x101e7e218;  /* 0x100ff5718 */
    *(uint64_t *)(frame + 0x154) = 0x101e7e228;  /* 0x100ff5724 */
    *(uint64_t *)(frame + 0x144) = 0x101e7e238;  /* 0x100ff5730 */
    *(uint64_t *)(frame + 0x134) = 0x101e78c30;  /* 0x100ff5734 */
    *(uint64_t *)(frame + 0x130) = 0x498;  /* 0x100ff573c */
    *(uint64_t *)(frame + 0x124) = 0x101e7e248;  /* 0x100ff5748 */
    *(uint64_t *)(frame + 0x114) = 0x101e7e258;  /* 0x100ff5754 */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100ff5758 */
    *(uint64_t *)(frame + 0x100) = 0x498;  /* 0x100ff575c */
    *(uint64_t *)(frame + 0xf4) = 0x101e7e268;  /* 0x100ff5770 */
    *(uint64_t *)(frame + 0xe4) = 0x101e7e278;  /* 0x100ff5774 */
    *(uint64_t *)(frame + 0xd4) = 0x101e7e288;  /* 0x100ff5788 */
    *(uint64_t *)(frame + 0xc4) = 0x101e7e298;  /* 0x100ff578c */
    *(uint64_t *)(frame + 0xb4) = 0x101e7e2a8;  /* 0x100ff5798 */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100ff57ac */
    *(uint64_t *)(frame + 0xa0) = 0x49e;  /* 0x100ff57b4 */
    *(uint64_t *)(frame + 0x94) = 0x101e7e2b8;  /* 0x100ff57c8 */
    *(uint64_t *)(frame + 0x84) = 0x101e7e2c8;  /* 0x100ff57d4 */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100ff57e0 */
    *(uint64_t *)(frame + 0x70) = 0x487;  /* 0x100ff57e8 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100ff57ec */
    *(uint64_t *)(frame + 0x60) = 0x48a;  /* 0x100ff57f4 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100ff57f8 */
    *(uint64_t *)(frame + 0x50) = 0x48d;  /* 0x100ff5800 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100ff5804 */
    *(uint64_t *)(frame + 0x40) = 0x492;  /* 0x100ff580c */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100ff5810 */
    *(uint64_t *)(frame + 0x30) = 0x496;  /* 0x100ff5818 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100ff581c */
    *(uint64_t *)(frame + 0x20) = 0x499;  /* 0x100ff5824 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff5828 */
    *(uint64_t *)(frame + 0x10) = 0x49c;  /* 0x100ff5830 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff5834 */
    *(uint64_t *)(frame + 0x0) = 0x49f;  /* 0x100ff583c */
    goto L_100ff5848;  /* dispatch[1] */  /* 0x100ff5844 */
    uint64_t v8_587c = (0x9c422397 & ~ (0x1d3c541 & ~ 0x91318402) | (0x91318402 & ~ 0x1d3c541) - 0x627055b2) | (0x1d3c541 & ~ 0x91318402) | (0x91318402 & ~ 0x1d3c541) - 0x627055b2 & ~ 0x9c422397;  /* 0x100ff587c */
    *(uint64_t *)(frame + 0x200) = ((v8_587c ^ (0x9c422397 & ~ 0x93b38fd5) | (0x93b38fd5 & ~ 0x9c422397)) > 0x5b4f4bf9 ? 1 : 0);  /* 0x100ff5898 */
    if (((v8_587c ^ (0x9c422397 & ~ 0x93b38fd5) | (0x93b38fd5 & ~ 0x9c422397)) > 0x5b4f4bf9 ) goto L_100ff58ac;  /* 0x100ff58a8 */
    goto L_100ff5848;  /* 0x100ff58a8 */
    *(uint64_t *)(frame + 0x1f0) = (a1 == 0x1 ? 1 : 0);  /* 0x100ff58b4 */
    if ((a1 == 0x1 ) goto L_100ff5d18;  /* 0x100ff58c8 */
    goto L_100ff58cc;  /* 0x100ff58c8 */
    /* 0x100ff58f0: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100ff5920 */
    goto L_100ff5934;  /* dispatch[0] */  /* 0x100ff5930 */
    *(uint64_t *)(frame + 0x1d0) = ((0x1100c092 | ~ 0x3eeb353c) | 0xc4288276 != 0x73da639c ? 1 : 0);  /* 0x100ff596c */
    if (((0x1100c092 | ~ 0x3eeb353c) | 0xc4288276 != 0x73da639c ) goto L_100ff5980;  /* 0x100ff597c */
    goto L_100ff5934;  /* 0x100ff597c */
    /* 0x100ff5980: fmov d0, x21 */
    /* 0x100ff5984: cnt v0.8b, v0.8b */
    /* 0x100ff5988: uaddlv h0, v0.8b */
    /* 0x100ff598c: fmov w8, s0 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x100ff5998 */
    goto L_100ff59b0;  /* dispatch[0] */  /* 0x100ff59ac */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x100ff59bc */
    goto *(0x800803c800ff5e58);  /* unresolved indirect jump */  /* 0x100ff59cc */
    *(uint64_t *)(frame + 0x170) = (a1 < 0x831c4f80 ? 1 : 0);  /* 0x100ff59d8 */
    if ((a1 < 0x831c4f80 ) goto L_100ff59ec;  /* 0x100ff59e8 */
    goto L_100ff5c4c;  /* 0x100ff59e8 */
    /* 0x100ff5a40: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100ff5a74 */
    goto L_100ff5d38;  /* dispatch[0] */  /* 0x100ff5a84 */
    return a0;  /* 0x100ff5aa4 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100ff5b04 */
    goto L_100ff5ebc;  /* dispatch[0] */  /* 0x100ff5b14 */
    goto L_100ff5f30;  /* 0x100ff5b48 */
L_100ff5b4c:;
    uint64_t v10_5ba0 = (0x8ffb273 & ~ 0x973ae5a1) | ~ (0x8ffb273 | ~ 0x973ae5a1) | 0xf04e2e34 - 0xa4f34242 - 0x7b7520bf + 0xa4f34242 & ~ 0xa87ebcbb;  /* 0x100ff5ba0 */
    uint64_t v9_5ba4 = (0x8ffb273 & ~ 0x973ae5a1) | ~ (0x8ffb273 | ~ 0x973ae5a1) | 0xf04e2e34 - 0xa4f34242 - 0x7b7520bf + 0xa4f34242 ^ 0xa87ebcbb;  /* 0x100ff5ba4 */
    uint64_t v8_5bac = (0x8ffb273 & ~ 0x973ae5a1) | ~ (0x8ffb273 | ~ 0x973ae5a1) | 0xf04e2e34 - 0xa4f34242 - 0x7b7520bf + 0xa4f34242 + v9_5ba4 - v10_5ba0;  /* 0x100ff5bac */
    *(uint64_t *)(frame + 0x2f0) = (v8_5bac == 0xd142ad94 ? 1 : 0);  /* 0x100ff5bc0 */
    if ((v8_5bac == 0xd142ad94 ) goto L_100ff5bd4;  /* 0x100ff5bd0 */
    goto L_100ff5be0;  /* 0x100ff5bd0 */
    uint64_t t_5bdc = sub_100ff5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100ff5bdc */
    uint64_t v8_5c18 = (0xd0135735 / 0x2e769df8) | 0x61b56038 + 0x84cb8d + (0xd0135735 / 0x2e769df8) | 0x61b56038 + 0x84cb8d ^ 0x5f467cee - (0xd0135735 / 0x2e769df8) | 0x61b56038 + 0x84cb8d & ~ 0x5f467cee;  /* 0x100ff5c18 */
    uint64_t t_5c34 = sub_100ff5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100ff5c34 */
    *(uint64_t *)(frame + 0x2e0) = (v8_5c18 == 0x888dcc08 ? 1 : 0);  /* 0x100ff5c38 */
    if ((v8_5c18 == 0x888dcc08 ) goto L_100ff5be0;  /* 0x100ff5c48 */
    goto L_100ff5c4c;  /* 0x100ff5c48 */
    uint64_t v11_5ca4 = ((0x2d46fdd8 / 0x687bb438) & 0xe5f1cddb + (0x2d46fdd8 / 0x687bb438) & 0xe5f1cddb & 0x852a52f2 - 0x852a52f2 != 0x4e7a9a13 ? 1 : 0);  /* 0x100ff5ca4 */
    *(uint64_t *)(frame + 0x2c0) = v11_5ca4;  /* 0x100ff5ca8 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100ff5d04 */
    goto L_100ff5cc4;  /* dispatch[1] */  /* 0x100ff5d14 */
    *(uint64_t *)(frame + 0x180) = (a1 > (v8_5c18 == 0x888dcc08 ? 1 : 0) ? 1 : 0);  /* 0x100ff5d24 */
    if ((a1 > (v8_5c18 == 0x888dcc08 ? 1 : 0) ) goto L_100ff5b4c;  /* 0x100ff5d34 */
    goto L_100ff59d0;  /* 0x100ff5d34 */
    uint64_t v11_5d70 = (0xcb0160c0 | ~ (0x1c340a0 | ~ (0x17dbc8ac | ~ 0xe1e740e1))) & ~ 0x101e7e1f8 - 0x273562ef - (dispatch_table_101e7e1f8[(a1 > (v8_5c18 == 0x888dcc08 ? 1 : 0) ? 1 : 0)]);  /* 0x100ff5d70 */
    /* 0x100ff5d90: ccmp x23, #2, #0, eq */
    *(uint64_t *)(frame + 0x380) = ((v11_5d70 + 0x273562ef) < 0xc06f5890 ? 1 : 0);  /* 0x100ff5da0 */
    if (((v11_5d70 + 0x273562ef) < 0xc06f5890 ) goto L_100ff5db4;  /* 0x100ff5db0 */
    goto L_100ff5d38;  /* 0x100ff5db0 */
    /* 0x100ff5db4: ucvtf s1, x12 */
    /* 0x100ff5db8: fdiv s0, s1, s0 */
    /* 0x100ff5dbc: fcvtpu x21, s0 */
    *(uint64_t *)(frame + 0x370) = ((v8_5c18 == 0x888dcc08 ? 1 : 0) > (v8_5c18 == 0x888dcc08 ? 1 : 0) - 0x1 ? 1 : 0);  /* 0x100ff5dc0 */
    if (((v8_5c18 == 0x888dcc08 ? 1 : 0) > (v8_5c18 == 0x888dcc08 ? 1 : 0) - 0x1 ) goto L_100ff5b18;  /* 0x100ff5dd0 */
    goto L_100ff5aa8;  /* 0x100ff5dd0 */
    *(uint64_t *)(frame + 0x300) = (0x273562ef < (v8_5c18 == 0x888dcc08 ? 1 : 0) ? 1 : 0);  /* 0x100ff5ddc */
    if ((0x273562ef < (v8_5c18 == 0x888dcc08 ? 1 : 0) ) goto L_100ff5b4c;  /* 0x100ff5df0 */
    goto L_100ff5c4c;  /* 0x100ff5df0 */
    uint64_t v10_5e10 = (0x3a33232 / 0xb2d06891) ^ (dispatch_table_101e7e288[(0x273562ef < (v8_5c18 == 0x888dcc08 ? 1 : 0) ? 1 : 0)]) + (0x3a33232 / 0xb2d06891) & (dispatch_table_101e7e288[(0x273562ef < (v8_5c18 == 0x888dcc08 ? 1 : 0) ? 1 : 0)]);  /* 0x100ff5e10 */
    *(uint64_t *)(frame + 0x310) = ((v10_5e10 + 0x101e7e288) * 0x1b4a0000 != 0x11370000 ? 1 : 0);  /* 0x100ff5e3c */
    if (((v10_5e10 + 0x101e7e288) * 0x1b4a0000 != 0x11370000 ) goto L_100ff5dd4;  /* 0x100ff5e4c */
    goto L_100ff5df4;  /* 0x100ff5e4c */
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5e54 */
    uint64_t v24_5e90 = ((0x182e45e46 | (v8_5c18 == 0x888dcc08 ? 1 : 0)) & ~ (0x182e45e46 ^ (v8_5c18 == 0x888dcc08 ? 1 : 0)) & 0x7b20000 != 0x9db10000 ? 1 : 0);  /* 0x100ff5e90 */
    uint64_t t_5e98 = (uint64_t)__ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5e98 */
    *(uint64_t *)(frame + 0x1a0) = v24_5e90;  /* 0x100ff5ea0 */
    goto *(dispatch_101e7e1e8[v24_5e90]);  /* table 101e7e1e8, 64 entries; first: 0x100ff5e50, 0x100ff5d18, 0x100ff59d0, 0x100ff5b4c, 0x100ff5c4c, 0x100ff59ec ... */  /* 0x100ff5eb0 */
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5eb8 */
    uint64_t v9_5ee4 = (0x67f4567c | ~ 0xe09ae15b + 0xe09ae15b) + (*(uint32_t *)(a0 + 0x20)) | ~ 0x8352b586 * (0x67f4567c | ~ 0xe09ae15b + 0xe09ae15b) + (*(uint32_t *)(a0 + 0x20)) & ~ 0x8352b586;  /* 0x100ff5ee4 */
    uint64_t v8_5ef0 = (0x67f4567c | ~ 0xe09ae15b + 0xe09ae15b) + (*(uint32_t *)(a0 + 0x20)) | 0x8352b586 madd (0x67f4567c | ~ 0xe09ae15b + 0xe09ae15b) + (*(uint32_t *)(a0 + 0x20)) & 0x8352b586;  /* 0x100ff5ef0 */
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5f18 */
    *(uint64_t *)(frame + 0x340) = ((v24_5e90 + 0x346ed4ae) + (v8_5ef0 - 0x34166748) > 0x79830000 ? 1 : 0);  /* 0x100ff5f1c */
    if (((v24_5e90 + 0x346ed4ae) + (v8_5ef0 - 0x34166748) > 0x79830000 ) goto L_100ff5eb4;  /* 0x100ff5f2c */
    goto L_100ff5f30;  /* 0x100ff5f2c */
L_100ff5f30:;
    /* 0x100ff5f74: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x320) = ((0x8f2ce13a / 0x241c88e2) | 0xefd70000 >> (*(uint32_t *)(a0 + 0x20)) < 0x18480000 ? 1 : 0);  /* 0x100ff5f8c */
    if (((0x8f2ce13a / 0x241c88e2) | 0xefd70000 >> (*(uint32_t *)(a0 + 0x20)) < 0x18480000 ) goto L_100ff5df4;  /* 0x100ff5f9c */
    goto L_100ff5df4;  /* 0x100ff5f9c */
}

// ---- 0x100ff5fa0..0x100ff7780 (1528 insns) ----
uint64_t sub_100ff5fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x990];
    uint64_t t_67d8;
    uint64_t t_7684;
    uint64_t t_7700;
    uint64_t v10_6448;
    uint64_t v10_6e68;
    uint64_t v11_7250;
    uint64_t v11_74d8;
    uint64_t v11_74e0;
    uint64_t v11_75ec;
    uint64_t v15_6ec4;
    uint64_t v16_7244;
    uint64_t v17_6810;
    uint64_t v17_691c;
    uint64_t v17_6adc;
    uint64_t v17_7040;
    uint64_t v17_7098;
    uint64_t v8_6e04;
    uint64_t v9_6454;
    uint64_t v9_66f8;
L_100ff5fa0:;
    *(uint64_t *)(frame + 0x574) = 0x101e7e2d8;  /* 0x100ff5fd8 */
    *(uint64_t *)(frame + 0x570) = 0;  /* 0x100ff5fdc */
    *(uint64_t *)(frame + 0x564) = 0x101e7e2e8;  /* 0x100ff5ff0 */
    *(uint64_t *)(frame + 0x554) = 0x101e7e2f8;  /* 0x100ff5ffc */
    *(uint64_t *)(frame + 0x544) = 0x101e7e308;  /* 0x100ff6008 */
    *(uint64_t *)(frame + 0x534) = 0x101e7e318;  /* 0x100ff6014 */
    *(uint64_t *)(frame + 0x524) = 0x101e7e328;  /* 0x100ff6020 */
    *(uint64_t *)(frame + 0x514) = 0x101e7e338;  /* 0x100ff602c */
    *(uint64_t *)(frame + 0x504) = 0x101e7e348;  /* 0x100ff6038 */
    *(uint64_t *)(frame + 0x4f4) = 0x101e7e358;  /* 0x100ff6044 */
    *(uint64_t *)(frame + 0x4e4) = 0x101e7e368;  /* 0x100ff6050 */
    *(uint64_t *)(frame + 0x4d4) = 0x101e7e378;  /* 0x100ff605c */
    *(uint64_t *)(frame + 0x4c4) = 0x101e78c30;  /* 0x100ff6068 */
    *(uint64_t *)(frame + 0x4c0) = 0x4b5;  /* 0x100ff6070 */
    *(uint64_t *)(frame + 0x4b4) = 0x101e78c30;  /* 0x100ff607c */
    *(uint64_t *)(frame + 0x4b0) = 0x4b9;  /* 0x100ff6084 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e7e388;  /* 0x100ff6090 */
    *(uint64_t *)(frame + 0x494) = 0x101e7e398;  /* 0x100ff609c */
    *(uint64_t *)(frame + 0x484) = 0x101e7e3a8;  /* 0x100ff60a8 */
    *(uint64_t *)(frame + 0x474) = 0x101e7e3b8;  /* 0x100ff60b4 */
    *(uint64_t *)(frame + 0x464) = 0x101e7e3c8;  /* 0x100ff60c0 */
    *(uint64_t *)(frame + 0x454) = 0x101e7e3d8;  /* 0x100ff60cc */
    *(uint64_t *)(frame + 0x444) = 0x101e7e3e8;  /* 0x100ff60d8 */
    *(uint64_t *)(frame + 0x434) = 0x101e7e3f8;  /* 0x100ff60e4 */
    *(uint64_t *)(frame + 0x424) = 0x101e7e408;  /* 0x100ff60f0 */
    *(uint64_t *)(frame + 0x414) = 0x101e7e418;  /* 0x100ff60fc */
    *(uint64_t *)(frame + 0x404) = 0x101e7e428;  /* 0x100ff6108 */
    *(uint64_t *)(frame + 0x3f4) = 0x101e78c30;  /* 0x100ff610c */
    *(uint64_t *)(frame + 0x3f0) = 0x4c6;  /* 0x100ff6114 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e7e438;  /* 0x100ff6120 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e7e448;  /* 0x100ff612c */
    *(uint64_t *)(frame + 0x3c4) = 0x101e7e458;  /* 0x100ff6138 */
    *(uint64_t *)(frame + 0x3b4) = 0x101e78c30;  /* 0x100ff613c */
    *(uint64_t *)(frame + 0x3b0) = 0x4c6;  /* 0x100ff6148 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e7e468;  /* 0x100ff614c */
    *(uint64_t *)(frame + 0x394) = 0x101e7e478;  /* 0x100ff6160 */
    *(uint64_t *)(frame + 0x384) = 0x101e7e488;  /* 0x100ff6164 */
    *(uint64_t *)(frame + 0x374) = 0x101e78c30;  /* 0x100ff6168 */
    *(uint64_t *)(frame + 0x370) = 0x4ca;  /* 0x100ff6178 */
    *(uint64_t *)(frame + 0x364) = 0x101e7e498;  /* 0x100ff617c */
    *(uint64_t *)(frame + 0x354) = 0x101e7e4a8;  /* 0x100ff6190 */
    *(uint64_t *)(frame + 0x344) = 0x101e7e4b8;  /* 0x100ff6194 */
    *(uint64_t *)(frame + 0x334) = 0x101e7e4c8;  /* 0x100ff61a8 */
    *(uint64_t *)(frame + 0x324) = 0x101e7e4d8;  /* 0x100ff61ac */
    *(uint64_t *)(frame + 0x314) = 0x101e78c30;  /* 0x100ff61b0 */
    *(uint64_t *)(frame + 0x304) = 0x101e7e4e8;  /* 0x100ff61c0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e7e4f8;  /* 0x100ff61cc */
    *(uint64_t *)(frame + 0x2e4) = 0x101e7e508;  /* 0x100ff61d8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e7e518;  /* 0x100ff61e4 */
    *(uint64_t *)(frame + 0x310) = 0x4d6;  /* 0x100ff61f0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e7e528;  /* 0x100ff61f4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e78c30;  /* 0x100ff61f8 */
    *(uint64_t *)(frame + 0x2b0) = 0x4d6;  /* 0x100ff61fc */
    *(uint64_t *)(frame + 0x2a4) = 0x101e7e538;  /* 0x100ff6208 */
    *(uint64_t *)(frame + 0x294) = 0x101e7e548;  /* 0x100ff6214 */
    *(uint64_t *)(frame + 0x284) = 0x101e7e558;  /* 0x100ff6220 */
    *(uint64_t *)(frame + 0x274) = 0x101e7e568;  /* 0x100ff622c */
    *(uint64_t *)(frame + 0x264) = 0x101e7e578;  /* 0x100ff6238 */
    *(uint64_t *)(frame + 0x254) = 0x101e7e588;  /* 0x100ff6244 */
    *(uint64_t *)(frame + 0x244) = 0x101e7e598;  /* 0x100ff6250 */
    *(uint64_t *)(frame + 0x234) = 0x101e7e5a8;  /* 0x100ff625c */
    *(uint64_t *)(frame + 0x224) = 0x101e78c30;  /* 0x100ff6260 */
    *(uint64_t *)(frame + 0x220) = 0x4e2;  /* 0x100ff6268 */
    *(uint64_t *)(frame + 0x214) = 0x101e7e5b8;  /* 0x100ff6274 */
    *(uint64_t *)(frame + 0x204) = 0x101e7e5c8;  /* 0x100ff6280 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e78c30;  /* 0x100ff6284 */
    *(uint64_t *)(frame + 0x1f0) = 0x4e2;  /* 0x100ff6288 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e7e5d8;  /* 0x100ff6294 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e7e5e8;  /* 0x100ff62a0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e7e5f8;  /* 0x100ff62ac */
    *(uint64_t *)(frame + 0x1b4) = 0x101e7e608;  /* 0x100ff62b8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e78c30;  /* 0x100ff62bc */
    *(uint64_t *)(frame + 0x1a0) = 0x4e7;  /* 0x100ff62c4 */
    *(uint64_t *)(frame + 0x194) = 0x101e7e618;  /* 0x100ff62d0 */
    *(uint64_t *)(frame + 0x184) = 0x101e7e628;  /* 0x100ff62dc */
    *(uint64_t *)(frame + 0x174) = 0x101e78c30;  /* 0x100ff62e0 */
    *(uint64_t *)(frame + 0x170) = 0x4ea;  /* 0x100ff62e8 */
    *(uint64_t *)(frame + 0x164) = 0x101e7e638;  /* 0x100ff62f4 */
    *(uint64_t *)(frame + 0x154) = 0x101e7e648;  /* 0x100ff6300 */
    *(uint64_t *)(frame + 0x144) = 0x101e78c30;  /* 0x100ff6304 */
    *(uint64_t *)(frame + 0x140) = 0x4a9;  /* 0x100ff630c */
    *(uint64_t *)(frame + 0x134) = 0x101e78c30;  /* 0x100ff6310 */
    *(uint64_t *)(frame + 0x130) = 0x4ac;  /* 0x100ff6318 */
    *(uint64_t *)(frame + 0x124) = 0x101e78c30;  /* 0x100ff631c */
    *(uint64_t *)(frame + 0x120) = 0x4b0;  /* 0x100ff6324 */
    *(uint64_t *)(frame + 0x114) = 0x101e78c30;  /* 0x100ff6328 */
    *(uint64_t *)(frame + 0x110) = 0x4b3;  /* 0x100ff6330 */
    *(uint64_t *)(frame + 0x104) = 0x101e78c30;  /* 0x100ff6334 */
    *(uint64_t *)(frame + 0x100) = 0x4b7;  /* 0x100ff633c */
    *(uint64_t *)(frame + 0xf4) = 0x101e78c30;  /* 0x100ff6340 */
    *(uint64_t *)(frame + 0xf0) = 0x4ba;  /* 0x100ff6348 */
    *(uint64_t *)(frame + 0xe4) = 0x101e78c30;  /* 0x100ff634c */
    *(uint64_t *)(frame + 0xe0) = 0x4bd;  /* 0x100ff6354 */
    *(uint64_t *)(frame + 0xd4) = 0x101e78c30;  /* 0x100ff6358 */
    *(uint64_t *)(frame + 0xd0) = 0x4c0;  /* 0x100ff6360 */
    *(uint64_t *)(frame + 0xc4) = 0x101e78c30;  /* 0x100ff6364 */
    *(uint64_t *)(frame + 0xc0) = 0x4c3;  /* 0x100ff636c */
    *(uint64_t *)(frame + 0xb4) = 0x101e78c30;  /* 0x100ff6370 */
    *(uint64_t *)(frame + 0xb0) = 0x4c7;  /* 0x100ff6378 */
    *(uint64_t *)(frame + 0xa4) = 0x101e78c30;  /* 0x100ff637c */
    *(uint64_t *)(frame + 0xa0) = 0x4cb;  /* 0x100ff6384 */
    *(uint64_t *)(frame + 0x94) = 0x101e78c30;  /* 0x100ff6388 */
    *(uint64_t *)(frame + 0x90) = 0x4ce;  /* 0x100ff6390 */
    *(uint64_t *)(frame + 0x84) = 0x101e78c30;  /* 0x100ff6394 */
    *(uint64_t *)(frame + 0x80) = 0x4d1;  /* 0x100ff639c */
    *(uint64_t *)(frame + 0x74) = 0x101e78c30;  /* 0x100ff63a0 */
    *(uint64_t *)(frame + 0x70) = 0x4d4;  /* 0x100ff63a8 */
    *(uint64_t *)(frame + 0x64) = 0x101e78c30;  /* 0x100ff63ac */
    *(uint64_t *)(frame + 0x60) = 0x4d7;  /* 0x100ff63b4 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100ff63b8 */
    *(uint64_t *)(frame + 0x50) = 0x4da;  /* 0x100ff63c0 */
    *(uint64_t *)(frame + 0x44) = 0x101e78c30;  /* 0x100ff63c4 */
    *(uint64_t *)(frame + 0x40) = 0x4dd;  /* 0x100ff63cc */
    *(uint64_t *)(frame + 0x34) = 0x101e78c30;  /* 0x100ff63d0 */
    *(uint64_t *)(frame + 0x30) = 0x4e0;  /* 0x100ff63d8 */
    *(uint64_t *)(frame + 0x24) = 0x101e78c30;  /* 0x100ff63dc */
    *(uint64_t *)(frame + 0x20) = 0x4e4;  /* 0x100ff63e4 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff63e8 */
    *(uint64_t *)(frame + 0x10) = 0x4e8;  /* 0x100ff63f0 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff63f4 */
    *(uint64_t *)(frame + 0x0) = 0x4eb;  /* 0x100ff63fc */
    goto *(0x80086ebc00ff6408);  /* unresolved indirect jump */  /* 0x100ff6404 */
    uint64_t v10_6448 = (0xe40d5945 | ~ 0x8b644029 + 0x8b644029) + 0x1 ^ 0x2020b840 & 0xe4a8fbd3 | ~ 0x45c57cbe * (0xe40d5945 | ~ 0x8b644029 + 0x8b644029) + 0x1 ^ 0x2020b840 & 0xe4a8fbd3 & ~ 0x45c57cbe;  /* 0x100ff6448 */
    uint64_t v9_6454 = (0xe40d5945 | ~ 0x8b644029 + 0x8b644029) + 0x1 ^ 0x2020b840 & 0xe4a8fbd3 | 0x45c57cbe madd (0xe40d5945 | ~ 0x8b644029 + 0x8b644029) + 0x1 ^ 0x2020b840 & 0xe4a8fbd3 & 0x45c57cbe;  /* 0x100ff6454 */
    *(uint64_t *)(frame + 0x560) = (v9_6454 < 0xf71fa019 ? 1 : 0);  /* 0x100ff6468 */
    if ((v9_6454 < 0xf71fa019 ) goto L_100ff647c;  /* 0x100ff6478 */
    goto L_100ff6408;  /* 0x100ff6478 */
    *(uint64_t *)(frame + 0x550) = (a1 == 0x0 ? 1 : 0);  /* 0x100ff6484 */
    if ((a1 == 0x0 ) goto L_100ff662c;  /* 0x100ff6494 */
    goto L_100ff6498;  /* 0x100ff6494 */
    *(uint64_t *)(frame + 0x540) = 0x1;  /* 0x100ff64c8 */
    goto L_100ff64e4;  /* dispatch[1] */  /* 0x100ff64e0 */
    /* 0x100ff6510: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x100ff6528 */
    goto L_100ff6594;  /* dispatch[0] */  /* 0x100ff6538 */
    /* 0x100ff6568: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x100ff6580 */
    goto L_100ff6594;  /* dispatch[0] */  /* 0x100ff6590 */
    *(uint64_t *)(frame + 0x520) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x100ff65a0 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_100ff67d8;  /* 0x100ff65b0 */
    goto L_100ff65b4;  /* 0x100ff65b0 */
    /* 0x100ff65fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x510) = ((0x1366e5f8e & ~ 0x4787dc16) << 0x1 - 0x171e98398 + 0x970e1e2e >> 0x3b < 0xb0b2e2c ? 1 : 0);  /* 0x100ff6614 */
    if (((0x1366e5f8e & ~ 0x4787dc16) << 0x1 - 0x171e98398 + 0x970e1e2e >> 0x3b < 0xb0b2e2c ) goto L_100ff768c;  /* 0x100ff6628 */
    goto L_100ff7680;  /* 0x100ff6628 */
    /* 0x100ff6668: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d0) = ((0x6f4b1977 & ~ 0x626b9f53 - 0x6f4b1977 + 0x848ea4b9) >> 0x3d < 0xcd85822d ? 1 : 0);  /* 0x100ff6680 */
    if (((0x6f4b1977 & ~ 0x626b9f53 - 0x6f4b1977 + 0x848ea4b9) >> 0x3d < 0xcd85822d ) goto L_100ff6698;  /* 0x100ff6690 */
    goto L_100ff6694;  /* 0x100ff6690 */
    *(uint64_t *)(a0) = 0;  /* 0x100ff6694 */
    *(uint64_t *)(a0) = 0;  /* 0x100ff66ec */
    *(uint64_t *)(frame + 0x1c0) = ((0xa238e51d & ~ 0x9ac1f933) | ~ 0xbaf9fd3f * 0x5c088278 ^ 0x2762d00a + 0x82cc1065 > 0x30fe2623 ? 1 : 0);  /* 0x100ff66f0 */
    uint64_t v9_66f8 = dispatch_table_101e7e5f8[((0xa238e51d & ~ 0x9ac1f933) | ~ 0xbaf9fd3f * 0x5c088278 ^ 0x2762d00a + 0x82cc1065 > 0x30fe2623 ? 1 : 0)];  /* 0x100ff66f8 */
    goto *(v9_66f8);  /* unresolved indirect jump */  /* 0x100ff6700 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100ff670c */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_100ff674c;  /* 0x100ff671c */
    goto L_100ff6720;  /* 0x100ff671c */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ff6728 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100ff6738 */
    goto *(0x80086ebc00ff6770);  /* unresolved indirect jump */  /* 0x100ff6748 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100ff6758 */
    goto *(0x80086ebc00ff6770);  /* unresolved indirect jump */  /* 0x100ff6768 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ff676c */
    /* 0x100ff678c: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ff67c0 */
    *(uint64_t *)(frame + 0x180) = ((0x0 & ~ 0x211b7512 - 0x211b7512) * 0xa72fc751 < 0xb3310e6c ? 1 : 0);  /* 0x100ff67c4 */
    if (((0x0 & ~ 0x211b7512 - 0x211b7512) * 0xa72fc751 < 0xb3310e6c ) goto L_100ff73e0;  /* 0x100ff67d4 */
    goto L_100ff6770;  /* 0x100ff67d4 */
    uint64_t t_67d8 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2, a3, a4, a5);  /* 0x100ff67d8 */
L_100ff67dc:;
    uint64_t v17_6810 = (0x4ee6c570 & ~ 0x4cb8d7b1 - 0x4ee6c570 + 0x25e12c1) * 0x377d55ba & ~ (*(uint64_t *)(a0 + 0x8)) << 0x3 - (*(uint64_t *)(a0 + 0x8)) << 0x3 & ~ (0x4ee6c570 & ~ 0x4cb8d7b1 - 0x4ee6c570 + 0x25e12c1) * 0x377d55ba;  /* 0x100ff6810 */
    *(uint64_t *)(frame + 0x350) = ((v17_6810 + 0x4c66548c) < 0x77b021ec ? 1 : 0);  /* 0x100ff6834 */
    goto *(0x77b021ec);  /* unresolved indirect jump */  /* 0x100ff6844 */
    *(uint64_t *)(frame + 0x340) = ((dispatch_table_101e7e628[((0x0 & ~ 0x211b7512 - 0x211b7512) * 0xa72fc751 < 0xb3310e6c ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100ff6850 */
    goto *(0x77b021ec);  /* unresolved indirect jump */  /* 0x100ff6860 */
    *(uint64_t *)(frame + 0x300) = ((0xed17f456 | t_67d8) madd (0xed17f456 & t_67d8) * 0xdb51de59 & 0x6f7ee5f1 > 0x8cf25f1f ? 1 : 0);  /* 0x100ff68c4 */
    goto *(0x8cf25f1f);  /* unresolved indirect jump */  /* 0x100ff68d4 */
    uint64_t v17_691c = ((a2 & ~ (0xba73a4cf / 0xb207e9ef) + 0x5b400d3c) | (0xba73a4cf / 0xb207e9ef) + 0x5b400d3c & ~ a2 & 0xd0469e8f < 0x10ec258f ? 1 : 0);  /* 0x100ff691c */
    *(uint64_t *)(frame + 0x2f0) = v17_691c;  /* 0x100ff6920 */
    goto *(0x10ec258f);  /* unresolved indirect jump */  /* 0x100ff6930 */
    *(uint64_t *)(frame + 0x2e0) = ((0x4ee6c570 & ~ 0x4cb8d7b1) < a1 ? 1 : 0);  /* 0x100ff693c */
    goto *(0xed17f456 & t_67d8);  /* unresolved indirect jump */  /* 0x100ff6950 */
    *(uint64_t *)(frame + 0x2d0) = 0;  /* 0x100ff6954 */
    goto *(0x4ee6c570 & ~ 0x4cb8d7b1);  /* unresolved indirect jump */  /* 0x100ff6964 */
    *(uint64_t *)(frame + 0x2c0) = ((a5 + 0xfa377ef) | 0x49280220 & 0xe968f2a6 != 0x26371da2 ? 1 : 0);  /* 0x100ff69b0 */
    goto *(0xed17f456 & t_67d8);  /* unresolved indirect jump */  /* 0x100ff69c0 */
    *(uint64_t *)(frame + 0x330) = (w16 == 0x5e74a73 ? 1 : 0);  /* 0x100ff69d4 */
    goto *((0x4ee6c570 & ~ 0x4cb8d7b1) / a1 msub a1);  /* unresolved indirect jump */  /* 0x100ff69e4 */
    /* 0x100ff6a14: umull x17, w17, w25 */
    *(uint64_t *)(frame + 0x320) = ((0x2820383 | a4) ^ 0x449ae5a6 >> 0x3f == 0x646934be ? 1 : 0);  /* 0x100ff6a30 */
    goto *(0xed17f456 & t_67d8);  /* unresolved indirect jump */  /* 0x100ff6a40 */
    /* 0x100ff6a64: umull x17, w17, w26 */
    *(uint64_t *)(frame + 0x2a0) = ((0x33459ca4 / 0x4b7cb46) >> 0x1 >> 0x36 + a7 - (0x33459ca4 / 0x4b7cb46) >> 0x1 >> 0x36 & a7 | a6 == 0xe9c6eca2 ? 1 : 0);  /* 0x100ff6a8c */
    goto *(0xe9c6eca2);  /* unresolved indirect jump */  /* 0x100ff6a9c */
L_100ff6aa0:;
    uint64_t v17_6adc = (w15 & (0x8681c16e & ~ 0x7449c4d2) | (0x7449c4d2 & ~ 0x8681c16e) ^ 0x760fb4d) | (0x8681c16e & ~ 0x7449c4d2) | (0x7449c4d2 & ~ 0x8681c16e) ^ 0xf89f04b2 & ~ w15;  /* 0x100ff6adc */
    *(uint64_t *)(frame + 0x290) = (v17_6adc == 0x4a0d10b5 ? 1 : 0);  /* 0x100ff6af0 */
    goto *(0x4a0d10b5);  /* unresolved indirect jump */  /* 0x100ff6b00 */
    *(uint64_t *)(frame + 0x280) = ((0x4ee6c570 & ~ 0x4cb8d7b1) & x21 == 0x101e7e628 ? 1 : 0);  /* 0x100ff6b0c */
    goto *(0x4a0d10b5);  /* unresolved indirect jump */  /* 0x100ff6b20 */
    /* 0x100ff6b40: umull x17, w17, w26 */
    *(uint64_t *)(frame + 0x270) = ((0x50d2cc14 / 0x4597cb10) >> 0x3e madd 0x95f445b6 < 0xa7ac20c9 ? 1 : 0);  /* 0x100ff6b6c */
    goto *(0xa7ac20c9);  /* unresolved indirect jump */  /* 0x100ff6b7c */
    *(uint64_t *)(frame + 0x260) = (a3 > 0xca837c3a ? 1 : 0);  /* 0x100ff6b98 */
    goto *(x);  /* unresolved indirect jump */  /* 0x100ff6ba8 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100ff6bb4 */
    goto *(0x2070585e);  /* unresolved indirect jump */  /* 0x100ff6bc4 */
    /* 0x100ff6c08: umull x26, w17, w26 */
    *(uint64_t *)(frame + 0x210) = (0x5dde59f < (0x9a291953 | ~ (0x9aa93f7b | ~ 0xbf3fd957)) ^ 0x11cd8194 + 0x901b7a1f - 0x0 + 0x0 ? 1 : 0);  /* 0x100ff6c28 */
    goto *(0x5dde59f);  /* unresolved indirect jump */  /* 0x100ff6c38 */
    goto L_100ff6aa0;  /* 0x100ff6c3c */
L_100ff6c40:;
    /* 0x100ff6c78: umull x10, w10, w17 */
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x100ff6ca8 */
    goto L_100ff6cc0;  /* dispatch[0] */  /* 0x100ff6cb8 */
    *(uint64_t *)(0x5dde59f + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21) = 0x211b7512;  /* 0x100ff6cbc */
    *(uint64_t *)(0x5dde59f + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21) = 0x211b7512;  /* 0x100ff6d08 */
    *(uint64_t *)(frame + 0x230) = ((w14 + 0x10613ef4b) - (0x10613ef4b & w14) == 0x7cf3a99b ? 1 : 0);  /* 0x100ff6d0c */
    goto *(0x40024109);  /* unresolved indirect jump */  /* 0x100ff6d24 */
L_100ff6d28:;
    /* 0x100ff6d50: umull x17, w17, w26 */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(0x211b7512);  /* 0x100ff6d74 */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21));  /* 0x100ff6d88 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21)) = 0x211b7512;  /* 0x100ff6d94 */
    *(uint64_t *)(frame + 0x200) = ((0xf5feff9f & ~ 0x101e7e5c8) | ~ (0xf5feff9f | ~ 0x101e7e5c8) >> 0x3d + 0x919c7759 < 0x343e909f ? 1 : 0);  /* 0x100ff6d98 */
    goto *(((0xf5feff9f & ~ 0x101e7e5c8) | ~ (0xf5feff9f | ~ 0x101e7e5c8) >> 0x3d + 0x919c7759 < 0x343e909f ? 1 : 0));  /* unresolved indirect jump */  /* 0x100ff6dac */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint64_t *)(0x211b7512)) == 0x0 ? 1 : 0);  /* 0x100ff6dbc */
    if (((*(uint64_t *)(0x211b7512)) == 0x0 ) goto L_100ff73e0;  /* 0x100ff6dcc */
    goto L_100ff6dd0;  /* 0x100ff6dcc */
    uint64_t v8_6e04 = ((*(uint32_t *)((a1 << 0x3) + 0xb54)) + (*(uint32_t *)(0xc7be67da + 0xb58)) | w13 ^ 0x1dc4d9b2 + 0x432cf69 > 0x8718647b ? 1 : 0);  /* 0x100ff6e04 */
    *(uint64_t *)(frame + 0x360) = v8_6e04;  /* 0x100ff6e08 */
    goto *((0x4ee6c570 & ~ 0x4cb8d7b1) & x21);  /* unresolved indirect jump */  /* 0x100ff6e1c */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(*(uint64_t *)(0x211b7512));  /* 0x100ff6e24 */
    *(uint64_t *)(*(uint64_t *)(0x211b7512)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21));  /* 0x100ff6e34 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x4ee6c570 & ~ 0x4cb8d7b1) & x21)) = *(uint64_t *)(0x211b7512);  /* 0x100ff6e40 */
    goto L_100ff6d28;  /* 0x100ff6e44 */
L_100ff6e48:;
    /* 0x100ff6e48: fmov d0, x20 */
    /* 0x100ff6e4c: cnt v0.8b, v0.8b */
    /* 0x100ff6e50: uaddlv h0, v0.8b */
    /* 0x100ff6e54: fmov w9, s0 */
    *(uint64_t *)(frame + 0x420) = ((dispatch_table_101e7e628[((0x0 & ~ 0x211b7512 - 0x211b7512) * 0xa72fc751 < 0xb3310e6c ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100ff6e60 */
    uint64_t v10_6e68 = dispatch_table_101e7e408[((dispatch_table_101e7e628[((0x0 & ~ 0x211b7512 - 0x211b7512) * 0xa72fc751 < 0xb3310e6c ? 1 : 0)]) < 0x2 ? 1 : 0)];  /* 0x100ff6e68 */
    goto *(v10_6e68);  /* unresolved indirect jump */  /* 0x100ff6e70 */
    /* 0x100ff6ebc: eon w17, w15, w16 */
    uint64_t v15_6ec4 = (0x27009c35 | ~ (0xf30931c1 / 0xc887e53d) & 0xd727f2de | (0xf30931c1 / 0xc887e53d) & ~ 0xd727f2de) & ~ (0xf30931c1 / 0xc887e53d) & 0xd727f2de;  /* 0x100ff6ec4 */
    *(uint64_t *)(frame + 0x3e0) = ((v15_6ec4 | 0x8113fcc5) > 0xc9eddf36 ? 1 : 0);  /* 0x100ff6ee4 */
    if (((v15_6ec4 | 0x8113fcc5) > 0xc9eddf36 ) goto L_100ff6ef8;  /* 0x100ff6ef4 */
    goto L_100ff6ef8;  /* 0x100ff6ef4 */
    *(uint64_t *)(frame + 0x3d0) = 0x1;  /* 0x100ff6f58 */
    goto L_100ff6f6c;  /* dispatch[1] */  /* 0x100ff6f68 */
    *(uint64_t *)(frame + 0x3c0) = ((*(uint64_t *)(0x211b7512)) < a1 ? 1 : 0);  /* 0x100ff6f74 */
    if (((*(uint64_t *)(0x211b7512)) < a1 ) goto L_100ff7588;  /* 0x100ff6f84 */
    goto L_100ff6f88;  /* 0x100ff6f84 */
    goto L_100ff7588;  /* 0x100ff6f90 */
L_100ff6f94:;
    *(uint64_t *)(frame + 0x410) = 0x1;  /* 0x100ff6fa8 */
    goto *(0x80086ebc00ff7720);  /* unresolved indirect jump */  /* 0x100ff6fb8 */
L_100ff7014:;
    uint64_t v17_7040 = (0x5d9d9232 & ~ 0x1d7610ce) | (0x1d7610ce & ~ 0x5d9d9232) ^ (0x5d9d9232 & ~ 0x14ad31b8) | (0x14ad31b8 & ~ 0x5d9d9232) | ~ (0x1d7610ce | ~ 0x14ad31b8);  /* 0x100ff7040 */
    /* 0x100ff7048: umull x17, w17, w15 */
    *(uint64_t *)(frame + 0x470) = ((v17_7040 + 0xfba3923b) >> 0x3c & 0x6 < 0x8775bf05 ? 1 : 0);  /* 0x100ff705c */
    if (((v17_7040 + 0xfba3923b) >> 0x3c & 0x6 < 0x8775bf05 ) goto L_100ff7078;  /* 0x100ff706c */
    goto L_100ff7070;  /* 0x100ff706c */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x100ff7074 */
    uint64_t v17_7098 = (0x4db95e22 & ~ (0x6b82aed2 / 0x2249d8ee)) | (0x6b82aed2 / 0x2249d8ee) & ~ 0x4db95e22 & ~ 0xc123924c | ~ (0x4db95e22 & ~ (0x6b82aed2 / 0x2249d8ee)) | (0x6b82aed2 / 0x2249d8ee) & ~ 0x4db95e22 | ~ 0xc123924c;  /* 0x100ff7098 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x100ff70ac */
    *(uint64_t *)(frame + 0x460) = ((v17_7098 & 0x7060479) > 0xf709f033 ? 1 : 0);  /* 0x100ff70b0 */
    if (((v17_7098 & 0x7060479) > 0xf709f033 ) goto L_100ff7070;  /* 0x100ff70c0 */
    goto L_100ff70c4;  /* 0x100ff70c0 */
    *(uint64_t *)(frame + 0x450) = (0x1 == a1 ? 1 : 0);  /* 0x100ff70d8 */
    if ((0x1 == a1 ) goto L_100ff70f0;  /* 0x100ff70e8 */
    goto L_100ff70ec;  /* 0x100ff70e8 */
    goto L_100ff7014;  /* 0x100ff70ec */
L_100ff70f0:;
    *(uint64_t *)(frame + 0x4a0) = 0x1;  /* 0x100ff7158 */
    goto L_100ff716c;  /* dispatch[1] */  /* 0x100ff7168 */
    /* 0x100ff7188: umull x11, w8, w11 */
    *(uint64_t *)(frame + 0x490) = ((0x607ae3c | ~ (0xaec17fe2 & ~ (0x9eac3bdc / 0x8617eca7) - 0x0 + 0x0)) == 0x1e7e9b92 ? 1 : 0);  /* 0x100ff71bc */
    if (((0x607ae3c | ~ (0xaec17fe2 & ~ (0x9eac3bdc / 0x8617eca7) - 0x0 + 0x0)) == 0x1e7e9b92 ) goto L_100ff716c;  /* 0x100ff71cc */
    goto L_100ff71d0;  /* 0x100ff71cc */
    *(uint64_t *)(frame + 0x480) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100ff71d8 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100ff73e0;  /* 0x100ff71e8 */
    goto L_100ff71ec;  /* 0x100ff71e8 */
    uint64_t v16_7244 = (0xdc23af63 / 0xb20fb631) & 0xd0166366 + (0xdc23af63 / 0xb20fb631) | 0xd0166366 & ~ 0x3e6a1a2a * (0x3e6a1a2a & ~ (0xdc23af63 / 0xb20fb631) & 0xd0166366 + (0xdc23af63 / 0xb20fb631) | 0xd0166366);  /* 0x100ff7244 */
    uint64_t v11_7250 = (0xdc23af63 / 0xb20fb631) & 0xd0166366 + (0xdc23af63 / 0xb20fb631) | 0xd0166366 | 0x3e6a1a2a madd (0xdc23af63 / 0xb20fb631) & 0xd0166366 + (0xdc23af63 / 0xb20fb631) | 0xd0166366 & 0x3e6a1a2a;  /* 0x100ff7250 */
    *(uint64_t *)(frame + 0x440) = ((v11_7250 | 0x5d5d00a2) == 0x57aa8afc ? 1 : 0);  /* 0x100ff7270 */
    if (((v11_7250 | 0x5d5d00a2) == 0x57aa8afc ) goto L_100ff74a8;  /* 0x100ff7280 */
    goto L_100ff74a8;  /* 0x100ff7280 */
    *(uint64_t *)(frame + 0x4f0) = ((0x14ad31b8 & ~ 0x5d9d9232) == 0x0 ? 1 : 0);  /* 0x100ff728c */
    if (((0x14ad31b8 & ~ 0x5d9d9232) == 0x0 ) goto L_100ff6fbc;  /* 0x100ff729c */
    goto L_100ff72a0;  /* 0x100ff729c */
    *(uint64_t *)(frame + 0x4e0) = ((0xd1d362af | ~ 0xec05b584f69244 + 0xec05b60bdbf559) | 0xd6a5cbd9 < 0x41cf91c9 ? 1 : 0);  /* 0x100ff72ec */
    if (((0xd1d362af | ~ 0xec05b584f69244 + 0xec05b60bdbf559) | 0xd6a5cbd9 < 0x41cf91c9 ) goto L_100ff7604;  /* 0x100ff72fc */
    goto L_100ff7614;  /* 0x100ff72fc */
    *(uint64_t *)(frame + 0x380) = ((dispatch_table_101e7e3e8[((v11_7250 | 0x5d5d00a2) == 0x57aa8afc ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100ff7308 */
    if (((dispatch_table_101e7e3e8[((v11_7250 | 0x5d5d00a2) == 0x57aa8afc ? 1 : 0)]) == 0x0 ) goto L_100ff73e0;  /* 0x100ff7318 */
    goto L_100ff731c;  /* 0x100ff7318 */
    *(uint64_t *)(frame + 0x360) = 0x1;  /* 0x100ff73c8 */
    goto *(0x8718647b);  /* unresolved indirect jump */  /* 0x100ff73d8 */
    goto L_100ff67dc;  /* 0x100ff73dc */
L_100ff73e0:;
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100ff742c */
    *(uint64_t *)(frame + 0x150) = ((0x20d08697 & ~ 0xa4026f54) madd 0xb5f46d2b + 0x87696833 > 0xae233069 ? 1 : 0);  /* 0x100ff7474 */
    if (((0x20d08697 & ~ 0xa4026f54) madd 0xb5f46d2b + 0x87696833 > 0xae233069 ) goto L_100ff7488;  /* 0x100ff7484 */
    goto L_100ff7450;  /* 0x100ff7484 */
    return 0x99692069;  /* 0x100ff74a4 */
    uint64_t v11_74d8 = (0xae233069 & ~ (0x5ff2dc98 & ~ 0xc6dd6e12 - 0xf9228f22)) | (0x5ff2dc98 & ~ 0xc6dd6e12 - 0xf9228f22) & ~ 0xae233069 + 0x203cf0000;  /* 0x100ff74d8 */
    uint64_t v11_74e0 = (v11_74d8 - (dispatch_table_101e7e648[((0x20d08697 & ~ 0xa4026f54) madd 0xb5f46d2b + 0x87696833 > 0xae233069 ? 1 : 0)])) - 0x101e78000;  /* 0x100ff74e0 */
    *(uint64_t *)(frame + 0x9c0) = (v11_74e0 < 0x50b15260 ? 1 : 0);  /* 0x100ff74f8 */
    if ((v11_74e0 < 0x50b15260 ) goto L_100ff6e48;  /* 0x100ff7508 */
    goto L_100ff74a8;  /* 0x100ff7508 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x101e78000) = 0x87696833;  /* 0x100ff7510 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x101e78000) = 0x87696833;  /* 0x100ff7568 */
    *(uint64_t *)(frame + 0x920) = 0x0;  /* 0x100ff7574 */
    goto L_100ff7514;  /* dispatch[0] */  /* 0x100ff7584 */
L_100ff7588:;
    uint64_t v11_75ec = ((0x3368f492 | ~ 0x38040165 + 0x117fdfd2b) | 0x8e86ab02 madd (0x3368f492 | ~ 0x38040165 + 0x117fdfd2b) & 0x8e86ab02 < 0x4b4454e0 ? 1 : 0);  /* 0x100ff75ec */
    *(uint64_t *)(frame + 0x930) = v11_75ec;  /* 0x100ff75f0 */
    goto *(dispatch_101e7e468[v11_75ec]);  /* table 101e7e468, 64 entries; first: 0x100ff750c, 0x100ff7514, 0x100ff7514, 0x100ff7300, 0x100ff731c, 0x100ff73e0 ... */  /* 0x100ff7600 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7610 */
    /* 0x100ff7638: umull x8, w8, w9 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7668 */
    *(uint64_t *)(frame + 0xa60) = 0x1;  /* 0x100ff766c */
    goto L_100ff6fbc;  /* dispatch[1] */  /* 0x100ff767c */
    uint64_t t_7684 = (uint64_t)__Znwm(0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7684 */
    *(uint64_t *)(a0) = t_7684;  /* 0x100ff7688 */
    uint64_t t_7700 = (uint64_t)__Znwm(0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7700 */
    *(uint64_t *)(a0) = t_7700;  /* 0x100ff7708 */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x100ff770c */
    goto L_100ff7680;  /* dispatch[0] */  /* 0x100ff771c */
    *(uint64_t *)(frame + 0x990) = ((0x382d38bc & ~ 0x101e7e468) << 0x1 - 0x139cadcd4 & 0x4cb08837 < 0x5d9e36b8 ? 1 : 0);  /* 0x100ff776c */
    if (((0x382d38bc & ~ 0x101e7e468) << 0x1 - 0x139cadcd4 & 0x4cb08837 < 0x5d9e36b8 ) goto L_100ff7588;  /* 0x100ff777c */
    goto L_100ff7720;  /* 0x100ff777c */
}

// ---- 0x100ff7780..0x100ff796c (123 insns) ----
uint64_t sub_100ff7780(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t v8_7858;
    uint64_t v8_7960;
L_100ff7780:;
    *(uint64_t *)(frame + 0x74) = 0x101e7e658;  /* 0x100ff77a0 */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(a0 + 0x8);  /* 0x100ff77ac */
    *(uint64_t *)(frame + 0x64) = 0x101e7e668;  /* 0x100ff77b8 */
    *(uint64_t *)(frame + 0x54) = 0x101e78c30;  /* 0x100ff77c4 */
    *(uint64_t *)(frame + 0x50) = 0x507;  /* 0x100ff77cc */
    *(uint64_t *)(frame + 0x44) = 0x101e7e678;  /* 0x100ff77d8 */
    *(uint64_t *)(frame + 0x34) = 0x101e7e688;  /* 0x100ff77e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e7e698;  /* 0x100ff77f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e78c30;  /* 0x100ff77f4 */
    *(uint64_t *)(frame + 0x10) = 0x508;  /* 0x100ff77fc */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff7800 */
    *(uint64_t *)(frame + 0x0) = 0x505;  /* 0x100ff7808 */
    goto *(dispatch_101e7e658[*(uint8_t *)(a0 + 0x8)]);  /* table 101e7e658, 14 entries; first: 0x100ff7814, 0x100ff7880, 0x100ff78cc, 0x100ff789c, 0x100ff7904, 0x100ff7904 ... */  /* 0x100ff7810 */
    /* 0x100ff7848: umull x8, w8, w9 */
    uint64_t v8_7858 = (0x821e14d5 / 0x5dd6a1a0) + (0x821e14d5 / 0x5dd6a1a0) ^ 0x3a1224eb - (0x821e14d5 / 0x5dd6a1a0) & ~ 0x3a1224eb >> 0x3e * 0xa0f6bceb;  /* 0x100ff7858 */
    *(uint64_t *)(frame + 0x40) = (v8_7858 < 0xb336a604 ? 1 : 0);  /* 0x100ff786c */
    if ((v8_7858 < 0xb336a604 ) goto L_100ff7904;  /* 0x100ff787c */
    goto L_100ff7904;  /* 0x100ff787c */
    *(uint64_t *)(frame + 0x60) = (*(uint8_t *)(a1 + 0x27)) >> 0x7;  /* 0x100ff7888 */
    goto *(dispatch_101e7e668[(*(uint8_t *)(a1 + 0x27)) >> 0x7]);  /* table 101e7e668, 12 entries; first: 0x100ff78cc, 0x100ff789c, 0x100ff7904, 0x100ff7904, 0x100ff78b0, 0x100ff7904 ... */  /* 0x100ff7898 */
    __ZdlPvm(*(uint64_t *)(a1 + 0x10), (*(uint64_t *)(a1 + 0x20)) & 0x7fffffffffffffff, a2);  /* 0x100ff78a8 */
    goto L_100ff78cc;  /* 0x100ff78ac */
L_100ff78b0:;
    *(uint64_t *)(frame + 0x20) = (a1 == 0x0 ? 1 : 0);  /* 0x100ff78b8 */
    if ((a1 == 0x0 ) goto L_100ff78f4;  /* 0x100ff78c8 */
    goto L_100ff78cc;  /* 0x100ff78c8 */
L_100ff78cc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100ff78f0;  /* 0x100ff78e8 */
L_100ff78ec:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100ff78ec */
L_100ff78f0:;
    goto L_1018da424;  /* 0x100ff78f0 */
L_100ff78f4:;
    return a1;  /* 0x100ff7900 */
    /* 0x100ff7940: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x170) = ((0xb2b3a432 & ~ 0xc6928c9c) - (0xc6928c9c & ~ 0xb2b3a432) * 0x9a1b45c2 ^ 0x14396c6d >> 0x3d > 0x4d24a49a ? 1 : 0);  /* 0x100ff7958 */
    uint64_t v8_7960 = *(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((0xb2b3a432 & ~ 0xc6928c9c) - (0xc6928c9c & ~ 0xb2b3a432) * 0x9a1b45c2 ^ 0x14396c6d >> 0x3d > 0x4d24a49a ? 1 : 0));  /* 0x100ff7960 */
    goto *(v8_7960);  /* unresolved indirect jump */  /* 0x100ff7968 */
}

// ---- 0x100ff796c..0x100ff7d4c (248 insns) ----
uint64_t sub_100ff796c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_7a28;
    uint64_t t_7a58;
    uint64_t t_7a98;
    uint64_t t_7ad4;
    uint64_t t_7ae8;
    uint64_t t_7b40;
    uint64_t t_7b70;
    uint64_t t_7bb0;
    uint64_t t_7bec;
    uint64_t t_7c00;
    uint64_t v10_7ca0;
    uint64_t v10_7d38;
L_100ff796c:;
    *(uint64_t *)(frame + 0x24) = 0x101e7e6a8;  /* 0x100ff7994 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100ff79e8 */
    *(uint64_t *)(frame + 0x14) = 0x101e7e6b8;  /* 0x100ff79f8 */
    *(uint64_t *)(frame + 0x4) = 0x101e78c30;  /* 0x100ff7a04 */
    *(uint64_t *)(frame + 0x0) = 0x50a;  /* 0x100ff7a0c */
    goto L_100ff7a28;  /* dispatch[0] */  /* 0x100ff7a24 */
    uint64_t t_7a28 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100ff7a28 */
    uint64_t t_7a58 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e778e0, 0x100000000);  /* 0x100ff7a58 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77920, 0x100000000);  /* 0x100ff7a6c */
    /* 0x100ff7a70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082448) = q0;  /* 0x100ff7a74 */
    *(uint64_t *)(0x102082448 + 0x8) = q0;  /* 0x100ff7a74 */
    *(uint64_t *)(0x102082448 + 0x20) = 0x3f800000;  /* 0x100ff7a7c */
    uint64_t t_7a98 = (uint64_t)___cxa_atexit(0x100fe0898, 0x102082448, 0x100000000);  /* 0x100ff7a98 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77960, 0x100000000);  /* 0x100ff7aac */
    /* 0x100ff7ab0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082470) = q0;  /* 0x100ff7ab4 */
    *(uint64_t *)(0x102082470 + 0x8) = q0;  /* 0x100ff7ab4 */
    *(uint64_t *)(0x102082470 + 0x20) = 0x3f800000;  /* 0x100ff7ab8 */
    uint64_t t_7ad4 = (uint64_t)___cxa_atexit(0x100fe09e4, 0x102082470, 0x100000000);  /* 0x100ff7ad4 */
    uint64_t t_7ae8 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e779a0, 0x100000000);  /* 0x100ff7ae8 */
    _objc_autoreleasePoolPop(t_7a28, 0x101e779a0, 0x100000000);  /* 0x100ff7af0 */
    /* 0x100ff7b10: umull x8, w8, w9 */
    uint64_t t_7b40 = (uint64_t)_objc_autoreleasePoolPush(0, 0x101e779a0, 0x100000000);  /* 0x100ff7b40 */
    uint64_t t_7b70 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e778e0, 0x100000000);  /* 0x100ff7b70 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77920, 0x100000000);  /* 0x100ff7b84 */
    /* 0x100ff7b88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082448) = q0;  /* 0x100ff7b8c */
    *(uint64_t *)(0x102082448 + 0x8) = q0;  /* 0x100ff7b8c */
    *(uint64_t *)(0x102082448 + 0x20) = 0x3f800000;  /* 0x100ff7b94 */
    uint64_t t_7bb0 = (uint64_t)___cxa_atexit(0x100fe0898, 0x102082448, 0x100000000);  /* 0x100ff7bb0 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77960, 0x100000000);  /* 0x100ff7bc4 */
    /* 0x100ff7bc8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082470) = q0;  /* 0x100ff7bcc */
    *(uint64_t *)(0x102082470 + 0x8) = q0;  /* 0x100ff7bcc */
    *(uint64_t *)(0x102082470 + 0x20) = 0x3f800000;  /* 0x100ff7bd0 */
    uint64_t t_7bec = (uint64_t)___cxa_atexit(0x100fe09e4, 0x102082470, 0x100000000);  /* 0x100ff7bec */
    uint64_t t_7c00 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e779a0, 0x100000000);  /* 0x100ff7c00 */
    _objc_autoreleasePoolPop(t_7b40, 0x101e779a0, 0x100000000);  /* 0x100ff7c08 */
    *(uint64_t *)(frame + 0x10) = ((0xa60f93bb / 0xd5674f11) >> 0x38 ^ 0x2ce75f59 + 0x52ecc3df < 0x4053848c ? 1 : 0);  /* 0x100ff7c0c */
    if (((0xa60f93bb / 0xd5674f11) >> 0x38 ^ 0x2ce75f59 + 0x52ecc3df < 0x4053848c ) goto L_100ff7af4;  /* 0x100ff7c1c */
    goto L_100ff7c20;  /* 0x100ff7c1c */
    return 0;  /* 0x100ff7c38 */
    *(uint64_t *)(frame + 0x74) = 0x101e817e0;  /* 0x100ff7c50 */
    uint64_t v10_7ca0 = (0x5b7f7b90 / 0x9181d420) & ~ 0x92fa5a3c << 0x1 - (0x5b7f7b90 / 0x9181d420) ^ 0x92fa5a3c | 0x94c204 & 0xa495e704 | ~ (0x5b7f7b90 / 0x9181d420) & ~ 0x92fa5a3c << 0x1 - (0x5b7f7b90 / 0x9181d420) ^ 0x92fa5a3c | ~ 0xa495e704;  /* 0x100ff7ca0 */
    *(uint64_t *)(frame + 0x70) = (v10_7ca0 != 0xe2078fc ? 1 : 0);  /* 0x100ff7cb4 */
    *(uint64_t *)(frame + 0x64) = 0x101e817f0;  /* 0x100ff7cc4 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x100ff7cd0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100ff7cd4 */
    if ((v10_7ca0 != 0xe2078fc ) goto L_100ff7cec;  /* 0x100ff7ce4 */
    goto L_100ff7ce8;  /* 0x100ff7ce4 */
    *(uint64_t *)(frame + 0x60) = ((0xaff77ce7 & ~ (0x773be614 & ~ 0x7dbb6231) | ~ 0x7fbbe635) * 0x5a91a55f == 0x4c2b023c ? 1 : 0);  /* 0x100ff7d30 */
    uint64_t v10_7d38 = dispatch_table_101e817f0[((0xaff77ce7 & ~ (0x773be614 & ~ 0x7dbb6231) | ~ 0x7fbbe635) * 0x5a91a55f == 0x4c2b023c ? 1 : 0)];  /* 0x100ff7d38 */
    goto *(v10_7d38);  /* unresolved indirect jump */  /* 0x100ff7d40 */
    return *(uint64_t *)(0x102082500);  /* 0x100ff7d48 */
}

// ---- 0x100ff7d4c..0x100ffb714 (3698 insns) ----
uint64_t sub_100ff7d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x890];
    uint64_t r_a200;
    uint64_t r_a44c;
    uint64_t r_a82c;
    uint64_t r_a850;
    uint64_t r_a8dc;
    uint64_t r_a8fc;
    uint64_t r_b16c;
    uint64_t r_b298;
    uint64_t r_b324;
    uint64_t r_b628;
    uint64_t r_b6dc;
    uint64_t t_98a0;
    uint64_t t_9c64;
    uint64_t t_9d90;
    uint64_t t_9d98;
    uint64_t t_a30c;
    uint64_t t_a358;
    uint64_t t_a834;
    uint64_t t_a858;
    uint64_t t_a8e4;
    uint64_t t_a904;
    uint64_t t_aaa8;
    uint64_t t_ab38;
    uint64_t t_ab64;
    uint64_t t_b3f8;
    uint64_t t_b60c;
    uint64_t t_b6c0;
    uint64_t v0_8fa4;
    uint64_t v10_a154;
    uint64_t v10_a280;
    uint64_t v10_a568;
    uint64_t v10_ad9c;
    uint64_t v10_b0b0;
    uint64_t v10_b24c;
    uint64_t v10_b5cc;
    uint64_t v11_8424;
    uint64_t v11_a3c0;
    uint64_t v11_a6f8;
    uint64_t v12_a148;
    uint64_t v13_a42c;
    uint64_t v25_9c0c;
    uint64_t v26_b55c;
    uint64_t v27_b6a4;
    uint64_t v8_9750;
    uint64_t v8_97d8;
    uint64_t v8_996c;
    uint64_t v8_9b1c;
    uint64_t v8_9bbc;
    uint64_t v8_9dfc;
    uint64_t v8_9e54;
    uint64_t v8_9f00;
    uint64_t v8_9fb0;
    uint64_t v8_a074;
    uint64_t v8_a7b0;
    uint64_t v8_ab10;
    uint64_t v8_ae70;
    uint64_t v8_b0bc;
    uint64_t v8_b150;
    uint64_t v8_b46c;
    uint64_t v8_b670;
    uint64_t v9_9968;
    uint64_t v9_a068;
    uint64_t v9_a3cc;
L_100ff7d4c:;
    *(uint64_t *)(frame + 0x870) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ff7d80 */
    *(uint64_t *)(frame + 0x868) = 0x101e81800;  /* 0x100ff7d90 */
    *(uint64_t *)(frame + 0x864) = 0x1;  /* 0x100ff7db8 */
    *(uint64_t *)(frame + 0x858) = 0x101e81810;  /* 0x100ff7dbc */
    *(uint64_t *)(frame + 0x848) = 0x101e81820;  /* 0x100ff7dd0 */
    *(uint64_t *)(frame + 0x838) = 0x101e7f800;  /* 0x100ff7dd4 */
    *(uint64_t *)(frame + 0x834) = 0x6;  /* 0x100ff7ddc */
    *(uint64_t *)(frame + 0x828) = 0x101e81830;  /* 0x100ff7de8 */
    *(uint64_t *)(frame + 0x818) = 0x101e81840;  /* 0x100ff7df4 */
    *(uint64_t *)(frame + 0x808) = 0x101e81850;  /* 0x100ff7e00 */
    *(uint64_t *)(frame + 0x7f8) = 0x101e81860;  /* 0x100ff7e0c */
    *(uint64_t *)(frame + 0x7e8) = 0x101e81870;  /* 0x100ff7e18 */
    *(uint64_t *)(frame + 0x7d8) = 0x101e81880;  /* 0x100ff7e24 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e81890;  /* 0x100ff7e30 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e818a0;  /* 0x100ff7e3c */
    *(uint64_t *)(frame + 0x7a8) = 0x101e818b0;  /* 0x100ff7e48 */
    *(uint64_t *)(frame + 0x798) = 0x101e818c0;  /* 0x100ff7e54 */
    *(uint64_t *)(frame + 0x788) = 0x101e818d0;  /* 0x100ff7e60 */
    *(uint64_t *)(frame + 0x778) = 0x101e818e0;  /* 0x100ff7e6c */
    *(uint64_t *)(frame + 0x768) = 0x101e818f0;  /* 0x100ff7e78 */
    *(uint64_t *)(frame + 0x758) = 0x101e81900;  /* 0x100ff7e84 */
    *(uint64_t *)(frame + 0x748) = 0x101e81910;  /* 0x100ff7e90 */
    *(uint64_t *)(frame + 0x738) = 0x101e81920;  /* 0x100ff7e9c */
    *(uint64_t *)(frame + 0x728) = 0x101e81930;  /* 0x100ff7ea8 */
    *(uint64_t *)(frame + 0x718) = 0x101e81940;  /* 0x100ff7eb4 */
    *(uint64_t *)(frame + 0x708) = 0x101e81950;  /* 0x100ff7ec0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e81960;  /* 0x100ff7ecc */
    *(uint64_t *)(frame + 0x6e8) = 0x101e81970;  /* 0x100ff7ed8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e81980;  /* 0x100ff7ee4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101e81990;  /* 0x100ff7ef0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e819a0;  /* 0x100ff7efc */
    *(uint64_t *)(frame + 0x6a8) = 0x101e819b0;  /* 0x100ff7f08 */
    *(uint64_t *)(frame + 0x698) = 0x101e819c0;  /* 0x100ff7f14 */
    *(uint64_t *)(frame + 0x688) = 0x101e819d0;  /* 0x100ff7f20 */
    *(uint64_t *)(frame + 0x678) = 0x101e819e0;  /* 0x100ff7f2c */
    *(uint64_t *)(frame + 0x668) = 0x101e7f800;  /* 0x100ff7f30 */
    *(uint64_t *)(frame + 0x664) = 0x36;  /* 0x100ff7f38 */
    *(uint64_t *)(frame + 0x658) = 0x101e7f800;  /* 0x100ff7f3c */
    *(uint64_t *)(frame + 0x654) = 0x42;  /* 0x100ff7f44 */
    *(uint64_t *)(frame + 0x648) = 0x101e7f800;  /* 0x100ff7f48 */
    *(uint64_t *)(frame + 0x644) = 0x3f;  /* 0x100ff7f50 */
    *(uint64_t *)(frame + 0x638) = 0x101e7f800;  /* 0x100ff7f54 */
    *(uint64_t *)(frame + 0x634) = 0x3c;  /* 0x100ff7f5c */
    *(uint64_t *)(frame + 0x628) = 0x101e7f800;  /* 0x100ff7f60 */
    *(uint64_t *)(frame + 0x624) = 0x39;  /* 0x100ff7f68 */
    *(uint64_t *)(frame + 0x618) = 0x101e7f800;  /* 0x100ff7f6c */
    *(uint64_t *)(frame + 0x614) = 0x39;  /* 0x100ff7f70 */
    *(uint64_t *)(frame + 0x608) = 0x101e819f0;  /* 0x100ff7f7c */
    *(uint64_t *)(frame + 0x5f8) = 0x101e81a00;  /* 0x100ff7f88 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e81a10;  /* 0x100ff7f94 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e81a20;  /* 0x100ff7fa0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e81a30;  /* 0x100ff7fac */
    *(uint64_t *)(frame + 0x5b8) = 0x101e81a40;  /* 0x100ff7fb8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e7f800;  /* 0x100ff7fbc */
    *(uint64_t *)(frame + 0x5a4) = 0x45;  /* 0x100ff7fc4 */
    *(uint64_t *)(frame + 0x598) = 0x101e81a50;  /* 0x100ff7fd0 */
    *(uint64_t *)(frame + 0x588) = 0x101e81a60;  /* 0x100ff7fdc */
    *(uint64_t *)(frame + 0x578) = 0x101e7f800;  /* 0x100ff7fe0 */
    *(uint64_t *)(frame + 0x574) = 0x3c;  /* 0x100ff7fe4 */
    *(uint64_t *)(frame + 0x568) = 0x101e81a70;  /* 0x100ff7ff8 */
    *(uint64_t *)(frame + 0x558) = 0x101e81a80;  /* 0x100ff7ffc */
    *(uint64_t *)(frame + 0x548) = 0x101e7f800;  /* 0x100ff8000 */
    *(uint64_t *)(frame + 0x544) = 0x3f;  /* 0x100ff8004 */
    *(uint64_t *)(frame + 0x538) = 0x101e81a90;  /* 0x100ff8010 */
    *(uint64_t *)(frame + 0x528) = 0x101e81aa0;  /* 0x100ff801c */
    *(uint64_t *)(frame + 0x518) = 0x101e7f800;  /* 0x100ff8020 */
    *(uint64_t *)(frame + 0x514) = 0x42;  /* 0x100ff8024 */
    *(uint64_t *)(frame + 0x508) = 0x101e81ab0;  /* 0x100ff8030 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e81ac0;  /* 0x100ff803c */
    *(uint64_t *)(frame + 0x4e8) = 0x101e81ad0;  /* 0x100ff8048 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e81ae0;  /* 0x100ff8054 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e81af0;  /* 0x100ff8060 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e81b00;  /* 0x100ff806c */
    *(uint64_t *)(frame + 0x4a8) = 0x101e81b10;  /* 0x100ff8078 */
    *(uint64_t *)(frame + 0x498) = 0x101e81b20;  /* 0x100ff8084 */
    *(uint64_t *)(frame + 0x488) = 0x101e81b30;  /* 0x100ff8090 */
    *(uint64_t *)(frame + 0x478) = 0x101e81b40;  /* 0x100ff809c */
    *(uint64_t *)(frame + 0x468) = 0x101e81b50;  /* 0x100ff80a8 */
    *(uint64_t *)(frame + 0x458) = 0x101e81b60;  /* 0x100ff80b4 */
    *(uint64_t *)(frame + 0x448) = 0x101e81b70;  /* 0x100ff80c0 */
    *(uint64_t *)(frame + 0x438) = 0x101e81b80;  /* 0x100ff80cc */
    *(uint64_t *)(frame + 0x428) = 0x101e81b90;  /* 0x100ff80d8 */
    *(uint64_t *)(frame + 0x418) = 0x101e81ba0;  /* 0x100ff80e4 */
    *(uint64_t *)(frame + 0x408) = 0x101e81bb0;  /* 0x100ff80f0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e81bc0;  /* 0x100ff80fc */
    *(uint64_t *)(frame + 0x3e8) = 0x101e81bd0;  /* 0x100ff8108 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e81be0;  /* 0x100ff8114 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e81bf0;  /* 0x100ff8120 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e81c00;  /* 0x100ff812c */
    *(uint64_t *)(frame + 0x3a8) = 0x101e81c10;  /* 0x100ff8138 */
    *(uint64_t *)(frame + 0x398) = 0x101e7f800;  /* 0x100ff813c */
    *(uint64_t *)(frame + 0x394) = 0x5b;  /* 0x100ff8144 */
    *(uint64_t *)(frame + 0x388) = 0x101e81c20;  /* 0x100ff8150 */
    *(uint64_t *)(frame + 0x378) = 0x101e81c30;  /* 0x100ff815c */
    *(uint64_t *)(frame + 0x368) = 0x101e81c40;  /* 0x100ff8168 */
    *(uint64_t *)(frame + 0x358) = 0x101e81c50;  /* 0x100ff8174 */
    *(uint64_t *)(frame + 0x348) = 0x101e81c60;  /* 0x100ff8180 */
    *(uint64_t *)(frame + 0x338) = 0x101e81c70;  /* 0x100ff818c */
    *(uint64_t *)(frame + 0x328) = 0x101e7f800;  /* 0x100ff8190 */
    *(uint64_t *)(frame + 0x324) = 0x50;  /* 0x100ff8198 */
    *(uint64_t *)(frame + 0x318) = 0x101e81c80;  /* 0x100ff81a4 */
    *(uint64_t *)(frame + 0x308) = 0x101e81c90;  /* 0x100ff81b0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e7f800;  /* 0x100ff81b4 */
    *(uint64_t *)(frame + 0x2f4) = 0x65;  /* 0x100ff81bc */
    *(uint64_t *)(frame + 0x2e8) = 0x101e81ca0;  /* 0x100ff81c8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e81cb0;  /* 0x100ff81d4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e81cc0;  /* 0x100ff81e0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e81cd0;  /* 0x100ff81ec */
    *(uint64_t *)(frame + 0x2a8) = 0x101e81ce0;  /* 0x100ff81f8 */
    *(uint64_t *)(frame + 0x298) = 0x101e7f800;  /* 0x100ff81fc */
    *(uint64_t *)(frame + 0x294) = 0x6b;  /* 0x100ff8204 */
    *(uint64_t *)(frame + 0x288) = 0x101e81cf0;  /* 0x100ff8210 */
    *(uint64_t *)(frame + 0x278) = 0x101e81d00;  /* 0x100ff821c */
    *(uint64_t *)(frame + 0x268) = 0x101e81d10;  /* 0x100ff8228 */
    *(uint64_t *)(frame + 0x258) = 0x101e7f800;  /* 0x100ff822c */
    *(uint64_t *)(frame + 0x254) = 0x6f;  /* 0x100ff8234 */
    *(uint64_t *)(frame + 0x248) = 0x101e81d20;  /* 0x100ff8240 */
    *(uint64_t *)(frame + 0x238) = 0x101e81d30;  /* 0x100ff824c */
    *(uint64_t *)(frame + 0x228) = 0x101e7f800;  /* 0x100ff8250 */
    *(uint64_t *)(frame + 0x224) = 0x4;  /* 0x100ff8258 */
    *(uint64_t *)(frame + 0x218) = 0x101e7f800;  /* 0x100ff825c */
    *(uint64_t *)(frame + 0x214) = 0x7;  /* 0x100ff8264 */
    *(uint64_t *)(frame + 0x208) = 0x101e7f800;  /* 0x100ff8268 */
    *(uint64_t *)(frame + 0x204) = 0xa;  /* 0x100ff8270 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e7f800;  /* 0x100ff8274 */
    *(uint64_t *)(frame + 0x1f4) = 0xd;  /* 0x100ff827c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e7f800;  /* 0x100ff8280 */
    *(uint64_t *)(frame + 0x1e4) = 0x11;  /* 0x100ff8288 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e7f800;  /* 0x100ff828c */
    *(uint64_t *)(frame + 0x1d4) = 0x15;  /* 0x100ff8294 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e7f800;  /* 0x100ff8298 */
    *(uint64_t *)(frame + 0x1c4) = 0x18;  /* 0x100ff82a0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e7f800;  /* 0x100ff82a4 */
    *(uint64_t *)(frame + 0x1b4) = 0x1b;  /* 0x100ff82ac */
    *(uint64_t *)(frame + 0x1a8) = 0x101e7f800;  /* 0x100ff82b0 */
    *(uint64_t *)(frame + 0x1a4) = 0x1f;  /* 0x100ff82b8 */
    *(uint64_t *)(frame + 0x198) = 0x101e7f800;  /* 0x100ff82bc */
    *(uint64_t *)(frame + 0x194) = 0x22;  /* 0x100ff82c4 */
    *(uint64_t *)(frame + 0x188) = 0x101e7f800;  /* 0x100ff82c8 */
    *(uint64_t *)(frame + 0x184) = 0x25;  /* 0x100ff82d0 */
    *(uint64_t *)(frame + 0x178) = 0x101e7f800;  /* 0x100ff82d4 */
    *(uint64_t *)(frame + 0x174) = 0x28;  /* 0x100ff82dc */
    *(uint64_t *)(frame + 0x168) = 0x101e7f800;  /* 0x100ff82e0 */
    *(uint64_t *)(frame + 0x164) = 0x31;  /* 0x100ff82e8 */
    *(uint64_t *)(frame + 0x158) = 0x101e7f800;  /* 0x100ff82ec */
    *(uint64_t *)(frame + 0x154) = 0x34;  /* 0x100ff82f4 */
    *(uint64_t *)(frame + 0x148) = 0x101e7f800;  /* 0x100ff82f8 */
    *(uint64_t *)(frame + 0x144) = 0x37;  /* 0x100ff8300 */
    *(uint64_t *)(frame + 0x138) = 0x101e7f800;  /* 0x100ff8304 */
    *(uint64_t *)(frame + 0x134) = 0x3a;  /* 0x100ff830c */
    *(uint64_t *)(frame + 0x128) = 0x101e7f800;  /* 0x100ff8310 */
    *(uint64_t *)(frame + 0x124) = 0x3d;  /* 0x100ff8318 */
    *(uint64_t *)(frame + 0x118) = 0x101e7f800;  /* 0x100ff831c */
    *(uint64_t *)(frame + 0x114) = 0x40;  /* 0x100ff8324 */
    *(uint64_t *)(frame + 0x108) = 0x101e7f800;  /* 0x100ff8328 */
    *(uint64_t *)(frame + 0x104) = 0x43;  /* 0x100ff8330 */
    *(uint64_t *)(frame + 0xf8) = 0x101e7f800;  /* 0x100ff8334 */
    *(uint64_t *)(frame + 0xf4) = 0x46;  /* 0x100ff833c */
    *(uint64_t *)(frame + 0xe8) = 0x101e7f800;  /* 0x100ff8340 */
    *(uint64_t *)(frame + 0xe4) = 0x4a;  /* 0x100ff8348 */
    *(uint64_t *)(frame + 0xd8) = 0x101e7f800;  /* 0x100ff834c */
    *(uint64_t *)(frame + 0xd4) = 0x4e;  /* 0x100ff8354 */
    *(uint64_t *)(frame + 0xc8) = 0x101e7f800;  /* 0x100ff8358 */
    *(uint64_t *)(frame + 0xc4) = 0x51;  /* 0x100ff8360 */
    *(uint64_t *)(frame + 0xb8) = 0x101e7f800;  /* 0x100ff8364 */
    *(uint64_t *)(frame + 0xb4) = 0x55;  /* 0x100ff836c */
    *(uint64_t *)(frame + 0xa8) = 0x101e7f800;  /* 0x100ff8370 */
    *(uint64_t *)(frame + 0xa4) = 0x59;  /* 0x100ff8378 */
    *(uint64_t *)(frame + 0x98) = 0x101e7f800;  /* 0x100ff837c */
    *(uint64_t *)(frame + 0x94) = 0x5c;  /* 0x100ff8384 */
    *(uint64_t *)(frame + 0x88) = 0x101e7f800;  /* 0x100ff8388 */
    *(uint64_t *)(frame + 0x84) = 0x60;  /* 0x100ff8390 */
    *(uint64_t *)(frame + 0x78) = 0x101e7f800;  /* 0x100ff8394 */
    *(uint64_t *)(frame + 0x74) = 0x63;  /* 0x100ff839c */
    *(uint64_t *)(frame + 0x68) = 0x101e7f800;  /* 0x100ff83a0 */
    *(uint64_t *)(frame + 0x64) = 0x66;  /* 0x100ff83a8 */
    *(uint64_t *)(frame + 0x58) = 0x101e7f800;  /* 0x100ff83ac */
    *(uint64_t *)(frame + 0x54) = 0x69;  /* 0x100ff83b4 */
    *(uint64_t *)(frame + 0x48) = 0x101e7f800;  /* 0x100ff83b8 */
    *(uint64_t *)(frame + 0x44) = 0x6c;  /* 0x100ff83c0 */
    *(uint64_t *)(frame + 0x38) = 0x101e7f800;  /* 0x100ff83c4 */
    *(uint64_t *)(frame + 0x34) = 0x70;  /* 0x100ff83cc */
    goto L_100ff83d8;  /* dispatch[1] */  /* 0x100ff83d4 */
    uint64_t v11_8424 = (0xef22db59 & ~ 0x5768c94d - 0x1a76ced6d) + (0xef22db59 & ~ 0x5768c94d - 0x1a76ced6d) & 0x756e3cf0 - 0x756e3cf0 | 0x419f7bab;  /* 0x100ff8424 */
    *(uint64_t *)(frame + 0x854) = ((v11_8424 + 0xda7b23b6) - (v11_8424 & 0xda7b23b6) != 0x750ffeda ? 1 : 0);  /* 0x100ff844c */
    if (((v11_8424 + 0xda7b23b6) - (v11_8424 & 0xda7b23b6) != 0x750ffeda ) goto L_100ff8db8;  /* 0x100ff848c */
    goto L_100ff8490;  /* 0x100ff848c */
    *(uint8_t *)(0x101e7e7a0) = 0xbe & (0xc5 | ~ 0x84);  /* 0x100ff84ac */
    *(uint8_t *)(0x101e7e7a0 + 0x1) = (0x65 & ~ 0x2d) | 0x8 ^ 0x10;  /* 0x100ff84cc */
    *(uint8_t *)(0x101e7e7a0 + 0x2) = (0xcb & ~ 0x6b) | 0x20 ^ 0x8e;  /* 0x100ff84f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x3) = 0x48;  /* 0x100ff8500 */
    *(uint8_t *)(0x101e7e7a0 + 0x4) = 0x55;  /* 0x100ff8510 */
    *(uint8_t *)(0x101e7e7a0 + 0x5) = 0x75;  /* 0x100ff8528 */
    *(uint8_t *)(0x101e7e7a0 + 0x6) = 0x2e;  /* 0x100ff8538 */
    *(uint8_t *)(0x101e7e7a0 + 0x7) = 0x78;  /* 0x100ff8550 */
    *(uint8_t *)(0x101e7e7a0 + 0x8) = 0x68;  /* 0x100ff8560 */
    *(uint8_t *)(0x101e7e7a0 + 0x9) = (0x21 & ~ 0x58) | 0x58;  /* 0x100ff857c */
    *(uint8_t *)(0x101e7e7a0 + 0xa) = 0x73;  /* 0x100ff858c */
    *(uint8_t *)(0x101e7e7a0 + 0xb) = (0x94 & ~ 0x3f) | 0x2b ^ 0xc2;  /* 0x100ff85b0 */
    *(uint8_t *)(0x101e7e7a0 + 0xc) = 0x63;  /* 0x100ff85c0 */
    *(uint8_t *)(0x101e7e7a0 + 0xd) = 0x61;  /* 0x100ff85cc */
    *(uint8_t *)(0x101e7e7a0 + 0xe) = 0x7f;  /* 0x100ff85e0 */
    *(uint8_t *)(0x101e7e7a0 + 0xf) = 0x54;  /* 0x100ff85f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x10) = 0x6f;  /* 0x100ff85fc */
    *(uint8_t *)(0x101e7e7a0 + 0x11) = (0x74 & ~ 0x1) | 0x1;  /* 0x100ff8618 */
    *(uint8_t *)(0x101e7e7a0 + 0x12) = 0x7f;  /* 0x100ff862c */
    *(uint8_t *)(0x101e7e7a0 + 0x13) = 0x90 | (0x27 & ~ 0xb0);  /* 0x100ff864c */
    *(uint8_t *)(0x101e7e7a0 + 0x14) = (0xad & ~ 0x32) | 0x12 ^ 0xcccccccc;  /* 0x100ff866c */
    *(uint8_t *)(0x101e7e7a0 + 0x15) = 0x65;  /* 0x100ff867c */
    *(uint8_t *)(0x101e7e7a0 + 0x16) = 0x6e;  /* 0x100ff8688 */
    *(uint8_t *)(0x101e7e7a0 + 0x17) = 0x64;  /* 0x100ff8698 */
    /* 0x100ff86a8: bfxil w3, w4, #0, #2 */
    *(uint8_t *)(0x101e7e7a0 + 0x18) = 0x98;  /* 0x100ff86b0 */
    *(uint8_t *)(0x101e7e7a0 + 0x19) = 0x72;  /* 0x100ff86c0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1a) = 0x49;  /* 0x100ff86d0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1b) = 0x44;  /* 0x100ff86e0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1c) = 0x2e;  /* 0x100ff86f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1d) = (0xa8 & ~ 0x33) | 0x13 ^ 0xd9;  /* 0x100ff8714 */
    *(uint8_t *)(0x101e7e7a0 + 0x1e) = 0x80 | (0x35 & ~ 0xa5);  /* 0x100ff8734 */
    *(uint8_t *)(0x101e7e7a0 + 0x1f) = 0x6f;  /* 0x100ff8744 */
    *(uint8_t *)(0x101e7e7a0 + 0x20) = 0x74;  /* 0x100ff8750 */
    *(uint8_t *)(0x101e7e7a0 + 0x21) = 0x4d;  /* 0x100ff8760 */
    *(uint8_t *)(0x101e7e7a0 + 0x22) = 0x6f;  /* 0x100ff8778 */
    *(uint8_t *)(0x101e7e7a0 + 0x23) = 0x63;  /* 0x100ff8784 */
    *(uint8_t *)(0x101e7e7a0 + 0x24) = 0x72;  /* 0x100ff8794 */
    *(uint8_t *)(0x101e7e7a0 + 0x25) = (0x21 & ~ 0xaa) | 0x8a ^ 0xe4;  /* 0x100ff87b0 */
    *(uint8_t *)(0x101e7e7a0 + 0x26) = 0x73;  /* 0x100ff87bc */
    *(uint8_t *)(0x101e7e7a0 + 0x27) = 0xffffff65;  /* 0x100ff87c8 */
    *(uint8_t *)(0x101e7e7a0 + 0x28) = 0x50;  /* 0x100ff87e4 */
    *(uint8_t *)(0x101e7e7a0 + 0x29) = 0x6f;  /* 0x100ff87f8 */
    *(uint8_t *)(0x101e7e7a0 + 0x2a) = 0x6e;  /* 0x100ff8808 */
    *(uint8_t *)(0x101e7e7a0 + 0x2b) = 0x64;  /* 0x100ff8818 */
    *(uint8_t *)(0x101e7e7a0 + 0x2c) = 0x73;  /* 0x100ff8824 */
    *(uint8_t *)(0x101e7e7a0 + 0x2d) = (0xba & ~ 0xba) | 0x0;  /* 0x100ff8840 */
    *(uint8_t *)(0x101e7e740) = 0xff & (0xac | ~ 0xed);  /* 0x100ff8860 */
    *(uint8_t *)(0x101e7e740 + 0x1) = 0x58;  /* 0x100ff886c */
    *(uint8_t *)(0x101e7e740 + 0x2) = 0x2f;  /* 0x100ff8884 */
    *(uint8_t *)(0x101e7e740 + 0x3) = (0xa6 & ~ 0xee) | 0x48;  /* 0x100ff88a0 */
    *(uint8_t *)(0x101e7e740 + 0x4) = 0x5d;  /* 0x100ff88b8 */
    *(uint8_t *)(0x101e7e740 + 0x5) = (0x49 & ~ 0xd) | 0x4;  /* 0x100ff88d0 */
    *(uint8_t *)(0x101e7e740 + 0x6) = 0x2e;  /* 0x100ff88e4 */
    *(uint8_t *)(0x101e7e740 + 0x7) = 0x50;  /* 0x100ff88f4 */
    *(uint8_t *)(0x101e7e740 + 0x8) = 0x68;  /* 0x100ff8900 */
    *(uint8_t *)(0x101e7e740 + 0x9) = 0xbbbbbb79;  /* 0x100ff890c */
    *(uint8_t *)(0x101e7e740 + 0xa) = (0xa & ~ 0x79) | 0x71;  /* 0x100ff8928 */
    *(uint8_t *)(0x101e7e740 + 0xb) = 0x69;  /* 0x100ff8930 */
    *(uint8_t *)(0x101e7e740 + 0xc) = 0xffffff63;  /* 0x100ff893c */
    *(uint8_t *)(0x101e7e740 + 0xd) = 0xffffff61;  /* 0x100ff8948 */
    *(uint8_t *)(0x101e7e740 + 0xe) = 0xd7;  /* 0x100ff8964 */
    *(uint8_t *)(0x101e7e740 + 0xf) = 0xffffff54;  /* 0x100ff8970 */
    *(uint8_t *)(0x101e7e740 + 0x10) = 0xffffffffffffffff;  /* 0x100ff8984 */
    *(uint8_t *)(0x101e7e740 + 0x11) = 0x75;  /* 0x100ff8994 */
    *(uint8_t *)(0x101e7e740 + 0x12) = 0xa4;  /* 0x100ff89ac */
    *(uint8_t *)(0x101e7e740 + 0x13) = 0x68;  /* 0x100ff89bc */
    *(uint8_t *)(0x101e7e740 + 0x14) = 0x53;  /* 0x100ff89cc */
    *(uint8_t *)(0x101e7e740 + 0x15) = 0x65;  /* 0x100ff89dc */
    *(uint8_t *)(0x101e7e740 + 0x16) = 0x6e;  /* 0x100ff89ec */
    *(uint8_t *)(0x101e7e740 + 0x17) = 0x64;  /* 0x100ff89fc */
    *(uint8_t *)(0x101e7e740 + 0x18) = (0x5 & ~ 0x60) | 0x60;  /* 0x100ff8a18 */
    *(uint8_t *)(0x101e7e740 + 0x19) = 0x7a;  /* 0x100ff8a30 */
    *(uint8_t *)(0x101e7e740 + 0x1a) = (0x94 & ~ 0xdd) | 0x49;  /* 0x100ff8a44 */
    /* 0x100ff8a50: bfxil w24, w21, #0, #6 */
    *(uint8_t *)(0x101e7e740 + 0x1b) = 0x84;  /* 0x100ff8a54 */
    *(uint8_t *)(0x101e7e740 + 0x1c) = (0xae & ~ 0x80) | 0x0;  /* 0x100ff8a70 */
    *(uint8_t *)(0x101e7e740 + 0x1d) = 0x42;  /* 0x100ff8a7c */
    *(uint8_t *)(0x101e7e740 + 0x1e) = 0x6f;  /* 0x100ff8a8c */
    *(uint8_t *)(0x101e7e740 + 0x1f) = 0x6f;  /* 0x100ff8aa0 */
    *(uint8_t *)(0x101e7e740 + 0x20) = 0x74;  /* 0x100ff8ab0 */
    *(uint8_t *)(0x101e7e740 + 0x21) = (0xa2 & ~ 0xf1) | 0x51;  /* 0x100ff8ac8 */
    *(uint8_t *)(0x101e7e740 + 0x22) = 0x65;  /* 0x100ff8ad4 */
    *(uint8_t *)(0x101e7e740 + 0x23) = 0x7b;  /* 0x100ff8af0 */
    *(uint8_t *)(0x101e7e740 + 0x24) = 0x6f;  /* 0x100ff8afc */
    *(uint8_t *)(0x101e7e740 + 0x25) = 0x6e;  /* 0x100ff8b08 */
    *(uint8_t *)(0x101e7e740 + 0x26) = 0x64;  /* 0x100ff8b14 */
    *(uint8_t *)(0x101e7e740 + 0x27) = 0x73;  /* 0x100ff8b20 */
    *(uint8_t *)(0x101e7e740 + 0x28) = (0x3d & ~ 0x3d) | 0x0;  /* 0x100ff8b38 */
    *(uint8_t *)(0x101e7e6f0) = 0xffffffffffffffc3;  /* 0x100ff8b4c */
    *(uint8_t *)(0x101e7e6f0 + 0x1) = 0x58;  /* 0x100ff8b5c */
    *(uint8_t *)(0x101e7e6f0 + 0x2) = 0x2f;  /* 0x100ff8b74 */
    *(uint8_t *)(0x101e7e6f0 + 0x3) = 0x48;  /* 0x100ff8b80 */
    *(uint8_t *)(0x101e7e6f0 + 0x4) = 0x55;  /* 0x100ff8b90 */
    *(uint8_t *)(0x101e7e6f0 + 0x5) = 0x44;  /* 0x100ff8b9c */
    *(uint8_t *)(0x101e7e6f0 + 0x6) = 0x95;  /* 0x100ff8bb8 */
    *(uint8_t *)(0x101e7e6f0 + 0x7) = 0xffffff50;  /* 0x100ff8bdc */
    *(uint8_t *)(0x101e7e6f0 + 0x8) = 0xbbbbbb68;  /* 0x100ff8bf4 */
    *(uint8_t *)(0x101e7e6f0 + 0x9) = (0x48 & ~ 0x31) | 0x31;  /* 0x100ff8c0c */
    *(uint8_t *)(0x101e7e6f0 + 0xa) = 0x6b;  /* 0x100ff8c24 */
    *(uint8_t *)(0x101e7e6f0 + 0xb) = 0x94;  /* 0x100ff8c30 */
    *(uint8_t *)(0x101e7e6f0 + 0xc) = (0xb & ~ 0xd) | 0x4 ^ 0x65;  /* 0x100ff8c5c */
    *(uint8_t *)(0x101e7e6f0 + 0xd) = 0x7b;  /* 0x100ff8c64 */
    *(uint8_t *)(0x101e7e6f0 + 0xe) = 0x6c;  /* 0x100ff8c7c */
    *(uint8_t *)(0x101e7e6f0 + 0xf) = 0x56;  /* 0x100ff8c94 */
    *(uint8_t *)(0x101e7e6f0 + 0x10) = (0xa3 | ~ 0x33) & 0x7f;  /* 0x100ff8ca0 */
    *(uint8_t *)(0x101e7e6f0 + 0x11) = (0xaf & ~ 0xda) | 0x50;  /* 0x100ff8cc8 */
    *(uint8_t *)(0x101e7e6f0 + 0x12) = (0x6c & ~ 0xf) | 0x3;  /* 0x100ff8ccc */
    *(uint8_t *)(0x101e7e6f0 + 0x13) = 0x6b;  /* 0x100ff8cfc */
    *(uint8_t *)(0x101e7e6f0 + 0x14) = 0x53;  /* 0x100ff8d08 */
    *(uint8_t *)(0x101e7e6f0 + 0x15) = 0x65;  /* 0x100ff8d20 */
    *(uint8_t *)(0x101e7e6f0 + 0x16) = (0x96 & ~ 0x96) | 0x0 ^ 0x6e;  /* 0x100ff8d38 */
    *(uint8_t *)(0x101e7e6f0 + 0x17) = (0x92 & ~ 0xf6) | 0x64;  /* 0x100ff8d50 */
    *(uint8_t *)(0x101e7e6f0 + 0x18) = (0xca & ~ 0xaf) | 0x25;  /* 0x100ff8d68 */
    *(uint8_t *)(0x101e7e6f0 + 0x19) = (0x6e | ~ 0xe3) & 0xf3;  /* 0x100ff8d80 */
    *(uint8_t *)(0x101e7e6f0 + 0x1a) = (0x46 & ~ 0xf) | 0x9;  /* 0x100ff8d8c */
    *(uint8_t *)(0x101e7e6f0 + 0x1b) = (0x2e & ~ 0x6a) | 0x40;  /* 0x100ff8da4 */
    *(uint8_t *)(0x101e7e6f0 + 0x1c) = 0xc6 | (0x39 & ~ 0xc6);  /* 0x100ff8db4 */
    *(uint8_t *)(0x101e7e7a0) = 0xd8;  /* 0x100ff8de4 */
    *(uint8_t *)(0x101e7e7a0 + 0x1) = 0x7d;  /* 0x100ff8dfc */
    *(uint8_t *)(0x101e7e7a0 + 0x2) = 0x6f;  /* 0x100ff8e14 */
    *(uint8_t *)(0x101e7e7a0 + 0x3) = 0x12 | (0xe5 & ~ 0x52);  /* 0x100ff8e34 */
    *(uint8_t *)(0x101e7e7a0 + 0x4) = 0xa0 | (0x4f & ~ 0xe5);  /* 0x100ff8e54 */
    *(uint8_t *)(0x101e7e7a0 + 0x5) = 0x44;  /* 0x100ff8e64 */
    *(uint8_t *)(0x101e7e7a0 + 0x6) = 0x7f;  /* 0x100ff8e78 */
    *(uint8_t *)(0x101e7e7a0 + 0x7) = (0x68 & ~ 0x38) | 0x10;  /* 0x100ff8e94 */
    *(uint8_t *)(0x101e7e7a0 + 0x8) = 0x68;  /* 0x100ff8ea4 */
    *(uint8_t *)(0x101e7e7a0 + 0x9) = 0x79;  /* 0x100ff8eb4 */
    *(uint8_t *)(0x101e7e7a0 + 0xa) = (0x4e & ~ 0x3d) | 0x31;  /* 0x100ff8ed0 */
    *(uint8_t *)(0x101e7e7a0 + 0xb) = 0x69;  /* 0x100ff8ee0 */
    *(uint8_t *)(0x101e7e7a0 + 0xc) = 0x63;  /* 0x100ff8ef4 */
    *(uint8_t *)(0x101e7e7a0 + 0xd) = 0x61;  /* 0x100ff8f08 */
    *(uint8_t *)(0x101e7e7a0 + 0xe) = (0xdb & ~ 0x57) | 0x4 ^ 0xe0;  /* 0x100ff8f28 */
    *(uint8_t *)(0x101e7e7a0 + 0xf) = 0x54;  /* 0x100ff8f40 */
    *(uint8_t *)(0x101e7e7a0 + 0x10) = 0x6f;  /* 0x100ff8f58 */
    *(uint8_t *)(0x101e7e7a0 + 0x11) = 0x75;  /* 0x100ff8f6c */
    *(uint8_t *)(0x101e7e7a0 + 0x12) = 0x7f;  /* 0x100ff8f80 */
    *(uint8_t *)(0x101e7e7a0 + 0x13) = (0xd8 & ~ 0xb0) | 0x20;  /* 0x100ff8f9c */
    uint64_t v0_8fa4 = (0xecbdead8 & ~ 0x15ac15e1b) | (0x15ac15e1b & ~ 0xecbdead8) | ~ 0xb98078fb & ~ (0xecbdead8 & ~ 0x15ac15e1b) | (0x15ac15e1b & ~ 0xecbdead8) & ~ 0xb98078fb;  /* 0x100ff8fa4 */
    *(uint8_t *)(0x101e7e7a0 + 0x14) = 0x53;  /* 0x100ff8fb4 */
    *(uint8_t *)(0x101e7e7a0 + 0x15) = 0x65;  /* 0x100ff8fd0 */
    *(uint8_t *)(0x101e7e7a0 + 0x16) = 0x7e;  /* 0x100ff8fe4 */
    *(uint8_t *)(0x101e7e7a0 + 0x17) = 0x64;  /* 0x100ff8ff8 */
    *(uint8_t *)(0x101e7e7a0 + 0x18) = 0x65;  /* 0x100ff9004 */
    *(uint8_t *)(0x101e7e7a0 + 0x19) = 0x72;  /* 0x100ff9014 */
    *(uint8_t *)(0x101e7e7a0 + 0x1a) = 0xb2 | (0xd & ~ 0xbb);  /* 0x100ff9034 */
    *(uint8_t *)(0x101e7e7a0 + 0x1b) = 0x55;  /* 0x100ff904c */
    *(uint8_t *)(0x101e7e7a0 + 0x1c) = 0x2e;  /* 0x100ff905c */
    *(uint8_t *)(0x101e7e7a0 + 0x1d) = 0x42;  /* 0x100ff906c */
    *(uint8_t *)(0x101e7e7a0 + 0x1e) = 0x6f;  /* 0x100ff907c */
    *(uint8_t *)(0x101e7e7a0 + 0x1f) = 0x10 | (0xe8 & ~ 0x78);  /* 0x100ff909c */
    *(uint8_t *)(0x101e7e7a0 + 0x20) = 0x74;  /* 0x100ff90a8 */
    *(uint8_t *)(0x101e7e7a0 + 0x21) = 0x4d;  /* 0x100ff90b8 */
    *(uint8_t *)(0x101e7e7a0 + 0x22) = (0x26 & ~ 0x4f) | 0x49;  /* 0x100ff90d4 */
    *(uint8_t *)(0x101e7e7a0 + 0x23) = 0x63;  /* 0x100ff90e0 */
    *(uint8_t *)(0x101e7e7a0 + 0x24) = 0x72;  /* 0x100ff90f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x25) = (0xc5 & ~ 0xaa) | 0x2a;  /* 0x100ff910c */
    *(uint8_t *)(0x101e7e7a0 + 0x26) = 0x73;  /* 0x100ff9118 */
    /* 0x100ff9128: bfxil w20, w21, #0, #7 */
    *(uint8_t *)(0x101e7e7a0 + 0x27) = 0x4;  /* 0x100ff9134 */
    *(uint8_t *)(0x101e7e7a0 + 0x28) = 0x33333363;  /* 0x100ff9140 */
    *(uint8_t *)(0x101e7e7a0 + 0x29) = (0x7a & ~ 0xe3) | 0x81 ^ 0xf6;  /* 0x100ff9164 */
    *(uint8_t *)(0x101e7e7a0 + 0x2a) = 0x6e;  /* 0x100ff9174 */
    *(uint8_t *)(0x101e7e7a0 + 0x2b) = 0x64;  /* 0x100ff9184 */
    *(uint8_t *)(0x101e7e7a0 + 0x2c) = 0x73;  /* 0x100ff9190 */
    *(uint8_t *)(0x101e7e7a0 + 0x2d) = 0x0;  /* 0x100ff91a0 */
    *(uint8_t *)(0x101e7e740) = 0x41;  /* 0x100ff91b0 */
    *(uint8_t *)(0x101e7e740 + 0x1) = 0x58;  /* 0x100ff91bc */
    *(uint8_t *)(0x101e7e740 + 0x2) = 0x2e;  /* 0x100ff91cc */
    *(uint8_t *)(0x101e7e740 + 0x3) = 0x48;  /* 0x100ff91dc */
    *(uint8_t *)(0x101e7e740 + 0x4) = 0x5d;  /* 0x100ff91f4 */
    *(uint8_t *)(0x101e7e740 + 0x5) = 0x44;  /* 0x100ff9200 */
    *(uint8_t *)(0x101e7e740 + 0x6) = 0x8888882e;  /* 0x100ff920c */
    *(uint8_t *)(0x101e7e740 + 0x7) = 0x50;  /* 0x100ff9218 */
    *(uint8_t *)(0x101e7e740 + 0x8) = 0x6d;  /* 0x100ff922c */
    *(uint8_t *)(0x101e7e740 + 0x9) = 0xbbbbbb79;  /* 0x100ff9238 */
    *(uint8_t *)(0x101e7e740 + 0xa) = 0x73;  /* 0x100ff9248 */
    *(uint8_t *)(0x101e7e740 + 0xb) = 0x69;  /* 0x100ff9250 */
    *(uint8_t *)(0x101e7e740 + 0xc) = 0xffffff63;  /* 0x100ff925c */
    *(uint8_t *)(0x101e7e740 + 0xd) = 0xffffff61;  /* 0x100ff9268 */
    *(uint8_t *)(0x101e7e740 + 0xe) = 0xbbbbbb6c;  /* 0x100ff9274 */
    *(uint8_t *)(0x101e7e740 + 0xf) = 0x93;  /* 0x100ff928c */
    *(uint8_t *)(0x101e7e740 + 0x10) = 0xbbbbbb6f;  /* 0x100ff9298 */
    *(uint8_t *)(0x101e7e740 + 0x11) = 0x75;  /* 0x100ff92ac */
    *(uint8_t *)(0x101e7e740 + 0x12) = 0xa4;  /* 0x100ff92c4 */
    *(uint8_t *)(0x101e7e740 + 0x13) = 0x68;  /* 0x100ff92d0 */
    *(uint8_t *)(0x101e7e740 + 0x14) = 0x53;  /* 0x100ff92e0 */
    *(uint8_t *)(0x101e7e740 + 0x15) = 0x65;  /* 0x100ff92f0 */
    *(uint8_t *)(0x101e7e740 + 0x16) = (0x63 & ~ 0xd) | 0xc;  /* 0x100ff930c */
    *(uint8_t *)(0x101e7e740 + 0x17) = (0x23 & ~ 0x47) | 0x44;  /* 0x100ff9328 */
    *(uint8_t *)(0x101e7e740 + 0x18) = 0x65;  /* 0x100ff9338 */
    *(uint8_t *)(0x101e7e740 + 0x19) = 0x72;  /* 0x100ff9348 */
    *(uint8_t *)(0x101e7e740 + 0x1a) = 0x49;  /* 0x100ff9358 */
    *(uint8_t *)(0x101e7e740 + 0x1b) = 0x44;  /* 0x100ff936c */
    *(uint8_t *)(0x101e7e740 + 0x1c) = (0x3b & ~ 0x80) | 0x80 ^ 0x95;  /* 0x100ff9390 */
    *(uint8_t *)(0x101e7e740 + 0x1d) = 0x42;  /* 0x100ff939c */
    *(uint8_t *)(0x101e7e740 + 0x1e) = 0x6f;  /* 0x100ff93b4 */
    *(uint8_t *)(0x101e7e740 + 0x1f) = 0x6f;  /* 0x100ff93c4 */
    *(uint8_t *)(0x101e7e740 + 0x20) = (0x13 & ~ 0x67) | 0x64;  /* 0x100ff93dc */
    *(uint8_t *)(0x101e7e740 + 0x21) = 0x53;  /* 0x100ff93ec */
    *(uint8_t *)(0x101e7e740 + 0x22) = (0x94 & ~ 0xf1) | 0x61;  /* 0x100ff9404 */
    *(uint8_t *)(0x101e7e740 + 0x23) = 0x63;  /* 0x100ff9410 */
    *(uint8_t *)(0x101e7e740 + 0x24) = 0x6f;  /* 0x100ff941c */
    *(uint8_t *)(0x101e7e740 + 0x25) = 0x6e;  /* 0x100ff9428 */
    *(uint8_t *)(0x101e7e740 + 0x26) = 0x64;  /* 0x100ff9434 */
    *(uint8_t *)(0x101e7e740 + 0x27) = 0x77;  /* 0x100ff944c */
    *(uint8_t *)(0x101e7e740 + 0x28) = 0x0;  /* 0x100ff945c */
    *(uint8_t *)(0x101e7e6f0) = 0xffffff41;  /* 0x100ff9468 */
    *(uint8_t *)(0x101e7e6f0 + 0x1) = (0xbe | ~ 0x19) & 0x59;  /* 0x100ff9484 */
    /* 0x100ff9494: bfxil w25, w22, #0, #1 */
    *(uint8_t *)(0x101e7e6f0 + 0x2) = (0xfe & ~ 0x1) ^ 0xd1;  /* 0x100ff94a0 */
    /* 0x100ff94ac: bfxil w22, w25, #0, #2 */
    *(uint8_t *)(0x101e7e6f0 + 0x3) = 0x4b;  /* 0x100ff94b0 */
    *(uint8_t *)(0x101e7e6f0 + 0x4) = 0x55;  /* 0x100ff94bc */
    *(uint8_t *)(0x101e7e6f0 + 0x5) = 0x44;  /* 0x100ff94c8 */
    *(uint8_t *)(0x101e7e6f0 + 0x6) = 0x95;  /* 0x100ff94e4 */
    *(uint8_t *)(0x101e7e6f0 + 0x7) = 0xffffff50;  /* 0x100ff94f0 */
    *(uint8_t *)(0x101e7e6f0 + 0x8) = 0xbbbbbb68;  /* 0x100ff94fc */
    *(uint8_t *)(0x101e7e6f0 + 0x9) = 0x79;  /* 0x100ff950c */
    *(uint8_t *)(0x101e7e6f0 + 0xa) = 0x73;  /* 0x100ff9518 */
    *(uint8_t *)(0x101e7e6f0 + 0xb) = (0x13 & ~ 0x94) | 0x84 ^ 0xeeeeeeee;  /* 0x100ff9530 */
    *(uint8_t *)(0x101e7e6f0 + 0xc) = 0x63;  /* 0x100ff9540 */
    *(uint8_t *)(0x101e7e6f0 + 0xd) = 0x61;  /* 0x100ff954c */
    *(uint8_t *)(0x101e7e6f0 + 0xe) = 0x6c;  /* 0x100ff9558 */
    *(uint8_t *)(0x101e7e6f0 + 0xf) = 0x54;  /* 0x100ff9564 */
    *(uint8_t *)(0x101e7e6f0 + 0x10) = 0x6f;  /* 0x100ff9570 */
    *(uint8_t *)(0x101e7e6f0 + 0x11) = (0xaf & ~ 0xda) | 0x50;  /* 0x100ff958c */
    *(uint8_t *)(0x101e7e6f0 + 0x12) = 0x63;  /* 0x100ff959c */
    *(uint8_t *)(0x101e7e6f0 + 0x13) = 0x68;  /* 0x100ff95a8 */
    *(uint8_t *)(0x101e7e6f0 + 0x14) = 0xec & (0x9b | ~ 0xc8);  /* 0x100ff95c8 */
    *(uint8_t *)(0x101e7e6f0 + 0x15) = (0x26 & ~ 0x43) | 0x41;  /* 0x100ff95dc */
    *(uint8_t *)(0x101e7e6f0 + 0x16) = 0x7e;  /* 0x100ff95f0 */
    *(uint8_t *)(0x101e7e6f0 + 0x17) = (0x4c & ~ 0xf6) | 0xb2 ^ 0xde;  /* 0x100ff9614 */
    *(uint8_t *)(0x101e7e6f0 + 0x18) = (0xca & ~ 0xaf) | 0x25;  /* 0x100ff9628 */
    *(uint8_t *)(0x101e7e6f0 + 0x19) = (0x6e | ~ 0xe3) & 0xf3;  /* 0x100ff9640 */
    *(uint8_t *)(0x101e7e6f0 + 0x1a) = (0x46 & ~ 0xf) | 0x9;  /* 0x100ff965c */
    *(uint8_t *)(0x101e7e6f0 + 0x1b) = 0x44;  /* 0x100ff966c */
    *(uint8_t *)(0x101e7e6f0 + 0x1c) = (0x58 & ~ 0xc6) | 0x86 ^ 0x9e;  /* 0x100ff9690 */
    *(uint64_t *)(frame + 0x844) = (v0_8fa4 == 0x7b25431c ? 1 : 0);  /* 0x100ff9694 */
    if ((v0_8fa4 == 0x7b25431c ) goto L_100ff8db8;  /* 0x100ff96a4 */
    goto L_100ff96a8;  /* 0x100ff96a4 */
    *(uint64_t *)(frame + 0x824) = ((0x50517ad7 & ~ 0xd49bff73) | 0x7b386e3a < 0x7ed79525 ? 1 : 0);  /* 0x100ff96f4 */
    if (((0x50517ad7 & ~ 0xd49bff73) | 0x7b386e3a < 0x7ed79525 ) goto L_100ffabb8;  /* 0x100ff970c */
    goto L_100ffab8c;  /* 0x100ff970c */
    /* 0x100ff9724: ccmp x8, #0, #4, ne */
    uint64_t v8_9750 = ((*(uint64_t *)(0x101931000 + 0x160)) == 0x0 ? 0 : ((*(uint64_t *)(0x101931000 + 0x158)) == 0x0 ? 1 : 0) ^ 0x1) csinc 0 cinc ne;  /* 0x100ff9750 */
    *(uint64_t *)(frame + 0x4b4) = (v8_9750 + 0x1) & 0x1;  /* 0x100ff975c */
    goto *(dispatch_101e81b00[(v8_9750 + 0x1) & 0x1]);  /* table 101e81b00, 64 entries; first: 0x100ffa74c, 0x100ff9774, 0x100ff9808, 0x100ff9810, 0x100ff9878, 0x100ff9810 ... */  /* 0x100ff9770 */
    uint64_t v8_97d8 = (0xf3a325d6 & ~ (0xc9e6abb5 & ~ 0xb6806104) | 0x6004166a madd (0xc9e6abb5 & ~ 0xb6806104) & 0x6004166a) + 0xae31b2e2 + (0xc9e6abb5 & ~ 0xb6806104) | 0x6004166a madd (0xc9e6abb5 & ~ 0xb6806104) & 0x6004166a & ~ 0xf3a325d6;  /* 0x100ff97d8 */
    *(uint64_t *)(frame + 0x4a4) = (v8_97d8 > 0xff937c0 ? 1 : 0);  /* 0x100ff97ec */
    if ((v8_97d8 > 0xff937c0 ) goto L_100ff9810;  /* 0x100ff9804 */
    goto L_100ff9808;  /* 0x100ff9804 */
    _IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x101930000), 0x9e, 0xa7);  /* 0x100ff980c */
    _IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x101930000), 0x9e, 0xa7);  /* 0x100ff9860 */
    *(uint64_t *)(frame + 0x494) = ((0x13cff8ff5 & ~ (0x1146e0eb1 & ~ 0x28db8345)) > 0xe8e94cd0 ? 1 : 0);  /* 0x100ff9864 */
    if (((0x13cff8ff5 & ~ (0x1146e0eb1 & ~ 0x28db8345)) > 0xe8e94cd0 ) goto L_100ff9810;  /* 0x100ff9874 */
    goto L_100ff9878;  /* 0x100ff9874 */
    *(uint64_t *)(frame + 0x484) = (0 == 0x0 ? 1 : 0);  /* 0x100ff9884 */
    if ((0 == 0x0 ) goto L_100ffa74c;  /* 0x100ff9894 */
    goto L_100ff9898;  /* 0x100ff9894 */
    *(uint64_t *)(0x50) = 0;  /* 0x100ff9898 */
    uint64_t t_98a0 = (uint64_t)_IOHIDEventSystemClientCopyServices(0, 0x9e, 0xa7);  /* 0x100ff98a0 */
    *(uint64_t *)(frame + 0x474) = (t_98a0 == 0x0 ? 1 : 0);  /* 0x100ff98ac */
    if ((t_98a0 == 0x0 ) goto L_100ff9ae0;  /* 0x100ff98bc */
    goto L_100ff98c0;  /* 0x100ff98bc */
    *(uint64_t *)(frame + 0x464) = 0x0;  /* 0x100ff9920 */
    goto L_100ff9934;  /* dispatch[0] */  /* 0x100ff9930 */
    _CFArrayGetCount(t_98a0, 0x9e, 0xa7);  /* 0x100ff9938 */
    uint64_t v9_9968 = 0xb1e03bac | ~ (0xe29fdb17 | ~ 0x5fccb070) & ~ 0x428c9010 | ~ 0xf7816dff & (0xf7816dff | ~ (0xe29fdb17 | ~ 0x5fccb070) & ~ 0x428c9010);  /* 0x100ff9968 */
    uint64_t v8_996c = (0xe29fdb17 | ~ 0x5fccb070) & ~ 0x428c9010 | ~ 0xf7816dff & (0xf7816dff | ~ (0xe29fdb17 | ~ 0x5fccb070) & ~ 0x428c9010) + v9_9968;  /* 0x100ff996c */
    _CFArrayGetCount(t_98a0, 0x9e, 0xa7);  /* 0x100ff9994 */
    *(uint64_t *)(frame + 0x454) = ((v8_996c + 0x1) & 0x7d532367 != 0x8338912d ? 1 : 0);  /* 0x100ff9998 */
    if (((v8_996c + 0x1) & 0x7d532367 != 0x8338912d ) goto L_100ff99ac;  /* 0x100ff99a8 */
    goto L_100ff993c;  /* 0x100ff99a8 */
    *(uint64_t *)(frame + 0x444) = (0 > 0x0 ? 1 : 0);  /* 0x100ff99d8 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100ff99e4 */
    if ((0 > 0x0 ) goto L_100ff9b54;  /* 0x100ff99ec */
    goto L_100ff99f0;  /* 0x100ff99ec */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x100ff9a50 */
    goto L_100ff9a78;  /* dispatch[1] */  /* 0x100ff9a6c */
    _CFRelease(t_98a0, 0x9e, 0xa7);  /* 0x100ff9a74 */
    /* 0x100ff9aa0: umull x8, w8, w9 */
    _CFRelease(t_98a0, 0x9e, 0xa7);  /* 0x100ff9ac8 */
    *(uint64_t *)(frame + 0x304) = 0x0;  /* 0x100ff9acc */
    goto L_100ff9ae0;  /* dispatch[0] */  /* 0x100ff9adc */
    uint64_t v8_9b1c = (0xd421da5d | ~ 0xffffffffafd82620 + 0xffffffffafd82620) + 0x1 + (0xb0754885 | ~ (0xd421da5d | ~ 0xffffffffafd82620 + 0xffffffffafd82620) + 0x1);  /* 0x100ff9b1c */
    *(uint64_t *)(frame + 0x2e4) = ((v8_9b1c + 0x1) | 0x9680ab69 != 0x3dc5d207 ? 1 : 0);  /* 0x100ff9b40 */
    if (((v8_9b1c + 0x1) | 0x9680ab69 != 0x3dc5d207 ) goto L_100ffb404;  /* 0x100ff9b50 */
    goto L_100ffb3fc;  /* 0x100ff9b50 */
    /* 0x100ff9b80: umull x8, w8, w9 */
    /* 0x100ff9b9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x434) = ((0x56fee349 | ~ 0x35a51e40) & ~ 0x14a40240 >> 0x36 + 0x6fc062c2 >> 0x3b != 0xa34564aa ? 1 : 0);  /* 0x100ff9bb4 */
    uint64_t v8_9bbc = dispatch_table_101e81b80[((0x56fee349 | ~ 0x35a51e40) & ~ 0x14a40240 >> 0x36 + 0x6fc062c2 >> 0x3b != 0xa34564aa ? 1 : 0)];  /* 0x100ff9bbc */
    goto *(v8_9bbc);  /* unresolved indirect jump */  /* 0x100ff9bc4 */
    _CFArrayGetValueAtIndex(t_98a0, 0x1e017063, 0xa7);  /* 0x100ff9bd0 */
    uint64_t v25_9c0c = ((0xece1130a / 0x65ea6ded) | ~ 0x0 + 0xb2559d58 - (0xb2559d58 & ~ (0xece1130a / 0x65ea6ded) | ~ 0x0) != 0x7f2be5dc ? 1 : 0);  /* 0x100ff9c0c */
    _CFArrayGetValueAtIndex(t_98a0, 0x1e017063, 0xa7);  /* 0x100ff9c18 */
    *(uint64_t *)(frame + 0x424) = v25_9c0c;  /* 0x100ff9c1c */
    goto *(dispatch_101e81b90[v25_9c0c]);  /* table 101e81b90, 64 entries; first: 0x100ff9bd4, 0x100ff9c38, 0x100ff9c58, 0x100ff9e60, 0x100ff9c84, 0x100ff9e60 ... */  /* 0x100ff9c34 */
    *(uint64_t *)(frame + 0x414) = (0 == 0x0 ? 1 : 0);  /* 0x100ff9c44 */
    if ((0 == 0x0 ) goto L_100ff9e60;  /* 0x100ff9c54 */
    goto L_100ff9c58;  /* 0x100ff9c54 */
    uint64_t t_9c64 = (uint64_t)_IOHIDServiceClientConformsTo(0, 0xd, 0x4);  /* 0x100ff9c64 */
    *(uint64_t *)(frame + 0x404) = (t_9c64 == 0x0 ? 1 : 0);  /* 0x100ff9c70 */
    if ((t_9c64 == 0x0 ) goto L_100ff9e60;  /* 0x100ff9c80 */
    goto L_100ff9c84;  /* 0x100ff9c80 */
    *(uint64_t *)(frame + 0x3f4) = 0x1;  /* 0x100ff9cd8 */
    goto L_100ff9cf4;  /* dispatch[1] */  /* 0x100ff9ce8 */
    _IOHIDServiceClientGetRegistryID(0, 0xd, 0x4);  /* 0x100ff9cf0 */
    _IOHIDServiceClientGetRegistryID(0, 0xd, 0x4);  /* 0x100ff9d4c */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x100ff9d50 */
    goto L_100ff9d6c;  /* dispatch[1] */  /* 0x100ff9d68 */
    *(uint64_t *)(frame + 0x3d4) = (0 == 0x0 ? 1 : 0);  /* 0x100ff9d78 */
    if ((0 == 0x0 ) goto L_100ff9f14;  /* 0x100ff9d88 */
    goto L_100ff9d8c;  /* 0x100ff9d88 */
    uint64_t t_9d90 = (uint64_t)_CFGetTypeID(0, 0xd, 0x4);  /* 0x100ff9d90 */
    uint64_t t_9d98 = (uint64_t)_CFNumberGetTypeID(t_9d90, 0xd, 0x4);  /* 0x100ff9d98 */
    *(uint64_t *)(frame + 0x3c4) = (t_9d90 == t_9d98 ? 1 : 0);  /* 0x100ff9da4 */
    if ((t_9d90 == t_9d98 ) goto L_100ff9db8;  /* 0x100ff9db4 */
    goto L_100ff9f14;  /* 0x100ff9db4 */
    uint64_t v8_9dfc = (0xa0ce753b & ~ 0x2487f173) | (0x2487f173 & ~ 0xa0ce753b) ^ (0xa0ce753b & ~ 0xf42ab116) | (0xf42ab116 & ~ 0xa0ce753b) - 0xb9b2c7a7;  /* 0x100ff9dfc */
    *(uint64_t *)(frame + 0x3b4) = ((0x9ebeab5b & ~ (v8_9dfc + 0x1f6b262e7)) | (v8_9dfc + 0x1f6b262e7) & ~ 0x9ebeab5b ^ 0xa7517930 < 0x62778bf2 ? 1 : 0);  /* 0x100ff9e4c */
    uint64_t v8_9e54 = dispatch_table_101e81c00[((0x9ebeab5b & ~ (v8_9dfc + 0x1f6b262e7)) | (v8_9dfc + 0x1f6b262e7) & ~ 0x9ebeab5b ^ 0xa7517930 < 0x62778bf2 ? 1 : 0)];  /* 0x100ff9e54 */
    goto *(v8_9e54);  /* unresolved indirect jump */  /* 0x100ff9e5c */
    *(uint64_t *)(frame + 0x354) = (0x1e017064 < 0 ? 1 : 0);  /* 0x100ff9e70 */
    if ((0x1e017064 < 0 ) goto L_100ffa01c;  /* 0x100ff9e80 */
    goto L_100ff99f0;  /* 0x100ff9e80 */
    _CFNumberGetValue(0, 0x4, 0x50);  /* 0x100ff9e90 */
    /* 0x100ff9ed0: umull x8, w8, w9 */
    _CFNumberGetValue(0, 0x4, 0x50);  /* 0x100ff9ef4 */
    *(uint64_t *)(frame + 0x3a4) = ((0x4343244a & ~ 0xe870e953 - 0x4343244a + 0xab33cd19) ^ 0x3e7ba12a & ~ 0xe4f8a1b >> 0x3e > 0x27aea2ef ? 1 : 0);  /* 0x100ff9ef8 */
    uint64_t v8_9f00 = dispatch_table_101e81c10[((0x4343244a & ~ 0xe870e953 - 0x4343244a + 0xab33cd19) ^ 0x3e7ba12a & ~ 0xe4f8a1b >> 0x3e > 0x27aea2ef ? 1 : 0)];  /* 0x100ff9f00 */
    goto *(v8_9f00);  /* unresolved indirect jump */  /* 0x100ff9f10 */
    *(uint64_t *)(frame + 0x384) = ((0x408161 & ~ 0x5a45bc2b) | 0x113f44d4 + 0x1d7378d2 < 0x62914313 ? 1 : 0);  /* 0x100ff9f60 */
    if (((0x408161 & ~ 0x5a45bc2b) | 0x113f44d4 + 0x1d7378d2 < 0x62914313 ) goto L_100ff9f88;  /* 0x100ff9f84 */
    goto L_100ff9f88;  /* 0x100ff9f84 */
    uint64_t v8_9fb0 = (0x38cc0000 & ~ 0x732975a3) - (0x732975a3 & ~ 0x38cc0000) | 0x4e22ba57 & ~ (0x38cc0000 & ~ 0x732975a3) - (0x732975a3 & ~ 0x38cc0000) ^ 0x4e22ba57;  /* 0x100ff9fb0 */
    /* 0x100ff9fbc: umull x8, w8, w9 */
    /* 0x100ff9fe0: ccmp x8, x0, #0, eq */
    *(uint64_t *)(frame + 0x374) = ((v8_9fb0 >> 0x3d) != 0x203db653 ? 1 : 0);  /* 0x100ff9fe8 */
    if (((v8_9fb0 >> 0x3d) != 0x203db653 ) goto L_100ff9ffc;  /* 0x100ff9ff8 */
    goto L_100ff9f88;  /* 0x100ff9ff8 */
    *(uint64_t *)(frame + 0x364) = ((*(uint64_t *)(0x50)) < 0x0 ? 1 : 0);  /* 0x100ff9ffc */
    if (((*(uint64_t *)(0x50)) < 0x0 ) goto L_100ffa01c;  /* 0x100ffa018 */
    goto L_100ff99f0;  /* 0x100ffa018 */
    uint64_t v9_a068 = (0xa257c0a | ~ (0xbff5ff3f | ~ 0xa2f7c8a)) ^ 0xb334b45b | ~ 0x809f80d * (0xa257c0a | ~ (0xbff5ff3f | ~ 0xa2f7c8a)) ^ 0xb334b45b & ~ 0x809f80d;  /* 0x100ffa068 */
    uint64_t v8_a074 = (0xa257c0a | ~ (0xbff5ff3f | ~ 0xa2f7c8a)) ^ 0xb334b45b | 0x809f80d madd (0xa257c0a | ~ (0xbff5ff3f | ~ 0xa2f7c8a)) ^ 0xb334b45b & 0x809f80d;  /* 0x100ffa074 */
    *(uint64_t *)(frame + 0x344) = (v8_a074 != 0xb8a30dc7 ? 1 : 0);  /* 0x100ffa088 */
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x100ffa0d4 */
    goto L_100ff9b54;  /* dispatch[1] */  /* 0x100ffa0e4 */
    uint64_t v12_a148 = (0x3623de45 / 0x6b7250d5) + 0x16df68f29 - 0xcdaec980 - 0xdec84d55 | ~ 0x4b35845a * (0x3623de45 / 0x6b7250d5) + 0x16df68f29 - 0xcdaec980 - 0xdec84d55 & ~ 0x4b35845a;  /* 0x100ffa148 */
    uint64_t v10_a154 = (0x3623de45 / 0x6b7250d5) + 0x16df68f29 - 0xcdaec980 - 0xdec84d55 | 0x4b35845a madd (0x3623de45 / 0x6b7250d5) + 0x16df68f29 - 0xcdaec980 - 0xdec84d55 & 0x4b35845a;  /* 0x100ffa154 */
    *(uint64_t *)(frame + 0x724) = (v10_a154 < 0xf05190c4 ? 1 : 0);  /* 0x100ffa168 */
    if ((v10_a154 < 0xf05190c4 ) goto L_100ffa17c;  /* 0x100ffa178 */
    goto L_100ffa17c;  /* 0x100ffa178 */
    *(uint64_t *)(frame + 0x714) = 0x0;  /* 0x100ffa1e0 */
    goto L_100ffa17c;  /* dispatch[0] */  /* 0x100ffa1f0 */
    id r_a200 = [0xb2559d58 longLongValue:0x50];  /* 0x100ffa200 */
    *(uint64_t *)(frame + 0x704) = (r_a200 == (*(uint64_t *)(0x7c99b9c7)) ? 1 : 0);  /* 0x100ffa210 */
    if ((r_a200 == (*(uint64_t *)(0x7c99b9c7)) ) goto L_100ffa224;  /* 0x100ffa220 */
    goto L_100ffb280;  /* 0x100ffa220 */
    *(uint64_t *)(frame + 0x6f4) = ((0x20448000 & ~ 0x715df19d) | ~ (0x20448000 | ~ 0x715df19d) | 0xff5edfde < 0x58ad38b5 ? 1 : 0);  /* 0x100ffa278 */
    uint64_t v10_a280 = dispatch_table_101e81960[((0x20448000 & ~ 0x715df19d) | ~ (0x20448000 | ~ 0x715df19d) | 0xff5edfde < 0x58ad38b5 ? 1 : 0)];  /* 0x100ffa280 */
    goto *(v10_a280);  /* unresolved indirect jump */  /* 0x100ffa288 */
    *(uint64_t *)(frame + 0x2c4) = (t_98a0 == 0x0 ? 1 : 0);  /* 0x100ffa294 */
    if ((t_98a0 == 0x0 ) goto L_100ffa74c;  /* 0x100ffa2a4 */
    goto L_100ffa2a8;  /* 0x100ffa2a4 */
    *(uint64_t *)(frame + 0x2b4) = ((0x1ef4c3c5 / 0x9a5fd5e2) & 0x7d32bc7a + 0xf5464bb5 ^ 0xc5b4473 > 0x2dac9f99 ? 1 : 0);  /* 0x100ffa2f0 */
    if (((0x1ef4c3c5 / 0x9a5fd5e2) & 0x7d32bc7a + 0xf5464bb5 ^ 0xc5b4473 > 0x2dac9f99 ) goto L_100ffa310;  /* 0x100ffa300 */
    goto L_100ffa304;  /* 0x100ffa300 */
    *(uint64_t *)(0x102082500) = t_98a0;  /* 0x100ffa304 */
    uint64_t t_a30c = sub_100ffdc4c(t_98a0, @selector(longLongValue), 0x50, 0xde, 0xb3, 0x9b | ~ 0xc8);  /* 0x100ffa30c */
    /* 0x100ffa338: umull x8, w8, w9 */
    *(uint64_t *)(0x102082500) = t_98a0;  /* 0x100ffa350 */
    uint64_t t_a358 = sub_100ffdc4c(t_98a0, @selector(longLongValue), 0x50, 0xde, 0xb3, 0x9b | ~ 0xc8);  /* 0x100ffa358 */
    *(uint64_t *)(frame + 0x2a4) = 0x0;  /* 0x100ffa35c */
    goto L_100ffa74c;  /* dispatch[0] */  /* 0x100ffa36c */
    *(uint64_t *)(frame + 0x6b4) = (t_a358 == 0x2e59b971 ? 1 : 0);  /* 0x100ffa378 */
    if ((t_a358 == 0x2e59b971 ) goto L_100ffa38c;  /* 0x100ffa388 */
    goto L_100ffb280;  /* 0x100ffa388 */
    uint64_t v11_a3c0 = (0x4d5576f7 | ~ 0xb4731125 + 0xb4731125) + 0x1 & ~ 0xe6772662 * (0xe6772662 & ~ (0x4d5576f7 | ~ 0xb4731125 + 0xb4731125) + 0x1);  /* 0x100ffa3c0 */
    uint64_t v9_a3cc = (0x4d5576f7 | ~ 0xb4731125 + 0xb4731125) + 0x1 | 0xe6772662 madd (0x4d5576f7 | ~ 0xb4731125 + 0xb4731125) + 0x1 & 0xe6772662;  /* 0x100ffa3cc */
    *(uint64_t *)(frame + 0x6a4) = ((v9_a3cc & 0x50827114) != 0xdccf231 ? 1 : 0);  /* 0x100ffa3ec */
    /* 0x100ffa414: umull x13, w13, w11 */
    uint64_t v13_a42c = ((0x80699a85 / 0x4b1c9f60) ubfx 0x3b + 0x9c812c7d - (0x80699a85 / 0x4b1c9f60) ubfx 0x3b & 0x9c812c7d == 0x9444dd6a ? 1 : 0);  /* 0x100ffa42c */
    *(uint64_t *)(frame + 0x694) = v13_a42c;  /* 0x100ffa430 */
    goto *(dispatch_101e819c0[v13_a42c]);  /* table 101e819c0, 64 entries; first: 0x100ffa444, 0x100ffa408, 0x100ffa4d4, 0x100ffa4cc, 0x100ffa4d4, 0x100ffaa00 ... */  /* 0x100ffa440 */
    id r_a44c = objc_msgSend(t_98a0, 0xe4f8a1b);  /* 0x100ffa44c */
    /* 0x100ffa480: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x684) = ((0xc3a5e61 & ~ 0xfffffffff47ffb4e) < 0x13b47ad5 ? 1 : 0);  /* 0x100ffa4b0 */
    if (((0xc3a5e61 & ~ 0xfffffffff47ffb4e) < 0x13b47ad5 ) goto L_100ffa4cc;  /* 0x100ffa4c8 */
    goto L_100ffa4d4;  /* 0x100ffa4c8 */
    *(uint64_t *)(0x102082500) = r_a44c;  /* 0x100ffa4cc */
    *(uint64_t *)(0x102083b20) = r_a44c;  /* 0x100ffa4d0 */
    *(uint64_t *)(0x102082500) = r_a44c;  /* 0x100ffa50c */
    *(uint64_t *)(0x102083b20) = r_a44c;  /* 0x100ffa510 */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x100ffa514 */
    goto L_100ffa4d4;  /* dispatch[0] */  /* 0x100ffa524 */
    goto L_100ffb05c;  /* 0x100ffa528 */
L_100ffa52c:;
    uint64_t v10_a568 = (0xc09c903c & ~ 0x66af0197) | (0x66af0197 & ~ 0xc09c903c) ^ 0x36911fe8 + (0xc09c903c & ~ 0x66af0197) | (0x66af0197 & ~ 0xc09c903c) & 0x36911fe8;  /* 0x100ffa568 */
    *(uint64_t *)(frame + 0x7f4) = ((v10_a568 + 0x2fb3a998) - 0xd926c851 - 0x2fb3a998 + 0x12ca68b2 < 0xfad45b84 ? 1 : 0);  /* 0x100ffa5a4 */
    if (((v10_a568 + 0x2fb3a998) - 0xd926c851 - 0x2fb3a998 + 0x12ca68b2 < 0xfad45b84 ) goto L_100ffa5bc;  /* 0x100ffa5b4 */
    goto L_100ffa5b8;  /* 0x100ffa5b4 */
    /* 0x100ffa5b8: ldaprb wzr, [x20] */
    /* 0x100ffa604: ldaprb w10, [x20] */
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x100ffa608 */
    goto L_100ffa61c;  /* dispatch[0] */  /* 0x100ffa618 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x100ffa620 */
    goto L_100ffb48c;  /* dispatch[0] */  /* 0x100ffa634 */
    *(uint64_t *)(frame + 0x4e4) = 0x1;  /* 0x100ffa69c */
    goto L_100ffa6b4;  /* dispatch[1] */  /* 0x100ffa6ac */
    /* 0x100ffa6f4: umull x11, w11, w12 */
    uint64_t v11_a6f8 = (0xd8691966 & ~ 0x18e139d02) | (0x18e139d02 & ~ 0xd8691966) ^ (0xd8691966 & ~ 0x34ed6a64) | (0x34ed6a64 & ~ 0xd8691966) >> 0x3c;  /* 0x100ffa6f8 */
    *(uint64_t *)(frame + 0x4d4) = ((v11_a6f8 | 0xe1c0b3f5) < 0x59ccb275 ? 1 : 0);  /* 0x100ffa71c */
    if (((v11_a6f8 | 0xe1c0b3f5) < 0x59ccb275 ) goto L_100ffa6b4;  /* 0x100ffa72c */
    goto L_100ffa730;  /* 0x100ffa72c */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint64_t *)(0x102082500)) == 0x0 ? 1 : 0);  /* 0x100ffa738 */
    if (((*(uint64_t *)(0x102082500)) == 0x0 ) goto L_100ff9710;  /* 0x100ffa748 */
    goto L_100ffa74c;  /* 0x100ffa748 */
    uint64_t v8_a7b0 = (0x410eb496 | ~ (0xf8905bc1 / 0x2205d27f) - 0x97c1710f - 0x6e104885 + 0x188e8ffcc) & (0xf8905bc1 / 0x2205d27f) - 0x97c1710f - 0x6e104885 + 0x188e8ffcc | 0xbef14b69;  /* 0x100ffa7b0 */
    *(uint64_t *)(frame + 0x284) = (v8_a7b0 < 0x5ab20bb1 ? 1 : 0);  /* 0x100ffa7c4 */
    if ((v8_a7b0 < 0x5ab20bb1 ) goto L_100ffb640;  /* 0x100ffa7f8 */
    goto L_100ffb5f4;  /* 0x100ffa7f8 */
    *(uint64_t *)(frame + 0x7a4) = dispatch_table_101e81cf0[(v8_a7b0 < 0x5ab20bb1 ? 1 : 0)];  /* 0x100ffa7fc */
    goto *(dispatch_101e818b0[dispatch_table_101e81cf0[(v8_a7b0 < 0x5ab20bb1 ? 1 : 0)]]);  /* table 101e818b0, 64 entries; first: 0x100ffa638, 0x100ffa81c, 0x100ffa8b8, 0x100ffa8b8, 0x100ffa8cc, 0x100ffa8b8 ... */  /* 0x100ffa818 */
    id r_a82c = [0x4008000000000239 standardUserDefaults:0x50];  /* 0x100ffa82c */
    uint64_t t_a834 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a82c);  /* 0x100ffa834 */
    id r_a850 = objc_msgSend(t_a834, 0x102082000);  /* 0x100ffa850 */
    uint64_t t_a858 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a850);  /* 0x100ffa858 */
    /* 0x100ffa89c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x794) = ((0xffffffffb2fa20fe & ~ 0xeddff35e) - (0xeddff35e & ~ 0xffffffffb2fa20fe) + 0x57204d69 >> 0x3d == 0xa7858965 ? 1 : 0);  /* 0x100ffa8b4 */
    *(uint64_t *)(frame + 0x784) = 0;  /* 0x100ffa8b8 */
    goto *(0x800806e100ffa8cc);  /* unresolved indirect jump */  /* 0x100ffa8c8 */
    id r_a8dc = objc_msgSend(t_a834, 0x102082000);  /* 0x100ffa8dc */
    uint64_t t_a8e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8dc);  /* 0x100ffa8e4 */
    id r_a8fc = objc_msgSend(t_a834, 0x102082000);  /* 0x100ffa8fc */
    uint64_t t_a904 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8fc);  /* 0x100ffa904 */
    *(uint64_t *)(frame + 0x774) = ((0x9e444b4a / 0x2b6b2665) - 0xfa2c5dbc + 0x57d36ace & 0x7664a5fa < 0xdd9b5724 ? 1 : 0);  /* 0x100ffa964 */
    if (((0x9e444b4a / 0x2b6b2665) - 0xfa2c5dbc + 0x57d36ace & 0x7664a5fa < 0xdd9b5724 ) goto L_100ffb594;  /* 0x100ffa974 */
    goto L_100ffb594;  /* 0x100ffa974 */
    goto L_100ffadb8;  /* 0x100ffa97c */
L_100ffa980:;
    goto L_100ffaec0;  /* 0x100ffa984 */
L_100ffa988:;
    /* 0x100ffa9c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100ffa9d8 */
    goto L_100ffaff8;  /* dispatch[0] */  /* 0x100ffa9e8 */
    [t_a834 sleepForTimeInterval:0x101e7e810];  /* 0x100ffa9fc */
    *(uint64_t *)(frame + 0x5c4) = ((0xc1751a50f697ffee & ~ 0xc1751a50d29721ea) < 0x67088fb0 ? 1 : 0);  /* 0x100ffaa84 */
    if (((0xc1751a50f697ffee & ~ 0xc1751a50d29721ea) < 0x67088fb0 ) goto L_100ffb514;  /* 0x100ffaa94 */
    goto L_100ffb4f4;  /* 0x100ffaa94 */
    __Unwind_Resume(t_a904, 0x10193e000, 0x101e7e810);  /* 0x100ffaa9c */
    /* 0x100ffaaa4: stlrb w8, [x20] */
    uint64_t t_aaa8 = sub_100ffb714(0, 0x10193e000, 0x101e7e810, 0xde, 0xb3, 0x9b | ~ 0xc8);  /* 0x100ffaaa8 */
    *(uint64_t *)(t_a858) = 0x10;  /* 0x100ffaab4 */
    *(uint64_t *)(0xbff46fbd) = 0;  /* 0x100ffaab8 */
    *(uint64_t *)(0xbff46fbd + 0x8) = 0;  /* 0x100ffaab8 */
    _sysctl(t_a834, 0x2, 0xbff46fbd, t_a858, 0x0, 0x0);  /* 0x100ffaad4 */
    uint64_t v8_ab10 = (0x10193c000 & ~ (0x764e613b / 0x521daa39) | 0x9ccf890f) | (0x764e613b / 0x521daa39) | 0x9ccf890f & ~ 0x10193c000 ^ (0x10193c000 & ~ t_a904) | (t_a904 & ~ 0x10193c000);  /* 0x100ffab10 */
    /* 0x100ffab34: stlrb w8, [x20] */
    uint64_t t_ab38 = sub_100ffb714(0, 0x2, 0xbff46fbd, t_a858, 0x0, 0x0);  /* 0x100ffab38 */
    *(uint64_t *)(t_a858) = 0x10;  /* 0x100ffab44 */
    *(uint64_t *)(0xbff46fbd) = 0;  /* 0x100ffab48 */
    *(uint64_t *)(0xbff46fbd + 0x8) = 0;  /* 0x100ffab48 */
    uint64_t t_ab64 = (uint64_t)_sysctl(t_a834, 0x2, 0xbff46fbd, t_a858, 0x0, 0x0);  /* 0x100ffab64 */
    /* 0x100ffab70: ccmp x8, #0x10, #0, eq */
    *(uint64_t *)(frame + 0x7b4) = ((v8_ab10 * 0x4822195e) < 0xaa9d9417 ? 1 : 0);  /* 0x100ffab78 */
    if (((v8_ab10 * 0x4822195e) < 0xaa9d9417 ) goto L_100ffa7fc;  /* 0x100ffab88 */
    goto L_100ffaaa0;  /* 0x100ffab88 */
    *(uint64_t *)((t_ab64 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100ffab90 */
    /* 0x100ffabb4: ldaprb wzr, [x11] */
    *(uint64_t *)((t_ab64 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100ffabbc */
    /* 0x100ffabe0: ldaprb w9, [x11] */
    *(uint64_t *)(frame + 0x814) = 0;  /* 0x100ffabe4 */
    goto *(0x800806e100ffabf8);  /* unresolved indirect jump */  /* 0x100ffabf4 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100ffabf8 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100ffac00 */
    goto L_100ffa52c;  /* dispatch[1] */  /* 0x100ffac1c */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100ffac80 */
    goto L_100ffaaa0;  /* dispatch[0] */  /* 0x100ffac90 */
    /* 0x100ffacb0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6e4) = ((dispatch_table_101e81890[0x0] + 0x0) | 0x101e81890 > 0x53c3bfd3 ? 1 : 0);  /* 0x100ffacd0 */
    if (((dispatch_table_101e81890[0x0] + 0x0) | 0x101e81890 > 0x53c3bfd3 ) goto L_100fface4;  /* 0x100fface0 */
    goto L_100ffac94;  /* 0x100fface0 */
    [0xab7d9c23 intValue:0xbff46fbd];  /* 0x100ffacf0 */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x100ffad4c */
    goto L_100ffad60;  /* dispatch[0] */  /* 0x100ffad5c */
    uint64_t v10_ad9c = ((0x9573f030 / 0x406d626) + 0x473a9311 | 0xcff292b5 & ~ (0x9573f030 / 0x406d626) + 0x473a9311 & ~ 0xcff292b5 == 0xbb0edf01 ? 1 : 0);  /* 0x100ffad9c */
    *(uint64_t *)(frame + 0x6c4) = v10_ad9c;  /* 0x100ffada4 */
    goto *(dispatch_101e81990[v10_ad9c]);  /* table 101e81990, 64 entries; first: 0x100ffa370, 0x100ffad60, 0x100ffb280, 0x100ffa38c, 0x100ffa408, 0x100ffa408 ... */  /* 0x100ffadb4 */
L_100ffadb8:;
    *(uint64_t *)(frame + 0x564) = 0x0;  /* 0x100ffae24 */
    goto L_100ffae44;  /* dispatch[0] */  /* 0x100ffae38 */
    _objc_release(0x1500000001);  /* 0x100ffae40 */
    uint64_t v8_ae70 = (0x8639cbe8 & ~ (0xefb0a93 & ~ 0xb4d81339 - 0xefb0a93 + 0xba2319aa)) & ~ (0xefb0a93 & ~ 0xb4d81339 - 0xefb0a93 + 0xba2319aa) & ~ 0x8639cbe8;  /* 0x100ffae70 */
    /* 0x100ffae8c: umull x8, w8, w9 */
    _objc_release(0x1500000001);  /* 0x100ffaea8 */
    *(uint64_t *)(frame + 0x554) = ((v8_ae70 + 0xe44e08a9) - (0xe44e08a9 & ~ v8_ae70) >> 0x3b == 0xbc86c79b ? 1 : 0);  /* 0x100ffaeac */
    if (((v8_ae70 + 0xe44e08a9) - (0xe44e08a9 & ~ v8_ae70) >> 0x3b == 0xbc86c79b ) goto L_100ffae44;  /* 0x100ffaebc */
    goto L_100ffaec0;  /* 0x100ffaebc */
L_100ffaec0:;
    /* 0x100ffaef0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x534) = 0x0;  /* 0x100ffaf10 */
    goto L_100ffaf28;  /* dispatch[0] */  /* 0x100ffaf24 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffaf2c */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffaf78 */
    *(uint64_t *)(frame + 0x524) = 0x0;  /* 0x100ffaf7c */
    goto L_100ffaf90;  /* dispatch[0] */  /* 0x100ffaf8c */
    /* 0x100ffafc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100ffafdc */
    goto L_100ffaff8;  /* dispatch[0] */  /* 0x100ffafec */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffaff4 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffb044 */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x100ffb048 */
    goto L_100ffaa98;  /* dispatch[1] */  /* 0x100ffb058 */
L_100ffb05c:;
    uint64_t v10_b0b0 = (0x24c13ec9 | ~ 0xca145017) + 0x52381301 - (0x52381301 & ~ (0x24c13ec9 | ~ 0xca145017)) & ~ 0x1f30a7ab * (0x1f30a7ab & ~ (0x24c13ec9 | ~ 0xca145017) + 0x52381301 - (0x52381301 & ~ (0x24c13ec9 | ~ 0xca145017)));  /* 0x100ffb0b0 */
    uint64_t v8_b0bc = (0x24c13ec9 | ~ 0xca145017) + 0x52381301 - (0x52381301 & ~ (0x24c13ec9 | ~ 0xca145017)) | 0x1f30a7ab madd (0x24c13ec9 | ~ 0xca145017) + 0x52381301 - (0x52381301 & ~ (0x24c13ec9 | ~ 0xca145017)) & 0x1f30a7ab;  /* 0x100ffb0bc */
    *(uint64_t *)(frame + 0x594) = ((v8_b0bc & 0x6953483c) < 0x33a52f2d ? 1 : 0);  /* 0x100ffb0dc */
    if (((v8_b0bc & 0x6953483c) < 0x33a52f2d ) goto L_100ffb0fc;  /* 0x100ffb0f0 */
    goto L_100ffb0f4;  /* 0x100ffb0f0 */
    _objc_release(0x0);  /* 0x100ffb0f8 */
    _objc_release(0x0);  /* 0x100ffb144 */
    *(uint64_t *)(frame + 0x584) = ((0x183eb627d & ~ 0x9f9c0771) << 0x1 - 0x11c77650c & 0x94136c65 | 0x997ec775 == 0xc0c31957 ? 1 : 0);  /* 0x100ffb148 */
    uint64_t v8_b150 = dispatch_table_101e81a60[((0x183eb627d & ~ 0x9f9c0771) << 0x1 - 0x11c77650c & 0x94136c65 | 0x997ec775 == 0xc0c31957 ? 1 : 0)];  /* 0x100ffb150 */
    goto *(v8_b150);  /* unresolved indirect jump */  /* 0x100ffb158 */
    id r_b16c = objc_msgSend(0x1, 0x997ec775);  /* 0x100ffb16c */
    *(uint64_t *)(frame + 0x754) = 0x0;  /* 0x100ffb1e0 */
    goto L_100ffb1f4;  /* dispatch[0] */  /* 0x100ffb1f0 */
    uint64_t v10_b24c = ((0x6d118d9e23e627b0 | ~ 0x2f09c84f) & ~ 0x8076e367 - (0x6d118d9e23e627b0 | ~ 0x2f09c84f) & 0x8076e367 | 0xee195a4e < 0x9042ff6e ? 1 : 0);  /* 0x100ffb24c */
    *(uint64_t *)(frame + 0x744) = v10_b24c;  /* 0x100ffb250 */
    goto *(dispatch_101e81910[v10_b24c]);  /* table 101e81910, 64 entries; first: 0x100ffb264, 0x100ffb1f4, 0x100ffa0e8, 0x100ffb280, 0x100ffa17c, 0x100ffa17c ... */  /* 0x100ffb260 */
    *(uint64_t *)(frame + 0x734) = (r_b16c == 0x0 ? 1 : 0);  /* 0x100ffb26c */
    if ((r_b16c == 0x0 ) goto L_100ffb280;  /* 0x100ffb27c */
    goto L_100ffa0e8;  /* 0x100ffb27c */
    id r_b298 = objc_msgSend((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x9f9c0771);  /* 0x100ffb298 */
    /* 0x100ffb2e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x100ffb2fc */
    *(uint64_t *)(frame + 0x5f4) = 0;  /* 0x100ffb300 */
    goto *(0x800806e100ffb314);  /* unresolved indirect jump */  /* 0x100ffb310 */
    id r_b324 = objc_msgSend((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x9f9c0771);  /* 0x100ffb324 */
    *(uint64_t *)(frame + 0x5e4) = 0x1;  /* 0x100ffb3a4 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100ffb3ac */
    goto *(0x800806e100ffa9ec);  /* unresolved indirect jump */  /* 0x100ffb3bc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ffb3f8;  /* 0x100ffb3d4 */
L_100ffb3d8:;
    return r_b324;  /* 0x100ffb3f4 */
L_100ffb3f8:;
    uint64_t t_b3f8 = (uint64_t)___stack_chk_fail(r_b324, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb3f8 */
    _CFRelease(0x997ec775, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb400 */
    _CFRelease(0x997ec775, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb444 */
    *(uint64_t *)(frame + 0x2d4) = ((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0);  /* 0x100ffb44c */
    if (((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ) goto L_100ffa28c;  /* 0x100ffb45c */
    goto L_100ffb3fc;  /* 0x100ffb45c */
    *(uint64_t *)(frame + 0x264) = dispatch_table_101e81cb0[((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0)];  /* 0x100ffb460 */
    uint64_t v8_b46c = dispatch_table_101e81d10[dispatch_table_101e81cb0[((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0)]];  /* 0x100ffb46c */
    goto *(v8_b46c);  /* unresolved indirect jump */  /* 0x100ffb474 */
    _BKSHIDEventRegisterEventCallback(0x100ffbacc, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb488 */
    /* 0x100ffb4a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x244) = 0x0;  /* 0x100ffb4d8 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100ffb4e0 */
    goto *(0x800806e100ffb3c0);  /* unresolved indirect jump */  /* 0x100ffb4f0 */
    _objc_release(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0));  /* 0x100ffb4f8 */
    _objc_release(0x29aaadc9);  /* 0x100ffb500 */
    _objc_release(0x1);  /* 0x100ffb508 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffb510 */
    /* 0x100ffb548: umull x8, w8, w9 */
    uint64_t v26_b55c = ((0x9f9c0771 & ~ (0x62fe96db / 0xb1438a05)) | (0x62fe96db / 0xb1438a05) & ~ 0x9f9c0771 + 0x7ba14e8d >> 0x3f > 0x58489fef ? 1 : 0);  /* 0x100ffb55c */
    _objc_release(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0));  /* 0x100ffb564 */
    _objc_release(0x29aaadc9);  /* 0x100ffb56c */
    _objc_release(0x1);  /* 0x100ffb574 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ffb57c */
    *(uint64_t *)(frame + 0x5b4) = v26_b55c;  /* 0x100ffb580 */
    goto *(dispatch_101e81a40[v26_b55c]);  /* table 101e81a40, 64 entries; first: 0x100ffa638, 0x100ffb4f4, 0x100ffb0f4, 0x100ffb0fc, 0x100ffadb8, 0x100ffb0fc ... */  /* 0x100ffb590 */
    /* 0x100ffb5bc: umull x10, w10, w11 */
    uint64_t v10_b5cc = (dispatch_table_101e81a40[v26_b55c] + 0xffffffffe1db5447) - 0x58489fef - dispatch_table_101e81a40[v26_b55c] >> 0x3b | 0x63d471a0;  /* 0x100ffb5cc */
    *(uint64_t *)(frame + 0x764) = (v10_b5cc < 0x8041426b ? 1 : 0);  /* 0x100ffb5e0 */
    if ((v10_b5cc < 0x8041426b ) goto L_100ffb15c;  /* 0x100ffb5f0 */
    goto L_100ffb594;  /* 0x100ffb5f0 */
    [0x400800000000023b sharedApplication:0x101e7e7f0];  /* 0x100ffb604 */
    uint64_t t_b60c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ffb60c */
    *(uint64_t *)(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0) + 0x4f8) = t_b60c;  /* 0x100ffb614 */
    _objc_release(*(uint64_t *)(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0) + 0x4f8));  /* 0x100ffb61c */
    id r_b628 = objc_msgSend(*(uint64_t *)(0x9f9c0771 + 0x7d0), *(uint64_t *)(v26_b55c + 0xed8));  /* 0x100ffb628 */
    /* 0x100ffb634: stlrb w9, [x22] */
    /* 0x100ffb638: stlrb wzr, [x23] */
    /* 0x100ffb63c: casalb w8, w9, [x28] */
    uint64_t v8_b670 = (0 & ~ 0xffffffff6bbba560) | (0xffffffff6bbba560 & ~ 0) ^ (0 & ~ (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) | (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ 0;  /* 0x100ffb670 */
    /* 0x100ffb690: umull x8, w8, w9 */
    uint64_t v27_b6a4 = ((v8_b670 | ~ (0xffffffff6bbba560 | ~ (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)) ^ 0x1bd37d5c >> 0x3c == 0x621ed458 ? 1 : 0);  /* 0x100ffb6a4 */
    [0x400800000000023b sharedApplication:0x101e7e7f0];  /* 0x100ffb6b8 */
    uint64_t t_b6c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ffb6c0 */
    *(uint64_t *)(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0) + 0x4f8) = t_b6c0;  /* 0x100ffb6c8 */
    _objc_release(*(uint64_t *)(((0x29aaadc9 & ~ 0x2553f6071) | (0x2553f6071 & ~ 0x29aaadc9) != 0xc6af3a05 ? 1 : 0) + 0x4f8));  /* 0x100ffb6d0 */
    id r_b6dc = objc_msgSend(*(uint64_t *)(0x9f9c0771 + 0x7d0), *(uint64_t *)(v26_b55c + 0xed8));  /* 0x100ffb6dc */
    /* 0x100ffb6e8: stlrb w9, [x22] */
    /* 0x100ffb6ec: stlrb wzr, [x23] */
    /* 0x100ffb6f0: casalb w8, w9, [x28] */
    *(uint64_t *)(frame + 0x274) = v27_b6a4;  /* 0x100ffb6fc */
    goto *(dispatch_101e81d00[v27_b6a4]);  /* table 101e81d00, 64 entries; first: 0x100ffb460, 0x100ffb5f4, 0x100ffb48c, 0x100ffb478, 0x100ffb4e0, 0x100ffb4e0 ... */  /* 0x100ffb710 */
}

// ---- 0x100ffb714..0x100ffbacc (238 insns) ----
uint64_t sub_100ffb714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_ba10;
    uint64_t t_ba1c;
    uint64_t t_ba28;
    uint64_t t_ba5c;
    uint64_t t_baa8;
    uint64_t v14_b9a0;
    uint64_t v9_b79c;
    uint64_t v9_b9dc;
L_100ffb714:;
    *(uint64_t *)(frame + 0xa4) = 0x101e81d40;  /* 0x100ffb738 */
    uint64_t v9_b79c = ((0x483c916a & ~ 0x7b641ecf) | 0xb85346de madd (0x483c916a & ~ 0x7b641ecf) & 0xb85346de + 0xa021fe0f < 0x305c3b9d ? 1 : 0);  /* 0x100ffb79c */
    *(uint64_t *)(frame + 0xa0) = v9_b79c;  /* 0x100ffb7a0 */
    *(uint64_t *)(frame + 0x94) = 0x101e81d50;  /* 0x100ffb7b8 */
    *(uint64_t *)(frame + 0x84) = 0x101e7f800;  /* 0x100ffb7bc */
    *(uint64_t *)(frame + 0x80) = 0x97;  /* 0x100ffb7c4 */
    *(uint64_t *)(frame + 0x74) = 0x101e81d60;  /* 0x100ffb7d0 */
    *(uint64_t *)(frame + 0x64) = 0x101e81d70;  /* 0x100ffb7dc */
    *(uint64_t *)(frame + 0x54) = 0x101e81d80;  /* 0x100ffb7e8 */
    *(uint64_t *)(frame + 0x44) = 0x101e81d90;  /* 0x100ffb7f4 */
    *(uint64_t *)(frame + 0x34) = 0x101e81da0;  /* 0x100ffb800 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x100ffb804 */
    *(uint64_t *)(frame + 0x20) = 0x92;  /* 0x100ffb80c */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x100ffb820 */
    *(uint64_t *)(frame + 0x10) = 0x95;  /* 0x100ffb828 */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x100ffb82c */
    *(uint64_t *)(frame + 0x0) = 0x98;  /* 0x100ffb834 */
    goto *(dispatch_101e81d40[v9_b79c]);  /* table 101e81d40, 64 entries; first: 0x100ffba20, 0x100ffba08, 0x100ffba08, 0x100ffb8ac, 0x100ffba50, 0x100ffba6c ... */  /* 0x100ffb83c */
    /* 0x100ffb864: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100ffb890 */
    goto L_100ffba6c;  /* dispatch[1] */  /* 0x100ffb8a8 */
    /* 0x100ffb8e0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100ffb8f8 */
    goto L_100ffb934;  /* dispatch[0] */  /* 0x100ffb930 */
L_100ffb934:;
    /* 0x100ffb978: stlrb wzr, [x15] */
    /* 0x100ffb984: ldaddal w16, w15, [x15] */
    *(uint64_t *)(0x102082a18 + dispatch_table_101e81d60[0x1]) = *(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28));  /* 0x100ffb98c */
    /* 0x100ffb994: stlrb wzr, [x15] */
    *(uint64_t *)(frame + 0x40) = ((0x102083b18 & ~ 0x57fb75ff) | (0x57fb75ff & ~ 0x102083b18) | 0x7f4239ab * 0x9f59b750 < 0xf0453e0f ? 1 : 0);  /* 0x100ffb998 */
    uint64_t v14_b9a0 = dispatch_table_101e81d90[((0x102083b18 & ~ 0x57fb75ff) | (0x57fb75ff & ~ 0x102083b18) | 0x7f4239ab * 0x9f59b750 < 0xf0453e0f ? 1 : 0)];  /* 0x100ffb9a0 */
    goto *(v14_b9a0);  /* unresolved indirect jump */  /* 0x100ffb9a8 */
    /* 0x100ffb9b0: stlrb wzr, [x14] */
    /* 0x100ffb9bc: ldaddal w15, w14, [x14] */
    *(uint64_t *)(0x102082a18 + dispatch_table_101e81d60[0x1]) = *(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28));  /* 0x100ffb9c4 */
    /* 0x100ffb9cc: stlrb wzr, [x14] */
    goto L_100ffb934;  /* 0x100ffb9d0 */
L_100ffb9d4:;
    uint64_t v9_b9dc = ((dispatch_table_101e81d60[0x1] + (*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)))) == (*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28))) ? 1 : 0);  /* 0x100ffb9dc */
    *(uint64_t *)(frame + 0x30) = v9_b9dc;  /* 0x100ffb9e0 */
    goto *(dispatch_101e81da0[v9_b9dc]);  /* table 101e81da0, 64 entries; first: 0x100ffb8ac, 0x100ffb840, 0x100ffd4bc, 0x100ffc000, 0x100ffc074, 0x100ffc098 ... */  /* 0x100ffb9f0 */
    return a0;  /* 0x100ffba04 */
    uint64_t t_ba10 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba10 */
    uint64_t t_ba1c = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba1c */
    uint64_t t_ba28 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba28 */
    _os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba34 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28));  /* 0x100ffba3c */
    goto *(0x8008a29f00ffb8ac);  /* unresolved indirect jump */  /* 0x100ffba4c */
    *(uint64_t *)(0x102083b18) = 0;  /* 0x100ffba50 */
    uint64_t t_ba5c = (uint64_t)_os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba5c */
    _os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba68 */
    *(uint64_t *)(0x102083b18) = 0;  /* 0x100ffba9c */
    uint64_t t_baa8 = (uint64_t)_os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffbaa8 */
    _os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffbab4 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100ffbab8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x0));  /* unresolved indirect jump */  /* 0x100ffbac8 */
}

// ---- 0x100ffbacc..0x100ffd81c (1876 insns) ----
uint64_t sub_100ffbacc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb30];
    uint64_t t_c1e0;
    uint64_t t_c4a4;
    uint64_t t_c628;
    uint64_t t_cee8;
    uint64_t t_d08c;
    uint64_t t_d164;
    uint64_t t_d1dc;
    uint64_t t_d3d0;
    uint64_t t_d6ac;
    uint64_t t_d6fc;
    uint64_t t_d728;
    uint64_t t_d794;
    uint64_t v10_c6e8;
    uint64_t v10_c718;
    uint64_t v10_cb9c;
    uint64_t v10_cba8;
    uint64_t v11_c850;
    uint64_t v11_ce20;
    uint64_t v11_ce74;
    uint64_t v11_cecc;
    uint64_t v11_d37c;
    uint64_t v12_c818;
    uint64_t v13_ce68;
    uint64_t v14_c494;
    uint64_t v14_c60c;
    uint64_t v14_d56c;
    uint64_t v8_c148;
    uint64_t v8_c974;
    uint64_t v8_c9c0;
    uint64_t v8_c9f8;
    uint64_t v8_cbac;
    uint64_t v8_cc38;
    uint64_t v8_ccac;
    uint64_t v8_d418;
    uint64_t v8_d5fc;
    uint64_t v8_d678;
    uint64_t v8_d770;
    uint64_t v8_d810;
    uint64_t v9_c418;
    uint64_t v9_cb98;
    uint64_t v9_cf58;
    uint64_t v9_d76c;
L_100ffbacc:;
    *(uint64_t *)(frame + 0x710) = 0x101e81db0;  /* 0x100ffbb04 */
    /* 0x100ffbb08: ldaprb w8, [x27] */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x100ffbb10 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e81dc0;  /* 0x100ffbb2c */
    *(uint64_t *)(frame + 0x690) = 0x101e81dd0;  /* 0x100ffbb38 */
    *(uint64_t *)(frame + 0x680) = 0x101e81de0;  /* 0x100ffbb44 */
    *(uint64_t *)(frame + 0x670) = 0x101e81df0;  /* 0x100ffbb50 */
    *(uint64_t *)(frame + 0x660) = 0x101e81e00;  /* 0x100ffbb5c */
    *(uint64_t *)(frame + 0x650) = 0x101e81e10;  /* 0x100ffbb68 */
    *(uint64_t *)(frame + 0x640) = 0x101e81e20;  /* 0x100ffbb74 */
    *(uint64_t *)(frame + 0x630) = 0x101e81e30;  /* 0x100ffbb80 */
    *(uint64_t *)(frame + 0x620) = 0x101e81e40;  /* 0x100ffbb8c */
    *(uint64_t *)(frame + 0x610) = 0x101e7f800;  /* 0x100ffbb98 */
    *(uint64_t *)(frame + 0x60c) = 0xad;  /* 0x100ffbba8 */
    *(uint64_t *)(frame + 0x600) = 0x101e81e50;  /* 0x100ffbbac */
    *(uint64_t *)(frame + 0x5f0) = 0x101e81e60;  /* 0x100ffbbc0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e81e70;  /* 0x100ffbbc4 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e81e80;  /* 0x100ffbbd8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e81e90;  /* 0x100ffbbdc */
    *(uint64_t *)(frame + 0x5b0) = 0x101e81ea0;  /* 0x100ffbbf0 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e81eb0;  /* 0x100ffbbf4 */
    *(uint64_t *)(frame + 0x590) = 0x101e81ec0;  /* 0x100ffbc08 */
    *(uint64_t *)(frame + 0x580) = 0x101e81ed0;  /* 0x100ffbc0c */
    *(uint64_t *)(frame + 0x570) = 0x101e81ee0;  /* 0x100ffbc20 */
    *(uint64_t *)(frame + 0x560) = 0x101e81ef0;  /* 0x100ffbc24 */
    *(uint64_t *)(frame + 0x550) = 0x101e81f00;  /* 0x100ffbc38 */
    *(uint64_t *)(frame + 0x540) = 0x101e81f10;  /* 0x100ffbc3c */
    *(uint64_t *)(frame + 0x530) = 0x101e81f20;  /* 0x100ffbc50 */
    *(uint64_t *)(frame + 0x520) = 0x101e81f30;  /* 0x100ffbc54 */
    *(uint64_t *)(frame + 0x510) = 0x101e81f40;  /* 0x100ffbc68 */
    *(uint64_t *)(frame + 0x500) = 0x101e81f50;  /* 0x100ffbc6c */
    *(uint64_t *)(frame + 0x4f0) = 0x101e81f60;  /* 0x100ffbc80 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e81f70;  /* 0x100ffbc84 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e81f80;  /* 0x100ffbc98 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e81f90;  /* 0x100ffbc9c */
    *(uint64_t *)(frame + 0x4b0) = 0x101e81fa0;  /* 0x100ffbcb0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e81fb0;  /* 0x100ffbcb4 */
    *(uint64_t *)(frame + 0x490) = 0x101e81fc0;  /* 0x100ffbcc8 */
    *(uint64_t *)(frame + 0x480) = 0x101e81fd0;  /* 0x100ffbccc */
    *(uint64_t *)(frame + 0x470) = 0x101e7f800;  /* 0x100ffbcd0 */
    *(uint64_t *)(frame + 0x46c) = 0xc6;  /* 0x100ffbce0 */
    *(uint64_t *)(frame + 0x460) = 0x101e81fe0;  /* 0x100ffbce4 */
    *(uint64_t *)(frame + 0x450) = 0x101e7f800;  /* 0x100ffbce8 */
    *(uint64_t *)(frame + 0x44c) = 0xf6;  /* 0x100ffbcf0 */
    *(uint64_t *)(frame + 0x440) = 0x101e7f800;  /* 0x100ffbcf4 */
    *(uint64_t *)(frame + 0x43c) = 0xf6;  /* 0x100ffbcf8 */
    *(uint64_t *)(frame + 0x430) = 0x101e81ff0;  /* 0x100ffbd04 */
    *(uint64_t *)(frame + 0x420) = 0x101e82000;  /* 0x100ffbd10 */
    *(uint64_t *)(frame + 0x410) = 0x101e82010;  /* 0x100ffbd1c */
    *(uint64_t *)(frame + 0x400) = 0x101e82020;  /* 0x100ffbd28 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e82030;  /* 0x100ffbd34 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e82040;  /* 0x100ffbd40 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e82050;  /* 0x100ffbd4c */
    *(uint64_t *)(frame + 0x3c0) = 0x101e82060;  /* 0x100ffbd58 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e82070;  /* 0x100ffbd64 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e82080;  /* 0x100ffbd70 */
    *(uint64_t *)(frame + 0x390) = 0x101e7f800;  /* 0x100ffbd74 */
    *(uint64_t *)(frame + 0x38c) = 0xf6;  /* 0x100ffbd78 */
    *(uint64_t *)(frame + 0x380) = 0x101e7f800;  /* 0x100ffbd7c */
    *(uint64_t *)(frame + 0x370) = 0x101e82090;  /* 0x100ffbd88 */
    *(uint64_t *)(frame + 0x360) = 0x101e820a0;  /* 0x100ffbd94 */
    *(uint64_t *)(frame + 0x350) = 0x101e820b0;  /* 0x100ffbda0 */
    *(uint64_t *)(frame + 0x340) = 0x101e820c0;  /* 0x100ffbdac */
    *(uint64_t *)(frame + 0x330) = 0x101e820d0;  /* 0x100ffbdb8 */
    *(uint64_t *)(frame + 0x320) = 0x101e820e0;  /* 0x100ffbdc4 */
    *(uint64_t *)(frame + 0x310) = 0x101e820f0;  /* 0x100ffbdd0 */
    *(uint64_t *)(frame + 0x300) = 0x101e82100;  /* 0x100ffbddc */
    *(uint64_t *)(frame + 0x2f0) = 0x101e82110;  /* 0x100ffbde8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e82120;  /* 0x100ffbdf4 */
    *(uint64_t *)(frame + 0x37c) = 0xf6;  /* 0x100ffbe00 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e82130;  /* 0x100ffbe04 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e7f800;  /* 0x100ffbe08 */
    *(uint64_t *)(frame + 0x2bc) = 0xf6;  /* 0x100ffbe0c */
    *(uint64_t *)(frame + 0x2b0) = 0x101e82140;  /* 0x100ffbe18 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e82150;  /* 0x100ffbe24 */
    *(uint64_t *)(frame + 0x290) = 0x101e82160;  /* 0x100ffbe30 */
    *(uint64_t *)(frame + 0x280) = 0x101e82170;  /* 0x100ffbe3c */
    *(uint64_t *)(frame + 0x270) = 0x101e82180;  /* 0x100ffbe48 */
    *(uint64_t *)(frame + 0x260) = 0x101e82190;  /* 0x100ffbe54 */
    *(uint64_t *)(frame + 0x250) = 0x101e821a0;  /* 0x100ffbe60 */
    *(uint64_t *)(frame + 0x240) = 0x101e7f800;  /* 0x100ffbe64 */
    *(uint64_t *)(frame + 0x23c) = 0xf6;  /* 0x100ffbe68 */
    *(uint64_t *)(frame + 0x230) = 0x101e821b0;  /* 0x100ffbe74 */
    *(uint64_t *)(frame + 0x220) = 0x101e821c0;  /* 0x100ffbe80 */
    *(uint64_t *)(frame + 0x210) = 0x101e7f800;  /* 0x100ffbe84 */
    *(uint64_t *)(frame + 0x20c) = 0xf0;  /* 0x100ffbe8c */
    *(uint64_t *)(frame + 0x200) = 0x101e821d0;  /* 0x100ffbe98 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e821e0;  /* 0x100ffbea4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e7f800;  /* 0x100ffbea8 */
    *(uint64_t *)(frame + 0x1dc) = 0xf3;  /* 0x100ffbeb0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e821f0;  /* 0x100ffbebc */
    *(uint64_t *)(frame + 0x1c0) = 0x101e82200;  /* 0x100ffbec8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e7f800;  /* 0x100ffbecc */
    *(uint64_t *)(frame + 0x1ac) = 0x9e;  /* 0x100ffbed4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e7f800;  /* 0x100ffbed8 */
    *(uint64_t *)(frame + 0x19c) = 0xa1;  /* 0x100ffbee0 */
    *(uint64_t *)(frame + 0x190) = 0x101e7f800;  /* 0x100ffbee4 */
    *(uint64_t *)(frame + 0x18c) = 0xa5;  /* 0x100ffbeec */
    *(uint64_t *)(frame + 0x180) = 0x101e7f800;  /* 0x100ffbef0 */
    *(uint64_t *)(frame + 0x17c) = 0xa8;  /* 0x100ffbef8 */
    *(uint64_t *)(frame + 0x170) = 0x101e7f800;  /* 0x100ffbefc */
    *(uint64_t *)(frame + 0x16c) = 0xab;  /* 0x100ffbf04 */
    *(uint64_t *)(frame + 0x160) = 0x101e7f800;  /* 0x100ffbf08 */
    *(uint64_t *)(frame + 0x15c) = 0xaf;  /* 0x100ffbf10 */
    *(uint64_t *)(frame + 0x150) = 0x101e7f800;  /* 0x100ffbf14 */
    *(uint64_t *)(frame + 0x14c) = 0xb2;  /* 0x100ffbf1c */
    *(uint64_t *)(frame + 0x140) = 0x101e7f800;  /* 0x100ffbf20 */
    *(uint64_t *)(frame + 0x13c) = 0xb5;  /* 0x100ffbf28 */
    *(uint64_t *)(frame + 0x130) = 0x101e7f800;  /* 0x100ffbf2c */
    *(uint64_t *)(frame + 0x12c) = 0xb8;  /* 0x100ffbf34 */
    *(uint64_t *)(frame + 0x120) = 0x101e7f800;  /* 0x100ffbf38 */
    *(uint64_t *)(frame + 0x11c) = 0xbb;  /* 0x100ffbf40 */
    *(uint64_t *)(frame + 0x110) = 0x101e7f800;  /* 0x100ffbf44 */
    *(uint64_t *)(frame + 0x10c) = 0xbe;  /* 0x100ffbf4c */
    *(uint64_t *)(frame + 0x100) = 0x101e7f800;  /* 0x100ffbf50 */
    *(uint64_t *)(frame + 0xfc) = 0xc1;  /* 0x100ffbf58 */
    *(uint64_t *)(frame + 0xf0) = 0x101e7f800;  /* 0x100ffbf5c */
    *(uint64_t *)(frame + 0xec) = 0xc7;  /* 0x100ffbf64 */
    *(uint64_t *)(frame + 0xe0) = 0x101e7f800;  /* 0x100ffbf68 */
    *(uint64_t *)(frame + 0xdc) = 0xca;  /* 0x100ffbf70 */
    *(uint64_t *)(frame + 0xd0) = 0x101e7f800;  /* 0x100ffbf74 */
    *(uint64_t *)(frame + 0xcc) = 0xcd;  /* 0x100ffbf7c */
    *(uint64_t *)(frame + 0xc0) = 0x101e7f800;  /* 0x100ffbf80 */
    *(uint64_t *)(frame + 0xbc) = 0xd0;  /* 0x100ffbf88 */
    *(uint64_t *)(frame + 0xb0) = 0x101e7f800;  /* 0x100ffbf8c */
    *(uint64_t *)(frame + 0xac) = 0xd5;  /* 0x100ffbf94 */
    *(uint64_t *)(frame + 0xa0) = 0x101e7f800;  /* 0x100ffbf98 */
    *(uint64_t *)(frame + 0x9c) = 0xd9;  /* 0x100ffbfa0 */
    *(uint64_t *)(frame + 0x90) = 0x101e7f800;  /* 0x100ffbfa4 */
    *(uint64_t *)(frame + 0x8c) = 0xdc;  /* 0x100ffbfac */
    *(uint64_t *)(frame + 0x80) = 0x101e7f800;  /* 0x100ffbfb0 */
    *(uint64_t *)(frame + 0x7c) = 0xdf;  /* 0x100ffbfb8 */
    *(uint64_t *)(frame + 0x70) = 0x101e7f800;  /* 0x100ffbfbc */
    *(uint64_t *)(frame + 0x6c) = 0xe4;  /* 0x100ffbfc4 */
    *(uint64_t *)(frame + 0x60) = 0x101e7f800;  /* 0x100ffbfc8 */
    *(uint64_t *)(frame + 0x5c) = 0xea;  /* 0x100ffbfd0 */
    *(uint64_t *)(frame + 0x50) = 0x101e7f800;  /* 0x100ffbfd4 */
    *(uint64_t *)(frame + 0x4c) = 0xee;  /* 0x100ffbfdc */
    *(uint64_t *)(frame + 0x40) = 0x101e7f800;  /* 0x100ffbfe0 */
    *(uint64_t *)(frame + 0x3c) = 0xf1;  /* 0x100ffbfe8 */
    *(uint64_t *)(frame + 0x30) = 0x101e7f800;  /* 0x100ffbfec */
    *(uint64_t *)(frame + 0x2c) = 0xf4;  /* 0x100ffbff4 */
    goto L_100ffd4bc;  /* dispatch[0] */  /* 0x100ffbffc */
    /* 0x100ffc040: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x69c) = 0x0;  /* 0x100ffc058 */
    goto L_100ffc074;  /* dispatch[0] */  /* 0x100ffc070 */
    /* 0x100ffc074: ldaprb w8, [x28] */
    *(uint64_t *)(frame + 0x68c) = 0;  /* 0x100ffc084 */
    goto *(0x8008b39500ffc0c0);  /* unresolved indirect jump */  /* 0x100ffc094 */
    /* 0x100ffc098: ldaprb wzr, [x28] */
    /* 0x100ffc09c: ldaprb w8, [x28] */
    *(uint64_t *)(frame + 0x68c) = 0;  /* 0x100ffc0ac */
    goto *(0x8008b39500ffc0c0);  /* unresolved indirect jump */  /* 0x100ffc0bc */
    *(uint64_t *)(frame + 0x67c) = (a3 == 0x0 ? 1 : 0) | (a3 == 0x0 ? 1 : 0) | dispatch_table_101e81dc0[0x0] & 0x1;  /* 0x100ffc0c4 */
    goto *(dispatch_101e81de0[(a3 == 0x0 ? 1 : 0) | (a3 == 0x0 ? 1 : 0) | dispatch_table_101e81dc0[0x0] & 0x1]);  /* table 101e81de0, 64 entries; first: 0x100ffc0dc, 0x100ffd4bc, 0x100ffc160, 0x100ffc168, 0x100ffc168, 0x100ffc1c0 ... */  /* 0x100ffc0d8 */
    uint64_t v8_c148 = ((0x2261ad04 | (0xf3efff9f & ~ 0x2271ad44)) + (0xb828c0c9 & ~ (0x2261ad04 | (0xf3efff9f & ~ 0x2271ad44)) - 0xb828c0c9) < 0xbcbd82b7 ? 1 : 0);  /* 0x100ffc148 */
    *(uint64_t *)(frame + 0x66c) = v8_c148;  /* 0x100ffc14c */
    goto *(dispatch_101e81df0[v8_c148]);  /* table 101e81df0, 64 entries; first: 0x100ffc160, 0x100ffc168, 0x100ffc168, 0x100ffc1c0, 0x100ffd4bc, 0x100ffc1dc ... */  /* 0x100ffc15c */
    _IOHIDEventGetType(a3, a1, a2);  /* 0x100ffc164 */
    _IOHIDEventGetType(a3, a1, a2);  /* 0x100ffc1a8 */
    *(uint64_t *)(frame + 0x65c) = 0x0;  /* 0x100ffc1ac */
    goto L_100ffc168;  /* dispatch[0] */  /* 0x100ffc1bc */
    *(uint64_t *)(frame + 0x64c) = (0 == 0xb ? 1 : 0);  /* 0x100ffc1c8 */
    if ((0 == 0xb ) goto L_100ffc1dc;  /* 0x100ffc1d8 */
    goto L_100ffd4bc;  /* 0x100ffc1d8 */
    uint64_t t_c1e0 = sub_101000a2c(a3, a1, a2, a3, a4, a5);  /* 0x100ffc1e0 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x102083b18)) == 0x0 ? 1 : 0);  /* 0x100ffc1f8 */
    if (((*(uint32_t *)(0x102083b18)) == 0x0 ) goto L_100ffc288;  /* 0x100ffc208 */
    goto L_100ffc20c;  /* 0x100ffc208 */
    *(uint64_t *)(frame + 0x62c) = ((0xf7cff491da08ee20 | ~ 0x329333b) madd 0xa8912f2b > 0xa32e3668 ? 1 : 0);  /* 0x100ffc274 */
    if (((0xf7cff491da08ee20 | ~ 0x329333b) madd 0xa8912f2b > 0xa32e3668 ) goto L_100ffd6b8;  /* 0x100ffc284 */
    goto L_100ffd6a0;  /* 0x100ffc284 */
    /* 0x100ffc2d0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x5fc) = (0xcb8e4ce8 > (0x27dfeeb9 & ~ 0x1e711272) * 0x104b949e | 0xe873c98e - 0x0 + 0x0 ? 1 : 0);  /* 0x100ffc2f0 */
    if ((0xcb8e4ce8 > (0x27dfeeb9 & ~ 0x1e711272) * 0x104b949e | 0xe873c98e - 0x0 + 0x0 ) goto L_100ffd738;  /* 0x100ffc300 */
    goto L_100ffd71c;  /* 0x100ffc300 */
    /* 0x100ffc330: umull x8, w8, w9 */
    /* 0x100ffc358: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fc) = ((0xfec46745 & ~ 0x0) ^ 0xc214182 >> 0x3d == 0x83f1f35d ? 1 : 0);  /* 0x100ffc370 */
    if (((0xfec46745 & ~ 0x0) ^ 0xc214182 >> 0x3d == 0x83f1f35d ) goto L_100ffd7bc;  /* 0x100ffc380 */
    goto L_100ffd7c4;  /* 0x100ffc380 */
    *(uint64_t *)(frame + 0x55c) = 0;  /* 0x100ffc384 */
    goto *(0x8008b39500ffc39c);  /* unresolved indirect jump */  /* 0x100ffc394 */
    /* 0x100ffc398: ldaprb wzr, [x28] */
    /* 0x100ffc39c: ldaprb w8, [x28] */
    *(uint64_t *)(frame + 0x54c) = 0x1;  /* 0x100ffc3a4 */
    goto *(0x8008b39500ffc3b8);  /* unresolved indirect jump */  /* 0x100ffc3b4 */
    *(uint64_t *)(frame + 0x53c) = 0x0;  /* 0x100ffc3bc */
    goto L_100ffc3d4;  /* dispatch[0] */  /* 0x100ffc3d0 */
    uint64_t v9_c418 = (0x83e5c16a / 0x23269a76) ^ 0x85f6a229 + 0xf37ff305 + 0xd8e28c12 - (0x83e5c16a / 0x23269a76) ^ 0x85f6a229 + 0xf37ff305 & 0xd8e28c12;  /* 0x100ffc418 */
    *(uint64_t *)(frame + 0x52c) = (v9_c418 < 0x1af03d95 ? 1 : 0);  /* 0x100ffc430 */
    *(uint64_t *)(frame + 0x51c) = ((0xb3ea7c0e | ~ 0x793be168df77dfe0 + 0x793be168df77dfe0) madd 0x898ac764 != 0x20ce0a63 ? 1 : 0);  /* 0x100ffc48c */
    uint64_t v14_c494 = dispatch_table_101e81f30[((0xb3ea7c0e | ~ 0x793be168df77dfe0 + 0x793be168df77dfe0) madd 0x898ac764 != 0x20ce0a63 ? 1 : 0)];  /* 0x100ffc494 */
    goto *(v14_c494);  /* unresolved indirect jump */  /* 0x100ffc49c */
    uint64_t t_c4a4 = (uint64_t)_IOHIDEventGetChildren(0x1817e1ea, a1, a2);  /* 0x100ffc4a4 */
    *(uint64_t *)(frame + 0x18) = t_c4a4;  /* 0x100ffc4a8 */
    *(uint64_t *)(frame + 0x50c) = ((0x5da1b58d / 0xd218ddde) + 0x8771cb9 | ~ 0xa3df719a * 0x20f9720f != 0x7a2ec977 ? 1 : 0);  /* 0x100ffc50c */
    if (((0x5da1b58d / 0xd218ddde) + 0x8771cb9 | ~ 0xa3df719a * 0x20f9720f != 0x7a2ec977 ) goto L_100ffc520;  /* 0x100ffc51c */
    goto L_100ffc520;  /* 0x100ffc51c */
    *(uint64_t *)(frame + 0x4fc) = ((0x1e240350 & ~ 0x50449f45) - (0x50449f45 & ~ 0x1e240350) < 0x51510c6e ? 1 : 0);  /* 0x100ffc57c */
    if (((0x1e240350 & ~ 0x50449f45) - (0x50449f45 & ~ 0x1e240350) < 0x51510c6e ) goto L_100ffc520;  /* 0x100ffc58c */
    goto L_100ffc590;  /* 0x100ffc58c */
    *(uint64_t *)(frame + 0x4ec) = (t_c4a4 == 0x0 ? 1 : 0);  /* 0x100ffc59c */
    if ((t_c4a4 == 0x0 ) goto L_100ffd1cc;  /* 0x100ffc5ac */
    goto L_100ffc5b0;  /* 0x100ffc5ac */
    *(uint64_t *)(frame + 0x4dc) = 0;  /* 0x100ffc5c0 */
    /* 0x100ffc5f8: eon w14, w14, w9 */
    uint64_t v14_c60c = ((0xd4f5fdad | ~ 0xa510e606) + (0xd4f5fdad | ~ 0xa510e606) - (0xd4f5fdad | ~ 0xa510e606) & ~ 0x8e00ad8f + 0xc552aff9 > 0x810dc4b4 ? 1 : 0);  /* 0x100ffc60c */
    *(uint64_t *)(frame + 0x4cc) = v14_c60c;  /* 0x100ffc610 */
    goto *(dispatch_101e81f80[v14_c60c]);  /* table 101e81f80, 64 entries; first: 0x100ffc624, 0x100ffc5dc, 0x100ffc6ac, 0x100ffc6ac, 0x100ffc724, 0x100ffc6ac ... */  /* 0x100ffc620 */
    uint64_t t_c628 = (uint64_t)_CFArrayGetCount(t_c4a4, a1, a2);  /* 0x100ffc628 */
    *(uint64_t *)(frame + 0x10) = t_c628;  /* 0x100ffc62c */
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x100ffc698 */
    goto L_100ffc6ac;  /* dispatch[0] */  /* 0x100ffc6a8 */
    uint64_t v10_c6e8 = (0x6d45c4cf & ~ (0xd3c209c9 / 0xae241151) + 0x3c623256) | (0xd3c209c9 / 0xae241151) + 0x3c623256 & ~ 0x6d45c4cf ^ (0x6d45c4cf & ~ 0xe9113c86) | (0xe9113c86 & ~ 0x6d45c4cf);  /* 0x100ffc6e8 */
    *(uint64_t *)(frame + 0x4ac) = ((v10_c6e8 | ~ (0xd3c209c9 / 0xae241151) + 0x3c623256 | ~ 0xe9113c86) & 0x6580190b < 0xc79e0a4 ? 1 : 0);  /* 0x100ffc710 */
    uint64_t v10_c718 = dispatch_table_101e81fa0[((v10_c6e8 | ~ (0xd3c209c9 / 0xae241151) + 0x3c623256 | ~ 0xe9113c86) & 0x6580190b < 0xc79e0a4 ? 1 : 0)];  /* 0x100ffc718 */
    goto *(v10_c718);  /* unresolved indirect jump */  /* 0x100ffc720 */
    *(uint64_t *)(frame + 0x49c) = (t_c628 > 0x0 ? 1 : 0);  /* 0x100ffc738 */
    if ((t_c628 > 0x0 ) goto L_100ffc74c;  /* 0x100ffc748 */
    goto L_100ffd1cc;  /* 0x100ffc748 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100ffc74c */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100ffc750 */
    /* 0x100ffc7c8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x48c) = 0x0;  /* 0x100ffc7e0 */
    uint64_t v12_c818 = (0x70d57b29 & ~ 0x47ba0eb7) & 0x55edb4bc | (0x70d57b29 & ~ 0x47ba0eb7) & ~ 0x55edb4bc ^ (0x55edb4bc & ~ 0xb395c4d1) | (0xb395c4d1 & ~ 0x55edb4bc);  /* 0x100ffc818 */
    *(uint64_t *)(frame + 0x47c) = ((0xbdd81db2 | ~ (v12_c818 | ~ (0x70d57b29 & ~ 0x47ba0eb7) | ~ 0xb395c4d1) | ~ 0xc3838751) > 0x6cd4bf39 ? 1 : 0);  /* 0x100ffc848 */
    uint64_t v11_c850 = dispatch_table_101e81fd0[((0xbdd81db2 | ~ (v12_c818 | ~ (0x70d57b29 & ~ 0x47ba0eb7) | ~ 0xb395c4d1) | ~ 0xc3838751) > 0x6cd4bf39 ? 1 : 0)];  /* 0x100ffc850 */
    goto *(v11_c850);  /* unresolved indirect jump */  /* 0x100ffc858 */
    *(uint64_t *)(frame + 0x42c) = ((0x1ad05494 & ~ 0xd80d0159) - (0xd80d0159 & ~ 0x1ad05494) | 0x67c160ff != 0x410714a1 ? 1 : 0);  /* 0x100ffc8bc */
    *(uint64_t *)(frame + 0x41c) = 0x1;  /* 0x100ffc8f8 */
    goto L_100ffc90c;  /* dispatch[1] */  /* 0x100ffc908 */
    _CFArrayGetValueAtIndex(t_c4a4, a1, a2);  /* 0x100ffc910 */
    /* 0x100ffc954: umull x8, w8, w9 */
    uint64_t v8_c974 = ((0x440d6738 | ~ 0x968e2aee) & 0x5e61186a & ~ (0x440d6738 | ~ 0x968e2aee) & ~ 0x5e61186a >> 0x3c | 0x41c22095 > 0xf960c2b7 ? 1 : 0);  /* 0x100ffc974 */
    *(uint64_t *)(frame + 0x40c) = v8_c974;  /* 0x100ffc978 */
    goto *(dispatch_101e82010[v8_c974]);  /* table 101e82010, 64 entries; first: 0x100ffc98c, 0x100ffcdc8, 0x100ffca44, 0x100ffcdc8, 0x100ffca60, 0x100ffcc60 ... */  /* 0x100ffc988 */
L_100ffc98c:;
    uint64_t v8_c9c0 = (0x9031c7b9 & ~ 0x3c6258bf) | (0x3c6258bf & ~ 0x9031c7b9) ^ (0x9031c7b9 & ~ 0x3afaf296) | (0x3afaf296 & ~ 0x9031c7b9) | ~ (0x3c6258bf | ~ 0x3afaf296);  /* 0x100ffc9c0 */
    uint64_t v8_c9f8 = (0x90ccb1c4 & ~ v8_c9c0) | (v8_c9c0 & ~ 0x90ccb1c4) ^ (0x90ccb1c4 & ~ 0xa33772ff) | (0xa33772ff & ~ 0x90ccb1c4) - 0x6f1d3221;  /* 0x100ffc9f8 */
    *(uint64_t *)(frame + 0x3fc) = ((v8_c9f8 | 0xe736aac1) madd (v8_c9f8 & 0xe736aac1) < 0x1a7ec75c ? 1 : 0);  /* 0x100ffca30 */
    if (((v8_c9f8 | 0xe736aac1) madd (v8_c9f8 & 0xe736aac1) < 0x1a7ec75c ) goto L_100ffcdc8;  /* 0x100ffca40 */
    goto L_100ffca44;  /* 0x100ffca40 */
    *(uint64_t *)(frame + 0x3ec) = (0 == 0x0 ? 1 : 0);  /* 0x100ffca4c */
    if ((0 == 0x0 ) goto L_100ffcc60;  /* 0x100ffca5c */
    goto L_100ffca60;  /* 0x100ffca5c */
    /* 0x100ffca80: eon w8, w8, w9 */
    /* 0x100ffcab4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3dc) = ((0xf24a9136 & ~ 0x566b8cc9) | ~ 0x767fbcdd - 0x63acb567 + 0x1095b9084 >> 0x3f == 0x97bd9e7d ? 1 : 0);  /* 0x100ffcacc */
    *(uint64_t *)(frame + 0x3cc) = ((0x34420b82 & ~ 0xfec517c0) << 0x1 - 0xca871c42 ^ 0xfc9508bc > 0x948ae1f1 ? 1 : 0);  /* 0x100ffcb1c */
    if (((0x34420b82 & ~ 0xfec517c0) << 0x1 - 0xca871c42 ^ 0xfc9508bc > 0x948ae1f1 ) goto L_100ffcb30;  /* 0x100ffcb2c */
    goto L_100ffcad0;  /* 0x100ffcb2c */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100ffcb30 */
    _IOHIDEventGetType(0, a1, a2);  /* 0x100ffcb34 */
    uint64_t v9_cb98 = (0xc12ddf6c & ~ 0x3c1a415) | (0x3c1a415 & ~ 0xc12ddf6c) ^ (0xc12ddf6c & ~ 0xc5a964b0) | (0xc5a964b0 & ~ 0xc12ddf6c) & ~ 0x3a92680b;  /* 0x100ffcb98 */
    uint64_t v10_cb9c = (0xc12ddf6c & ~ 0x3c1a415) | (0x3c1a415 & ~ 0xc12ddf6c) ^ (0xc12ddf6c & ~ 0xc5a964b0) | (0xc5a964b0 & ~ 0xc12ddf6c) | ~ 0x3a92680b;  /* 0x100ffcb9c */
    uint64_t v10_cba8 = (0xc12ddf6c & ~ 0x3c1a415) | (0x3c1a415 & ~ 0xc12ddf6c) ^ (0xc12ddf6c & ~ 0xc5a964b0) | (0xc5a964b0 & ~ 0xc12ddf6c) & 0x3a92680b;  /* 0x100ffcba8 */
    uint64_t v8_cbac = (0xc12ddf6c & ~ 0x3c1a415) | (0x3c1a415 & ~ 0xc12ddf6c) ^ (0xc12ddf6c & ~ 0xc5a964b0) | (0xc5a964b0 & ~ 0xc12ddf6c) | 0x3a92680b;  /* 0x100ffcbac */
    *(uint64_t *)(frame + 0x3bc) = ((v8_cbac madd v10_cba8) != 0xa6026b ? 1 : 0);  /* 0x100ffcbc4 */
    if (((v8_cbac madd v10_cba8) != 0xa6026b ) goto L_100ffcbd8;  /* 0x100ffcbd4 */
    goto L_100ffcbd8;  /* 0x100ffcbd4 */
    /* 0x100ffcc18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3ac) = ((0x509a8b88 & ~ 0xbefa5e43 - 0x509a8b88 + 0xee60d5cb) ^ 0x302f6879 >> 0x3e > 0x3768afb0 ? 1 : 0);  /* 0x100ffcc30 */
    uint64_t v8_cc38 = dispatch_table_101e82070[((0x509a8b88 & ~ 0xbefa5e43 - 0x509a8b88 + 0xee60d5cb) ^ 0x302f6879 >> 0x3e > 0x3768afb0 ? 1 : 0)];  /* 0x100ffcc38 */
    goto *(v8_cc38);  /* unresolved indirect jump */  /* 0x100ffcc40 */
    *(uint64_t *)(frame + 0x39c) = (0 == 0xb ? 1 : 0);  /* 0x100ffcc4c */
    if ((0 == 0xb ) goto L_100ffcdcc;  /* 0x100ffcc5c */
    goto L_100ffcc60;  /* 0x100ffcc5c */
    /* 0x100ffcc90: eon w8, w8, w9 */
    uint64_t v8_ccac = (0x97e754a7 & ~ 0x2b650235) | (0x2b650235 & ~ 0x97e754a7) | ~ 0x2cce282a | 0x9dc3cc88 - (0x97e754a7 & ~ 0x2b650235) | (0x2b650235 & ~ 0x97e754a7) | ~ 0x2cce282a;  /* 0x100ffccac */
    *(uint64_t *)(frame + 0x2ac) = ((v8_ccac * 0xfac18764) != 0xd5b89f9d ? 1 : 0);  /* 0x100ffcccc */
    if (((v8_ccac * 0xfac18764) != 0xd5b89f9d ) goto L_100ffccec;  /* 0x100ffcce8 */
    goto L_100ffcd48;  /* 0x100ffcce8 */
    *(uint64_t *)(frame + 0x29c) = ((0x45c057c9 & ~ 0x1babba92) == 0xd1a8c6dc ? 1 : 0);  /* 0x100ffcd34 */
    if (((0x45c057c9 & ~ 0x1babba92) == 0xd1a8c6dc ) goto L_100ffcd48;  /* 0x100ffcd44 */
    goto L_100ffcda4;  /* 0x100ffcd44 */
    *(uint64_t *)(frame + 0x29c) = ((0x45c057c9 & ~ 0x1babba92) == 0xd1a8c6dc ? 1 : 0);  /* 0x100ffcd90 */
    if (((0x45c057c9 & ~ 0x1babba92) == 0xd1a8c6dc ) goto L_100ffcd48;  /* 0x100ffcda0 */
    goto L_100ffcda4;  /* 0x100ffcda0 */
    *(uint64_t *)(frame + 0x28c) = (0x1 == t_c628 ? 1 : 0);  /* 0x100ffcdb0 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100ffcdbc */
    if ((0x1 == t_c628 ) goto L_100ffd1a8;  /* 0x100ffcdc4 */
    goto L_100ffc85c;  /* 0x100ffcdc4 */
    goto L_100ffc98c;  /* 0x100ffcdc8 */
L_100ffcdcc:;
    uint64_t v11_ce20 = (0x5b468941 & ~ 0x645869a5) | (0x645869a5 & ~ 0x5b468941) ^ (0x5b468941 & ~ 0xe6bc76e4) | (0xe6bc76e4 & ~ 0x5b468941) | ~ (0x645869a5 | ~ 0xe6bc76e4);  /* 0x100ffce20 */
    uint64_t v13_ce68 = (v11_ce20 & ~ 0x72e0b16d) << 0x1 - (v11_ce20 ^ 0x72e0b16d) - 0x2634db0 - 0x577d1439 + 0x2634db0 & ~ 0xe766f51f * (0xe766f51f & ~ (v11_ce20 & ~ 0x72e0b16d) << 0x1 - (v11_ce20 ^ 0x72e0b16d) - 0x2634db0 - 0x577d1439 + 0x2634db0);  /* 0x100ffce68 */
    uint64_t v11_ce74 = (v11_ce20 & ~ 0x72e0b16d) << 0x1 - (v11_ce20 ^ 0x72e0b16d) - 0x2634db0 - 0x577d1439 + 0x2634db0 | 0xe766f51f madd (v11_ce20 & ~ 0x72e0b16d) << 0x1 - (v11_ce20 ^ 0x72e0b16d) - 0x2634db0 - 0x577d1439 + 0x2634db0 & 0xe766f51f;  /* 0x100ffce74 */
    *(uint64_t *)(frame + 0x36c) = (v11_ce74 != 0xcfaefcf6 ? 1 : 0);  /* 0x100ffce88 */
    uint64_t v11_cecc = ((0xfffffffffb7e3fbd & ~ 0xffffffffc25c1eb1) & 0x5045870a + (0xfffffffffb7e3fbd & ~ 0xffffffffc25c1eb1) | 0x5045870a != 0x272c4809 ? 1 : 0);  /* 0x100ffcecc */
    *(uint64_t *)(frame + 0x35c) = v11_cecc;  /* 0x100ffced0 */
    goto *(dispatch_101e820a0[v11_cecc]);  /* table 101e820a0, 64 entries; first: 0x100ffce8c, 0x100ffcee4, 0x100ffd168, 0x100ffcf1c, 0x100ffcfa0, 0x100ffcfa4 ... */  /* 0x100ffcee0 */
    uint64_t t_cee8 = sub_101000a2c(0, 0, a2, a3, a4, a5);  /* 0x100ffcee8 */
    /* 0x100ffcef4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x6e8) = q0;  /* 0x100ffcef8 */
    *(uint64_t *)(frame + 0x6f0) = q0;  /* 0x100ffcef8 */
    /* 0x100ffcefc: ldaprb w8, [x27] */
    *(uint64_t *)(frame + 0x34c) = 0x0;  /* 0x100ffcf04 */
    goto L_100ffd168;  /* dispatch[0] */  /* 0x100ffcf18 */
    uint64_t v9_cf58 = (0xc277b497 & ~ 0x74326543) << 0x1 - 0xb645d1d4 | ~ 0x99eff0a & ~ (0xc277b497 & ~ 0x74326543) << 0x1 - 0xb645d1d4 & ~ 0x99eff0a;  /* 0x100ffcf58 */
    *(uint64_t *)(frame + 0x33c) = ((v9_cf58 + 0x941a5eae) - (v9_cf58 & 0x941a5eae) | 0x4f2a8885 != 0x74b6b9cd ? 1 : 0);  /* 0x100ffcf8c */
    if (((v9_cf58 + 0x941a5eae) - (v9_cf58 & 0x941a5eae) | 0x4f2a8885 != 0x74b6b9cd ) goto L_100ffcfa4;  /* 0x100ffcf9c */
    goto L_100ffcfa0;  /* 0x100ffcf9c */
    /* 0x100ffcfa0: ldaprb wzr, [x28] */
    /* 0x100ffcffc: ldaprb w9, [x28] */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100ffd000 */
    goto L_100ffd014;  /* dispatch[0] */  /* 0x100ffd010 */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x100ffd018 */
    goto L_100ffd030;  /* dispatch[0] */  /* 0x100ffd02c */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100ffd06c */
    *(uint64_t *)(frame + 0x2fc) = 0;  /* 0x100ffd070 */
    goto *(0x8008b39500ffd084);  /* unresolved indirect jump */  /* 0x100ffd080 */
    uint64_t t_d08c = sub_101000cd0(0, frame + 0x6e8, a2, a3, a4, a5);  /* 0x100ffd08c */
    /* 0x100ffd0c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ec) = ((0x3b235822 / 0x25900668) - 0xed56053f + 0x2ac36ddd >> 0x3f > 0xe6e68cca ? 1 : 0);  /* 0x100ffd0dc */
    /* 0x100ffd100: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2dc) = ((0xcfe3ccbc & ~ 0xc012de53) - 0x0 + 0x0 >> 0x1d & 0x2 != 0x3da01026 ? 1 : 0);  /* 0x100ffd128 */
    if (((0xcfe3ccbc & ~ 0xc012de53) - 0x0 + 0x0 >> 0x1d & 0x2 != 0x3da01026 ) goto L_100ffd13c;  /* 0x100ffd138 */
    goto L_100ffd0e0;  /* 0x100ffd138 */
    *(uint64_t *)(frame + 0x2cc) = t_d08c;  /* 0x100ffd13c */
    goto *(dispatch_101e82130[t_d08c]);  /* table 101e82130, 64 entries; first: 0x100ffd168, 0x100ffd150, 0x100ffcd48, 0x100ffccec, 0x100ffcda4, 0x100ffcd48 ... */  /* 0x100ffd14c */
    *(uint64_t *)(frame + 0x6c8) = q0;  /* 0x100ffd154 */
    *(uint64_t *)(frame + 0x6d0) = q0;  /* 0x100ffd154 */
    uint64_t t_d164 = sub_1010017f8(0x15224559, 0x1817e1ea, fp - q0, a3, a4, a5);  /* 0x100ffd164 */
    *(uint64_t *)(frame + 0x27c) = ((q0 + 0x3ac451f15fa117c0) + 0xc53bae0f9f240000 == t_c628 ? 1 : 0);  /* 0x100ffd190 */
    if (((q0 + 0x3ac451f15fa117c0) + 0xc53bae0f9f240000 == t_c628 ) goto L_100ffc304;  /* 0x100ffd1a4 */
    goto L_100ffc74c;  /* 0x100ffd1a4 */
    *(uint64_t *)(frame + 0x45c) = 0x0 & q0;  /* 0x100ffd1b0 */
    goto *(dispatch_101e81fe0[0x0 & q0]);  /* table 101e81fe0, 64 entries; first: 0x100ffd1cc, 0x100ffc304, 0x100ffc8c0, 0x100ffc8c0, 0x100ffc8c0, 0x100ffc90c ... */  /* 0x100ffd1c8 */
    /* 0x100ffd1cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - q0) + 0x40) = q0;  /* 0x100ffd1d0 */
    *(uint64_t *)((fp - q0) + 0x48) = q0;  /* 0x100ffd1d0 */
    uint64_t t_d1dc = sub_101000cd0(0x1817e1ea, fp - q0, fp - q0, a3, a4, a5);  /* 0x100ffd1dc */
    *(uint64_t *)(frame + 0x26c) = t_d1dc;  /* 0x100ffd1e0 */
    goto *(dispatch_101e82180[t_d1dc]);  /* table 101e82180, 64 entries; first: 0x100ffd3d4, 0x100ffd1f4, 0x100ffd5a0, 0x100ffd598, 0x100ffd3c4, 0x100ffd598 ... */  /* 0x100ffd1f0 */
    *(uint64_t *)(frame + 0x25c) = 0;  /* 0x100ffd1f4 */
    goto *(0x8008b39500ffd5a0);  /* unresolved indirect jump */  /* 0x100ffd204 */
    goto L_100ffd218;  /* 0x100ffd208 */
L_100ffd20c:;
    goto L_100ffd218;  /* 0x100ffd20c */
L_100ffd210:;
    goto L_100ffd218;  /* 0x100ffd210 */
L_100ffd214:;
L_100ffd218:;
    _objc_release(0x15224559);  /* 0x100ffd220 */
    __Unwind_Resume(t_d1dc, fp - q0, fp - q0);  /* 0x100ffd228 */
    *(uint64_t *)(frame + 0x5cc) = ((0xe3a00000 & ~ 0xaa480000) - (0xaa480000 & ~ 0xe3a00000) > 0x1edb0000 ? 1 : 0);  /* 0x100ffd258 */
    if (((0xe3a00000 & ~ 0xaa480000) - (0xaa480000 & ~ 0xe3a00000) > 0x1edb0000 ) goto L_100ffd614;  /* 0x100ffd268 */
    goto L_100ffd608;  /* 0x100ffd268 */
    *(uint64_t *)(frame + 0x5dc) = ((0 | 0x15224559) + (q0 | ~ (0 | 0x15224559)) == q0 ? 1 : 0);  /* 0x100ffd284 */
    if (((0 | 0x15224559) + (q0 | ~ (0 | 0x15224559)) == q0 ) goto L_100ffd22c;  /* 0x100ffd294 */
    goto L_100ffd490;  /* 0x100ffd294 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x100ffd334 */
    goto L_100ffd34c;  /* dispatch[0] */  /* 0x100ffd344 */
    /* 0x100ffd348: ldaprb wzr, [x27] */
    uint64_t v11_d37c = (0x510f8d36 | ~ 0xb0ce50a2) + 0x47e00000 - 0xe5220000 & ~ 0x11df0000 | ~ (0x510f8d36 | ~ 0xb0ce50a2) + 0x47e00000 - 0xe5220000 | 0x11df0000;  /* 0x100ffd37c */
    /* 0x100ffd390: ldaprb w11, [x27] */
    *(uint64_t *)(frame + 0x57c) = (v11_d37c < 0xb3440000 ? 1 : 0);  /* 0x100ffd394 */
    if ((v11_d37c < 0xb3440000 ) goto L_100ffd3a8;  /* 0x100ffd3a4 */
    goto L_100ffd348;  /* 0x100ffd3a4 */
    *(uint64_t *)(frame + 0x56c) = v11_d37c & q0;  /* 0x100ffd3ac */
    goto *(dispatch_101e81ee0[v11_d37c & q0]);  /* table 101e81ee0, 64 entries; first: 0x100ffc304, 0x100ffc384, 0x100ffc39c, 0x100ffc398, 0x100ffc39c, 0x100ffc3b8 ... */  /* 0x100ffd3c0 */
    uint64_t t_d3d0 = sub_1010017f8(0x15224559, t_d1dc, fp - q0, a3, a4, a5);  /* 0x100ffd3d0 */
    uint64_t v8_d418 = (0x6b2a0000 | ~ 0xc080040 + 0xc080040) + q0 ^ 0xcc8f0000 + (0x6b2a0000 | ~ 0xc080040 + 0xc080040) + q0 ^ 0xcc8f0000 ^ 0xd8b70000;  /* 0x100ffd418 */
    *(uint64_t *)(frame + 0x22c) = ((v8_d418 - (0x6b2a0000 | ~ 0xc080040 + 0xc080040) + q0 ^ 0xcc8f0000 & ~ 0xd8b70000) > 0xaa290000 ? 1 : 0);  /* 0x100ffd430 */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x100ffd478 */
    goto L_100ffd44c;  /* dispatch[0] */  /* 0x100ffd488 */
    goto L_100ffd218;  /* 0x100ffd48c */
L_100ffd490:;
    _objc_retain(0x15224559);  /* 0x100ffd49c */
    *(uint64_t *)(frame + 0x59c) = (0x15224559 == q0 ? 1 : 0);  /* 0x100ffd4a8 */
    if ((0x15224559 == q0 ) goto L_100ffc304;  /* 0x100ffd4b8 */
    goto L_100ffd298;  /* 0x100ffd4b8 */
    /* 0x100ffd4ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1cc) = ((0xbbd80251 >> q0) | 0x915d0000 == 0x740e0000 ? 1 : 0);  /* 0x100ffd510 */
    /* 0x100ffd550: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1bc) = ((0x9443f161 & ~ 0x3cb310f9) | ~ (0x9443f161 | ~ 0x3cb310f9) | 0xd4730000 >> q0 >> q0 - 0xc36c0000 < 0x3e600000 ? 1 : 0);  /* 0x100ffd564 */
    uint64_t v14_d56c = dispatch_table_101e82200[((0x9443f161 & ~ 0x3cb310f9) | ~ (0x9443f161 | ~ 0x3cb310f9) | 0xd4730000 >> q0 >> q0 - 0xc36c0000 < 0x3e600000 ? 1 : 0)];  /* 0x100ffd56c */
    goto *(v14_d56c);  /* unresolved indirect jump */  /* 0x100ffd574 */
    return 0;  /* 0x100ffd594 */
    *(uint64_t *)(fp - q0) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd59c */
    *(uint64_t *)((fp - q0) + 0x8) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd59c */
    /* 0x100ffd5d4: umull x8, w8, w9 */
    *(uint64_t *)(fp - q0) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd5f0 */
    *(uint64_t *)((fp - q0) + 0x8) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd5f0 */
    *(uint64_t *)(frame + 0x97c) = ((0xa509523b / 0xeeb73d66) | 0xc8c40000 + 0x99090000 >> (*(uint32_t *)((fp - q0) + 0x40)) == 0x4ace0000 ? 1 : 0);  /* 0x100ffd5f4 */
    uint64_t v8_d5fc = dispatch_table_101e821a0[((0xa509523b / 0xeeb73d66) | 0xc8c40000 + 0x99090000 >> (*(uint32_t *)((fp - q0) + 0x40)) == 0x4ace0000 ? 1 : 0)];  /* 0x100ffd5fc */
    goto *(v8_d5fc);  /* unresolved indirect jump */  /* 0x100ffd604 */
    _IOHIDEventGetIntegerValue(t_d1dc, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd610 */
    /* 0x100ffd640: umull x8, w8, w9 */
    _IOHIDEventGetIntegerValue(t_d1dc, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd66c */
    *(uint64_t *)(frame + 0xcec) = ((0x15050000 | ~ (0x9ca7755f & ~ 0x5b633b67)) >> (*(uint32_t *)((fp - q0) + 0x40)) + 0x62630000 > 0x9ba10000 ? 1 : 0);  /* 0x100ffd670 */
    uint64_t v8_d678 = dispatch_table_101e81e90[((0x15050000 | ~ (0x9ca7755f & ~ 0x5b633b67)) >> (*(uint32_t *)((fp - q0) + 0x40)) + 0x62630000 > 0x9ba10000 ? 1 : 0)];  /* 0x100ffd678 */
    goto *(v8_d678);  /* unresolved indirect jump */  /* 0x100ffd680 */
    *(uint64_t *)(frame + 0xcdc) = (0 == (*(uint32_t *)((fp - q0) + 0x40)) ? 1 : 0);  /* 0x100ffd68c */
    if ((0 == (*(uint32_t *)((fp - q0) + 0x40)) ) goto L_100ffd490;  /* 0x100ffd69c */
    goto L_100ffd4bc;  /* 0x100ffd69c */
    uint64_t t_d6ac = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6ac */
    _os_unfair_lock_unlock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6b4 */
    /* 0x100ffd6d8: umull x8, w8, w9 */
    uint64_t t_d6fc = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6fc */
    _os_unfair_lock_unlock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd704 */
    *(uint64_t *)(frame + 0xd4c) = ((frame + 0x6a8) + 0x9c1df590 >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0);  /* 0x100ffd708 */
    if (((frame + 0x6a8) + 0x9c1df590 >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ) goto L_100ffd490;  /* 0x100ffd718 */
    goto L_100ffd6a0;  /* 0x100ffd718 */
    uint64_t t_d728 = (uint64_t)_IOHIDEventGetIntegerValue(t_d1dc, 0xb0000, fp - q0);  /* 0x100ffd728 */
    _IOHIDEventGetIntegerValue(t_d1dc, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd734 */
    uint64_t v9_d76c = ((frame + 0x6a8) + 0x9c1df590 >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0) & ~ (0x732e8e92 & ~ 0xf308b459) + 0x6fbc0000 & 0x595f0000;  /* 0x100ffd76c */
    uint64_t v8_d770 = (0x732e8e92 & ~ 0xf308b459) + 0x6fbc0000 & 0x595f0000 & ~ ((frame + 0x6a8) + 0x9c1df590 >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0);  /* 0x100ffd770 */
    uint64_t t_d794 = (uint64_t)_IOHIDEventGetIntegerValue(t_d1dc, 0xb0000, fp - q0);  /* 0x100ffd794 */
    _IOHIDEventGetIntegerValue(t_d1dc, (frame + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd7a4 */
    *(uint64_t *)(frame + 0xd1c) = ((v9_d76c | v8_d770) > 0xec50000 ? 1 : 0);  /* 0x100ffd7a8 */
    if (((v9_d76c | v8_d770) > 0xec50000 ) goto L_100ffd71c;  /* 0x100ffd7b8 */
    goto L_100ffd26c;  /* 0x100ffd7b8 */
    _objc_release(t_d794);  /* 0x100ffd7c0 */
    _objc_release(t_d794);  /* 0x100ffd804 */
    *(uint64_t *)(frame + 0x91c) = ((frame + 0x6a8) + 0xbfd6ff77 & ~ (t_d1dc ^ (frame + 0x6a8) + 0xbfd6ff77) + 0x2c240000 < 0xff8c0000 ? 1 : 0);  /* 0x100ffd808 */
    uint64_t v8_d810 = dispatch_table_101e821e0[((frame + 0x6a8) + 0xbfd6ff77 & ~ (t_d1dc ^ (frame + 0x6a8) + 0xbfd6ff77) + 0x2c240000 < 0xff8c0000 ? 1 : 0)];  /* 0x100ffd810 */
    goto *(v8_d810);  /* unresolved indirect jump */  /* 0x100ffd818 */
}

// ---- 0x100ffd81c..0x100ffdc4c (268 insns) ----
uint64_t sub_100ffd81c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_da24;
    uint64_t t_daa4;
L_100ffd81c:;
    *(uint64_t *)(frame + 0xc4) = 0x101e82210;  /* 0x100ffd858 */
    /* 0x100ffd85c: ldaprb w10, [x20] */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x100ffd864 */
    *(uint64_t *)(frame + 0xb4) = 0x101e82220;  /* 0x100ffd884 */
    *(uint64_t *)(frame + 0xa4) = 0x101e82230;  /* 0x100ffd888 */
    *(uint64_t *)(frame + 0x90) = 0x113;  /* 0x100ffd890 */
    *(uint64_t *)(frame + 0x84) = 0x101e82240;  /* 0x100ffd89c */
    *(uint64_t *)(frame + 0x74) = 0x101e82250;  /* 0x100ffd8a8 */
    *(uint64_t *)(frame + 0x64) = 0x101e82260;  /* 0x100ffd8b4 */
    *(uint64_t *)(frame + 0x50) = 0x117;  /* 0x100ffd8bc */
    *(uint64_t *)(frame + 0x44) = 0x101e82270;  /* 0x100ffd8c8 */
    *(uint64_t *)(frame + 0x34) = 0x101e82280;  /* 0x100ffd8d4 */
    *(uint64_t *)(frame + 0x20) = 0x111;  /* 0x100ffd8dc */
    *(uint64_t *)(frame + 0x10) = 0x115;  /* 0x100ffd8e4 */
    *(uint64_t *)(frame + 0x94) = 0x101e7f800;  /* 0x100ffd8f0 */
    *(uint64_t *)(frame + 0x54) = 0x101e7f800;  /* 0x100ffd8f4 */
    *(uint64_t *)(frame + 0x24) = 0x101e7f800;  /* 0x100ffd8f8 */
    *(uint64_t *)(frame + 0x14) = 0x101e7f800;  /* 0x100ffd8fc */
    *(uint64_t *)(frame + 0x4) = 0x101e7f800;  /* 0x100ffd900 */
    *(uint64_t *)(frame + 0x0) = 0x118;  /* 0x100ffd908 */
    goto L_100ffdae4;  /* dispatch[0] */  /* 0x100ffd918 */
    /* 0x100ffd948: umull x11, w9, w11 */
    /* 0x100ffd960: bfxil w11, w9, #0x1f, #1 */
    /* 0x100ffd96c: umull x9, w11, w9 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100ffd984 */
    goto L_100ffdbec;  /* dispatch[0] */  /* 0x100ffd994 */
    *(uint64_t *)(frame + 0x70) = ((0x1fc846c3 / 0x90933dba) * 0x9fe18fc1 ^ 0x8a0e0004 | 0x40f07f7b > 0x20812c0b ? 1 : 0);  /* 0x100ffd9e8 */
    if (((0x1fc846c3 / 0x90933dba) * 0x9fe18fc1 ^ 0x8a0e0004 | 0x40f07f7b > 0x20812c0b ) goto L_100ffda30;  /* 0x100ffda00 */
    goto L_100ffda04;  /* 0x100ffda00 */
    /* 0x100ffda08: stlrb w8, [x21] */
    /* [x22 + 0x4f8] = 0; (untracked base) */  /* 0x100ffda0c */
    _objc_release(x19);  /* 0x100ffda14 */
    [[mG0QkccoNt class] km5v8qx2tp:a2];  /* 0x100ffda20 */
    uint64_t t_da24 = sub_100ffb714(0, @selector(km5v8qx2tp), a2, a3, a4, a5);  /* 0x100ffda24 */
    /* 0x100ffda28: stlrb wzr, [x20] */
    /* 0x100ffda2c: stlrb wzr, [x21] */
    /* 0x100ffda88: stlrb w8, [x21] */
    /* [x22 + 0x4f8] = 0; (untracked base) */  /* 0x100ffda8c */
    _objc_release(x19);  /* 0x100ffda94 */
    [[mG0QkccoNt class] km5v8qx2tp:a2];  /* 0x100ffdaa0 */
    uint64_t t_daa4 = sub_100ffb714(0, @selector(km5v8qx2tp), a2, a3, a4, a5);  /* 0x100ffdaa4 */
    /* 0x100ffdaa8: stlrb wzr, [x20] */
    /* 0x100ffdaac: stlrb wzr, [x21] */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100ffdab0 */
    goto L_100ffdb14;  /* dispatch[1] */  /* 0x100ffdac0 */
    return t_daa4;  /* 0x100ffdae0 */
    *(uint64_t *)(frame + 0x1b0) = (0x88848111 | (x19 != 0x0 ? 1 : 0)) & 0x1;  /* 0x100ffdafc */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101e82260[0x1])) + (0x88848111 | (x19 != 0x0 ? 1 : 0)) & 0x1));  /* unresolved indirect jump */  /* 0x100ffdb10 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100ffdb94 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100ffdbd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + 0x0));  /* unresolved indirect jump */  /* 0x100ffdbe4 */
    /* 0x100ffdbe8: ldaprb wzr, [x21] */
    /* 0x100ffdc18: umull x9, w9, w11 */
    /* 0x100ffdc30: ldaprb w9, [x21] */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100ffdc38 */
    switch (0x0) {  /* table 0x800800dd00ff4d90 */  /* 0x100ffdc48 */
    }
}

// ---- 0x100ffdc4c..0x100ffe118 (307 insns) ----
uint64_t sub_100ffdc4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_df14;
    uint64_t t_e110;
    uint64_t v10_ded0;
    uint64_t v13_ddc8;
    uint64_t v26_df10;
    uint64_t v8_ddf0;
    uint64_t v8_deec;
    uint64_t v8_e030;
    uint64_t v9_ded4;
L_100ffdc4c:;
    *(uint64_t *)(frame + 0xbfffffa0) = 0x101e82290;  /* 0x100ffdc84 */
    *(uint64_t *)(frame + 0xbfffff9c) = 0x1;  /* 0x100ffdc8c */
    *(uint64_t *)(frame + 0xbfffff90) = 0x101e822a0;  /* 0x100ffdc9c */
    *(uint64_t *)(frame + 0xbfffff80) = 0x101e822b0;  /* 0x100ffdca8 */
    *(uint64_t *)(frame + 0xbfffff70) = 0x101e822c0;  /* 0x100ffdcb4 */
    *(uint64_t *)(frame + 0xbfffff60) = 0x101e822d0;  /* 0x100ffdcc0 */
    *(uint64_t *)(frame + 0xbfffff50) = 0x101e822e0;  /* 0x100ffdccc */
    *(uint64_t *)(frame + 0xbfffff40) = 0x101e7f800;  /* 0x100ffdcd8 */
    *(uint64_t *)(frame + 0xbfffff3c) = 0x124;  /* 0x100ffdce8 */
    *(uint64_t *)(frame + 0xbfffff30) = 0x101e7f800;  /* 0x100ffdcfc */
    *(uint64_t *)(frame + 0xbfffff2c) = 0x124;  /* 0x100ffdd00 */
    *(uint64_t *)(frame + 0xbfffff20) = 0x101e822f0;  /* 0x100ffdd0c */
    *(uint64_t *)(frame + 0xbfffff10) = 0x101e82300;  /* 0x100ffdd18 */
    *(uint64_t *)(frame + 0xbfffff00) = 0x101e7f800;  /* 0x100ffdd1c */
    *(uint64_t *)(frame + 0xbffffefc) = 0x127;  /* 0x100ffdd24 */
    *(uint64_t *)(frame + 0xbffffef0) = 0x101e82310;  /* 0x100ffdd30 */
    *(uint64_t *)(frame + 0xbffffee0) = 0x101e82320;  /* 0x100ffdd3c */
    *(uint64_t *)(frame + 0xbffffed0) = 0x101e7f800;  /* 0x100ffdd40 */
    *(uint64_t *)(frame + 0xbffffecc) = 0x11d;  /* 0x100ffdd48 */
    *(uint64_t *)(frame + 0xbffffec0) = 0x101e7f800;  /* 0x100ffdd4c */
    *(uint64_t *)(frame + 0xbffffebc) = 0x121;  /* 0x100ffdd54 */
    *(uint64_t *)(frame + 0xbffffeb0) = 0x101e7f800;  /* 0x100ffdd58 */
    *(uint64_t *)(frame + 0xbffffeac) = 0x125;  /* 0x100ffdd60 */
    *(uint64_t *)(frame + 0xbffffea0) = 0x101e7f800;  /* 0x100ffdd64 */
    *(uint64_t *)(frame + 0xbffffe9c) = 0x128;  /* 0x100ffdd74 */
    goto *(0x800891b800ffdd8c);  /* unresolved indirect jump */  /* 0x100ffdd7c */
    /* 0x100ffdd88: swpal x20, x12, [x11] */
    uint64_t v13_ddc8 = ((0xcde3510f & ~ 0x9edf7ff) + (0xdbb06170 & ~ (0xcde3510f & ~ 0x9edf7ff) ^ 0xdbb06170 - 0xdbb06170) - 0x910f084f > 0x25111f1c ? 1 : 0);  /* 0x100ffddc8 */
    /* 0x100ffddd4: swpal x20, x12, [x11] */
    *(uint64_t *)(frame + 0xbfffff8c) = v13_ddc8;  /* 0x100ffddd8 */
    goto *(dispatch_101e822a0[v13_ddc8]);  /* table 101e822a0, 64 entries; first: 0x100ffdd8c, 0x100ffddec, 0x100ffde08, 0x100ffe044, 0x100ffde2c, 0x100ffdf2c ... */  /* 0x100ffdde8 */
    uint64_t v8_ddf0 = ((0xcde3510f & ~ 0x9edf7ff) + (0xdbb06170 & ~ (0xcde3510f & ~ 0x9edf7ff) ^ 0xdbb06170 - 0xdbb06170) - 0x910f084f == a0 ? 1 : 0);  /* 0x100ffddf0 */
    *(uint64_t *)(frame + 0xbfffff7c) = v8_ddf0;  /* 0x100ffddf4 */
    goto *(dispatch_101e822b0[v8_ddf0]);  /* table 101e822b0, 64 entries; first: 0x100ffde08, 0x100ffe044, 0x100ffde2c, 0x100ffdf2c, 0x100ffe110, 0x100ffdea0 ... */  /* 0x100ffde04 */
    *(uint64_t *)(frame + 0xbfffff6c) = 0x0;  /* 0x100ffde18 */
    goto L_100ffde2c;  /* dispatch[0] */  /* 0x100ffde28 */
    *(uint64_t *)(frame + 0xbfffff5c) = ((0xfc999170 / 0x36a4e8a1) + 0x4ea52059 & 0x51a8fd9f * 0x1fd4a15e < 0xc7617289 ? 1 : 0);  /* 0x100ffde8c */
    if (((0xfc999170 / 0x36a4e8a1) + 0x4ea52059 & 0x51a8fd9f * 0x1fd4a15e < 0xc7617289 ) goto L_100ffdea0;  /* 0x100ffde9c */
    goto L_100ffe110;  /* 0x100ffde9c */
L_100ffdea0:;
    uint64_t v10_ded0 = (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) | ~ 0xcec4874e & ~ (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) & ~ 0xcec4874e & 0x6349c1da;  /* 0x100ffded0 */
    uint64_t v9_ded4 = (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) | ~ 0xcec4874e & ~ (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) & ~ 0xcec4874e & ~ 0x6349c1da;  /* 0x100ffded4 */
    uint64_t v8_deec = (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) | ~ 0xcec4874e & ~ (0x8ac2a187 & ~ 0xbb7e6c1e - 0xbc7f6f20) & ~ 0xcec4874e | ~ 0x6197ff28;  /* 0x100ffdeec */
    /* 0x100ffdefc: umull x8, w8, w9 */
    uint64_t v26_df10 = ((v10_ded0 | v9_ded4) ^ (0x6349c1da & ~ 0x6197ff28) | (0x6197ff28 & ~ 0x6349c1da) | ~ v8_deec >> 0x3e > 0xa4b8d8b4 ? 1 : 0);  /* 0x100ffdf10 */
    uint64_t t_df14 = sub_1018d4278(a0, a1, a2, a3, a4, a5);  /* 0x100ffdf14 */
    *(uint64_t *)(frame + 0xbfffff4c) = v26_df10;  /* 0x100ffdf18 */
    goto *(dispatch_101e822e0[v26_df10]);  /* table 101e822e0, 64 entries; first: 0x100ffdf2c, 0x100ffdea0, 0x100ffdfa4, 0x100ffdf70, 0x100ffdfa4, 0x100ffe044 ... */  /* 0x100ffdf28 */
    *(uint64_t *)(frame + 0xbfffff1c) = 0;  /* 0x100ffdf34 */
    goto *(0x800891b800ffdfa4);  /* unresolved indirect jump */  /* 0x100ffdf6c */
    /* 0x100ffdf78: pacda x8, x24 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30) = 0x101930000;  /* 0x100ffdf7c */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x8) = 0xc0000000;  /* 0x100ffdf84 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x10) = 0x100ffe118;  /* 0x100ffdf94 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x18) = 0x101931cc8;  /* 0x100ffdf94 */
    _dispatch_async(*(uint64_t *)(0x102083000 + 0xb28), (frame + 0xbffffe60) - 0x30, a2);  /* 0x100ffdfa0 */
    /* 0x100ffdfdc: umull x8, w8, w9 */
    /* 0x100ffdffc: pacda x8, x24 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30) = 0x101930000;  /* 0x100ffe000 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x8) = 0xc0000000;  /* 0x100ffe008 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x10) = 0x100ffe118;  /* 0x100ffe018 */
    *(uint64_t *)((frame + 0xbffffe60) - 0x30 + 0x18) = 0x101931cc8;  /* 0x100ffe018 */
    _dispatch_async(*(uint64_t *)(0x102083000 + 0xb28), (frame + 0xbffffe60) - 0x30, a2);  /* 0x100ffe024 */
    *(uint64_t *)(frame + 0xbfffff0c) = ((0x9db5d600 & ~ 0xa441bd54 - 0x9db5d600 + 0x39f46b54) - 0xceb92839 ^ 0x11200000 >> 0xc0000000 < 0x8ebb0000 ? 1 : 0);  /* 0x100ffe028 */
    uint64_t v8_e030 = dispatch_table_101e82300[((0x9db5d600 & ~ 0xa441bd54 - 0x9db5d600 + 0x39f46b54) - 0xceb92839 ^ 0x11200000 >> 0xc0000000 < 0x8ebb0000 ? 1 : 0)];  /* 0x100ffe030 */
    goto *(v8_e030);  /* unresolved indirect jump */  /* 0x100ffe040 */
    *(uint64_t *)(frame + 0xbffffeec) = 0x1;  /* 0x100ffe0a4 */
    *(uint64_t *)(frame + 0xbffffedc) = 0x1;  /* 0x100ffe0dc */
    goto L_100ffe0f0;  /* dispatch[1] */  /* 0x100ffe0ec */
    return 0;  /* 0x100ffe10c */
    uint64_t t_e110 = sub_1018d4278(0, (frame + 0xbffffe60) - 0x30, a2, a3, a4, a5);  /* 0x100ffe110 */
    goto L_100ffdea0;  /* 0x100ffe114 */
}

// ---- 0x100ffe118..0x101000234 (2119 insns) ----
uint64_t sub_100ffe118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2f0];
    uint64_t r_154;
    uint64_t r_a8;
    uint64_t r_f8cc;
    uint64_t r_f904;
    uint64_t r_f9a4;
    uint64_t r_fba4;
    uint64_t r_fc64;
    uint64_t t_b0;
    uint64_t t_f7e0;
    uint64_t t_f8d4;
    uint64_t t_f90c;
    uint64_t t_fa70;
    uint64_t t_fbac;
    uint64_t t_ff44;
    uint64_t v10_20c;
    uint64_t v10_fdb0;
    uint64_t v17_efac;
    uint64_t v2_ef68;
    uint64_t v8_fdbc;
    uint64_t v8_fe3c;
L_100ffe118:;
    *(uint64_t *)(frame + 0x2d0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ffe150 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e82330;  /* 0x100ffe160 */
    *(uint64_t *)(frame + 0x2c4) = ((0xffffffffaef190cb & ~ 0xffffffff6ec40b2e) | 0x3a815bc6 > 0xb061479b ? 1 : 0);  /* 0x100ffe1c4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e82340;  /* 0x100ffe1d0 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e82350;  /* 0x100ffe1dc */
    *(uint64_t *)(frame + 0x298) = 0x101e82360;  /* 0x100ffe1e8 */
    *(uint64_t *)(frame + 0x288) = 0x101e82370;  /* 0x100ffe1f4 */
    *(uint64_t *)(frame + 0x278) = 0x101e7f800;  /* 0x100ffe200 */
    *(uint64_t *)(frame + 0x274) = 0x133;  /* 0x100ffe208 */
    *(uint64_t *)(frame + 0x268) = 0x101e82380;  /* 0x100ffe214 */
    *(uint64_t *)(frame + 0x258) = 0x101e82390;  /* 0x100ffe220 */
    *(uint64_t *)(frame + 0x248) = 0x101e823a0;  /* 0x100ffe22c */
    *(uint64_t *)(frame + 0x238) = 0x101e823b0;  /* 0x100ffe238 */
    *(uint64_t *)(frame + 0x228) = 0x101e823c0;  /* 0x100ffe244 */
    *(uint64_t *)(frame + 0x218) = 0x101e823d0;  /* 0x100ffe250 */
    *(uint64_t *)(frame + 0x208) = 0x101e823e0;  /* 0x100ffe25c */
    *(uint64_t *)(frame + 0x1f8) = 0x101e823f0;  /* 0x100ffe268 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e82400;  /* 0x100ffe274 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e82410;  /* 0x100ffe280 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e82420;  /* 0x100ffe28c */
    *(uint64_t *)(frame + 0x1b8) = 0x101e82430;  /* 0x100ffe298 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e82440;  /* 0x100ffe2a4 */
    *(uint64_t *)(frame + 0x198) = 0x101e82450;  /* 0x100ffe2b0 */
    *(uint64_t *)(frame + 0x188) = 0x101e82460;  /* 0x100ffe2bc */
    *(uint64_t *)(frame + 0x178) = 0x101e82470;  /* 0x100ffe2c8 */
    *(uint64_t *)(frame + 0x168) = 0x101e82480;  /* 0x100ffe2d4 */
    *(uint64_t *)(frame + 0x158) = 0x101e7f800;  /* 0x100ffe2d8 */
    *(uint64_t *)(frame + 0x154) = 0x14c;  /* 0x100ffe2e0 */
    *(uint64_t *)(frame + 0x148) = 0x101e82490;  /* 0x100ffe2ec */
    *(uint64_t *)(frame + 0x138) = 0x101e824a0;  /* 0x100ffe2f8 */
    *(uint64_t *)(frame + 0x128) = 0x101e7f800;  /* 0x100ffe2fc */
    *(uint64_t *)(frame + 0x124) = 0x153;  /* 0x100ffe304 */
    *(uint64_t *)(frame + 0x118) = 0x101e7f800;  /* 0x100ffe308 */
    *(uint64_t *)(frame + 0x114) = 0x153;  /* 0x100ffe30c */
    *(uint64_t *)(frame + 0x108) = 0x101e7f800;  /* 0x100ffe318 */
    *(uint64_t *)(frame + 0x104) = 0x153;  /* 0x100ffe31c */
    *(uint64_t *)(frame + 0xf8) = 0x101e7f800;  /* 0x100ffe320 */
    *(uint64_t *)(frame + 0xf4) = 0x153;  /* 0x100ffe324 */
    *(uint64_t *)(frame + 0xe8) = 0x101e824b0;  /* 0x100ffe330 */
    *(uint64_t *)(frame + 0xd8) = 0x101e824c0;  /* 0x100ffe33c */
    *(uint64_t *)(frame + 0xc8) = 0x101e7f800;  /* 0x100ffe340 */
    *(uint64_t *)(frame + 0xc4) = 0x12e;  /* 0x100ffe348 */
    *(uint64_t *)(frame + 0xb8) = 0x101e7f800;  /* 0x100ffe34c */
    *(uint64_t *)(frame + 0xb4) = 0x131;  /* 0x100ffe354 */
    *(uint64_t *)(frame + 0xa8) = 0x101e7f800;  /* 0x100ffe358 */
    *(uint64_t *)(frame + 0xa4) = 0x135;  /* 0x100ffe360 */
    *(uint64_t *)(frame + 0x98) = 0x101e7f800;  /* 0x100ffe364 */
    *(uint64_t *)(frame + 0x94) = 0x138;  /* 0x100ffe36c */
    *(uint64_t *)(frame + 0x88) = 0x101e7f800;  /* 0x100ffe370 */
    *(uint64_t *)(frame + 0x84) = 0x13b;  /* 0x100ffe378 */
    *(uint64_t *)(frame + 0x78) = 0x101e7f800;  /* 0x100ffe37c */
    *(uint64_t *)(frame + 0x74) = 0x13e;  /* 0x100ffe384 */
    *(uint64_t *)(frame + 0x68) = 0x101e7f800;  /* 0x100ffe388 */
    *(uint64_t *)(frame + 0x64) = 0x141;  /* 0x100ffe390 */
    *(uint64_t *)(frame + 0x58) = 0x101e7f800;  /* 0x100ffe394 */
    *(uint64_t *)(frame + 0x54) = 0x144;  /* 0x100ffe39c */
    *(uint64_t *)(frame + 0x48) = 0x101e7f800;  /* 0x100ffe3a0 */
    *(uint64_t *)(frame + 0x44) = 0x147;  /* 0x100ffe3a8 */
    *(uint64_t *)(frame + 0x38) = 0x101e7f800;  /* 0x100ffe3ac */
    *(uint64_t *)(frame + 0x34) = 0x14a;  /* 0x100ffe3b4 */
    *(uint64_t *)(frame + 0x28) = 0x101e7f800;  /* 0x100ffe3b8 */
    *(uint64_t *)(frame + 0x24) = 0x14d;  /* 0x100ffe3c0 */
    *(uint64_t *)(frame + 0x18) = 0x101e7f800;  /* 0x100ffe3c4 */
    *(uint64_t *)(frame + 0x14) = 0x154;  /* 0x100ffe3d4 */
    if (((0xffffffffaef190cb & ~ 0xffffffff6ec40b2e) | 0x3a815bc6 > 0xb061479b ) goto L_100ffe3e4;  /* 0x100ffe3dc */
    goto L_100ffe3e0;  /* 0x100ffe3dc */
    *(uint64_t *)(frame + 0x2b4) = ((0xe631961101a897f5 & ~ 0xe63196113aadd16e) + 0x260a1b67 > 0x798a358f ? 1 : 0);  /* 0x100ffe42c */
    if (((0xe631961101a897f5 & ~ 0xe63196113aadd16e) + 0x260a1b67 > 0x798a358f ) goto L_100ffe3e4;  /* 0x100ffe43c */
    goto L_100ffe440;  /* 0x100ffe43c */
    *(uint64_t *)(frame + 0x2a4) = ((*(uint32_t *)(0x102083b40)) == 0x0 ? 1 : 0);  /* 0x100ffe448 */
    if (((*(uint32_t *)(0x102083b40)) == 0x0 ) goto L_100ffe45c;  /* 0x100ffe458 */
    goto L_100fff78c;  /* 0x100ffe458 */
    /* 0x100ffe4b0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x294) = ((0x7b77dbf9 & ~ 0x8c83bf1a) - (0x8c83bf1a & ~ 0x7b77dbf9) >> 0x3f != 0xd8dc0f33 ? 1 : 0);  /* 0x100ffe4c8 */
    if (((0x7b77dbf9 & ~ 0x8c83bf1a) - (0x8c83bf1a & ~ 0x7b77dbf9) >> 0x3f != 0xd8dc0f33 ) goto L_100ffedec;  /* 0x100ffe508 */
    goto L_100ffe50c;  /* 0x100ffe508 */
    *(uint8_t *)(0x101e7e900) = 0xffffff41;  /* 0x100ffe514 */
    *(uint8_t *)(0x101e7e900 + 0x1) = 0x58;  /* 0x100ffe524 */
    *(uint8_t *)(0x101e7e900 + 0x2) = 0x2e;  /* 0x100ffe534 */
    *(uint8_t *)(0x101e7e900 + 0x3) = 0x33 | (0x8c & ~ 0x3b);  /* 0x100ffe554 */
    *(uint8_t *)(0x101e7e900 + 0x4) = 0x55;  /* 0x100ffe560 */
    *(uint8_t *)(0x101e7e900 + 0x5) = 0x44;  /* 0x100ffe570 */
    *(uint8_t *)(0x101e7e900 + 0x6) = (0x7e & ~ 0x4d) | 0x1 ^ 0x1d;  /* 0x100ffe590 */
    *(uint8_t *)(0x101e7e900 + 0x7) = 0x50;  /* 0x100ffe5a0 */
    *(uint8_t *)(0x101e7e900 + 0x8) = (0xb7 & ~ 0x56) | 0x40 ^ 0x89;  /* 0x100ffe5c4 */
    *(uint8_t *)(0x101e7e900 + 0x9) = 0x79;  /* 0x100ffe5d4 */
    *(uint8_t *)(0x101e7e900 + 0xa) = (0x4d & ~ 0x3e) | 0x32;  /* 0x100ffe5f0 */
    *(uint8_t *)(0x101e7e900 + 0xb) = 0x69;  /* 0x100ffe600 */
    *(uint8_t *)(0x101e7e900 + 0xc) = 0x63;  /* 0x100ffe610 */
    *(uint8_t *)(0x101e7e900 + 0xd) = (0x70 & ~ 0x11) | 0x1;  /* 0x100ffe628 */
    *(uint8_t *)(0x101e7e900 + 0xe) = 0x6c;  /* 0x100ffe638 */
    *(uint8_t *)(0x101e7e900 + 0xf) = 0xffffff54;  /* 0x100ffe644 */
    *(uint8_t *)(0x101e7e900 + 0x10) = (0x6b & ~ 0x4) | 0x4;  /* 0x100ffe658 */
    *(uint8_t *)(0x101e7e900 + 0x11) = 0x75;  /* 0x100ffe668 */
    *(uint8_t *)(0x101e7e900 + 0x12) = 0x63;  /* 0x100ffe678 */
    *(uint8_t *)(0x101e7e900 + 0x13) = 0x68;  /* 0x100ffe684 */
    *(uint8_t *)(0x101e7e900 + 0x14) = 0x53;  /* 0x100ffe694 */
    *(uint8_t *)(0x101e7e900 + 0x15) = 0x65;  /* 0x100ffe6a0 */
    *(uint8_t *)(0x101e7e900 + 0x16) = 0x6e;  /* 0x100ffe6b0 */
    *(uint8_t *)(0x101e7e900 + 0x17) = 0x64;  /* 0x100ffe6c0 */
    *(uint8_t *)(0x101e7e900 + 0x18) = 0x75;  /* 0x100ffe6d4 */
    *(uint8_t *)(0x101e7e900 + 0x19) = 0x7a;  /* 0x100ffe6ec */
    *(uint8_t *)(0x101e7e900 + 0x1a) = 0x49;  /* 0x100ffe6fc */
    *(uint8_t *)(0x101e7e900 + 0x1b) = 0x5d;  /* 0x100ffe714 */
    *(uint8_t *)(0x101e7e900 + 0x1c) = 0x2e;  /* 0x100ffe720 */
    *(uint8_t *)(0x101e7e900 + 0x1d) = 0x6a;  /* 0x100ffe738 */
    *(uint8_t *)(0x101e7e900 + 0x1e) = (0x6c & ~ 0x2d) | 0x1 ^ 0x2e;  /* 0x100ffe75c */
    *(uint8_t *)(0x101e7e900 + 0x1f) = 0x6f;  /* 0x100ffe76c */
    *(uint8_t *)(0x101e7e900 + 0x20) = 0x74;  /* 0x100ffe77c */
    *(uint8_t *)(0x101e7e900 + 0x21) = 0x4d;  /* 0x100ffe788 */
    *(uint8_t *)(0x101e7e900 + 0x22) = 0x49;  /* 0x100ffe7a0 */
    *(uint8_t *)(0x101e7e900 + 0x23) = 0x5;  /* 0x100ffe7bc */
    *(uint8_t *)(0x101e7e900 + 0x24) = (0x79 | ~ 0xf4) & 0xf6;  /* 0x100ffe7d8 */
    *(uint8_t *)(0x101e7e900 + 0x25) = (0x9a & ~ 0xa0) | 0x20 ^ 0x55555555;  /* 0x100ffe7f8 */
    *(uint8_t *)(0x101e7e900 + 0x26) = (0xd8 | ~ 0x54) & 0x77;  /* 0x100ffe814 */
    *(uint8_t *)(0x101e7e900 + 0x27) = (0xd6 & ~ 0xb3) | 0x21;  /* 0x100ffe830 */
    *(uint8_t *)(0x101e7e900 + 0x28) = 0x7f;  /* 0x100ffe848 */
    *(uint8_t *)(0x101e7e900 + 0x29) = 0x6f;  /* 0x100ffe858 */
    *(uint8_t *)(0x101e7e900 + 0x2a) = 0x6e;  /* 0x100ffe868 */
    *(uint8_t *)(0x101e7e900 + 0x2b) = 0x85;  /* 0x100ffe880 */
    *(uint8_t *)(0x101e7e900 + 0x2c) = 0x73;  /* 0x100ffe890 */
    *(uint8_t *)(0x101e7e900 + 0x2d) = 0x0;  /* 0x100ffe8a0 */
    *(uint8_t *)(0x101e7e8a0) = 0x47;  /* 0x100ffe8b8 */
    *(uint8_t *)(0x101e7e8a0 + 0x1) = 0x58;  /* 0x100ffe8c4 */
    *(uint8_t *)(0x101e7e8a0 + 0x2) = (0x79 | ~ 0xa8) & 0xae;  /* 0x100ffe8d8 */
    *(uint8_t *)(0x101e7e8a0 + 0x3) = 0x48;  /* 0x100ffe8e8 */
    *(uint8_t *)(0x101e7e8a0 + 0x4) = 0x55;  /* 0x100ffe8f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x5) = 0x47;  /* 0x100ffe90c */
    *(uint8_t *)(0x101e7e8a0 + 0x6) = 0x2e;  /* 0x100ffe918 */
    *(uint8_t *)(0x101e7e8a0 + 0x7) = 0x50;  /* 0x100ffe928 */
    *(uint8_t *)(0x101e7e8a0 + 0x8) = 0x2 | (0xb5 & ~ 0x22);  /* 0x100ffe948 */
    *(uint8_t *)(0x101e7e8a0 + 0x9) = (0x52 & ~ 0x2b) | 0x29;  /* 0x100ffe964 */
    *(uint8_t *)(0x101e7e8a0 + 0xa) = 0x88 | (0x54 & ~ 0xd8);  /* 0x100ffe984 */
    *(uint8_t *)(0x101e7e8a0 + 0xb) = 0xffffff69;  /* 0x100ffe990 */
    *(uint8_t *)(0x101e7e8a0 + 0xc) = 0x63;  /* 0x100ffe99c */
    *(uint8_t *)(0x101e7e8a0 + 0xd) = 0x61;  /* 0x100ffe9a8 */
    /* 0x100ffe9b8: bfxil w1, w0, #0, #1 */
    *(uint8_t *)(0x101e7e8a0 + 0xe) = 0xfe & ~ 0x6d;  /* 0x100ffe9c0 */
    *(uint8_t *)(0x101e7e8a0 + 0xf) = 0x54;  /* 0x100ffe9cc */
    *(uint8_t *)(0x101e7e8a0 + 0x10) = 0x6f;  /* 0x100ffe9e0 */
    *(uint8_t *)(0x101e7e8a0 + 0x11) = 0x77;  /* 0x100ffe9f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x12) = 0x63;  /* 0x100ffea08 */
    *(uint8_t *)(0x101e7e8a0 + 0x13) = (0x78 & ~ 0x5c) | 0x4 ^ 0x4c;  /* 0x100ffea28 */
    *(uint8_t *)(0x101e7e8a0 + 0x14) = 0xaf & (0xdc | ~ 0x8f);  /* 0x100ffea40 */
    *(uint8_t *)(0x101e7e8a0 + 0x15) = 0x65;  /* 0x100ffea4c */
    *(uint8_t *)(0x101e7e8a0 + 0x16) = 0x6e;  /* 0x100ffea5c */
    *(uint8_t *)(0x101e7e8a0 + 0x17) = 0xdddddd64;  /* 0x100ffea68 */
    *(uint8_t *)(0x101e7e8a0 + 0x18) = 0xffffff65;  /* 0x100ffea74 */
    *(uint8_t *)(0x101e7e8a0 + 0x19) = 0x72;  /* 0x100ffea84 */
    *(uint8_t *)(0x101e7e8a0 + 0x1a) = 0xffffff49;  /* 0x100ffea90 */
    *(uint8_t *)(0x101e7e8a0 + 0x1b) = 0x44;  /* 0x100ffeaa0 */
    *(uint8_t *)(0x101e7e8a0 + 0x1c) = 0x2e;  /* 0x100ffeaac */
    *(uint8_t *)(0x101e7e8a0 + 0x1d) = (0x4b & ~ 0xee) | 0xa4 ^ 0xffffffe7;  /* 0x100ffeacc */
    *(uint8_t *)(0x101e7e8a0 + 0x1e) = 0x7f;  /* 0x100ffeae0 */
    *(uint8_t *)(0x101e7e8a0 + 0x1f) = 0xd5 & (0xba | ~ 0xd5);  /* 0x100ffeafc */
    *(uint8_t *)(0x101e7e8a0 + 0x20) = 0x74;  /* 0x100ffeb08 */
    *(uint8_t *)(0x101e7e8a0 + 0x21) = (0x6c & ~ 0x3f) | 0x13;  /* 0x100ffeb1c */
    *(uint8_t *)(0x101e7e8a0 + 0x22) = 0x65;  /* 0x100ffeb2c */
    *(uint8_t *)(0x101e7e8a0 + 0x23) = (0x90 & ~ 0x93) | 0x3 ^ 0x60;  /* 0x100ffeb48 */
    *(uint8_t *)(0x101e7e8a0 + 0x24) = 0x6f;  /* 0x100ffeb54 */
    *(uint8_t *)(0x101e7e8a0 + 0x25) = 0x6e;  /* 0x100ffeb60 */
    *(uint8_t *)(0x101e7e8a0 + 0x26) = 0x67;  /* 0x100ffeb7c */
    *(uint8_t *)(0x101e7e8a0 + 0x27) = (0x50 | ~ 0xdc) & 0xff;  /* 0x100ffeb98 */
    *(uint8_t *)(0x101e7e8a0 + 0x28) = 0xffffffffffffffcf;  /* 0x100ffebac */
    *(uint8_t *)(0x101e7e850) = 0x5f;  /* 0x100ffebc4 */
    *(uint8_t *)(0x101e7e850 + 0x1) = 0x81 | (0x3e & ~ 0x99);  /* 0x100ffebe0 */
    *(uint8_t *)(0x101e7e850 + 0x2) = 0x2e;  /* 0x100ffebec */
    *(uint8_t *)(0x101e7e850 + 0x3) = 0xffffff48;  /* 0x100ffebf8 */
    *(uint8_t *)(0x101e7e850 + 0x4) = 0x55;  /* 0x100ffec08 */
    *(uint8_t *)(0x101e7e850 + 0x5) = 0x44;  /* 0x100ffec18 */
    *(uint8_t *)(0x101e7e850 + 0x6) = 0x2e;  /* 0x100ffec24 */
    *(uint8_t *)(0x101e7e850 + 0x7) = 0x91;  /* 0x100ffec3c */
    *(uint8_t *)(0x101e7e850 + 0x8) = 0x6d;  /* 0x100ffec54 */
    *(uint8_t *)(0x101e7e850 + 0x9) = (0xdb & ~ 0xa2) | 0x20;  /* 0x100ffec70 */
    *(uint8_t *)(0x101e7e850 + 0xa) = 0x73;  /* 0x100ffec80 */
    *(uint8_t *)(0x101e7e850 + 0xb) = 0x7f;  /* 0x100ffec94 */
    *(uint8_t *)(0x101e7e850 + 0xc) = (0x85 | ~ 0x19) & 0x7b;  /* 0x100ffecb0 */
    *(uint8_t *)(0x101e7e850 + 0xd) = 0x61;  /* 0x100ffecbc */
    *(uint8_t *)(0x101e7e850 + 0xe) = 0x6c;  /* 0x100ffeccc */
    *(uint8_t *)(0x101e7e850 + 0xf) = (0xd4 & ~ 0x80) | 0x0;  /* 0x100ffece8 */
    *(uint8_t *)(0x101e7e850 + 0x10) = 0x6f;  /* 0x100ffecf4 */
    *(uint8_t *)(0x101e7e850 + 0x11) = 0x82 | (0xd & ~ 0x87);  /* 0x100ffed14 */
    *(uint8_t *)(0x101e7e850 + 0x12) = (0x4 & ~ 0x67) | 0x63;  /* 0x100ffed2c */
    *(uint8_t *)(0x101e7e850 + 0x13) = 0x99999968;  /* 0x100ffed38 */
    *(uint8_t *)(0x101e7e850 + 0x14) = 0x53;  /* 0x100ffed44 */
    *(uint8_t *)(0x101e7e850 + 0x15) = 0x6f;  /* 0x100ffed58 */
    *(uint8_t *)(0x101e7e850 + 0x16) = 0x91 | (0x64 & ~ 0xf5);  /* 0x100ffed78 */
    *(uint8_t *)(0x101e7e850 + 0x17) = 0x64;  /* 0x100ffed80 */
    *(uint8_t *)(0x101e7e850 + 0x18) = 0x65;  /* 0x100ffed8c */
    *(uint8_t *)(0x101e7e850 + 0x19) = (0xb & ~ 0x79) | 0x70;  /* 0x100ffeda8 */
    *(uint8_t *)(0x101e7e850 + 0x1a) = (0xde & ~ 0x97) | 0x1;  /* 0x100ffedc4 */
    *(uint8_t *)(0x101e7e850 + 0x1b) = 0x5c;  /* 0x100ffedd8 */
    *(uint8_t *)(0x101e7e850 + 0x1c) = 0x0;  /* 0x100ffede8 */
    *(uint8_t *)(0x101e7e900) = 0xffffff41;  /* 0x100ffee04 */
    *(uint8_t *)(0x101e7e900 + 0x1) = 0x79;  /* 0x100ffee1c */
    *(uint8_t *)(0x101e7e900 + 0x2) = 0x1d;  /* 0x100ffee3c */
    *(uint8_t *)(0x101e7e900 + 0x3) = 0x33 | (0x8c & ~ 0x3b);  /* 0x100ffee5c */
    *(uint8_t *)(0x101e7e900 + 0x4) = 0x55;  /* 0x100ffee70 */
    *(uint8_t *)(0x101e7e900 + 0x5) = 0x44;  /* 0x100ffee8c */
    *(uint8_t *)(0x101e7e900 + 0x6) = 0x2e;  /* 0x100ffeea4 */
    *(uint8_t *)(0x101e7e900 + 0x7) = 0x50;  /* 0x100ffeebc */
    *(uint8_t *)(0x101e7e900 + 0x8) = (0x3e & ~ 0x56) | 0x40;  /* 0x100ffeed4 */
    *(uint8_t *)(0x101e7e900 + 0x9) = 0x79;  /* 0x100ffeee4 */
    *(uint8_t *)(0x101e7e900 + 0xa) = (0x51 & ~ 0x3e) | 0x2e ^ 0x1c;  /* 0x100ffef04 */
    *(uint8_t *)(0x101e7e900 + 0xb) = 0x69;  /* 0x100ffef14 */
    *(uint8_t *)(0x101e7e900 + 0xc) = (0x3c & ~ 0x11) | 0x1 ^ 0x4e;  /* 0x100ffef34 */
    *(uint8_t *)(0x101e7e900 + 0xd) = 0x11;  /* 0x100ffef4c */
    /* 0x100ffef54: eon w17, w17, w10 */
    *(uint8_t *)(0x101e7e900 + 0xe) = 0x6c;  /* 0x100ffef64 */
    uint64_t v2_ef68 = (0xf1dfa445 & ~ (0xb46e3c80 & ~ 0x7ef4664f) * 0x1557ccc0) & ~ (0xb46e3c80 & ~ 0x7ef4664f) * 0x1557ccc0 & ~ 0xf1dfa445 & ~ 0x30b10049;  /* 0x100ffef68 */
    *(uint8_t *)(0x101e7e900 + 0xf) = 0xffffff54;  /* 0x100ffef78 */
    *(uint8_t *)(0x101e7e900 + 0x10) = 0x6f;  /* 0x100ffef8c */
    *(uint8_t *)(0x101e7e900 + 0x11) = (0x56 & ~ 0x23) | 0x21;  /* 0x100ffefa8 */
    uint64_t v17_efac = (v2_ef68 << 0x1) - (0xf1dfa445 & ~ (0xb46e3c80 & ~ 0x7ef4664f) * 0x1557ccc0) & ~ (0xb46e3c80 & ~ 0x7ef4664f) * 0x1557ccc0 & ~ 0xf1dfa445;  /* 0x100ffefac */
    *(uint8_t *)(0x101e7e900 + 0x12) = 0x63;  /* 0x100ffefc4 */
    *(uint8_t *)(0x101e7e900 + 0x13) = 0x68;  /* 0x100ffefd8 */
    *(uint8_t *)(0x101e7e900 + 0x14) = 0x53;  /* 0x100ffefe8 */
    *(uint8_t *)(0x101e7e900 + 0x15) = 0x65;  /* 0x100ffeff8 */
    *(uint8_t *)(0x101e7e900 + 0x16) = 0x6e;  /* 0x100fff008 */
    *(uint8_t *)(0x101e7e900 + 0x17) = 0x64;  /* 0x100fff018 */
    *(uint8_t *)(0x101e7e900 + 0x18) = 0x75;  /* 0x100fff02c */
    *(uint8_t *)(0x101e7e900 + 0x19) = 0x72;  /* 0x100fff03c */
    *(uint8_t *)(0x101e7e900 + 0x1a) = 0x49;  /* 0x100fff04c */
    *(uint8_t *)(0x101e7e900 + 0x1b) = 0x5d;  /* 0x100fff064 */
    *(uint8_t *)(0x101e7e900 + 0x1c) = 0x2e;  /* 0x100fff070 */
    *(uint8_t *)(0x101e7e900 + 0x1d) = 0x6a;  /* 0x100fff088 */
    *(uint8_t *)(0x101e7e900 + 0x1e) = 0x6f;  /* 0x100fff0a0 */
    *(uint8_t *)(0x101e7e900 + 0x1f) = 0x6f;  /* 0x100fff0b8 */
    *(uint8_t *)(0x101e7e900 + 0x20) = 0x74;  /* 0x100fff0c8 */
    *(uint8_t *)(0x101e7e900 + 0x21) = 0x32;  /* 0x100fff0e4 */
    *(uint8_t *)(0x101e7e900 + 0x22) = 0x69;  /* 0x100fff0f0 */
    *(uint8_t *)(0x101e7e900 + 0x23) = 0xff & (0x14 | ~ 0x77);  /* 0x100fff110 */
    *(uint8_t *)(0x101e7e900 + 0x24) = (0x3d & ~ 0xf4) | 0xc0 ^ 0xbbbbbbbb;  /* 0x100fff130 */
    *(uint8_t *)(0x101e7e900 + 0x25) = (0x35 & ~ 0xa0) | 0x80 ^ 0xfa;  /* 0x100fff154 */
    *(uint8_t *)(0x101e7e900 + 0x26) = 0x77;  /* 0x100fff16c */
    *(uint8_t *)(0x101e7e900 + 0x27) = (0xa8 & ~ 0xb3) | 0x13 ^ 0x7e;  /* 0x100fff18c */
    *(uint8_t *)(0x101e7e900 + 0x28) = 0x63;  /* 0x100fff19c */
    *(uint8_t *)(0x101e7e900 + 0x29) = 0x6f;  /* 0x100fff1ac */
    *(uint8_t *)(0x101e7e900 + 0x2a) = 0x6e;  /* 0x100fff1bc */
    *(uint8_t *)(0x101e7e900 + 0x2b) = 0xffffff64;  /* 0x100fff1c8 */
    *(uint8_t *)(0x101e7e900 + 0x2c) = 0x73;  /* 0x100fff1d8 */
    *(uint8_t *)(0x101e7e900 + 0x2d) = (0x37 & ~ 0xac) | 0x88 ^ 0x9b;  /* 0x100fff1f8 */
    *(uint8_t *)(0x101e7e8a0) = 0x41;  /* 0x100fff208 */
    *(uint8_t *)(0x101e7e8a0 + 0x1) = 0x58;  /* 0x100fff214 */
    *(uint8_t *)(0x101e7e8a0 + 0x2) = (0x86 & ~ 0xa8) | 0x28;  /* 0x100fff230 */
    *(uint8_t *)(0x101e7e8a0 + 0x3) = 0x48;  /* 0x100fff240 */
    *(uint8_t *)(0x101e7e8a0 + 0x4) = (0xec & ~ 0xb9) | 0x11;  /* 0x100fff25c */
    *(uint8_t *)(0x101e7e8a0 + 0x5) = 0x44;  /* 0x100fff268 */
    *(uint8_t *)(0x101e7e8a0 + 0x6) = 0x2e;  /* 0x100fff274 */
    *(uint8_t *)(0x101e7e8a0 + 0x7) = (0xe4 & ~ 0xb4) | 0x10;  /* 0x100fff290 */
    *(uint8_t *)(0x101e7e8a0 + 0x8) = 0xe7;  /* 0x100fff2b0 */
    *(uint8_t *)(0x101e7e8a0 + 0x9) = (0x52 & ~ 0x2b) | 0x29;  /* 0x100fff2cc */
    *(uint8_t *)(0x101e7e8a0 + 0xa) = (0xab & ~ 0xd8) | 0x50;  /* 0x100fff2e8 */
    *(uint8_t *)(0x101e7e8a0 + 0xb) = 0xfffffffffffffffd;  /* 0x100fff2fc */
    *(uint8_t *)(0x101e7e8a0 + 0xc) = 0x73;  /* 0x100fff310 */
    *(uint8_t *)(0x101e7e8a0 + 0xd) = 0x61;  /* 0x100fff320 */
    *(uint8_t *)(0x101e7e8a0 + 0xe) = 0x6d;  /* 0x100fff334 */
    *(uint8_t *)(0x101e7e8a0 + 0xf) = 0x54;  /* 0x100fff340 */
    *(uint8_t *)(0x101e7e8a0 + 0x10) = 0x6f;  /* 0x100fff350 */
    *(uint8_t *)(0x101e7e8a0 + 0x11) = 0x77;  /* 0x100fff368 */
    *(uint8_t *)(0x101e7e8a0 + 0x12) = (0xbe & ~ 0xdd) | 0x41;  /* 0x100fff384 */
    *(uint8_t *)(0x101e7e8a0 + 0x13) = 0x14 | (0xcb & ~ 0x5c);  /* 0x100fff3a4 */
    *(uint8_t *)(0x101e7e8a0 + 0x14) = 0x5f;  /* 0x100fff3bc */
    *(uint8_t *)(0x101e7e8a0 + 0x15) = (0x68 & ~ 0xd) | 0x5;  /* 0x100fff3d4 */
    *(uint8_t *)(0x101e7e8a0 + 0x16) = 0x7e;  /* 0x100fff3ec */
    *(uint8_t *)(0x101e7e8a0 + 0x17) = 0xdddddd64;  /* 0x100fff3f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x18) = 0xffffff65;  /* 0x100fff404 */
    *(uint8_t *)(0x101e7e8a0 + 0x19) = 0x7a;  /* 0x100fff41c */
    *(uint8_t *)(0x101e7e8a0 + 0x1a) = 0xb4 | (0x2 & ~ 0xb4);  /* 0x100fff438 */
    *(uint8_t *)(0x101e7e8a0 + 0x1b) = 0xbb & (0x74 | ~ 0x30);  /* 0x100fff458 */
    *(uint8_t *)(0x101e7e8a0 + 0x1c) = 0x2e;  /* 0x100fff464 */
    *(uint8_t *)(0x101e7e8a0 + 0x1d) = 0x42;  /* 0x100fff474 */
    *(uint8_t *)(0x101e7e8a0 + 0x1e) = 0x6f;  /* 0x100fff484 */
    *(uint8_t *)(0x101e7e8a0 + 0x1f) = 0x6f;  /* 0x100fff494 */
    *(uint8_t *)(0x101e7e8a0 + 0x20) = 0x74;  /* 0x100fff4a0 */
    *(uint8_t *)(0x101e7e8a0 + 0x21) = (0x6c & ~ 0x3f) | 0x13;  /* 0x100fff4bc */
    *(uint8_t *)(0x101e7e8a0 + 0x22) = (0x9d & ~ 0xf8) | 0x60;  /* 0x100fff4d4 */
    *(uint8_t *)(0x101e7e8a0 + 0x23) = 0x73;  /* 0x100fff4e8 */
    *(uint8_t *)(0x101e7e8a0 + 0x24) = (0x3c & ~ 0x24) | 0x0 ^ 0x77777777;  /* 0x100fff500 */
    *(uint8_t *)(0x101e7e8a0 + 0x25) = 0x6f;  /* 0x100fff518 */
    *(uint8_t *)(0x101e7e8a0 + 0x26) = 0x67;  /* 0x100fff52c */
    *(uint8_t *)(0x101e7e8a0 + 0x27) = 0x8c | (0x50 & ~ 0xdc);  /* 0x100fff54c */
    *(uint8_t *)(0x101e7e8a0 + 0x28) = 0xcf;  /* 0x100fff564 */
    *(uint8_t *)(0x101e7e850) = (0x5e & ~ 0x1f) | 0x1;  /* 0x100fff580 */
    *(uint8_t *)(0x101e7e850 + 0x1) = 0xffffff58;  /* 0x100fff58c */
    *(uint8_t *)(0x101e7e850 + 0x2) = 0xd5;  /* 0x100fff5a8 */
    *(uint8_t *)(0x101e7e850 + 0x3) = 0xffffff48;  /* 0x100fff5b4 */
    *(uint8_t *)(0x101e7e850 + 0x4) = 0x55;  /* 0x100fff5c4 */
    *(uint8_t *)(0x101e7e850 + 0x5) = 0x44;  /* 0x100fff5d0 */
    *(uint8_t *)(0x101e7e850 + 0x6) = 0x2e;  /* 0x100fff5dc */
    *(uint8_t *)(0x101e7e850 + 0x7) = 0x91;  /* 0x100fff5f4 */
    *(uint8_t *)(0x101e7e850 + 0x8) = 0x6d;  /* 0x100fff60c */
    *(uint8_t *)(0x101e7e850 + 0x9) = 0x79;  /* 0x100fff61c */
    *(uint8_t *)(0x101e7e850 + 0xa) = 0x73;  /* 0x100fff62c */
    *(uint8_t *)(0x101e7e850 + 0xb) = 0x69;  /* 0x100fff638 */
    *(uint8_t *)(0x101e7e850 + 0xc) = 0x7b;  /* 0x100fff650 */
    *(uint8_t *)(0x101e7e850 + 0xd) = 0x7f;  /* 0x100fff668 */
    *(uint8_t *)(0x101e7e850 + 0xe) = 0x97 & (0xea | ~ 0x86);  /* 0x100fff688 */
    *(uint8_t *)(0x101e7e850 + 0xf) = 0x54;  /* 0x100fff69c */
    *(uint8_t *)(0x101e7e850 + 0x10) = (0x68 & ~ 0x7) | 0x7;  /* 0x100fff6b0 */
    *(uint8_t *)(0x101e7e850 + 0x11) = 0x75;  /* 0x100fff6bc */
    *(uint8_t *)(0x101e7e850 + 0x12) = 0x63;  /* 0x100fff6c8 */
    *(uint8_t *)(0x101e7e850 + 0x13) = 0xfffffffffffffff9;  /* 0x100fff6dc */
    *(uint8_t *)(0x101e7e850 + 0x14) = 0x53;  /* 0x100fff6e8 */
    *(uint8_t *)(0x101e7e850 + 0x15) = 0x65;  /* 0x100fff6f4 */
    *(uint8_t *)(0x101e7e850 + 0x16) = 0x6e;  /* 0x100fff700 */
    *(uint8_t *)(0x101e7e850 + 0x17) = 0x64;  /* 0x100fff708 */
    *(uint8_t *)(0x101e7e850 + 0x18) = 0x65;  /* 0x100fff714 */
    *(uint8_t *)(0x101e7e850 + 0x19) = 0x9 | (0xf4 & ~ 0x79);  /* 0x100fff734 */
    *(uint8_t *)(0x101e7e850 + 0x1a) = 0x49;  /* 0x100fff744 */
    *(uint8_t *)(0x101e7e850 + 0x1b) = 0x5c;  /* 0x100fff75c */
    *(uint8_t *)(0x101e7e850 + 0x1c) = 0xd;  /* 0x100fff774 */
    *(uint64_t *)(frame + 0x284) = (v17_efac < 0xec155145 ? 1 : 0);  /* 0x100fff778 */
    if ((v17_efac < 0xec155145 ) goto L_100fff78c;  /* 0x100fff788 */
    goto L_100ffedec;  /* 0x100fff788 */
    *(uint64_t *)(0x102083b40) = 0x1;  /* 0x100fff790 */
    *(uint64_t *)(frame + 0x0) = 0x1500000001;  /* 0x100fff7c0 */
    *(uint64_t *)(frame + 0x0) = 0x10;  /* 0x100fff7c8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fff7cc */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100fff7cc */
    uint64_t t_f7e0 = (uint64_t)_sysctl(frame + 0x0, 0x2, frame + 0x0, frame + 0x0, 0x0, 0x0);  /* 0x100fff7e0 */
    /* 0x100fff7ec: ccmp x8, #0x10, #0, eq */
    *(uint64_t *)(frame + 0x264) = (t_f7e0 == 0x0 ? 1 : 0);  /* 0x100fff7f4 */
    if ((t_f7e0 == 0x0 ) goto L_100fff808;  /* 0x100fff804 */
    goto L_100fffe48;  /* 0x100fff804 */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x100fff854 */
    goto L_100fff884;  /* dispatch[1] */  /* 0x100fff86c */
    [0x4008000000000239 standardUserDefaults:frame + 0x0];  /* 0x100fff878 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100fff880 */
    id r_f8cc = [0x4008000000000239 standardUserDefaults:frame + 0x0];  /* 0x100fff8cc */
    uint64_t t_f8d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f8cc);  /* 0x100fff8d4 */
    *(uint64_t *)(frame + 0x244) = 0x0;  /* 0x100fff8e8 */
    goto L_100fff8fc;  /* dispatch[0] */  /* 0x100fff8f8 */
    id r_f904 = [0x4008000000000213 numberWithUnsignedLongLong:*(uint64_t *)(a0 + 0x20)];  /* 0x100fff904 */
    uint64_t t_f90c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f904);  /* 0x100fff90c */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x100fff97c */
    goto L_1010001d0;  /* dispatch[1] */  /* 0x100fff98c */
    id r_f9a4 = objc_msgSend(t_f8d4, a0);  /* 0x100fff9a4 */
    /* 0x100fff9c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d4) = 0x1;  /* 0x100fff9f0 */
    goto L_100ffffb0;  /* dispatch[1] */  /* 0x100fffa00 */
    _objc_release(t_f90c);  /* 0x100fffa0c */
    *(uint64_t *)(frame + 0xe4) = ((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ? 1 : 0);  /* 0x100fffa58 */
    if (((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ) goto L_100fffb44;  /* 0x100fffa68 */
    goto L_100fffb3c;  /* 0x100fffa68 */
    uint64_t t_fa70 = (uint64_t)__Unwind_Resume(r_f9a4, a0, t_f90c);  /* 0x100fffa70 */
    *(uint64_t *)(frame + 0xe4) = ((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ? 1 : 0);  /* 0x100fffac0 */
    if (((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ) goto L_100fffb44;  /* 0x100fffad0 */
    goto L_100fffb3c;  /* 0x100fffad0 */
    _objc_release(t_f90c);  /* 0x100fffadc */
    *(uint64_t *)(frame + 0xe4) = ((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ? 1 : 0);  /* 0x100fffb28 */
    if (((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ) goto L_100fffb44;  /* 0x100fffb38 */
    goto L_100fffb3c;  /* 0x100fffb38 */
    _objc_release(t_f8d4);  /* 0x100fffb40 */
    _objc_release(t_f8d4);  /* 0x100fffb84 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x100fffb88 */
    goto L_100fffa6c;  /* dispatch[1] */  /* 0x100fffb98 */
    id r_fba4 = [0 numberWithInt:t_f90c];  /* 0x100fffba4 */
    uint64_t t_fbac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fba4);  /* 0x100fffbac */
    *(uint64_t *)(frame + 0x1b4) = 0x1;  /* 0x100fffbf0 */
    /* 0x100fffc28: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x100fffc3c */
    goto L_100fffc50;  /* dispatch[0] */  /* 0x100fffc4c */
    id r_fc64 = objc_msgSend(t_f8d4, t_fa70);  /* 0x100fffc64 */
    *(uint64_t *)(frame + 0x194) = ((0x2659f7dc2 & ~ 0x2640a7d82) != 0x521034f8 ? 1 : 0);  /* 0x100fffcbc */
    if (((0x2659f7dc2 & ~ 0x2640a7d82) != 0x521034f8 ) goto L_100fffcd8;  /* 0x100fffccc */
    goto L_100fffcd0;  /* 0x100fffccc */
    _objc_release(t_fbac);  /* 0x100fffcd4 */
    _objc_release(t_fbac);  /* 0x100fffd28 */
    *(uint64_t *)(frame + 0x184) = 0x0;  /* 0x100fffd2c */
    goto L_100fffd40;  /* dispatch[0] */  /* 0x100fffd3c */
    [t_f8d4 synchronize:t_fbac];  /* 0x100fffd4c */
    uint64_t v10_fdb0 = (0x89ac2a2 / 0xb2139417) & 0x240fb737 + 0x5a0d8e13 | ~ 0x97716c3c * (0x89ac2a2 / 0xb2139417) & 0x240fb737 + 0x5a0d8e13 & ~ 0x97716c3c;  /* 0x100fffdb0 */
    uint64_t v8_fdbc = (0x89ac2a2 / 0xb2139417) & 0x240fb737 + 0x5a0d8e13 | 0x97716c3c madd (0x89ac2a2 / 0xb2139417) & 0x240fb737 + 0x5a0d8e13 & 0x97716c3c;  /* 0x100fffdbc */
    *(uint64_t *)(frame + 0x174) = (v8_fdbc > 0x1aac3caa ? 1 : 0);  /* 0x100fffdd0 */
    if ((v8_fdbc > 0x1aac3caa ) goto L_100fffdec;  /* 0x100fffde0 */
    goto L_100fffde4;  /* 0x100fffde0 */
    _objc_release(t_f8d4);  /* 0x100fffde8 */
    _objc_release(t_f8d4);  /* 0x100fffe30 */
    *(uint64_t *)(frame + 0x164) = ((0x4b870b55 / 0x37d63f76) | ~ 0xc4b6e5f2 - 0x6b9c8d28 + 0x124c8942e - 0xabbfdd8c < 0x2aa9abc6 ? 1 : 0);  /* 0x100fffe34 */
    uint64_t v8_fe3c = dispatch_table_101e82480[((0x4b870b55 / 0x37d63f76) | ~ 0xc4b6e5f2 - 0x6b9c8d28 + 0x124c8942e - 0xabbfdd8c < 0x2aa9abc6 ? 1 : 0)];  /* 0x100fffe3c */
    goto *(v8_fe3c);  /* unresolved indirect jump */  /* 0x100fffe44 */
    *(uint64_t *)(frame + 0x144) = ((0xb38ad6f5 | ~ 0xe82ff841) * 0xcb4d5b4b != 0xade010a2 ? 1 : 0);  /* 0x100fffe9c */
    *(uint64_t *)(frame + 0x134) = 0x0;  /* 0x100fffef8 */
    goto L_100ffff0c;  /* dispatch[0] */  /* 0x100ffff08 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ffff44;  /* 0x100ffff20 */
L_100ffff24:;
    return 0;  /* 0x100ffff40 */
L_100ffff44:;
    uint64_t t_ff44 = (uint64_t)___stack_chk_fail(0, @selector(synchronize), t_fbac);  /* 0x100ffff44 */
    _objc_release(0xb92c0706);  /* 0x100ffff50 */
    *(uint64_t *)(frame + 0xe4) = ((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ? 1 : 0);  /* 0x100ffff9c */
    if (((0x3b7218e3 / 0x53ac2635) * 0x1fca0226 | 0xd4eaf7a0 + 0xf1af5e2f < 0xd0f748c3 ) goto L_100fffb44;  /* 0x100ffffac */
    goto L_100fffb3c;  /* 0x100ffffac */
    _objc_release(0xabbfdd8c);  /* 0x100ffffb4 */
    /* 0x100fffff4: umull x8, w8, w9 */
    _objc_release(0xabbfdd8c);  /* 0x101000010 */
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x10100001c */
    goto L_100fffb9c;  /* dispatch[0] */  /* 0x10100002c */
    _objc_release(0xabbfdd8c);  /* 0x101000034 */
    /* 0x101000060: umull x8, w8, w9 */
    _objc_release(0xabbfdd8c);  /* 0x101000080 */
    *(uint64_t *)(frame + 0x204) = ((0xd3b36d25 & ~ 0xf74a37ac - 0xf8acc7ae) >> 0x3c + 0x0 != 0xc4778272 ? 1 : 0);  /* 0x10100008c */
    if (((0xd3b36d25 & ~ 0xf74a37ac - 0xf8acc7ae) >> 0x3c + 0x0 != 0xc4778272 ) goto L_1010000a0;  /* 0x10100009c */
    goto L_101000030;  /* 0x10100009c */
    id r_a8 = [*(uint64_t *)(0x6b9c8d28 + 0x648) numberWithLongLong:*(uint64_t *)(0xb92c0706)];  /* 0x1010000a8 */
    uint64_t t_b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8);  /* 0x1010000b0 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x1010000e4 */
    *(uint64_t *)(frame + 0x1e4) = ((0x1f7482b4 / 0x469ae1d1) madd 0xfa92142e | 0x6d67ef21 > 0x26cc2bf5 ? 1 : 0);  /* 0x101000124 */
    if (((0x1f7482b4 / 0x469ae1d1) madd 0xfa92142e | 0x6d67ef21 > 0x26cc2bf5 ) goto L_100fff990;  /* 0x101000134 */
    goto L_101000108;  /* 0x101000134 */
    id r_154 = objc_msgSend(t_f8d4, t_ff44);  /* 0x101000154 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x1010001bc */
    goto L_101000038;  /* dispatch[0] */  /* 0x1010001cc */
    uint64_t v10_20c = (0x7da969c8 / 0x9f09d3b3) | ~ 0x101e823d0 ^ 0x22df3653 & ~ dispatch_table_101e823d0[0x0] - (0x7da969c8 / 0x9f09d3b3) | ~ 0x101e823d0 ^ 0x5d20c9ac & dispatch_table_101e823d0[0x0];  /* 0x10100020c */
    *(uint64_t *)(frame + 0x224) = (v10_20c > 0x9d977589 ? 1 : 0);  /* 0x101000220 */
    if ((v10_20c > 0x9d977589 ) goto L_1010001d0;  /* 0x101000230 */
    goto L_101000138;  /* 0x101000230 */
}
