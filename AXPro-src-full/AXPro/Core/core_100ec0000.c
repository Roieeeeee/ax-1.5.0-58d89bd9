// C / non-method helpers around 0x100ec0000 (12 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ec0d98..0x100ec20a8 (1220 insns) ----
uint64_t sub_100ec0d98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6f0];
    uint64_t v0_1cc8;
    uint64_t v10_1db4;
    uint64_t v12_1a80;
    uint64_t v12_1ed4;
    uint64_t v13_1c0c;
    uint64_t v13_1e4c;
    uint64_t v13_1f80;
    uint64_t v13_1ff4;
    uint64_t v13_209c;
    uint64_t v14_1f74;
    uint64_t v17_147c;
    uint64_t v17_17b8;
    uint64_t v17_1a74;
    uint64_t v17_1ff0;
    uint64_t v1_1470;
    uint64_t v1_17b4;
    uint64_t v1_2030;
    uint64_t v8_eec;
    uint64_t v8_fe8;
    uint64_t v9_1dbc;
    uint64_t v9_fdc;
L_100ec0d98:;
    *(uint64_t *)(frame + 0x334) = 0x101e23e18;  /* 0x100ec0dc4 */
    *(uint64_t *)(frame + 0x330) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100ec0dd4 */
    *(uint64_t *)(frame + 0x324) = 0x101e23e28;  /* 0x100ec0de4 */
    *(uint64_t *)(frame + 0x314) = 0x101e23e38;  /* 0x100ec0df0 */
    *(uint64_t *)(frame + 0x304) = 0x101e23e48;  /* 0x100ec0dfc */
    *(uint64_t *)(frame + 0x2f4) = 0x101e23e58;  /* 0x100ec0e08 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e23e68;  /* 0x100ec0e14 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e23e78;  /* 0x100ec0e20 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e06e80;  /* 0x100ec0e2c */
    *(uint64_t *)(frame + 0x2c0) = 0x18df;  /* 0x100ec0e34 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e23e88;  /* 0x100ec0e40 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e23e98;  /* 0x100ec0e4c */
    *(uint64_t *)(frame + 0x294) = 0x101e06e80;  /* 0x100ec0e50 */
    *(uint64_t *)(frame + 0x290) = 0x18da;  /* 0x100ec0e58 */
    *(uint64_t *)(frame + 0x284) = 0x101e06e80;  /* 0x100ec0e5c */
    *(uint64_t *)(frame + 0x280) = 0x18dd;  /* 0x100ec0e64 */
    *(uint64_t *)(frame + 0x274) = 0x101e06e80;  /* 0x100ec0e68 */
    *(uint64_t *)(frame + 0x270) = 0x18e0;  /* 0x100ec0e70 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100ec0ea8;  /* 0x100ec0e78 */
    goto L_100ec0e7c;  /* 0x100ec0e78 */
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x118, a2);  /* 0x100ec0e84 */
    *(uint64_t *)(frame + 0x320) = (x20 == 0x0 ? 1 : 0);  /* 0x100ec0e90 */
    if ((x20 == 0x0 ) goto L_100ec0ea8;  /* 0x100ec0ea4 */
    goto L_100ec0e7c;  /* 0x100ec0ea4 */
    uint64_t v8_eec = (0xe399e8e1 & ~ 0xd1169075) | ~ 0x5c82781b + 0xd6a5ef41 & 0xbf649dbe + (0xe399e8e1 & ~ 0xd1169075) | ~ 0x5c82781b + 0xd6a5ef41 | 0xbf649dbe;  /* 0x100ec0eec */
    *(uint64_t *)(frame + 0x310) = (v8_eec < 0x9666a63 ? 1 : 0);  /* 0x100ec0f00 */
    if ((v8_eec < 0x9666a63 ) goto L_100ec0f34;  /* 0x100ec0f10 */
    goto L_100ec0f14;  /* 0x100ec0f10 */
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f18 */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x100ec0f20 */
    goto *(0x8008adac00ec0f58);  /* unresolved indirect jump */  /* 0x100ec0f30 */
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f34 */
    *(uint64_t *)(a0) = 0;  /* 0x100ec0f3c */
    *(uint64_t *)(frame + 0x300) = 0x1;  /* 0x100ec0f44 */
    goto *(0x8008adac00ec0f58);  /* unresolved indirect jump */  /* 0x100ec0f54 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x100ec0f60 */
    goto L_100ec1020;  /* dispatch[1] */  /* 0x100ec0f70 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100ec0f80 */
    goto *(0x8008adac00ec0fa4);  /* unresolved indirect jump */  /* 0x100ec0f90 */
    __ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ec0fa0 */
    /* 0x100ec0fc0: umull x8, w8, w9 */
    uint64_t v9_fdc = (0x74c47a68 / 0xb6522db8) >> 0x3d | 0x7693ec58 & ~ 0x54099d79 * (0x54099d79 & ~ (0x74c47a68 / 0xb6522db8) >> 0x3d | 0x7693ec58);  /* 0x100ec0fdc */
    uint64_t v8_fe8 = (0x74c47a68 / 0xb6522db8) >> 0x3d | 0x7693ec58 | 0x54099d79 madd (0x74c47a68 / 0xb6522db8) >> 0x3d | 0x7693ec58 & 0x54099d79;  /* 0x100ec0fe8 */
    __ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ec1008 */
    *(uint64_t *)(frame + 0x2d0) = (v8_fe8 > 0x1418b56c ? 1 : 0);  /* 0x100ec100c */
    if ((v8_fe8 > 0x1418b56c ) goto L_100ec1020;  /* 0x100ec101c */
    goto L_100ec0fa4;  /* 0x100ec101c */
    /* 0x100ec1048: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x100ec106c */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x100ec109c */
    goto L_100ec1088;  /* dispatch[1] */  /* 0x100ec10ac */
    return a0;  /* 0x100ec10c8 */
    *(uint64_t *)(frame + 0x374) = 0x101e23ea8;  /* 0x100ec10e8 */
    *(uint64_t *)(frame + 0x370) = 0x1;  /* 0x100ec1158 */
    *(uint64_t *)(frame + 0x364) = 0x101e23eb8;  /* 0x100ec1168 */
    *(uint64_t *)(frame + 0x354) = 0x101e23ec8;  /* 0x100ec1174 */
    *(uint64_t *)(frame + 0x344) = 0x101e23ed8;  /* 0x100ec1180 */
    *(uint64_t *)(frame + 0x334) = 0x101e23ee8;  /* 0x100ec118c */
    *(uint64_t *)(frame + 0x324) = 0x101e23ef8;  /* 0x100ec1198 */
    *(uint64_t *)(frame + 0x314) = 0x101e23f08;  /* 0x100ec11a4 */
    *(uint64_t *)(frame + 0x304) = 0x101e23f18;  /* 0x100ec11b0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e06e80;  /* 0x100ec11bc */
    *(uint64_t *)(frame + 0x2f0) = 0x18f1;  /* 0x100ec11c4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101e23f28;  /* 0x100ec11d8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e23f38;  /* 0x100ec11dc */
    *(uint64_t *)(frame + 0x2c4) = 0x101e23f48;  /* 0x100ec11e8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e06e80;  /* 0x100ec11ec */
    *(uint64_t *)(frame + 0x2b0) = 0x18f1;  /* 0x100ec11f0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101e23f58;  /* 0x100ec11fc */
    *(uint64_t *)(frame + 0x294) = 0x101e23f68;  /* 0x100ec1208 */
    *(uint64_t *)(frame + 0x284) = 0x101e23f78;  /* 0x100ec1214 */
    *(uint64_t *)(frame + 0x274) = 0x101e23f88;  /* 0x100ec1220 */
    *(uint64_t *)(frame + 0x264) = 0x101e23f98;  /* 0x100ec122c */
    *(uint64_t *)(frame + 0x254) = 0x101e23fa8;  /* 0x100ec1238 */
    *(uint64_t *)(frame + 0x244) = 0x101e23fb8;  /* 0x100ec1244 */
    *(uint64_t *)(frame + 0x234) = 0x101e23fc8;  /* 0x100ec1250 */
    *(uint64_t *)(frame + 0x224) = 0x101e06e80;  /* 0x100ec1254 */
    *(uint64_t *)(frame + 0x220) = 0x18fa;  /* 0x100ec125c */
    *(uint64_t *)(frame + 0x214) = 0x101e23fd8;  /* 0x100ec1268 */
    *(uint64_t *)(frame + 0x204) = 0x101e23fe8;  /* 0x100ec1274 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e23ff8;  /* 0x100ec1280 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e24008;  /* 0x100ec128c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e24018;  /* 0x100ec1298 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e24028;  /* 0x100ec12a4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e06e80;  /* 0x100ec12a8 */
    *(uint64_t *)(frame + 0x1b0) = 0x1905;  /* 0x100ec12b0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e24038;  /* 0x100ec12bc */
    *(uint64_t *)(frame + 0x194) = 0x101e24048;  /* 0x100ec12c8 */
    *(uint64_t *)(frame + 0x184) = 0x101e24058;  /* 0x100ec12d4 */
    *(uint64_t *)(frame + 0x174) = 0x101e06e80;  /* 0x100ec12d8 */
    *(uint64_t *)(frame + 0x170) = 0x1905;  /* 0x100ec12dc */
    *(uint64_t *)(frame + 0x164) = 0x101e24068;  /* 0x100ec12e8 */
    *(uint64_t *)(frame + 0x154) = 0x101e24078;  /* 0x100ec12f4 */
    *(uint64_t *)(frame + 0x144) = 0x101e24088;  /* 0x100ec1300 */
    *(uint64_t *)(frame + 0x134) = 0x101e24098;  /* 0x100ec130c */
    *(uint64_t *)(frame + 0x124) = 0x101e240a8;  /* 0x100ec1318 */
    *(uint64_t *)(frame + 0x114) = 0x101e240b8;  /* 0x100ec1324 */
    *(uint64_t *)(frame + 0x104) = 0x101e240c8;  /* 0x100ec1330 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100ec1334 */
    *(uint64_t *)(frame + 0xf0) = 0x190d;  /* 0x100ec1344 */
    *(uint64_t *)(frame + 0xe4) = 0x101e240d8;  /* 0x100ec1350 */
    *(uint64_t *)(frame + 0xd4) = 0x101e240e8;  /* 0x100ec135c */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100ec1370 */
    *(uint64_t *)(frame + 0xc0) = 0x18e5;  /* 0x100ec1378 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100ec137c */
    *(uint64_t *)(frame + 0xb0) = 0x18e8;  /* 0x100ec1384 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100ec1388 */
    *(uint64_t *)(frame + 0xa0) = 0x18eb;  /* 0x100ec1390 */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100ec1394 */
    *(uint64_t *)(frame + 0x90) = 0x18ef;  /* 0x100ec139c */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100ec13a0 */
    *(uint64_t *)(frame + 0x80) = 0x18f2;  /* 0x100ec13a8 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100ec13ac */
    *(uint64_t *)(frame + 0x70) = 0x18f5;  /* 0x100ec13b4 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100ec13b8 */
    *(uint64_t *)(frame + 0x60) = 0x18f8;  /* 0x100ec13c0 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100ec13c4 */
    *(uint64_t *)(frame + 0x50) = 0x18fb;  /* 0x100ec13cc */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100ec13d0 */
    *(uint64_t *)(frame + 0x40) = 0x18ff;  /* 0x100ec13d8 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ec13dc */
    *(uint64_t *)(frame + 0x30) = 0x1903;  /* 0x100ec13e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ec13e8 */
    *(uint64_t *)(frame + 0x20) = 0x1906;  /* 0x100ec13f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ec13f4 */
    *(uint64_t *)(frame + 0x10) = 0x190b;  /* 0x100ec13fc */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ec1400 */
    *(uint64_t *)(frame + 0x0) = 0x190e;  /* 0x100ec1408 */
    goto L_100ec1d5c;  /* dispatch[1] */  /* 0x100ec1410 */
    *(uint64_t *)(frame + 0x230) = ((*(uint64_t *)(a0 + 0x8)) << 0x3 == 0x88005fda ? 1 : 0);  /* 0x100ec1428 */
    goto *(0);  /* unresolved indirect jump */  /* 0x100ec1438 */
    uint64_t v1_1470 = (a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & ~ a2 * (a2 & ~ (a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0));  /* 0x100ec1470 */
    uint64_t v17_147c = (a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) | a2 madd (a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2;  /* 0x100ec147c */
    *(uint64_t *)(frame + 0x210) = ((v17_147c | 0xfa8edd81) & 0xff9ffd99 < 0x20e0b824 ? 1 : 0);  /* 0x100ec14a8 */
    if (((v17_147c | 0xfa8edd81) & 0xff9ffd99 < 0x20e0b824 ) goto L_100ec14bc;  /* 0x100ec14b8 */
    goto L_100ec14bc;  /* 0x100ec14b8 */
    *(uint64_t *)(frame + 0x200) = ((a5 + 0x20802138) | 0x5ab96533 == 0xe3897558 ? 1 : 0);  /* 0x100ec1500 */
    goto *((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* unresolved indirect jump */  /* 0x100ec1510 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(0x6d02e397 + 0x8)) == dispatch_table_101e23ea8[0x1] ? 1 : 0);  /* 0x100ec151c */
    goto *((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* unresolved indirect jump */  /* 0x100ec152c */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100ec1538 */
    goto *((a0 & ~ 0x44f456fb) | (0x44f456fb & ~ a0) ^ (a0 & ~ 0xe8c76031) | (0xe8c76031 & ~ a0) & a2);  /* unresolved indirect jump */  /* 0x100ec1548 */
    *(uint64_t *)(frame + 0x1a0) = ((*(uint64_t *)(0x6d02e397 + 0x8)) < 0x190e ? 1 : 0);  /* 0x100ec1554 */
    goto *(a0 & ~ 0xe8c76031);  /* unresolved indirect jump */  /* 0x100ec1568 */
    /* 0x100ec1594: umull x20, w17, w20 */
    *(uint64_t *)(frame + 0x190) = ((0x9df3fac9 | ~ a7) - 0x0 + 0x0 >> 0x1f * 0xc34fa969 != 0xab68a742 ? 1 : 0);  /* 0x100ec15c4 */
    goto *(0xab68a742);  /* unresolved indirect jump */  /* 0x100ec15d4 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(0x6d02e397 + 0x10)) == dispatch_table_101e23ea8[0x1] ? 1 : 0);  /* 0x100ec15e4 */
    goto *(0xab68a742);  /* unresolved indirect jump */  /* 0x100ec15f8 */
    /* 0x100ec1624: umull x17, w17, w20 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x100ec1648 */
    goto *(0xf4c15370);  /* unresolved indirect jump */  /* 0x100ec1658 */
L_100ec165c:;
    /* 0x100ec16a4: umull x17, w17, w20 */
    *(uint64_t *)(frame + 0x1c0) = ((0x19325870 & ~ 0x17ffb7af534b4850) | ~ a6 >> 0x3e == 0x1d09b973 ? 1 : 0);  /* 0x100ec16c8 */
    goto *(0x6d02fb9f);  /* unresolved indirect jump */  /* 0x100ec16d8 */
    goto L_100ec165c;  /* 0x100ec16dc */
L_100ec16e0:;
    *(uint64_t *)(frame + 0x180) = ((w16 - 0x227b041ac7ef5200) * 0xbfcee84d + a3 - (a3 & (w16 - 0x227b041ac7ef5200) * 0xbfcee84d) > 0x607c63d6 ? 1 : 0);  /* 0x100ec1740 */
    goto *((0xb3ae5ec9 | ~ 0x340e7b24) * (0xb3ae5ec9 & ~ 0x340e7b24));  /* unresolved indirect jump */  /* 0x100ec1750 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x100ec1758 */
    goto *(0x8008bf4d00ec176c);  /* unresolved indirect jump */  /* 0x100ec1768 */
    uint64_t v1_17b4 = (w15 & ~ 0x183eb090f) | (0x183eb090f & ~ w15) ^ (w15 & ~ a4) | (a4 & ~ w15) | ~ (0x183eb090f | ~ a4) + 0xcd9316c8 & 0x190b;  /* 0x100ec17b4 */
    uint64_t v17_17b8 = (w15 & ~ 0x183eb090f) | (0x183eb090f & ~ w15) ^ (w15 & ~ a4) | (a4 & ~ w15) | ~ (0x183eb090f | ~ a4) + 0xcd9316c8 + 0x190b;  /* 0x100ec17b8 */
    *(uint64_t *)(frame + 0x150) = ((v17_17b8 - v1_17b4) < 0x6c158a44 ? 1 : 0);  /* 0x100ec17d0 */
    if (((v17_17b8 - v1_17b4) < 0x6c158a44 ) goto L_100ec17e4;  /* 0x100ec17e0 */
    goto L_100ec176c;  /* 0x100ec17e0 */
    *(uint64_t *)(frame + 0x140) = ((0x6d02e397 / 0x190e) msub 0x190e == 0xb6b96933 ? 1 : 0);  /* 0x100ec17f0 */
    goto *((0x6d02e397 / 0x190e) msub 0x190e);  /* unresolved indirect jump */  /* 0x100ec1800 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(0x6d02e397)) == 0x0 ? 1 : 0);  /* 0x100ec1814 */
    goto *((0x6d02e397 / 0x190e) msub 0x190e);  /* unresolved indirect jump */  /* 0x100ec1824 */
    /* 0x100ec1864: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100ec187c */
    goto L_100ec1898;  /* dispatch[1] */  /* 0x100ec1894 */
    *(uint64_t *)(frame + 0x100) = ((0xcd89892e | ~ 0xc09c6c27) < 0x4e0af252 ? 1 : 0);  /* 0x100ec18d4 */
    if (((0xcd89892e | ~ 0xc09c6c27) < 0x4e0af252 ) goto L_100ec1c18;  /* 0x100ec18e4 */
    goto L_100ec18e8;  /* 0x100ec18e4 */
    *(uint64_t *)(frame + 0x100) = ((0xcd89892e | ~ 0xc09c6c27) < 0x4e0af252 ? 1 : 0);  /* 0x100ec1924 */
    if (((0xcd89892e | ~ 0xc09c6c27) < 0x4e0af252 ) goto L_100ec1c18;  /* 0x100ec1934 */
    goto L_100ec18e8;  /* 0x100ec1934 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x100ec194c */
    goto *((0x6d02e397 / 0x190e) msub 0x190e);  /* unresolved indirect jump */  /* 0x100ec195c */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100ec196c */
    goto L_100ec1980;  /* dispatch[0] */  /* 0x100ec197c */
    *(uint64_t *)(frame + 0x240) = ((0xffffffffbefbaffa & ~ (0xffffffffa67b2ed0 & ~ 0x3cdaa16a)) | 0x8428c0a8 != 0x8e11a0bc ? 1 : 0);  /* 0x100ec1a2c */
    goto *(0x8e11a0bc);  /* unresolved indirect jump */  /* 0x100ec1a3c */
    uint64_t v17_1a74 = (0xe997febf & ~ 0xe897f6b2) - 0x101e240c8 - 0xfa846d64 + 0x101e240c8 | ~ 0xf44e4b78 * (0xe997febf & ~ 0xe897f6b2) - 0x101e240c8 - 0xfa846d64 + 0x101e240c8 & ~ 0xf44e4b78;  /* 0x100ec1a74 */
    uint64_t v12_1a80 = (0xe997febf & ~ 0xe897f6b2) - 0x101e240c8 - 0xfa846d64 + 0x101e240c8 | 0xf44e4b78 madd (0xe997febf & ~ 0xe897f6b2) - 0x101e240c8 - 0xfa846d64 + 0x101e240c8 & 0xf44e4b78;  /* 0x100ec1a80 */
    *(uint64_t *)(frame + 0x2c0) = ((v12_1a80 & ~ (0xbdfad34b ^ v12_1a80)) != 0x5f29926 ? 1 : 0);  /* 0x100ec1aa4 */
    if (((v12_1a80 & ~ (0xbdfad34b ^ v12_1a80)) != 0x5f29926 ) goto L_100ec1dec;  /* 0x100ec1ab4 */
    goto L_100ec1a40;  /* 0x100ec1ab4 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x100ec1ac4 */
    goto L_100ec1ad8;  /* dispatch[0] */  /* 0x100ec1ad4 */
    *(uint64_t *)(frame + 0x340) = 0x1;  /* 0x100ec1b60 */
    goto L_100ec1f14;  /* dispatch[1] */  /* 0x100ec1b70 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x100ec1b80 */
    goto L_100ec1b94;  /* dispatch[0] */  /* 0x100ec1b90 */
    *(uint64_t *)(frame + 0x270) = ((0x1ac1469 & ~ (0xffffffff21b5d737 & ~ 0x6d140f51) << 0x1 - 0xffffffff4ca1d866) != 0x7cdffecf ? 1 : 0);  /* 0x100ec1c04 */
    uint64_t v13_1c0c = dispatch_table_101e23f88[((0x1ac1469 & ~ (0xffffffff21b5d737 & ~ 0x6d140f51) << 0x1 - 0xffffffff4ca1d866) != 0x7cdffecf ? 1 : 0)];  /* 0x100ec1c0c */
    goto *(v13_1c0c);  /* unresolved indirect jump */  /* 0x100ec1c14 */
    /* 0x100ec1c5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ec1c74 */
    *(uint64_t *)(frame + 0xd0) = ((0xd5389de2 / 0x88c385fb) + 0x90232f93 - 0x4ba5d81f - 0x90232f93 + 0x5b465b25 | 0x79ec79ab < 0x3ce6e4e7 ? 1 : 0);  /* 0x100ec1cc0 */
    uint64_t v0_1cc8 = dispatch_table_101e240e8[((0xd5389de2 / 0x88c385fb) + 0x90232f93 - 0x4ba5d81f - 0x90232f93 + 0x5b465b25 | 0x79ec79ab < 0x3ce6e4e7 ? 1 : 0)];  /* 0x100ec1cc8 */
    goto *(v0_1cc8);  /* unresolved indirect jump */  /* 0x100ec1cd0 */
    return 0xffffffff4ca1d866;  /* 0x100ec1ce8 */
L_100ec1cec:;
    *(uint64_t *)(frame + 0x690) = ((0x4a99a596 / 0x1831e219) - 0x717eebb8 & ~ 0x9461d515 - 0x3cbed53f > 0xaa93bcfe ? 1 : 0);  /* 0x100ec1d48 */
    if (((0x4a99a596 / 0x1831e219) - 0x717eebb8 & ~ 0x9461d515 - 0x3cbed53f > 0xaa93bcfe ) goto L_100ec1eb0;  /* 0x100ec1d58 */
    goto L_100ec1eb0;  /* 0x100ec1d58 */
    /* 0x100ec1da4: umull x10, w9, w10 */
    uint64_t v10_1db4 = dispatch_table_101e23f08[((0x4a99a596 / 0x1831e219) - 0x717eebb8 & ~ 0x9461d515 - 0x3cbed53f > 0xaa93bcfe ? 1 : 0)] - 0x5f2e2ab2;  /* 0x100ec1db4 */
    uint64_t v9_1dbc = (v10_1db4 + 0x2881c5518f200000) + (dispatch_table_101e23f08[((0x4a99a596 / 0x1831e219) - 0x717eebb8 & ~ 0x9461d515 - 0x3cbed53f > 0xaa93bcfe ? 1 : 0)]);  /* 0x100ec1dbc */
    *(uint64_t *)(frame + 0x6e0) = (v9_1dbc == 0x6624f1b3 ? 1 : 0);  /* 0x100ec1dd8 */
    if ((v9_1dbc == 0x6624f1b3 ) goto L_100ec1d5c;  /* 0x100ec1de8 */
    goto L_100ec1ab8;  /* 0x100ec1de8 */
    /* 0x100ec1e0c: eon w15, w13, w14 */
    *(uint64_t *)(frame + 0x620) = ((0x91998854 | ~ (0x45c7e317 | ~ 0xaa7c041a)) & ~ 0x101e23eb8 - 0x95ea3f72 + 0x886c44ab == 0xf2bf83ba ? 1 : 0);  /* 0x100ec1e44 */
    uint64_t v13_1e4c = dispatch_table_101e23f58[((0x91998854 | ~ (0x45c7e317 | ~ 0xaa7c041a)) & ~ 0x101e23eb8 - 0x95ea3f72 + 0x886c44ab == 0xf2bf83ba ? 1 : 0)];  /* 0x100ec1e4c */
    goto *(v13_1e4c);  /* unresolved indirect jump */  /* 0x100ec1e54 */
    *(uint64_t *)(frame + 0x650) = 0x1;  /* 0x100ec1e7c */
    goto *(0x8008bf4d00ec1a40);  /* unresolved indirect jump */  /* 0x100ec1e8c */
    *(uint64_t *)(frame + 0x660) = ((*(uint64_t *)(0xffffffff4ca1d866)) < (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) ? 1 : 0);  /* 0x100ec1e98 */
    if (((*(uint64_t *)(0xffffffff4ca1d866)) < (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) ) goto L_100ec1dec;  /* 0x100ec1eac */
    goto L_100ec1e58;  /* 0x100ec1eac */
    uint64_t v12_1ed4 = dispatch_table_101e23f28[((*(uint64_t *)(0xffffffff4ca1d866)) < (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) ? 1 : 0)] - 0x1082dc614;  /* 0x100ec1ed4 */
    *(uint64_t *)(frame + 0x680) = ((v12_1ed4 + 0xb1c217df) & 0xcfc536b3 != 0xe6d89b6d ? 1 : 0);  /* 0x100ec1f00 */
    if (((v12_1ed4 + 0xb1c217df) & 0xcfc536b3 != 0xe6d89b6d ) goto L_100ec1dec;  /* 0x100ec1f10 */
    goto L_100ec1eb0;  /* 0x100ec1f10 */
    /* 0x100ec1f44: umull x13, w13, w14 */
    uint64_t v14_1f74 = (0x0 | ~ (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866))) * (0x0 & ~ (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866)));  /* 0x100ec1f74 */
    uint64_t v13_1f80 = (0x0 | (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866))) madd (0x0 & (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866)));  /* 0x100ec1f80 */
    *(uint64_t *)(frame + 0x6b0) = (v13_1f80 > 0xd42dbe03 ? 1 : 0);  /* 0x100ec1f94 */
    if ((v13_1f80 > 0xd42dbe03 ) goto L_100ec1f14;  /* 0x100ec1fa4 */
    goto L_100ec1fa8;  /* 0x100ec1fa4 */
    /* 0x100ec1fa8: fmov d0, x10 */
    /* 0x100ec1fac: cnt v0.8b, v0.8b */
    /* 0x100ec1fb0: uaddlv h0, v0.8b */
    /* 0x100ec1fb4: fmov w11, s0 */
    *(uint64_t *)(frame + 0x6a0) = 0x0;  /* 0x100ec1fc0 */
    goto L_100ec1e90;  /* dispatch[0] */  /* 0x100ec1fd0 */
    uint64_t v17_1ff0 = (0x567e543c & ~ 0xd23c54b8) ^ (0x0 & (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866)));  /* 0x100ec1ff0 */
    uint64_t v13_1ff4 = (0x567e543c & ~ 0xd23c54b8) | (0x0 & (*(uint64_t *)(0xffffffff4ca1d866 + 0x8)) - 0x1 & (*(uint64_t *)(0xffffffff4ca1d866)));  /* 0x100ec1ff4 */
    *(uint64_t *)(frame + 0x5e0) = ((v13_1ff4 & ~ v17_1ff0) | 0xffffffff4ca1d866 madd (v13_1ff4 & ~ v17_1ff0) & 0xffffffff4ca1d866 < 0x698d0c0e ? 1 : 0);  /* 0x100ec2028 */
    uint64_t v1_2030 = dispatch_table_101e23f98[((v13_1ff4 & ~ v17_1ff0) | 0xffffffff4ca1d866 madd (v13_1ff4 & ~ v17_1ff0) & 0xffffffff4ca1d866 < 0x698d0c0e ? 1 : 0)];  /* 0x100ec2030 */
    goto *(v1_2030);  /* unresolved indirect jump */  /* 0x100ec2038 */
    *(uint64_t *)(frame + 0x610) = ((0x1ad37c17 & ~ 0xfaafda8d) | (0xfaafda8d & ~ 0x1ad37c17) + 0xa8bfc802 & 0x54e9835d ^ 0x186fd473 < 0x74597ca8 ? 1 : 0);  /* 0x100ec2094 */
    uint64_t v13_209c = dispatch_table_101e23f68[((0x1ad37c17 & ~ 0xfaafda8d) | (0xfaafda8d & ~ 0x1ad37c17) + 0xa8bfc802 & 0x54e9835d ^ 0x186fd473 < 0x74597ca8 ? 1 : 0)];  /* 0x100ec209c */
    goto *(v13_209c);  /* unresolved indirect jump */  /* 0x100ec20a4 */
}

// ---- 0x100ec20a8..0x100ec2720 (414 insns) ----
uint64_t sub_100ec20a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t v10_2580;
    uint64_t v10_25b0;
    uint64_t v15_2618;
    uint64_t v8_2468;
    uint64_t v9_225c;
L_100ec20a8:;
    *(uint64_t *)(frame + 0x144) = 0x101e240f8;  /* 0x100ec20d8 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100ec20e8 */
    *(uint64_t *)(frame + 0x134) = 0x101e24108;  /* 0x100ec20f8 */
    *(uint64_t *)(frame + 0x124) = 0x101e24118;  /* 0x100ec2104 */
    *(uint64_t *)(frame + 0x114) = 0x101e24128;  /* 0x100ec2110 */
    *(uint64_t *)(frame + 0x104) = 0x101e24138;  /* 0x100ec211c */
    *(uint64_t *)(frame + 0xf4) = 0x101e24148;  /* 0x100ec2128 */
    *(uint64_t *)(frame + 0xe4) = 0x101e24158;  /* 0x100ec2134 */
    *(uint64_t *)(frame + 0xd4) = 0x101e24168;  /* 0x100ec2140 */
    *(uint64_t *)(frame + 0xc4) = 0x101e24178;  /* 0x100ec214c */
    *(uint64_t *)(frame + 0xb4) = 0x101e24188;  /* 0x100ec2158 */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100ec2164 */
    *(uint64_t *)(frame + 0xa0) = 0x192a;  /* 0x100ec216c */
    *(uint64_t *)(frame + 0x94) = 0x101e24198;  /* 0x100ec2178 */
    *(uint64_t *)(frame + 0x84) = 0x101e241a8;  /* 0x100ec2184 */
    *(uint64_t *)(frame + 0x74) = 0x101e241b8;  /* 0x100ec2190 */
    *(uint64_t *)(frame + 0x64) = 0x101e241c8;  /* 0x100ec219c */
    *(uint64_t *)(frame + 0x54) = 0x101e241d8;  /* 0x100ec21a8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100ec21ac */
    *(uint64_t *)(frame + 0x40) = 0x191e;  /* 0x100ec21b4 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ec21b8 */
    *(uint64_t *)(frame + 0x30) = 0x1921;  /* 0x100ec21c0 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ec21c4 */
    *(uint64_t *)(frame + 0x20) = 0x1925;  /* 0x100ec21cc */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ec21d0 */
    *(uint64_t *)(frame + 0x10) = 0x1928;  /* 0x100ec21d8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ec21dc */
    *(uint64_t *)(frame + 0x0) = 0x192b;  /* 0x100ec21e4 */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0 ) goto L_100ec2540;  /* 0x100ec21ec */
    goto L_100ec21f0;  /* 0x100ec21ec */
    uint64_t v9_225c = ((0x10947085f & ~ 0x2957a5b0) << 0x1 - 0x12010adef ^ 0x874e4daa + 0xe681758e - 0xc54e65ec - 0xe681758e > 0x11d221ba ? 1 : 0);  /* 0x100ec225c */
    *(uint64_t *)(frame + 0x130) = v9_225c;  /* 0x100ec2260 */
    goto *(dispatch_101e24108[v9_225c]);  /* table 101e24108, 64 entries; first: 0x100ec26b4, 0x100ec26b4, 0x100ec26b4, 0x100ec2504, 0x100ec23d0, 0x100ec2290 ... */  /* 0x100ec2270 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x100ec227c */
    goto *(0x800849ad00ec2644);  /* unresolved indirect jump */  /* 0x100ec228c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100ec22a4 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100ec22b4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100ec2274;  /* 0x100ec22c4 */
    goto L_100ec22c8;  /* 0x100ec22c4 */
    /* 0x100ec2314: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100ec232c */
    goto L_100ec2340;  /* dispatch[0] */  /* 0x100ec233c */
L_100ec2340:;
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x100ec2384 */
    *(uint64_t *)(frame + 0x80) = ((0x93dc3d10fffefefe & ~ 0x93dc3d1087384c94) > 0xf16dbd4 ? 1 : 0);  /* 0x100ec2388 */
    if (((0x93dc3d10fffefefe & ~ 0x93dc3d1087384c94) > 0xf16dbd4 ) goto L_100ec23a8;  /* 0x100ec2398 */
    goto L_100ec239c;  /* 0x100ec2398 */
    *(uint64_t *)(*(uint64_t *)(a0) + 0x0) = 0;  /* 0x100ec23a0 */
    goto L_100ec2340;  /* 0x100ec23a4 */
L_100ec23a8:;
    *(uint64_t *)(frame + 0x70) = (0x1 == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100ec23bc */
    if ((0x1 == (*(uint64_t *)(a0 + 0x8)) ) goto L_100ec2274;  /* 0x100ec23cc */
    goto L_100ec22c8;  /* 0x100ec23cc */
    *(uint64_t *)(frame + 0x100) = ((0x263fdf02b4ba5dfb | w24) madd (0x263fdf02b4ba5dfb & w24) > 0x767b9dc4 ? 1 : 0);  /* 0x100ec2430 */
    if (((0x263fdf02b4ba5dfb | w24) madd (0x263fdf02b4ba5dfb & w24) > 0x767b9dc4 ) goto L_100ec24d4;  /* 0x100ec2440 */
    goto L_100ec2444;  /* 0x100ec2440 */
L_100ec2444:;
    uint64_t v8_2468 = (0x9ae955cc & ~ 0x90369d34) | (0x90369d34 & ~ 0x9ae955cc) + w22 - (0x9ae955cc & ~ 0x90369d34) | (0x90369d34 & ~ 0x9ae955cc) & w22;  /* 0x100ec2468 */
    __ZdlPvm(x20, 0x118, a2);  /* 0x100ec249c */
    *(uint64_t *)(frame + 0xf0) = ((v8_2468 & w23) & ~ w25 << 0x1 - (v8_2468 & w23) ^ w25 > 0x82c72c01 ? 1 : 0);  /* 0x100ec24a0 */
    if (((v8_2468 & w23) & ~ w25 << 0x1 - (v8_2468 & w23) ^ w25 > 0x82c72c01 ) goto L_100ec24d4;  /* 0x100ec24b0 */
    goto L_100ec24b4;  /* 0x100ec24b0 */
    *(uint64_t *)(frame + 0xe0) = (x26 == 0x0 ? 1 : 0);  /* 0x100ec24bc */
    if ((x26 == 0x0 ) goto L_100ec2290;  /* 0x100ec24d0 */
    goto L_100ec23d0;  /* 0x100ec24d0 */
    __ZdlPvm(x26, 0x118, a2);  /* 0x100ec24dc */
    goto L_100ec2444;  /* 0x100ec24e0 */
L_100ec24e4:;
    return 0;  /* 0x100ec2500 */
    *(uint64_t *)(frame + 0x110) = (x26 == 0x0 ? 1 : 0);  /* 0x100ec252c */
    if ((x26 == 0x0 ) goto L_100ec2290;  /* 0x100ec253c */
    goto L_100ec23d0;  /* 0x100ec253c */
    uint64_t v10_2580 = (0x2b2a27d7 | ~ 0x8e7bbf31) | ~ (0x8e7bbf31 | ~ 0x2b2a27d7) + 0x63d459ef - (0x2b2a27d7 | ~ 0x8e7bbf31) | ~ (0x8e7bbf31 | ~ 0x2b2a27d7) & 0x63d459ef;  /* 0x100ec2580 */
    uint64_t v10_25b0 = (v10_2580 - 0x751bb26e) - 0x279a2d1e + 0x751bb26e + (0x28267ca | ~ (v10_2580 - 0x751bb26e) - 0x279a2d1e + 0x751bb26e) + 0x1;  /* 0x100ec25b0 */
    *(uint64_t *)(frame + 0x210) = (v10_25b0 < 0x2de78241 ? 1 : 0);  /* 0x100ec25c4 */
    uint64_t v15_2618 = (0x9b5c85a2 & ~ 0x55d150be) | (0x55d150be & ~ 0x9b5c85a2) ^ (0x9b5c85a2 & ~ 0x5d961550) | (0x5d961550 & ~ 0x9b5c85a2) | ~ (0x55d150be | ~ 0x5d961550);  /* 0x100ec2618 */
    *(uint64_t *)(frame + 0x200) = ((v15_2618 + 0xd098f806) & 0xe313a518 != 0x3713911f ? 1 : 0);  /* 0x100ec262c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + ((v15_2618 + 0xd098f806) & 0xe313a518 != 0x3713911f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ec263c */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100ec2640 */
    /* 0x100ec2660: umull x9, w9, w10 */
    /* 0x100ec267c: umull x10, w9, w10 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100ec269c */
    *(uint64_t *)(frame + 0x260) = (0x7f342d1f < (0x9b5c85a2 | ~ 0x0 + 0x0) + 0x1 - 0x0 + 0x0 ? 1 : 0);  /* 0x100ec26a0 */
    if ((0x7f342d1f < (0x9b5c85a2 | ~ 0x0 + 0x0) + 0x1 - 0x0 + 0x0 ) goto L_100ec2640;  /* 0x100ec26b0 */
    goto L_100ec2540;  /* 0x100ec26b0 */
    *(uint64_t *)(frame + 0x120) = ((0x1ff5ea7a7 & ~ (0x181a1d87a & ~ 0x9b5c85a2)) + 0xea216b6c > 0xa74bb72b ? 1 : 0);  /* 0x100ec270c */
    if (((0x1ff5ea7a7 & ~ (0x181a1d87a & ~ 0x9b5c85a2)) + 0xea216b6c > 0xa74bb72b ) goto L_100ec2504;  /* 0x100ec271c */
    goto L_100ec26b4;  /* 0x100ec271c */
}

// ---- 0x100ec2720..0x100ec43f8 (1846 insns) ----
uint64_t sub_100ec2720(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa70];
    uint64_t t_3408;
    uint64_t t_3490;
    uint64_t t_3da8;
    uint64_t t_4364;
    uint64_t v0_3220;
    uint64_t v0_332c;
    uint64_t v10_2e0c;
    uint64_t v10_32cc;
    uint64_t v10_3328;
    uint64_t v10_3d08;
    uint64_t v10_43bc;
    uint64_t v11_406c;
    uint64_t v11_4278;
    uint64_t v11_4298;
    uint64_t v12_3904;
    uint64_t v12_3b74;
    uint64_t v12_404c;
    uint64_t v13_4110;
    uint64_t v13_4304;
    uint64_t v13_4354;
    uint64_t v14_378c;
    uint64_t v14_3a74;
    uint64_t v14_3ab0;
    uint64_t v14_427c;
    uint64_t v14_42f8;
    uint64_t v15_42f4;
    uint64_t v15_4300;
    uint64_t v17_2f1c;
    uint64_t v17_30a8;
    uint64_t v17_30fc;
    uint64_t v17_31c0;
    uint64_t v17_322c;
    uint64_t v17_3334;
    uint64_t v1_3018;
    uint64_t v1_4348;
    uint64_t v8_3574;
    uint64_t v8_3d6c;
    uint64_t v9_2c74;
    uint64_t v9_2d7c;
    uint64_t v9_36c8;
    uint64_t v9_3714;
    uint64_t v9_3754;
    uint64_t v9_377c;
    uint64_t v9_3780;
    uint64_t v9_3798;
    uint64_t v9_3824;
    uint64_t v9_3a38;
    uint64_t v9_3a78;
    uint64_t v9_3e40;
    uint64_t v9_41b0;
    uint64_t v9_4230;
    uint64_t v9_43c4;
L_100ec2720:;
    *(uint64_t *)(frame + 0x660) = 0x101e241e8;  /* 0x100ec2758 */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x100ec2760 */
    *(uint64_t *)(frame + 0x650) = 0x101e241f8;  /* 0x100ec2770 */
    *(uint64_t *)(frame + 0x640) = 0x101e24208;  /* 0x100ec2784 */
    *(uint64_t *)(frame + 0x630) = 0x101e24218;  /* 0x100ec2788 */
    *(uint64_t *)(frame + 0x620) = 0x101e24228;  /* 0x100ec279c */
    *(uint64_t *)(frame + 0x610) = 0x101e24238;  /* 0x100ec27a0 */
    *(uint64_t *)(frame + 0x600) = 0x101e06e80;  /* 0x100ec27ac */
    *(uint64_t *)(frame + 0x5fc) = 0x193a;  /* 0x100ec27b4 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e24248;  /* 0x100ec27c0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e06e80;  /* 0x100ec27c4 */
    *(uint64_t *)(frame + 0x5dc) = 0x193a;  /* 0x100ec27d0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e24258;  /* 0x100ec27dc */
    *(uint64_t *)(frame + 0x5c0) = 0x101e24268;  /* 0x100ec27e8 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e24278;  /* 0x100ec27f4 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e24288;  /* 0x100ec2800 */
    *(uint64_t *)(frame + 0x590) = 0x101e24298;  /* 0x100ec280c */
    *(uint64_t *)(frame + 0x580) = 0x101e242a8;  /* 0x100ec2818 */
    *(uint64_t *)(frame + 0x570) = 0x101e06e80;  /* 0x100ec281c */
    *(uint64_t *)(frame + 0x56c) = 0x1941;  /* 0x100ec2824 */
    *(uint64_t *)(frame + 0x560) = 0x101e242b8;  /* 0x100ec2830 */
    *(uint64_t *)(frame + 0x550) = 0x101e242c8;  /* 0x100ec283c */
    *(uint64_t *)(frame + 0x540) = 0x101e242d8;  /* 0x100ec2848 */
    *(uint64_t *)(frame + 0x530) = 0x101e242e8;  /* 0x100ec2854 */
    *(uint64_t *)(frame + 0x520) = 0x101e242f8;  /* 0x100ec2860 */
    *(uint64_t *)(frame + 0x510) = 0x101e24308;  /* 0x100ec286c */
    *(uint64_t *)(frame + 0x500) = 0x101e06e80;  /* 0x100ec2870 */
    *(uint64_t *)(frame + 0x4fc) = 0x194e;  /* 0x100ec2878 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e24318;  /* 0x100ec2884 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e24328;  /* 0x100ec2890 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e24338;  /* 0x100ec289c */
    *(uint64_t *)(frame + 0x4c0) = 0x101e24348;  /* 0x100ec28a8 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e24358;  /* 0x100ec28b4 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e06e80;  /* 0x100ec28b8 */
    *(uint64_t *)(frame + 0x49c) = 0x194e;  /* 0x100ec28bc */
    *(uint64_t *)(frame + 0x490) = 0x101e24368;  /* 0x100ec28c8 */
    *(uint64_t *)(frame + 0x480) = 0x101e24378;  /* 0x100ec28d4 */
    *(uint64_t *)(frame + 0x470) = 0x101e24388;  /* 0x100ec28e0 */
    *(uint64_t *)(frame + 0x460) = 0x101e24398;  /* 0x100ec28ec */
    *(uint64_t *)(frame + 0x450) = 0x101e243a8;  /* 0x100ec28f8 */
    *(uint64_t *)(frame + 0x440) = 0x101e243b8;  /* 0x100ec2904 */
    *(uint64_t *)(frame + 0x430) = 0x101e243c8;  /* 0x100ec2910 */
    *(uint64_t *)(frame + 0x420) = 0x101e243d8;  /* 0x100ec291c */
    *(uint64_t *)(frame + 0x410) = 0x101e243e8;  /* 0x100ec2928 */
    *(uint64_t *)(frame + 0x400) = 0x101e243f8;  /* 0x100ec2934 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e24408;  /* 0x100ec2940 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e24418;  /* 0x100ec294c */
    *(uint64_t *)(frame + 0x3d0) = 0x101e24428;  /* 0x100ec2958 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e06e80;  /* 0x100ec295c */
    *(uint64_t *)(frame + 0x3bc) = 0x195c;  /* 0x100ec2964 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e24438;  /* 0x100ec2970 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e24448;  /* 0x100ec297c */
    *(uint64_t *)(frame + 0x390) = 0x101e24458;  /* 0x100ec2988 */
    *(uint64_t *)(frame + 0x380) = 0x101e24468;  /* 0x100ec2994 */
    *(uint64_t *)(frame + 0x370) = 0x101e24478;  /* 0x100ec29a0 */
    *(uint64_t *)(frame + 0x360) = 0x101e06e80;  /* 0x100ec29a4 */
    *(uint64_t *)(frame + 0x35c) = 0x1968;  /* 0x100ec29ac */
    *(uint64_t *)(frame + 0x350) = 0x101e24488;  /* 0x100ec29b8 */
    *(uint64_t *)(frame + 0x340) = 0x101e24498;  /* 0x100ec29c4 */
    *(uint64_t *)(frame + 0x330) = 0x101e244a8;  /* 0x100ec29d0 */
    *(uint64_t *)(frame + 0x320) = 0x101e06e80;  /* 0x100ec29d4 */
    *(uint64_t *)(frame + 0x31c) = 0x1968;  /* 0x100ec29e0 */
    *(uint64_t *)(frame + 0x310) = 0x101e244b8;  /* 0x100ec29e4 */
    *(uint64_t *)(frame + 0x300) = 0x101e244c8;  /* 0x100ec29f8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e244d8;  /* 0x100ec29fc */
    *(uint64_t *)(frame + 0x2e0) = 0x101e244e8;  /* 0x100ec2a10 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e244f8;  /* 0x100ec2a14 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e24508;  /* 0x100ec2a28 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e24518;  /* 0x100ec2a2c */
    *(uint64_t *)(frame + 0x2a0) = 0x101e06e80;  /* 0x100ec2a30 */
    *(uint64_t *)(frame + 0x290) = 0x101e24528;  /* 0x100ec2a40 */
    *(uint64_t *)(frame + 0x280) = 0x101e24538;  /* 0x100ec2a4c */
    *(uint64_t *)(frame + 0x270) = 0x101e24548;  /* 0x100ec2a58 */
    *(uint64_t *)(frame + 0x260) = 0x101e24558;  /* 0x100ec2a64 */
    *(uint64_t *)(frame + 0x29c) = 0x1976;  /* 0x100ec2a70 */
    *(uint64_t *)(frame + 0x250) = 0x101e24568;  /* 0x100ec2a74 */
    *(uint64_t *)(frame + 0x240) = 0x101e06e80;  /* 0x100ec2a78 */
    *(uint64_t *)(frame + 0x23c) = 0x1976;  /* 0x100ec2a7c */
    *(uint64_t *)(frame + 0x230) = 0x101e24578;  /* 0x100ec2a88 */
    *(uint64_t *)(frame + 0x220) = 0x101e24588;  /* 0x100ec2a94 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100ec2a98 */
    *(uint64_t *)(frame + 0x20c) = 0x197a;  /* 0x100ec2aa0 */
    *(uint64_t *)(frame + 0x200) = 0x101e06e80;  /* 0x100ec2aa4 */
    *(uint64_t *)(frame + 0x1fc) = 0x197a;  /* 0x100ec2aa8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e24598;  /* 0x100ec2ab4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e245a8;  /* 0x100ec2ac0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100ec2ac4 */
    *(uint64_t *)(frame + 0x1cc) = 0x197d;  /* 0x100ec2acc */
    *(uint64_t *)(frame + 0x1c0) = 0x101e245b8;  /* 0x100ec2ad8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e245c8;  /* 0x100ec2ae4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100ec2ae8 */
    *(uint64_t *)(frame + 0x19c) = 0x1980;  /* 0x100ec2af0 */
    *(uint64_t *)(frame + 0x190) = 0x101e245d8;  /* 0x100ec2afc */
    *(uint64_t *)(frame + 0x180) = 0x101e245e8;  /* 0x100ec2b08 */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100ec2b0c */
    *(uint64_t *)(frame + 0x16c) = 0x1932;  /* 0x100ec2b14 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100ec2b18 */
    *(uint64_t *)(frame + 0x15c) = 0x1935;  /* 0x100ec2b20 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100ec2b24 */
    *(uint64_t *)(frame + 0x14c) = 0x193c;  /* 0x100ec2b2c */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100ec2b30 */
    *(uint64_t *)(frame + 0x13c) = 0x193f;  /* 0x100ec2b38 */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100ec2b3c */
    *(uint64_t *)(frame + 0x12c) = 0x1942;  /* 0x100ec2b44 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100ec2b48 */
    *(uint64_t *)(frame + 0x11c) = 0x1946;  /* 0x100ec2b50 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100ec2b54 */
    *(uint64_t *)(frame + 0x10c) = 0x1949;  /* 0x100ec2b5c */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100ec2b60 */
    *(uint64_t *)(frame + 0xfc) = 0x194c;  /* 0x100ec2b68 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100ec2b6c */
    *(uint64_t *)(frame + 0xec) = 0x1950;  /* 0x100ec2b74 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100ec2b78 */
    *(uint64_t *)(frame + 0xdc) = 0x1953;  /* 0x100ec2b80 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100ec2b84 */
    *(uint64_t *)(frame + 0xcc) = 0x1956;  /* 0x100ec2b8c */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100ec2b90 */
    *(uint64_t *)(frame + 0xbc) = 0x195a;  /* 0x100ec2b98 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100ec2b9c */
    *(uint64_t *)(frame + 0xac) = 0x195d;  /* 0x100ec2ba4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100ec2ba8 */
    *(uint64_t *)(frame + 0x9c) = 0x1961;  /* 0x100ec2bb0 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100ec2bb4 */
    *(uint64_t *)(frame + 0x8c) = 0x1965;  /* 0x100ec2bbc */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100ec2bc0 */
    *(uint64_t *)(frame + 0x7c) = 0x1969;  /* 0x100ec2bc8 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100ec2bcc */
    *(uint64_t *)(frame + 0x6c) = 0x196e;  /* 0x100ec2bd4 */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100ec2bd8 */
    *(uint64_t *)(frame + 0x5c) = 0x1971;  /* 0x100ec2be0 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100ec2be4 */
    *(uint64_t *)(frame + 0x4c) = 0x1974;  /* 0x100ec2bec */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100ec2bf0 */
    *(uint64_t *)(frame + 0x3c) = 0x1977;  /* 0x100ec2bf8 */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100ec2bfc */
    *(uint64_t *)(frame + 0x2c) = 0x197b;  /* 0x100ec2c04 */
    *(uint64_t *)(frame + 0x20) = 0x101e06e80;  /* 0x100ec2c08 */
    *(uint64_t *)(frame + 0x1c) = 0x197e;  /* 0x100ec2c10 */
    *(uint64_t *)(frame + 0x10) = 0x101e06e80;  /* 0x100ec2c14 */
    *(uint64_t *)(frame + 0xc) = 0x1981;  /* 0x100ec2c1c */
    goto *(0x800801ed00ec2c28);  /* unresolved indirect jump */  /* 0x100ec2c24 */
    *(uint64_t *)(frame + 0x64c) = ((0x838e1f8 | ~ 0x281bc116) & ~ 0x1711c604 | ~ (0x838e1f8 | ~ 0x281bc116) | ~ 0x1711c604 != 0x693e3bac ? 1 : 0);  /* 0x100ec2c6c */
    uint64_t v9_2c74 = dispatch_table_101e241f8[((0x838e1f8 | ~ 0x281bc116) & ~ 0x1711c604 | ~ (0x838e1f8 | ~ 0x281bc116) | ~ 0x1711c604 != 0x693e3bac ? 1 : 0)];  /* 0x100ec2c74 */
    goto *(v9_2c74);  /* unresolved indirect jump */  /* 0x100ec2c7c */
    *(uint64_t *)(frame + 0x63c) = (x24 == 0x0 ? 1 : 0);  /* 0x100ec2c88 */
    if ((x24 == 0x0 ) goto L_100ec3384;  /* 0x100ec2c98 */
    goto L_100ec2c9c;  /* 0x100ec2c98 */
    *(uint64_t *)(frame + 0x62c) = 0x1;  /* 0x100ec2cb8 */
    goto *(0x800801ed00ec4254);  /* unresolved indirect jump */  /* 0x100ec2cc8 */
    *(uint64_t *)(frame + 0x5ec) = (x25 < x24 ? 1 : 0);  /* 0x100ec2cd4 */
    if ((x25 < x24 ) goto L_100ec2d14;  /* 0x100ec2ce4 */
    goto L_100ec2ce8;  /* 0x100ec2ce4 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (x25 / x24) msub x24)) == 0x0 ? 1 : 0);  /* 0x100ec2d00 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x25 / x24) msub x24)) == 0x0 ) goto L_100ec3384;  /* 0x100ec2d10 */
    goto L_100ec3614;  /* 0x100ec2d10 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ? 1 : 0);  /* 0x100ec2d24 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + x25)) == 0x0 ) goto L_100ec3384;  /* 0x100ec2d38 */
    goto L_100ec3614;  /* 0x100ec2d38 */
    uint64_t v9_2d7c = (0x1b909678 / 0xad03dc5e) & ~ 0xf6d0c3f0 - (0xf6d0c3f0 & ~ (0x1b909678 / 0xad03dc5e)) & ~ 0xc90308a - (0xc90308a & ~ (0x1b909678 / 0xad03dc5e) & ~ 0xf6d0c3f0 - (0xf6d0c3f0 & ~ (0x1b909678 / 0xad03dc5e)));  /* 0x100ec2d7c */
    *(uint64_t *)(frame + 0x18c) = ((v9_2d7c - 0x197a3da6) - 0xd0ca69c1 + 0x197a3da6 > 0x420d7ef ? 1 : 0);  /* 0x100ec2dac */
    if (((v9_2d7c - 0x197a3da6) - 0xd0ca69c1 + 0x197a3da6 > 0x420d7ef ) goto L_100ec438c;  /* 0x100ec2dbc */
    goto L_100ec438c;  /* 0x100ec2dbc */
    uint64_t v10_2e0c = (0xc259a9a39187d93b & ~ 0xc259a9a290659c53) + 0x9ac8270e + (a3 - (a3 & ~ (0xc259a9a39187d93b & ~ 0xc259a9a290659c53) + 0x9ac8270e ^ a3));  /* 0x100ec2e0c */
    *(uint64_t *)(frame + 0x55c) = (v10_2e0c < 0x741b0858 ? 1 : 0);  /* 0x100ec2e20 */
    if ((v10_2e0c < 0x741b0858 ) goto L_100ec2e34;  /* 0x100ec2e30 */
    goto L_100ec2e34;  /* 0x100ec2e30 */
    /* ldr x10, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x54c) = ((0xc12016a4 & w15) + (0xc12016a4 | w15) ^ 0xf1dd81e1 < 0xacaa7d93 ? 1 : 0);  /* 0x100ec2e80 */
    if (((0xc12016a4 & w15) + (0xc12016a4 | w15) ^ 0xf1dd81e1 < 0xacaa7d93 ) goto L_100ec2e94;  /* 0x100ec2e90 */
    goto L_100ec2e34;  /* 0x100ec2e90 */
    *(uint64_t *)(frame + 0x53c) = (x0 == x25 ? 1 : 0);  /* 0x100ec2e9c */
    if ((x0 == x25 ) goto L_100ec2f44;  /* 0x100ec2eac */
    goto L_100ec2eb0;  /* 0x100ec2eac */
    *(uint64_t *)(frame + 0x52c) = 0x0;  /* 0x100ec2eb8 */
    goto L_100ec2ecc;  /* dispatch[0] */  /* 0x100ec2ec8 */
    uint64_t v17_2f1c = (w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1 | a6 madd (w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1 & a6 & ~ 0x2516d7b3 - (0x2516d7b3 & ~ (w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1 | a6 madd (w27 | ~ 0xfdfe6fe3 + 0xfdfe6fe3) + 0x1 & a6);  /* 0x100ec2f1c */
    *(uint64_t *)(frame + 0x4ec) = (v17_2f1c > 0x8c6b1952 ? 1 : 0);  /* 0x100ec2f30 */
    if ((v17_2f1c > 0x8c6b1952 ) goto L_100ec31e8;  /* 0x100ec2f40 */
    goto L_100ec30c4;  /* 0x100ec2f40 */
    /* 0x100ec2f8c: umull x10, w10, w17 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100ec2fa4 */
    goto L_100ec2fb8;  /* dispatch[1] */  /* 0x100ec2fb4 */
    /* 0x100ec2ff4: umull x10, w10, w17 */
    /* ldr x10, [x20 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x46c) = ((0xe511b468 | ~ 0xe5f8abd7) & (0xe5f8abd7 | ~ 0xe511b468) madd 0x8ad4f760 >> 0x39 > 0x1475dab ? 1 : 0);  /* 0x100ec3010 */
    uint64_t v1_3018 = dispatch_table_101e24388[((0xe511b468 | ~ 0xe5f8abd7) & (0xe5f8abd7 | ~ 0xe511b468) madd 0x8ad4f760 >> 0x39 > 0x1475dab ? 1 : 0)];  /* 0x100ec3018 */
    goto *(v1_3018);  /* unresolved indirect jump */  /* 0x100ec3020 */
    *(uint64_t *)(frame + 0x45c) = (x0 == x25 ? 1 : 0);  /* 0x100ec3030 */
    if ((x0 == x25 ) goto L_100ec2d3c;  /* 0x100ec3040 */
    goto L_100ec3278;  /* 0x100ec3040 */
    *(uint64_t *)(frame + 0x51c) = 0;  /* 0x100ec3044 */
    goto *(0x800801ed00ec3058);  /* unresolved indirect jump */  /* 0x100ec3054 */
    /* 0x100ec3094: umull x17, w17, w0 */
    uint64_t v17_30a8 = ((0xe2fbd7ff & ~ 0x6485644f - 0x1697a8baf) & ~ (w30 ^ (0xe2fbd7ff & ~ 0x6485644f - 0x1697a8baf)) + 0x653c25bf >> 0x3e < 0x8b205738 ? 1 : 0);  /* 0x100ec30a8 */
    *(uint64_t *)(frame + 0x50c) = v17_30a8;  /* 0x100ec30b0 */
    goto *(dispatch_101e24308[v17_30a8]);  /* table 101e24308, 64 entries; first: 0x100ec3058, 0x100ec325c, 0x100ec30c4, 0x100ec31e8, 0x100ec3124, 0x100ec31e8 ... */  /* 0x100ec30c0 */
L_100ec30c4:;
    uint64_t v17_30fc = (a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3 & ~ (a5 ^ (a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3) & a4 | ~ (a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3 & ~ (a5 ^ (a7 - 0xda898af4) + (a7 + 0xd2fa0f17) * 0x14008de3) | a4;  /* 0x100ec30fc */
    *(uint64_t *)(frame + 0x4dc) = (v17_30fc == 0x41f4e026 ? 1 : 0);  /* 0x100ec3110 */
    if ((v17_30fc == 0x41f4e026 ) goto L_100ec31e8;  /* 0x100ec3120 */
    goto L_100ec3124;  /* 0x100ec3120 */
    *(uint64_t *)(frame + 0x4cc) = ((dispatch_table_101e24398[(x0 == x25 ? 1 : 0)]) < x24 ? 1 : 0);  /* 0x100ec312c */
    if (((dispatch_table_101e24398[(x0 == x25 ? 1 : 0)]) < x24 ) goto L_100ec325c;  /* 0x100ec313c */
    goto L_100ec3140;  /* 0x100ec313c */
    /* 0x100ec316c: umull x17, w17, w1 */
    uint64_t v17_31c0 = (0xecb27aea & ~ 0x0) | (0x0 & ~ 0xecb27aea) ^ (0xecb27aea & ~ 0xc9c9bee6) | (0xc9c9bee6 & ~ 0xecb27aea) | ~ (0x0 | ~ 0xc9c9bee6);  /* 0x100ec31c0 */
    *(uint64_t *)(frame + 0x4bc) = (v17_31c0 != 0x16f95f1d ? 1 : 0);  /* 0x100ec31d4 */
    if ((v17_31c0 != 0x16f95f1d ) goto L_100ec31ec;  /* 0x100ec31e4 */
    goto L_100ec31ec;  /* 0x100ec31e4 */
    goto L_100ec30c4;  /* 0x100ec31e8 */
L_100ec31ec:;
    uint64_t v0_3220 = (0xffffffffcb289d9e & ~ 0xa69a7907) - (0xa69a7907 & ~ 0xffffffffcb289d9e) * 0xaece884e & ~ w13 * (w13 & ~ (0xffffffffcb289d9e & ~ 0xa69a7907) - (0xa69a7907 & ~ 0xffffffffcb289d9e) * 0xaece884e);  /* 0x100ec3220 */
    uint64_t v17_322c = (0xffffffffcb289d9e & ~ 0xa69a7907) - (0xa69a7907 & ~ 0xffffffffcb289d9e) * 0xaece884e | w13 madd (0xffffffffcb289d9e & ~ 0xa69a7907) - (0xa69a7907 & ~ 0xffffffffcb289d9e) * 0xaece884e & w13;  /* 0x100ec322c */
    *(uint64_t *)(frame + 0x4ac) = (v17_322c != 0xdaf40136 ? 1 : 0);  /* 0x100ec3248 */
    if ((v17_322c != 0xdaf40136 ) goto L_100ec325c;  /* 0x100ec3258 */
    goto L_100ec31ec;  /* 0x100ec3258 */
    *(uint64_t *)(frame + 0x48c) = ((dispatch_table_101e24398[(x0 == x25 ? 1 : 0)]) / x24 msub x24 == x25 ? 1 : 0);  /* 0x100ec3264 */
    if (((dispatch_table_101e24398[(x0 == x25 ? 1 : 0)]) / x24 msub x24 == x25 ) goto L_100ec3278;  /* 0x100ec3274 */
    goto L_100ec3384;  /* 0x100ec3274 */
    *(uint64_t *)(frame + 0x44c) = ((0x145316cb6 & ~ (w28 ^ 0x145316cb6)) + w16 - 0x5e676d74 - w16 ^ 0x3288775e > 0x3876cd25 ? 1 : 0);  /* 0x100ec32c4 */
    uint64_t v10_32cc = dispatch_table_101e243a8[((0x145316cb6 & ~ (w28 ^ 0x145316cb6)) + w16 - 0x5e676d74 - w16 ^ 0x3288775e > 0x3876cd25 ? 1 : 0)];  /* 0x100ec32cc */
    goto *(v10_32cc);  /* unresolved indirect jump */  /* 0x100ec32d4 */
    /* 0x100ec330c: umull x10, w10, w17 */
    uint64_t v10_3328 = (0xd0ca69c1 & ~ (0x88a030 | ~ (0x11aab5b6 | ~ 0xc28ca270)) * 0xc7843fa9 >> 0x3e) | (0x88a030 | ~ (0x11aab5b6 | ~ 0xc28ca270)) * 0xc7843fa9 >> 0x3e & ~ 0xd0ca69c1;  /* 0x100ec3328 */
    uint64_t v0_332c = (0xd0ca69c1 & ~ (dispatch_table_101e245d8[((v9_2d7c - 0x197a3da6) - 0xd0ca69c1 + 0x197a3da6 > 0x420d7ef ? 1 : 0)])) | (dispatch_table_101e245d8[((v9_2d7c - 0x197a3da6) - 0xd0ca69c1 + 0x197a3da6 > 0x420d7ef ? 1 : 0)]) & ~ 0xd0ca69c1;  /* 0x100ec332c */
    uint64_t v17_3334 = (0x88a030 | ~ (0x11aab5b6 | ~ 0xc28ca270)) * 0xc7843fa9 >> 0x3e | ~ (dispatch_table_101e245d8[((v9_2d7c - 0x197a3da6) - 0xd0ca69c1 + 0x197a3da6 > 0x420d7ef ? 1 : 0)]);  /* 0x100ec3334 */
    /* ldr x10, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x43c) = ((v10_3328 ^ v0_332c) | ~ v17_3334 > 0xb7b0e3e8 ? 1 : 0);  /* 0x100ec3350 */
    if (((v10_3328 ^ v0_332c) | ~ v17_3334 > 0xb7b0e3e8 ) goto L_100ec3364;  /* 0x100ec3360 */
    goto L_100ec32d8;  /* 0x100ec3360 */
    *(uint64_t *)(frame + 0x42c) = (x0 == 0x0 ? 1 : 0);  /* 0x100ec336c */
    if ((x0 == 0x0 ) goto L_100ec3384;  /* 0x100ec3380 */
    goto L_100ec2dc0;  /* 0x100ec3380 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x100ec33f0 */
    goto L_100ec347c;  /* dispatch[0] */  /* 0x100ec3400 */
    uint64_t t_3408 = (uint64_t)__Znwm(0x118, dispatch_table_101e243c8[(x0 == 0x0 ? 1 : 0)], a2);  /* 0x100ec3408 */
    *(uint64_t *)(t_3408 + 0xd8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec3414 */
    *(uint64_t *)(t_3408 + 0xe8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec3418 */
    *(uint64_t *)(t_3408 + 0xf8) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec3420 */
    *(uint64_t *)((t_3408 + 0x18) + 0xf0) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec3424 */
    *(uint64_t *)(t_3408 + 0x98) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec342c */
    *(uint64_t *)(t_3408 + 0xa8) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec3430 */
    *(uint64_t *)(t_3408 + 0xb8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec3438 */
    *(uint64_t *)(t_3408 + 0xc8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec343c */
    *(uint64_t *)(t_3408 + 0x58) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec3444 */
    *(uint64_t *)(t_3408 + 0x68) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec3448 */
    *(uint64_t *)(t_3408 + 0x78) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec3450 */
    *(uint64_t *)(t_3408 + 0x88) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec3454 */
    *(uint64_t *)(t_3408 + 0x18) = *(uint32_t *)(a3);  /* 0x100ec345c */
    *(uint64_t *)(t_3408 + 0x28) = *(uint32_t *)(a3);  /* 0x100ec3460 */
    *(uint64_t *)(t_3408 + 0x38) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3468 */
    *(uint64_t *)(t_3408) = 0;  /* 0x100ec346c */
    *(uint64_t *)(t_3408 + 0x8) = x25;  /* 0x100ec346c */
    *(uint64_t *)(t_3408 + 0x10) = *(uint64_t *)(a2);  /* 0x100ec3474 */
    *(uint64_t *)(t_3408 + 0x48) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3478 */
    uint64_t t_3490 = (uint64_t)__Znwm(*(uint32_t *)(a3 + 0x20), dispatch_table_101e243c8[(x0 == 0x0 ? 1 : 0)], a2);  /* 0x100ec3490 */
    *(uint64_t *)(t_3490) = 0;  /* 0x100ec3494 */
    *(uint64_t *)(t_3490 + 0x8) = x25;  /* 0x100ec3494 */
    *(uint64_t *)(t_3490 + 0x10) = *(uint64_t *)(a2);  /* 0x100ec349c */
    *(uint64_t *)(t_3490 + 0xd8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec34a8 */
    *(uint64_t *)(t_3490 + 0xe8) = *(uint32_t *)(a3 + 0xc0);  /* 0x100ec34ac */
    *(uint64_t *)(t_3490 + 0xf8) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec34b4 */
    *(uint64_t *)((t_3490 + (*(uint32_t *)(a3 + 0x20))) + 0xf0) = *(uint32_t *)(a3 + 0xe0);  /* 0x100ec34b8 */
    *(uint64_t *)(t_3490 + 0x98) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec34c0 */
    *(uint64_t *)(t_3490 + 0xa8) = *(uint32_t *)(a3 + 0x80);  /* 0x100ec34c4 */
    *(uint64_t *)(t_3490 + 0xb8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec34cc */
    *(uint64_t *)(t_3490 + 0xc8) = *(uint32_t *)(a3 + 0xa0);  /* 0x100ec34d0 */
    *(uint64_t *)(t_3490 + 0x58) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec34d8 */
    *(uint64_t *)(t_3490 + 0x68) = *(uint32_t *)(a3 + 0x40);  /* 0x100ec34dc */
    *(uint64_t *)(t_3490 + 0x78) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec34e4 */
    *(uint64_t *)(t_3490 + 0x88) = *(uint32_t *)(a3 + 0x60);  /* 0x100ec34e8 */
    *(uint64_t *)(t_3490 + 0x18) = *(uint32_t *)(a3);  /* 0x100ec34f0 */
    *(uint64_t *)(t_3490 + 0x28) = *(uint32_t *)(a3);  /* 0x100ec34f4 */
    *(uint64_t *)(t_3490 + 0x38) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec34fc */
    *(uint64_t *)(t_3490 + 0x48) = *(uint32_t *)(a3 + 0x20);  /* 0x100ec3500 */
    /* 0x100ec350c: ucvtf s0, x8 */
    /* 0x100ec3510: ucvtf s2, x24 */
    /* 0x100ec3518: fmul s2, s1, s2 */
    /* 0x100ec351c: fcmp s2, s0 */
    /* 0x100ec3530: fcmp s2, s0 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x100ec355c */
    goto L_100ec3570;  /* dispatch[1] */  /* 0x100ec356c */
    uint64_t v8_3574 = (x24 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0) cinc (*(uint32_t *)(a0 + 0x20)) - (x24 != (*(uint32_t *)(a0 + 0x20)) ? 0 : (0x297d837380c7f492 < 0 ? 1 : 0));  /* 0x100ec3574 */
    *(uint64_t *)(frame + 0x3fc) = v8_3574 & (*(uint32_t *)(a0 + 0x20));  /* 0x100ec357c */
    goto *(dispatch_101e243f8[v8_3574 & (*(uint32_t *)(a0 + 0x20))]);  /* table 101e243f8, 64 entries; first: 0x100ec3db4, 0x100ec3598, 0x100ec40a0, 0x100ec35b8, 0x100ec41e0, 0x100ec41e0 ... */  /* 0x100ec3594 */
    *(uint64_t *)(frame + 0x3ec) = (x24 > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec35a0 */
    if ((x24 > (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec35b8;  /* 0x100ec35b4 */
    goto L_100ec40a0;  /* 0x100ec35b4 */
    *(uint64_t *)(frame + 0x3dc) = ((0xee74a728 / 0xec069197) * 0xf98d0000 ^ 0x88800000 & 0xaca90000 > 0x56f10000 ? 1 : 0);  /* 0x100ec3600 */
    if (((0xee74a728 / 0xec069197) * 0xf98d0000 ^ 0x88800000 & 0xaca90000 > 0x56f10000 ) goto L_100ec41e0;  /* 0x100ec3610 */
    goto L_100ec41e0;  /* 0x100ec3610 */
    /* 0x100ec364c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x5bc) = ((0x282c35c3d38b1d00 >> (*(uint32_t *)(a0 + 0x20))) + 0x5f7c0000 < 0x1b190000 ? 1 : 0);  /* 0x100ec3670 */
    if (((0x282c35c3d38b1d00 >> (*(uint32_t *)(a0 + 0x20))) + 0x5f7c0000 < 0x1b190000 ) goto L_100ec411c;  /* 0x100ec3680 */
    goto L_100ec411c;  /* 0x100ec3680 */
    uint64_t v9_36c8 = (0xd430c3e3 & ~ 0x31337d35 - 0xd430c3e3 + 0xe503bed6) & ~ (0xd430c3e3 & ~ 0x31337d35 - 0xd430c3e3 + 0xe503bed6) ^ 0x613c0000;  /* 0x100ec36c8 */
    *(uint64_t *)(frame + 0x2bc) = ((v9_36c8 * 0xb0320000) | 0x7d1e0000 madd (v9_36c8 * 0xb0320000) & 0x7d1e0000 > 0x80510000 ? 1 : 0);  /* 0x100ec370c */
    uint64_t v9_3714 = dispatch_table_101e24508[((v9_36c8 * 0xb0320000) | 0x7d1e0000 madd (v9_36c8 * 0xb0320000) & 0x7d1e0000 > 0x80510000 ? 1 : 0)];  /* 0x100ec3714 */
    goto *(v9_3714);  /* unresolved indirect jump */  /* 0x100ec371c */
    uint64_t v9_3754 = (0xd8780000 & ~ 0x8534bfb9) | (0x8534bfb9 & ~ 0xd8780000) ^ (0xd8780000 & ~ 0x268e159d) | (0x268e159d & ~ 0xd8780000) + 0x29e20000;  /* 0x100ec3754 */
    uint64_t v9_377c = 0xcca80000 ^ (dispatch_table_101e24418[((0xee74a728 / 0xec069197) * 0xf98d0000 ^ 0x88800000 & 0xaca90000 > 0x56f10000 ? 1 : 0)]);  /* 0x100ec377c */
    uint64_t v9_3780 = (dispatch_table_101e24418[((0xee74a728 / 0xec069197) * 0xf98d0000 ^ 0x88800000 & 0xaca90000 > 0x56f10000 ? 1 : 0)]) & ~ v9_377c;  /* 0x100ec3780 */
    *(uint64_t *)(frame + 0x2ac) = ((0xe7ff0000 | ~ (v9_3754 | ~ 0xf9730000)) & ~ (0xe7ff0000 & ~ (v9_3754 | ~ 0xf9730000)) < 0xcec60000 ? 1 : 0);  /* 0x100ec3784 */
    uint64_t v14_378c = dispatch_table_101e24518[((0xe7ff0000 | ~ (v9_3754 | ~ 0xf9730000)) & ~ (0xe7ff0000 & ~ (v9_3754 | ~ 0xf9730000)) < 0xcec60000 ? 1 : 0)];  /* 0x100ec378c */
    goto *(v14_378c);  /* unresolved indirect jump */  /* 0x100ec3794 */
    uint64_t v9_3798 = *(uint64_t *)(dispatch_table_101e24418[((0xee74a728 / 0xec069197) * 0xf98d0000 ^ 0x88800000 & 0xaca90000 > 0x56f10000 ? 1 : 0)]);  /* 0x100ec3798 */
    *(uint64_t *)(t_3490) = v9_3798;  /* 0x100ec379c */
    goto L_100ec3b94;  /* 0x100ec37a0 */
L_100ec37a4:;
    *(uint64_t *)(frame + 0x34c) = (x25 < x24 ? 1 : 0);  /* 0x100ec37ac */
    if ((x25 < x24 ) goto L_100ec3db4;  /* 0x100ec37c0 */
    goto L_100ec37c4;  /* 0x100ec37c0 */
    /* 0x100ec37f8: umull x9, w9, w10 */
    uint64_t v9_3824 = (0x46c859bf & ~ 0x1c37b519) & ~ (0x1c37b519 & ~ 0x46c859bf) >> (*(uint32_t *)(a0 + 0x20)) | 0x6b8f0000 - 0xa8b0000 + 0xfc8a0000;  /* 0x100ec3824 */
    *(uint64_t *)(frame + 0x33c) = (v9_3824 < 0xd6170000 ? 1 : 0);  /* 0x100ec3838 */
    if ((v9_3824 < 0xd6170000 ) goto L_100ec4178;  /* 0x100ec3848 */
    goto L_100ec4178;  /* 0x100ec3848 */
    *(uint64_t *)(frame + 0x2ec) = (0x96440000 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec3854 */
    if ((0x96440000 == (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec3868;  /* 0x100ec3864 */
    goto L_100ec3798;  /* 0x100ec3864 */
    *(uint64_t *)(t_3490) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec3870 */
    *(uint64_t *)(0xe7ff0000 + x25) = a0;  /* 0x100ec3878 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint64_t *)(t_3490)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec3888 */
    if (((*(uint64_t *)(t_3490)) == (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec3c6c;  /* 0x100ec3898 */
    goto L_100ec389c;  /* 0x100ec3898 */
    *(uint64_t *)(frame + 0x2cc) = (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x100ec38ac */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ) goto L_100ec3684;  /* 0x100ec38bc */
    goto L_100ec38c0;  /* 0x100ec38bc */
    uint64_t v12_3904 = (0x91a02456 & ~ 0xcb190933) << (*(uint32_t *)(a0 + 0x20)) - 0x5ab92d65 & ~ 0x97bd0000 - (0x97bd0000 & ~ (0x91a02456 & ~ 0xcb190933) << (*(uint32_t *)(a0 + 0x20)) - 0x5ab92d65);  /* 0x100ec3904 */
    *(uint64_t *)(frame + 0x28c) = ((v12_3904 | 0x8ead0000) madd (v12_3904 & 0x8ead0000) == 0x3f5b0000 ? 1 : 0);  /* 0x100ec393c */
    if (((v12_3904 | 0x8ead0000) madd (v12_3904 & 0x8ead0000) == 0x3f5b0000 ) goto L_100ec3950;  /* 0x100ec394c */
    goto L_100ec3950;  /* 0x100ec394c */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x100ec399c */
    goto L_100ec39b0;  /* dispatch[1] */  /* 0x100ec39ac */
    *(uint64_t *)(frame + 0x26c) = ((*(uint64_t *)((*(uint64_t *)(t_3490)) + 0x8)) < x24 ? 1 : 0);  /* 0x100ec39b8 */
    if (((*(uint64_t *)((*(uint64_t *)(t_3490)) + 0x8)) < x24 ) goto L_100ec3abc;  /* 0x100ec39c8 */
    goto L_100ec39cc;  /* 0x100ec39c8 */
    *(uint64_t *)(frame + 0x25c) = ((0x1c510000 & ~ 0x25d0298fc7ebc262) | (0x25d0298fc7ebc262 & ~ 0x1c510000) + 0x1d150000 < 0x3d1f0000 ? 1 : 0);  /* 0x100ec3a30 */
    uint64_t v9_3a38 = dispatch_table_101e24558[((0x1c510000 & ~ 0x25d0298fc7ebc262) | (0x25d0298fc7ebc262 & ~ 0x1c510000) + 0x1d150000 < 0x3d1f0000 ? 1 : 0)];  /* 0x100ec3a38 */
    goto *(v9_3a38);  /* unresolved indirect jump */  /* 0x100ec3a40 */
    uint64_t v14_3a74 = 0xc43b0000 & ~ (0xd6ff6bdc & ~ 0x4f640000 - 0x1709ad7b8) + 0x1f5e0000 - (0xd6ff6bdc & ~ 0x4f640000 - 0x1709ad7b8) & 0x1f5e0000;  /* 0x100ec3a74 */
    uint64_t v9_3a78 = (0xd6ff6bdc & ~ 0x4f640000 - 0x1709ad7b8) + 0x1f5e0000 - (0xd6ff6bdc & ~ 0x4f640000 - 0x1709ad7b8) & 0x1f5e0000 & ~ 0xc43b0000;  /* 0x100ec3a78 */
    *(uint64_t *)(frame + 0x24c) = ((v14_3a74 | v9_3a78) ^ (0xc43b0000 & ~ 0x43260000) | (0x43260000 & ~ 0xc43b0000) < 0x9d1c0000 ? 1 : 0);  /* 0x100ec3aa8 */
    uint64_t v14_3ab0 = dispatch_table_101e24568[((v14_3a74 | v9_3a78) ^ (0xc43b0000 & ~ 0x43260000) | (0x43260000 & ~ 0xc43b0000) < 0x9d1c0000 ? 1 : 0)];  /* 0x100ec3ab0 */
    goto *(v14_3ab0);  /* unresolved indirect jump */  /* 0x100ec3ab8 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x100ec3b24 */
    goto L_100ec3b38;  /* dispatch[1] */  /* 0x100ec3b34 */
    uint64_t v12_3b74 = ((0x89130000 & ~ (0x1950ba3f | ~ 0x8e5bc234) & (0x8e5bc234 | ~ 0x1950ba3f)) & 0xd1b10000 - 0x7c8f0000 < 0x6d360000 ? 1 : 0);  /* 0x100ec3b74 */
    *(uint64_t *)(frame + 0x21c) = v12_3b74;  /* 0x100ec3b7c */
    goto *(dispatch_101e24588[v12_3b74]);  /* table 101e24588, 64 entries; first: 0x100ec3b38, 0x100ec3b90, 0x100ec3c0c, 0x100ec3c08, 0x100ec3c6c, 0x100ec3c0c ... */  /* 0x100ec3b8c */
L_100ec3b94:;
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x100ec3bf4 */
    goto L_100ec3c0c;  /* dispatch[0] */  /* 0x100ec3c04 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x100ec3c58 */
    goto L_100ec3c0c;  /* dispatch[1] */  /* 0x100ec3c68 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x100ec3cb8 */
    goto L_100ec3cd8;  /* dispatch[1] */  /* 0x100ec3cc8 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ec3cd4 */
    /* 0x100ec3cf4: umull x10, w10, w11 */
    uint64_t v10_3d08 = (0x18219e4b4 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x7cc60000 + (0x18219e4b4 >> (*(uint32_t *)(a0 + 0x20))) & 0x7cc60000 | 0x91740000;  /* 0x100ec3d08 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ec3d24 */
    *(uint64_t *)(frame + 0x1ac) = (v10_3d08 == 0x14900000 ? 1 : 0);  /* 0x100ec3d28 */
    if ((v10_3d08 == 0x14900000 ) goto L_100ec3cd8;  /* 0x100ec3d3c */
    goto L_100ec2d3c;  /* 0x100ec3d3c */
    uint64_t v8_3d6c = (0x17cc60180 & (dispatch_table_101e245c8[(v10_3d08 == 0x14900000 ? 1 : 0)])) + (0x17cc60180 | (dispatch_table_101e245c8[(v10_3d08 == 0x14900000 ? 1 : 0)]));  /* 0x100ec3d6c */
    *(uint64_t *)(frame + 0x2fc) = (v8_3d6c == 0x18bd0000 ? 1 : 0);  /* 0x100ec3d88 */
    if ((v8_3d6c == 0x18bd0000 ) goto L_100ec3d40;  /* 0x100ec3d98 */
    goto L_100ec384c;  /* 0x100ec3d98 */
    uint64_t t_3da8 = (uint64_t)__ZdlPvm(t_3490, *(uint32_t *)(a0 + 0x20), a2);  /* 0x100ec3da8 */
    __Unwind_Resume(t_3490, *(uint32_t *)(a0 + 0x20), a2);  /* 0x100ec3db0 */
    *(uint64_t *)(frame + 0x30c) = ((0xfe27d902 & ~ 0xe77bd902) < 0xdb370000 ? 1 : 0);  /* 0x100ec3e0c */
    if (((0xfe27d902 & ~ 0xe77bd902) < 0xdb370000 ) goto L_100ec3d40;  /* 0x100ec3e1c */
    goto L_100ec3d40;  /* 0x100ec3e1c */
    /* 0x100ec3e20: fmov d0, x24 */
    /* 0x100ec3e24: cnt v0.8b, v0.8b */
    /* 0x100ec3e28: uaddlv h0, v0.8b */
    /* 0x100ec3e2c: fmov w8, s0 */
    *(uint64_t *)(frame + 0x60c) = ((dispatch_table_101e244b8[((0xfe27d902 & ~ 0xe77bd902) < 0xdb370000 ? 1 : 0)]) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec3e38 */
    uint64_t v9_3e40 = dispatch_table_101e24238[((dispatch_table_101e244b8[((0xfe27d902 & ~ 0xe77bd902) < 0xdb370000 ? 1 : 0)]) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)];  /* 0x100ec3e40 */
    goto *(v9_3e40);  /* unresolved indirect jump */  /* 0x100ec3e48 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint64_t *)((*(uint64_t *)(t_3490)) + x24 | ~ x25)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec3e68 */
    if (((*(uint64_t *)((*(uint64_t *)(t_3490)) + x24 | ~ x25)) == (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec3384;  /* 0x100ec3e78 */
    goto L_100ec3614;  /* 0x100ec3e78 */
    return t_3490;  /* 0x100ec3e9c */
    *(uint64_t *)(frame + 0xc0c) = (t_3490 == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec3ea8 */
    if ((t_3490 == (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec3384;  /* 0x100ec3eb8 */
    goto L_100ec3ebc;  /* 0x100ec3eb8 */
    /* 0x100ec3f60: umull x10, w10, w14 */
    *(uint64_t *)(frame + 0xbfc) = ((0x14fb379dc >> (*(uint32_t *)(a0 + 0x20))) > 0xcc940000 ? 1 : 0);  /* 0x100ec3f78 */
    if (((0x14fb379dc >> (*(uint32_t *)(a0 + 0x20))) > 0xcc940000 ) goto L_100ec3f8c;  /* 0x100ec3f88 */
    goto L_100ec3f8c;  /* 0x100ec3f88 */
    /* 0x100ec3fbc: umull x10, w10, w14 */
    *(uint64_t *)(frame + 0xbec) = ((0xd7352bf7845c0000 >> (*(uint32_t *)(a0 + 0x20))) == 0x83de0000 ? 1 : 0);  /* 0x100ec3fdc */
    if (((0xd7352bf7845c0000 >> (*(uint32_t *)(a0 + 0x20))) == 0x83de0000 ) goto L_100ec3f8c;  /* 0x100ec3fec */
    goto L_100ec2dc0;  /* 0x100ec3fec */
    *(uint64_t *)(frame + 0x9ec) = *(uint32_t *)(a0 + 0x20);  /* 0x100ec4004 */
    goto *(0x800801ed00ec4018);  /* unresolved indirect jump */  /* 0x100ec4014 */
    uint64_t v12_404c = (0x21ea40b9 | ~ 0xc4bca0d) & 0xf8540000 | (0x21ea40b9 | ~ 0xc4bca0d) & ~ 0xf8540000 ^ (0xf8540000 & ~ 0x73350000) | (0x73350000 & ~ 0xf8540000);  /* 0x100ec404c */
    /* 0x100ec4060: umull x12, w11, w12 */
    uint64_t v11_406c = (0x2ace0000 >> (*(uint32_t *)(a0 + 0x20))) + (v12_404c | ~ (0x21ea40b9 | ~ 0xc4bca0d) | ~ 0x73350000) - (0x2ace0000 >> (*(uint32_t *)(a0 + 0x20)));  /* 0x100ec406c */
    *(uint64_t *)(frame + 0x9dc) = ((v11_406c >> (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20)) != 0x9e6a0000 ? 1 : 0);  /* 0x100ec408c */
    if (((v11_406c >> (*(uint32_t *)(a0 + 0x20))) & (*(uint32_t *)(a0 + 0x20)) != 0x9e6a0000 ) goto L_100ec3db4;  /* 0x100ec409c */
    goto L_100ec4018;  /* 0x100ec409c */
    *(uint64_t *)(frame + 0xa1c) = ((0x9d1c4cfc & ~ 0xdf4fcddf) - (0xdf4fcddf & ~ 0x9d1c4cfc) & 0x41b60000 madd 0x69340000 > 0x25f80000 ? 1 : 0);  /* 0x100ec4108 */
    uint64_t v13_4110 = dispatch_table_101e24438[((0x9d1c4cfc & ~ 0xdf4fcddf) - (0xdf4fcddf & ~ 0x9d1c4cfc) & 0x41b60000 madd 0x69340000 > 0x25f80000 ? 1 : 0)];  /* 0x100ec4110 */
    goto *(v13_4110);  /* unresolved indirect jump */  /* 0x100ec4118 */
    /* 0x100ec4144: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1c) = ((0x8eda98aac2000000 >> (*(uint32_t *)(a0 + 0x20))) - 0xca8e0000 > 0xd7ab0000 ? 1 : 0);  /* 0x100ec4164 */
    if (((0x8eda98aac2000000 >> (*(uint32_t *)(a0 + 0x20))) - 0xca8e0000 > 0xd7ab0000 ) goto L_100ec411c;  /* 0x100ec4174 */
    goto L_100ec3ea0;  /* 0x100ec4174 */
    uint64_t v9_41b0 = (0x18803f85f & ~ (dispatch_table_101e244b8[((0xfe27d902 & ~ 0xe77bd902) < 0xdb370000 ? 1 : 0)]) ^ 0x18803f85f) & 0xeac20000;  /* 0x100ec41b0 */
    *(uint64_t *)(frame + 0x99c) = (v9_41b0 != 0x768e0000 ? 1 : 0);  /* 0x100ec41cc */
    if ((v9_41b0 != 0x768e0000 ) goto L_100ec3db4;  /* 0x100ec41dc */
    goto L_100ec4178;  /* 0x100ec41dc */
    /* 0x100ec4210: umull x8, w8, w9 */
    uint64_t v9_4230 = ((0xe261f558 & ~ 0x8056a0d3) | ~ (0xe261f558 | ~ 0x8056a0d3) & 0xccd40000 >> (*(uint32_t *)(a0 + 0x20)) | 0xb3c90000 != 0x761e0000 ? 1 : 0);  /* 0x100ec4230 */
    *(uint64_t *)(frame + 0xa3c) = v9_4230;  /* 0x100ec4240 */
    goto *(dispatch_101e24428[v9_4230]);  /* table 101e24428, 64 entries; first: 0x100ec41e0, 0x100ec40a0, 0x100ec42cc, 0x100ec42cc, 0x100ec4360, 0x100ec42cc ... */  /* 0x100ec4250 */
    uint64_t v11_4278 = (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) & ~ 0x16c203bb | (0x16c203bb & ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0));  /* 0x100ec4278 */
    uint64_t v14_427c = (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) & ~ 0x5aceb72f | (0x5aceb72f & ~ (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0));  /* 0x100ec427c */
    uint64_t v11_4298 = (v11_4278 ^ v14_427c) | ~ (0x16c203bb | ~ 0x5aceb72f) & ~ dispatch_table_101e24428[v9_4230] | 0x101e24428 - (v11_4278 ^ v14_427c) | ~ (0x16c203bb | ~ 0x5aceb72f) & ~ dispatch_table_101e24428[v9_4230];  /* 0x100ec4298 */
    *(uint64_t *)(frame + 0x61c) = ((v11_4298 * 0xe8770000) < 0x5a1d0000 ? 1 : 0);  /* 0x100ec42b8 */
    if (((v11_4298 * 0xe8770000) < 0x5a1d0000 ) goto L_100ec4254;  /* 0x100ec42c8 */
    goto L_100ec3e20;  /* 0x100ec42c8 */
    uint64_t v15_42f4 = (dispatch_table_101e24228[((v11_4298 * 0xe8770000) < 0x5a1d0000 ? 1 : 0)]) & (0x495947e & ~ 0xcedfbb5d) | ~ (0x495947e | ~ 0xcedfbb5d) | ~ 0x101e24228;  /* 0x100ec42f4 */
    uint64_t v14_42f8 = (0x495947e & ~ 0xcedfbb5d) | ~ (0x495947e | ~ 0xcedfbb5d) | ~ 0x101e24228 & ~ (dispatch_table_101e24228[((v11_4298 * 0xe8770000) < 0x5a1d0000 ? 1 : 0)]);  /* 0x100ec42f8 */
    uint64_t v15_4300 = (dispatch_table_101e24228[((v11_4298 * 0xe8770000) < 0x5a1d0000 ? 1 : 0)]) & ~ (0x495947e & ~ 0xcedfbb5d) | ~ (0x495947e | ~ 0xcedfbb5d) | ~ 0x101e24228;  /* 0x100ec4300 */
    uint64_t v13_4304 = (dispatch_table_101e24228[((v11_4298 * 0xe8770000) < 0x5a1d0000 ? 1 : 0)]) | ~ (0x495947e & ~ 0xcedfbb5d) | ~ (0x495947e | ~ 0xcedfbb5d) | ~ 0x101e24228;  /* 0x100ec4304 */
    /* 0x100ec433c: fdiv s2, s0, s1 */
    /* 0x100ec4340: fcvtpu x15, s2 */
    uint64_t v1_4348 = ((x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) | dispatch_table_101e24428[v9_4230] > (v13_4304 madd v15_4300) & 0x101e24428 ? (x24 != (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0) | dispatch_table_101e24428[v9_4230] : (v13_4304 madd v15_4300) & 0x101e24428);  /* 0x100ec4348 */
    *(uint64_t *)(frame + 0xa0c) = ((v13_4304 madd v15_4300) | 0x101e24428 madd (v13_4304 madd v15_4300) & 0x101e24428 < 0xb8720000 ? 1 : 0);  /* 0x100ec434c */
    uint64_t v13_4354 = dispatch_table_101e24448[((v13_4304 madd v15_4300) | 0x101e24428 madd (v13_4304 madd v15_4300) & 0x101e24428 < 0xb8720000 ? 1 : 0)];  /* 0x100ec4354 */
    goto *(v13_4354);  /* unresolved indirect jump */  /* 0x100ec435c */
    uint64_t t_4364 = sub_100ec43f8(t_3490, v1_4348, a2, 0x2290000, 0x85570000, 0xab0c0000);  /* 0x100ec4364 */
    *(uint64_t *)(frame + 0x9fc) = (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0);  /* 0x100ec4378 */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ) goto L_100ec3ff0;  /* 0x100ec4388 */
    goto L_100ec37a4;  /* 0x100ec4388 */
    uint64_t v10_43bc = (0xea226ce5 | ~ 0xefaeb1c4 + 0xefaeb1c4) + (*(uint32_t *)(a0 + 0x20)) | 0xdd4d0000 & ~ (x24 - (*(uint32_t *)(a0 + 0x20)));  /* 0x100ec43bc */
    uint64_t v9_43c4 = (0xea226ce5 | ~ 0xefaeb1c4 + 0xefaeb1c4) + (*(uint32_t *)(a0 + 0x20)) | 0xdd4d0000 & (x24 - (*(uint32_t *)(a0 + 0x20))) & ~ v10_43bc;  /* 0x100ec43c4 */
    *(uint64_t *)(frame + 0x7ec) = ((v9_43c4 * 0xaf640000) < 0x89440000 ? 1 : 0);  /* 0x100ec43e4 */
    if (((v9_43c4 * 0xaf640000) < 0x89440000 ) goto L_100ec438c;  /* 0x100ec43f4 */
    goto L_100ec3e7c;  /* 0x100ec43f4 */
}

// ---- 0x100ec43f8..0x100ec4d60 (602 insns) ----
uint64_t sub_100ec43f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_4a70;
    uint64_t t_4aa0;
    uint64_t t_4af4;
    uint64_t t_4b10;
    uint64_t t_4b18;
    uint64_t v10_4c88;
    uint64_t v13_4a10;
    uint64_t v14_4a04;
    uint64_t v21_489c;
    uint64_t v8_4900;
    uint64_t v8_4b00;
    uint64_t v8_4c94;
    uint64_t v9_472c;
    uint64_t v9_4738;
    uint64_t v9_4d54;
L_100ec43f8:;
    *(uint64_t *)(frame + 0x1e4) = 0x101e245f8;  /* 0x100ec4428 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100ec4488 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e24608;  /* 0x100ec44a0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e24618;  /* 0x100ec44a4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e24628;  /* 0x100ec44b8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e24638;  /* 0x100ec44bc */
    *(uint64_t *)(frame + 0x194) = 0x101e24648;  /* 0x100ec44d0 */
    *(uint64_t *)(frame + 0x184) = 0x101e24658;  /* 0x100ec44d4 */
    *(uint64_t *)(frame + 0x174) = 0x101e24668;  /* 0x100ec44e8 */
    *(uint64_t *)(frame + 0x164) = 0x101e06e80;  /* 0x100ec44ec */
    *(uint64_t *)(frame + 0x160) = 0x19a2;  /* 0x100ec44f4 */
    *(uint64_t *)(frame + 0x154) = 0x101e24678;  /* 0x100ec4500 */
    *(uint64_t *)(frame + 0x144) = 0x101e24688;  /* 0x100ec450c */
    *(uint64_t *)(frame + 0x134) = 0x101e24698;  /* 0x100ec4518 */
    *(uint64_t *)(frame + 0x124) = 0x101e246a8;  /* 0x100ec4524 */
    *(uint64_t *)(frame + 0x114) = 0x101e246b8;  /* 0x100ec4530 */
    *(uint64_t *)(frame + 0x104) = 0x101e246c8;  /* 0x100ec453c */
    *(uint64_t *)(frame + 0xf4) = 0x101e246d8;  /* 0x100ec4548 */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100ec454c */
    *(uint64_t *)(frame + 0xe0) = 0x19ab;  /* 0x100ec4554 */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100ec4558 */
    *(uint64_t *)(frame + 0xd0) = 0x19ab;  /* 0x100ec455c */
    *(uint64_t *)(frame + 0xc4) = 0x101e246e8;  /* 0x100ec4568 */
    *(uint64_t *)(frame + 0xb4) = 0x101e246f8;  /* 0x100ec4574 */
    *(uint64_t *)(frame + 0xa4) = 0x101e24708;  /* 0x100ec4580 */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100ec4584 */
    *(uint64_t *)(frame + 0x90) = 0x19af;  /* 0x100ec458c */
    *(uint64_t *)(frame + 0x84) = 0x101e24718;  /* 0x100ec4598 */
    *(uint64_t *)(frame + 0x74) = 0x101e24728;  /* 0x100ec45a4 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100ec45a8 */
    *(uint64_t *)(frame + 0x60) = 0x199a;  /* 0x100ec45b0 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100ec45bc */
    *(uint64_t *)(frame + 0x50) = 0x199d;  /* 0x100ec45c4 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100ec45c8 */
    *(uint64_t *)(frame + 0x40) = 0x19a0;  /* 0x100ec45d0 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ec45d4 */
    *(uint64_t *)(frame + 0x30) = 0x19a5;  /* 0x100ec45dc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ec45e0 */
    *(uint64_t *)(frame + 0x20) = 0x19a8;  /* 0x100ec45e8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ec45ec */
    *(uint64_t *)(frame + 0x10) = 0x19ad;  /* 0x100ec45f4 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ec45f8 */
    *(uint64_t *)(frame + 0x0) = 0x19b0;  /* 0x100ec4600 */
    goto L_100ec4614;  /* dispatch[1] */  /* 0x100ec4610 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x100ec4654 */
    goto L_100ec4668;  /* dispatch[0] */  /* 0x100ec4664 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x100ec46a8 */
    goto L_100ec4668;  /* dispatch[0] */  /* 0x100ec46b8 */
    *(uint64_t *)(frame + 0x1c0) = (a1 == 0x1 ? 1 : 0);  /* 0x100ec46c4 */
    if ((a1 == 0x1 ) goto L_100ec4cc8;  /* 0x100ec46d8 */
    goto L_100ec46dc;  /* 0x100ec46d8 */
    uint64_t v9_472c = (0x934ef0c0 | ~ 0x485f575d) & ~ 0x4e5040 ^ 0xf9444b0f & ~ 0xecf942b0 * (0x934ef0c0 | ~ 0x485f575d) & ~ 0x4e5040 ^ 0x4b900b0 & 0xecf942b0;  /* 0x100ec472c */
    uint64_t v9_4738 = (0x934ef0c0 | ~ 0x485f575d) & ~ 0x4e5040 ^ 0xf9444b0f | 0xecf942b0 madd (0x934ef0c0 | ~ 0x485f575d) & ~ 0x4e5040 ^ 0xf9444b0f & 0xecf942b0;  /* 0x100ec4738 */
    /* 0x100ec4744: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b0) = ((v9_4738 >> 0x3c) > 0xbec73a3c ? 1 : 0);  /* 0x100ec475c */
    if (((v9_4738 >> 0x3c) > 0xbec73a3c ) goto L_100ec4d04;  /* 0x100ec476c */
    goto L_100ec4d04;  /* 0x100ec476c */
    *(uint64_t *)(frame + 0x100) = ((0x1fbbd4227 | ~ 0x9230eedd) < 0x9bd40511 ? 1 : 0);  /* 0x100ec47e4 */
    if (((0x1fbbd4227 | ~ 0x9230eedd) < 0x9bd40511 ) goto L_100ec47f8;  /* 0x100ec47f4 */
    goto L_100ec47f8;  /* 0x100ec47f4 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100ec4884 */
    goto L_100ec4898;  /* dispatch[0] */  /* 0x100ec4894 */
    uint64_t v21_489c = (0x2 > (a0 < 0x2 ? a0 : 0x1 << (a0 - 0x1) & 0x40 << 0x1 - (a0 - 0x1) ^ 0x40) ? 0x2 : (a0 < 0x2 ? a0 : 0x1 << (a0 - 0x1) & 0x40 << 0x1 - (a0 - 0x1) ^ 0x40));  /* 0x100ec489c */
    *(uint64_t *)(frame + 0xc0) = (v21_489c < a1 ? 1 : 0);  /* 0x100ec48a8 */
    if ((v21_489c < a1 ) goto L_100ec48bc;  /* 0x100ec48b8 */
    goto L_100ec4b34;  /* 0x100ec48b8 */
    uint64_t v8_4900 = (0x811a6789 & ~ 0x265c8b9) | (0x265c8b9 & ~ 0x811a6789) ^ (0x811a6789 & ~ 0x672186c1) | (0x672186c1 & ~ 0x811a6789) | ~ (0x265c8b9 | ~ 0x672186c1);  /* 0x100ec4900 */
    /* 0x100ec492c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb0) = ((v8_4900 + 0x7759e990) | ~ 0x88af9dba >> 0x3e < 0xa143cbc2 ? 1 : 0);  /* 0x100ec4944 */
    if (((v8_4900 + 0x7759e990) | ~ 0x88af9dba >> 0x3e < 0xa143cbc2 ) goto L_100ec4aa4;  /* 0x100ec4954 */
    goto L_100ec4a98;  /* 0x100ec4954 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100ec49b0 */
    goto L_100ec49c4;  /* dispatch[1] */  /* 0x100ec49c0 */
    uint64_t v14_4a04 = (0xb53011e4 & ~ 0x91ba8199 - 0xd9baa261) - 0x87f82115 - 0x722c9ef3 + 0x87f82115 & ~ 0x9299b13d * (0x9299b13d & ~ (0xb53011e4 & ~ 0x91ba8199 - 0xd9baa261) - 0x87f82115 - 0x722c9ef3 + 0x87f82115);  /* 0x100ec4a04 */
    uint64_t v13_4a10 = (0xb53011e4 & ~ 0x91ba8199 - 0xd9baa261) - 0x87f82115 - 0x722c9ef3 + 0x87f82115 | 0x9299b13d madd (0xb53011e4 & ~ 0x91ba8199 - 0xd9baa261) - 0x87f82115 - 0x722c9ef3 + 0x87f82115 & 0x9299b13d;  /* 0x100ec4a10 */
    /* 0x100ec4a2c: ccmp x20, #2, #0, eq */
    *(uint64_t *)(frame + 0x120) = (v13_4a10 > 0xcfae9549 ? 1 : 0);  /* 0x100ec4a3c */
    if ((v13_4a10 > 0xcfae9549 ) goto L_100ec49c4;  /* 0x100ec4a4c */
    goto L_100ec4a50;  /* 0x100ec4a4c */
    /* 0x100ec4a50: ucvtf s1, x14 */
    /* 0x100ec4a54: fdiv s0, s1, s0 */
    /* 0x100ec4a58: fcvtpu x0, s0 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100ec4a5c */
    goto L_100ec4770;  /* dispatch[1] */  /* 0x100ec4a6c */
    uint64_t t_4a70 = (uint64_t)__ZNSt3__112__next_primeEm(a0, a1, a2);  /* 0x100ec4a70 */
    *(uint64_t *)(frame + 0xc0) = ((v21_489c > t_4a70 ? v21_489c : t_4a70) < 0x5f9c9f60 ? 1 : 0);  /* 0x100ec4a84 */
    if (((v21_489c > t_4a70 ? v21_489c : t_4a70) < 0x5f9c9f60 ) goto L_100ec48bc;  /* 0x100ec4a94 */
    goto L_100ec4b34;  /* 0x100ec4a94 */
    uint64_t t_4aa0 = sub_100ec4d60(a0, (v21_489c > t_4a70 ? v21_489c : t_4a70), a2, a3, a4, a5);  /* 0x100ec4aa0 */
    uint64_t t_4af4 = sub_100ec4d60(a0, (v21_489c > t_4a70 ? v21_489c : t_4a70), a2, a3, a4, a5);  /* 0x100ec4af4 */
    *(uint64_t *)(frame + 0xa0) = ((0xfedfc1a8 / 0xba5ea138) | 0x5f9c9f60 madd (0xfedfc1a8 / 0xba5ea138) & 0x5f9c9f60 + 0xf0d00000 < 0xc84c0000 ? 1 : 0);  /* 0x100ec4af8 */
    uint64_t v8_4b00 = dispatch_table_101e24708[((0xfedfc1a8 / 0xba5ea138) | 0x5f9c9f60 madd (0xfedfc1a8 / 0xba5ea138) & 0x5f9c9f60 + 0xf0d00000 < 0xc84c0000 ? 1 : 0)];  /* 0x100ec4b00 */
    goto *(v8_4b00);  /* unresolved indirect jump */  /* 0x100ec4b08 */
    uint64_t t_4b10 = (uint64_t)__ZNSt3__112__next_primeEm(0x5f9c9f60, (v21_489c > t_4a70 ? v21_489c : t_4a70), a2);  /* 0x100ec4b10 */
    uint64_t t_4b18 = (uint64_t)__ZNSt3__112__next_primeEm(0x5f9c9f60, (v21_489c > t_4a70 ? v21_489c : t_4a70), a2);  /* 0x100ec4b18 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x100ec4b20 */
    goto *(0x8008b6a300ec4cc8);  /* unresolved indirect jump */  /* 0x100ec4b30 */
    /* 0x100ec4b70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = ((0x9a9c08365c000000 >> (*(uint32_t *)(a0 + 0x20))) + 0x2a4d0000 - 0xb7710000 - 0x2a4d0000 > 0xa9dc0000 ? 1 : 0);  /* 0x100ec4ba4 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100ec4bf0 */
    goto L_100ec4bd0;  /* dispatch[1] */  /* 0x100ec4c00 */
    return t_4b18;  /* 0x100ec4c18 */
    /* 0x100ec4c1c: fmov d0, x20 */
    /* 0x100ec4c20: cnt v0.8b, v0.8b */
    /* 0x100ec4c24: uaddlv h0, v0.8b */
    /* 0x100ec4c28: fmov w8, s0 */
    *(uint64_t *)(frame + 0x190) = (0x101e06000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ec4c34 */
    if ((0x101e06000 < (*(uint32_t *)(a0 + 0x20)) ) goto L_100ec4cc8;  /* 0x100ec4c48 */
    goto L_100ec4c4c;  /* 0x100ec4c48 */
    uint64_t v10_4c88 = (0x15f6a4534 & ~ 0xf5c40000) - (0xf5c40000 & ~ 0x15f6a4534) | ~ 0x6e6a0000 * (0x15f6a4534 & ~ 0xf5c40000) - (0xf5c40000 & ~ 0x15f6a4534) & ~ 0x6e6a0000;  /* 0x100ec4c88 */
    uint64_t v8_4c94 = (0x15f6a4534 & ~ 0xf5c40000) - (0xf5c40000 & ~ 0x15f6a4534) | 0x6e6a0000 madd (0x15f6a4534 & ~ 0xf5c40000) - (0xf5c40000 & ~ 0x15f6a4534) & 0x6e6a0000;  /* 0x100ec4c94 */
    *(uint64_t *)(frame + 0x180) = ((v8_4c94 & 0x60350000) > 0xbf8d0000 ? 1 : 0);  /* 0x100ec4cb4 */
    if (((v8_4c94 & 0x60350000) > 0xbf8d0000 ) goto L_100ec4b0c;  /* 0x100ec4cc4 */
    goto L_100ec4b14;  /* 0x100ec4cc4 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x100ec4cd4 */
    goto L_100ec4ce8;  /* dispatch[0] */  /* 0x100ec4ce4 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100ec4cf0 */
    goto L_100ec4b34;  /* dispatch[0] */  /* 0x100ec4d00 */
    /* 0x100ec4d34: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a0) = ((0xf3fee8cf & ~ 0xb132e88b) madd 0xf3470000 >> (*(uint32_t *)(a0 + 0x20)) > 0x2e740000 ? 1 : 0);  /* 0x100ec4d4c */
    uint64_t v9_4d54 = dispatch_table_101e24638[((0xf3fee8cf & ~ 0xb132e88b) madd 0xf3470000 >> (*(uint32_t *)(a0 + 0x20)) > 0x2e740000 ? 1 : 0)];  /* 0x100ec4d54 */
    goto *(v9_4d54);  /* unresolved indirect jump */  /* 0x100ec4d5c */
}

// ---- 0x100ec4d60..0x100ec6434 (1461 insns) ----
uint64_t sub_100ec4d60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x900];
    uint64_t t_59e8;
    uint64_t t_5d74;
    uint64_t t_5dd8;
    uint64_t v10_53f4;
    uint64_t v10_607c;
    uint64_t v11_620c;
    uint64_t v11_6250;
    uint64_t v12_6320;
    uint64_t v13_5ca0;
    uint64_t v13_5d1c;
    uint64_t v15_5ee8;
    uint64_t v15_5f3c;
    uint64_t v17_55e0;
    uint64_t v17_5718;
    uint64_t v17_5788;
    uint64_t v17_5804;
    uint64_t v17_5854;
    uint64_t v17_6400;
    uint64_t v1_63cc;
    uint64_t v20_63d0;
    uint64_t v25_63d4;
    uint64_t v26_63d8;
    uint64_t v8_592c;
    uint64_t v8_5a74;
    uint64_t v8_5db8;
    uint64_t v8_617c;
    uint64_t v8_63a8;
    uint64_t v9_6170;
L_100ec4d60:;
    *(uint64_t *)(frame + 0x4e4) = 0x101e24738;  /* 0x100ec4d94 */
    /* 0x100ec4db8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4e0) = 0x1;  /* 0x100ec4df4 */
    *(uint64_t *)(frame + 0x4d4) = 0x101e24748;  /* 0x100ec4df8 */
    *(uint64_t *)(frame + 0x4c4) = 0x101e24758;  /* 0x100ec4e0c */
    *(uint64_t *)(frame + 0x4b4) = 0x101e24768;  /* 0x100ec4e10 */
    *(uint64_t *)(frame + 0x4a4) = 0x101e24778;  /* 0x100ec4e24 */
    *(uint64_t *)(frame + 0x494) = 0x101e24788;  /* 0x100ec4e28 */
    *(uint64_t *)(frame + 0x484) = 0x101e24798;  /* 0x100ec4e3c */
    *(uint64_t *)(frame + 0x474) = 0x101e247a8;  /* 0x100ec4e40 */
    *(uint64_t *)(frame + 0x464) = 0x101e247b8;  /* 0x100ec4e54 */
    *(uint64_t *)(frame + 0x454) = 0x101e06e80;  /* 0x100ec4e58 */
    *(uint64_t *)(frame + 0x450) = 0x19c3;  /* 0x100ec4e60 */
    *(uint64_t *)(frame + 0x444) = 0x101e06e80;  /* 0x100ec4e64 */
    *(uint64_t *)(frame + 0x440) = 0x19c5;  /* 0x100ec4e6c */
    *(uint64_t *)(frame + 0x434) = 0x101e247c8;  /* 0x100ec4e78 */
    *(uint64_t *)(frame + 0x424) = 0x101e247d8;  /* 0x100ec4e84 */
    *(uint64_t *)(frame + 0x414) = 0x101e247e8;  /* 0x100ec4e90 */
    *(uint64_t *)(frame + 0x404) = 0x101e247f8;  /* 0x100ec4e9c */
    *(uint64_t *)(frame + 0x3f4) = 0x101e24808;  /* 0x100ec4ea8 */
    *(uint64_t *)(frame + 0x3e4) = 0x101e24818;  /* 0x100ec4eb4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101e24828;  /* 0x100ec4ec0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101e06e80;  /* 0x100ec4ec4 */
    *(uint64_t *)(frame + 0x3c0) = 0x19d2;  /* 0x100ec4ecc */
    *(uint64_t *)(frame + 0x3b4) = 0x101e24838;  /* 0x100ec4ed8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101e24848;  /* 0x100ec4ee4 */
    *(uint64_t *)(frame + 0x394) = 0x101e24858;  /* 0x100ec4ef0 */
    *(uint64_t *)(frame + 0x384) = 0x101e24868;  /* 0x100ec4efc */
    *(uint64_t *)(frame + 0x374) = 0x101e24878;  /* 0x100ec4f08 */
    *(uint64_t *)(frame + 0x364) = 0x101e06e80;  /* 0x100ec4f0c */
    *(uint64_t *)(frame + 0x360) = 0x19d2;  /* 0x100ec4f10 */
    *(uint64_t *)(frame + 0x354) = 0x101e24888;  /* 0x100ec4f1c */
    *(uint64_t *)(frame + 0x344) = 0x101e24898;  /* 0x100ec4f28 */
    *(uint64_t *)(frame + 0x334) = 0x101e248a8;  /* 0x100ec4f34 */
    *(uint64_t *)(frame + 0x324) = 0x101e248b8;  /* 0x100ec4f40 */
    *(uint64_t *)(frame + 0x314) = 0x101e248c8;  /* 0x100ec4f4c */
    *(uint64_t *)(frame + 0x304) = 0x101e06e80;  /* 0x100ec4f58 */
    *(uint64_t *)(frame + 0x300) = 0x19d8;  /* 0x100ec4f60 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e248d8;  /* 0x100ec4f6c */
    *(uint64_t *)(frame + 0x2e4) = 0x101e248e8;  /* 0x100ec4f80 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e248f8;  /* 0x100ec4f8c */
    *(uint64_t *)(frame + 0x2c4) = 0x101e06e80;  /* 0x100ec4f90 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e24908;  /* 0x100ec4fa0 */
    *(uint64_t *)(frame + 0x2c0) = 0x19e0;  /* 0x100ec4fac */
    *(uint64_t *)(frame + 0x2a4) = 0x101e24918;  /* 0x100ec4fb0 */
    *(uint64_t *)(frame + 0x294) = 0x101e24928;  /* 0x100ec4fbc */
    *(uint64_t *)(frame + 0x284) = 0x101e06e80;  /* 0x100ec4fc0 */
    *(uint64_t *)(frame + 0x280) = 0x19e0;  /* 0x100ec4fc4 */
    *(uint64_t *)(frame + 0x274) = 0x101e24938;  /* 0x100ec4fd0 */
    *(uint64_t *)(frame + 0x264) = 0x101e24948;  /* 0x100ec4fdc */
    *(uint64_t *)(frame + 0x254) = 0x101e24958;  /* 0x100ec4fe8 */
    *(uint64_t *)(frame + 0x244) = 0x101e24968;  /* 0x100ec4ff4 */
    *(uint64_t *)(frame + 0x234) = 0x101e24978;  /* 0x100ec5000 */
    *(uint64_t *)(frame + 0x224) = 0x101e24988;  /* 0x100ec500c */
    *(uint64_t *)(frame + 0x214) = 0x101e24998;  /* 0x100ec5018 */
    *(uint64_t *)(frame + 0x204) = 0x101e249a8;  /* 0x100ec5024 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e06e80;  /* 0x100ec5028 */
    *(uint64_t *)(frame + 0x1f0) = 0x19ec;  /* 0x100ec5030 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e249b8;  /* 0x100ec503c */
    *(uint64_t *)(frame + 0x1d4) = 0x101e249c8;  /* 0x100ec5048 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e06e80;  /* 0x100ec504c */
    *(uint64_t *)(frame + 0x1c0) = 0x19ec;  /* 0x100ec5050 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e249d8;  /* 0x100ec505c */
    *(uint64_t *)(frame + 0x1a4) = 0x101e249e8;  /* 0x100ec5068 */
    *(uint64_t *)(frame + 0x194) = 0x101e249f8;  /* 0x100ec5074 */
    *(uint64_t *)(frame + 0x184) = 0x101e24a08;  /* 0x100ec5080 */
    *(uint64_t *)(frame + 0x174) = 0x101e24a18;  /* 0x100ec508c */
    *(uint64_t *)(frame + 0x164) = 0x101e24a28;  /* 0x100ec5098 */
    *(uint64_t *)(frame + 0x154) = 0x101e06e80;  /* 0x100ec509c */
    *(uint64_t *)(frame + 0x150) = 0x19f3;  /* 0x100ec50a4 */
    *(uint64_t *)(frame + 0x144) = 0x101e24a38;  /* 0x100ec50b0 */
    *(uint64_t *)(frame + 0x134) = 0x101e24a48;  /* 0x100ec50bc */
    *(uint64_t *)(frame + 0x124) = 0x101e06e80;  /* 0x100ec50c0 */
    *(uint64_t *)(frame + 0x120) = 0x19f6;  /* 0x100ec50c8 */
    *(uint64_t *)(frame + 0x114) = 0x101e06e80;  /* 0x100ec50cc */
    *(uint64_t *)(frame + 0x110) = 0x19b9;  /* 0x100ec50d4 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100ec50d8 */
    *(uint64_t *)(frame + 0x100) = 0x19be;  /* 0x100ec50e0 */
    *(uint64_t *)(frame + 0xf4) = 0x101e06e80;  /* 0x100ec50e4 */
    *(uint64_t *)(frame + 0xf0) = 0x19c1;  /* 0x100ec50ec */
    *(uint64_t *)(frame + 0xe4) = 0x101e06e80;  /* 0x100ec50f0 */
    *(uint64_t *)(frame + 0xe0) = 0x19c6;  /* 0x100ec50f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100ec50fc */
    *(uint64_t *)(frame + 0xd0) = 0x19ca;  /* 0x100ec5104 */
    *(uint64_t *)(frame + 0xc4) = 0x101e06e80;  /* 0x100ec5108 */
    *(uint64_t *)(frame + 0xc0) = 0x19cd;  /* 0x100ec5110 */
    *(uint64_t *)(frame + 0xb4) = 0x101e06e80;  /* 0x100ec5114 */
    *(uint64_t *)(frame + 0xb0) = 0x19d0;  /* 0x100ec511c */
    *(uint64_t *)(frame + 0xa4) = 0x101e06e80;  /* 0x100ec5120 */
    *(uint64_t *)(frame + 0xa0) = 0x19d3;  /* 0x100ec5128 */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100ec512c */
    *(uint64_t *)(frame + 0x90) = 0x19d6;  /* 0x100ec5134 */
    *(uint64_t *)(frame + 0x84) = 0x101e06e80;  /* 0x100ec5138 */
    *(uint64_t *)(frame + 0x80) = 0x19da;  /* 0x100ec5140 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100ec5144 */
    *(uint64_t *)(frame + 0x70) = 0x19de;  /* 0x100ec514c */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100ec5150 */
    *(uint64_t *)(frame + 0x60) = 0x19e1;  /* 0x100ec5158 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100ec515c */
    *(uint64_t *)(frame + 0x50) = 0x19e4;  /* 0x100ec5164 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100ec5168 */
    *(uint64_t *)(frame + 0x40) = 0x19e7;  /* 0x100ec5170 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100ec5174 */
    *(uint64_t *)(frame + 0x30) = 0x19ea;  /* 0x100ec517c */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100ec5180 */
    *(uint64_t *)(frame + 0x20) = 0x19ee;  /* 0x100ec5188 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100ec518c */
    *(uint64_t *)(frame + 0x10) = 0x19f1;  /* 0x100ec5194 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100ec5198 */
    *(uint64_t *)(frame + 0x0) = 0x19f4;  /* 0x100ec51a0 */
    goto L_100ec6130;  /* dispatch[1] */  /* 0x100ec51a8 */
    *(uint64_t *)(frame + 0x430) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100ec51bc */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100ec59ec;  /* 0x100ec51cc */
    goto L_100ec51d0;  /* 0x100ec51cc */
    /* 0x100ec51d4: fmov d0, x0 */
    /* 0x100ec51d8: cnt v0.8b, v0.8b */
    /* 0x100ec51dc: uaddlv h0, v0.8b */
    /* 0x100ec51e0: fmov w9, s0 */
    *(uint64_t *)(frame + 0x3f0) = ((dispatch_table_101e247c8[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100ec51ec */
    if (((dispatch_table_101e247c8[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) < 0x2 ) goto L_100ec5270;  /* 0x100ec51fc */
    goto L_100ec5200;  /* 0x100ec51fc */
    /* 0x100ec5224: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x3b0) = ((0x0 & ~ 0x563c77e5) - 0x6b78b433 < 0x4ffaa144 ? 1 : 0);  /* 0x100ec525c */
    if (((0x0 & ~ 0x563c77e5) - 0x6b78b433 < 0x4ffaa144 ) goto L_100ec62ac;  /* 0x100ec526c */
    goto L_100ec62ac;  /* 0x100ec526c */
    *(uint64_t *)(frame + 0x3e0) = 0x0;  /* 0x100ec52b8 */
    goto L_100ec5a8c;  /* dispatch[0] */  /* 0x100ec52c8 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8));  /* 0x100ec52d0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + a0));  /* 0x100ec52e0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + a0)) = *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8);  /* 0x100ec52ec */
    goto L_100ec5828;  /* 0x100ec52f0 */
L_100ec52f4:;
    *(uint64_t *)(frame + 0x2f0) = ((dispatch_table_101e247c8[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) < 0x2 ? 1 : 0);  /* 0x100ec5300 */
    if (((dispatch_table_101e247c8[((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0)]) < 0x2 ) goto L_100ec5398;  /* 0x100ec5310 */
    goto L_100ec5314;  /* 0x100ec5310 */
    *(uint64_t *)(frame + 0x2b0) = (x21 < x25 ? 1 : 0);  /* 0x100ec531c */
    goto *(x);  /* unresolved indirect jump */  /* 0x100ec5330 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x100ec5384 */
    goto L_100ec54e0;  /* dispatch[1] */  /* 0x100ec5394 */
    *(uint64_t *)(frame + 0x2e0) = ((a6 & ~ (a0 - 0x1a10aef198b2d66)) | (a0 - 0x1a10aef198b2d66) & ~ a6 + a4 - 0x8587b2d9 - a4 == 0x3b2ca918 ? 1 : 0);  /* 0x100ec53ec */
    uint64_t v10_53f4 = dispatch_table_101e248e8[((a6 & ~ (a0 - 0x1a10aef198b2d66)) | (a0 - 0x1a10aef198b2d66) & ~ a6 + a4 - 0x8587b2d9 - a4 == 0x3b2ca918 ? 1 : 0)];  /* 0x100ec53f4 */
    goto *(v10_53f4);  /* unresolved indirect jump */  /* 0x100ec53fc */
    /* 0x100ec5428: umull x10, w10, w17 */
    *(uint64_t *)(frame + 0x2d0) = ((0xc6f461f | ~ a7) >> 0x3e * 0xd79f6f57 == 0x124c1d98 ? 1 : 0);  /* 0x100ec5450 */
    goto *(0x521bdd3f);  /* unresolved indirect jump */  /* 0x100ec5460 */
L_100ec5464:;
    /* 0x100ec54ac: umull x10, w10, w17 */
    *(uint64_t *)(frame + 0x290) = ((a3 - 0xc37c8bcc5c36d6c) - w28 + a3 & 0x2d3ad88a >> 0x3a < 0x17934ece ? 1 : 0);  /* 0x100ec54cc */
    goto *((0x97cb9094 & ~ 0x31131f5f) * (0x31131f5f & ~ 0x97cb9094));  /* unresolved indirect jump */  /* 0x100ec54dc */
    goto L_100ec5464;  /* 0x100ec54e0 */
L_100ec54e4:;
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x100ec5520 */
    goto *(0x7227a682);  /* unresolved indirect jump */  /* 0x100ec5530 */
    *(uint64_t *)(frame + 0x260) = ((0x685b19e472cff49e | w27) madd (0x685b19e472cff49e & w27) != 0xc1b8ad2b ? 1 : 0);  /* 0x100ec5580 */
    goto *(0xc1b8ad2b);  /* unresolved indirect jump */  /* 0x100ec5590 */
    *(uint64_t *)(frame + 0x250) = ((x21 / x25) msub x25 == a2 ? 1 : 0);  /* 0x100ec559c */
    goto *(0xc1b8ad2b);  /* unresolved indirect jump */  /* 0x100ec55b0 */
    uint64_t v17_55e0 = (0xeffa5222 & ~ 0xcdd49ed0) | ~ (0xeffa5222 | ~ 0xcdd49ed0) + dispatch_table_101e24818[0x0] - 0xeddbb402 - dispatch_table_101e24818[0x0];  /* 0x100ec55e0 */
    *(uint64_t *)(frame + 0x240) = ((v17_55e0 | 0xf9f8b2ef) | ~ 0x8e8c8f2d < 0xa23ff96 ? 1 : 0);  /* 0x100ec5610 */
    goto *(0xa23ff96);  /* unresolved indirect jump */  /* 0x100ec5620 */
L_100ec5624:;
    *(uint64_t *)(frame + 0x230) = ((0x265648afcf3de40 & w16) & ~ a5 << 0x1 - (0x265648afcf3de40 & w16) ^ a5 | 0xbe6ee436 > 0x4cacdcd9 ? 1 : 0);  /* 0x100ec5684 */
    goto *(0x4220040);  /* unresolved indirect jump */  /* 0x100ec5694 */
    goto L_100ec5624;  /* 0x100ec5698 */
L_100ec569c:;
    *(uint64_t *)(frame + 0x220) = ((0x84220349 & ~ 0x146b8470) * (0x146b8470 & ~ 0x84220349) == 0x0 ? 1 : 0);  /* 0x100ec56a4 */
    goto *((0x84220349 & ~ 0x146b8470) * (0x146b8470 & ~ 0x84220349));  /* unresolved indirect jump */  /* 0x100ec56b4 */
    /* 0x100ec56d8: umull x17, w17, w20 */
    uint64_t v17_5718 = ((0xb & ~ 0x860225e1) - (0x860225e1 & ~ 0xb) & ~ 0x910b3962 | ~ (0xb & ~ 0x860225e1) - (0x860225e1 & ~ 0xb) | 0x910b3962 > 0x363f0cf8 ? 1 : 0);  /* 0x100ec5718 */
    *(uint64_t *)(frame + 0x1e0) = v17_5718;  /* 0x100ec571c */
    goto *(0x363f0cf8);  /* unresolved indirect jump */  /* 0x100ec572c */
    /* 0x100ec5760: umull x2, w17, w2 */
    uint64_t v17_5788 = (0x72ea289a & ~ (0xcc2ad2c3 / 0x99dce847) & ~ 0xb4cc9277 - (0xb4cc9277 & ~ (0xcc2ad2c3 / 0x99dce847)) - 0x0 + 0x0) & ~ (0xcc2ad2c3 / 0x99dce847) & ~ 0xb4cc9277 - (0xb4cc9277 & ~ (0xcc2ad2c3 / 0x99dce847)) - 0x0 + 0x0 >> 0x1c & ~ 0x72ea289a;  /* 0x100ec5788 */
    *(uint64_t *)(frame + 0x210) = (v17_5788 == 0xe232eec0 ? 1 : 0);  /* 0x100ec579c */
    if ((v17_5788 == 0xe232eec0 ) goto L_100ec57b0;  /* 0x100ec57ac */
    goto L_100ec57b4;  /* 0x100ec57ac */
    *(uint64_t *)(0x910b3962 + (x21 / x25) msub x25) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec57b0 */
    /* 0x100ec57d8: umull x17, w17, w2 */
    uint64_t v17_5804 = ((0xd3d7af2d | ~ 0x5666ea99) >> 0x3e * 0xbbffdca6 | w15 & ~ (0xd3d7af2d | ~ 0x5666ea99) >> 0x3e * 0xbbffdca6 ^ w15 == 0x7d0138bc ? 1 : 0);  /* 0x100ec5804 */
    *(uint64_t *)(0x910b3962 + (x21 / x25) msub x25) = *(uint64_t *)(a0 + 0x10);  /* 0x100ec5808 */
    *(uint64_t *)(frame + 0x200) = v17_5804;  /* 0x100ec580c */
    goto *(0x4220040);  /* unresolved indirect jump */  /* 0x100ec5824 */
L_100ec5828:;
    uint64_t v17_5854 = (0xed726cfb | ~ 0xa7ca3631) & ~ (0xed726cfb & ~ 0xa7ca3631) + (0x360f7477 & ~ (0xed726cfb | ~ 0xa7ca3631) & ~ (0xed726cfb & ~ 0xa7ca3631) ^ 0x360f7477 - 0x360f7477);  /* 0x100ec5854 */
    /* 0x100ec5860: umull x17, w17, w20 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x10)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8));  /* 0x100ec5880 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (x21 / x25) msub x25));  /* 0x100ec5894 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (x21 / x25) msub x25)) = *(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + 0x8);  /* 0x100ec58a0 */
    *(uint64_t *)(frame + 0x1d0) = ((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0);  /* 0x100ec58a4 */
    goto *(((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0));  /* unresolved indirect jump */  /* 0x100ec58b8 */
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x10))) == 0x0 ? 1 : 0);  /* 0x100ec58c8 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x10))) == 0x0 ) goto L_100ec59ec;  /* 0x100ec58dc */
    goto L_100ec52f4;  /* 0x100ec58dc */
    __ZdlPvm(((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0), (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) msub x25);  /* 0x100ec58ec */
    uint64_t v8_592c = (*(uint64_t *)(a0 + 0x10)) & ~ 0xfffcefbf | (0xfffcefbf & ~ (*(uint64_t *)(a0 + 0x10))) ^ (*(uint64_t *)(a0 + 0x10)) & ~ (0xed726cfb | ~ 0xa7ca3631) | (0xed726cfb | ~ 0xa7ca3631) & ~ (*(uint64_t *)(a0 + 0x10));  /* 0x100ec592c */
    /* 0x100ec5940: umull x8, w8, w9 */
    __ZdlPvm(((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0), (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) msub x25);  /* 0x100ec5964 */
    *(uint64_t *)(frame + 0x160) = ((v8_592c | ~ (0xfffcefbf | ~ (0xed726cfb | ~ 0xa7ca3631))) >> 0x3d < 0xcee57834 ? 1 : 0);  /* 0x100ec5968 */
    if (((v8_592c | ~ (0xfffcefbf | ~ (0xed726cfb | ~ 0xa7ca3631))) >> 0x3d < 0xcee57834 ) goto L_100ec597c;  /* 0x100ec5978 */
    goto L_100ec58f0;  /* 0x100ec5978 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100ec59d4 */
    goto L_100ec6054;  /* dispatch[1] */  /* 0x100ec59e4 */
    uint64_t t_59e8 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, (x21 / x25) msub x25, a3, a4, a5);  /* 0x100ec59e8 */
    return t_59e8;  /* 0x100ec5a08 */
    uint64_t v8_5a74 = ((0x74041591 / 0x189cccc2) | 0xcb1b8d2e & ~ (0x74041591 / 0x189cccc2) & ~ 0xcb1b8d2e & 0x8f0ee69d ^ 0x5e2bf30b < 0x13c9adc7 ? 1 : 0);  /* 0x100ec5a74 */
    *(uint64_t *)(frame + 0x470) = v8_5a74;  /* 0x100ec5a78 */
    goto *(dispatch_101e247a8[v8_5a74]);  /* table 101e247a8, 64 entries; first: 0x100ec6340, 0x100ec6330, 0x100ec6330, 0x100ec60b4, 0x100ec51d0, 0x100ec59ec ... */  /* 0x100ec5a88 */
    /* 0x100ec5ab4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x8d0) = 0x0;  /* 0x100ec5ad8 */
    goto L_100ec61a4;  /* dispatch[0] */  /* 0x100ec5ae8 */
    *(uint64_t *)(frame + 0x680) = (((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100ec5af4 */
    if ((((v17_5854 >> 0x3c) & ~ (w30 ^ (v17_5854 >> 0x3c)) > 0x5d60c728 ? 1 : 0) == 0x0 ) goto L_100ec597c;  /* 0x100ec5b04 */
    goto L_100ec5b08;  /* 0x100ec5b04 */
    *(uint64_t *)(frame + 0x670) = 0x0;  /* 0x100ec5b64 */
    goto L_100ec58f0;  /* dispatch[0] */  /* 0x100ec5b74 */
    *(uint64_t *)(frame + 0x820) = 0x0;  /* 0x100ec5c4c */
    goto L_100ec63b4;  /* dispatch[0] */  /* 0x100ec5c64 */
    /* 0x100ec5c90: umull x13, w13, w14 */
    uint64_t v13_5ca0 = (0xc52124f7 / 0x7940ae25) + 0xd3dcd340 >> 0x3b + 0xfcb8fa95 - (0xc52124f7 / 0x7940ae25) + 0xd3dcd340 >> 0x3b & 0xfcb8fa95;  /* 0x100ec5ca0 */
    *(uint64_t *)(frame + 0x870) = (v13_5ca0 == 0xaff1d7a1 ? 1 : 0);  /* 0x100ec5cbc */
    if ((v13_5ca0 == 0xaff1d7a1 ) goto L_100ec5c68;  /* 0x100ec5ccc */
    goto L_100ec61a4;  /* 0x100ec5ccc */
    uint64_t v13_5d1c = (0x78f75d80 & ~ (0x3537f257 / 0x477c7ff0)) | (0x3537f257 / 0x477c7ff0) & ~ 0x78f75d80 ^ 0x74c6d8da | ~ (0x3537f257 / 0x477c7ff0) | ~ 0xc31855a;  /* 0x100ec5d1c */
    *(uint64_t *)(frame + 0x880) = ((0x208560 | ~ v13_5d1c) & ~ (v13_5d1c & ~ 0xcf8b509c) & 0x4e23c578 < 0x8b821c1f ? 1 : 0);  /* 0x100ec5d5c */
    if (((0x208560 | ~ v13_5d1c) & ~ (v13_5d1c & ~ 0xcf8b509c) & 0x4e23c578 < 0x8b821c1f ) goto L_100ec5c68;  /* 0x100ec5d6c */
    goto L_100ec5c68;  /* 0x100ec5d6c */
    uint64_t t_5d74 = (uint64_t)__Znwm(0x8b52ee1f, dispatch_table_101e248b8[0x0], (0x101e24a38 / 0xd3492803) msub 0xd3492803);  /* 0x100ec5d74 */
    *(uint64_t *)(a0) = t_5d74;  /* 0x100ec5d78 */
    uint64_t v8_5db8 = (0x13faa885 / 0x654e904e) | 0x85e1482 madd (0x13faa885 / 0x654e904e) & 0x85e1482 - 0x5fc2a92f - w26 + 0x5fc2a92f - 0x7b27a10;  /* 0x100ec5db8 */
    uint64_t t_5dd8 = (uint64_t)__Znwm(0x8b52ee1f, dispatch_table_101e248b8[0x0], (0x101e24a38 / 0xd3492803) msub 0xd3492803);  /* 0x100ec5dd8 */
    *(uint64_t *)(a0) = t_5dd8;  /* 0x100ec5de0 */
    *(uint64_t *)(frame + 0x490) = ((v8_5db8 + 0x5bbef8d2) < 0xe85691a ? 1 : 0);  /* 0x100ec5de4 */
    if (((v8_5db8 + 0x5bbef8d2) < 0xe85691a ) goto L_100ec5d7c;  /* 0x100ec5df4 */
    goto L_100ec5df8;  /* 0x100ec5df4 */
    *(uint64_t *)(frame + 0x480) = 0x0;  /* 0x100ec5e00 */
    goto L_100ec5a0c;  /* dispatch[0] */  /* 0x100ec5e10 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x100ec5e90 */
    *(uint64_t *)(frame + 0x4f4) = dispatch_table_101e248b8[0x0];  /* 0x100ec5e9c */
    goto L_100ec5d70;  /* dispatch[0] */  /* 0x100ec5ea8 */
L_100ec5eac:;
    /* 0x100ec5ed8: umull x15, w15, w16 */
    uint64_t v15_5ee8 = (0x101e24778 | ~ (0xbcef90ea & ~ 0x46936799) * (0x46936799 & ~ 0xbcef90ea) + 0xffffffff654ab430 >> 0x1 >> 0x3b) & ~ (0x101e24778 & ~ (0xbcef90ea & ~ 0x46936799) * (0x46936799 & ~ 0xbcef90ea) + 0xffffffff654ab430 >> 0x1 >> 0x3b);  /* 0x100ec5ee8 */
    *(uint64_t *)(*(uint64_t *)(a0) + dispatch_table_101e24778[0x0]) = 0;  /* 0x100ec5f00 */
    *(uint64_t *)(frame + 0x910) = (v15_5ee8 != 0x8f990d0a ? 1 : 0);  /* 0x100ec5f04 */
    if ((v15_5ee8 != 0x8f990d0a ) goto L_100ec5f18;  /* 0x100ec5f14 */
    goto L_100ec5f88;  /* 0x100ec5f14 */
    *(uint64_t *)(frame + 0x900) = (t_5dd8 == 0xa72e1f2d ? 1 : 0);  /* 0x100ec5f20 */
    if ((t_5dd8 == 0xa72e1f2d ) goto L_100ec51ac;  /* 0x100ec5f30 */
    goto L_100ec5f34;  /* 0x100ec5f30 */
    uint64_t v15_5f3c = *(uint32_t *)((dispatch_table_101e24868[((0x208560 | ~ v13_5d1c) & ~ (v13_5d1c & ~ 0xcf8b509c) & 0x4e23c578 < 0x8b821c1f ? 1 : 0)]) + 0xb28);  /* 0x100ec5f3c */
    /* 0x100ec5f5c: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x920) = ((v15_5f3c | 0xc0156ae1) ^ 0x8fd4c5cf >> 0x3e != 0x7ee554eb ? 1 : 0);  /* 0x100ec5f74 */
    if (((v15_5f3c | 0xc0156ae1) ^ 0x8fd4c5cf >> 0x3e != 0x7ee554eb ) goto L_100ec5eac;  /* 0x100ec5f84 */
    goto L_100ec5f88;  /* 0x100ec5f84 */
    *(uint64_t *)(*(uint64_t *)(a0) + dispatch_table_101e24778[0x0] + 0x1) = 0;  /* 0x100ec5f8c */
    goto L_100ec5eac;  /* 0x100ec5f90 */
L_100ec5f94:;
    *(uint64_t *)(frame + 0x4c0) = (dispatch_table_101e248b8[0x0] == 0x0 ? 1 : 0);  /* 0x100ec5f9c */
    if ((dispatch_table_101e248b8[0x0] == 0x0 ) goto L_100ec5fd0;  /* 0x100ec5fac */
    goto L_100ec5fb0;  /* 0x100ec5fac */
    *(uint64_t *)(frame + 0x4b0) = ((dispatch_table_101e248b8[0x0] >> 0x3d) != 0x0 ? 1 : 0);  /* 0x100ec5fbc */
    if (((dispatch_table_101e248b8[0x0] >> 0x3d) != 0x0 ) goto L_100ec59e8;  /* 0x100ec5fcc */
    goto L_100ec5e14;  /* 0x100ec5fcc */
    *(uint64_t *)(frame + 0x6a0) = 0x1;  /* 0x100ec5fdc */
    goto *(0x8008a3ee00ec5ff4);  /* unresolved indirect jump */  /* 0x100ec5fec */
    *(uint64_t *)(a0) = 0;  /* 0x100ec5ff0 */
    *(uint64_t *)(a0) = 0;  /* 0x100ec603c */
    *(uint64_t *)(frame + 0x690) = ((0xb430c779 & ~ 0xc386aa1) * 0x8632b170 > 0x58332ec ? 1 : 0);  /* 0x100ec6040 */
    if (((0xb430c779 & ~ 0xc386aa1) * 0x8632b170 > 0x58332ec ) goto L_100ec5ff4;  /* 0x100ec6050 */
    goto L_100ec5aec;  /* 0x100ec6050 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ec6054 */
    uint64_t v10_607c = (0xc0e498e4 / 0x8e3320ad) + 0x2d7cfe70 | ~ (dispatch_table_101e249f8[((0xb430c779 & ~ 0xc386aa1) * 0x8632b170 > 0x58332ec ? 1 : 0)]);  /* 0x100ec607c */
    /* 0x100ec6080: eon w11, w10, w8 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ec609c */
    *(uint64_t *)(frame + 0x630) = ((0xc386aa1 | ~ v10_607c) & ~ 0x2d7cfe70 < 0xa8cfb9d8 ? 1 : 0);  /* 0x100ec60a0 */
    if (((0xc386aa1 | ~ v10_607c) & ~ 0x2d7cfe70 < 0xa8cfb9d8 ) goto L_100ec59ec;  /* 0x100ec60b0 */
    goto L_100ec6054;  /* 0x100ec60b0 */
    *(uint64_t *)(a0 + 0x8) = dispatch_table_101e248b8[0x0];  /* 0x100ec60d4 */
    /* 0x100ec6104: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x920) = 0x1;  /* 0x100ec611c */
    goto L_100ec5eac;  /* dispatch[1] */  /* 0x100ec612c */
    /* 0x100ec615c: umull x8, w8, w9 */
    uint64_t v9_6170 = (0x5c29e09f & ~ 0x63f21268 - 0x5c29e09f + 0x3fdbf2f7) >> 0x3d | ~ 0x5ce3714e * (0x5c29e09f & ~ 0x63f21268 - 0x5c29e09f + 0x3fdbf2f7) >> 0x3d & ~ 0x5ce3714e;  /* 0x100ec6170 */
    uint64_t v8_617c = (0x5c29e09f & ~ 0x63f21268 - 0x5c29e09f + 0x3fdbf2f7) >> 0x3d | 0x5ce3714e madd (0x5c29e09f & ~ 0x63f21268 - 0x5c29e09f + 0x3fdbf2f7) >> 0x3d & 0x5ce3714e;  /* 0x100ec617c */
    *(uint64_t *)(frame + 0x4d0) = (v8_617c > 0x36e050e6 ? 1 : 0);  /* 0x100ec6190 */
    if ((v8_617c > 0x36e050e6 ) goto L_100ec6130;  /* 0x100ec61a0 */
    goto L_100ec5f94;  /* 0x100ec61a0 */
    *(uint64_t *)(frame + 0x850) = ((0xbe7b222f | ~ 0x2dbb535e) & ~ (0xbe7b222f & ~ 0x2dbb535e) madd 0x3b4eabcf + 0x6d3b9a9c > 0x160d3ef5 ? 1 : 0);  /* 0x100ec6204 */
    uint64_t v11_620c = dispatch_table_101e24888[((0xbe7b222f | ~ 0x2dbb535e) & ~ (0xbe7b222f & ~ 0x2dbb535e) madd 0x3b4eabcf + 0x6d3b9a9c > 0x160d3ef5 ? 1 : 0)];  /* 0x100ec620c */
    goto *(v11_620c);  /* unresolved indirect jump */  /* 0x100ec6214 */
    *(uint64_t *)(*(uint64_t *)(a0) + (0x101e24a38 / 0xd3492803) msub 0xd3492803) = 0x5ce3714e;  /* 0x100ec621c */
    uint64_t v11_6250 = (0x46b543d1 & ~ 0x46bd8318 - 0x46b543d1 + 0x8c0c9) + (0x46b543d1 & ~ 0x46bd8318 - 0x46b543d1 + 0x8c0c9) ^ 0x111808a5 - (0x46b543d1 & ~ 0x46bd8318 - 0x46b543d1 + 0x8c0c9) & ~ 0x111808a5;  /* 0x100ec6250 */
    *(uint64_t *)(*(uint64_t *)(a0) + (0x101e24a38 / 0xd3492803) msub 0xd3492803) = 0x5ce3714e;  /* 0x100ec6270 */
    *(uint64_t *)(frame + 0x840) = ((v11_6250 ^ 0x1c8902da) > 0x817a218d ? 1 : 0);  /* 0x100ec627c */
    if (((v11_6250 ^ 0x1c8902da) > 0x817a218d ) goto L_100ec6220;  /* 0x100ec628c */
    goto L_100ec6290;  /* 0x100ec628c */
    *(uint64_t *)(frame + 0x830) = ((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x100ec6298 */
    if (((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ) goto L_100ec59ec;  /* 0x100ec62a8 */
    goto L_100ec5b78;  /* 0x100ec62a8 */
    *(uint64_t *)(frame + 0x8a0) = ((0xc00080 & ~ (0xc0d0b4d1 & ~ 0x101e248a8)) * 0x43728e3c == 0xc4d85daf ? 1 : 0);  /* 0x100ec62fc */
    if (((0xc00080 & ~ (0xc0d0b4d1 & ~ 0x101e248a8)) * 0x43728e3c == 0xc4d85daf ) goto L_100ec62ac;  /* 0x100ec630c */
    goto L_100ec6310;  /* 0x100ec630c */
    *(uint64_t *)(frame + 0x890) = ((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) < dispatch_table_101e248b8[0x0] ? 1 : 0);  /* 0x100ec6318 */
    uint64_t v12_6320 = dispatch_table_101e24858[((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) < dispatch_table_101e248b8[0x0] ? 1 : 0)];  /* 0x100ec6320 */
    goto *(v12_6320);  /* unresolved indirect jump */  /* 0x100ec632c */
    __ZdlPvm(0x98b0dc56, (*(uint64_t *)(a0 + 0x8)) << 0x3, *(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)]));  /* 0x100ec633c */
    __ZdlPvm(0x98b0dc56, (*(uint64_t *)(a0 + 0x8)) << 0x3, *(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)]));  /* 0x100ec639c */
    *(uint64_t *)(frame + 0x460) = ((dispatch_table_101e248b8[0x0] << 0x3 - 0x31a70081) - 0x6ac2b491 | 0x5421ae8f & 0x76f1eeaf > 0x527a9a29 ? 1 : 0);  /* 0x100ec63a0 */
    uint64_t v8_63a8 = dispatch_table_101e247b8[((dispatch_table_101e248b8[0x0] << 0x3 - 0x31a70081) - 0x6ac2b491 | 0x5421ae8f & 0x76f1eeaf > 0x527a9a29 ? 1 : 0)];  /* 0x100ec63a8 */
    goto *(v8_63a8);  /* unresolved indirect jump */  /* 0x100ec63b0 */
    /* 0x100ec63c8: eon w17, w17, w1 */
    uint64_t v1_63cc = (dispatch_table_101e248a8[((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ? 1 : 0)]) & ~ 0x54c06cbe;  /* 0x100ec63cc */
    uint64_t v20_63d0 = 0x54c06cbe & ~ (dispatch_table_101e248a8[((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ? 1 : 0)]);  /* 0x100ec63d0 */
    uint64_t v25_63d4 = (dispatch_table_101e248a8[((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ? 1 : 0)]) & ~ (dispatch_table_101e248b8[0x0] << 0x3);  /* 0x100ec63d4 */
    uint64_t v26_63d8 = (dispatch_table_101e248b8[0x0] << 0x3) & ~ (dispatch_table_101e248a8[((*(uint64_t *)(dispatch_table_101e24748[(v8_617c > 0x36e050e6 ? 1 : 0)])) == 0x0 ? 1 : 0)]);  /* 0x100ec63d8 */
    uint64_t v17_6400 = (v1_63cc | v20_63d0) ^ (v25_63d4 | v26_63d8) | ~ (0xc7491333 | ~ (dispatch_table_101e248b8[0x0] << 0x3)) ^ 0x856b5d94 + 0xdc3dbdf3;  /* 0x100ec6400 */
    *(uint64_t *)(frame + 0x810) = ((v17_6400 - 0x98b0dc56) - 0xdc3dbdf3 == 0xc27c0395 ? 1 : 0);  /* 0x100ec6420 */
    goto *(v25_63d4 | v26_63d8);  /* unresolved indirect jump */  /* 0x100ec6430 */
}

// ---- 0x100ec6434..0x100ec87c8 (2277 insns) ----
uint64_t sub_100ec6434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x810];
    uint64_t t_6b1c;
    uint64_t t_6cc0;
    uint64_t t_6e5c;
    uint64_t t_7514;
    uint64_t t_7580;
    uint64_t t_7fe4;
    uint64_t t_82fc;
    uint64_t t_871c;
    uint64_t t_87a0;
    uint64_t v10_6cf8;
    uint64_t v10_704c;
    uint64_t v10_71b0;
    uint64_t v10_75dc;
    uint64_t v10_7ed4;
    uint64_t v10_857c;
    uint64_t v11_6f64;
    uint64_t v11_780c;
    uint64_t v11_7c20;
    uint64_t v11_7cc0;
    uint64_t v11_8514;
    uint64_t v11_8668;
    uint64_t v12_71a4;
    uint64_t v12_7718;
    uint64_t v12_7ec8;
    uint64_t v14_7e30;
    uint64_t v14_843c;
    uint64_t v15_734c;
    uint64_t v8_6ec8;
    uint64_t v8_78d8;
    uint64_t v8_8378;
    uint64_t v8_8700;
    uint64_t v9_6d04;
    uint64_t v9_6f98;
    uint64_t v9_7bc8;
    uint64_t v9_8084;
    uint64_t v9_86ac;
L_100ec6434:;
    *(uint64_t *)(frame + 0x7e0) = 0x101e24a58;  /* 0x100ec6478 */
    *(uint64_t *)(frame + 0x7dc) = ((0xc2b86e65 / 0x1d0bc4b0) + 0x296e3685 & 0x3a6fe605 + 0xdc3382e < 0xe77e0cc9 ? 1 : 0);  /* 0x100ec64c4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e24a68;  /* 0x100ec64d8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101e24a78;  /* 0x100ec64dc */
    *(uint64_t *)(frame + 0x7b0) = 0x101e24a88;  /* 0x100ec64f0 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e24a98;  /* 0x100ec64f4 */
    *(uint64_t *)(frame + 0x790) = 0x101e24aa8;  /* 0x100ec6508 */
    *(uint64_t *)(frame + 0x780) = 0x101e24ab8;  /* 0x100ec650c */
    *(uint64_t *)(frame + 0x770) = 0x101e24ac8;  /* 0x100ec6520 */
    *(uint64_t *)(frame + 0x760) = 0x101e24ad8;  /* 0x100ec6524 */
    *(uint64_t *)(frame + 0x740) = 0x101e24ae8;  /* 0x100ec6538 */
    *(uint64_t *)(frame + 0x730) = 0x101e24af8;  /* 0x100ec653c */
    *(uint64_t *)(frame + 0x720) = 0x101e24b08;  /* 0x100ec6550 */
    *(uint64_t *)(frame + 0x710) = 0x101e24b18;  /* 0x100ec6554 */
    *(uint64_t *)(frame + 0x700) = 0x101e24b28;  /* 0x100ec6568 */
    *(uint64_t *)(frame + 0x6f0) = 0x101e24b38;  /* 0x100ec656c */
    *(uint64_t *)(frame + 0x6e0) = 0x101e24b48;  /* 0x100ec6580 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e24b58;  /* 0x100ec6584 */
    *(uint64_t *)(frame + 0x6c0) = 0x101e24b68;  /* 0x100ec6598 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e24b78;  /* 0x100ec659c */
    *(uint64_t *)(frame + 0x6a0) = 0x101e24b88;  /* 0x100ec65b0 */
    *(uint64_t *)(frame + 0x690) = 0x101e24b98;  /* 0x100ec65b4 */
    *(uint64_t *)(frame + 0x680) = 0x101e24ba8;  /* 0x100ec65c8 */
    *(uint64_t *)(frame + 0x670) = 0x101e24bb8;  /* 0x100ec65cc */
    *(uint64_t *)(frame + 0x660) = 0x101e24bc8;  /* 0x100ec65e0 */
    *(uint64_t *)(frame + 0x650) = 0x101e24bd8;  /* 0x100ec65e4 */
    *(uint64_t *)(frame + 0x640) = 0x101e24be8;  /* 0x100ec65f8 */
    *(uint64_t *)(frame + 0x630) = 0x101e24bf8;  /* 0x100ec65fc */
    *(uint64_t *)(frame + 0x620) = 0x101e24c08;  /* 0x100ec6610 */
    *(uint64_t *)(frame + 0x610) = 0x101e24c18;  /* 0x100ec6614 */
    *(uint64_t *)(frame + 0x600) = 0x101e24c28;  /* 0x100ec6628 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e24c38;  /* 0x100ec662c */
    *(uint64_t *)(frame + 0x750) = 0x101e06e80;  /* 0x100ec6640 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e24c48;  /* 0x100ec6644 */
    *(uint64_t *)(frame + 0x5bc) = 0x1a2b;  /* 0x100ec664c */
    *(uint64_t *)(frame + 0x5b0) = 0x101e24c58;  /* 0x100ec6658 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e24c68;  /* 0x100ec6664 */
    *(uint64_t *)(frame + 0x590) = 0x101e24c78;  /* 0x100ec6670 */
    *(uint64_t *)(frame + 0x580) = 0x101e24c88;  /* 0x100ec667c */
    *(uint64_t *)(frame + 0x570) = 0x101e24c98;  /* 0x100ec6688 */
    *(uint64_t *)(frame + 0x560) = 0x101e24ca8;  /* 0x100ec6694 */
    *(uint64_t *)(frame + 0x550) = 0x101e24cb8;  /* 0x100ec66a0 */
    *(uint64_t *)(frame + 0x540) = 0x101e24cc8;  /* 0x100ec66ac */
    *(uint64_t *)(frame + 0x530) = 0x101e24cd8;  /* 0x100ec66b8 */
    *(uint64_t *)(frame + 0x520) = 0x101e24ce8;  /* 0x100ec66c4 */
    *(uint64_t *)(frame + 0x510) = 0x101e24cf8;  /* 0x100ec66d0 */
    *(uint64_t *)(frame + 0x500) = 0x101e24d08;  /* 0x100ec66dc */
    *(uint64_t *)(frame + 0x4f0) = 0x101e24d18;  /* 0x100ec66e8 */
    *(uint64_t *)(frame + 0x4e0) = 0x101e24d28;  /* 0x100ec66f4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e24d38;  /* 0x100ec6700 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e24d48;  /* 0x100ec670c */
    *(uint64_t *)(frame + 0x4b0) = 0x101e24d58;  /* 0x100ec6718 */
    *(uint64_t *)(frame + 0x4a0) = 0x101e24d68;  /* 0x100ec6724 */
    *(uint64_t *)(frame + 0x490) = 0x101e24d78;  /* 0x100ec6730 */
    *(uint64_t *)(frame + 0x480) = 0x101e24d88;  /* 0x100ec673c */
    *(uint64_t *)(frame + 0x470) = 0x101e24d98;  /* 0x100ec6748 */
    *(uint64_t *)(frame + 0x460) = 0x101e24da8;  /* 0x100ec6754 */
    *(uint64_t *)(frame + 0x450) = 0x101e24db8;  /* 0x100ec6760 */
    *(uint64_t *)(frame + 0x440) = 0x101e24dc8;  /* 0x100ec676c */
    *(uint64_t *)(frame + 0x430) = 0x101e24dd8;  /* 0x100ec6778 */
    *(uint64_t *)(frame + 0x420) = 0x101e24de8;  /* 0x100ec6784 */
    *(uint64_t *)(frame + 0x410) = 0x101e24df8;  /* 0x100ec6790 */
    *(uint64_t *)(frame + 0x400) = 0x101e24e08;  /* 0x100ec679c */
    *(uint64_t *)(frame + 0x3f0) = 0x101e24e18;  /* 0x100ec67a8 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e24e28;  /* 0x100ec67b4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e24e38;  /* 0x100ec67c0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e24e48;  /* 0x100ec67cc */
    *(uint64_t *)(frame + 0x3b0) = 0x101e24e58;  /* 0x100ec67d8 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e24e68;  /* 0x100ec67e4 */
    *(uint64_t *)(frame + 0x390) = 0x101e24e78;  /* 0x100ec67f0 */
    *(uint64_t *)(frame + 0x380) = 0x101e24e88;  /* 0x100ec67fc */
    *(uint64_t *)(frame + 0x370) = 0x101e24e98;  /* 0x100ec6808 */
    *(uint64_t *)(frame + 0x360) = 0x101e24ea8;  /* 0x100ec6814 */
    *(uint64_t *)(frame + 0x350) = 0x101e24eb8;  /* 0x100ec6820 */
    *(uint64_t *)(frame + 0x340) = 0x101e24ec8;  /* 0x100ec682c */
    *(uint64_t *)(frame + 0x330) = 0x101e24ed8;  /* 0x100ec6838 */
    *(uint64_t *)(frame + 0x320) = 0x101e24ee8;  /* 0x100ec6844 */
    *(uint64_t *)(frame + 0x310) = 0x101e24ef8;  /* 0x100ec6850 */
    *(uint64_t *)(frame + 0x300) = 0x101e24f08;  /* 0x100ec685c */
    *(uint64_t *)(frame + 0x2f0) = 0x101e24f18;  /* 0x100ec6868 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e24f28;  /* 0x100ec6874 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e24f38;  /* 0x100ec6880 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e24f48;  /* 0x100ec688c */
    *(uint64_t *)(frame + 0x2b0) = 0x101e24f58;  /* 0x100ec6898 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e24f68;  /* 0x100ec68a4 */
    *(uint64_t *)(frame + 0x290) = 0x101e24f78;  /* 0x100ec68b0 */
    *(uint64_t *)(frame + 0x280) = 0x101e24f88;  /* 0x100ec68bc */
    *(uint64_t *)(frame + 0x270) = 0x101e24f98;  /* 0x100ec68c8 */
    *(uint64_t *)(frame + 0x25c) = 0x1a61;  /* 0x100ec68d0 */
    *(uint64_t *)(frame + 0x250) = 0x101e24fa8;  /* 0x100ec68dc */
    *(uint64_t *)(frame + 0x240) = 0x101e24fb8;  /* 0x100ec68e8 */
    *(uint64_t *)(frame + 0x74c) = 0x1a66;  /* 0x100ec68f0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e06e80;  /* 0x100ec68f4 */
    *(uint64_t *)(frame + 0x5cc) = 0x1a66;  /* 0x100ec68f8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101e06e80;  /* 0x100ec68fc */
    *(uint64_t *)(frame + 0x260) = 0x101e06e80;  /* 0x100ec6900 */
    *(uint64_t *)(frame + 0x230) = 0x101e06e80;  /* 0x100ec6908 */
    *(uint64_t *)(frame + 0x22c) = 0x1a66;  /* 0x100ec690c */
    *(uint64_t *)(frame + 0x220) = 0x101e24fc8;  /* 0x100ec6918 */
    *(uint64_t *)(frame + 0x210) = 0x101e06e80;  /* 0x100ec691c */
    *(uint64_t *)(frame + 0x20c) = 0x1a66;  /* 0x100ec6920 */
    *(uint64_t *)(frame + 0x200) = 0x101e24fd8;  /* 0x100ec692c */
    *(uint64_t *)(frame + 0x1f0) = 0x101e24fe8;  /* 0x100ec6938 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e06e80;  /* 0x100ec693c */
    *(uint64_t *)(frame + 0x1dc) = 0x1a09;  /* 0x100ec6944 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e06e80;  /* 0x100ec6948 */
    *(uint64_t *)(frame + 0x1cc) = 0x1a0c;  /* 0x100ec6950 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e06e80;  /* 0x100ec6954 */
    *(uint64_t *)(frame + 0x1bc) = 0x1a10;  /* 0x100ec695c */
    *(uint64_t *)(frame + 0x1b0) = 0x101e06e80;  /* 0x100ec6960 */
    *(uint64_t *)(frame + 0x1ac) = 0x1a13;  /* 0x100ec6968 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e06e80;  /* 0x100ec696c */
    *(uint64_t *)(frame + 0x19c) = 0x1a16;  /* 0x100ec6974 */
    *(uint64_t *)(frame + 0x190) = 0x101e06e80;  /* 0x100ec6978 */
    *(uint64_t *)(frame + 0x18c) = 0x1a19;  /* 0x100ec6980 */
    *(uint64_t *)(frame + 0x180) = 0x101e06e80;  /* 0x100ec6984 */
    *(uint64_t *)(frame + 0x17c) = 0x1a1c;  /* 0x100ec698c */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100ec6990 */
    *(uint64_t *)(frame + 0x16c) = 0x1a1f;  /* 0x100ec6998 */
    *(uint64_t *)(frame + 0x160) = 0x101e06e80;  /* 0x100ec699c */
    *(uint64_t *)(frame + 0x15c) = 0x1a22;  /* 0x100ec69a4 */
    *(uint64_t *)(frame + 0x150) = 0x101e06e80;  /* 0x100ec69a8 */
    *(uint64_t *)(frame + 0x14c) = 0x1a25;  /* 0x100ec69b0 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100ec69b4 */
    *(uint64_t *)(frame + 0x13c) = 0x1a28;  /* 0x100ec69bc */
    *(uint64_t *)(frame + 0x130) = 0x101e06e80;  /* 0x100ec69c0 */
    *(uint64_t *)(frame + 0x12c) = 0x1a2c;  /* 0x100ec69c8 */
    *(uint64_t *)(frame + 0x120) = 0x101e06e80;  /* 0x100ec69cc */
    *(uint64_t *)(frame + 0x11c) = 0x1a30;  /* 0x100ec69d4 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100ec69d8 */
    *(uint64_t *)(frame + 0x10c) = 0x1a33;  /* 0x100ec69e0 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100ec69e4 */
    *(uint64_t *)(frame + 0xfc) = 0x1a36;  /* 0x100ec69ec */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100ec69f0 */
    *(uint64_t *)(frame + 0xec) = 0x1a39;  /* 0x100ec69f8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100ec69fc */
    *(uint64_t *)(frame + 0xdc) = 0x1a3c;  /* 0x100ec6a04 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100ec6a08 */
    *(uint64_t *)(frame + 0xcc) = 0x1a3f;  /* 0x100ec6a10 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100ec6a14 */
    *(uint64_t *)(frame + 0xbc) = 0x1a42;  /* 0x100ec6a1c */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100ec6a20 */
    *(uint64_t *)(frame + 0xac) = 0x1a45;  /* 0x100ec6a28 */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100ec6a2c */
    *(uint64_t *)(frame + 0x9c) = 0x1a48;  /* 0x100ec6a34 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100ec6a38 */
    *(uint64_t *)(frame + 0x8c) = 0x1a4b;  /* 0x100ec6a40 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100ec6a44 */
    *(uint64_t *)(frame + 0x7c) = 0x1a4e;  /* 0x100ec6a4c */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100ec6a50 */
    *(uint64_t *)(frame + 0x6c) = 0x1a51;  /* 0x100ec6a58 */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100ec6a5c */
    *(uint64_t *)(frame + 0x5c) = 0x1a55;  /* 0x100ec6a64 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100ec6a68 */
    *(uint64_t *)(frame + 0x4c) = 0x1a59;  /* 0x100ec6a70 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100ec6a74 */
    *(uint64_t *)(frame + 0x3c) = 0x1a5c;  /* 0x100ec6a7c */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100ec6a80 */
    *(uint64_t *)(frame + 0x2c) = 0x1a5f;  /* 0x100ec6a88 */
    *(uint64_t *)(frame + 0x20) = 0x101e06e80;  /* 0x100ec6a8c */
    *(uint64_t *)(frame + 0x1c) = 0x1a62;  /* 0x100ec6a94 */
    *(uint64_t *)(frame + 0x10) = 0x101e06e80;  /* 0x100ec6a98 */
    *(uint64_t *)(frame + 0xc) = 0x1a67;  /* 0x100ec6aa0 */
    if (((0xc2b86e65 / 0x1d0bc4b0) + 0x296e3685 & 0x3a6fe605 + 0xdc3382e < 0xe77e0cc9 ) goto L_100ec85ac;  /* 0x100ec6aa8 */
    goto L_100ec85a4;  /* 0x100ec6aa8 */
    *(uint64_t *)(frame + 0x56c) = 0;  /* 0x100ec6aac */
    *(uint64_t *)(frame + 0x0) = 0x1a66;  /* 0x100ec6abc */
    goto *(0x80085e0100ec6ac8);  /* unresolved indirect jump */  /* 0x100ec6ac4 */
L_100ec6ac8:;
    /* ldr x3, [x22 + 0xb50] (untracked base) */
    uint64_t t_6b1c = sub_1013e63c0(x26 + 0x1a66, x25, 0x8, x0, a4, a5);  /* 0x100ec6b1c */
    *(uint64_t *)(frame + 0x55c) = 0x0;  /* 0x100ec6b24 */
    goto L_100ec6b38;  /* dispatch[0] */  /* 0x100ec6b34 */
    *(uint64_t *)(frame + 0x54c) = t_6b1c;  /* 0x100ec6b38 */
    goto *(dispatch_101e24cb8[t_6b1c]);  /* table 101e24cb8, 64 entries; first: 0x100ec78e8, 0x100ec6b50, 0x100ec796c, 0x100ec796c, 0x100ec796c, 0x100ec799c ... */  /* 0x100ec6b4c */
    *(uint64_t *)(frame + 0x50c) = 0x1;  /* 0x100ec6b98 */
    goto L_100ec6bc4;  /* dispatch[1] */  /* 0x100ec6bc0 */
    *(uint64_t *)(frame + 0x4fc) = 0x0;  /* 0x100ec6c08 */
    goto L_100ec6c1c;  /* dispatch[0] */  /* 0x100ec6c18 */
    *(uint64_t *)(frame + 0x4ec) = (a2 == 0x3 ? 1 : 0);  /* 0x100ec6c28 */
    if ((a2 == 0x3 ) goto L_100ec6fb4;  /* 0x100ec6c50 */
    goto L_100ec6c54;  /* 0x100ec6c50 */
    /* 0x100ec6c84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4ac) = 0x0;  /* 0x100ec6c9c */
    goto L_100ec6ccc;  /* dispatch[0] */  /* 0x100ec6cac */
    /* ldr x3, [x22 + 0xb50] (untracked base) */
    uint64_t t_6cc0 = sub_1013e63c0(x26 + 0x7bf835fe, x25, 0x8, x0, a4, a5);  /* 0x100ec6cc0 */
    goto L_100ec6ac8;  /* 0x100ec6cc8 */
L_100ec6ccc:;
    uint64_t v10_6cf8 = (0xf8e63a3a & ~ 0x746f94dd) | (0x746f94dd & ~ 0xf8e63a3a) - 0xe699d09b & ~ 0xf972c427 * (0xf972c427 & ~ (0xf8e63a3a & ~ 0x746f94dd) | (0x746f94dd & ~ 0xf8e63a3a) - 0xe699d09b);  /* 0x100ec6cf8 */
    uint64_t v9_6d04 = (0xf8e63a3a & ~ 0x746f94dd) | (0x746f94dd & ~ 0xf8e63a3a) - 0xe699d09b | 0xf972c427 madd (0xf8e63a3a & ~ 0x746f94dd) | (0x746f94dd & ~ 0xf8e63a3a) - 0xe699d09b & 0xf972c427;  /* 0x100ec6d04 */
    *(uint64_t *)(frame + 0x49c) = (v9_6d04 > 0xeddd004 ? 1 : 0);  /* 0x100ec6d18 */
    if ((v9_6d04 > 0xeddd004 ) goto L_100ec6d30;  /* 0x100ec6d28 */
    goto L_100ec6d2c;  /* 0x100ec6d28 */
    goto L_100ec6ccc;  /* 0x100ec6d2c */
L_100ec6d30:;
    *(uint64_t *)(frame + 0x48c) = (x26 == 0x1 ? 1 : 0);  /* 0x100ec6d38 */
    if ((x26 == 0x1 ) goto L_100ec7090;  /* 0x100ec6d48 */
    goto L_100ec6d4c;  /* 0x100ec6d48 */
    *(uint64_t *)(frame + 0x44c) = ((0xcc1ec07d | ~ 0xffffffff89486cbc) & ~ 0xd2a75ceb ^ 0x6b8128c < 0xb7f36e37 ? 1 : 0);  /* 0x100ec6da4 */
    if (((0xcc1ec07d | ~ 0xffffffff89486cbc) & ~ 0xd2a75ceb ^ 0x6b8128c < 0xb7f36e37 ) goto L_100ec6db8;  /* 0x100ec6db4 */
    goto L_100ec6db8;  /* 0x100ec6db4 */
    *(uint64_t *)(frame + 0x43c) = 0x1;  /* 0x100ec6de8 */
    goto L_100ec6dfc;  /* dispatch[1] */  /* 0x100ec6df8 */
    *(uint64_t *)(frame + 0x42c) = ((x26 & 0x3) == 0x1 ? 1 : 0);  /* 0x100ec6e04 */
    if (((x26 & 0x3) == 0x1 ) goto L_100ec7154;  /* 0x100ec6e14 */
    goto L_100ec6e18;  /* 0x100ec6e14 */
    /* ldr x8, [x230] (untracked base) */
    /* 0x100ec6e28: ccmp x8, x9, #0, ne */
    *(uint64_t *)(frame + 0x32c) = ((x26 ^ 0xffffffffffffcfff) != x26 ? 1 : 0);  /* 0x100ec6e30 */
    if (((x26 ^ 0xffffffffffffcfff) != x26 ) goto L_100ec6e44;  /* 0x100ec6e40 */
    goto L_100ec729c;  /* 0x100ec6e40 */
    uint64_t t_6e5c = sub_100eb1ed4(0x101dfed40, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec6e5c */
    *(uint64_t *)(frame + 0x2ec) = (t_6e5c == 0x0 ? 1 : 0);  /* 0x100ec6e68 */
    if ((t_6e5c == 0x0 ) goto L_100ec7390;  /* 0x100ec6e78 */
    goto L_100ec6e7c;  /* 0x100ec6e78 */
    uint64_t v8_6ec8 = (0x29f9caf3 & ~ 0x6f2104a4) << 0x1 - 0x46d8ce57 * 0x24ee6bd4 | 0x871a0102 ^ 0xcbc5736b + (0x29f9caf3 & ~ 0x6f2104a4) << 0x1 - 0x46d8ce57 * 0x24ee6bd4 | 0x871a0102 & 0xcbc5736b;  /* 0x100ec6ec8 */
    *(uint64_t *)(frame + 0x2ac) = (v8_6ec8 < 0xfe1af0d6 ? 1 : 0);  /* 0x100ec6edc */
    if ((v8_6ec8 < 0xfe1af0d6 ) goto L_100ec6f04;  /* 0x100ec6efc */
    goto L_100ec6f00;  /* 0x100ec6efc */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec6f00 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec6f58 */
    *(uint64_t *)(frame + 0x29c) = ((0x731bf27e & ~ 0xc465d9ea) + 0x90c23de6 - (0x90c23de6 & (0x731bf27e & ~ 0xc465d9ea)) != 0x509b3657 ? 1 : 0);  /* 0x100ec6f5c */
    uint64_t v11_6f64 = dispatch_table_101e24f68[((0x731bf27e & ~ 0xc465d9ea) + 0x90c23de6 - (0x90c23de6 & (0x731bf27e & ~ 0xc465d9ea)) != 0x509b3657 ? 1 : 0)];  /* 0x100ec6f64 */
    goto *(v11_6f64);  /* unresolved indirect jump */  /* 0x100ec6f6c */
    uint64_t v9_6f98 = ((0x38 & a1) >> (*(uint64_t *)((a2 + 0x1) madd 0x38 + 0x10)) << 0x3 < (t_6e5c + 0x2d3b52689599366b - 0x2d3b52689599366b) ? 1 : 0);  /* 0x100ec6f98 */
    *(uint64_t *)(frame + 0x28c) = v9_6f98;  /* 0x100ec6f9c */
    goto *(dispatch_101e24f78[v9_6f98]);  /* table 101e24f78, 52 entries; first: 0x100ec78e8, 0x100ec6aac, 0x100ec76c4, 0x100ec76c8, 0x100ec81fc, 0x100ec76c4 ... */  /* 0x100ec6fb0 */
    *(uint64_t *)(frame + 0x4dc) = 0x1;  /* 0x100ec7000 */
    goto L_100ec7014;  /* dispatch[1] */  /* 0x100ec7010 */
    uint64_t v10_704c = (0x3ba72198 & ~ 0xcc8feb72) | (0xcc8feb72 & ~ 0x3ba72198) madd 0x55d46b4a + 0xf59d9f3 - (0xf59d9f3 & (0x3ba72198 & ~ 0xcc8feb72) | (0xcc8feb72 & ~ 0x3ba72198) madd 0x55d46b4a);  /* 0x100ec704c */
    *(uint64_t *)(frame + 0x4cc) = (v10_704c != 0xeb3e329a ? 1 : 0);  /* 0x100ec7060 */
    if ((v10_704c != 0xeb3e329a ) goto L_100ec7074;  /* 0x100ec7070 */
    goto L_100ec7014;  /* 0x100ec7070 */
    *(uint64_t *)(frame + 0x4bc) = ((a2 + 0x1) == 0x3 ? 1 : 0);  /* 0x100ec707c */
    if (((a2 + 0x1) == 0x3 ) goto L_100ec7280;  /* 0x100ec708c */
    goto L_100ec7090;  /* 0x100ec708c */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x100ec70d4 */
    *(uint64_t *)(frame + 0x46c) = ((0xe8642134 | ~ (0xffe4bb7f | ~ 0xe8652134)) & 0x2bdb6cba - 0x129d488d < 0x245927fe ? 1 : 0);  /* 0x100ec711c */
    if (((0xe8642134 | ~ (0xffe4bb7f | ~ 0xe8652134)) & 0x2bdb6cba - 0x129d488d < 0x245927fe ) goto L_100ec7130;  /* 0x100ec712c */
    goto L_100ec70f0;  /* 0x100ec712c */
    *(uint64_t *)(frame + 0x45c) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec713c */
    if ((a3 == 0x0 ) goto L_100ec81fc;  /* 0x100ec7150 */
    goto L_100ec79c0;  /* 0x100ec7150 */
    uint64_t v12_71a4 = (0x21f327af & ~ 0xc0d1f24d - 0x10315fd91) & 0x7208639b | ~ 0x6bab2120 * (0x21f327af & ~ 0xc0d1f24d - 0x10315fd91) & 0x7208639b & ~ 0x6bab2120;  /* 0x100ec71a4 */
    uint64_t v10_71b0 = (0x21f327af & ~ 0xc0d1f24d - 0x10315fd91) & 0x7208639b | 0x6bab2120 madd (0x21f327af & ~ 0xc0d1f24d - 0x10315fd91) & 0x7208639b & 0x6bab2120;  /* 0x100ec71b0 */
    *(uint64_t *)(frame + 0x41c) = ((v10_71b0 + (v10_71b0 ^ 0x477a663)) - (v10_71b0 & ~ 0x477a663) < 0x415950b4 ? 1 : 0);  /* 0x100ec71dc */
    if (((v10_71b0 + (v10_71b0 ^ 0x477a663)) - (v10_71b0 & ~ 0x477a663) < 0x415950b4 ) goto L_100ec722c;  /* 0x100ec71f4 */
    goto L_100ec71f8;  /* 0x100ec71f4 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x100ec7218 */
    goto L_100ec7264;  /* dispatch[1] */  /* 0x100ec7228 */
    *(uint64_t *)(frame + 0x40c) = 0x1;  /* 0x100ec7250 */
    goto L_100ec7264;  /* dispatch[1] */  /* 0x100ec7260 */
    *(uint64_t *)(frame + 0x3fc) = ((a2 + 0x1) == 0x0 ? 1 : 0);  /* 0x100ec726c */
    if (((a2 + 0x1) == 0x0 ) goto L_100ec8138;  /* 0x100ec727c */
    goto L_100ec7280;  /* 0x100ec727c */
    *(uint64_t *)(frame + 0x3ec) = 0;  /* 0x100ec7288 */
    goto *(0x80085e0100ec8680);  /* unresolved indirect jump */  /* 0x100ec7298 */
    /* 0x100ec72d8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x100ec72fc */
    uint64_t v15_734c = (0xa521d343 & ~ 0x41028888) | (0x41028888 & ~ 0xa521d343) ^ (0xa521d343 & ~ 0xcae83ed) | (0xcae83ed & ~ 0xa521d343) ^ 0x19920a5f;  /* 0x100ec734c */
    *(uint64_t *)(frame + 0x30c) = (v15_734c > 0x24b7a5d0 ? 1 : 0);  /* 0x100ec7358 */
    if ((v15_734c > 0x24b7a5d0 ) goto L_100ec736c;  /* 0x100ec7368 */
    goto L_100ec7320;  /* 0x100ec7368 */
    *(uint64_t *)(frame + 0x2fc) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec7378 */
    if ((a3 == 0x0 ) goto L_100ec81fc;  /* 0x100ec738c */
    goto L_100ec79c0;  /* 0x100ec738c */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100ec740c */
    /* 0x100ec7458: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2cc) = ((0xbcf7fdff & ~ 0x3cfebbc1) << 0x1 - 0x8009463e * 0xb053166f >> 0x3f > 0x914d83bc ? 1 : 0);  /* 0x100ec7468 */
    if (((0xbcf7fdff & ~ 0x3cfebbc1) << 0x1 - 0x8009463e * 0xb053166f >> 0x3f > 0x914d83bc ) goto L_100ec7430;  /* 0x100ec7478 */
    goto L_100ec747c;  /* 0x100ec7478 */
    *(uint64_t *)(frame + 0x2bc) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec7488 */
    if ((a3 == 0x0 ) goto L_100ec81fc;  /* 0x100ec749c */
    goto L_100ec79c0;  /* 0x100ec749c */
    *(uint64_t *)(frame + 0x7ac) = 0x1;  /* 0x100ec74fc */
    goto L_100ec7518;  /* dispatch[1] */  /* 0x100ec750c */
    uint64_t t_7514 = sub_100e758dc(0x10, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec7514 */
    /* 0x100ec7548: umull x9, w8, w9 */
    uint64_t t_7580 = sub_100e758dc(0x10, (x26 | x22) & ~ (x26 ^ x22), 0x8, x0, a4, a5);  /* 0x100ec7580 */
    *(uint64_t *)(frame + 0x79c) = ((0x5be7e3ad | ~ 0x5f8714a) * 0x4871863 - 0x0 + 0x0 >> 0x1f * 0xd99b5147 > 0x5a16392b ? 1 : 0);  /* 0x100ec7584 */
    if (((0x5be7e3ad | ~ 0x5f8714a) * 0x4871863 - 0x0 + 0x0 >> 0x1f * 0xd99b5147 > 0x5a16392b ) goto L_100ec7518;  /* 0x100ec7594 */
    goto L_100ec7598;  /* 0x100ec7594 */
    *(uint64_t *)(frame + 0x78c) = t_7580;  /* 0x100ec75a0 */
    goto *(dispatch_101e24aa8[t_7580]);  /* table 101e24aa8, 64 entries; first: 0x100ec83e8, 0x100ec847c, 0x100ec8314, 0x100ec847c, 0x100ec838c, 0x100ec8384 ... */  /* 0x100ec75b0 */
    uint64_t v10_75dc = dispatch_table_101e24aa8[t_7580] - (dispatch_table_101e24aa8[t_7580] & ~ (0xacc46fea90cc60e5 ^ dispatch_table_101e24aa8[t_7580]));  /* 0x100ec75dc */
    /* 0x100ec7608: ccmp x11, x21, #0, ls */
    *(uint64_t *)(frame + 0x63c) = ((v10_75dc + 0xacc46fea90cc60e5) ^ 0x23501b04 < 0x9fb61251 ? 1 : 0);  /* 0x100ec7610 */
    if (((v10_75dc + 0xacc46fea90cc60e5) ^ 0x23501b04 < 0x9fb61251 ) goto L_100ec7624;  /* 0x100ec7620 */
    goto L_100ec75b4;  /* 0x100ec7620 */
    *(uint64_t *)(frame + 0x62c) = ((*(uint64_t *)(0x0 + 0x18)) > a1 ? 1 : 0);  /* 0x100ec7624 */
    if (((*(uint64_t *)(0x0 + 0x18)) > a1 ) goto L_100ec7638;  /* 0x100ec7634 */
    goto L_100ec7c7c;  /* 0x100ec7634 */
    goto L_100ec7fec;  /* 0x100ec763c */
L_100ec7640:;
    *(uint64_t *)(frame + 0x6bc) = 0x101e24be8;  /* 0x100ec7640 */
    goto *(dispatch_101e24b68[0x101e24be8]);  /* table 101e24b68, 64 entries; first: 0x100ec7c7c, 0x100ec7654, 0x100ec8520, 0x100ec8520, 0x100ec8588, 0x100ec8520 ... */  /* 0x100ec7650 */
    /* 0x100ec7698: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x64c) = 0x1;  /* 0x100ec76b0 */
    goto L_100ec75b4;  /* dispatch[1] */  /* 0x100ec76c0 */
    *(uint64_t *)(a3) = 0xfa112525;  /* 0x100ec76c4 */
    /* 0x100ec7704: umull x12, w12, w13 */
    uint64_t v12_7718 = ((0x2b6053290ccaaa29 & dispatch_table_101e24bd8[0x1]) | ~ (0x2b6053290ccaaa29 | ~ dispatch_table_101e24bd8[0x1]) >> 0x3a == 0x3a074add ? 1 : 0);  /* 0x100ec7718 */
    *(uint64_t *)(a3) = 0xfa112525;  /* 0x100ec771c */
    *(uint64_t *)(frame + 0x26c) = v12_7718;  /* 0x100ec7720 */
    goto *(dispatch_101e24f98[v12_7718]);  /* table 101e24f98, 48 entries; first: 0x100ec81fc, 0x100ec76c4, 0x100ec822c, 0x100ec822c, 0x100ec83e8, 0x100ec822c ... */  /* 0x100ec7730 */
    *(uint64_t *)(frame + 0x6dc) = 0x0;  /* 0x100ec77bc */
    goto L_100ec77d0;  /* dispatch[0] */  /* 0x100ec77cc */
    uint64_t v11_780c = (0x68bcfd02 & ~ 0x4945f80b) | (0x4945f80b & ~ 0x68bcfd02) ^ (0x68bcfd02 & ~ 0x4b3fb8af) | (0x4b3fb8af & ~ 0x68bcfd02) | ~ (0x4945f80b | ~ 0x4b3fb8af);  /* 0x100ec780c */
    /* 0x100ec7818: umull x11, w11, w12 */
    /* 0x100ec784c: ccmp x14, x15, #4, ne */
    *(uint64_t *)(frame + 0x6cc) = ((v11_780c >> 0x3c) != 0x7acc2923 ? 1 : 0);  /* 0x100ec7874 */
    if (((v11_780c >> 0x3c) != 0x7acc2923 ) goto L_100ec7640;  /* 0x100ec7884 */
    goto L_100ec77d0;  /* 0x100ec7884 */
    /* 0x100ec7898: umaddl x8, w28, w8, x24 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100ec78ac */
    *(uint64_t *)(frame + 0x57c) = ((0x4b3fb8af & a1) >> (*(uint64_t *)(0x38 + 0x10)) << 0x3 < (t_6e5c - 0xdfe2193fd75ab593) - 0xdfe2193fd75ab593 ? 1 : 0);  /* 0x100ec78d0 */
    uint64_t v8_78d8 = dispatch_table_101e24c88[((0x4b3fb8af & a1) >> (*(uint64_t *)(0x38 + 0x10)) << 0x3 < (t_6e5c - 0xdfe2193fd75ab593) - 0xdfe2193fd75ab593 ? 1 : 0)];  /* 0x100ec78d8 */
    goto *(v8_78d8);  /* unresolved indirect jump */  /* 0x100ec78e4 */
    /* 0x100ec7904: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x53c) = 0x0;  /* 0x100ec794c */
    *(uint64_t *)(frame + 0x52c) = 0x0;  /* 0x100ec7988 */
    goto L_100ec796c;  /* dispatch[0] */  /* 0x100ec7998 */
    *(uint64_t *)(frame + 0x51c) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec79a8 */
    if ((a3 == 0x0 ) goto L_100ec81fc;  /* 0x100ec79bc */
    goto L_100ec79c0;  /* 0x100ec79bc */
    /* 0x100ec79ec: eon w12, w12, w13 */
    *(uint64_t *)(frame + 0x27c) = ((0xaedd067a | ~ 0xe20fb1fa) & 0xfb8fb5ff + 0xb5a2db9c | 0xa978cf40 > 0xaf6bf325 ? 1 : 0);  /* 0x100ec7a2c */
    if (((0xaedd067a | ~ 0xe20fb1fa) & 0xfb8fb5ff + 0xb5a2db9c | 0xa978cf40 > 0xaf6bf325 ) goto L_100ec76c8;  /* 0x100ec7a3c */
    goto L_100ec76c4;  /* 0x100ec7a3c */
    *(uint64_t *)(frame + 0x5ec) = 0x0;  /* 0x100ec7ac8 */
    goto L_100ec7ae4;  /* dispatch[0] */  /* 0x100ec7ad8 */
    *(uint64_t *)(a3) = 0x3;  /* 0x100ec7ae0 */
    /* 0x100ec7b20: umull x11, w11, w12 */
    *(uint64_t *)(a3) = 0x3;  /* 0x100ec7b48 */
    *(uint64_t *)(frame + 0x5dc) = 0x0;  /* 0x100ec7b4c */
    goto L_100ec7ae4;  /* dispatch[0] */  /* 0x100ec7b5c */
    *(uint64_t *)(frame + 0x3cc) = ((t_6e5c & 0x4b3fb8af) & x25 == 0x0 ? 1 : 0);  /* 0x100ec7b70 */
    if (((t_6e5c & 0x4b3fb8af) & x25 == 0x0 ) goto L_100ec7b84;  /* 0x100ec7b80 */
    goto L_100ec8138;  /* 0x100ec7b80 */
    uint64_t v9_7bc8 = (0x75b0663e & ~ (0x4471225b / 0xf91c5830) + 0x342fe0db & 0x52760452) | (0x4471225b / 0xf91c5830) + 0x342fe0db & 0x52760452 & ~ 0x75b0663e;  /* 0x100ec7bc8 */
    *(uint64_t *)(frame + 0x3bc) = (v9_7bc8 != 0x955ae9f3 ? 1 : 0);  /* 0x100ec7bdc */
    if ((v9_7bc8 != 0x955ae9f3 ) goto L_100ec8604;  /* 0x100ec7bec */
    goto L_100ec8604;  /* 0x100ec7bec */
    uint64_t v11_7c20 = (dispatch_table_101e24e48[(v9_7bc8 != 0x955ae9f3 ? 1 : 0)] - 0xffffffffa17faedb) - 0x90168a82 + (dispatch_table_101e24e48[(v9_7bc8 != 0x955ae9f3 ? 1 : 0)]) + 0xff4bc2ee;  /* 0x100ec7c20 */
    /* 0x100ec7c48: ccmn x13, #1, #0, eq */
    /* 0x100ec7c4c: ccmp x11, #0, #4, eq */
    *(uint64_t *)(frame + 0x72c) = (v11_7c20 < 0x393d98b2 ? 1 : 0);  /* 0x100ec7c54 */
    if ((v11_7c20 < 0x393d98b2 ) goto L_100ec7bf0;  /* 0x100ec7c64 */
    goto L_100ec7c68;  /* 0x100ec7c64 */
    *(uint64_t *)(frame + 0x71c) = ((*(uint64_t *)(0x30)) != 0x7 ? 1 : 0);  /* 0x100ec7c68 */
    if (((*(uint64_t *)(0x30)) != 0x7 ) goto L_100ec7d7c;  /* 0x100ec7c78 */
    goto L_100ec7c7c;  /* 0x100ec7c78 */
    uint64_t v11_7cc0 = (0x143217fb & ~ (0x4427c2db & ~ 0xda26a5e3) - (0xda26a5e3 & ~ 0x4427c2db)) | (0x4427c2db & ~ 0xda26a5e3) - (0xda26a5e3 & ~ 0x4427c2db) & ~ 0x143217fb;  /* 0x100ec7cc0 */
    /* 0x100ec7cd8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x61c) = ((v11_7cc0 ^ 0x9d4a3995) >> 0x3f | 0x81f55898 ^ 0xf384fddd | (v11_7cc0 ^ 0x9d4a3995) >> 0x3f < 0x55883006 ? 1 : 0);  /* 0x100ec7d0c */
    *(uint64_t *)(frame + 0x60c) = 0x1;  /* 0x100ec7d48 */
    goto L_100ec7d20;  /* dispatch[1] */  /* 0x100ec7d58 */
    *(uint64_t *)(frame + 0x5fc) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec7d68 */
    if ((a3 == 0x0 ) goto L_100ec83e8;  /* 0x100ec7d78 */
    goto L_100ec7a40;  /* 0x100ec7d78 */
    *(uint64_t *)(frame + 0x70c) = ((0x1e6dff956 & ~ 0x1a2cb8954) > 0x8b0ed35e ? 1 : 0);  /* 0x100ec7ddc */
    /* 0x100ec7e0c: eon w14, w14, w9 */
    /* 0x100ec7e1c: umull x14, w14, w12 */
    uint64_t v14_7e30 = (0xbe4211a7 & ~ 0xd19241ae) & ~ 0x75051d8 << 0x1 - (0xbe4211a7 & ~ 0xd19241ae) >> 0x3c & ~ 0xebcad759 | ~ (0xbe4211a7 & ~ 0xd19241ae) & ~ 0x75051d8 << 0x1 - (0xbe4211a7 & ~ 0xd19241ae) >> 0x3c | 0xebcad759;  /* 0x100ec7e30 */
    *(uint64_t *)(frame + 0x6fc) = (v14_7e30 >= 0x7de501e ? 1 : 0);  /* 0x100ec7e3c */
    if ((v14_7e30 >= 0x7de501e ) goto L_100ec7df8;  /* 0x100ec7e4c */
    goto L_100ec7e50;  /* 0x100ec7e4c */
    *(uint64_t *)(frame + 0x6ec) = (t_6e5c != 0x0 ? 1 : 0);  /* 0x100ec7e58 */
    if ((t_6e5c != 0x0 ) goto L_100ec7734;  /* 0x100ec7e68 */
    goto L_100ec7e6c;  /* 0x100ec7e68 */
    uint64_t v12_7ec8 = (0x72e0b973 & ~ 0x6bc29093 - 0x72e0b973 + 0x192229e0) madd 0x5bb23fa6 | ~ 0x2498899d * (0x72e0b973 & ~ 0x6bc29093 - 0x72e0b973 + 0x192229e0) madd 0x5bb23fa6 & ~ 0x2498899d;  /* 0x100ec7ec8 */
    uint64_t v10_7ed4 = (0x72e0b973 & ~ 0x6bc29093 - 0x72e0b973 + 0x192229e0) madd 0x5bb23fa6 | 0x2498899d madd (0x72e0b973 & ~ 0x6bc29093 - 0x72e0b973 + 0x192229e0) madd 0x5bb23fa6 & 0x2498899d;  /* 0x100ec7ed4 */
    *(uint64_t *)(frame + 0x6ac) = (v10_7ed4 < 0x8abefe4b ? 1 : 0);  /* 0x100ec7ee8 */
    if ((v10_7ed4 < 0x8abefe4b ) goto L_100ec8520;  /* 0x100ec7ef8 */
    goto L_100ec8520;  /* 0x100ec7ef8 */
    *(uint64_t *)(frame + 0x67c) = 0x0;  /* 0x100ec7f48 */
    goto L_100ec7f5c;  /* dispatch[0] */  /* 0x100ec7f58 */
    /* 0x100ec7fa4: ccmp x11, x21, #0, ls */
    *(uint64_t *)(frame + 0x66c) = 0x1;  /* 0x100ec7fac */
    goto L_100ec7f5c;  /* dispatch[1] */  /* 0x100ec7fbc */
    *(uint64_t *)(frame + 0x65c) = ((*(uint64_t *)(0x30 + 0x18)) > a1 ? 1 : 0);  /* 0x100ec7fc0 */
    if (((*(uint64_t *)(0x30 + 0x18)) > a1 ) goto L_100ec7fd4;  /* 0x100ec7fd0 */
    goto L_100ec7c7c;  /* 0x100ec7fd0 */
    uint64_t t_7fe4 = sub_100eb1ed4(0x101dfed40, *(uint64_t *)(0x30), 0x8, x0, a4, a5);  /* 0x100ec7fe4 */
L_100ec7fec:;
    /* 0x100ec801c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5ac) = 0x1;  /* 0x100ec8040 */
    goto L_100ec8054;  /* dispatch[1] */  /* 0x100ec8050 */
    uint64_t v9_8084 = (0xf31b8a60 & ~ 0xdb1ac24e) | (0xdb1ac24e & ~ 0xf31b8a60) * 0x88454492 & 0x2bca2c80 + (0xf31b8a60 & ~ 0xdb1ac24e) | (0xdb1ac24e & ~ 0xf31b8a60) * 0x88454492 | 0x2bca2c80;  /* 0x100ec8084 */
    *(uint64_t *)(frame + 0x59c) = (v9_8084 != 0xcf021414 ? 1 : 0);  /* 0x100ec80a0 */
    if ((v9_8084 != 0xcf021414 ) goto L_100ec80b4;  /* 0x100ec80b0 */
    goto L_100ec8054;  /* 0x100ec80b0 */
    *(uint64_t *)(frame + 0x58c) = ((*(uint32_t *)(0x30 + 0x28)) > 0x3 ? 1 : 0);  /* 0x100ec80bc */
    if (((*(uint32_t *)(0x30 + 0x28)) > 0x3 ) goto L_100ec80d0;  /* 0x100ec80cc */
    goto L_100ec7888;  /* 0x100ec80cc */
    *(uint64_t *)(frame + 0x21c) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec80dc */
    if ((a3 == 0x0 ) goto L_100ec83e8;  /* 0x100ec80ec */
    goto L_100ec80f0;  /* 0x100ec80ec */
    *(uint64_t *)(a3) = 0x5;  /* 0x100ec80f8 */
    goto L_100ec83e8;  /* 0x100ec80fc */
L_100ec8100:;
    *(uint64_t *)(frame + 0x33c) = 0x5;  /* 0x100ec8100 */
    goto L_100ec7320;  /* dispatch[5] */  /* 0x100ec8114 */
    *(uint64_t *)(frame + 0x39c) = (dispatch_table_101e24ec8[0x5] - 0x101e24c78) & 0x1;  /* 0x100ec8120 */
    goto *(dispatch_101e24e68[(dispatch_table_101e24ec8[0x5] - 0x101e24c78) & 0x1]);  /* table 101e24e68, 64 entries; first: 0x100ec8138, 0x100ec827c, 0x100ec81a8, 0x100ec81a8, 0x100ec81d8, 0x100ec81a8 ... */  /* 0x100ec8134 */
    *(uint64_t *)(frame + 0x38c) = ((0xdead181e & ~ 0xf27843a5) | 0x51422ff4 > 0x1682beb4 ? 1 : 0);  /* 0x100ec8184 */
    *(uint64_t *)(frame + 0x37c) = ((0x2a287913 / 0x22be2ddf) + 0xd514c7b1 | 0xed1c8347 == 0x72f73c2f ? 1 : 0);  /* 0x100ec81c4 */
    if (((0x2a287913 / 0x22be2ddf) + 0xd514c7b1 | 0xed1c8347 == 0x72f73c2f ) goto L_100ec81a8;  /* 0x100ec81d4 */
    goto L_100ec81d8;  /* 0x100ec81d4 */
    *(uint64_t *)(frame + 0x36c) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec81e4 */
    if ((a3 == 0x0 ) goto L_100ec81fc;  /* 0x100ec81f8 */
    goto L_100ec79c0;  /* 0x100ec81f8 */
    *(uint64_t *)(frame + 0x24c) = 0x1;  /* 0x100ec8208 */
    /* 0x100ec8254: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x23c) = 0x0;  /* 0x100ec8268 */
    goto L_100ec83e8;  /* dispatch[0] */  /* 0x100ec8278 */
    *(uint64_t *)(frame + 0x35c) = ((0x324dde7 / 0xad9a3974) | 0xcb123055 + 0x4d259156 < 0x7872893 ? 1 : 0);  /* 0x100ec82c0 */
    if (((0x324dde7 / 0xad9a3974) | 0xcb123055 + 0x4d259156 < 0x7872893 ) goto L_100ec86ec;  /* 0x100ec82d0 */
    goto L_100ec8720;  /* 0x100ec82d0 */
    *(uint64_t *)(frame + 0x7bc) = (a3 == 0x0 ? 1 : 0);  /* 0x100ec82dc */
    if ((a3 == 0x0 ) goto L_100ec74a0;  /* 0x100ec82ec */
    goto L_100ec82f0;  /* 0x100ec82ec */
    *(uint64_t *)(a3) = 0;  /* 0x100ec82f0 */
    uint64_t t_82fc = sub_100e758dc(0x40, *(uint64_t *)(0x30), 0x8, x0, a4, a5);  /* 0x100ec82fc */
    *(uint64_t *)(frame + 0x77c) = t_82fc;  /* 0x100ec8300 */
    goto *(dispatch_101e24ab8[t_82fc]);  /* table 101e24ab8, 64 entries; first: 0x100ec8314, 0x100ec847c, 0x100ec838c, 0x100ec8384, 0x100ec83e8, 0x100ec838c ... */  /* 0x100ec8310 */
    /* 0x100ec8358: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x76c) = ((0xfe0fffff & ~ 0x5807eff4) + (0xfe0fffff & ~ 0x5807eff4) & 0x18951a03 - 0x18951a03 >> 0x3e == 0x47c20107 ? 1 : 0);  /* 0x100ec8370 */
    uint64_t v8_8378 = dispatch_table_101e24ac8[((0xfe0fffff & ~ 0x5807eff4) + (0xfe0fffff & ~ 0x5807eff4) & 0x18951a03 - 0x18951a03 >> 0x3e == 0x47c20107 ? 1 : 0)];  /* 0x100ec8378 */
    goto *(v8_8378);  /* unresolved indirect jump */  /* 0x100ec8380 */
    *(uint64_t *)(a3) = 0x2;  /* 0x100ec8388 */
    *(uint64_t *)(a3) = 0x2;  /* 0x100ec83d0 */
    *(uint64_t *)(frame + 0x75c) = ((0x2ffcb340 / 0x831db24a) & 0x800f8110 + 0x285d8784 < 0x23f30e1e ? 1 : 0);  /* 0x100ec83d4 */
    if (((0x2ffcb340 / 0x831db24a) & 0x800f8110 + 0x285d8784 < 0x23f30e1e ) goto L_100ec838c;  /* 0x100ec83e4 */
    goto L_100ec83e8;  /* 0x100ec83e4 */
L_100ec83e8:;
    *(uint64_t *)(frame + 0x1fc) = 0;  /* 0x100ec8400 */
    /* 0x100ec8438: eon w15, w9, w15 */
    uint64_t v14_843c = (0xdf0fa185 / 0x50be7000) & 0x37e2e820 + (0xdf0fa185 / 0x50be7000) | 0x37e2e820 | ~ 0x9019e120 & ~ (0xdf0fa185 / 0x50be7000) & 0x37e2e820 + (0xdf0fa185 / 0x50be7000) | 0x37e2e820 | ~ 0x9019e120;  /* 0x100ec843c */
    *(uint64_t *)(frame + 0x1ec) = (v14_843c > 0x59f9c037 ? 1 : 0);  /* 0x100ec8448 */
    if ((v14_843c > 0x59f9c037 ) goto L_100ec8414;  /* 0x100ec8458 */
    goto L_100ec845c;  /* 0x100ec8458 */
    return 0x0;  /* 0x100ec8478 */
    *(uint64_t *)(frame + 0x73c) = ((0x4824180 | (0xfb528535 & ~ 0x56c24d81)) ^ 0xdcca91f1 | ~ (0x4af73ca | ~ 0x8a08dc70) ^ 0x401ea72 < 0x53ffcae9 ? 1 : 0);  /* 0x100ec850c */
    uint64_t v11_8514 = dispatch_table_101e24ae8[((0x4824180 | (0xfb528535 & ~ 0x56c24d81)) ^ 0xdcca91f1 | ~ (0x4af73ca | ~ 0x8a08dc70) ^ 0x401ea72 < 0x53ffcae9 ? 1 : 0)];  /* 0x100ec8514 */
    goto *(v11_8514);  /* unresolved indirect jump */  /* 0x100ec851c */
    /* 0x100ec8544: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x69c) = ((0x56162060 & ~ 0xec97eb92) | (0xec97eb92 & ~ 0x56162060) >> 0x3f - 0xf3f714f3 + 0x26b7d6b4b > 0x5e6b63a8 ? 1 : 0);  /* 0x100ec8574 */
    uint64_t v10_857c = dispatch_table_101e24b88[((0x56162060 & ~ 0xec97eb92) | (0xec97eb92 & ~ 0x56162060) >> 0x3f - 0xf3f714f3 + 0x26b7d6b4b > 0x5e6b63a8 ? 1 : 0)];  /* 0x100ec857c */
    goto *(v10_857c);  /* unresolved indirect jump */  /* 0x100ec8584 */
    *(uint64_t *)(frame + 0x68c) = (a1 < 0x1 ? 1 : 0);  /* 0x100ec8590 */
    if ((a1 < 0x1 ) goto L_100ec7c7c;  /* 0x100ec85a0 */
    goto L_100ec7efc;  /* 0x100ec85a0 */
    *(uint64_t *)(frame + 0x7cc) = 0x0;  /* 0x100ec85f0 */
    goto L_100ec82d4;  /* dispatch[0] */  /* 0x100ec8600 */
    uint64_t v11_8668 = ((0xe398772b & dispatch_table_101e24a68[0x0]) + (0xe398772b | dispatch_table_101e24a68[0x0]) + 0x213b0729 < 0x948a0a79 ? 1 : 0);  /* 0x100ec8668 */
    *(uint64_t *)(frame + 0x3ac) = v11_8668;  /* 0x100ec866c */
    goto *(dispatch_101e24e58[v11_8668]);  /* table 101e24e58, 64 entries; first: 0x100ec8118, 0x100ec8604, 0x100ec8138, 0x100ec827c, 0x100ec81a8, 0x100ec81a8 ... */  /* 0x100ec867c */
    uint64_t v9_86ac = dispatch_table_101e24a68[0x0] - (dispatch_table_101e24a68[0x0] & ~ (0x15f92fa7b ^ dispatch_table_101e24a68[0x0])) + 0x15f92fa7b;  /* 0x100ec86ac */
    *(uint64_t *)(frame + 0x3dc) = ((v9_86ac | 0x4c48919d) > 0x36b55e9e ? 1 : 0);  /* 0x100ec86d8 */
    if (((v9_86ac | 0x4c48919d) > 0x36b55e9e ) goto L_100ec7b60;  /* 0x100ec86e8 */
    goto L_100ec8680;  /* 0x100ec86e8 */
    uint64_t v8_8700 = (0x4b3fb8af | ~ (frame + 0x7f0) - 0x10 - 0x10 + 0x4b3fb8af) + 0x1 + (t_7fe4 | ~ (0x4b3fb8af | ~ (frame + 0x7f0) - 0x10 - 0x10 + 0x4b3fb8af) + 0x1);  /* 0x100ec8700 */
    uint64_t t_871c = sub_100eb1ed4(0x101dfed40, (v8_8700 + 0x1) | (frame + 0x7f0) - 0x10 - 0x10 & a1, 0x1, x0, a4, a5);  /* 0x100ec871c */
    uint64_t t_87a0 = sub_100eb1ed4(0x101dfed40, (frame + 0x7f0) - 0x10 - 0x10 & a1 | ~ (0x4b3fb8af & ~ (frame + 0x7f0) - 0x10 - 0x10) | ~ t_7fe4, 0x1, x0, a4, a5);  /* 0x100ec87a0 */
    *(uint64_t *)(frame + 0x34c) = ((0x943dafdf | ~ 0x40) | ~ (0x40 | ~ 0x943dafdf) | 0x6b321f2a > 0x4ad48d28 ? 1 : 0);  /* 0x100ec87b4 */
    if (((0x943dafdf | ~ 0x40) | ~ (0x40 | ~ 0x943dafdf) | 0x6b321f2a > 0x4ad48d28 ) goto L_100ec8100;  /* 0x100ec87c4 */
    goto L_100ec86ec;  /* 0x100ec87c4 */
}

// ---- 0x100ec87c8..0x100ec912c (601 insns) ----
uint64_t sub_100ec87c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_8b9c;
    uint64_t t_8d20;
    uint64_t t_8d44;
    uint64_t t_8d58;
    uint64_t t_8ef8;
    uint64_t t_8f08;
    uint64_t t_8fd8;
    uint64_t t_8fe8;
    uint64_t t_90ac;
    uint64_t t_90d8;
    uint64_t t_90ec;
    uint64_t v10_9048;
    uint64_t v11_8ac4;
    uint64_t v11_8da0;
    uint64_t v12_8c70;
    uint64_t v8_8e2c;
L_100ec87c8:;
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101e54598;  /* 0x100ec8800 */
    _objc_retain(a0);  /* 0x100ec8804 */
    *(uint64_t *)(frame + 0xc1ffff9c) = (a1 == 0x0 ? 1 : 0);  /* 0x100ec8820 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101e545a8;  /* 0x100ec8824 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101e545b8;  /* 0x100ec8838 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101e32e80;  /* 0x100ec883c */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x3;  /* 0x100ec8844 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101e545c8;  /* 0x100ec8850 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101e545d8;  /* 0x100ec885c */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101e545e8;  /* 0x100ec8868 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101e545f8;  /* 0x100ec8874 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101e54608;  /* 0x100ec8880 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101e54618;  /* 0x100ec888c */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101e54628;  /* 0x100ec8898 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101e54638;  /* 0x100ec88a4 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101e54648;  /* 0x100ec88b0 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101e54658;  /* 0x100ec88bc */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101e32e80;  /* 0x100ec88c0 */
    *(uint64_t *)(frame + 0xc1fffe34) = 0x11;  /* 0x100ec88c8 */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101e32e80;  /* 0x100ec88cc */
    *(uint64_t *)(frame + 0xc1fffe24) = 0x11;  /* 0x100ec88d0 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101e32e80;  /* 0x100ec88d4 */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x12;  /* 0x100ec88dc */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101e54668;  /* 0x100ec88e8 */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101e54678;  /* 0x100ec88f4 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101e54688;  /* 0x100ec8900 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101e32e80;  /* 0x100ec8904 */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x16;  /* 0x100ec890c */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101e32e80;  /* 0x100ec8910 */
    *(uint64_t *)(frame + 0xc1fffdc4) = 0x1;  /* 0x100ec8918 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101e32e80;  /* 0x100ec891c */
    *(uint64_t *)(frame + 0xc1fffdb4) = 0x4;  /* 0x100ec8924 */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101e32e80;  /* 0x100ec8928 */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x7;  /* 0x100ec8930 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101e32e80;  /* 0x100ec8934 */
    *(uint64_t *)(frame + 0xc1fffd94) = 0xb;  /* 0x100ec893c */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101e32e80;  /* 0x100ec8940 */
    *(uint64_t *)(frame + 0xc1fffd84) = 0xe;  /* 0x100ec8948 */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101e32e80;  /* 0x100ec894c */
    *(uint64_t *)(frame + 0xc1fffd74) = 0x13;  /* 0x100ec8954 */
    if ((a1 == 0x0 ) goto L_100ec8ddc;  /* 0x100ec895c */
    goto L_100ec8960;  /* 0x100ec895c */
    /* 0x100ec89ac: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1ffff04) = ((0x61500a86 & ~ 0x5f358bd1 - 0x9fb58bdd) >> 0x3e | 0x72f6e02c > 0x6a07fc4d ? 1 : 0);  /* 0x100ec89d0 */
    if (((0x61500a86 & ~ 0x5f358bd1 - 0x9fb58bdd) >> 0x3e | 0x72f6e02c > 0x6a07fc4d ) goto L_100ec8d70;  /* 0x100ec89e0 */
    goto L_100ec8d6c;  /* 0x100ec89e0 */
    *(uint64_t *)(frame + 0xc1fffeb4) = (0 == x22 ? 1 : 0);  /* 0x100ec89ec */
    if ((0 == x22 ) goto L_100ec8bb4;  /* 0x100ec89fc */
    goto L_100ec8a00;  /* 0x100ec89fc */
    *(uint64_t *)(frame + 0xc1fffe84) = 0x1;  /* 0x100ec8a58 */
    goto L_100ec8a6c;  /* dispatch[1] */  /* 0x100ec8a68 */
    /* 0x100ec8a9c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe74) = ((0xcfc2d919 & ~ 0xffffffff8fb8fb87 - 0xcfc2d919 + 0xffffffff407a229e) - 0x562ae02c >> 0x3e == 0xe97443e4 ? 1 : 0);  /* 0x100ec8abc */
    uint64_t v11_8ac4 = dispatch_table_101e54628[((0xcfc2d919 & ~ 0xffffffff8fb8fb87 - 0xcfc2d919 + 0xffffffff407a229e) - 0x562ae02c >> 0x3e == 0xe97443e4 ? 1 : 0)];  /* 0x100ec8ac4 */
    goto *(v11_8ac4);  /* unresolved indirect jump */  /* 0x100ec8acc */
    *(uint64_t *)(frame + 0xc1fffe64) = 0x0;  /* 0x100ec8ad8 */
    goto L_100ec8aec;  /* dispatch[0] */  /* 0x100ec8ae8 */
    /* 0x100ec8b1c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffe54) = 0x1;  /* 0x100ec8b4c */
    goto L_100ec8d20;  /* dispatch[1] */  /* 0x100ec8b5c */
L_100ec8b60:;
    uint64_t t_8b9c = sub_1018d234c(0, a1, a2, a3, a4, a5);  /* 0x100ec8b9c */
    *(uint64_t *)(frame + 0xc1fffe44) = ((0xbd73ab45 & ~ 0x8404de88 - 0xf6eb2112) + 0x8af2a8f5 > 0xd3cff311 ? 1 : 0);  /* 0x100ec8ba0 */
    if (((0xbd73ab45 & ~ 0x8404de88 - 0xf6eb2112) + 0x8af2a8f5 > 0xd3cff311 ) goto L_100ec8b60;  /* 0x100ec8bb0 */
    goto L_100ec8c9c;  /* 0x100ec8bb0 */
    /* 0x100ec8c08: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffea4) = ((0x7671e1ba | ~ 0x11954b60f508fb3e) & 0x11954b60fd8eff7f >> 0x3f > 0x8a82b37b ? 1 : 0);  /* 0x100ec8c20 */
    if (((0x7671e1ba | ~ 0x11954b60f508fb3e) & 0x11954b60fd8eff7f >> 0x3f > 0x8a82b37b ) goto L_100ec8c34;  /* 0x100ec8c30 */
    goto L_100ec8c34;  /* 0x100ec8c30 */
    uint64_t v12_8c70 = ((0x4801494e / 0xb20df882) & 0x51a55662 | 0x3bb388 & ~ (0x4801494e / 0xb20df882) & 0x51a55662 ^ 0x3bb388 - 0x269a1025 < 0x66a38696 ? 1 : 0);  /* 0x100ec8c70 */
    *(uint64_t *)(frame + 0xc1fffe94) = v12_8c70;  /* 0x100ec8c7c */
    goto *(dispatch_101e54608[v12_8c70]);  /* table 101e54608, 64 entries; first: 0x100ec8c90, 0x100ec8c34, 0x100ec8a6c, 0x100ec8a6c, 0x100ec8ad0, 0x100ec8a6c ... */  /* 0x100ec8c8c */
    /* indirect call through *(uint64_t *)(x21 + 0x10) */  /* 0x100ec8c94 */
    goto L_100ec8cac;  /* 0x100ec8c98 */
L_100ec8c9c:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), x21, a2);  /* 0x100ec8ca8 */
L_100ec8cac:;
    /* 0x100ec8ce8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe04) = ((0x8587c38c | ~ (0xf050c022 | ~ 0xf30a407)) >> 0x3c * 0xb32db6a3 < 0xa33a47ca ? 1 : 0);  /* 0x100ec8d0c */
    if (((0x8587c38c | ~ (0xf050c022 | ~ 0xf30a407)) >> 0x3c * 0xb32db6a3 < 0xa33a47ca ) goto L_100ec901c;  /* 0x100ec8d1c */
    goto L_100ec901c;  /* 0x100ec8d1c */
    uint64_t t_8d20 = sub_1018d234c(0, x21, a2, a3, a4, a5);  /* 0x100ec8d20 */
    goto L_100ec8b60;  /* 0x100ec8d24 */
L_100ec8d28:;
    _objc_release(x21);  /* 0x100ec8d30 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff30));  /* 0x100ec8d38 */
    uint64_t t_8d44 = (uint64_t)__Block_object_dispose(frame + 0xc1ffff48, 0x8, a2);  /* 0x100ec8d44 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff70));  /* 0x100ec8d4c */
    uint64_t t_8d58 = (uint64_t)__Block_object_dispose(frame + 0xc1ffff78, 0x8, a2);  /* 0x100ec8d58 */
    _objc_release(a0);  /* 0x100ec8d60 */
    __Unwind_Resume(t_8d20, 0x8, a2);  /* 0x100ec8d68 */
    *(uint64_t *)(t_8d20) = 0;  /* 0x100ec8d6c */
    uint64_t v11_8da0 = dispatch_table_101e54668[((0x8587c38c | ~ (0xf050c022 | ~ 0xf30a407)) >> 0x3c * 0xb32db6a3 < 0xa33a47ca ? 1 : 0)] - 0x98f7c4629d6e5592;  /* 0x100ec8da0 */
    *(uint64_t *)(t_8d20) = 0;  /* 0x100ec8dc4 */
    *(uint64_t *)(frame + 0xc1fffef4) = ((v11_8da0 - 0xe53cf6d2) * 0x594b42f < 0xed1975f9 ? 1 : 0);  /* 0x100ec8dc8 */
    if (((v11_8da0 - 0xe53cf6d2) * 0x594b42f < 0xed1975f9 ) goto L_100ec8ddc;  /* 0x100ec8dd8 */
    goto L_100ec8d6c;  /* 0x100ec8dd8 */
    uint64_t v8_8e2c = (0xffdffbfb & ~ 0x2c9e497b) ^ 0xc398cb84 + 0x4f339e8d & ~ (0xffdffbfb & ~ 0x2c9e497b) ^ 0xc398cb84 + 0x4f339e8d ^ 0x608daadd;  /* 0x100ec8e2c */
    *(uint64_t *)(frame + 0xc1fffed4) = (v8_8e2c != 0x4fec367e ? 1 : 0);  /* 0x100ec8e40 */
    if ((v8_8e2c != 0x4fec367e ) goto L_100ec8f18;  /* 0x100ec8e64 */
    goto L_100ec8e68;  /* 0x100ec8e64 */
    *(uint64_t *)(frame + 0xc1ffff80) = frame + 0xc1ffff78;  /* 0x100ec8e6c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x20000000;  /* 0x100ec8e78 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0;  /* 0x100ec8e7c */
    *(uint64_t *)(frame + 0xc1ffff48) = 0;  /* 0x100ec8e84 */
    *(uint64_t *)(frame + 0xc1ffff50) = frame + 0xa2000000;  /* 0x100ec8e84 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x32000000;  /* 0x100ec8e90 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x132ec9000;  /* 0x100ec8eb4 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x132ec9000;  /* 0x100ec8eb4 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0;  /* 0x100ec8eb8 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0;  /* 0x100ec8eb8 */
    /* 0x100ec8ed0: pacda x11, x10 */
    *(uint64_t *)(frame + 0xc1ffff10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ec8ed4 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0xc2000000;  /* 0x100ec8edc */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x100ec926c;  /* 0x100ec8eec */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101933398;  /* 0x100ec8eec */
    *(uint64_t *)(frame + 0xc1ffff38) = frame + 0xc1ffff78;  /* 0x100ec8ef0 */
    uint64_t t_8ef8 = (uint64_t)_objc_retain(a0);  /* 0x100ec8ef8 */
    uint64_t t_8f08 = (uint64_t)_objc_retainBlock(frame + 0x0, 0x8, a2);  /* 0x100ec8f08 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ec8f14 */
    *(uint64_t *)(frame + 0xc1ffff80) = frame + 0x0;  /* 0x100ec8f2c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x20000000;  /* 0x100ec8f38 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0;  /* 0x100ec8f3c */
    *(uint64_t *)(frame + 0xc1ffff48) = 0;  /* 0x100ec8f44 */
    *(uint64_t *)(frame + 0xc1ffff50) = frame + 0xa2000000;  /* 0x100ec8f44 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x32000000;  /* 0x100ec8f54 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x132ec9000;  /* 0x100ec8f94 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x132ec9000;  /* 0x100ec8f94 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0;  /* 0x100ec8f98 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0;  /* 0x100ec8f98 */
    /* 0x100ec8fb0: pacda x11, x9 */
    *(uint64_t *)(frame + 0xc1ffff10) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ec8fb4 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0xc2000000;  /* 0x100ec8fbc */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x100ec926c;  /* 0x100ec8fcc */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101933398;  /* 0x100ec8fcc */
    *(uint64_t *)(frame + 0xc1ffff38) = frame + 0x0;  /* 0x100ec8fd0 */
    uint64_t t_8fd8 = (uint64_t)_objc_retain(a0);  /* 0x100ec8fd8 */
    uint64_t t_8fe8 = (uint64_t)_objc_retainBlock(frame + 0x0, 0x8, a2);  /* 0x100ec8fe8 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ec8ffc */
    *(uint64_t *)(frame + 0xc1fffec4) = ((0x578d0300 / 0x711d50bc) - 0x79bc35b2 - 0xec8b41ce + 0x79bc35b2 == 0xd3410000 ? 1 : 0);  /* 0x100ec9000 */
    if (((0x578d0300 / 0x711d50bc) - 0x79bc35b2 - 0xec8b41ce + 0x79bc35b2 == 0xd3410000 ) goto L_100ec8f18;  /* 0x100ec9018 */
    goto L_100ec89e4;  /* 0x100ec9018 */
    /* 0x100ec9040: umull x10, w10, w11 */
    uint64_t v10_9048 = (0xf5e1d869 & ~ 0xdc6ca0c) | (0xdc6ca0c & ~ 0xf5e1d869) >> 0xc2000000 | (dispatch_table_101e545d8[((0x578d0300 / 0x711d50bc) - 0x79bc35b2 - 0xec8b41ce + 0x79bc35b2 == 0xd3410000 ? 1 : 0)]);  /* 0x100ec9048 */
    *(uint64_t *)(frame + 0xc1fffdf4) = ((v10_9048 | ~ 0x100ec926c) & ~ (v10_9048 & ~ 0x100ec926c) < 0x42b90000 ? 1 : 0);  /* 0x100ec907c */
    if (((v10_9048 | ~ 0x100ec926c) & ~ (v10_9048 & ~ 0x100ec926c) < 0x42b90000 ) goto L_100ec901c;  /* 0x100ec908c */
    goto L_100ec9090;  /* 0x100ec908c */
    *(uint64_t *)(frame + 0xc1fffde4) = (*(uint8_t *)(frame + 0x18)) csinc 0;  /* 0x100ec9090 */
    goto *(dispatch_101e54688[(*(uint8_t *)(frame + 0x18)) csinc 0]);  /* table 101e54688, 64 entries; first: 0x100ec90a4, 0x100ec90c0, 0x100ec9210, 0x100ec9218, 0x100ec9210, 0x100ec91fc ... */  /* 0x100ec90a0 */
    uint64_t t_90ac = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(frame + 0xa2000028), 0x8, a2);  /* 0x100ec90ac */
    *(uint64_t *)(t_8d20) = t_90ac;  /* 0x100ec90b0 */
L_100ec90c0:;
    _objc_release(t_8fe8);  /* 0x100ec90c4 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff30));  /* 0x100ec90cc */
    uint64_t t_90d8 = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x100ec90d8 */
    _objc_release(0);  /* 0x100ec90e0 */
    uint64_t t_90ec = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x100ec90ec */
    _objc_release(a0);  /* 0x100ec90f4 */
    return (*(uint8_t *)(frame + 0x18)) & 0xc2000000;  /* 0x100ec9118 */
    *(uint64_t *)((*(uint8_t *)(frame + 0x18)) & 0xc2000000 + 0x28) = *(uint64_t *)(0xc2000000 + 0x28);  /* 0x100ec9120 */
    *(uint64_t *)(0xc2000000 + 0x28) = 0;  /* 0x100ec9124 */
    return (*(uint8_t *)(frame + 0x18)) & 0xc2000000;  /* 0x100ec9128 */
}

// ---- 0x100ec912c..0x100ec926c (80 insns) ----
uint64_t sub_100ec912c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v8_9260;
L_100ec912c:;
    *(uint64_t *)(frame + 0x24) = 0x101e54698;  /* 0x100ec9160 */
    *(uint64_t *)(frame + 0x20) = ((0xe15109d8 & ~ 0xd6d805e6) | 0x16880426 - 0x8258b612 + 0x15bcf29cb < 0x74a21dc1 ? 1 : 0);  /* 0x100ec91cc */
    *(uint64_t *)(frame + 0x14) = 0x101e546a8;  /* 0x100ec91dc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ec91e8 */
    *(uint64_t *)(frame + 0x0) = 0x1d;  /* 0x100ec91f0 */
    if (((0xe15109d8 & ~ 0xd6d805e6) | 0x16880426 - 0x8258b612 + 0x15bcf29cb < 0x74a21dc1 ) goto L_100ec9218;  /* 0x100ec91f8 */
    goto L_100ec9210;  /* 0x100ec91f8 */
    return a0;  /* 0x100ec920c */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100ec9214 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100ec9254 */
    *(uint64_t *)(frame + 0x70) = ((0x5c0c98b5 | ~ (0x2b82ebdea5e1a1a0 | ~ 0xe16ece36)) > 0x340f1892 ? 1 : 0);  /* 0x100ec9258 */
    uint64_t v8_9260 = *(uint64_t *)((*(uint64_t *)(frame + 0x74)) + ((0x5c0c98b5 | ~ (0x2b82ebdea5e1a1a0 | ~ 0xe16ece36)) > 0x340f1892 ? 1 : 0));  /* 0x100ec9260 */
    goto *(v8_9260);  /* unresolved indirect jump */  /* 0x100ec9268 */
}

// ---- 0x100ec926c..0x100ec9430 (113 insns) ----
uint64_t sub_100ec926c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_9348;
    uint64_t t_93e0;
L_100ec926c:;
    *(uint64_t *)(frame + 0x38) = 0x101e546b8;  /* 0x100ec92a8 */
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x100ec92f0 */
    *(uint64_t *)(frame + 0x28) = 0x101e546c8;  /* 0x100ec9300 */
    *(uint64_t *)(frame + 0x18) = 0x101e32e80;  /* 0x100ec930c */
    *(uint64_t *)(frame + 0x14) = 0x20;  /* 0x100ec9314 */
    goto L_100ec9368;  /* dispatch[1] */  /* 0x100ec931c */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100ec933c */
    uint64_t t_9348 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x0, frame + 0x0, a4, a5);  /* 0x100ec9348 */
    _objc_storeStrong(x20, x0);  /* 0x100ec9358 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t_9348;  /* 0x100ec9364 */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100ec93d4 */
    uint64_t t_93e0 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x0, frame + 0x0, a4, a5);  /* 0x100ec93e0 */
    _objc_storeStrong(x20, x0);  /* 0x100ec93f0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t_93e0;  /* 0x100ec93fc */
    *(uint64_t *)(frame + 0x24) = 0x1;  /* 0x100ec9400 */
    goto L_100ec9414;  /* dispatch[1] */  /* 0x100ec9410 */
    return 0;  /* 0x100ec942c */
}

// ---- 0x100ec9430..0x100ecfe28 (6782 insns) ----
uint64_t sub_100ec9430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xfb0];
    uint64_t r_a234;
    uint64_t r_a478;
    uint64_t r_a6a8;
    uint64_t r_a8c4;
    uint64_t r_a9c0;
    uint64_t r_b078;
    uint64_t r_bb28;
    uint64_t r_bfdc;
    uint64_t r_f5fc;
    uint64_t r_f9ec;
    uint64_t t_a120;
    uint64_t t_a390;
    uint64_t t_a58c;
    uint64_t t_a790;
    uint64_t t_b53c;
    uint64_t t_b5d0;
    uint64_t t_b9fc;
    uint64_t t_ba48;
    uint64_t t_bc2c;
    uint64_t t_c2c0;
    uint64_t t_f71c;
    uint64_t t_f748;
    uint64_t v10_a1c0;
    uint64_t v10_a714;
    uint64_t v10_aa2c;
    uint64_t v10_aa38;
    uint64_t v10_b148;
    uint64_t v10_b37c;
    uint64_t v10_b3ec;
    uint64_t v10_b878;
    uint64_t v10_b8d0;
    uint64_t v10_bea0;
    uint64_t v10_c090;
    uint64_t v10_c170;
    uint64_t v10_c1a8;
    uint64_t v10_c77c;
    uint64_t v10_cac4;
    uint64_t v10_caf8;
    uint64_t v10_d148;
    uint64_t v10_dfdc;
    uint64_t v10_e008;
    uint64_t v10_e028;
    uint64_t v10_e040;
    uint64_t v10_e76c;
    uint64_t v10_f1b0;
    uint64_t v10_f1c4;
    uint64_t v10_f1f0;
    uint64_t v10_f200;
    uint64_t v10_f238;
    uint64_t v10_f254;
    uint64_t v10_f268;
    uint64_t v10_f278;
    uint64_t v10_f28c;
    uint64_t v10_f2a8;
    uint64_t v10_f2c0;
    uint64_t v10_f314;
    uint64_t v10_f7ac;
    uint64_t v10_fc10;
    uint64_t v10_fd80;
    uint64_t v10_fd8c;
    uint64_t v11_aeb8;
    uint64_t v11_b9c8;
    uint64_t v11_bda4;
    uint64_t v11_bdf0;
    uint64_t v11_c954;
    uint64_t v11_f694;
    uint64_t v11_fd20;
    uint64_t v11_fdf8;
    uint64_t v12_a708;
    uint64_t v12_aeb4;
    uint64_t v12_bde4;
    uint64_t v12_c770;
    uint64_t v12_c950;
    uint64_t v12_c97c;
    uint64_t v12_d588;
    uint64_t v12_d5b8;
    uint64_t v12_d5cc;
    uint64_t v12_d5e4;
    uint64_t v12_d64c;
    uint64_t v12_fb50;
    uint64_t v12_fb60;
    uint64_t v12_fbf8;
    uint64_t v12_fd3c;
    uint64_t v12_fde8;
    uint64_t v13_cdc8;
    uint64_t v13_d414;
    uint64_t v13_d440;
    uint64_t v13_d458;
    uint64_t v13_d470;
    uint64_t v13_d494;
    uint64_t v13_d4d0;
    uint64_t v13_d4ec;
    uint64_t v13_d510;
    uint64_t v13_d52c;
    uint64_t v13_d544;
    uint64_t v13_d55c;
    uint64_t v13_d578;
    uint64_t v13_e0f0;
    uint64_t v13_e114;
    uint64_t v13_e15c;
    uint64_t v13_e708;
    uint64_t v13_e734;
    uint64_t v13_f110;
    uint64_t v13_f14c;
    uint64_t v13_f170;
    uint64_t v13_f188;
    uint64_t v13_fdec;
    uint64_t v13_fdf4;
    uint64_t v14_ac80;
    uint64_t v14_bb14;
    uint64_t v14_bf14;
    uint64_t v14_c7e4;
    uint64_t v14_ccd4;
    uint64_t v14_f81c;
    uint64_t v14_f900;
    uint64_t v15_c898;
    uint64_t v15_e074;
    uint64_t v15_e0c8;
    uint64_t v15_f6e8;
    uint64_t v15_f70c;
    uint64_t v16_f9cc;
    uint64_t v20_a67c;
    uint64_t v23_fb04;
    uint64_t v8_a0c8;
    uint64_t v8_a188;
    uint64_t v8_a5f0;
    uint64_t v8_b5e8;
    uint64_t v8_bd2c;
    uint64_t v8_c418;
    uint64_t v8_ca24;
    uint64_t v8_cd40;
    uint64_t v8_cfb4;
    uint64_t v8_e174;
    uint64_t v8_e1b0;
    uint64_t v8_e1ec;
    uint64_t v8_e218;
    uint64_t v8_e230;
    uint64_t v8_e240;
    uint64_t v8_e25c;
    uint64_t v8_e278;
    uint64_t v8_e288;
    uint64_t v8_e2a8;
    uint64_t v8_e2d0;
    uint64_t v8_e304;
    uint64_t v8_e330;
    uint64_t v8_e574;
    uint64_t v8_e588;
    uint64_t v8_f35c;
    uint64_t v8_f370;
    uint64_t v8_f388;
    uint64_t v8_f3a4;
    uint64_t v8_f3c0;
    uint64_t v8_f3f0;
    uint64_t v8_f414;
    uint64_t v8_f438;
    uint64_t v8_f44c;
    uint64_t v8_fca4;
    uint64_t v9_a27c;
    uint64_t v9_a3fc;
    uint64_t v9_a7e8;
    uint64_t v9_ad2c;
    uint64_t v9_b26c;
    uint64_t v9_b330;
    uint64_t v9_bbec;
    uint64_t v9_c66c;
    uint64_t v9_c6e4;
    uint64_t v9_e5b8;
    uint64_t v9_e5d4;
    uint64_t v9_e61c;
    uint64_t v9_e63c;
    uint64_t v9_e65c;
    uint64_t v9_e684;
    uint64_t v9_e6a0;
    uint64_t v9_e6dc;
L_100ec9430:;
    *(uint64_t *)(frame + 0x58) = a3;  /* 0x100ec9458 */
    *(uint64_t *)(frame + 0x48) = a2;  /* 0x100ec945c */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x100ec9460 */
    *(uint64_t *)(frame + 0x68) = a0;  /* 0x100ec9464 */
    *(uint64_t *)(frame + 0xf90) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ec9474 */
    *(uint64_t *)(frame + 0xf88) = 0x101e546d8;  /* 0x100ec9484 */
    *(uint64_t *)(frame + 0xf84) = ((0x5eaa4347 | ~ 0x89ae1d5f76 + 0x89ae1d5f76) != 0xa3c6e6e2 ? 1 : 0);  /* 0x100ec94ec */
    *(uint64_t *)(frame + 0xf78) = 0x101e546e8;  /* 0x100ec9500 */
    *(uint64_t *)(frame + 0xf68) = 0x101e546f8;  /* 0x100ec9504 */
    *(uint64_t *)(frame + 0xf58) = 0x101e54708;  /* 0x100ec9518 */
    *(uint64_t *)(frame + 0xf48) = 0x101e54718;  /* 0x100ec951c */
    *(uint64_t *)(frame + 0xf38) = 0x101e32e80;  /* 0x100ec9528 */
    *(uint64_t *)(frame + 0xf34) = 0x28;  /* 0x100ec9530 */
    *(uint64_t *)(frame + 0xf28) = 0x101e54728;  /* 0x100ec953c */
    *(uint64_t *)(frame + 0xf18) = 0x101e54738;  /* 0x100ec9548 */
    *(uint64_t *)(frame + 0xf08) = 0x101e54748;  /* 0x100ec9554 */
    *(uint64_t *)(frame + 0xef8) = 0x101e54758;  /* 0x100ec9560 */
    *(uint64_t *)(frame + 0xee8) = 0x101e54768;  /* 0x100ec956c */
    *(uint64_t *)(frame + 0xed8) = 0x101e54778;  /* 0x100ec9578 */
    *(uint64_t *)(frame + 0xec8) = 0x101e54788;  /* 0x100ec9584 */
    *(uint64_t *)(frame + 0xeb8) = 0x101e54798;  /* 0x100ec9590 */
    *(uint64_t *)(frame + 0xea8) = 0x101e547a8;  /* 0x100ec959c */
    *(uint64_t *)(frame + 0xe98) = 0x101e547b8;  /* 0x100ec95a8 */
    *(uint64_t *)(frame + 0xe88) = 0x101e547c8;  /* 0x100ec95b4 */
    *(uint64_t *)(frame + 0xe78) = 0x101e547d8;  /* 0x100ec95c0 */
    *(uint64_t *)(frame + 0xe68) = 0x101e547e8;  /* 0x100ec95cc */
    *(uint64_t *)(frame + 0xe58) = 0x101e547f8;  /* 0x100ec95d8 */
    *(uint64_t *)(frame + 0xe48) = 0x101e54808;  /* 0x100ec95e4 */
    *(uint64_t *)(frame + 0xe38) = 0x101e54818;  /* 0x100ec95f0 */
    *(uint64_t *)(frame + 0xe28) = 0x101e54828;  /* 0x100ec95fc */
    *(uint64_t *)(frame + 0xe18) = 0x101e54838;  /* 0x100ec9608 */
    *(uint64_t *)(frame + 0xe08) = 0x101e54848;  /* 0x100ec9614 */
    *(uint64_t *)(frame + 0xdf8) = 0x101e54858;  /* 0x100ec9620 */
    *(uint64_t *)(frame + 0xde8) = 0x101e54868;  /* 0x100ec962c */
    *(uint64_t *)(frame + 0xdd8) = 0x101e54878;  /* 0x100ec9638 */
    *(uint64_t *)(frame + 0xdc8) = 0x101e54888;  /* 0x100ec9644 */
    *(uint64_t *)(frame + 0xdb8) = 0x101e54898;  /* 0x100ec9650 */
    *(uint64_t *)(frame + 0xda8) = 0x101e548a8;  /* 0x100ec965c */
    *(uint64_t *)(frame + 0xd98) = 0x101e548b8;  /* 0x100ec9668 */
    *(uint64_t *)(frame + 0xd88) = 0x101e548c8;  /* 0x100ec9674 */
    *(uint64_t *)(frame + 0xd78) = 0x101e548d8;  /* 0x100ec9680 */
    *(uint64_t *)(frame + 0xd68) = 0x101e548e8;  /* 0x100ec968c */
    *(uint64_t *)(frame + 0xd58) = 0x101e548f8;  /* 0x100ec9698 */
    *(uint64_t *)(frame + 0xd48) = 0x101e54908;  /* 0x100ec96a4 */
    *(uint64_t *)(frame + 0xd38) = 0x101e32e80;  /* 0x100ec96a8 */
    *(uint64_t *)(frame + 0xd34) = 0xf0;  /* 0x100ec96b0 */
    *(uint64_t *)(frame + 0xd28) = 0x101e32e80;  /* 0x100ec96b4 */
    *(uint64_t *)(frame + 0xd24) = 0xf1;  /* 0x100ec96bc */
    *(uint64_t *)(frame + 0xd18) = 0x101e54918;  /* 0x100ec96c8 */
    *(uint64_t *)(frame + 0xd08) = 0x101e32e80;  /* 0x100ec96cc */
    *(uint64_t *)(frame + 0xd04) = 0x51;  /* 0x100ec96d4 */
    *(uint64_t *)(frame + 0xcf8) = 0x101e32e80;  /* 0x100ec96dc */
    *(uint64_t *)(frame + 0xcf4) = 0x51;  /* 0x100ec96e0 */
    *(uint64_t *)(frame + 0xce8) = 0x101e54928;  /* 0x100ec96f4 */
    *(uint64_t *)(frame + 0xcd8) = 0x101e54938;  /* 0x100ec96f8 */
    *(uint64_t *)(frame + 0xcc8) = 0x101e54948;  /* 0x100ec970c */
    *(uint64_t *)(frame + 0xcb8) = 0x101e54958;  /* 0x100ec9710 */
    *(uint64_t *)(frame + 0xca8) = 0x101e54968;  /* 0x100ec9724 */
    *(uint64_t *)(frame + 0xc98) = 0x101e54978;  /* 0x100ec9728 */
    *(uint64_t *)(frame + 0xc88) = 0x101e54988;  /* 0x100ec973c */
    *(uint64_t *)(frame + 0xc78) = 0x101e54998;  /* 0x100ec9740 */
    *(uint64_t *)(frame + 0xc68) = 0x101e32e80;  /* 0x100ec9744 */
    *(uint64_t *)(frame + 0xc64) = 0xf0;  /* 0x100ec9748 */
    *(uint64_t *)(frame + 0xc58) = 0x101e549a8;  /* 0x100ec9754 */
    *(uint64_t *)(frame + 0xc48) = 0x101e549b8;  /* 0x100ec9760 */
    *(uint64_t *)(frame + 0xc38) = 0x101e549c8;  /* 0x100ec976c */
    *(uint64_t *)(frame + 0xc28) = 0x101e549d8;  /* 0x100ec9778 */
    *(uint64_t *)(frame + 0xc18) = 0x101e549e8;  /* 0x100ec9784 */
    *(uint64_t *)(frame + 0xc08) = 0x101e549f8;  /* 0x100ec9790 */
    *(uint64_t *)(frame + 0xbf8) = 0x101e54a08;  /* 0x100ec979c */
    *(uint64_t *)(frame + 0xbe8) = 0x101e54a18;  /* 0x100ec97a8 */
    *(uint64_t *)(frame + 0xbd8) = 0x101e54a28;  /* 0x100ec97b4 */
    *(uint64_t *)(frame + 0xbc8) = 0x101e54a38;  /* 0x100ec97c0 */
    *(uint64_t *)(frame + 0xbb8) = 0x101e32e80;  /* 0x100ec97c4 */
    *(uint64_t *)(frame + 0xbb4) = 0xf0;  /* 0x100ec97c8 */
    *(uint64_t *)(frame + 0xba8) = 0x101e54a48;  /* 0x100ec97d4 */
    *(uint64_t *)(frame + 0xb98) = 0x101e54a58;  /* 0x100ec97e0 */
    *(uint64_t *)(frame + 0xb88) = 0x101e54a68;  /* 0x100ec97ec */
    *(uint64_t *)(frame + 0xb78) = 0x101e54a78;  /* 0x100ec97f8 */
    *(uint64_t *)(frame + 0xb68) = 0x101e54a88;  /* 0x100ec9804 */
    *(uint64_t *)(frame + 0xb58) = 0x101e54a98;  /* 0x100ec9810 */
    *(uint64_t *)(frame + 0xb48) = 0x101e54aa8;  /* 0x100ec981c */
    *(uint64_t *)(frame + 0xb38) = 0x101e54ab8;  /* 0x100ec9828 */
    *(uint64_t *)(frame + 0xb28) = 0x101e54ac8;  /* 0x100ec9834 */
    *(uint64_t *)(frame + 0xb18) = 0x101e54ad8;  /* 0x100ec9840 */
    *(uint64_t *)(frame + 0xb08) = 0x101e54ae8;  /* 0x100ec984c */
    *(uint64_t *)(frame + 0xaf8) = 0x101e54af8;  /* 0x100ec9858 */
    *(uint64_t *)(frame + 0xae8) = 0x101e54b08;  /* 0x100ec9864 */
    *(uint64_t *)(frame + 0xad8) = 0x101e54b18;  /* 0x100ec9870 */
    *(uint64_t *)(frame + 0xac8) = 0x101e54b28;  /* 0x100ec987c */
    *(uint64_t *)(frame + 0xab8) = 0x101e54b38;  /* 0x100ec9888 */
    *(uint64_t *)(frame + 0xaa8) = 0x101e54b48;  /* 0x100ec9894 */
    *(uint64_t *)(frame + 0xa98) = 0x101e54b58;  /* 0x100ec98a0 */
    *(uint64_t *)(frame + 0xa88) = 0x101e54b68;  /* 0x100ec98ac */
    *(uint64_t *)(frame + 0xa78) = 0x101e54b78;  /* 0x100ec98b8 */
    *(uint64_t *)(frame + 0xa68) = 0x101e54b88;  /* 0x100ec98c4 */
    *(uint64_t *)(frame + 0xa58) = 0x101e54b98;  /* 0x100ec98d0 */
    *(uint64_t *)(frame + 0xa48) = 0x101e54ba8;  /* 0x100ec98dc */
    *(uint64_t *)(frame + 0xa38) = 0x101e54bb8;  /* 0x100ec98e8 */
    *(uint64_t *)(frame + 0xa28) = 0x101e54bc8;  /* 0x100ec98f4 */
    *(uint64_t *)(frame + 0xa18) = 0x101e54bd8;  /* 0x100ec9900 */
    *(uint64_t *)(frame + 0xa08) = 0x101e54be8;  /* 0x100ec990c */
    *(uint64_t *)(frame + 0x9f8) = 0x101e54bf8;  /* 0x100ec9918 */
    *(uint64_t *)(frame + 0x9e8) = 0x101e54c08;  /* 0x100ec9924 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e54c18;  /* 0x100ec9930 */
    *(uint64_t *)(frame + 0x9c8) = 0x101e54c28;  /* 0x100ec993c */
    *(uint64_t *)(frame + 0x9b8) = 0x101e54c38;  /* 0x100ec9948 */
    *(uint64_t *)(frame + 0x9a8) = 0x101e54c48;  /* 0x100ec9954 */
    *(uint64_t *)(frame + 0x998) = 0x101e54c58;  /* 0x100ec9960 */
    *(uint64_t *)(frame + 0x988) = 0x101e54c68;  /* 0x100ec996c */
    *(uint64_t *)(frame + 0x978) = 0x101e54c78;  /* 0x100ec9978 */
    *(uint64_t *)(frame + 0x968) = 0x101e54c88;  /* 0x100ec9984 */
    *(uint64_t *)(frame + 0x958) = 0x101e54c98;  /* 0x100ec9990 */
    *(uint64_t *)(frame + 0x948) = 0x101e54ca8;  /* 0x100ec999c */
    *(uint64_t *)(frame + 0x938) = 0x101e54cb8;  /* 0x100ec99a8 */
    *(uint64_t *)(frame + 0x928) = 0x101e54cc8;  /* 0x100ec99b4 */
    *(uint64_t *)(frame + 0x918) = 0x101e54cd8;  /* 0x100ec99c0 */
    *(uint64_t *)(frame + 0x908) = 0x101e32e80;  /* 0x100ec99c4 */
    *(uint64_t *)(frame + 0x904) = 0xa4;  /* 0x100ec99cc */
    *(uint64_t *)(frame + 0x8f8) = 0x101e32e80;  /* 0x100ec99d0 */
    *(uint64_t *)(frame + 0x8f4) = 0xf1;  /* 0x100ec99d4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101e32e80;  /* 0x100ec99d8 */
    *(uint64_t *)(frame + 0x8e4) = 0xf1;  /* 0x100ec99dc */
    *(uint64_t *)(frame + 0x8d8) = 0x101e32e80;  /* 0x100ec99e0 */
    *(uint64_t *)(frame + 0x8d4) = 0xf1;  /* 0x100ec99e4 */
    *(uint64_t *)(frame + 0x8c8) = 0x101e32e80;  /* 0x100ec99e8 */
    *(uint64_t *)(frame + 0x8c4) = 0xed;  /* 0x100ec99f0 */
    *(uint64_t *)(frame + 0x8b8) = 0x101e32e80;  /* 0x100ec99f4 */
    *(uint64_t *)(frame + 0x8b4) = 0xb4;  /* 0x100ec99fc */
    *(uint64_t *)(frame + 0x8a8) = 0x101e32e80;  /* 0x100ec9a00 */
    *(uint64_t *)(frame + 0x8a4) = 0xb4;  /* 0x100ec9a04 */
    *(uint64_t *)(frame + 0x898) = 0x101e32e80;  /* 0x100ec9a08 */
    *(uint64_t *)(frame + 0x894) = 0xb4;  /* 0x100ec9a0c */
    *(uint64_t *)(frame + 0x888) = 0x101e32e80;  /* 0x100ec9a10 */
    *(uint64_t *)(frame + 0x884) = 0xb4;  /* 0x100ec9a14 */
    *(uint64_t *)(frame + 0x878) = 0x101e32e80;  /* 0x100ec9a18 */
    *(uint64_t *)(frame + 0x874) = 0xb1;  /* 0x100ec9a20 */
    *(uint64_t *)(frame + 0x868) = 0x101e54ce8;  /* 0x100ec9a2c */
    *(uint64_t *)(frame + 0x858) = 0x101e54cf8;  /* 0x100ec9a38 */
    *(uint64_t *)(frame + 0x848) = 0x101e54d08;  /* 0x100ec9a44 */
    *(uint64_t *)(frame + 0x838) = 0x101e54d18;  /* 0x100ec9a50 */
    *(uint64_t *)(frame + 0x828) = 0x101e54d28;  /* 0x100ec9a5c */
    *(uint64_t *)(frame + 0x818) = 0x101e54d38;  /* 0x100ec9a68 */
    *(uint64_t *)(frame + 0x808) = 0x101e54d48;  /* 0x100ec9a74 */
    *(uint64_t *)(frame + 0x7f8) = 0x101e32e80;  /* 0x100ec9a78 */
    *(uint64_t *)(frame + 0x7f4) = 0xb1;  /* 0x100ec9a7c */
    *(uint64_t *)(frame + 0x7e8) = 0x101e32e80;  /* 0x100ec9a80 */
    *(uint64_t *)(frame + 0x7e4) = 0xb4;  /* 0x100ec9a84 */
    *(uint64_t *)(frame + 0x7d8) = 0x101e54d58;  /* 0x100ec9a90 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e54d68;  /* 0x100ec9a9c */
    *(uint64_t *)(frame + 0x7b8) = 0x101e32e80;  /* 0x100ec9aa0 */
    *(uint64_t *)(frame + 0x7b4) = 0xb7;  /* 0x100ec9aa8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101e54d78;  /* 0x100ec9ab4 */
    *(uint64_t *)(frame + 0x798) = 0x101e54d88;  /* 0x100ec9ac0 */
    *(uint64_t *)(frame + 0x788) = 0x101e32e80;  /* 0x100ec9ac4 */
    *(uint64_t *)(frame + 0x784) = 0xed;  /* 0x100ec9ac8 */
    *(uint64_t *)(frame + 0x778) = 0x101e54d98;  /* 0x100ec9ad4 */
    *(uint64_t *)(frame + 0x768) = 0x101e54da8;  /* 0x100ec9ae0 */
    *(uint64_t *)(frame + 0x758) = 0x101e54db8;  /* 0x100ec9aec */
    *(uint64_t *)(frame + 0x748) = 0x101e54dc8;  /* 0x100ec9af8 */
    *(uint64_t *)(frame + 0x738) = 0x101e54dd8;  /* 0x100ec9b04 */
    *(uint64_t *)(frame + 0x728) = 0x101e54de8;  /* 0x100ec9b10 */
    *(uint64_t *)(frame + 0x718) = 0x101e54df8;  /* 0x100ec9b1c */
    *(uint64_t *)(frame + 0x708) = 0x101e54e08;  /* 0x100ec9b28 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e54e18;  /* 0x100ec9b34 */
    *(uint64_t *)(frame + 0x6e8) = 0x101e54e28;  /* 0x100ec9b40 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e32e80;  /* 0x100ec9b44 */
    *(uint64_t *)(frame + 0x6d4) = 0xc5;  /* 0x100ec9b4c */
    *(uint64_t *)(frame + 0x6c8) = 0x101e32e80;  /* 0x100ec9b50 */
    *(uint64_t *)(frame + 0x6c4) = 0xed;  /* 0x100ec9b5c */
    *(uint64_t *)(frame + 0x6b8) = 0x101e54e38;  /* 0x100ec9b60 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e54e48;  /* 0x100ec9b74 */
    *(uint64_t *)(frame + 0x698) = 0x101e54e58;  /* 0x100ec9b78 */
    *(uint64_t *)(frame + 0x688) = 0x101e54e68;  /* 0x100ec9b8c */
    *(uint64_t *)(frame + 0x678) = 0x101e54e78;  /* 0x100ec9b90 */
    *(uint64_t *)(frame + 0x668) = 0x101e54e88;  /* 0x100ec9ba4 */
    *(uint64_t *)(frame + 0x658) = 0x101e54e98;  /* 0x100ec9ba8 */
    *(uint64_t *)(frame + 0x648) = 0x101e32e80;  /* 0x100ec9bac */
    *(uint64_t *)(frame + 0x644) = 0xcf;  /* 0x100ec9bb4 */
    *(uint64_t *)(frame + 0x638) = 0x101e32e80;  /* 0x100ec9bb8 */
    *(uint64_t *)(frame + 0x634) = 0xed;  /* 0x100ec9bbc */
    *(uint64_t *)(frame + 0x628) = 0x101e54ea8;  /* 0x100ec9bc8 */
    *(uint64_t *)(frame + 0x618) = 0x101e54eb8;  /* 0x100ec9bd4 */
    *(uint64_t *)(frame + 0x608) = 0x101e54ec8;  /* 0x100ec9be0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e54ed8;  /* 0x100ec9bec */
    *(uint64_t *)(frame + 0x5e8) = 0x101e54ee8;  /* 0x100ec9bf8 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e54ef8;  /* 0x100ec9c04 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e54f08;  /* 0x100ec9c10 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e32e80;  /* 0x100ec9c14 */
    *(uint64_t *)(frame + 0x5b4) = 0xd9;  /* 0x100ec9c1c */
    *(uint64_t *)(frame + 0x5a8) = 0x101e32e80;  /* 0x100ec9c20 */
    *(uint64_t *)(frame + 0x5a4) = 0xed;  /* 0x100ec9c24 */
    *(uint64_t *)(frame + 0x598) = 0x101e54f18;  /* 0x100ec9c30 */
    *(uint64_t *)(frame + 0x588) = 0x101e54f28;  /* 0x100ec9c3c */
    *(uint64_t *)(frame + 0x578) = 0x101e54f38;  /* 0x100ec9c48 */
    *(uint64_t *)(frame + 0x568) = 0x101e54f48;  /* 0x100ec9c54 */
    *(uint64_t *)(frame + 0x558) = 0x101e54f58;  /* 0x100ec9c60 */
    *(uint64_t *)(frame + 0x548) = 0x101e54f68;  /* 0x100ec9c6c */
    *(uint64_t *)(frame + 0x538) = 0x101e54f78;  /* 0x100ec9c78 */
    *(uint64_t *)(frame + 0x528) = 0x101e54f88;  /* 0x100ec9c84 */
    *(uint64_t *)(frame + 0x518) = 0x101e54f98;  /* 0x100ec9c90 */
    *(uint64_t *)(frame + 0x508) = 0x101e54fa8;  /* 0x100ec9c9c */
    *(uint64_t *)(frame + 0x4f8) = 0x101e32e80;  /* 0x100ec9ca0 */
    *(uint64_t *)(frame + 0x4f4) = 0xe6;  /* 0x100ec9ca8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e54fb8;  /* 0x100ec9cb4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e54fc8;  /* 0x100ec9cc0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e54fd8;  /* 0x100ec9ccc */
    *(uint64_t *)(frame + 0x4b8) = 0x101e54fe8;  /* 0x100ec9cd8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e54ff8;  /* 0x100ec9ce4 */
    *(uint64_t *)(frame + 0x498) = 0x101e32e80;  /* 0x100ec9ce8 */
    *(uint64_t *)(frame + 0x494) = 0xec;  /* 0x100ec9cf0 */
    *(uint64_t *)(frame + 0x488) = 0x101e32e80;  /* 0x100ec9cf4 */
    *(uint64_t *)(frame + 0x484) = 0xf0;  /* 0x100ec9cf8 */
    *(uint64_t *)(frame + 0x478) = 0x101e55008;  /* 0x100ec9d0c */
    *(uint64_t *)(frame + 0x468) = 0x101e55018;  /* 0x100ec9d10 */
    *(uint64_t *)(frame + 0x458) = 0x101e32e80;  /* 0x100ec9d14 */
    *(uint64_t *)(frame + 0x454) = 0xf1;  /* 0x100ec9d18 */
    *(uint64_t *)(frame + 0x448) = 0x101e55028;  /* 0x100ec9d24 */
    *(uint64_t *)(frame + 0x438) = 0x101e55038;  /* 0x100ec9d30 */
    *(uint64_t *)(frame + 0x428) = 0x101e32e80;  /* 0x100ec9d34 */
    *(uint64_t *)(frame + 0x424) = 0x23;  /* 0x100ec9d3c */
    *(uint64_t *)(frame + 0x418) = 0x101e32e80;  /* 0x100ec9d40 */
    *(uint64_t *)(frame + 0x414) = 0x26;  /* 0x100ec9d48 */
    *(uint64_t *)(frame + 0x408) = 0x101e32e80;  /* 0x100ec9d4c */
    *(uint64_t *)(frame + 0x404) = 0x29;  /* 0x100ec9d54 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e32e80;  /* 0x100ec9d58 */
    *(uint64_t *)(frame + 0x3f4) = 0x2d;  /* 0x100ec9d60 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e32e80;  /* 0x100ec9d64 */
    *(uint64_t *)(frame + 0x3e4) = 0x31;  /* 0x100ec9d6c */
    *(uint64_t *)(frame + 0x3d8) = 0x101e32e80;  /* 0x100ec9d70 */
    *(uint64_t *)(frame + 0x3d4) = 0x34;  /* 0x100ec9d78 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e32e80;  /* 0x100ec9d7c */
    *(uint64_t *)(frame + 0x3c4) = 0x37;  /* 0x100ec9d84 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e32e80;  /* 0x100ec9d88 */
    *(uint64_t *)(frame + 0x3b4) = 0x3a;  /* 0x100ec9d90 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e32e80;  /* 0x100ec9d94 */
    *(uint64_t *)(frame + 0x3a4) = 0x3d;  /* 0x100ec9d9c */
    *(uint64_t *)(frame + 0x398) = 0x101e32e80;  /* 0x100ec9da0 */
    *(uint64_t *)(frame + 0x394) = 0x40;  /* 0x100ec9da8 */
    *(uint64_t *)(frame + 0x388) = 0x101e32e80;  /* 0x100ec9dac */
    *(uint64_t *)(frame + 0x384) = 0x43;  /* 0x100ec9db4 */
    *(uint64_t *)(frame + 0x378) = 0x101e32e80;  /* 0x100ec9db8 */
    *(uint64_t *)(frame + 0x374) = 0x47;  /* 0x100ec9dc0 */
    *(uint64_t *)(frame + 0x368) = 0x101e32e80;  /* 0x100ec9dc4 */
    *(uint64_t *)(frame + 0x364) = 0x4a;  /* 0x100ec9dcc */
    *(uint64_t *)(frame + 0x358) = 0x101e32e80;  /* 0x100ec9dd0 */
    *(uint64_t *)(frame + 0x354) = 0x52;  /* 0x100ec9dd8 */
    *(uint64_t *)(frame + 0x348) = 0x101e32e80;  /* 0x100ec9ddc */
    *(uint64_t *)(frame + 0x344) = 0x55;  /* 0x100ec9de4 */
    *(uint64_t *)(frame + 0x338) = 0x101e32e80;  /* 0x100ec9de8 */
    *(uint64_t *)(frame + 0x334) = 0x58;  /* 0x100ec9df0 */
    *(uint64_t *)(frame + 0x328) = 0x101e32e80;  /* 0x100ec9df4 */
    *(uint64_t *)(frame + 0x324) = 0x5b;  /* 0x100ec9dfc */
    *(uint64_t *)(frame + 0x318) = 0x101e32e80;  /* 0x100ec9e00 */
    *(uint64_t *)(frame + 0x314) = 0x5e;  /* 0x100ec9e08 */
    *(uint64_t *)(frame + 0x308) = 0x101e32e80;  /* 0x100ec9e0c */
    *(uint64_t *)(frame + 0x304) = 0x61;  /* 0x100ec9e14 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e32e80;  /* 0x100ec9e18 */
    *(uint64_t *)(frame + 0x2f4) = 0x64;  /* 0x100ec9e20 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e32e80;  /* 0x100ec9e24 */
    *(uint64_t *)(frame + 0x2e4) = 0x67;  /* 0x100ec9e2c */
    *(uint64_t *)(frame + 0x2d8) = 0x101e32e80;  /* 0x100ec9e30 */
    *(uint64_t *)(frame + 0x2d4) = 0x6a;  /* 0x100ec9e38 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e32e80;  /* 0x100ec9e3c */
    *(uint64_t *)(frame + 0x2c4) = 0x6d;  /* 0x100ec9e44 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e32e80;  /* 0x100ec9e48 */
    *(uint64_t *)(frame + 0x2b4) = 0x70;  /* 0x100ec9e50 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e32e80;  /* 0x100ec9e54 */
    *(uint64_t *)(frame + 0x2a4) = 0x73;  /* 0x100ec9e5c */
    *(uint64_t *)(frame + 0x298) = 0x101e32e80;  /* 0x100ec9e60 */
    *(uint64_t *)(frame + 0x294) = 0x78;  /* 0x100ec9e68 */
    *(uint64_t *)(frame + 0x288) = 0x101e32e80;  /* 0x100ec9e6c */
    *(uint64_t *)(frame + 0x284) = 0x7b;  /* 0x100ec9e74 */
    *(uint64_t *)(frame + 0x278) = 0x101e32e80;  /* 0x100ec9e78 */
    *(uint64_t *)(frame + 0x274) = 0x7e;  /* 0x100ec9e80 */
    *(uint64_t *)(frame + 0x268) = 0x101e32e80;  /* 0x100ec9e84 */
    *(uint64_t *)(frame + 0x264) = 0x81;  /* 0x100ec9e8c */
    *(uint64_t *)(frame + 0x258) = 0x101e32e80;  /* 0x100ec9e90 */
    *(uint64_t *)(frame + 0x254) = 0x84;  /* 0x100ec9e98 */
    *(uint64_t *)(frame + 0x248) = 0x101e32e80;  /* 0x100ec9e9c */
    *(uint64_t *)(frame + 0x244) = 0x87;  /* 0x100ec9ea4 */
    *(uint64_t *)(frame + 0x238) = 0x101e32e80;  /* 0x100ec9ea8 */
    *(uint64_t *)(frame + 0x234) = 0x8a;  /* 0x100ec9eb0 */
    *(uint64_t *)(frame + 0x228) = 0x101e32e80;  /* 0x100ec9eb4 */
    *(uint64_t *)(frame + 0x224) = 0x8d;  /* 0x100ec9ebc */
    *(uint64_t *)(frame + 0x218) = 0x101e32e80;  /* 0x100ec9ec0 */
    *(uint64_t *)(frame + 0x214) = 0x91;  /* 0x100ec9ec8 */
    *(uint64_t *)(frame + 0x208) = 0x101e32e80;  /* 0x100ec9ecc */
    *(uint64_t *)(frame + 0x204) = 0x94;  /* 0x100ec9ed4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e32e80;  /* 0x100ec9ed8 */
    *(uint64_t *)(frame + 0x1f4) = 0x97;  /* 0x100ec9ee0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e32e80;  /* 0x100ec9ee4 */
    *(uint64_t *)(frame + 0x1e4) = 0x9a;  /* 0x100ec9eec */
    *(uint64_t *)(frame + 0x1d8) = 0x101e32e80;  /* 0x100ec9ef0 */
    *(uint64_t *)(frame + 0x1d4) = 0xa6;  /* 0x100ec9ef8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e32e80;  /* 0x100ec9efc */
    *(uint64_t *)(frame + 0x1c4) = 0xaa;  /* 0x100ec9f04 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e32e80;  /* 0x100ec9f08 */
    *(uint64_t *)(frame + 0x1b4) = 0xae;  /* 0x100ec9f10 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e32e80;  /* 0x100ec9f14 */
    *(uint64_t *)(frame + 0x1a4) = 0xb2;  /* 0x100ec9f1c */
    *(uint64_t *)(frame + 0x198) = 0x101e32e80;  /* 0x100ec9f20 */
    *(uint64_t *)(frame + 0x194) = 0xb5;  /* 0x100ec9f28 */
    *(uint64_t *)(frame + 0x188) = 0x101e32e80;  /* 0x100ec9f2c */
    *(uint64_t *)(frame + 0x184) = 0xb8;  /* 0x100ec9f34 */
    *(uint64_t *)(frame + 0x178) = 0x101e32e80;  /* 0x100ec9f38 */
    *(uint64_t *)(frame + 0x174) = 0xbb;  /* 0x100ec9f40 */
    *(uint64_t *)(frame + 0x168) = 0x101e32e80;  /* 0x100ec9f44 */
    *(uint64_t *)(frame + 0x164) = 0xbe;  /* 0x100ec9f4c */
    *(uint64_t *)(frame + 0x158) = 0x101e32e80;  /* 0x100ec9f50 */
    *(uint64_t *)(frame + 0x154) = 0xc2;  /* 0x100ec9f58 */
    *(uint64_t *)(frame + 0x148) = 0x101e32e80;  /* 0x100ec9f5c */
    *(uint64_t *)(frame + 0x144) = 0xc6;  /* 0x100ec9f64 */
    *(uint64_t *)(frame + 0x138) = 0x101e32e80;  /* 0x100ec9f68 */
    *(uint64_t *)(frame + 0x134) = 0xc9;  /* 0x100ec9f70 */
    *(uint64_t *)(frame + 0x128) = 0x101e32e80;  /* 0x100ec9f74 */
    *(uint64_t *)(frame + 0x124) = 0xcc;  /* 0x100ec9f7c */
    *(uint64_t *)(frame + 0x118) = 0x101e32e80;  /* 0x100ec9f80 */
    *(uint64_t *)(frame + 0x114) = 0xd0;  /* 0x100ec9f88 */
    *(uint64_t *)(frame + 0x108) = 0x101e32e80;  /* 0x100ec9f8c */
    *(uint64_t *)(frame + 0x104) = 0xd3;  /* 0x100ec9f94 */
    *(uint64_t *)(frame + 0xf8) = 0x101e32e80;  /* 0x100ec9f98 */
    *(uint64_t *)(frame + 0xf4) = 0xd6;  /* 0x100ec9fa0 */
    *(uint64_t *)(frame + 0xe8) = 0x101e32e80;  /* 0x100ec9fa4 */
    *(uint64_t *)(frame + 0xe4) = 0xda;  /* 0x100ec9fac */
    *(uint64_t *)(frame + 0xd8) = 0x101e32e80;  /* 0x100ec9fb0 */
    *(uint64_t *)(frame + 0xd4) = 0xdd;  /* 0x100ec9fb8 */
    *(uint64_t *)(frame + 0xc8) = 0x101e32e80;  /* 0x100ec9fbc */
    *(uint64_t *)(frame + 0xc4) = 0xe1;  /* 0x100ec9fc4 */
    *(uint64_t *)(frame + 0xb8) = 0x101e32e80;  /* 0x100ec9fc8 */
    *(uint64_t *)(frame + 0xb4) = 0xe4;  /* 0x100ec9fd0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e32e80;  /* 0x100ec9fd4 */
    *(uint64_t *)(frame + 0xa4) = 0xe7;  /* 0x100ec9fdc */
    *(uint64_t *)(frame + 0x98) = 0x101e32e80;  /* 0x100ec9fe0 */
    *(uint64_t *)(frame + 0x94) = 0xea;  /* 0x100ec9fe8 */
    *(uint64_t *)(frame + 0x88) = 0x101e32e80;  /* 0x100ec9ff4 */
    *(uint64_t *)(frame + 0x84) = 0xee;  /* 0x100ec9ffc */
    *(uint64_t *)(frame + 0x78) = 0x101e32e80;  /* 0x100eca000 */
    *(uint64_t *)(frame + 0x74) = 0xf2;  /* 0x100eca008 */
    if (((0x5eaa4347 | ~ 0x89ae1d5f76 + 0x89ae1d5f76) != 0xa3c6e6e2 ) goto L_100eca014;  /* 0x100eca010 */
    goto L_100eca030;  /* 0x100eca010 */
    *(uint64_t *)(frame + 0xf74) = 0x1;  /* 0x100eca01c */
    goto *(0x8008b26f00eca050);  /* unresolved indirect jump */  /* 0x100eca02c */
    *(uint64_t *)(frame + 0xf74) = 0x1;  /* 0x100eca03c */
    goto *(0x8008b26f00eca050);  /* unresolved indirect jump */  /* 0x100eca04c */
    *(uint64_t *)(frame + 0xf64) = ((*(uint32_t *)(0x1020823c4)) == 0x0 ? 1 : 0);  /* 0x100eca058 */
    if (((*(uint32_t *)(0x1020823c4)) == 0x0 ) goto L_100eca06c;  /* 0x100eca068 */
    goto L_100ecb478;  /* 0x100eca068 */
    /* 0x100eca0a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf54) = ((0x5109bf1 & ~ 0xda7823eb) - (0xda7823eb & ~ 0x5109bf1) madd 0x24cc4b4e >> 0x3c != 0x84e67773 ? 1 : 0);  /* 0x100eca0bc */
    uint64_t v8_a0c8 = dispatch_table_101e54708[((0x5109bf1 & ~ 0xda7823eb) - (0xda7823eb & ~ 0x5109bf1) madd 0x24cc4b4e >> 0x3c != 0x84e67773 ? 1 : 0)];  /* 0x100eca0c8 */
    goto *(v8_a0c8);  /* unresolved indirect jump */  /* 0x100eca118 */
    uint64_t t_a120 = sub_100eed1c8(a0, a1, a2, 0x101e25160, a4, a5);  /* 0x100eca120 */
    goto L_100ecb718;  /* 0x100eca124 */
L_100eca128:;
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x100eca130 */
    /* ldr x9, [x20 + 0x9b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100eca140 */
    uint64_t v8_a188 = (0xeef4d105 & ~ (0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8 - 0x4ec8e90b + 0xc717f0c8) | (0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8 - 0x4ec8e90b + 0xc717f0c8 & ~ 0xeef4d105;  /* 0x100eca188 */
    uint64_t v10_a1c0 = ((v8_a188 ^ 0x84820048) | ~ (0x52c3e4f5 / 0xb855c1f7) - 0xc717f0c8 - 0x4ec8e90b + 0xc717f0c8 | ~ 0x83fc74d | 0x6359f696 > 0x76822480 ? 1 : 0);  /* 0x100eca1c0 */
    *(uint64_t *)(frame + 0xa94) = v10_a1c0;  /* 0x100eca1cc */
    /* 0x100eca1fc: umull x14, w14, w10 */
    /* 0x100eca208: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa84) = 0x1;  /* 0x100eca218 */
    /* ldr x15, [x20 + 0x990] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100eca228 */
    id r_a234 = objc_msgSend(*(uint64_t *)(frame + 0x60), x27);  /* 0x100eca234 */
    uint64_t v9_a27c = (0xe416a3ef & ~ (0x47128828 | ~ (0x6f13892a | ~ 0xc79aeef9))) | (0x47128828 | ~ (0x6f13892a | ~ 0xc79aeef9)) & ~ 0xe416a3ef;  /* 0x100eca27c */
    *(uint64_t *)(frame + 0xa74) = ((v9_a27c ^ 0x84900208) | 0x134fbcf7 != 0x79f3f132 ? 1 : 0);  /* 0x100eca2a8 */
    /* ldr x10, [x20 + 0x980] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_a27c ^ 0x84900208) | 0x134fbcf7 != 0x79f3f132 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca2b8 */
    *(uint64_t *)(frame + 0xd74) = (r_a234 == 0x0 ? 1 : 0);  /* 0x100eca2c4 */
    /* ldr x9, [x20 + 0xc80] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_a234 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca2d4 */
    *(uint64_t *)(frame + 0xd14) = 0x0;  /* 0x100eca2e8 */
    /* ldr x9, [x20 + 0xc20] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100eca2f8 */
L_100eca2fc:;
    *(uint64_t *)(frame + 0xce4) = ((0xb53a05d48b63b74c & ~ 0x82324ead - 0x6a740ba894b5b12d) != 0x8c6bfa55 ? 1 : 0);  /* 0x100eca37c */
    /* ldr x12, [x20 + 0xbf0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb53a05d48b63b74c & ~ 0x82324ead - 0x6a740ba894b5b12d) != 0x8c6bfa55 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca38c */
    uint64_t t_a390 = sub_1018d2554(r_a234, x27, a2, 0x101e25160, a4, a5);  /* 0x100eca390 */
    goto L_100eca2fc;  /* 0x100eca394 */
L_100eca398:;
    /* 0x100eca3d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xba4) = ((0x7925f572 & ~ 0x424ad198) | (0x424ad198 & ~ 0x7925f572) * 0xb3b3354b >> 0x3e + 0x8b51f6e9 < 0xff0a55f6 ? 1 : 0);  /* 0x100eca3f4 */
    /* ldr x10, [x20 + 0xab0] (untracked base) */
    uint64_t v9_a3fc = *(uint64_t *)(x0 + ((0x7925f572 & ~ 0x424ad198) | (0x424ad198 & ~ 0x7925f572) * 0xb3b3354b >> 0x3e + 0x8b51f6e9 < 0xff0a55f6 ? 1 : 0));  /* 0x100eca3fc */
    goto *(v9_a3fc);  /* unresolved indirect jump */  /* 0x100eca404 */
    /* 0x100eca440: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb94) = ((0xb282c5aa & ~ 0xf3fe6e3d) | (0xf3fe6e3d & ~ 0xb282c5aa) >> 0x1 >> 0x3d > 0x1b102740 ? 1 : 0);  /* 0x100eca458 */
    /* ldr x10, [x20 + 0xaa0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb282c5aa & ~ 0xf3fe6e3d) | (0xf3fe6e3d & ~ 0xb282c5aa) >> 0x1 >> 0x3d > 0x1b102740 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca468 */
    id r_a478 = [*(uint64_t *)(frame + 0x60) trojanMemIsStackFallback:a2];  /* 0x100eca478 */
    *(uint64_t *)(frame + 0x2c) = r_a478;  /* 0x100eca47c */
    *(uint64_t *)(frame + 0xb84) = 0x0;  /* 0x100eca4cc */
    /* ldr x10, [x20 + 0xa90] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100eca4dc */
    *(uint64_t *)(frame + 0xb74) = ((0x7a178b3 & ~ 0x54c4fe20) << 0x1 - 0x53658693 == 0xeed24cdd ? 1 : 0);  /* 0x100eca520 */
    /* ldr x10, [x20 + 0xa80] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x7a178b3 & ~ 0x54c4fe20) << 0x1 - 0x53658693 == 0xeed24cdd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca530 */
    *(uint64_t *)(frame + 0xb74) = ((0x7a178b3 & ~ 0x54c4fe20) << 0x1 - 0x53658693 == 0xeed24cdd ? 1 : 0);  /* 0x100eca574 */
    /* ldr x10, [x20 + 0xa80] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x7a178b3 & ~ 0x54c4fe20) << 0x1 - 0x53658693 == 0xeed24cdd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca584 */
    uint64_t t_a58c = sub_1013c9a28(*(uint64_t *)(frame + 0x60), 0x101e25230, a2, 0x101e25160, a4, a5);  /* 0x100eca58c */
    *(uint64_t *)(frame + 0x48) = t_a58c;  /* 0x100eca590 */
    uint64_t v8_a5f0 = (0x39e3b194 / 0x2a02df52) & ~ (0x39e3b194 / 0x2a02df52) ^ 0x31e399a1 * 0x8918d475 & ~ 0xccdff23f << 0x1 - (0x39e3b194 / 0x2a02df52) & ~ (0x39e3b194 / 0x2a02df52) ^ 0x31e399a1 * 0x8918d475 ^ 0xccdff23f;  /* 0x100eca5f0 */
    *(uint64_t *)(frame + 0xb64) = (v8_a5f0 != 0x141ce03e ? 1 : 0);  /* 0x100eca604 */
    /* ldr x9, [x20 + 0xa70] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_a5f0 != 0x141ce03e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eca61c */
    _objc_retainAutorelease(a0, 0x101e25230, a2);  /* 0x100eca620 */
    /* 0x100eca640: umull x8, w8, w9 */
    uint64_t v20_a67c = ((0x1fb561f3 & ~ 0x70534307) | (0x70534307 & ~ 0x1fb561f3) ^ (0x1fb561f3 & ~ 0x6c249dcd) | (0x6c249dcd & ~ 0x1fb561f3) != 0xe8bb8fa0 ? 1 : 0);  /* 0x100eca67c */
    _objc_retainAutorelease(0, 0x101e25230, a2);  /* 0x100eca680 */
    *(uint64_t *)(frame + 0xb54) = v20_a67c;  /* 0x100eca684 */
    goto *(dispatch_101e54a98[v20_a67c]);  /* table 101e54a98, 64 entries; first: 0x100eca624, 0x100eca698, 0x100eca750, 0x100eca750, 0x100eca78c, 0x100eca750 ... */  /* 0x100eca694 */
    id r_a6a8 = [0 fileSystemRepresentation:a2];  /* 0x100eca6a8 */
    uint64_t v12_a708 = (0x1b917c8d / 0x21961f42) & 0x5e44ffee + (0x1b917c8d / 0x21961f42) | 0x5e44ffee ^ 0xa550b158 | ~ 0xd196b824 * (0x1b917c8d / 0x21961f42) & 0x5e44ffee + (0x1b917c8d / 0x21961f42) | 0x5e44ffee ^ 0xa550b158 & ~ 0xd196b824;  /* 0x100eca708 */
    uint64_t v10_a714 = (0x1b917c8d / 0x21961f42) & 0x5e44ffee + (0x1b917c8d / 0x21961f42) | 0x5e44ffee ^ 0xa550b158 | 0xd196b824 madd (0x1b917c8d / 0x21961f42) & 0x5e44ffee + (0x1b917c8d / 0x21961f42) | 0x5e44ffee ^ 0xa550b158 & 0xd196b824;  /* 0x100eca714 */
    *(uint64_t *)(frame + 0xb44) = (v10_a714 < 0x19b3d159 ? 1 : 0);  /* 0x100eca728 */
    /* 0x100eca75c: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0xb34) = 0x1;  /* 0x100eca778 */
    goto L_100eca750;  /* dispatch[1] */  /* 0x100eca788 */
    uint64_t t_a790 = sub_1013c9a28(*(uint64_t *)(frame + 0x60), r_a6a8, a2, 0x101e25160, a4, a5);  /* 0x100eca790 */
    uint64_t v9_a7e8 = (0x42c4be7b / 0x46c6985) + 0x441ef9db | 0x5798823a madd (0x42c4be7b / 0x46c6985) + 0x441ef9db & 0x5798823a | ~ 0xf2fbaf81;  /* 0x100eca7e8 */
    *(uint64_t *)(frame + 0xb24) = (v9_a7e8 < 0x77ac3729 ? 1 : 0);  /* 0x100eca7fc */
    if ((v9_a7e8 < 0x77ac3729 ) goto L_100eca818;  /* 0x100eca814 */
    goto L_100eca818;  /* 0x100eca814 */
    /* 0x100eca834: umull x10, w9, w10 */
    /* 0x100eca868: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0xb14) = 0x0;  /* 0x100eca870 */
    goto L_100eca884;  /* dispatch[0] */  /* 0x100eca880 */
    *(uint64_t *)(frame + 0x20) = t_a790;  /* 0x100eca884 */
    *(uint64_t *)(frame + 0xb04) = ((frame + 0xf8) != 0x0 ? 1 : 0);  /* 0x100eca890 */
    *(uint64_t *)(frame + 0x50) = 0x101e25390;  /* 0x100eca8a4 */
    if (((frame + 0xf8) != 0x0 ) goto L_100eca8b0;  /* 0x100eca8ac */
    goto L_100ecf90c;  /* 0x100eca8ac */
    *(uint64_t *)(frame + 0x50) = 0x101e25390;  /* 0x100eca8b8 */
    id r_a8c4 = objc_msgSend(*(uint64_t *)(frame + 0x60), x27);  /* 0x100eca8c4 */
    *(uint64_t *)(frame + 0xaf4) = (r_a8c4 == 0x0 ? 1 : 0);  /* 0x100eca8d8 */
    *(uint64_t *)(frame + 0x50) = 0x101e25390;  /* 0x100eca8ec */
    if ((r_a8c4 == 0x0 ) goto L_100ecf90c;  /* 0x100eca8f4 */
    goto L_100eca8f8;  /* 0x100eca8f4 */
    *(uint64_t *)(frame + 0xae4) = 0x1;  /* 0x100eca904 */
    goto *(0x8008b26f00eca92c);  /* unresolved indirect jump */  /* 0x100eca920 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = frame + 0xf8;  /* 0x100eca924 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8) = t_a790;  /* 0x100eca924 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10) = 0;  /* 0x100eca928 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x18) = 0;  /* 0x100eca928 */
    /* 0x100eca960: umull x10, w9, w10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = frame + 0xf8;  /* 0x100eca980 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8) = t_a790;  /* 0x100eca980 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x10) = 0;  /* 0x100eca984 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x18) = 0;  /* 0x100eca984 */
    *(uint64_t *)(frame + 0xad4) = (0xeff8c3ca > (0x2c0406 & ~ 0x31e1326b) - (0x31e1326b & ~ 0x2c0406) - 0x0 + 0x0 ? 1 : 0);  /* 0x100eca98c */
    if ((0xeff8c3ca > (0x2c0406 & ~ 0x31e1326b) - (0x31e1326b & ~ 0x2c0406) - 0x0 + 0x0 ) goto L_100eca9a0;  /* 0x100eca99c */
    goto L_100eca92c;  /* 0x100eca99c */
    id r_a9c0 = objc_msgSend(*(uint64_t *)(frame + 0x60), 0x0);  /* 0x100eca9c0 */
    uint64_t v10_aa2c = (0x56000941 & ~ 0x10de0dd85) | (0x10de0dd85 & ~ 0x56000941) ^ 0xca6a5ed8 & ~ 0x48019086 * (0x56000941 & ~ 0x10de0dd85) | (0x10de0dd85 & ~ 0x56000941) ^ 0x807f807f & 0x48019086;  /* 0x100ecaa2c */
    uint64_t v10_aa38 = (0x56000941 & ~ 0x10de0dd85) | (0x10de0dd85 & ~ 0x56000941) ^ 0xca6a5ed8 | 0x48019086 madd (0x56000941 & ~ 0x10de0dd85) | (0x10de0dd85 & ~ 0x56000941) ^ 0xca6a5ed8 & 0x48019086;  /* 0x100ecaa38 */
    *(uint64_t *)(frame + 0xac4) = (v10_aa38 == 0x98f57b9a ? 1 : 0);  /* 0x100ecaa4c */
    if ((v10_aa38 == 0x98f57b9a ) goto L_100ecfd4c;  /* 0x100ecaa5c */
    goto L_100ecfd4c;  /* 0x100ecaa5c */
    goto L_100eccc20;  /* 0x100ecaa60 */
L_100ecaa64:;
    *(uint64_t *)(frame + 0x444) = ((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0);  /* 0x100ecaab8 */
    if (((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ) goto L_100ecd09c;  /* 0x100ecaacc */
    goto L_100ecd08c;  /* 0x100ecaacc */
    *(uint64_t *)(frame + 0x444) = ((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0);  /* 0x100ecab24 */
    if (((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ) goto L_100ecd09c;  /* 0x100ecab38 */
    goto L_100ecd08c;  /* 0x100ecab38 */
    *(uint64_t *)(frame + 0x444) = ((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0);  /* 0x100ecab90 */
    if (((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ) goto L_100ecd09c;  /* 0x100ecaba8 */
    goto L_100ecd08c;  /* 0x100ecaba8 */
    [*(uint64_t *)(frame + 0x60) kV4pD9sF2x:r_a9c0 to:*(uint64_t *)(frame + 0x30) size:0x6f3f7abe];  /* 0x100ecabc4 */
    *(uint64_t *)(frame + 0x974) = ((0xf5626961 & ~ 0x607fa0ac - 0x18a80332e) - 0x7ce0243a - 0x2da43011 madd 0xcb57eb0 | 0x7e95c8d9 != 0x14c75e3e ? 1 : 0);  /* 0x100ecac34 */
    /* 0x100ecac68: umull x14, w14, w11 */
    uint64_t v14_ac80 = (0x1c0d7d40 / 0x71503656) >> 0x3d | 0xe9e0be72 + (0x8b6038e9 & ~ (0x1c0d7d40 / 0x71503656) >> 0x3d | 0xe9e0be72 ^ 0x8b6038e9 - 0x8b6038e9);  /* 0x100ecac80 */
    *(uint64_t *)(frame + 0x964) = (v14_ac80 < 0xa895914a ? 1 : 0);  /* 0x100ecac8c */
    if ((v14_ac80 < 0xa895914a ) goto L_100ecaca0;  /* 0x100ecac9c */
    goto L_100ecac5c;  /* 0x100ecac9c */
    *(uint64_t *)(frame + 0x954) = 0;  /* 0x100ecaca4 */
    goto *(dispatch_101e54c98[0]);  /* table 101e54c98, 64 entries; first: 0x100ecfc40, 0x100ecacc0, 0x100ecad70, 0x100ecadc0, 0x100ecadc0, 0x100ecae10 ... */  /* 0x100ecacbc */
    uint64_t v9_ad2c = (0xd4a018ce & ~ 0x87aef909353c0) | (0x87aef909353c0 & ~ 0xd4a018ce) ^ 0x542fc665 | ~ (0x87aef909353c0 | ~ 0x808fdeab) * 0xb8a32c7;  /* 0x100ecad2c */
    *(uint64_t *)(frame + 0x944) = ((v9_ad2c | 0xb0d11c7a) > 0xff459498 ? 1 : 0);  /* 0x100ecad4c */
    if (((v9_ad2c | 0xb0d11c7a) > 0xff459498 ) goto L_100ecadc0;  /* 0x100ecad6c */
    goto L_100ecad70;  /* 0x100ecad6c */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x100ecadac */
    goto L_100ecae10;  /* dispatch[1] */  /* 0x100ecadbc */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x100ecadfc */
    goto L_100ecae10;  /* dispatch[1] */  /* 0x100ecae0c */
    /* indirect call through *(uint64_t *)(0x102082000 + 0x380) */  /* 0x100ecae14 */
    *(uint64_t *)(frame + 0x924) = ((0x1633131e / 0x276e5149) | 0xea224ff - 0xd39f1012 | 0x702361d4 < 0x570d90fb ? 1 : 0);  /* 0x100ecae64 */
    if (((0x1633131e / 0x276e5149) | 0xea224ff - 0xd39f1012 | 0x702361d4 < 0x570d90fb ) goto L_100ecfc5c;  /* 0x100ecae88 */
    goto L_100ecfc68;  /* 0x100ecae88 */
    goto L_100eccc20;  /* 0x100ecae8c */
L_100ecae90:;
    /* 0x100ecae90: ldarb wzr, [x10] */
    uint64_t v12_aeb4 = (0x95632aaf888ad5da & ~ 0x101e54cc8) - (0x101e54cc8 & ~ 0x95632aaf888ad5da) | ~ (dispatch_table_101e54cc8[((0x1633131e / 0x276e5149) | 0xea224ff - 0xd39f1012 | 0x702361d4 < 0x570d90fb ? 1 : 0)]);  /* 0x100ecaeb4 */
    uint64_t v11_aeb8 = (0x95632aaf888ad5da & ~ 0x101e54cc8) - (0x101e54cc8 & ~ 0x95632aaf888ad5da) & ~ (dispatch_table_101e54cc8[((0x1633131e / 0x276e5149) | 0xea224ff - 0xd39f1012 | 0x702361d4 < 0x570d90fb ? 1 : 0)]);  /* 0x100ecaeb8 */
    /* 0x100ecaedc: ldarb w11, [x10] */
    *(uint64_t *)(frame + 0xe84) = ((v11_aeb8 | ~ v12_aeb4) * 0x8a7271af == 0x6f739f98 ? 1 : 0);  /* 0x100ecaee0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd90)) + ((v11_aeb8 | ~ v12_aeb4) * 0x8a7271af == 0x6f739f98 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecaef0 */
    *(uint64_t *)(frame + 0xe74) = (v11_aeb8 | ~ v12_aeb4) * 0x8a7271af & 0x1;  /* 0x100ecaef8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd80)) + (v11_aeb8 | ~ v12_aeb4) * 0x8a7271af & 0x1));  /* unresolved indirect jump */  /* 0x100ecaf0c */
    /* 0x100ecaf2c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe64) = 0x0;  /* 0x100ecaf50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd70)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecaf6c */
    /* 0x100ecaf70: ldarb wzr, [x8] */
    /* 0x100ecaf9c: umull x9, w9, w10 */
    /* 0x100ecafb4: ldarb w9, [x8] */
    *(uint64_t *)(frame + 0xe54) = 0x0;  /* 0x100ecafc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd60)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecafd0 */
    *(uint64_t *)(frame + 0xe44) = (0x0 | ((*(uint64_t *)(frame + 0x60)) == 0x0 ? 1 : 0)) & 0x1;  /* 0x100ecafdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd50)) + (0x0 | ((*(uint64_t *)(frame + 0x60)) == 0x0 ? 1 : 0)) & 0x1));  /* unresolved indirect jump */  /* 0x100ecaff0 */
    /* 0x100ecb01c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe34) = ((0x49b76d23 & ~ 0x0) > 0xeb2cdf4a ? 1 : 0);  /* 0x100ecb040 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd40)) + ((0x49b76d23 & ~ 0x0) > 0xeb2cdf4a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecb050 */
    *(uint64_t *)(frame + 0xe24) = 0;  /* 0x100ecb054 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1019366a8 + 0xd30)));  /* unresolved indirect jump */  /* 0x100ecb064 */
    id r_b078 = objc_msgSend(*(uint64_t *)(frame + 0x60), x27);  /* 0x100ecb078 */
    *(uint64_t *)(frame + 0xe14) = 0x1;  /* 0x100ecb0e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd20)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecb0f4 */
    *(uint64_t *)(frame + 0xe04) = ((0xe13c57b7 / 0x1a42e944) & 0x3e250926 + 0x962a5451 - 0x8b52dfed - 0x962a5451 * 0x90a1debc != 0x9ef0b837 ? 1 : 0);  /* 0x100ecb140 */
    uint64_t v10_b148 = *(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd10)) + ((0xe13c57b7 / 0x1a42e944) & 0x3e250926 + 0x962a5451 - 0x8b52dfed - 0x962a5451 * 0x90a1debc != 0x9ef0b837 ? 1 : 0));  /* 0x100ecb148 */
    goto *(v10_b148);  /* unresolved indirect jump */  /* 0x100ecb150 */
    *(uint64_t *)(frame + 0xdf4) = (r_b078 == 0x0 ? 1 : 0);  /* 0x100ecb15c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xd00)) + (r_b078 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecb16c */
    /* 0x100ecb1a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xde4) = 0x1;  /* 0x100ecb1c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xcf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecb1d8 */
    *(uint64_t *)(frame + 0xda4) = (r_b078 == 0xda96473e ? 1 : 0);  /* 0x100ecb1e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xcb0)) + (r_b078 == 0xda96473e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecb1f4 */
    [*(uint64_t *)(0x102082000 + 0x328) count:r_a9c0];  /* 0x100ecb208 */
    *(uint64_t *)(frame + 0xd94) = ((0xc8824108 | (0xf4583deafa86433d & ~ 0xcddb7d4a)) < 0xe8d8db1c ? 1 : 0);  /* 0x100ecb264 */
    uint64_t v9_b26c = *(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xca0)) + ((0xc8824108 | (0xf4583deafa86433d & ~ 0xcddb7d4a)) < 0xe8d8db1c ? 1 : 0));  /* 0x100ecb26c */
    goto *(v9_b26c);  /* unresolved indirect jump */  /* 0x100ecb274 */
    *(uint64_t *)(frame + 0xd84) = 0x0;  /* 0x100ecb2ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xc90)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecb2bc */
    *(uint64_t *)(frame + 0xca4) = 0x1;  /* 0x100ecb2c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xbb0)) + 0x8));  /* unresolved indirect jump */  /* 0x100ecb2d4 */
    *(uint64_t *)(frame + 0xc94) = 0x0;  /* 0x100ecb2e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xba0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecb2f8 */
    uint64_t v9_b330 = (0x48582f09 & ~ (0x6d27ba04 | ~ 0x5483c57f) & ~ (0x6d27ba04 & ~ 0x5483c57f)) + (0x48582f09 | ~ (0x6d27ba04 | ~ 0x5483c57f) & ~ (0x6d27ba04 & ~ 0x5483c57f));  /* 0x100ecb330 */
    *(uint64_t *)(frame + 0xc84) = ((v9_b330 | 0x54ff40b7) madd (v9_b330 & 0x54ff40b7) & 0xc392fc57 < 0x997ebf57 ? 1 : 0);  /* 0x100ecb374 */
    uint64_t v10_b37c = *(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb90)) + ((v9_b330 | 0x54ff40b7) madd (v9_b330 & 0x54ff40b7) & 0xc392fc57 < 0x997ebf57 ? 1 : 0));  /* 0x100ecb37c */
    goto *(v10_b37c);  /* unresolved indirect jump */  /* 0x100ecb38c */
    *(uint64_t *)(0x6f3f7abe) = 0x101e25350;  /* 0x100ecb390 */
    *(uint64_t *)(0x6f3f7abe) = 0x101e25350;  /* 0x100ecb3e0 */
    *(uint64_t *)(frame + 0xc74) = ((0xc2c962e0 & ~ 0xa5ad26fc) + 0xda5c1743 & 0x6103faa3 | 0xbf7a6619 < 0xb71e140f ? 1 : 0);  /* 0x100ecb3e4 */
    uint64_t v10_b3ec = *(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb80)) + ((0xc2c962e0 & ~ 0xa5ad26fc) + 0xda5c1743 & 0x6103faa3 | 0xbf7a6619 < 0xb71e140f ? 1 : 0));  /* 0x100ecb3ec */
    goto *(v10_b3ec);  /* unresolved indirect jump */  /* 0x100ecb3f4 */
    /* 0x100ecb434: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xc04) = ((0xa64915dd & ~ 0x2) + 0xbd487b07 < 0x3ed7eb44 ? 1 : 0);  /* 0x100ecb464 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1019366a8 + 0xb10)) + ((0xa64915dd & ~ 0x2) + 0xbd487b07 < 0x3ed7eb44 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecb474 */
    /* 0x100ecb4bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf24) = 0x0;  /* 0x100ecb4e0 */
    goto L_100ecb548;  /* dispatch[0] */  /* 0x100ecb504 */
    *(uint64_t *)(0x1020823c4) = 0x1;  /* 0x100ecb50c */
    uint64_t t_b53c = (uint64_t)_objc_retain(0x0);  /* 0x100ecb53c */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecb544 */
    /* 0x100ecb584: umull x8, w8, w9 */
    *(uint64_t *)(0x1020823c4) = 0x1;  /* 0x100ecb5a0 */
    uint64_t t_b5d0 = (uint64_t)_objc_retain(0x0);  /* 0x100ecb5d0 */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecb5d8 */
    *(uint64_t *)(frame + 0xf14) = ((0xd4958721 | ~ (0x83cd90b5 & ~ 0x82beeba2 - 0x83cd90b5 + 0x1737b17) & ~ 0x2ad92e8c) >> 0x3f < 0x2c0f260a ? 1 : 0);  /* 0x100ecb5e0 */
    uint64_t v8_b5e8 = dispatch_table_101e54738[((0xd4958721 | ~ (0x83cd90b5 & ~ 0x82beeba2 - 0x83cd90b5 + 0x1737b17) & ~ 0x2ad92e8c) >> 0x3f < 0x2c0f260a ? 1 : 0)];  /* 0x100ecb5e8 */
    goto *(v8_b5e8);  /* unresolved indirect jump */  /* 0x100ecb5f8 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100ecb604 */
    *(uint64_t *)(frame + 0xf04) = 0x101e25390;  /* 0x100ecb60c */
    goto *(dispatch_101e54748[0x101e25390]);  /* table 101e54748, 64 entries; first: 0x100ecb628, 0x100ecb6fc, 0x100ecb6b0, 0x100ecb6b0, 0x100ecb6b0, 0x100ecb6e4 ... */  /* 0x100ecb624 */
    *(uint64_t *)(frame + 0xef4) = 0x1;  /* 0x100ecb680 */
    /* 0x100ecb6bc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xee4) = 0x1;  /* 0x100ecb6d0 */
    goto L_100ecb6e4;  /* dispatch[1] */  /* 0x100ecb6e0 */
    *(uint64_t *)(frame + 0xed4) = t_a58c;  /* 0x100ecb6e8 */
    goto *(dispatch_101e54778[t_a58c]);  /* table 101e54778, 64 entries; first: 0x100eca11c, 0x100ecb95c, 0x100ecb790, 0x100ecb790, 0x100ecb7f4, 0x100ecb790 ... */  /* 0x100ecb6f8 */
    [a0 isEqualToString:0x101e25310];  /* 0x100ecb710 */
L_100ecb718:;
    *(uint64_t *)(frame + 0xec4) = ((0x7795f77b & ~ 0x1501d659) ^ 0x5cc726fd + (0x7795f77b & ~ 0x1501d659) & 0x5cc726fd & 0xda96d059 != 0x4767a28a ? 1 : 0);  /* 0x100ecb76c */
    /* 0x100ecb7b0: umull x14, w14, w11 */
    /* 0x100ecb7d0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xeb4) = 0x0;  /* 0x100ecb7e0 */
    goto L_100ecb7f4;  /* dispatch[0] */  /* 0x100ecb7f0 */
    *(uint64_t *)(frame + 0xea4) = 0;  /* 0x100ecb7f4 */
    goto *(dispatch_101e547a8[0]);  /* table 101e547a8, 64 entries; first: 0x100ecb808, 0x100ecb95c, 0x100ecae94, 0x100ecae90, 0x100ecaef4, 0x100ecae90 ... */  /* 0x100ecb804 */
    *(uint64_t *)(frame + 0xd64) = ((0x4193c157 / 0x60a16525) - 0xefa84a16 - 0xa596bc3 + 0x16285b8eb - 0x9b71e232 > 0x6ebe6a27 ? 1 : 0);  /* 0x100ecb870 */
    uint64_t v10_b878 = dispatch_table_101e548e8[((0x4193c157 / 0x60a16525) - 0xefa84a16 - 0xa596bc3 + 0x16285b8eb - 0x9b71e232 > 0x6ebe6a27 ? 1 : 0)];  /* 0x100ecb878 */
    goto *(v10_b878);  /* unresolved indirect jump */  /* 0x100ecb880 */
    *(uint64_t *)(frame + 0xd54) = ((0xfffffffffe83f2e7 & ~ 0xfba50d20) << 0x1 - 0xffffffff0526ffc7 | 0xb1b05278 & 0x8a017022 != 0xf38dcd26 ? 1 : 0);  /* 0x100ecb8c8 */
    uint64_t v10_b8d0 = dispatch_table_101e548f8[((0xfffffffffe83f2e7 & ~ 0xfba50d20) << 0x1 - 0xffffffff0526ffc7 | 0xb1b05278 & 0x8a017022 != 0xf38dcd26 ? 1 : 0)];  /* 0x100ecb8d0 */
    goto *(v10_b8d0);  /* unresolved indirect jump */  /* 0x100ecb8d8 */
    *(uint64_t *)(frame + 0xd44) = 0x0;  /* 0x100ecb8e8 */
    goto L_100ecb900;  /* dispatch[0] */  /* 0x100ecb8fc */
    *(uint64_t *)(0x2ad92e8c) = 0x101e25330;  /* 0x100ecb90c */
L_100ecb910:;
    _objc_release(0);  /* 0x100ecb914 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10);  /* 0x100ecb91c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ecb9dc;  /* 0x100ecb934 */
L_100ecb938:;
    return 0x0;  /* 0x100ecb958 */
    *(uint64_t *)(frame + 0xe94) = ((0xe07b89b & ~ 0xb0b39395) << 0x1 - 0xbeb42b0e madd 0xbd9b4c80 + 0xd63e8d00 < 0x24b2f58b ? 1 : 0);  /* 0x100ecb9c0 */
    uint64_t v11_b9c8 = dispatch_table_101e547b8[((0xe07b89b & ~ 0xb0b39395) << 0x1 - 0xbeb42b0e madd 0xbd9b4c80 + 0xd63e8d00 < 0x24b2f58b ? 1 : 0)];  /* 0x100ecb9c8 */
    goto *(v11_b9c8);  /* unresolved indirect jump */  /* 0x100ecb9d8 */
L_100ecb9dc:;
    ___stack_chk_fail(0x0, @selector(isEqualToString:), 0x101e25310);  /* 0x100ecb9dc */
    *(uint64_t *)(frame + 0x4b4) = 0;  /* 0x100ecb9e8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x2ad92e8c + 0x3c0)));  /* unresolved indirect jump */  /* 0x100ecb9f8 */
    uint64_t t_b9fc = (uint64_t)_objc_retainAutorelease(0, @selector(isEqualToString:), 0x101e25310);  /* 0x100ecb9fc */
    *(uint64_t *)(0x101e25390) = t_b9fc;  /* 0x100ecba00 */
    /* 0x100ecba20: umull x8, w8, w9 */
    uint64_t t_ba48 = (uint64_t)_objc_retainAutorelease(t_b9fc, @selector(isEqualToString:), 0x101e25310);  /* 0x100ecba48 */
    *(uint64_t *)(0x101e25390) = t_ba48;  /* 0x100ecba4c */
    *(uint64_t *)(frame + 0x4a4) = 0x1;  /* 0x100ecba50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2ad92e8c + 0x3b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecba60 */
    *(uint64_t *)(frame + 0x9f4) = ((0x44459c089ea99995 & ~ 0xa703c852) - (0xa703c852 & ~ 0x44459c089ea99995) == 0x466e27c7 ? 1 : 0);  /* 0x100ecbabc */
    /* 0x100ecbaec: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x9e4) = ((0x44ce0c1b & ~ 0x1) | (0x1 & ~ 0x44ce0c1b) | 0xb10c87c5 > 0x9ea2752 ? 1 : 0);  /* 0x100ecbb0c */
    uint64_t v14_bb14 = *(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8f0)) + ((0x44ce0c1b & ~ 0x1) | (0x1 & ~ 0x44ce0c1b) | 0xb10c87c5 > 0x9ea2752 ? 1 : 0));  /* 0x100ecbb14 */
    goto *(v14_bb14);  /* unresolved indirect jump */  /* 0x100ecbb1c */
    id r_bb28 = objc_msgSend(0, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10);  /* 0x100ecbb28 */
    *(uint64_t *)(frame + 0x9d4) = ((0x9ffeddff & ~ 0x1dfed44e) + 0x9ff1fe2f < 0x9d3f2d67 ? 1 : 0);  /* 0x100ecbb84 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8e0)) + ((0x9ffeddff & ~ 0x1dfed44e) + 0x9ff1fe2f < 0x9d3f2d67 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecbb94 */
    /* 0x100ecbbc0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x9c4) = ((0xe196ee57 | ~ 0xe5a3a75c + 0xe5a3a75c) - 0x8f0b54f6 + 0x1 >> 0x3f | 0x22701f04 > 0xb564da99 ? 1 : 0);  /* 0x100ecbbe4 */
    uint64_t v9_bbec = *(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8d0)) + ((0xe196ee57 | ~ 0xe5a3a75c + 0xe5a3a75c) - 0x8f0b54f6 + 0x1 >> 0x3f | 0x22701f04 > 0xb564da99 ? 1 : 0));  /* 0x100ecbbec */
    goto *(v9_bbec);  /* unresolved indirect jump */  /* 0x100ecbbf4 */
    *(uint64_t *)(frame + 0x9b4) = (r_bb28 == 0x0 ? 1 : 0);  /* 0x100ecbc04 */
    *(uint64_t *)(frame + 0x50) = 0x101e253f0;  /* 0x100ecbc18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8c0)) + (r_bb28 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecbc20 */
    uint64_t t_bc2c = (uint64_t)_calloc(0x2ad92e8d, 0x1);  /* 0x100ecbc2c */
    *(uint64_t *)(frame + 0x30) = t_bc2c;  /* 0x100ecbc34 */
    *(uint64_t *)(frame + 0x9a4) = (t_bc2c == 0x0 ? 1 : 0);  /* 0x100ecbc40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa332231f + 0x8b0)) + (t_bc2c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecbc58 */
    *(uint64_t *)(frame + 0x994) = ((0xa563bc1e & ~ 0xc5b80104) | (0xc5b80104 & ~ 0xa563bc1e) ^ 0x25658257 < 0x39cd4baf ? 1 : 0);  /* 0x100ecbcd8 */
    if (((0xa563bc1e & ~ 0xc5b80104) | (0xc5b80104 & ~ 0xa563bc1e) ^ 0x25658257 < 0x39cd4baf ) goto L_100ecfcf4;  /* 0x100ecbcec */
    goto L_100ecfcf4;  /* 0x100ecbcec */
    goto L_100eccc20;  /* 0x100ecbcf0 */
L_100ecbcf4:;
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x100ecbd04 */
    goto *(0x8008b26f00ecfabc);  /* unresolved indirect jump */  /* 0x100ecbd18 */
    *(uint64_t *)(frame + 0x604) = ((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 != 0x0 ? 1 : 0);  /* 0x100ecbd24 */
    uint64_t v8_bd2c = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x510)) + ((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 != 0x0 ? 1 : 0));  /* 0x100ecbd2c */
    goto *(v8_bd2c);  /* unresolved indirect jump */  /* 0x100ecbd34 */
    /* 0x100ecbd6c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x5f4) = ((0xce2d8a41 / 0xd58cb432) >> 0x3d * 0x3d22aabf & 0x5ccf156e < 0x37dd23f5 ? 1 : 0);  /* 0x100ecbd9c */
    uint64_t v11_bda4 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x500)) + ((0xce2d8a41 / 0xd58cb432) >> 0x3d * 0x3d22aabf & 0x5ccf156e < 0x37dd23f5 ? 1 : 0));  /* 0x100ecbda4 */
    goto *(v11_bda4);  /* unresolved indirect jump */  /* 0x100ecbdac */
    uint64_t v12_bde4 = (0x4cd1167c | ~ (0x67909baf / 0xdad77b9b) & ~ 0x40ee4865 | ~ (0x67909baf / 0xdad77b9b) | 0x40ee4865) & ~ 0x21e44bb8 * (0x21e44bb8 & ~ (0x4cd1167c | ~ (0x67909baf / 0xdad77b9b) & ~ 0x40ee4865 | ~ (0x67909baf / 0xdad77b9b) | 0x40ee4865));  /* 0x100ecbde4 */
    uint64_t v11_bdf0 = (0x4cd1167c | ~ (0x67909baf / 0xdad77b9b) & ~ 0x40ee4865 | ~ (0x67909baf / 0xdad77b9b) | 0x40ee4865) | 0x21e44bb8 madd (0x4cd1167c | ~ (0x67909baf / 0xdad77b9b) & ~ 0x40ee4865 | ~ (0x67909baf / 0xdad77b9b) | 0x40ee4865) & 0x21e44bb8;  /* 0x100ecbdf0 */
    *(uint64_t *)(frame + 0x5e4) = (v11_bdf0 != 0x1f87a9e8 ? 1 : 0);  /* 0x100ecbe08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4f0)) + (v11_bdf0 != 0x1f87a9e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecbe18 */
    [0 uC8rV4kN2s:0x5 functionName:0x101e252f8 functionPointer:*(uint64_t *)(0x101930000 + 0xf20) args:(frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 argCount:0x1];  /* 0x100ecbe50 */
    uint64_t v10_bea0 = (0x595d487c & ~ (0x7c95e578 / 0x86e7685d) * 0xe4610b99) | (0x7c95e578 / 0x86e7685d) * 0xe4610b99 & ~ 0x595d487c ^ 0x561927cd;  /* 0x100ecbea0 */
    /* 0x100ecbeac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5d4) = ((v10_bea0 >> 0x3c) != 0xdff3e08a ? 1 : 0);  /* 0x100ecbec4 */
    *(uint64_t *)(frame + 0x5c4) = ((0xfde1f5d8 | ~ 0x9bb9354f + 0x9bb9354f) + 0x1 | ~ 0x8acc1442 > 0xa555c4c2 ? 1 : 0);  /* 0x100ecbf0c */
    uint64_t v14_bf14 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4d0)) + ((0xfde1f5d8 | ~ 0x9bb9354f + 0x9bb9354f) + 0x1 | ~ 0x8acc1442 > 0xa555c4c2 ? 1 : 0));  /* 0x100ecbf14 */
    goto *(v14_bf14);  /* unresolved indirect jump */  /* 0x100ecbf1c */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x100ecbf30 */
    goto *(0x8008b26f00ecfabc);  /* unresolved indirect jump */  /* 0x100ecbf44 */
    *(uint64_t *)(0) = v14_bf14;  /* 0x100ecbf48 */
    *(uint64_t *)(0) = v14_bf14;  /* 0x100ecbf98 */
    *(uint64_t *)(frame + 0xa34) = 0x0;  /* 0x100ecbf9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x940)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecbfac */
    id r_bfdc = objc_msgSend(0, 0x2ad92e8c);  /* 0x100ecbfdc */
    *(uint64_t *)(frame + 0xa24) = ((0xe05b6c63 / 0x304330d7) | 0x12703286 == 0xaea6b31d ? 1 : 0);  /* 0x100ecc024 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x930)) + ((0xe05b6c63 / 0x304330d7) | 0x12703286 == 0xaea6b31d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecc034 */
    /* 0x100ecc07c: umull x10, w10, w11 */
    uint64_t v10_c090 = (0x809b78caffebbd & ~ 0x809b780af3e8bc) >> 0x1 >> 0x39 + (0xeccc0d94 & ~ (0x809b78caffebbd & ~ 0x809b780af3e8bc) >> 0x1 >> 0x39 ^ 0xeccc0d94 - 0xeccc0d94);  /* 0x100ecc090 */
    *(uint64_t *)(frame + 0xa14) = (v10_c090 < 0xd384d4da ? 1 : 0);  /* 0x100ecc0a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x920)) + (v10_c090 < 0xd384d4da ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecc0b4 */
    *(uint64_t *)(frame + 0xa04) = ((r_bfdc - 0x1) < 0x2 ? 1 : 0);  /* 0x100ecc0c8 */
    *(uint64_t *)(frame + 0x50) = 0x101e253f0;  /* 0x100ecc0dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x910)) + ((r_bfdc - 0x1) < 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecc0e4 */
    goto L_100eccc20;  /* 0x100ecc0e8 */
L_100ecc0ec:;
    *(uint64_t *)(frame + 0x444) = ((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0);  /* 0x100ecc138 */
    if (((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ) goto L_100ecd09c;  /* 0x100ecc14c */
    goto L_100ecd08c;  /* 0x100ecc14c */
    uint64_t v10_c170 = (dispatch_table_101e55028[((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0)]) | ~ 0xdfea63ff + 0xdfea63ff;  /* 0x100ecc170 */
    *(uint64_t *)(frame + 0x584) = ((v10_c170 + 0x1) | 0x101e55028 madd (v10_c170 + 0x1) & 0x101e55028 == 0xe9b1f17e ? 1 : 0);  /* 0x100ecc1a0 */
    uint64_t v10_c1a8 = *(uint64_t *)((*(uint64_t *)(0xed39507d + 0x490)) + ((v10_c170 + 0x1) | 0x101e55028 madd (v10_c170 + 0x1) & 0x101e55028 == 0xe9b1f17e ? 1 : 0));  /* 0x100ecc1a8 */
    goto *(v10_c1a8);  /* unresolved indirect jump */  /* 0x100ecc1b0 */
    [0 pS8mK4vN2q:0x2710];  /* 0x100ecc1c0 */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x100ecc224 */
    /* 0x100ecc258: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x564) = 0x0;  /* 0x100ecc274 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0x470)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecc284 */
    *(uint64_t *)(frame + 0x554) = 0;  /* 0x100ecc288 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0x460)) + 0));  /* unresolved indirect jump */  /* 0x100ecc2a4 */
    _objc_release(0x101e253f0);  /* 0x100ecc2a8 */
    *(uint64_t *)(frame + 0x50) = 0x101e25430;  /* 0x100ecc2b4 */
    uint64_t t_c2c0 = sub_100edddac(0, @selector(pS8mK4vN2q), 0x2710, 0x101e252b4, *(uint64_t *)(0x101931000 + 0x128), 0);  /* 0x100ecc2c0 */
    *(uint64_t *)(frame + 0x544) = 0x0;  /* 0x100ecc320 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x100ecc364 */
    goto L_100ecc33c;  /* dispatch[1] */  /* 0x100ecc374 */
    *(uint64_t *)(frame + 0x524) = t_c2c0;  /* 0x100ecc37c */
    goto *(dispatch_101e54f88[t_c2c0]);  /* table 101e54f88, 64 entries; first: 0x100ecc4a0, 0x100ecc3a0, 0x100ecc424, 0x100ecc434, 0x100ecc4a0, 0x100ecc434 ... */  /* 0x100ecc39c */
    /* 0x100ecc3c0: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x514) = ((0x1804410f | ~ (0xe7b0e3b | ~ 0x1c16c30f)) - 0x9324e4aa + 0x150ab94f1 - 0x5f33c2a1 - 0xfcffde20 != 0x62fd9bcb ? 1 : 0);  /* 0x100ecc410 */
    uint64_t v8_c418 = dispatch_table_101e54f98[((0x1804410f | ~ (0xe7b0e3b | ~ 0x1c16c30f)) - 0x9324e4aa + 0x150ab94f1 - 0x5f33c2a1 - 0xfcffde20 != 0x62fd9bcb ? 1 : 0)];  /* 0x100ecc418 */
    goto *(v8_c418);  /* unresolved indirect jump */  /* 0x100ecc420 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ecc428 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecc42c */
    *(uint64_t *)(frame + 0x430) = 0;  /* 0x100ecc430 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ecc474 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ecc478 */
    *(uint64_t *)(frame + 0x430) = 0;  /* 0x100ecc480 */
    *(uint64_t *)(frame + 0x504) = ((0x327c83dc / 0xb56966be) & 0x90260ec1 + 0x790c7521 < 0x6fc031b ? 1 : 0);  /* 0x100ecc484 */
    if (((0x327c83dc / 0xb56966be) & 0x90260ec1 + 0x790c7521 < 0x6fc031b ) goto L_100ecc434;  /* 0x100ecc49c */
    goto L_100ecc4a0;  /* 0x100ecc49c */
    /* 0x100ecc4dc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x4e4) = (0xa4d57d4c > (0x756af6b4 / 0x82dbc5f7) & ~ 0x6eb413cd + 0x478309ad - 0x0 + 0x0 ? 1 : 0);  /* 0x100ecc4fc */
    if ((0xa4d57d4c > (0x756af6b4 / 0x82dbc5f7) & ~ 0x6eb413cd + 0x478309ad - 0x0 + 0x0 ) goto L_100ecc514;  /* 0x100ecc510 */
    goto L_100ecc514;  /* 0x100ecc510 */
    *(uint64_t *)(frame + 0x4d4) = ((0x5f9541ff & ~ 0x900339b0 - 0x12f2bba4e) madd 0x5f08023a & 0xd2c72d94 > 0x5495a1d8 ? 1 : 0);  /* 0x100ecc56c */
    if (((0x5f9541ff & ~ 0x900339b0 - 0x12f2bba4e) madd 0x5f08023a & 0xd2c72d94 > 0x5495a1d8 ) goto L_100ecc514;  /* 0x100ecc57c */
    goto L_100ecc580;  /* 0x100ecc57c */
    *(uint64_t *)(frame + 0x4c4) = 0x0 csinc 0;  /* 0x100ecc580 */
    goto *(dispatch_101e54fd8[0x0 csinc 0]);  /* table 101e54fd8, 64 entries; first: 0x100ecb9e0, 0x100ecc598, 0x100ecba04, 0x100ecb9fc, 0x100ecba04, 0x100ecc598 ... */  /* 0x100ecc594 */
    _objc_release(0x101e25430);  /* 0x100ecc598 */
    goto L_100ecb910;  /* 0x100ecc5a0 */
L_100ecc5a4:;
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x100ecc5b4 */
    goto *(0x8008b26f00ecfabc);  /* unresolved indirect jump */  /* 0x100ecc5c8 */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x100ecc5e4 */
    goto *(0x8008b26f00ecfabc);  /* unresolved indirect jump */  /* 0x100ecc5f4 */
    uint64_t v9_c66c = ((0x8c17dbcd & ~ 0x82800440) | (0x82800440 & ~ 0x8c17dbcd) ^ 0x438e11b7 | ~ (0x82800440 | ~ 0xcf99ca7a) * 0xe62c343d == 0x881cc1bd ? 1 : 0);  /* 0x100ecc66c */
    *(uint64_t *)(frame + 0x684) = v9_c66c;  /* 0x100ecc670 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x590)) + v9_c66c));  /* unresolved indirect jump */  /* 0x100ecc688 */
    *(uint64_t *)(frame + 0x674) = ((0x4a0d4e20 & ~ 0x6ab2647e) - (0x6ab2647e & ~ 0x4a0d4e20) | 0xece8025a & 0xefec1efe > 0x7506c38c ? 1 : 0);  /* 0x100ecc6dc */
    uint64_t v9_c6e4 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x580)) + ((0x4a0d4e20 & ~ 0x6ab2647e) - (0x6ab2647e & ~ 0x4a0d4e20) | 0xece8025a & 0xefec1efe > 0x7506c38c ? 1 : 0));  /* 0x100ecc6e4 */
    goto *(v9_c6e4);  /* unresolved indirect jump */  /* 0x100ecc6ec */
    [0 uC8rV4kN2s:0x5 functionName:0x101e252f8 functionPointer:*(uint64_t *)(0x101930000 + 0xf20) args:*(uint64_t *)(frame + 0x38) argCount:0x1];  /* 0x100ecc720 */
    uint64_t v12_c770 = (0xbcb55feb & ~ 0x940d2c6) << 0x1 - 0xb5f58d2d * 0x30729c4e & ~ 0x7a83abea * (0x7a83abea & ~ (0xbcb55feb & ~ 0x940d2c6) << 0x1 - 0xb5f58d2d * 0x30729c4e);  /* 0x100ecc770 */
    uint64_t v10_c77c = (0xbcb55feb & ~ 0x940d2c6) << 0x1 - 0xb5f58d2d * 0x30729c4e | 0x7a83abea madd (0xbcb55feb & ~ 0x940d2c6) << 0x1 - 0xb5f58d2d * 0x30729c4e & 0x7a83abea;  /* 0x100ecc77c */
    /* 0x100ecc788: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x664) = ((v10_c77c >> 0x3e) == 0x23be86a2 ? 1 : 0);  /* 0x100ecc7a0 */
    uint64_t v14_c7e4 = ((0x759c9781 | ~ 0xa420ebc5 + 0x123f999a2) & ~ 0x6a2172bb - (0x6a2172bb & ~ (0x759c9781 | ~ 0xa420ebc5 + 0x123f999a2)) < 0xc79f8772 ? 1 : 0);  /* 0x100ecc7e4 */
    *(uint64_t *)(frame + 0x654) = v14_c7e4;  /* 0x100ecc7e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x560)) + v14_c7e4));  /* unresolved indirect jump */  /* 0x100ecc7f8 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x100ecc850 */
    uint64_t v15_c898 = ((0x51e75bf2 & ~ 0x5f0a6c64) - (0x5f0a6c64 & ~ 0x51e75bf2) - 0x8bc05d6 - 0xaf51f0cb + 0x8bc05d6 - 0x6cfae0b6 + 0xf77ca5b > 0xec6740d2 ? 1 : 0);  /* 0x100ecc898 */
    *(uint64_t *)(frame + 0x614) = v15_c898;  /* 0x100ecc89c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x520)) + v15_c898));  /* unresolved indirect jump */  /* 0x100ecc8ac */
    /* 0x100ecc8e4: umull x10, w10, w11 */
    /* 0x100ecc908: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x594) = ((0x0 | ~ 0xdd5d5726) >> 0x3b > 0x748dfb9e ? 1 : 0);  /* 0x100ecc920 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + ((0x0 | ~ 0xdd5d5726) >> 0x3b > 0x748dfb9e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecc930 */
    uint64_t v12_c950 = (0x1a97f972 | ~ 0xa06f77a2 + 0xa06f77a2) + 0x1 & (*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + ((0x0 | ~ 0xdd5d5726) >> 0x3b > 0x748dfb9e ? 1 : 0)));  /* 0x100ecc950 */
    uint64_t v11_c954 = (0x1a97f972 | ~ 0xa06f77a2 + 0xa06f77a2) + 0x1 ^ (*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x4a0)) + ((0x0 | ~ 0xdd5d5726) >> 0x3b > 0x748dfb9e ? 1 : 0)));  /* 0x100ecc954 */
    uint64_t v12_c97c = ((v11_c954 + v12_c950 + 0x614196ff) & ~ 0x39a3645f << 0x1 - (v11_c954 + v12_c950 + 0x614196ff) ^ 0x39a3645f == 0xe151a411 ? 1 : 0);  /* 0x100ecc97c */
    /* 0x100ecc994: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0xcd4) = v12_c97c;  /* 0x100ecc99c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbe0)) + v12_c97c));  /* unresolved indirect jump */  /* 0x100ecc9ac */
    *(uint64_t *)(frame + 0xcc4) = ((*(uint64_t *)(0x102082000 + 0x378)) != 0x0 ? 1 : 0);  /* 0x100ecc9b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbd0)) + ((*(uint64_t *)(0x102082000 + 0x378)) != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecc9c0 */
    /* 0x100ecca10: umull x8, w8, w9 */
    uint64_t v8_ca24 = ((0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e | 0xbe694335 madd (0x3df8a4d6 / 0x5f5f3bde) + 0x4f96c90e & 0xbe694335 >> 0x3f > 0x2aed8ee9 ? 1 : 0);  /* 0x100ecca24 */
    *(uint64_t *)(frame + 0xcb4) = v8_ca24;  /* 0x100ecca28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbc0)) + v8_ca24));  /* unresolved indirect jump */  /* 0x100ecca38 */
    *(uint64_t *)(frame + 0xca4) = 0x1;  /* 0x100ecca40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xbb0)) + 0x8));  /* unresolved indirect jump */  /* 0x100ecca50 */
    *(uint64_t *)(frame + 0xc54) = ((0xccbb4f61 & ~ 0xe639d53) - (0xe639d53 & ~ 0xccbb4f61) & 0xd30c5ce6 < 0x3972fe0d ? 1 : 0);  /* 0x100eccabc */
    uint64_t v10_cac4 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb60)) + ((0xccbb4f61 & ~ 0xe639d53) - (0xe639d53 & ~ 0xccbb4f61) & 0xd30c5ce6 < 0x3972fe0d ? 1 : 0));  /* 0x100eccac4 */
    goto *(v10_cac4);  /* unresolved indirect jump */  /* 0x100eccacc */
    uint64_t v10_caf8 = (0x7f2dde0a / 0xdb4df3f7) + (0xf83c090f & ~ (0x7f2dde0a / 0xdb4df3f7) ^ 0xf83c090f - 0xf83c090f) + (0xe2a58814 | ~ (0x7f2dde0a / 0xdb4df3f7) + (0xf83c090f & ~ (0x7f2dde0a / 0xdb4df3f7) ^ 0xf83c090f - 0xf83c090f));  /* 0x100eccaf8 */
    *(uint64_t *)(frame + 0xc44) = ((v10_caf8 madd 0xa0e6ea19) > 0x977c0965 ? 1 : 0);  /* 0x100eccb18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb50)) + ((v10_caf8 madd 0xa0e6ea19) > 0x977c0965 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eccb28 */
    [0 rH5xT9cL3w:0x5];  /* 0x100eccb38 */
    *(uint64_t *)(frame + 0xc34) = ((0xca952859 & ~ 0xc66509fa) - 0x86440980 ^ 0x2a8c79dd > 0x19a22ff ? 1 : 0);  /* 0x100eccba0 */
    /* 0x100eccbd4: umull x14, w13, w11 */
    /* 0x100eccbec: bfxil w14, w13, #0x1f, #1 */
    *(uint64_t *)(frame + 0xc24) = 0x0;  /* 0x100eccbf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb30)) + 0x0));  /* unresolved indirect jump */  /* 0x100eccc08 */
    *(uint64_t *)(frame + 0xc14) = 0;  /* 0x100eccc0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb20)) + 0));  /* unresolved indirect jump */  /* 0x100eccc1c */
L_100eccc20:;
    /* 0x100eccc50: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7a4) = 0x0;  /* 0x100eccc8c */
    uint64_t v14_ccd4 = (0x21810586 & ~ (0x3ba327c6 & ~ 0x25999dbe)) | 0xddaa7cae + 0x14656419 - (0x21810586 & ~ (0x3ba327c6 & ~ 0x25999dbe)) | 0xddaa7cae & 0x14656419;  /* 0x100ecccd4 */
    /* 0x100ecccd8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x794) = ((v14_ccd4 >> 0x3e) > 0x51d63aca ? 1 : 0);  /* 0x100eccce8 */
    if (((v14_ccd4 >> 0x3e) > 0x51d63aca ) goto L_100ecccac;  /* 0x100ecccf8 */
    goto L_100ecc5cc;  /* 0x100ecccf8 */
    uint64_t v8_cd40 = (0x2235a492 & ~ 0xfd64578e) - (0xfd64578e & ~ 0x2235a492) * 0xa338297f | ~ 0x8d5046c8 & (0x2235a492 & ~ 0xfd64578e) - (0xfd64578e & ~ 0x2235a492) * 0xa338297f | 0x8d5046c8;  /* 0x100eccd40 */
    *(uint64_t *)(frame + 0x6b4) = ((v8_cd40 | 0xf42c62db) madd (v8_cd40 & 0xf42c62db) != 0x625d2eec ? 1 : 0);  /* 0x100eccd74 */
    *(uint64_t *)(frame + 0x6a4) = ((0xa47f005d | ~ 0xc7a2d63c) + 0xb7a6dcd6 | 0x4aade838 == 0x8875e08f ? 1 : 0);  /* 0x100eccdc0 */
    uint64_t v13_cdc8 = *(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5b0)) + ((0xa47f005d | ~ 0xc7a2d63c) + 0xb7a6dcd6 | 0x4aade838 == 0x8875e08f ? 1 : 0));  /* 0x100eccdc8 */
    goto *(v13_cdc8);  /* unresolved indirect jump */  /* 0x100eccdd0 */
    *(uint64_t *)(frame + 0x694) = (t_a790 != 0x0 ? 1 : 0);  /* 0x100eccde0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5a0)) + (t_a790 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eccdf0 */
    *(uint64_t *)(frame + 0x734) = 0x1;  /* 0x100ecce04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x640)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecce18 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x100ecce7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x630)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecce8c */
    /* 0x100ecceac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x714) = ((0x0 & ~ 0x65db3753) << 0x1 - 0x65db3753 == 0x8d9718e1 ? 1 : 0);  /* 0x100eccee0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x620)) + ((0x0 & ~ 0x65db3753) << 0x1 - 0x65db3753 == 0x8d9718e1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eccef0 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x100eccefc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x610)) + 0x0));  /* unresolved indirect jump */  /* 0x100eccf10 */
    [0 uC8rV4kN2s:0x5 functionName:0x101e252f8 functionPointer:*(uint64_t *)(0x101930000 + 0xf20) args:*(uint64_t *)(frame + 0x40) argCount:0x1];  /* 0x100eccf48 */
    /* 0x100eccfa4: umull x8, w8, w9 */
    uint64_t v8_cfb4 = (0x4413f9c7 & ~ 0xbe8efdb8) | (0xbe8efdb8 & ~ 0x4413f9c7) ^ 0x29d11be0 | ~ (0xbe8efdb8 | ~ 0x6dc2e227) >> 0x3e + 0x47b463c5;  /* 0x100eccfb4 */
    *(uint64_t *)(frame + 0x6f4) = (v8_cfb4 < 0x9cda5b9 ? 1 : 0);  /* 0x100eccfc8 */
    /* 0x100eccffc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x100ecd00c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0x5f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecd01c */
    *(uint64_t *)(frame + 0x444) = ((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ? 1 : 0);  /* 0x100ecd074 */
    if (((0x19dd8f4a / 0x7c7de34e) ^ 0x2cc9c752 + 0xb7a3cf72 > 0x50bac120 ) goto L_100ecd09c;  /* 0x100ecd088 */
    goto L_100ecd08c;  /* 0x100ecd088 */
    _objc_release(0x1);  /* 0x100ecd090 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ecd098 */
    _objc_release(0x1);  /* 0x100ecd0e8 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100ecd0f0 */
    *(uint64_t *)(frame + 0x434) = 0x0;  /* 0x100ecd0f4 */
    goto L_100ecd108;  /* dispatch[0] */  /* 0x100ecd104 */
    __Unwind_Resume(0, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5);  /* 0x100ecd10c */
    uint64_t v10_d148 = (dispatch_table_101e55038[0x0] | ~ 0x18e97ba81 + 0x18e97ba81) + 0x1 & ~ (0x6a4e63a1 ^ (dispatch_table_101e55038[0x0] | ~ 0x18e97ba81 + 0x18e97ba81) + 0x1);  /* 0x100ecd148 */
    *(uint64_t *)(frame + 0xdd4) = (v10_d148 < 0x35fad2a9 ? 1 : 0);  /* 0x100ecd15c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0xce0)) + (v10_d148 < 0x35fad2a9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecd16c */
    [0 pid:0x5];  /* 0x100ecd17c */
    *(uint64_t *)(frame + 0xdc4) = 0;  /* 0x100ecd188 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xed39507d + 0xcd0)));  /* unresolved indirect jump */  /* 0x100ecd198 */
    *(uint64_t *)(frame + 0xdb4) = 0x1;  /* 0x100ecd204 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecd214 */
    /* 0x100ecd224: bfxil w9, w8, #0, #1 */
    *(uint8_t *)(0x101e25302) = 0xfe & ~ (*(uint8_t *)(0x0));  /* 0x100ecd234 */
    /* 0x100ecd244: bfxil w8, w9, #0, #3 */
    *(uint8_t *)(0x101e25302 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) & 0xf8;  /* 0x100ecd24c */
    *(uint8_t *)(0x101e25302 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) - (*(uint8_t *)(0x0 + 0x2)) & 0x23 + 0x23;  /* 0x100ecd268 */
    *(uint8_t *)(0x101e25302 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0xca;  /* 0x100ecd278 */
    *(uint8_t *)(0x101e25302 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) ^ 0xfffffffb;  /* 0x100ecd284 */
    *(uint8_t *)(0x101e252ea) = (0xd5 & ~ 0xe3) | 0x22 ^ 0x7f;  /* 0x100ecd2b4 */
    *(uint8_t *)(0x101e252ea + 0x1) = 0x5f;  /* 0x100ecd2c8 */
    *(uint8_t *)(0x101e252ea + 0x2) = 0x7f;  /* 0x100ecd2dc */
    *(uint8_t *)(0x101e252ea + 0x3) = 0x55;  /* 0x100ecd2e8 */
    *(uint8_t *)(0x101e252ea + 0x4) = 0x45;  /* 0x100ecd2f8 */
    *(uint8_t *)(0x101e252ea + 0x5) = 0x2d;  /* 0x100ecd308 */
    *(uint8_t *)(0x101e252ea + 0x6) = 0x25;  /* 0x100ecd318 */
    *(uint8_t *)(0x101e252ea + 0x7) = (0x45 & ~ 0x21) | 0x20;  /* 0x100ecd334 */
    *(uint8_t *)(0x101e252ea + 0x8) = (0x54 & ~ 0x91) | 0x81 ^ 0xc5;  /* 0x100ecd358 */
    *(uint8_t *)(0x101e252b4) = 0x73;  /* 0x100ecd378 */
    *(uint8_t *)(0x101e252b4 + 0x1) = 0x74;  /* 0x100ecd384 */
    *(uint8_t *)(0x101e252b4 + 0x2) = 0x4a;  /* 0x100ecd3a0 */
    *(uint8_t *)(0x101e252b4 + 0x3) = (0x2c & ~ 0x9f) | 0x93 ^ 0xffffffdf;  /* 0x100ecd3c4 */
    *(uint8_t *)(0x101e252b4 + 0x4) = 0xffffff65;  /* 0x100ecd3d0 */
    *(uint8_t *)(0x101e252b4 + 0x5) = 0x6e;  /* 0x100ecd3e4 */
    *(uint8_t *)(0x101e252b4 + 0x6) = (0x24 & ~ 0x24) | 0x0;  /* 0x100ecd400 */
    uint64_t v13_d414 = (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) & 0xffffffe1 | (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) & 0x1e;  /* 0x100ecd414 */
    *(uint8_t *)(0) = v13_d414;  /* 0x100ecd418 */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0x57;  /* 0x100ecd42c */
    uint64_t v13_d440 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0x24 & (0xdb | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)));  /* 0x100ecd440 */
    *(uint8_t *)(0 + 0x2) = v13_d440;  /* 0x100ecd448 */
    uint64_t v13_d458 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) & 0x16;  /* 0x100ecd458 */
    *(uint8_t *)(0 + 0x3) = v13_d458 + 0x16;  /* 0x100ecd460 */
    uint64_t v13_d470 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x3d;  /* 0x100ecd470 */
    *(uint8_t *)(0 + 0x4) = v13_d470 + 0x3d;  /* 0x100ecd478 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x6d;  /* 0x100ecd488 */
    uint64_t v13_d494 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0xffffffe1;  /* 0x100ecd494 */
    *(uint8_t *)(0 + 0x6) = v13_d494 - 0x1f;  /* 0x100ecd49c */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xdc;  /* 0x100ecd4ac */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) ^ 0x1f;  /* 0x100ecd4b8 */
    uint64_t v13_d4d0 = (0xbe | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9))) & (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) | 0x41;  /* 0x100ecd4d0 */
    *(uint8_t *)(0 + 0x9) = v13_d4d0;  /* 0x100ecd4d4 */
    uint64_t v13_d4ec = (0x7b & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0x84;  /* 0x100ecd4ec */
    *(uint8_t *)(0 + 0xa) = v13_d4ec ^ 0x8b;  /* 0x100ecd4f8 */
    uint64_t v13_d510 = (0x31 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) & 0xce;  /* 0x100ecd510 */
    *(uint8_t *)(0 + 0xb) = v13_d510;  /* 0x100ecd514 */
    uint64_t v13_d52c = (0xf2 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0xd;  /* 0x100ecd52c */
    *(uint8_t *)(0 + 0xc) = v13_d52c;  /* 0x100ecd530 */
    uint64_t v13_d544 = (0x1e & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0xffffffe1;  /* 0x100ecd544 */
    *(uint8_t *)(0 + 0xd) = v13_d544;  /* 0x100ecd548 */
    uint64_t v13_d55c = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) & 0x77777777 | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) & 0x88888888;  /* 0x100ecd55c */
    *(uint8_t *)(0 + 0xe) = v13_d55c;  /* 0x100ecd564 */
    uint64_t v13_d578 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0x55555555 | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0xaaaaaaaa;  /* 0x100ecd578 */
    *(uint8_t *)(0 + 0xf) = v13_d578;  /* 0x100ecd57c */
    uint64_t v12_d588 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) & 0x45;  /* 0x100ecd588 */
    *(uint8_t *)(0 + 0x10) = v12_d588 - 0x3b;  /* 0x100ecd590 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x11)) ^ 0x82;  /* 0x100ecd5a0 */
    uint64_t v12_d5b8 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)) & 0xb4 | (0x4b & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)));  /* 0x100ecd5b8 */
    *(uint8_t *)(0 + 0x12) = v12_d5b8;  /* 0x100ecd5c0 */
    uint64_t v12_d5cc = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) & 0x3f;  /* 0x100ecd5cc */
    *(uint8_t *)(0 + 0x13) = v12_d5cc + 0x3f;  /* 0x100ecd5d4 */
    uint64_t v12_d5e4 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) & 0x76;  /* 0x100ecd5e4 */
    *(uint8_t *)(0 + 0x14) = v12_d5e4 - 0xa;  /* 0x100ecd5ec */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x15)) ^ 0x6c;  /* 0x100ecd5fc */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x16)) ^ 0x40;  /* 0x100ecd608 */
    *(uint8_t *)(0 + 0x17) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) ^ 0x51;  /* 0x100ecd614 */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x18)) ^ 0x64;  /* 0x100ecd624 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x19)) ^ 0xdc;  /* 0x100ecd630 */
    *(uint8_t *)(0 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a)) ^ 0x91;  /* 0x100ecd640 */
    uint64_t v12_d64c = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) & 0xfffffff1;  /* 0x100ecd64c */
    *(uint8_t *)(0 + 0x1b) = v12_d64c - 0xf;  /* 0x100ecd654 */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1c)) ^ 0xa9;  /* 0x100ecd664 */
    *(uint8_t *)(0x101e25202) = 0x72;  /* 0x100ecd688 */
    *(uint8_t *)(0x101e25202 + 0x1) = 0x77777745;  /* 0x100ecd694 */
    *(uint8_t *)(0x101e25202 + 0x2) = (0xf6 & ~ 0xa5) | 0x1;  /* 0x100ecd6b0 */
    *(uint8_t *)(0x101e25202 + 0x3) = 0x55;  /* 0x100ecd6c0 */
    *(uint8_t *)(0x101e25202 + 0x4) = 0xffffff4d;  /* 0x100ecd6cc */
    *(uint8_t *)(0x101e25202 + 0x5) = 0x45;  /* 0x100ecd6d8 */
    *(uint8_t *)(0x101e25202 + 0x6) = 0x64;  /* 0x100ecd6ec */
    *(uint8_t *)(0x101e252d0) = 0x72;  /* 0x100ecd710 */
    *(uint8_t *)(0x101e252d0 + 0x1) = 0x55;  /* 0x100ecd724 */
    *(uint8_t *)(0x101e252d0 + 0x2) = (0xbc | ~ 0x2) & 0x43;  /* 0x100ecd740 */
    *(uint8_t *)(0x101e252d0 + 0x3) = 0x44;  /* 0x100ecd750 */
    /* 0x100ecd760: bfxil w15, w13, #0, #6 */
    *(uint8_t *)(0x101e252d0 + 0x4) = 0xc0 & ~ 0x3f;  /* 0x100ecd768 */
    *(uint8_t *)(0x101e252f8) = (0xe6 & ~ 0x8e) | 0x8 ^ 0xe;  /* 0x100ecd798 */
    *(uint8_t *)(0x101e252f8 + 0x1) = 0x72;  /* 0x100ecd7a4 */
    *(uint8_t *)(0x101e252f8 + 0x2) = 0x65;  /* 0x100ecd7b4 */
    *(uint8_t *)(0x101e252f8 + 0x3) = 0x65;  /* 0x100ecd7c0 */
    *(uint8_t *)(0x101e252f8 + 0x4) = 0xff & (0xd3 | ~ 0xd3);  /* 0x100ecd7d8 */
    *(uint8_t *)(0) = 0xeeeeee63;  /* 0x100ecd7e4 */
    *(uint8_t *)(0 + 0x1) = 0x6f;  /* 0x100ecd7ec */
    *(uint8_t *)(0 + 0x2) = (0xe9 & ~ 0xfd) | 0x14 ^ 0x79;  /* 0x100ecd80c */
    *(uint8_t *)(0 + 0x3) = 0x80 | (0x73 & ~ 0xa2);  /* 0x100ecd82c */
    *(uint8_t *)(0 + 0x4) = (0x20 & ~ 0x41) | 0x41;  /* 0x100ecd844 */
    *(uint8_t *)(0 + 0x5) = 0x70;  /* 0x100ecd850 */
    *(uint8_t *)(0 + 0x6) = 0x7c;  /* 0x100ecd864 */
    *(uint8_t *)(0 + 0x7) = 0x6c;  /* 0x100ecd874 */
    *(uint8_t *)(0 + 0x8) = 0x65;  /* 0x100ecd884 */
    *(uint8_t *)(0 + 0x9) = 0xffffff2e;  /* 0x100ecd890 */
    *(uint8_t *)(0 + 0xa) = 0x61;  /* 0x100ecd8a0 */
    *(uint8_t *)(0 + 0xb) = (0x6a & ~ 0x1a) | 0x10;  /* 0x100ecd8bc */
    *(uint8_t *)(0 + 0xc) = 0x7e;  /* 0x100ecd8d4 */
    *(uint8_t *)(0 + 0xd) = 0x6d;  /* 0x100ecd8e8 */
    *(uint8_t *)(0 + 0xe) = 0xffffffffffffffff;  /* 0x100ecd8fc */
    *(uint8_t *)(0 + 0xf) = 0x61;  /* 0x100ecd90c */
    *(uint8_t *)(0 + 0x10) = 0x6e;  /* 0x100ecd918 */
    *(uint8_t *)(0 + 0x11) = (0xf5 & ~ 0x91) | 0x0;  /* 0x100ecd934 */
    *(uint8_t *)(0 + 0x12) = (0xbc & ~ 0x85) | 0x1 ^ 0x5b;  /* 0x100ecd950 */
    *(uint8_t *)(0 + 0x13) = 0x6f;  /* 0x100ecd958 */
    *(uint8_t *)(0 + 0x14) = 0x78;  /* 0x100ecd968 */
    *(uint8_t *)(0 + 0x15) = 0x2e;  /* 0x100ecd978 */
    *(uint8_t *)(0 + 0x16) = 0x72;  /* 0x100ecd984 */
    *(uint8_t *)(0 + 0x17) = 0x65;  /* 0x100ecd994 */
    *(uint8_t *)(0 + 0x18) = 0x79;  /* 0x100ecd9ac */
    *(uint8_t *)(0 + 0x19) = 0x999999db;  /* 0x100ecd9c8 */
    *(uint8_t *)(0 + 0x1a) = 0x2d;  /* 0x100ecd9d8 */
    *(uint8_t *)(0 + 0x1b) = 0x77;  /* 0x100ecd9e4 */
    *(uint8_t *)(0 + 0x1c) = (0x14 & ~ 0x66) | 0x62;  /* 0x100ecd9fc */
    *(uint8_t *)(0 + 0x1d) = 0x7f;  /* 0x100ecda10 */
    *(uint8_t *)(0 + 0x1e) = 0x77;  /* 0x100ecda28 */
    *(uint8_t *)(0 + 0x1f) = 0x99999965;  /* 0x100ecda34 */
    *(uint8_t *)(0 + 0x20) = 0x0;  /* 0x100ecda44 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = (*(uint8_t *)(0x1)) ^ 0xdc;  /* 0x100ecda50 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) ^ 0x88888888;  /* 0x100ecda5c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x2) = (*(uint8_t *)(0x1 + 0x2)) - (*(uint8_t *)(0x1 + 0x2)) & 0xfffffff3 - 0xd;  /* 0x100ecda70 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x3) = (0xe2 & ~ (*(uint8_t *)(0x1 + 0x3))) | (*(uint8_t *)(0x1 + 0x3)) & 0x1d;  /* 0x100ecda8c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x73;  /* 0x100ecda98 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) - (*(uint8_t *)(0x1 + 0x5)) & 0x69 - 0x17;  /* 0x100ecdaac */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) - (*(uint8_t *)(0x1 + 0x6)) & 0x18 - 0x68;  /* 0x100ecdac0 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x7) = (0x54 & ~ (*(uint8_t *)(0x1 + 0x7))) | (*(uint8_t *)(0x1 + 0x7)) & 0xab ^ 0x74;  /* 0x100ecdae0 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = (0xd9 & ~ (*(uint8_t *)(0x1 + 0x8))) | (*(uint8_t *)(0x1 + 0x8)) & 0x26 ^ 0x93;  /* 0x100ecdb04 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0xc;  /* 0x100ecdb10 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xa) = (*(uint8_t *)(0x1 + 0xa)) ^ 0xffffffe7;  /* 0x100ecdb1c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xb) = (*(uint8_t *)(0x1 + 0xb)) ^ 0x1b;  /* 0x100ecdb2c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = (*(uint8_t *)(0x1 + 0xc)) ^ 0x90;  /* 0x100ecdb3c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xd) = (*(uint8_t *)(0x1 + 0xd)) ^ 0x63;  /* 0x100ecdb4c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xe) = (*(uint8_t *)(0x1 + 0xe)) ^ 0xf2;  /* 0x100ecdb5c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xf) = (*(uint8_t *)(0x1 + 0xf)) ^ 0x50;  /* 0x100ecdb6c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = (0x52 & ~ (*(uint8_t *)(0x1 + 0x10))) | (*(uint8_t *)(0x1 + 0x10)) & 0xad;  /* 0x100ecdb8c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x11) = (*(uint8_t *)(0x1 + 0x11)) ^ 0x5;  /* 0x100ecdb9c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x12) = (0x98 & ~ (*(uint8_t *)(0x1 + 0x12))) | (*(uint8_t *)(0x1 + 0x12)) & 0x67 ^ 0xffffffe7;  /* 0x100ecdbbc */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x13) = (*(uint8_t *)(0x1 + 0x13)) ^ 0x80;  /* 0x100ecdbc8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x14) = (*(uint8_t *)(0x1 + 0x14)) - (*(uint8_t *)(0x1 + 0x14)) & 0x5 - 0x7b;  /* 0x100ecdbe0 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x15) = (0x47 & ~ (*(uint8_t *)(0x1 + 0x15))) | (*(uint8_t *)(0x1 + 0x15)) & 0xb8;  /* 0x100ecdbf8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x16) = (0x14 & ~ (*(uint8_t *)(0x1 + 0x16))) | (*(uint8_t *)(0x1 + 0x16)) & 0xeb ^ 0xd5;  /* 0x100ecdc14 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x17) = (0x28 & ~ (*(uint8_t *)(0x1 + 0x17))) | (*(uint8_t *)(0x1 + 0x17)) & 0xd7;  /* 0x100ecdc30 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = (*(uint8_t *)(0x1 + 0x18)) & 0x6f | (0x90 & ~ (*(uint8_t *)(0x1 + 0x18)));  /* 0x100ecdc4c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x19) = (*(uint8_t *)(0x1 + 0x19)) & 0xa2 | (0x5d & ~ (*(uint8_t *)(0x1 + 0x19)));  /* 0x100ecdc6c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1a) = (*(uint8_t *)(0x1 + 0x1a)) ^ 0xfffffff9;  /* 0x100ecdc78 */
    *(uint8_t *)(0x101e252c3) = 0x43;  /* 0x100ecdc98 */
    *(uint8_t *)(0x101e252c3 + 0x1) = (0x1b & ~ 0x5e) | 0x44 ^ 0xa;  /* 0x100ecdcb4 */
    *(uint8_t *)(0x101e252c3 + 0x2) = (0x40 & ~ 0xba) | 0xba ^ 0xb4;  /* 0x100ecdcd0 */
    *(uint8_t *)(0x101e252c3 + 0x3) = 0x5b;  /* 0x100ecdce4 */
    *(uint8_t *)(0x101e252c3 + 0x4) = 0x55;  /* 0x100ecdcf4 */
    *(uint8_t *)(0x101e252c3 + 0x5) = 0xffffffffffffffdd;  /* 0x100ecdd08 */
    *(uint8_t *)(0x101e252c3 + 0x6) = 0x45;  /* 0x100ecdd18 */
    *(uint8_t *)(0x101e252c3 + 0x7) = (0x65 & ~ 0x65) | 0x0;  /* 0x100ecdd34 */
    *(uint8_t *)(0x101e251f4) = 0x7b;  /* 0x100ecdd58 */
    *(uint8_t *)(0x101e251f4 + 0x1) = (0x26 & ~ 0x9e) | 0x98 ^ 0xffffffe1;  /* 0x100ecdd70 */
    *(uint8_t *)(0x101e251f4 + 0x2) = (0x51 & ~ 0x1c) | 0xc;  /* 0x100ecdd8c */
    *(uint8_t *)(0x101e251f4 + 0x3) = 0x62;  /* 0x100ecdda4 */
    *(uint8_t *)(0x101e251f4 + 0x4) = (0xc8 | ~ 0x78) & 0x7f;  /* 0x100ecddc0 */
    *(uint8_t *)(0x101e251f4 + 0x5) = 0x4c;  /* 0x100ecddcc */
    *(uint8_t *)(0x101e251f4 + 0x6) = 0x6c;  /* 0x100ecdde4 */
    *(uint8_t *)(0x101e252a7) = 0x41;  /* 0x100ecde04 */
    *(uint8_t *)(0x101e252a7 + 0x1) = 0xffffff4c;  /* 0x100ecde10 */
    *(uint8_t *)(0x101e252a7 + 0x2) = 0x4c;  /* 0x100ecde20 */
    *(uint8_t *)(0x101e252a7 + 0x3) = 0x4f;  /* 0x100ecde30 */
    *(uint8_t *)(0x101e252a7 + 0x4) = (0x57 & ~ 0x14) | 0x0;  /* 0x100ecde4c */
    *(uint8_t *)(0x101e252a7 + 0x5) = 0x0;  /* 0x100ecde5c */
    *(uint8_t *)(0x101e2519b) = 0x43;  /* 0x100ecde78 */
    *(uint8_t *)(0x101e2519b + 0x1) = 0x4f;  /* 0x100ecde90 */
    *(uint8_t *)(0x101e2519b + 0x2) = (0xc8 & ~ 0x80) | 0x0 ^ 0x6;  /* 0x100ecdea8 */
    *(uint8_t *)(0x101e2519b + 0x3) = 0x2222224e;  /* 0x100ecdeb4 */
    *(uint8_t *)(0x101e2519b + 0x4) = 0x75;  /* 0x100ecdec8 */
    *(uint8_t *)(0x101e2519b + 0x5) = 0xaaaaaa43;  /* 0x100ecded4 */
    *(uint8_t *)(0x101e2519b + 0x6) = 0x54;  /* 0x100ecdee0 */
    *(uint8_t *)(0x101e2519b + 0x7) = 0x49;  /* 0x100ecdef0 */
    *(uint8_t *)(0x101e2519b + 0x8) = 0x4f;  /* 0x100ecdefc */
    *(uint8_t *)(0x101e2519b + 0x9) = 0xb9;  /* 0x100ecdf14 */
    *(uint8_t *)(0x101e2519b + 0xa) = 0x0;  /* 0x100ecdf24 */
    *(uint8_t *)(0x101e252db) = 0x77777754;  /* 0x100ecdf40 */
    /* 0x100ecdf50: bfxil w17, w15, #0, #1 */
    *(uint8_t *)(0x101e252db + 0x1) = (0xfe & ~ 0xcb) ^ 0x7a;  /* 0x100ecdf5c */
    *(uint8_t *)(0x101e252db + 0x2) = (0x68 & ~ 0x6c) | 0x4 ^ 0x4f;  /* 0x100ecdf78 */
    *(uint8_t *)(0x101e252db + 0x3) = 0x45;  /* 0x100ecdf84 */
    *(uint8_t *)(0x101e252db + 0x4) = 0x4e;  /* 0x100ecdf94 */
    *(uint8_t *)(0x101e252db + 0x5) = 0x0;  /* 0x100ecdfa4 */
    *(uint8_t *)(0x101e252f8) = (*(uint8_t *)(*(uint64_t *)(0xed39507d + 0xcc0))) ^ 0x7d;  /* 0x100ecdfb4 */
    *(uint8_t *)(0x101e252f8 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1)) ^ 0xd6;  /* 0x100ecdfc4 */
    uint64_t v10_dfdc = (0xa6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2)) & 0x59;  /* 0x100ecdfdc */
    *(uint8_t *)(0x101e252f8 + 0x2) = v10_dfdc;  /* 0x100ecdfe0 */
    *(uint8_t *)(0x101e252f8 + 0x3) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x3)) ^ 0xc4;  /* 0x100ecdff0 */
    uint64_t v10_e008 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)) & 0x41 | (0xbe & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)));  /* 0x100ece008 */
    *(uint8_t *)(0x101e252f8 + 0x4) = v10_e008;  /* 0x100ece010 */
    *(uint8_t *)(0x101e252f8 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x5)) ^ 0x68;  /* 0x100ece01c */
    uint64_t v10_e028 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) & 0x38;  /* 0x100ece028 */
    *(uint8_t *)(0x101e252f8 + 0x6) = v10_e028 + 0x38;  /* 0x100ece030 */
    uint64_t v10_e040 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) & 0x17;  /* 0x100ece040 */
    *(uint8_t *)(0x101e252f8 + 0x7) = v10_e040 + 0x17;  /* 0x100ece048 */
    *(uint8_t *)(0x101e252f8 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x8)) ^ 0x2f;  /* 0x100ece058 */
    *(uint8_t *)(0x101e252f8 + 0x9) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9)) ^ 0x7a;  /* 0x100ece064 */
    uint64_t v15_e074 = (0x97 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa)) & 0x68;  /* 0x100ece074 */
    *(uint8_t *)(0x101e252f8 + 0xa) = v15_e074;  /* 0x100ece078 */
    *(uint8_t *)(0x101e252f8 + 0xb) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xb)) ^ 0xce;  /* 0x100ece088 */
    *(uint8_t *)(0x101e252f8 + 0xc) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xc)) ^ 0x40;  /* 0x100ece094 */
    *(uint8_t *)(0x101e252f8 + 0xd) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd)) ^ 0xb;  /* 0x100ece0a0 */
    *(uint8_t *)(0x101e252f8 + 0xe) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) ^ 0xdb;  /* 0x100ece0b0 */
    *(uint8_t *)(0x101e252f8 + 0xf) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xf);  /* 0x100ece0b8 */
    uint64_t v15_e0c8 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)) & 0x1d | (0xe2 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)));  /* 0x100ece0c8 */
    *(uint8_t *)(0x101e252f8 + 0x10) = v15_e0c8;  /* 0x100ece0d0 */
    *(uint8_t *)(0x101e252f8 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x11)) ^ 0x95;  /* 0x100ece0dc */
    uint64_t v13_e0f0 = (0xe8 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12))) & (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) | 0x17;  /* 0x100ece0f0 */
    *(uint8_t *)(0x101e252f8 + 0x12) = v13_e0f0;  /* 0x100ece0f4 */
    *(uint8_t *)(0x101e252f8 + 0x13) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) ^ 0xfffffff7;  /* 0x100ece100 */
    uint64_t v13_e114 = (0x70 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14)) & 0xffffff8f;  /* 0x100ece114 */
    *(uint8_t *)(0x101e252f8 + 0x14) = v13_e114 ^ 0xa3;  /* 0x100ece120 */
    *(uint8_t *)(0x101e252f8 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) ^ 0x7;  /* 0x100ece12c */
    *(uint8_t *)(0x101e252f8 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) ^ 0x43;  /* 0x100ece13c */
    *(uint8_t *)(0x101e252f8 + 0x17) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) ^ 0x30;  /* 0x100ece148 */
    uint64_t v13_e15c = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0xdddddddd | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0x22222222;  /* 0x100ece15c */
    *(uint8_t *)(0x101e252f8 + 0x18) = v13_e15c ^ 0x2f;  /* 0x100ece164 */
    uint64_t v8_e174 = (0x37 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19)) & 0xc8;  /* 0x100ece174 */
    *(uint8_t *)(0x101e252f8 + 0x19) = v8_e174 ^ 0x2e;  /* 0x100ece180 */
    *(uint8_t *)(0x101e252f8 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1a)) ^ 0xa2;  /* 0x100ece18c */
    /* 0x100ece198: bfxil w13, w8, #0, #2 */
    *(uint8_t *)(0x101e252f8 + 0x1b) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1b);  /* 0x100ece19c */
    uint64_t v8_e1b0 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) & 0xffffff83 | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) & 0x7c;  /* 0x100ece1b0 */
    *(uint8_t *)(0x101e252f8 + 0x1c) = v8_e1b0;  /* 0x100ece1b4 */
    *(uint8_t *)(0x101e252f8 + 0x1d) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) ^ 0x13;  /* 0x100ece1c4 */
    *(uint8_t *)(0x101e252f8 + 0x1e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1e)) ^ 0xf2;  /* 0x100ece1d4 */
    uint64_t v8_e1ec = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)) | 0x3d & (0xc2 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)));  /* 0x100ece1ec */
    *(uint8_t *)(0x101e252f8 + 0x1f) = v8_e1ec;  /* 0x100ece1f4 */
    *(uint8_t *)(0x101e252f8 + 0x20) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x20)) ^ 0x7f;  /* 0x100ece200 */
    *(uint8_t *)(0x101e252f8 + 0x21) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21)) ^ 0xfe;  /* 0x100ece20c */
    uint64_t v8_e218 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) & 0x11111111;  /* 0x100ece218 */
    *(uint8_t *)(0x101e252f8 + 0x22) = v8_e218 + 0x11;  /* 0x100ece220 */
    uint64_t v8_e230 = (0x68 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)) & 0x97;  /* 0x100ece230 */
    *(uint8_t *)(0x101e252f8 + 0x23) = v8_e230;  /* 0x100ece234 */
    uint64_t v8_e240 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) & 0x52;  /* 0x100ece240 */
    *(uint8_t *)(0x101e252f8 + 0x24) = v8_e240 - 0x2e;  /* 0x100ece248 */
    uint64_t v8_e25c = (0xf4 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25)) & 0xb;  /* 0x100ece25c */
    *(uint8_t *)(0x101e252f8 + 0x25) = v8_e25c;  /* 0x100ece260 */
    uint64_t v8_e278 = (0x9c | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26))) & (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) | 0x63;  /* 0x100ece278 */
    *(uint8_t *)(0x101e252f8 + 0x26) = v8_e278;  /* 0x100ece27c */
    uint64_t v8_e288 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) & 0x2f;  /* 0x100ece288 */
    *(uint8_t *)(0x101e252f8 + 0x27) = v8_e288 + 0x2f;  /* 0x100ece290 */
    uint64_t v8_e2a8 = (0xb1 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28)) & 0x4e;  /* 0x100ece2a8 */
    *(uint8_t *)(0x101e252f8 + 0x28) = v8_e2a8;  /* 0x100ece2ac */
    *(uint8_t *)(0x101e252f8 + 0x29) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) ^ 0x3f;  /* 0x100ece2b8 */
    uint64_t v8_e2d0 = (0x5e & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a)) & 0xa1;  /* 0x100ece2d0 */
    *(uint8_t *)(0x101e252f8 + 0x2a) = v8_e2d0;  /* 0x100ece2d4 */
    *(uint8_t *)(0x101e252f8 + 0x2b) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) ^ 0x8e;  /* 0x100ece2e4 */
    *(uint8_t *)(0x101e252f8 + 0x2c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2c)) ^ 0xffffff9f;  /* 0x100ece2f0 */
    uint64_t v8_e304 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0xffffffc3 | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0x3c;  /* 0x100ece304 */
    *(uint8_t *)(0x101e252f8 + 0x2d) = v8_e304 ^ 0xa7;  /* 0x100ece310 */
    *(uint8_t *)(0x101e252f8 + 0x2e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) ^ 0x1d;  /* 0x100ece31c */
    uint64_t v8_e330 = (0xf2 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f))) & (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f)) | 0xd;  /* 0x100ece330 */
    *(uint8_t *)(0x101e252f8 + 0x2f) = v8_e330;  /* 0x100ece334 */
    *(uint8_t *)(0x101e25302) = (*(uint8_t *)(0x0)) ^ 0x1;  /* 0x100ece358 */
    *(uint8_t *)(0x101e25302 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0xf8;  /* 0x100ece364 */
    *(uint8_t *)(0x101e25302 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) ^ 0x23;  /* 0x100ece378 */
    *(uint8_t *)(0x101e25302 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) ^ 0xca;  /* 0x100ece388 */
    *(uint8_t *)(0x101e25302 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) - (*(uint8_t *)(0x0 + 0x4)) & 0xfffffffb - 0x5;  /* 0x100ece39c */
    *(uint8_t *)(0x101e252ea) = 0xe3;  /* 0x100ece3c8 */
    /* 0x100ece3d4: bfxil w10, w12, #0, #5 */
    *(uint8_t *)(0x101e252ea + 0x1) = 0x4c;  /* 0x100ece3d8 */
    *(uint8_t *)(0x101e252ea + 0x2) = 0x53;  /* 0x100ece3e8 */
    *(uint8_t *)(0x101e252ea + 0x3) = 0xfe & (0x23 | ~ 0x76);  /* 0x100ece408 */
    *(uint8_t *)(0x101e252ea + 0x4) = 0x45;  /* 0x100ece44c */
    *(uint8_t *)(0x101e252ea + 0x5) = 0x2d;  /* 0x100ece45c */
    *(uint8_t *)(0x101e252ea + 0x6) = 0x25;  /* 0x100ece46c */
    *(uint8_t *)(0x101e252ea + 0x7) = 0x64;  /* 0x100ece47c */
    *(uint8_t *)(0x101e252ea + 0x8) = 0xff & (0x91 | ~ 0x91);  /* 0x100ece49c */
    *(uint8_t *)(0x101e252b4) = (0xed & ~ 0x9e) | 0x12;  /* 0x100ece4c8 */
    *(uint8_t *)(0x101e252b4 + 0x1) = 0x74;  /* 0x100ece4d4 */
    *(uint8_t *)(0x101e252b4 + 0x2) = 0x72;  /* 0x100ece4e0 */
    *(uint8_t *)(0x101e252b4 + 0x3) = 0xffffff6c;  /* 0x100ece4ec */
    *(uint8_t *)(0x101e252b4 + 0x4) = 0xda;  /* 0x100ece504 */
    *(uint8_t *)(0x101e252b4 + 0x5) = 0x7f;  /* 0x100ece520 */
    *(uint8_t *)(0x101e252b4 + 0x6) = 0x0;  /* 0x100ece530 */
    *(uint8_t *)(0) = (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) ^ 0xffffffe1;  /* 0x100ece53c */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0x57;  /* 0x100ece54c */
    *(uint8_t *)(0 + 0x2) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) ^ 0xdb;  /* 0x100ece55c */
    uint64_t v8_e574 = (0x16 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) & 0xe9;  /* 0x100ece574 */
    *(uint8_t *)(0 + 0x3) = v8_e574;  /* 0x100ece578 */
    uint64_t v8_e588 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x3d;  /* 0x100ece588 */
    *(uint8_t *)(0 + 0x4) = v8_e588 + 0x3d;  /* 0x100ece590 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x6d;  /* 0x100ece5a0 */
    uint64_t v9_e5b8 = (0x8a & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x75;  /* 0x100ece5b8 */
    *(uint8_t *)(0 + 0x6) = v9_e5b8 ^ 0x6b;  /* 0x100ece5c4 */
    uint64_t v9_e5d4 = (0x23 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7))) & (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) | 0xdc;  /* 0x100ece5d4 */
    *(uint8_t *)(0 + 0x7) = v9_e5d4;  /* 0x100ece5d8 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) ^ 0x1f;  /* 0x100ece5e4 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) ^ 0x41;  /* 0x100ece5f4 */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) ^ 0xf0;  /* 0x100ece600 */
    uint64_t v9_e61c = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) | 0xce & (0x31 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)));  /* 0x100ece61c */
    *(uint8_t *)(0 + 0xb) = v9_e61c;  /* 0x100ece624 */
    uint64_t v9_e63c = (0xc6 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0x39;  /* 0x100ece63c */
    *(uint8_t *)(0 + 0xc) = v9_e63c ^ 0x34;  /* 0x100ece648 */
    uint64_t v9_e65c = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0x1e | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xd)) & 0xffffffe1;  /* 0x100ece65c */
    *(uint8_t *)(0 + 0xd) = v9_e65c;  /* 0x100ece664 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xe)) ^ 0x77777777;  /* 0x100ece670 */
    uint64_t v9_e684 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0x55555555 | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xf)) & 0xaaaaaaaa;  /* 0x100ece684 */
    *(uint8_t *)(0 + 0xf) = v9_e684;  /* 0x100ece688 */
    uint64_t v9_e6a0 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)) | 0x3a & (0xc5 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x10)));  /* 0x100ece6a0 */
    *(uint8_t *)(0 + 0x10) = v9_e6a0;  /* 0x100ece6a8 */
    /* 0x100ece6b8: bfxil w13, w9, #0, #5 */
    *(uint8_t *)(0 + 0x11) = (0xe0 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x11))) ^ 0x62;  /* 0x100ece6c4 */
    uint64_t v9_e6dc = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)) | 0x4b & (0xb4 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x12)));  /* 0x100ece6dc */
    *(uint8_t *)(0 + 0x12) = v9_e6dc;  /* 0x100ece6e4 */
    *(uint8_t *)(0 + 0x13) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x13)) ^ 0x3f;  /* 0x100ece6f0 */
    uint64_t v13_e708 = (0x9 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14))) & (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x14)) | 0xf6;  /* 0x100ece708 */
    *(uint8_t *)(0 + 0x14) = v13_e708;  /* 0x100ece70c */
    *(uint8_t *)(0 + 0x15) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x15)) ^ 0x6c;  /* 0x100ece71c */
    *(uint8_t *)(0 + 0x16) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x16)) ^ 0x40;  /* 0x100ece728 */
    uint64_t v13_e734 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x17)) & 0x51;  /* 0x100ece734 */
    *(uint8_t *)(0 + 0x17) = v13_e734 + 0x51;  /* 0x100ece73c */
    *(uint8_t *)(0 + 0x18) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x18)) ^ 0x64;  /* 0x100ece750 */
    *(uint8_t *)(0 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x19)) ^ 0xdc;  /* 0x100ece75c */
    uint64_t v10_e76c = (0x91 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1a)) & 0x6e;  /* 0x100ece76c */
    *(uint8_t *)(0 + 0x1a) = v10_e76c;  /* 0x100ece770 */
    *(uint8_t *)(0 + 0x1b) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1b)) ^ 0xfffffff1;  /* 0x100ece77c */
    *(uint8_t *)(0 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1c)) ^ 0xa9;  /* 0x100ece78c */
    *(uint8_t *)(0x101e25202) = 0x72;  /* 0x100ece7b0 */
    *(uint8_t *)(0x101e25202 + 0x1) = 0x32;  /* 0x100ece7c8 */
    *(uint8_t *)(0x101e25202 + 0x2) = 0xad & (0xf6 | ~ 0xa5);  /* 0x100ece7e0 */
    *(uint8_t *)(0x101e25202 + 0x3) = 0x20 | (0xcb & ~ 0x61);  /* 0x100ece7fc */
    *(uint8_t *)(0x101e25202 + 0x4) = 0xffffff4d;  /* 0x100ece808 */
    *(uint8_t *)(0x101e25202 + 0x5) = 0x45;  /* 0x100ece814 */
    *(uint8_t *)(0x101e25202 + 0x6) = 0x64;  /* 0x100ece828 */
    *(uint8_t *)(0x101e252d0) = 0x22222252;  /* 0x100ece844 */
    *(uint8_t *)(0x101e252d0 + 0x1) = 0x45;  /* 0x100ece854 */
    *(uint8_t *)(0x101e252d0 + 0x2) = (0x43 & ~ 0x2) | 0x0;  /* 0x100ece870 */
    *(uint8_t *)(0x101e252d0 + 0x3) = 0x54;  /* 0x100ece888 */
    *(uint8_t *)(0x101e252d0 + 0x4) = 0x0;  /* 0x100ece894 */
    *(uint8_t *)(0x101e252f8) = 0xbb;  /* 0x100ece8c4 */
    *(uint8_t *)(0x101e252f8 + 0x1) = 0x72;  /* 0x100ece8d0 */
    *(uint8_t *)(0x101e252f8 + 0x2) = (0xa0 & ~ 0xc5) | 0x45;  /* 0x100ece8ec */
    *(uint8_t *)(0x101e252f8 + 0x3) = 0xba;  /* 0x100ece908 */
    *(uint8_t *)(0x101e252f8 + 0x4) = 0x0;  /* 0x100ece918 */
    *(uint8_t *)(0) = 0xffffffffffffffef;  /* 0x100ece92c */
    *(uint8_t *)(0 + 0x1) = 0x6f;  /* 0x100ece934 */
    *(uint8_t *)(0 + 0x2) = 0x6d;  /* 0x100ece940 */
    *(uint8_t *)(0 + 0x3) = 0x80 | (0x73 & ~ 0xa2);  /* 0x100ece960 */
    *(uint8_t *)(0 + 0x4) = 0x61;  /* 0x100ece974 */
    *(uint8_t *)(0 + 0x5) = 0x70;  /* 0x100ece980 */
    *(uint8_t *)(0 + 0x6) = 0x70;  /* 0x100ece990 */
    *(uint8_t *)(0 + 0x7) = 0x6c;  /* 0x100ece9a0 */
    *(uint8_t *)(0 + 0x8) = 0x65;  /* 0x100ece9b0 */
    *(uint8_t *)(0 + 0x9) = 0xffffff2e;  /* 0x100ece9bc */
    *(uint8_t *)(0 + 0xa) = (0xa4 & ~ 0x4a) | 0x4a ^ 0xffffff8f;  /* 0x100ece9dc */
    *(uint8_t *)(0 + 0xb) = 0x70;  /* 0x100ece9ec */
    *(uint8_t *)(0 + 0xc) = 0x70;  /* 0x100ece9f8 */
    *(uint8_t *)(0 + 0xd) = 0x2d;  /* 0x100ecea04 */
    *(uint8_t *)(0 + 0xe) = 0xffffffffffffffff;  /* 0x100ecea18 */
    *(uint8_t *)(0 + 0xf) = 0x61;  /* 0x100ecea28 */
    *(uint8_t *)(0 + 0x10) = 0x81 | (0x12 & ~ 0x83);  /* 0x100ecea48 */
    *(uint8_t *)(0 + 0x11) = 0x64;  /* 0x100ecea58 */
    *(uint8_t *)(0 + 0x12) = 0x85;  /* 0x100ecea70 */
    *(uint8_t *)(0 + 0x13) = 0x6f;  /* 0x100ecea78 */
    *(uint8_t *)(0 + 0x14) = 0x78;  /* 0x100ecea88 */
    *(uint8_t *)(0 + 0x15) = (0x13 & ~ 0x3d) | 0x2c;  /* 0x100eceaa4 */
    *(uint8_t *)(0 + 0x16) = 0x72;  /* 0x100eceab0 */
    *(uint8_t *)(0 + 0x17) = 0x65;  /* 0x100eceabc */
    *(uint8_t *)(0 + 0x18) = 0x61;  /* 0x100eceacc */
    *(uint8_t *)(0 + 0x19) = 0x64;  /* 0x100eceadc */
    *(uint8_t *)(0 + 0x1a) = 0x7d;  /* 0x100eceaf4 */
    *(uint8_t *)(0 + 0x1b) = 0x77;  /* 0x100eceb04 */
    *(uint8_t *)(0 + 0x1c) = (0x14 & ~ 0x66) | 0x62;  /* 0x100eceb1c */
    *(uint8_t *)(0 + 0x1d) = (0xa0 | ~ 0x36) & 0x7f;  /* 0x100eceb30 */
    *(uint8_t *)(0 + 0x1e) = 0x74;  /* 0x100eceb40 */
    *(uint8_t *)(0 + 0x1f) = 0xfc;  /* 0x100eceb5c */
    *(uint8_t *)(0 + 0x20) = 0x47 | (0xb8 & ~ 0x47);  /* 0x100eceb7c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10) = (0xdc & ~ (*(uint8_t *)(0x1))) | (*(uint8_t *)(0x1)) & 0x23;  /* 0x100eceb94 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1) = (*(uint8_t *)(0x1 + 0x1)) - (*(uint8_t *)(0x1 + 0x1)) & 0x8 - 0x78;  /* 0x100eceba8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x2) = (0x5a & ~ (*(uint8_t *)(0x1 + 0x2))) | (*(uint8_t *)(0x1 + 0x2)) & 0xa5 ^ 0xa9;  /* 0x100ecebc8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x3) = (*(uint8_t *)(0x1 + 0x3)) ^ 0xe2;  /* 0x100ecebd8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4) = (*(uint8_t *)(0x1 + 0x4)) ^ 0x73;  /* 0x100ecebe4 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x5) = (*(uint8_t *)(0x1 + 0x5)) ^ 0xe9;  /* 0x100ecebf0 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x6) = (*(uint8_t *)(0x1 + 0x6)) & 0xaaaaaaaa | (*(uint8_t *)(0x1 + 0x6)) & 0x55555555 ^ 0x32;  /* 0x100ecec10 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x7) = (*(uint8_t *)(0x1 + 0x7)) ^ 0x20;  /* 0x100ecec1c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = (*(uint8_t *)(0x1 + 0x8)) | 0xb5 & (0x4a | ~ (*(uint8_t *)(0x1 + 0x8)));  /* 0x100ecec38 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x9) = (*(uint8_t *)(0x1 + 0x9)) ^ 0xc;  /* 0x100ecec44 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xa) = (*(uint8_t *)(0x1 + 0xa)) & 0xffffffe7 | (*(uint8_t *)(0x1 + 0xa)) & 0x18;  /* 0x100ecec5c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xb) = (0xe4 | ~ (*(uint8_t *)(0x1 + 0xb))) & (*(uint8_t *)(0x1 + 0xb)) | 0x1b;  /* 0x100ecec78 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = (*(uint8_t *)(0x1 + 0xc)) - (*(uint8_t *)(0x1 + 0xc)) & 0x10 - 0x70;  /* 0x100ecec8c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xd) = (*(uint8_t *)(0x1 + 0xd)) ^ 0x63;  /* 0x100ecec9c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xe) = (0xf2 & ~ (*(uint8_t *)(0x1 + 0xe))) | (*(uint8_t *)(0x1 + 0xe)) & 0xd;  /* 0x100ececb8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0xf) = (*(uint8_t *)(0x1 + 0xf)) - (*(uint8_t *)(0x1 + 0xf)) & 0x50 + 0x50;  /* 0x100ececd0 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = (*(uint8_t *)(0x1 + 0x10)) - (*(uint8_t *)(0x1 + 0x10)) & 0x52 + 0x52;  /* 0x100ecece8 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x11) = (*(uint8_t *)(0x1 + 0x11)) | 0xfa & (0x5 | ~ (*(uint8_t *)(0x1 + 0x11)));  /* 0x100eced08 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x12) = (*(uint8_t *)(0x1 + 0x12)) ^ 0x7f;  /* 0x100eced14 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x13) = (*(uint8_t *)(0x1 + 0x13)) ^ 0x80;  /* 0x100eced20 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x14) = (0x85 & ~ (*(uint8_t *)(0x1 + 0x14))) | (*(uint8_t *)(0x1 + 0x14)) & 0x7a;  /* 0x100eced3c */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x15) = (*(uint8_t *)(0x1 + 0x15)) ^ 0x47;  /* 0x100eced48 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x16) = (*(uint8_t *)(0x1 + 0x16)) ^ 0xffffffc1;  /* 0x100eced54 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x17) = (*(uint8_t *)(0x1 + 0x17)) ^ 0x28;  /* 0x100eced64 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x18) = (*(uint8_t *)(0x1 + 0x18)) | 0x90 & (0x6f | ~ (*(uint8_t *)(0x1 + 0x18)));  /* 0x100eced80 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x19) = (*(uint8_t *)(0x1 + 0x19)) - (*(uint8_t *)(0x1 + 0x19)) & 0x22222222 - 0x5e;  /* 0x100eced94 */
    *(uint8_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1a) = (0x1d & ~ (*(uint8_t *)(0x1 + 0x1a))) | (*(uint8_t *)(0x1 + 0x1a)) & 0xe2 ^ 0xe4;  /* 0x100ecedb0 */
    *(uint8_t *)(0x101e252c3) = 0x4f;  /* 0x100ecedd4 */
    *(uint8_t *)(0x101e252c3 + 0x1) = 0x1111114f;  /* 0x100ecede0 */
    *(uint8_t *)(0x101e252c3 + 0x2) = 0x4e;  /* 0x100ecedf0 */
    *(uint8_t *)(0x101e252c3 + 0x3) = 0x8 | (0xa4 & ~ 0x8);  /* 0x100ecee0c */
    *(uint8_t *)(0x101e252c3 + 0x4) = 0x55;  /* 0x100ecee1c */
    *(uint8_t *)(0x101e252c3 + 0x5) = 0x9999994d;  /* 0x100ecee28 */
    *(uint8_t *)(0x101e252c3 + 0x6) = (0xed | ~ 0x57) & 0x57;  /* 0x100ecee3c */
    *(uint8_t *)(0x101e252c3 + 0x7) = (0x2c & ~ 0x65) | 0x41 ^ 0x49;  /* 0x100ecee5c */
    /* 0x100ecee74: bfxil w13, w15, #0, #2 */
    *(uint8_t *)(0x101e251f4) = 0x53;  /* 0x100ecee88 */
    *(uint8_t *)(0x101e251f4 + 0x1) = 0xffffff59;  /* 0x100ecee94 */
    *(uint8_t *)(0x101e251f4 + 0x2) = (0x51 & ~ 0x1c) | 0xc;  /* 0x100eceeb0 */
    *(uint8_t *)(0x101e251f4 + 0x3) = 0x42;  /* 0x100eceec0 */
    *(uint8_t *)(0x101e251f4 + 0x4) = (0x37 & ~ 0x78) | 0x48;  /* 0x100eceedc */
    *(uint8_t *)(0x101e251f4 + 0x5) = (0x52 & ~ 0x1e) | 0xc;  /* 0x100eceef4 */
    *(uint8_t *)(0x101e251f4 + 0x6) = (0x20 & ~ 0xec) | 0xcc ^ 0xcccccccc;  /* 0x100ecef10 */
    *(uint8_t *)(0x101e252a7) = 0x49;  /* 0x100ecef38 */
    *(uint8_t *)(0x101e252a7 + 0x1) = 0xffffff4c;  /* 0x100ecef44 */
    *(uint8_t *)(0x101e252a7 + 0x2) = 0x4c;  /* 0x100ecef54 */
    *(uint8_t *)(0x101e252a7 + 0x3) = 0x7f;  /* 0x100ecef6c */
    *(uint8_t *)(0x101e252a7 + 0x4) = (0x57 & ~ 0x14) | 0x0;  /* 0x100ecef84 */
    *(uint8_t *)(0x101e252a7 + 0x5) = 0x0;  /* 0x100ecef94 */
    *(uint8_t *)(0x101e2519b) = 0x43;  /* 0x100ecefb0 */
    *(uint8_t *)(0x101e2519b + 0x1) = 0x4f;  /* 0x100ecefc0 */
    *(uint8_t *)(0x101e2519b + 0x2) = 0x4e;  /* 0x100ecefd0 */
    *(uint8_t *)(0x101e2519b + 0x3) = 0x6e;  /* 0x100ecefe4 */
    *(uint8_t *)(0x101e2519b + 0x4) = 0x45;  /* 0x100eceff0 */
    *(uint8_t *)(0x101e2519b + 0x5) = 0xaaaaaa43;  /* 0x100eceffc */
    *(uint8_t *)(0x101e2519b + 0x6) = (0x2c & ~ 0x55) | 0x51 ^ 0x2d;  /* 0x100ecf01c */
    *(uint8_t *)(0x101e2519b + 0x7) = (0x68 & ~ 0x21) | 0x1;  /* 0x100ecf038 */
    *(uint8_t *)(0x101e2519b + 0x8) = 0x6f;  /* 0x100ecf04c */
    *(uint8_t *)(0x101e2519b + 0x9) = 0xffffff4e;  /* 0x100ecf058 */
    *(uint8_t *)(0x101e2519b + 0xa) = (0xb3 & ~ 0xb3) | 0x0;  /* 0x100ecf074 */
    *(uint8_t *)(0x101e252db) = 0x77;  /* 0x100ecf098 */
    *(uint8_t *)(0x101e252db + 0x1) = 0x4f;  /* 0x100ecf0a8 */
    *(uint8_t *)(0x101e252db + 0x2) = 0x4b;  /* 0x100ecf0b8 */
    *(uint8_t *)(0x101e252db + 0x3) = 0x45;  /* 0x100ecf0c4 */
    *(uint8_t *)(0x101e252db + 0x4) = (0xd3 & ~ 0x9d) | 0xc;  /* 0x100ecf0d8 */
    *(uint8_t *)(0x101e252db + 0x5) = 0x0;  /* 0x100ecf0e8 */
    *(uint8_t *)(0x101e252f8) = (*(uint8_t *)(*(uint64_t *)(0xed39507d + 0xcc0))) ^ 0x7d;  /* 0x100ecf0f8 */
    uint64_t v13_f110 = (0xd6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1)) & 0x29;  /* 0x100ecf110 */
    *(uint8_t *)(0x101e252f8 + 0x1) = v13_f110;  /* 0x100ecf114 */
    *(uint8_t *)(0x101e252f8 + 0x2) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2)) ^ 0xa6;  /* 0x100ecf124 */
    *(uint8_t *)(0x101e252f8 + 0x3) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x3)) ^ 0xc4;  /* 0x100ecf134 */
    uint64_t v13_f14c = (0x41 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x4)) & 0xbe;  /* 0x100ecf14c */
    *(uint8_t *)(0x101e252f8 + 0x4) = v13_f14c;  /* 0x100ecf150 */
    *(uint8_t *)(0x101e252f8 + 0x5) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x5)) ^ 0x68;  /* 0x100ecf15c */
    uint64_t v13_f170 = (0x38 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x6)) & 0xffffffc7;  /* 0x100ecf170 */
    *(uint8_t *)(0x101e252f8 + 0x6) = v13_f170;  /* 0x100ecf174 */
    uint64_t v13_f188 = (0x8 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x7)) & 0xfffffff7;  /* 0x100ecf188 */
    *(uint8_t *)(0x101e252f8 + 0x7) = v13_f188 ^ 0x1f;  /* 0x100ecf190 */
    *(uint8_t *)(0x101e252f8 + 0x8) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x8)) ^ 0x2f;  /* 0x100ecf1a0 */
    uint64_t v10_f1b0 = (0x7a & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x9)) & 0x85;  /* 0x100ecf1b0 */
    *(uint8_t *)(0x101e252f8 + 0x9) = v10_f1b0;  /* 0x100ecf1b4 */
    uint64_t v10_f1c4 = (0x97 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xa)) & 0x68;  /* 0x100ecf1c4 */
    *(uint8_t *)(0x101e252f8 + 0xa) = v10_f1c4;  /* 0x100ecf1c8 */
    *(uint8_t *)(0x101e252f8 + 0xb) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xb)) ^ 0xce;  /* 0x100ecf1d4 */
    *(uint8_t *)(0x101e252f8 + 0xc) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xc)) ^ 0x40;  /* 0x100ecf1e0 */
    uint64_t v10_f1f0 = (0xb & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xd)) & 0xf4;  /* 0x100ecf1f0 */
    *(uint8_t *)(0x101e252f8 + 0xd) = v10_f1f0;  /* 0x100ecf1f4 */
    uint64_t v10_f200 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xe)) & 0x5b;  /* 0x100ecf200 */
    *(uint8_t *)(0x101e252f8 + 0xe) = v10_f200 - 0x25;  /* 0x100ecf208 */
    *(uint8_t *)(0x101e252f8 + 0xf) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0xf);  /* 0x100ecf210 */
    *(uint8_t *)(0x101e252f8 + 0x10) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x10)) ^ 0x1d;  /* 0x100ecf21c */
    *(uint8_t *)(0x101e252f8 + 0x11) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x11)) ^ 0x95;  /* 0x100ecf228 */
    uint64_t v10_f238 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x12)) & 0x17;  /* 0x100ecf238 */
    *(uint8_t *)(0x101e252f8 + 0x12) = v10_f238 + 0x17;  /* 0x100ecf240 */
    uint64_t v10_f254 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) & 0xfffffff7 | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x13)) & 0x8;  /* 0x100ecf254 */
    *(uint8_t *)(0x101e252f8 + 0x13) = v10_f254;  /* 0x100ecf258 */
    uint64_t v10_f268 = (0xd3 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x14)) & 0x2c;  /* 0x100ecf268 */
    *(uint8_t *)(0x101e252f8 + 0x14) = v10_f268;  /* 0x100ecf26c */
    uint64_t v10_f278 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x15)) & 0x7;  /* 0x100ecf278 */
    *(uint8_t *)(0x101e252f8 + 0x15) = v10_f278 + 0x7;  /* 0x100ecf280 */
    uint64_t v10_f28c = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x16)) & 0xffffffc3;  /* 0x100ecf28c */
    *(uint8_t *)(0x101e252f8 + 0x16) = v10_f28c + 0x43;  /* 0x100ecf294 */
    uint64_t v10_f2a8 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) & 0x30 | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x17)) & 0xffffffcf;  /* 0x100ecf2a8 */
    *(uint8_t *)(0x101e252f8 + 0x17) = v10_f2a8;  /* 0x100ecf2b0 */
    uint64_t v10_f2c0 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x18)) & 0x72;  /* 0x100ecf2c0 */
    *(uint8_t *)(0x101e252f8 + 0x18) = v10_f2c0 - 0xe;  /* 0x100ecf2c8 */
    *(uint8_t *)(0x101e252f8 + 0x19) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x19)) ^ 0x19;  /* 0x100ecf2d8 */
    *(uint8_t *)(0x101e252f8 + 0x1a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1a)) ^ 0xa2;  /* 0x100ecf2e8 */
    /* 0x100ecf2f4: bfxil w14, w10, #0, #2 */
    *(uint8_t *)(0x101e252f8 + 0x1b) = *(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1b);  /* 0x100ecf2f8 */
    *(uint8_t *)(0x101e252f8 + 0x1c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1c)) ^ 0xffffff83;  /* 0x100ecf304 */
    uint64_t v10_f314 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1d)) & 0x13;  /* 0x100ecf314 */
    *(uint8_t *)(0x101e252f8 + 0x1d) = v10_f314 + 0x13;  /* 0x100ecf31c */
    *(uint8_t *)(0x101e252f8 + 0x1e) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1e)) ^ 0xf2;  /* 0x100ecf32c */
    *(uint8_t *)(0x101e252f8 + 0x1f) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x1f)) ^ 0xc2;  /* 0x100ecf33c */
    *(uint8_t *)(0x101e252f8 + 0x20) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x20)) ^ 0x7f;  /* 0x100ecf348 */
    uint64_t v8_f35c = (0xe6 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x21)) & 0x19;  /* 0x100ecf35c */
    *(uint8_t *)(0x101e252f8 + 0x21) = v8_f35c ^ 0x18;  /* 0x100ecf364 */
    uint64_t v8_f370 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x22)) & 0x11111111;  /* 0x100ecf370 */
    *(uint8_t *)(0x101e252f8 + 0x22) = v8_f370 + 0x11;  /* 0x100ecf378 */
    uint64_t v8_f388 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)) | 0x97 & (0x68 | ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x23)));  /* 0x100ecf388 */
    *(uint8_t *)(0x101e252f8 + 0x23) = v8_f388;  /* 0x100ecf390 */
    uint64_t v8_f3a4 = (0xd2 & ~ (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24))) | (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x24)) & 0x2d;  /* 0x100ecf3a4 */
    *(uint8_t *)(0x101e252f8 + 0x24) = v8_f3a4;  /* 0x100ecf3a8 */
    *(uint8_t *)(0x101e252f8 + 0x25) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x25)) ^ 0xf4;  /* 0x100ecf3b4 */
    uint64_t v8_f3c0 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x26)) & 0xffffffe3;  /* 0x100ecf3c0 */
    *(uint8_t *)(0x101e252f8 + 0x26) = v8_f3c0 + 0x63;  /* 0x100ecf3c8 */
    *(uint8_t *)(0x101e252f8 + 0x27) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x27)) ^ 0x2f;  /* 0x100ecf3d4 */
    *(uint8_t *)(0x101e252f8 + 0x28) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x28)) ^ 0xb1;  /* 0x100ecf3e4 */
    uint64_t v8_f3f0 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x29)) & 0x3f;  /* 0x100ecf3f0 */
    *(uint8_t *)(0x101e252f8 + 0x29) = v8_f3f0 + 0x3f;  /* 0x100ecf3f8 */
    *(uint8_t *)(0x101e252f8 + 0x2a) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2a)) ^ 0x5e;  /* 0x100ecf408 */
    uint64_t v8_f414 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2b)) & 0xe;  /* 0x100ecf414 */
    *(uint8_t *)(0x101e252f8 + 0x2b) = v8_f414 - 0x72;  /* 0x100ecf41c */
    *(uint8_t *)(0x101e252f8 + 0x2c) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2c)) ^ 0xffffff9f;  /* 0x100ecf428 */
    uint64_t v8_f438 = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2d)) & 0x64;  /* 0x100ecf438 */
    *(uint8_t *)(0x101e252f8 + 0x2d) = v8_f438 + 0x64;  /* 0x100ecf440 */
    uint64_t v8_f44c = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) - (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2e)) & 0x1d;  /* 0x100ecf44c */
    *(uint8_t *)(0x101e252f8 + 0x2e) = v8_f44c + 0x1d;  /* 0x100ecf454 */
    *(uint8_t *)(0x101e252f8 + 0x2f) = (*(uint8_t *)((*(uint64_t *)(0xed39507d + 0xcc0)) + 0x2f)) ^ 0xd;  /* 0x100ecf468 */
    *(uint64_t *)(frame + 0xf44) = ((0x32ae8c74 / 0xf177184c) - 0xdcfe91d2 | 0x5f981d33 & 0x49314d2a < 0x76dc18e7 ? 1 : 0);  /* 0x100ecf46c */
    if (((0x32ae8c74 / 0xf177184c) - 0xdcfe91d2 | 0x5f981d33 & 0x49314d2a < 0x76dc18e7 ) goto L_100ecb478;  /* 0x100ecf480 */
    goto L_100ecd218;  /* 0x100ecf480 */
    *(uint64_t *)(frame + 0xa44) = 0x0;  /* 0x100ecf4e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x950)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecf4f4 */
    /* 0x100ecf514: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa64) = 0x0;  /* 0x100ecf550 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x970)) + 0x0));  /* unresolved indirect jump */  /* 0x100ecf560 */
    *(uint64_t *)(frame + 0xa54) = (0 == 0x0 ? 1 : 0);  /* 0x100ecf56c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x960)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecf57c */
    *(uint64_t *)(frame + 0x864) = ((0xdbfdbb63 | ~ 0xa71fad34) + 0x1e4957b4 > 0x9628a095 ? 1 : 0);  /* 0x100ecf5cc */
    *(uint64_t *)(frame + 0x854) = 0x1;  /* 0x100ecf5e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x760)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecf5f0 */
    id r_f5fc = objc_msgSend(0, 0xce);  /* 0x100ecf5fc */
    *(uint64_t *)(frame + 0x844) = (r_f5fc == 0x0 ? 1 : 0);  /* 0x100ecf608 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x750)) + (r_f5fc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecf61c */
    /* 0x100ecf660: eon w11, w11, w12 */
    uint64_t v11_f694 = ((0x8000004 | ~ 0xbeadeef6) + (0xc05d5d16 & ~ (0x8000004 | ~ 0xbeadeef6)) + 0x3a2d52fe - 0x5e2977e5 + 0x1 < 0xec0a5f58 ? 1 : 0);  /* 0x100ecf694 */
    *(uint64_t *)(frame + 0x834) = v11_f694;  /* 0x100ecf698 */
    /* 0x100ecf6dc: umull x16, w15, w13 */
    uint64_t v15_f6e8 = (0x2e7f19a3 | ~ 0x152797ba) * (0x2e7f19a3 & ~ 0x152797ba) >> 0x20 + (0x2e7f19a3 | ~ 0x152797ba) * (0x2e7f19a3 & ~ 0x152797ba) >> 0x20 - 0x107af4fe9db7f56;  /* 0x100ecf6e8 */
    *(uint64_t *)(frame + 0x824) = ((v15_f6e8 >> 0x1d) - 0x643289c7 - 0x9d0eff97 + 0x643289c7 != 0x1306133c ? 1 : 0);  /* 0x100ecf704 */
    uint64_t v15_f70c = *(uint64_t *)((*(uint64_t *)(0x23 + 0x730)) + ((v15_f6e8 >> 0x1d) - 0x643289c7 - 0x9d0eff97 + 0x643289c7 != 0x1306133c ? 1 : 0));  /* 0x100ecf70c */
    goto *(v15_f70c);  /* unresolved indirect jump */  /* 0x100ecf714 */
    uint64_t t_f71c = sub_1013cb168(0, 0xce, 0xbe, 0x101e252f8, 0x101e252db, 0x68);  /* 0x100ecf71c */
    *(uint64_t *)(frame + 0xf90) = t_f71c;  /* 0x100ecf730 */
    [0x4008000000000214 stringWithFormat:0x101e25410];  /* 0x100ecf740 */
    uint64_t t_f748 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ecf748 */
    *(uint64_t *)(frame + 0x60) = t_f748;  /* 0x100ecf750 */
    uint64_t v10_f7ac = (0x49d87151 & ~ 0x7d625109) << 0x1 - 0x34ba2058 | 0x24dbc9f1 + (0x49d87151 & ~ 0x7d625109) << 0x1 - 0x34ba2058 | 0x24dbc9f1 ^ 0x46ae518;  /* 0x100ecf7ac */
    *(uint64_t *)(frame + 0x824) = ((v10_f7ac - (0x49d87151 & ~ 0x7d625109) << 0x1 - 0x34ba2058 | 0x24dbc9f1 & ~ 0x46ae518) != 0xc4caa14 ? 1 : 0);  /* 0x100ecf7c4 */
    /* 0x100ecf7f8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x814) = ((0xc884edfa & ~ 0xd0bb5a3f) | (0xd0bb5a3f & ~ 0xc884edfa) >> 0x3c - 0x87ade571 & ~ 0xe64ad0ac >= 0x19c6d5ac ? 1 : 0);  /* 0x100ecf814 */
    uint64_t v14_f81c = *(uint64_t *)((*(uint64_t *)(0x23 + 0x710)) + ((0xc884edfa & ~ 0xd0bb5a3f) | (0xd0bb5a3f & ~ 0xc884edfa) >> 0x3c - 0x87ade571 & ~ 0xe64ad0ac >= 0x19c6d5ac ? 1 : 0));  /* 0x100ecf81c */
    goto *(v14_f81c);  /* unresolved indirect jump */  /* 0x100ecf824 */
L_100ecf828:;
    *(uint64_t *)(frame + 0x7e4) = ((0x84005d12 | (0x3091000c | ~ 0x674570148cfcfffe) & ~ 0xcf447f73) >= 0xd5a3ee70 ? 1 : 0);  /* 0x100ecf89c */
    /* 0x100ecf8e4: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x7d4) = ((0x2547e42c & ~ 0x7b13d127 - 0x2547e42c + 0x7eb47a55) >> 0x3d | 0x452d33ca < 0xfd0d4d26 ? 1 : 0);  /* 0x100ecf8f8 */
    uint64_t v14_f900 = *(uint64_t *)((*(uint64_t *)(0x23 + 0x6d0)) + ((0x2547e42c & ~ 0x7b13d127 - 0x2547e42c + 0x7eb47a55) >> 0x3d | 0x452d33ca < 0xfd0d4d26 ? 1 : 0));  /* 0x100ecf900 */
    goto *(v14_f900);  /* unresolved indirect jump */  /* 0x100ecf908 */
    *(uint64_t *)(frame + 0x784) = ((0x88df013f & ~ 0xb0834545) - (0xb0834545 & ~ 0x88df013f) madd 0xef6cb240 | ~ 0xd81958cc < 0x9ab0bc13 ? 1 : 0);  /* 0x100ecf984 */
    uint64_t v16_f9cc = ((0x29a41049 & ~ 0x698f1306) + 0x90b36458 - 0x21cdaeed - 0x90b36458 - 0xa287093f - 0x72b9fe1f + 0xa287093f < 0x5d649608 ? 1 : 0);  /* 0x100ecf9cc */
    *(uint64_t *)(frame + 0x774) = v16_f9cc;  /* 0x100ecf9d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x670)) + v16_f9cc));  /* unresolved indirect jump */  /* 0x100ecf9e0 */
    id r_f9ec = objc_msgSend(*(uint64_t *)(frame + 0x70), 0xce);  /* 0x100ecf9ec */
    *(uint64_t *)(frame + 0x764) = 0;  /* 0x100ecfa08 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x23 + 0x660)));  /* unresolved indirect jump */  /* 0x100ecfa1c */
    *(uint64_t *)(frame + 0x754) = 0x1;  /* 0x100ecfa74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23 + 0x650)) + 0x1));  /* unresolved indirect jump */  /* 0x100ecfa84 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x100ecfa9c */
    goto *(0x8008ee4400ec8d70);  /* unresolved indirect jump */  /* 0x100ecfab0 */
    _objc_release(0x1);  /* 0x100ecfab8 */
    /* 0x100ecfae4: umull x8, w8, w9 */
    uint64_t v23_fb04 = ((0xc4158bbc / 0xf9135685) & 0x83f26a32 + (0xc4158bbc / 0xf9135685) | 0x83f26a32 >> 0x3e | 0x500b9154 > 0x302b7983 ? 1 : 0);  /* 0x100ecfb04 */
    _objc_release(0x1);  /* 0x100ecfb0c */
    *(uint64_t *)(frame + 0x474) = v23_fb04;  /* 0x100ecfb10 */
    goto *(dispatch_101e55008[v23_fb04]);  /* table 101e55008, 64 entries; first: 0x100ecfab4, 0x100ecfabc, 0x100ecfabc, 0x100ecc0ec, 0x100ecd08c, 0x100ecd09c ... */  /* 0x100ecfb20 */
    uint64_t v12_fb50 = (0x302b7983 & ~ (r_f9ec == 0x0 ? 0 : *(uint32_t *)(frame + 0x3c)) + 0x30082003) | (r_f9ec == 0x0 ? 0 : *(uint32_t *)(frame + 0x3c)) + 0x30082003 & ~ 0x302b7983;  /* 0x100ecfb50 */
    uint64_t v12_fb60 = (v12_fb50 ^ (0x302b7983 & ~ dispatch_table_101e55008[v23_fb04]) | (dispatch_table_101e55008[v23_fb04] & ~ 0x302b7983)) | ~ (r_f9ec == 0x0 ? 0 : *(uint32_t *)(frame + 0x3c)) + 0x30082003 | ~ dispatch_table_101e55008[v23_fb04];  /* 0x100ecfb60 */
    *(uint64_t *)(frame + 0xc04) = ((v12_fb60 - 0x1fcb946b) < 0x63840fbd ? 1 : 0);  /* 0x100ecfb78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xb00)) + ((v12_fb60 - 0x1fcb946b) < 0x63840fbd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecfb88 */
    *(uint64_t *)(frame + 0xbf4) = (v23_fb04 == 0x0 ? 1 : 0);  /* 0x100ecfb98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xaf0)) + (v23_fb04 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecfbac */
    uint64_t v12_fbf8 = (0x20d4faf7 & ~ (0x5aa52955 | ~ 0xe39ccb70)) | ~ 0x512d31ca * (0x20d4faf7 & ~ (0x5aa52955 | ~ 0xe39ccb70)) & ~ 0x512d31ca;  /* 0x100ecfbf8 */
    uint64_t v10_fc10 = (0x20d4faf7 & ~ (0x5aa52955 | ~ 0xe39ccb70)) | 0x512d31ca madd (0x20d4faf7 & ~ (0x5aa52955 | ~ 0xe39ccb70)) & 0x512d31ca | 0xc90a1a9f;  /* 0x100ecfc10 */
    *(uint64_t *)(frame + 0xbe4) = (v10_fc10 < 0x7ff205e1 ? 1 : 0);  /* 0x100ecfc24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x83f26a32 + 0xae0)) + (v10_fc10 < 0x7ff205e1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecfc3c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100ecfc40 */
    _free(*(uint64_t *)(frame + 0x40));  /* 0x100ecfc48 */
    goto L_100ecf828;  /* 0x100ecfc58 */
L_100ecfc5c:;
    _objc_retain(frame + 0x108);  /* 0x100ecfc64 */
    /* 0x100ecfca0: eon w9, w10, w9 */
    uint64_t v8_fca4 = (0xffffffff7c200f10 & ~ 0x7bf0d6e3) | ~ (0xffffffff7c200f10 | ~ 0x7bf0d6e3) & ~ (0xffffffff7c200f10 & ~ 0x7bf0d6e3) | ~ (0xffffffff7c200f10 | ~ 0x7bf0d6e3);  /* 0x100ecfca4 */
    /* 0x100ecfcb0: umull x8, w8, w9 */
    _objc_retain(frame + 0x108);  /* 0x100ecfcd8 */
    *(uint64_t *)(frame + 0x924) = ((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0);  /* 0x100ecfcdc */
    if (((v8_fca4 >> 0x3d) < 0x5d53748 ) goto L_100ecfc5c;  /* 0x100ecfcf0 */
    goto L_100ecfc68;  /* 0x100ecfcf0 */
    /* 0x100ecfd0c: eon w11, w11, w12 */
    uint64_t v11_fd20 = (0xb667c6e4 & ~ 0xb8037c60) | ~ 0xb8937c7e + 0x5d53748 - (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]);  /* 0x100ecfd20 */
    *(uint64_t *)(frame + 0x994) = ((v11_fd20 - 0x5d53748) == 0xafdeb095 ? 1 : 0);  /* 0x100ecfd38 */
    uint64_t v12_fd3c = *(uint64_t *)((0x302b7983 & ~ dispatch_table_101e55008[v23_fb04]) | (dispatch_table_101e55008[v23_fb04] & ~ 0x302b7983) + 0x890);  /* 0x100ecfd3c */
    goto *(*(uint64_t *)(v12_fd3c + ((v11_fd20 - 0x5d53748) == 0xafdeb095 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ecfd48 */
    uint64_t v10_fd80 = (0x5d53748 & ~ 0xa5768a80) | (0xa5768a80 & ~ 0x5d53748) ^ (0x5d53748 & ~ 0x82089577) | (0x82089577 & ~ 0x5d53748) + 0x9751f2ff;  /* 0x100ecfd80 */
    uint64_t v10_fd8c = (v10_fd80 | (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)])) & ~ (v10_fd80 & (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]));  /* 0x100ecfd8c */
    *(uint64_t *)(frame + 0xac4) = (v10_fd8c == 0xfcd0bd27 ? 1 : 0);  /* 0x100ecfda0 */
    if ((v10_fd8c == 0xfcd0bd27 ) goto L_100ecfd4c;  /* 0x100ecfdb0 */
    goto L_100ecfd4c;  /* 0x100ecfdb0 */
    *(uint64_t *)(((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)) = dispatch_table_101e54b28[(v10_fd8c == 0xfcd0bd27 ? 1 : 0)];  /* 0x100ecfdb4 */
    uint64_t v12_fde8 = 0x5d53748 & ~ (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]) | ~ 0x3024c502 + 0x3024c502 + 0x1 & 0x506b48f0;  /* 0x100ecfde8 */
    uint64_t v13_fdec = (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]) | ~ 0x3024c502 + 0x3024c502 + 0x1 & 0x506b48f0 & ~ 0x5d53748;  /* 0x100ecfdec */
    uint64_t v13_fdf4 = (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]) | ~ 0x3024c502 + 0x3024c502 + 0x1 & 0x506b48f0 & 0x5d53748;  /* 0x100ecfdf4 */
    uint64_t v11_fdf8 = (dispatch_table_101e54cc8[((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)]) | ~ 0x3024c502 + 0x3024c502 + 0x1 & 0x506b48f0 | 0x5d53748;  /* 0x100ecfdf8 */
    *(uint64_t *)(((v8_fca4 >> 0x3d) < 0x5d53748 ? 1 : 0)) = dispatch_table_101e54b28[(v10_fd8c == 0xfcd0bd27 ? 1 : 0)];  /* 0x100ecfe10 */
    *(uint64_t *)(frame + 0xbd4) = ((v11_fdf8 madd v13_fdf4) < 0x232ff36 ? 1 : 0);  /* 0x100ecfe14 */
    if (((v11_fdf8 madd v13_fdf4) < 0x232ff36 ) goto L_100ecfdb4;  /* 0x100ecfe24 */
    goto L_100ecfdb8;  /* 0x100ecfe24 */
}

// ---- 0x100ecfe28..0x100ecffa4 (95 insns) ----
uint64_t sub_100ecfe28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_fee0;
    uint64_t t_fef0;
    uint64_t t_ff58;
    uint64_t t_ff68;
    uint64_t v8_ff40;
    uint64_t v9_fea8;
    uint64_t v9_ff34;
L_100ecfe28:;
    *(uint64_t *)(frame + 0x24) = 0x101e55048;  /* 0x100ecfe58 */
    uint64_t v9_fea8 = ((0xcdabe613 & ~ (0x1f6be88 / 0x37871812)) | (0x1f6be88 / 0x37871812) & ~ 0xcdabe613 | 0xcaf78748 * 0x4d6ac545 > 0x3bf5eab6 ? 1 : 0);  /* 0x100ecfea8 */
    *(uint64_t *)(frame + 0x20) = v9_fea8;  /* 0x100ecfeac */
    *(uint64_t *)(frame + 0x14) = 0x101e55058;  /* 0x100ecfebc */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ecfec8 */
    *(uint64_t *)(frame + 0x0) = 0x130;  /* 0x100ecfed0 */
    goto *(dispatch_101e55048[v9_fea8]);  /* table 101e55048, 64 entries; first: 0x100ecff04, 0x100ecfedc, 0x100ecff04, 0x100ecff90, 0x100ed006c, 0x100ed008c ... */  /* 0x100ecfed8 */
    uint64_t t_fee0 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100ecfee0 */
    uint64_t t_fef0 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x100ecfef0 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x100ecff00 */
    uint64_t v9_ff34 = (0x1311e920 | ~ 0xafce01a5 + 0xafce01a5) madd 0x6c1c5fc0 | ~ 0x6693773 * (0x1311e920 | ~ 0xafce01a5 + 0xafce01a5) madd 0x6c1c5fc0 & ~ 0x6693773;  /* 0x100ecff34 */
    uint64_t v8_ff40 = (0x1311e920 | ~ 0xafce01a5 + 0xafce01a5) madd 0x6c1c5fc0 | 0x6693773 madd (0x1311e920 | ~ 0xafce01a5 + 0xafce01a5) madd 0x6c1c5fc0 & 0x6693773;  /* 0x100ecff40 */
    uint64_t t_ff58 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100ecff58 */
    uint64_t t_ff68 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x100ecff68 */
    __Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x100ecff78 */
    *(uint64_t *)(frame + 0x10) = (v8_ff40 < 0xbfa496cf ? 1 : 0);  /* 0x100ecff7c */
    if ((v8_ff40 < 0xbfa496cf ) goto L_100ecff90;  /* 0x100ecff8c */
    goto L_100ecff04;  /* 0x100ecff8c */
    return 0;  /* 0x100ecffa0 */
}

// ---- 0x100ecffa4..0x100ed0138 (101 insns) ----
uint64_t sub_100ecffa4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_100;
    uint64_t t_74;
    uint64_t t_80;
    uint64_t t_f4;
    uint64_t v8_bc;
L_100ecffa4:;
    *(uint64_t *)(frame + 0x24) = 0x101e55068;  /* 0x100ecffe4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100ed003c */
    *(uint64_t *)(frame + 0x14) = 0x101e55078;  /* 0x100ed004c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ed0058 */
    *(uint64_t *)(frame + 0x0) = 0x133;  /* 0x100ed0060 */
    goto L_100ed008c;  /* dispatch[1] */  /* 0x100ed0068 */
    uint64_t t_74 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x100ed0074 */
    uint64_t t_80 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100ed0080 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100ed0088 */
    uint64_t v8_bc = (0x6f38da1b | ~ 0x19bffbbb + 0x19bffbbb) + 0x1 | ~ 0x48026fe8 & (0x48026fe8 | ~ (0x6f38da1b | ~ 0x19bffbbb + 0x19bffbbb) + 0x1);  /* 0x100ed00bc */
    uint64_t t_f4 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x100ed00f4 */
    uint64_t t_100 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x100ed0100 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100ed0108 */
    *(uint64_t *)(frame + 0x10) = ((0x1166459f | ~ v8_bc) madd (0x1166459f & ~ v8_bc) < 0x6fa6a856 ? 1 : 0);  /* 0x100ed010c */
    if (((0x1166459f | ~ v8_bc) madd (0x1166459f & ~ v8_bc) < 0x6fa6a856 ) goto L_100ed006c;  /* 0x100ed011c */
    goto L_100ed0120;  /* 0x100ed011c */
    return 0;  /* 0x100ed0134 */
}
