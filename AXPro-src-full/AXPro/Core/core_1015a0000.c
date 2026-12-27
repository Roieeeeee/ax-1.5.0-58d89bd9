// C / non-method helpers around 0x1015a0000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015a11fc..0x1015a1498 (167 insns) ----
uint64_t sub_1015a11fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_1340;
    uint64_t t_13ac;
    uint64_t v14_1464;
    uint64_t v8_1390;
    uint64_t v9_1384;
L_1015a11fc:;
    *(uint64_t *)(frame + 0x84) = 0x10202e648;  /* 0x1015a1220 */
    *(uint64_t *)(frame + 0x80) = (a0 == 0x0 ? 1 : 0);  /* 0x1015a122c */
    *(uint64_t *)(frame + 0x74) = 0x10202e658;  /* 0x1015a1244 */
    *(uint64_t *)(frame + 0x64) = 0x10202e668;  /* 0x1015a1248 */
    *(uint64_t *)(frame + 0x54) = 0x10202e678;  /* 0x1015a125c */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015a1260 */
    *(uint64_t *)(frame + 0x40) = 0x69d;  /* 0x1015a1268 */
    *(uint64_t *)(frame + 0x34) = 0x10202e688;  /* 0x1015a1274 */
    *(uint64_t *)(frame + 0x24) = 0x10202e698;  /* 0x1015a1280 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015a1284 */
    *(uint64_t *)(frame + 0x10) = 0x69b;  /* 0x1015a128c */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015a1290 */
    *(uint64_t *)(frame + 0x0) = 0x69e;  /* 0x1015a129c */
    if ((a0 == 0x0 ) goto L_1015a13c4;  /* 0x1015a12a8 */
    goto L_1015a12ac;  /* 0x1015a12a8 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x1015a12b8 */
    if ((a0 == 0x0 ) goto L_1015a12cc;  /* 0x1015a12c8 */
    goto L_1015a12ac;  /* 0x1015a12c8 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1015a1324 */
    goto L_1015a1344;  /* dispatch[0] */  /* 0x1015a1334 */
    uint64_t t_1340 = sub_1015a1498(0x0, a0, a2, a3, a4, a5);  /* 0x1015a1340 */
    /* 0x1015a1370: umull x8, w8, w9 */
    uint64_t v9_1384 = (0xcef3df2 & ~ 0x12f4d332e - 0xcef3df2 + 0x123a20edc) >> 0x3b | ~ 0xd1fe96f2 * (0xcef3df2 & ~ 0x12f4d332e - 0xcef3df2 + 0x123a20edc) >> 0x3b & ~ 0xd1fe96f2;  /* 0x1015a1384 */
    uint64_t v8_1390 = (0xcef3df2 & ~ 0x12f4d332e - 0xcef3df2 + 0x123a20edc) >> 0x3b | 0xd1fe96f2 madd (0xcef3df2 & ~ 0x12f4d332e - 0xcef3df2 + 0x123a20edc) >> 0x3b & 0xd1fe96f2;  /* 0x1015a1390 */
    uint64_t t_13ac = sub_1015a1498(0x0, a0, a2, a3, a4, a5);  /* 0x1015a13ac */
    *(uint64_t *)(frame + 0x50) = (v8_1390 < 0x801b9b8d ? 1 : 0);  /* 0x1015a13b0 */
    if ((v8_1390 < 0x801b9b8d ) goto L_1015a13c4;  /* 0x1015a13c0 */
    goto L_1015a1344;  /* 0x1015a13c0 */
    /* 0x1015a1408: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x30) = ((0xce14e989 / 0x2d02b056) | 0x1e6fd4a1 + 0x7ed0ffd5 >> 0x3c > 0xcd381aa6 ? 1 : 0);  /* 0x1015a1420 */
    uint64_t v14_1464 = (0x4f2a81046ed6f7db & ~ 0x4f2a810462d6a6cb) + 0xc909394a + (0x61e69bc3 & ~ (0x4f2a81046ed6f7db & ~ 0x4f2a810462d6a6cb) + 0xc909394a ^ 0x61e69bc3 - 0x61e69bc3);  /* 0x1015a1464 */
    *(uint64_t *)(frame + 0x20) = (v14_1464 < 0xe0309021 ? 1 : 0);  /* 0x1015a1470 */
    if ((v14_1464 < 0xe0309021 ) goto L_1015a1484;  /* 0x1015a1480 */
    goto L_1015a143c;  /* 0x1015a1480 */
    return t_13ac;  /* 0x1015a1494 */
}

// ---- 0x1015a1498..0x1015a2754 (1199 insns) ----
uint64_t sub_1015a1498(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t t_1b08;
    uint64_t t_1b10;
    uint64_t t_1c98;
    uint64_t t_1ec4;
    uint64_t t_1fe8;
    uint64_t t_20b8;
    uint64_t t_2118;
    uint64_t v10_2310;
    uint64_t v10_2464;
    uint64_t v11_1a04;
    uint64_t v11_2030;
    uint64_t v11_2570;
    uint64_t v11_258c;
    uint64_t v11_25dc;
    uint64_t v11_2600;
    uint64_t v12_2220;
    uint64_t v12_2580;
    uint64_t v13_2278;
    uint64_t v13_2338;
    uint64_t v13_2718;
    uint64_t v13_2724;
    uint64_t v13_273c;
    uint64_t v16_2680;
    uint64_t v16_26a8;
    uint64_t v8_189c;
    uint64_t v8_1c50;
    uint64_t v8_1fb0;
    uint64_t v8_23d4;
    uint64_t v8_23e4;
    uint64_t v8_2400;
    uint64_t v8_2428;
    uint64_t v8_25e0;
    uint64_t v8_260c;
    uint64_t v9_1a0c;
    uint64_t v9_227c;
    uint64_t v9_24a4;
L_1015a1498:;
    *(uint64_t *)(frame + 0x418) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015a14d0 */
    *(uint64_t *)(frame + 0x410) = 0x10202e6a8;  /* 0x1015a14e0 */
    /* 0x1015a1500: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40c) = ((0x8522c971 / 0xa8bcf42a) >> 0x3f | 0x4a3bf4dc - 0xc7335810 == 0x9991ed24 ? 1 : 0);  /* 0x1015a1530 */
    *(uint64_t *)(frame + 0x400) = 0x10202e6b8;  /* 0x1015a1540 */
    *(uint64_t *)(frame + 0x3f0) = 0x10202e6c8;  /* 0x1015a154c */
    *(uint64_t *)(frame + 0x3e0) = 0x10202e6d8;  /* 0x1015a1558 */
    *(uint64_t *)(frame + 0x3d0) = 0x10202e6e8;  /* 0x1015a1564 */
    *(uint64_t *)(frame + 0x3c0) = 0x10202e6f8;  /* 0x1015a1570 */
    *(uint64_t *)(frame + 0x3b0) = 0x10202e708;  /* 0x1015a157c */
    *(uint64_t *)(frame + 0x3a0) = 0x10202e718;  /* 0x1015a1588 */
    *(uint64_t *)(frame + 0x390) = 0x10202e728;  /* 0x1015a1594 */
    *(uint64_t *)(frame + 0x380) = 0x10202e738;  /* 0x1015a15a0 */
    *(uint64_t *)(frame + 0x370) = 0x10202e748;  /* 0x1015a15ac */
    *(uint64_t *)(frame + 0x360) = 0x10202e758;  /* 0x1015a15b8 */
    *(uint64_t *)(frame + 0x350) = 0x10202e768;  /* 0x1015a15c4 */
    *(uint64_t *)(frame + 0x340) = 0x10202e778;  /* 0x1015a15d0 */
    *(uint64_t *)(frame + 0x330) = 0x10202e788;  /* 0x1015a15dc */
    *(uint64_t *)(frame + 0x320) = 0x10202e798;  /* 0x1015a15e8 */
    *(uint64_t *)(frame + 0x310) = 0x10202e7a8;  /* 0x1015a15f4 */
    *(uint64_t *)(frame + 0x300) = 0x10202e7b8;  /* 0x1015a1600 */
    *(uint64_t *)(frame + 0x2f0) = 0x10202e7c8;  /* 0x1015a160c */
    *(uint64_t *)(frame + 0x2e0) = 0x10202e7d8;  /* 0x1015a1618 */
    *(uint64_t *)(frame + 0x2d0) = 0x10202e7e8;  /* 0x1015a1624 */
    *(uint64_t *)(frame + 0x2c0) = 0x10202e7f8;  /* 0x1015a1630 */
    *(uint64_t *)(frame + 0x2b0) = 0x10202e808;  /* 0x1015a163c */
    *(uint64_t *)(frame + 0x2a0) = 0x10202e818;  /* 0x1015a1648 */
    *(uint64_t *)(frame + 0x290) = 0x10202e828;  /* 0x1015a1654 */
    *(uint64_t *)(frame + 0x280) = 0x10202e838;  /* 0x1015a1660 */
    *(uint64_t *)(frame + 0x270) = 0x10202e848;  /* 0x1015a166c */
    *(uint64_t *)(frame + 0x260) = 0x10202e858;  /* 0x1015a1678 */
    *(uint64_t *)(frame + 0x250) = 0x10202e868;  /* 0x1015a1684 */
    *(uint64_t *)(frame + 0x240) = 0x10202e878;  /* 0x1015a1690 */
    *(uint64_t *)(frame + 0x230) = 0x10202e888;  /* 0x1015a169c */
    *(uint64_t *)(frame + 0x220) = 0x10202e898;  /* 0x1015a16a8 */
    *(uint64_t *)(frame + 0x210) = 0x10202e8a8;  /* 0x1015a16b4 */
    *(uint64_t *)(frame + 0x200) = 0x10202e8b8;  /* 0x1015a16c0 */
    *(uint64_t *)(frame + 0x1f0) = 0x10202e8c8;  /* 0x1015a16cc */
    *(uint64_t *)(frame + 0x1e0) = 0x10202e8d8;  /* 0x1015a16d8 */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x1015a16e4 */
    *(uint64_t *)(frame + 0x1cc) = 0x6d0;  /* 0x1015a16ec */
    *(uint64_t *)(frame + 0x1c0) = 0x10202e8e8;  /* 0x1015a1700 */
    *(uint64_t *)(frame + 0x1b0) = 0x10202e8f8;  /* 0x1015a1704 */
    *(uint64_t *)(frame + 0x1a0) = 0x10202e908;  /* 0x1015a1710 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015a1714 */
    *(uint64_t *)(frame + 0x18c) = 0x6cc;  /* 0x1015a171c */
    *(uint64_t *)(frame + 0x180) = 0x10202e918;  /* 0x1015a1730 */
    *(uint64_t *)(frame + 0x170) = 0x10202e928;  /* 0x1015a1734 */
    *(uint64_t *)(frame + 0x160) = 0x10202e938;  /* 0x1015a1740 */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015a1744 */
    *(uint64_t *)(frame + 0x14c) = 0x6d0;  /* 0x1015a1748 */
    *(uint64_t *)(frame + 0x140) = 0x10202e948;  /* 0x1015a1754 */
    *(uint64_t *)(frame + 0x130) = 0x10202e958;  /* 0x1015a1760 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015a176c */
    *(uint64_t *)(frame + 0x11c) = 0x6a2;  /* 0x1015a177c */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015a1780 */
    *(uint64_t *)(frame + 0x10c) = 0x6a5;  /* 0x1015a1788 */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x1015a178c */
    *(uint64_t *)(frame + 0xfc) = 0x6a8;  /* 0x1015a1794 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x1015a1798 */
    *(uint64_t *)(frame + 0xec) = 0x6ad;  /* 0x1015a17a0 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x1015a17a4 */
    *(uint64_t *)(frame + 0xdc) = 0x6b0;  /* 0x1015a17ac */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x1015a17b0 */
    *(uint64_t *)(frame + 0xcc) = 0x6b3;  /* 0x1015a17b8 */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x1015a17bc */
    *(uint64_t *)(frame + 0xbc) = 0x6b6;  /* 0x1015a17c4 */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x1015a17c8 */
    *(uint64_t *)(frame + 0xac) = 0x6b9;  /* 0x1015a17d0 */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x1015a17d4 */
    *(uint64_t *)(frame + 0x9c) = 0x6bc;  /* 0x1015a17dc */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015a17e0 */
    *(uint64_t *)(frame + 0x8c) = 0x6bf;  /* 0x1015a17e8 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015a17ec */
    *(uint64_t *)(frame + 0x7c) = 0x6c2;  /* 0x1015a17f4 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015a17f8 */
    *(uint64_t *)(frame + 0x6c) = 0x6c5;  /* 0x1015a1800 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015a1804 */
    *(uint64_t *)(frame + 0x5c) = 0x6ca;  /* 0x1015a180c */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015a1810 */
    *(uint64_t *)(frame + 0x4c) = 0x6ce;  /* 0x1015a1818 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015a181c */
    *(uint64_t *)(frame + 0x3c) = 0x6d1;  /* 0x1015a1824 */
    if (((0x8522c971 / 0xa8bcf42a) >> 0x3f | 0x4a3bf4dc - 0xc7335810 == 0x9991ed24 ) goto L_1015a1830;  /* 0x1015a182c */
    goto L_1015a1838;  /* 0x1015a182c */
    /* 0x1015a1874: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x3fc) = ((0xdaf713b7 | ~ 0xc647d8df) & ~ 0x450e034c - (0xdaf713b7 | ~ 0xc647d8df) & 0x450e034c >> 0x3e == 0xef0fd796 ? 1 : 0);  /* 0x1015a1894 */
    uint64_t v8_189c = dispatch_table_10202e6b8[((0xdaf713b7 | ~ 0xc647d8df) & ~ 0x450e034c - (0xdaf713b7 | ~ 0xc647d8df) & 0x450e034c >> 0x3e == 0xef0fd796 ? 1 : 0)];  /* 0x1015a189c */
    goto *(v8_189c);  /* unresolved indirect jump */  /* 0x1015a18a4 */
    *(uint64_t *)(frame + 0x3ec) = (a0 == 0x0 ? 1 : 0);  /* 0x1015a18b8 */
    if ((a0 == 0x0 ) goto L_1015a19c0;  /* 0x1015a18d0 */
    goto L_1015a18d4;  /* 0x1015a18d0 */
    /* 0x1015a18f8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3dc) = ((0xfe7dfffe & ~ 0x9671d39a) >> 0x3c * 0x9c90bf4c > 0xa11ff4eb ? 1 : 0);  /* 0x1015a191c */
    if (((0xfe7dfffe & ~ 0x9671d39a) >> 0x3c * 0x9c90bf4c > 0xa11ff4eb ) goto L_1015a1998;  /* 0x1015a192c */
    goto L_1015a1930;  /* 0x1015a192c */
L_1015a1930:;
    /* 0x1015a1964: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3cc) = 0x1;  /* 0x1015a1984 */
    goto L_1015a19a0;  /* dispatch[1] */  /* 0x1015a1994 */
    *(uint8_t *)(a0) = 0;  /* 0x1015a1998 */
    goto L_1015a1930;  /* 0x1015a199c */
L_1015a19a0:;
    *(uint64_t *)(frame + 0x3bc) = 0x0;  /* 0x1015a19a8 */
    goto L_1015a18d4;  /* dispatch[0] */  /* 0x1015a19bc */
    uint64_t v11_1a04 = (0x50f329e & ~ 0x359525df) | (0x359525df & ~ 0x50f329e) ^ (0x50f329e & ~ 0x6d92ea0a) | (0x6d92ea0a & ~ 0x50f329e) & 0x28d1b236;  /* 0x1015a1a04 */
    uint64_t v9_1a0c = (0x50f329e & ~ 0x359525df) | (0x359525df & ~ 0x50f329e) ^ (0x50f329e & ~ 0x6d92ea0a) | (0x6d92ea0a & ~ 0x50f329e) + (v11_1a04 - 0x28d1b236);  /* 0x1015a1a0c */
    /* 0x1015a1a24: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3ac) = ((v9_1a0c * 0xd1341f1e) >> 0x3a > 0x6c0e566 ? 1 : 0);  /* 0x1015a1a3c */
    if (((v9_1a0c * 0xd1341f1e) >> 0x3a > 0x6c0e566 ) goto L_1015a1a50;  /* 0x1015a1a4c */
    goto L_1015a1a50;  /* 0x1015a1a4c */
    *(uint64_t *)(frame + 0x39c) = ((0x7a2d92b6 | ~ 0x3aeb8180) != 0xb572667 ? 1 : 0);  /* 0x1015a1a94 */
    if (((0x7a2d92b6 | ~ 0x3aeb8180) != 0xb572667 ) goto L_1015a1aa8;  /* 0x1015a1aa4 */
    goto L_1015a1a50;  /* 0x1015a1aa4 */
    *(uint64_t *)(frame + 0x38c) = (a1 == 0x0 ? 1 : 0);  /* 0x1015a1ab0 */
    if ((a1 == 0x0 ) goto L_1015a1af4;  /* 0x1015a1ac8 */
    goto L_1015a1acc;  /* 0x1015a1ac8 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x1015a1ae0 */
    goto L_1015a1acc;  /* dispatch[0] */  /* 0x1015a1af0 */
    /* 0x1015a1af4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = q0;  /* 0x1015a1af8 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x18) = q0;  /* 0x1015a1af8 */
    *(uint64_t *)((frame + 0x0) - 0x30) = q0;  /* 0x1015a1afc */
    uint64_t t_1b08 = (uint64_t)__ZNSt3__15mutex4lockEv(0x102013320, a1, a2);  /* 0x1015a1b08 */
    uint64_t t_1b10 = sub_10157f584((frame + 0x0) - 0x30, a1, a2, a3, a4, a5);  /* 0x1015a1b10 */
    *(uint64_t *)(frame + 0x36c) = ((0x2ec65a8e / 0x56d8e94c) madd 0x4e1558cc & 0xc9dc8a20 != 0x11278148 ? 1 : 0);  /* 0x1015a1b58 */
    if (((0x2ec65a8e / 0x56d8e94c) madd 0x4e1558cc & 0xc9dc8a20 != 0x11278148 ) goto L_1015a1b6c;  /* 0x1015a1b68 */
    goto L_1015a1b6c;  /* 0x1015a1b68 */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x1015a1bd4 */
    goto L_1015a1b6c;  /* dispatch[0] */  /* 0x1015a1be4 */
    *(uint64_t *)(frame + 0x34c) = *(uint8_t *)(0x1020f6000 + 0xc0);  /* 0x1015a1be8 */
    goto *(dispatch_10202e768[*(uint8_t *)(0x1020f6000 + 0xc0)]);  /* table 10202e768, 64 entries; first: 0x1015a1d10, 0x1015a1bfc, 0x1015a25bc, 0x1015a25bc, 0x1015a263c, 0x1015a25bc ... */  /* 0x1015a1bf8 */
    uint64_t v8_1c50 = (0x8407b6b7 & ~ (0x45277e4 / 0x30668762) | 0xa853eccb madd (0x45277e4 / 0x30668762) & 0xa853eccb) | (0x45277e4 / 0x30668762) | 0xa853eccb madd (0x45277e4 / 0x30668762) & 0xa853eccb & ~ 0x8407b6b7;  /* 0x1015a1c50 */
    *(uint64_t *)(frame + 0x33c) = ((v8_1c50 & 0x14ccad5a) + (v8_1c50 | 0x14ccad5a) < 0x3c5d1730 ? 1 : 0);  /* 0x1015a1c78 */
    if (((v8_1c50 & 0x14ccad5a) + (v8_1c50 | 0x14ccad5a) < 0x3c5d1730 ) goto L_1015a25bc;  /* 0x1015a1c88 */
    goto L_1015a25bc;  /* 0x1015a1c88 */
    uint64_t t_1c98 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1c98 */
    __Unwind_Resume(t_1b10, a1, a2);  /* 0x1015a1ca0 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x1015a1cf4 */
    goto L_1015a2154;  /* dispatch[0] */  /* 0x1015a1d0c */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x1015a1d84 */
    goto L_1015a20b8;  /* dispatch[0] */  /* 0x1015a1d94 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015a1dd0;  /* 0x1015a1dac */
L_1015a1db0:;
    return a0;  /* 0x1015a1dcc */
L_1015a1dd0:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015a1dd0 */
    /* 0x1015a1e18: umull x12, w12, w16 */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x1015a1e50 */
    goto L_1015a2658;  /* dispatch[1] */  /* 0x1015a1e60 */
    /* 0x1015a1e8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13c) = 0x0;  /* 0x1015a1ea8 */
    goto L_1015a1ec8;  /* dispatch[0] */  /* 0x1015a1eb8 */
    uint64_t t_1ec4 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1ec4 */
    __ZNSt3__15mutex6unlockEv(0x102013320, a1, a2);  /* 0x1015a1ed0 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x1015a1ed8 */
    goto *(0x8008abf5015a1d98);  /* unresolved indirect jump */  /* 0x1015a1ee8 */
    *(uint64_t *)(frame + 0x21c) = 0x0;  /* 0x1015a1f4c */
    goto L_1015a2548;  /* dispatch[0] */  /* 0x1015a1f5c */
    uint64_t v8_1fb0 = (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 | 0xf26b0c3f madd (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 & 0xf26b0c3f + 0x7a50d57e;  /* 0x1015a1fb0 */
    *(uint64_t *)(frame + 0x1ac) = (v8_1fb0 > 0x5a5c100f ? 1 : 0);  /* 0x1015a1fc4 */
    if ((v8_1fb0 > 0x5a5c100f ) goto L_1015a1fec;  /* 0x1015a1fd4 */
    goto L_1015a1fd8;  /* 0x1015a1fd4 */
    uint64_t t_1fe8 = (uint64_t)_memcpy(a0, 0x1020f5d90, 0x1d0);  /* 0x1015a1fe8 */
    _memcpy(a0, 0x1020f5d90, 0x1d0);  /* 0x1015a1ffc */
    *(uint64_t *)(frame + 0x19c) = 0;  /* 0x1015a2000 */
    goto *(0x8008abf5015a2418);  /* unresolved indirect jump */  /* 0x1015a2010 */
    /* 0x1015a2020: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a2028: fmov x11, d0 */
    uint64_t v11_2030 = (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 & 0xf26b0c3f | (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 & 0xf26b0c3f | (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 & 0xf26b0c3f | (0x79e21136 | ~ 0x55a6e1db) + 0xa03155d7 & 0xf26b0c3f;  /* 0x1015a2030 */
    *(uint64_t *)(frame + 0x2bc) = ((v11_2030 | (v11_2030 >> 0x8)) == 0xff ? 1 : 0);  /* 0x1015a2044 */
    if (((v11_2030 | (v11_2030 >> 0x8)) == 0xff ) goto L_1015a1d10;  /* 0x1015a2054 */
    goto L_1015a2058;  /* 0x1015a2054 */
    /* 0x1015a2074: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x1015a20a4 */
    goto L_1015a21c8;  /* dispatch[1] */  /* 0x1015a20b4 */
    uint64_t t_20b8 = sub_10157dce4(0, 0x1020f5d90, 0x1d0, a3, a4, a5);  /* 0x1015a20b8 */
    uint64_t t_2118 = sub_10157dce4(t_20b8, 0x1020f5d90, 0x1d0, a3, a4, a5);  /* 0x1015a2118 */
    *(uint64_t *)(frame + 0x1dc) = 0x0;  /* 0x1015a2120 */
    goto L_1015a1e64;  /* dispatch[0] */  /* 0x1015a2130 */
    *(uint64_t *)(0xdcc22b38 + 0x20) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x20);  /* 0x1015a213c */
    *(uint64_t *)(0xdcc22b38 + 0x28) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x20);  /* 0x1015a213c */
    *(uint64_t *)(0xdcc22b38) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x20);  /* 0x1015a2140 */
    *(uint64_t *)(0xdcc22b38 + 0x8) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x20);  /* 0x1015a2140 */
    *(uint64_t *)(0xdcc22b38 + 0x60) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x60);  /* 0x1015a214c */
    *(uint64_t *)(0xdcc22b38 + 0x68) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x60);  /* 0x1015a214c */
    *(uint64_t *)(0xdcc22b38 + 0x40) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x60);  /* 0x1015a2150 */
    *(uint64_t *)(0xdcc22b38 + 0x48) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x60);  /* 0x1015a2150 */
    *(uint64_t *)(0xdcc22b38 + 0x20) = *(uint32_t *)(dispatch_table_10202e8d8[0x0]);  /* 0x1015a2198 */
    *(uint64_t *)(0xdcc22b38 + 0x28) = *(uint32_t *)(dispatch_table_10202e8d8[0x0]);  /* 0x1015a2198 */
    *(uint64_t *)(0xdcc22b38) = *(uint32_t *)(dispatch_table_10202e8d8[0x0]);  /* 0x1015a219c */
    *(uint64_t *)(0xdcc22b38 + 0x8) = *(uint32_t *)(dispatch_table_10202e8d8[0x0]);  /* 0x1015a219c */
    *(uint64_t *)(0xdcc22b38 + 0x60) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40);  /* 0x1015a21a8 */
    *(uint64_t *)(0xdcc22b38 + 0x68) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40);  /* 0x1015a21a8 */
    *(uint64_t *)(0xdcc22b38 + 0x40) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40);  /* 0x1015a21ac */
    *(uint64_t *)(0xdcc22b38 + 0x48) = *(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40);  /* 0x1015a21ac */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x1015a21b0 */
    goto L_1015a1e64;  /* dispatch[0] */  /* 0x1015a21c4 */
    /* 0x1015a21f0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x29c) = ((0x9278835924c00000 >> (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40))) * 0xb5120000 < 0x4d4a0000 ? 1 : 0);  /* 0x1015a2218 */
    uint64_t v12_2220 = dispatch_table_10202e818[((0x9278835924c00000 >> (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40))) * 0xb5120000 < 0x4d4a0000 ? 1 : 0)];  /* 0x1015a2220 */
    goto *(v12_2220);  /* unresolved indirect jump */  /* 0x1015a2228 */
    *(uint64_t *)(frame + 0x28c) = ((*(uint64_t *)(0x3c4f7f04)) == (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40)) ? 1 : 0);  /* 0x1015a2234 */
    if (((*(uint64_t *)(0x3c4f7f04)) == (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40)) ) goto L_1015a1d10;  /* 0x1015a2244 */
    goto L_1015a1dd4;  /* 0x1015a2244 */
    /* 0x1015a226c: umull x9, w9, w13 */
    uint64_t v13_2278 = (dispatch_table_10202e828[((*(uint64_t *)(0x3c4f7f04)) == (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40)) ? 1 : 0)]) + (*(uint64_t *)(0x3c4f7f04));  /* 0x1015a2278 */
    uint64_t v9_227c = (0x9e3410b8 & ~ 0x5c7e938f) >> (*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40)) - (*(uint64_t *)(0x3c4f7f04)) + v13_2278;  /* 0x1015a227c */
    *(uint64_t *)(frame + 0x2cc) = (v9_227c == 0x43fa0000 ? 1 : 0);  /* 0x1015a229c */
    if ((v9_227c == 0x43fa0000 ) goto L_1015a2248;  /* 0x1015a22ac */
    goto L_1015a2014;  /* 0x1015a22ac */
    /* 0x1015a22fc: umull x10, w10, w13 */
    uint64_t v10_2310 = ((0xffffffffec530000 >> (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000))) < 0xe1e80000 ? 1 : 0);  /* 0x1015a2310 */
    *(uint64_t *)(frame + 0x30c) = v10_2310;  /* 0x1015a2314 */
    goto *(dispatch_10202e7a8[v10_2310]);  /* table 10202e7a8, 64 entries; first: 0x1015a2438, 0x1015a2438, 0x1015a24a0, 0x1015a2438, 0x1015a1d10, 0x1015a24bc ... */  /* 0x1015a2324 */
    *(uint64_t *)(frame + 0x25c) = (0x117b0000 > (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a2330 */
    uint64_t v13_2338 = dispatch_table_10202e858[(0x117b0000 > (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0)];  /* 0x1015a2338 */
    goto *(v13_2338);  /* unresolved indirect jump */  /* 0x1015a2340 */
    *(uint64_t *)(frame + 0x24c) = ((0x67f34b7f | ~ 0xcf5c0000) - 0xe3980000 + 0x92a50000 < 0x58e20000 ? 1 : 0);  /* 0x1015a239c */
    if (((0x67f34b7f | ~ 0xcf5c0000) - 0xe3980000 + 0x92a50000 < 0x58e20000 ) goto L_1015a26c4;  /* 0x1015a23ac */
    goto L_1015a26c4;  /* 0x1015a23ac */
    /* 0x1015a23c4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a23cc: fmov x8, d0 */
    uint64_t v8_23d4 = (dispatch_table_10202e8d8[0x0] | dispatch_table_10202e8d8[0x0]) | (dispatch_table_10202e8d8[0x0] | dispatch_table_10202e8d8[0x0]);  /* 0x1015a23d4 */
    uint64_t v8_23e4 = ((v8_23d4 | (v8_23d4 >> (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)))) == (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a23e4 */
    *(uint64_t *)(frame + 0x1fc) = v8_23e4;  /* 0x1015a23e8 */
    goto *(dispatch_10202e8b8[v8_23e4]);  /* table 10202e8b8, 64 entries; first: 0x1015a1d10, 0x1015a23fc, 0x1015a20b8, 0x1015a20bc, 0x1015a1e64, 0x1015a20b8 ... */  /* 0x1015a23f8 */
    uint64_t v8_2400 = ((*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40)) == (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a2400 */
    *(uint64_t *)(frame + 0x1bc) = v8_2400;  /* 0x1015a2404 */
    goto *(dispatch_10202e8e8[v8_2400]);  /* table 10202e8e8, 64 entries; first: 0x1015a1f60, 0x1015a2418, 0x1015a1fd8, 0x1015a1fec, 0x1015a2418, 0x1015a1fec ... */  /* 0x1015a2414 */
    *(uint64_t *)(frame + 0x17c) = (0xdcc22b38 == (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a2420 */
    uint64_t v8_2428 = dispatch_table_10202e918[(0xdcc22b38 == (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0)];  /* 0x1015a2428 */
    goto *(v8_2428);  /* unresolved indirect jump */  /* 0x1015a2434 */
    uint64_t v10_2464 = (0x24869a6e & ~ 0x2c5517fb - 0x2d5a2803) - 0x10202e918 & ~ 0x9fae0000 - (0x9fae0000 & ~ (0x24869a6e & ~ 0x2c5517fb - 0x2d5a2803) - 0x10202e918);  /* 0x1015a2464 */
    *(uint64_t *)(frame + 0x2fc) = ((v10_2464 + 0x117b0000) - (v10_2464 & 0x117b0000) == 0xb37f0000 ? 1 : 0);  /* 0x1015a248c */
    if (((v10_2464 + 0x117b0000) - (v10_2464 & 0x117b0000) == 0xb37f0000 ) goto L_1015a2438;  /* 0x1015a249c */
    goto L_1015a24a0;  /* 0x1015a249c */
    uint64_t v9_24a4 = ((*(uint64_t *)(0x1020f5000 + 0xf68)) > (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000)) ? 1 : 0);  /* 0x1015a24a4 */
    *(uint64_t *)(frame + 0x2ec) = v9_24a4;  /* 0x1015a24a8 */
    goto *(dispatch_10202e7c8[v9_24a4]);  /* table 10202e7c8, 64 entries; first: 0x1015a1d10, 0x1015a24bc, 0x1015a2248, 0x1015a2248, 0x1015a2014, 0x1015a2248 ... */  /* 0x1015a24b8 */
    *(uint64_t *)(frame + 0x2dc) = ((0x1fc038329 | ~ 0xd4280000) < 0x348a0000 ? 1 : 0);  /* 0x1015a2520 */
    if (((0x1fc038329 | ~ 0xd4280000) < 0x348a0000 ) goto L_1015a2248;  /* 0x1015a2530 */
    goto L_1015a2248;  /* 0x1015a2530 */
    *(uint64_t *)(frame + 0x22c) = 0x10202e7d8;  /* 0x1015a2534 */
    goto *(dispatch_10202e888[0x10202e7d8]);  /* table 10202e888, 64 entries; first: 0x1015a1d10, 0x1015a1eec, 0x1015a2548, 0x1015a2548, 0x1015a2548, 0x1015a23b0 ... */  /* 0x1015a2544 */
    uint64_t v11_2570 = (0x7e511e3ed1c0000 & ~ (*(uint64_t *)(0x1020f5000 + 0xf68))) << (*(uint32_t *)(*(uint32_t *)(dispatch_table_10202e8d8[0x0] + 0x40) + 0x1020f5000));  /* 0x1015a2570 */
    uint64_t v12_2580 = (v11_2570 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & ~ dispatch_table_10202e888[0x10202e7d8] * (dispatch_table_10202e888[0x10202e7d8] & ~ (v11_2570 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))));  /* 0x1015a2580 */
    uint64_t v11_258c = (v11_2570 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) | dispatch_table_10202e888[0x10202e7d8] madd (v11_2570 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & dispatch_table_10202e888[0x10202e7d8];  /* 0x1015a258c */
    *(uint64_t *)(frame + 0x20c) = (v11_258c != 0x243c0000 ? 1 : 0);  /* 0x1015a25a8 */
    if ((v11_258c != 0x243c0000 ) goto L_1015a23b0;  /* 0x1015a25b8 */
    goto L_1015a2548;  /* 0x1015a25b8 */
    uint64_t v11_25dc = (0x4b022893 & ~ 0x30a77a3b - 0x4b022893 + 0x7ba552a8) & (dispatch_table_10202e7d8[((0x1fc038329 | ~ 0xd4280000) < 0x348a0000 ? 1 : 0)]);  /* 0x1015a25dc */
    uint64_t v8_25e0 = (0x4b022893 & ~ 0x30a77a3b - 0x4b022893 + 0x7ba552a8) | (dispatch_table_10202e7d8[((0x1fc038329 | ~ 0xd4280000) < 0x348a0000 ? 1 : 0)]);  /* 0x1015a25e0 */
    uint64_t v11_2600 = (v8_25e0 & ~ v11_25dc) + 0x7ff0000 | ~ (*(uint64_t *)(0x1020f5000 + 0xf68)) * (v8_25e0 & ~ v11_25dc) + 0x7ff0000 & ~ (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a2600 */
    uint64_t v8_260c = (v8_25e0 & ~ v11_25dc) + 0x7ff0000 | (*(uint64_t *)(0x1020f5000 + 0xf68)) madd (v8_25e0 & ~ v11_25dc) + 0x7ff0000 & (*(uint64_t *)(0x1020f5000 + 0xf68));  /* 0x1015a260c */
    *(uint64_t *)(frame + 0x32c) = (v8_260c == 0xec3d0000 ? 1 : 0);  /* 0x1015a2628 */
    if ((v8_260c == 0xec3d0000 ) goto L_1015a25bc;  /* 0x1015a2638 */
    goto L_1015a263c;  /* 0x1015a2638 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)(0x1020f5000 + 0xf60)) == (*(uint32_t *)(0x3c4f7f04 + 0x10)) ? 1 : 0);  /* 0x1015a2644 */
    if (((*(uint64_t *)(0x1020f5000 + 0xf60)) == (*(uint32_t *)(0x3c4f7f04 + 0x10)) ) goto L_1015a1d10;  /* 0x1015a2654 */
    goto L_1015a22b0;  /* 0x1015a2654 */
    uint64_t v16_2680 = (v11_2570 - (0x7e511e3ed1c0000 ^ (*(uint64_t *)(0x1020f5000 + 0xf68)))) & dispatch_table_10202e888[0x10202e7d8] | ~ 0xffffffff86e1d3b0;  /* 0x1015a2680 */
    /* 0x1015a2694: umull x12, w12, w16 */
    uint64_t v16_26a8 = ((v16_2680 + 0xffffffff86e1d3b0) + (*(uint32_t *)(0x3c4f7f04 + 0x10)) >> (*(uint32_t *)(0x3c4f7f04 + 0x10)) > 0x24960000 ? 1 : 0);  /* 0x1015a26a8 */
    *(uint64_t *)(frame + 0x26c) = v16_26a8;  /* 0x1015a26b0 */
    goto *(dispatch_10202e848[v16_26a8]);  /* table 10202e848, 64 entries; first: 0x1015a2328, 0x1015a2658, 0x1015a1d10, 0x1015a2344, 0x1015a26c4, 0x1015a26c4 ... */  /* 0x1015a26c0 */
    /* 0x1015a270c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a2714: fmov x13, d0 */
    uint64_t v13_2718 = (0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000 | (0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000;  /* 0x1015a2718 */
    uint64_t v13_2724 = (v13_2718 | (v13_2718 >> (*(uint32_t *)(0x3c4f7f04 + 0x10)))) | (v13_2718 | (v13_2718 >> (*(uint32_t *)(0x3c4f7f04 + 0x10))));  /* 0x1015a2724 */
    /* 0x1015a272c: ccmp x8, x11, #0, ne */
    uint64_t v13_273c = (0x10202e798 != (*(uint64_t *)(0x3c4f7f04 + 0x8)) ? 0 : (v13_2724 != (*(uint32_t *)(0x3c4f7f04 + 0x10)) ? 1 : 0) ^ (*(uint32_t *)(0x3c4f7f04 + 0x10)));  /* 0x1015a273c */
    *(uint64_t *)(frame + 0x23c) = ((0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000 < 0x18d40000 ? 1 : 0);  /* 0x1015a2740 */
    if (((0x7f6e2114 ^ (*(uint32_t *)(0x3c4f7f04 + 0x10))) | 0xe17f0000 < 0x18d40000 ) goto L_1015a26c4;  /* 0x1015a2750 */
    goto L_1015a2534;  /* 0x1015a2750 */
}

// ---- 0x1015a2754..0x1015acab8 (10457 insns) ----
uint64_t sub_1015a2754(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1070];
    uint64_t t_427c;
    uint64_t t_43c8;
    uint64_t t_447c;
    uint64_t t_44b4;
    uint64_t t_44f0;
    uint64_t t_45fc;
    uint64_t t_4688;
    uint64_t t_4a8c;
    uint64_t t_4e98;
    uint64_t t_5840;
    uint64_t t_584c;
    uint64_t t_5880;
    uint64_t t_5ad4;
    uint64_t t_5ca0;
    uint64_t t_6180;
    uint64_t t_61e4;
    uint64_t t_6220;
    uint64_t t_6620;
    uint64_t t_6970;
    uint64_t t_7440;
    uint64_t t_7b04;
    uint64_t t_7b88;
    uint64_t t_7b94;
    uint64_t t_7be8;
    uint64_t t_7bf4;
    uint64_t t_7eb8;
    uint64_t t_7ed8;
    uint64_t t_8064;
    uint64_t t_8074;
    uint64_t t_807c;
    uint64_t t_8094;
    uint64_t t_8100;
    uint64_t t_8110;
    uint64_t t_8118;
    uint64_t t_8130;
    uint64_t t_815c;
    uint64_t t_81fc;
    uint64_t t_870c;
    uint64_t t_8918;
    uint64_t t_8ab4;
    uint64_t t_8ae4;
    uint64_t t_8af4;
    uint64_t t_8afc;
    uint64_t t_8b14;
    uint64_t t_8b2c;
    uint64_t t_92f8;
    uint64_t t_97c8;
    uint64_t t_988c;
    uint64_t t_98e8;
    uint64_t t_9b9c;
    uint64_t t_9bac;
    uint64_t t_9bb4;
    uint64_t t_9bcc;
    uint64_t t_9be0;
    uint64_t t_9bf0;
    uint64_t t_9bf8;
    uint64_t t_9c10;
    uint64_t t_9fd8;
    uint64_t t_a00c;
    uint64_t t_a084;
    uint64_t t_a414;
    uint64_t t_a428;
    uint64_t t_a478;
    uint64_t t_c4bc;
    uint64_t t_c4cc;
    uint64_t t_c4d4;
    uint64_t t_c4ec;
    uint64_t t_c544;
    uint64_t t_c554;
    uint64_t t_c55c;
    uint64_t t_c574;
    uint64_t t_c8f8;
    uint64_t t_c904;
    uint64_t t_c920;
    uint64_t t_c92c;
    uint64_t t_c9a4;
    uint64_t t_c9b0;
    uint64_t t_ca34;
    uint64_t t_ca40;
    uint64_t t_ca94;
    uint64_t t_caa0;
    uint64_t v0_8154;
    uint64_t v0_81f4;
    uint64_t v0_8b24;
    uint64_t v0_8cfc;
    uint64_t v0_8d64;
    uint64_t v0_c4b4;
    uint64_t v0_c4c4;
    uint64_t v0_c53c;
    uint64_t v0_c54c;
    uint64_t v0_c714;
    uint64_t v0_c8f4;
    uint64_t v0_c900;
    uint64_t v0_c928;
    uint64_t v0_c9ac;
    uint64_t v0_ca3c;
    uint64_t v0_ca9c;
    uint64_t v10_4660;
    uint64_t v10_4a60;
    uint64_t v10_4d3c;
    uint64_t v10_4d44;
    uint64_t v10_69ac;
    uint64_t v10_69e4;
    uint64_t v10_6de4;
    uint64_t v10_6e18;
    uint64_t v10_7e30;
    uint64_t v10_7e3c;
    uint64_t v10_875c;
    uint64_t v10_8808;
    uint64_t v10_8a24;
    uint64_t v10_8a34;
    uint64_t v10_a0cc;
    uint64_t v10_a0f8;
    uint64_t v10_a2b0;
    uint64_t v10_a508;
    uint64_t v10_a5e8;
    uint64_t v10_a6c0;
    uint64_t v10_a6dc;
    uint64_t v10_a6e0;
    uint64_t v10_a6f8;
    uint64_t v10_a710;
    uint64_t v10_a73c;
    uint64_t v10_a758;
    uint64_t v10_a778;
    uint64_t v10_aaa4;
    uint64_t v10_aadc;
    uint64_t v10_ab50;
    uint64_t v10_ab60;
    uint64_t v10_ab90;
    uint64_t v10_abbc;
    uint64_t v10_abf8;
    uint64_t v10_ac08;
    uint64_t v10_ac44;
    uint64_t v10_ac60;
    uint64_t v10_ac64;
    uint64_t v10_ac98;
    uint64_t v10_ac9c;
    uint64_t v10_acb4;
    uint64_t v10_acdc;
    uint64_t v10_acf0;
    uint64_t v10_ad3c;
    uint64_t v10_ad84;
    uint64_t v10_ad88;
    uint64_t v10_ad9c;
    uint64_t v10_ada0;
    uint64_t v10_adb4;
    uint64_t v10_adc8;
    uint64_t v10_add8;
    uint64_t v10_addc;
    uint64_t v10_adec;
    uint64_t v10_adf0;
    uint64_t v10_adfc;
    uint64_t v10_ae10;
    uint64_t v10_ae28;
    uint64_t v10_ae44;
    uint64_t v10_ae5c;
    uint64_t v10_b1c8;
    uint64_t v10_b1d8;
    uint64_t v10_b1e8;
    uint64_t v10_b1f8;
    uint64_t v10_b208;
    uint64_t v10_b240;
    uint64_t v10_b254;
    uint64_t v10_b280;
    uint64_t v10_b2cc;
    uint64_t v10_b2d8;
    uint64_t v10_b2fc;
    uint64_t v10_b338;
    uint64_t v10_b344;
    uint64_t v10_b370;
    uint64_t v10_b37c;
    uint64_t v10_b388;
    uint64_t v10_b3dc;
    uint64_t v10_b3fc;
    uint64_t v10_b460;
    uint64_t v10_b4b8;
    uint64_t v10_b4dc;
    uint64_t v10_b574;
    uint64_t v10_b588;
    uint64_t v10_b5c0;
    uint64_t v10_b5dc;
    uint64_t v10_b614;
    uint64_t v10_b634;
    uint64_t v10_b718;
    uint64_t v10_b734;
    uint64_t v10_b748;
    uint64_t v10_b758;
    uint64_t v10_b788;
    uint64_t v10_b7a4;
    uint64_t v10_b80c;
    uint64_t v10_b834;
    uint64_t v10_b88c;
    uint64_t v10_b8f4;
    uint64_t v10_b948;
    uint64_t v10_b9cc;
    uint64_t v10_b9fc;
    uint64_t v10_ba04;
    uint64_t v10_bb58;
    uint64_t v10_bc34;
    uint64_t v10_bc44;
    uint64_t v10_bc54;
    uint64_t v10_bc58;
    uint64_t v10_bc8c;
    uint64_t v10_bcc0;
    uint64_t v10_bce8;
    uint64_t v10_bcf8;
    uint64_t v10_bcfc;
    uint64_t v10_bd14;
    uint64_t v10_bd38;
    uint64_t v10_bd54;
    uint64_t v10_bd6c;
    uint64_t v10_bd84;
    uint64_t v10_bd9c;
    uint64_t v10_c1b4;
    uint64_t v10_c1c4;
    uint64_t v10_c1e4;
    uint64_t v10_c1f4;
    uint64_t v10_c210;
    uint64_t v10_c220;
    uint64_t v10_c230;
    uint64_t v10_c240;
    uint64_t v10_c250;
    uint64_t v10_c264;
    uint64_t v10_c278;
    uint64_t v10_c28c;
    uint64_t v10_c2a0;
    uint64_t v10_c2c0;
    uint64_t v10_c2d8;
    uint64_t v10_c2f0;
    uint64_t v10_c304;
    uint64_t v10_c314;
    uint64_t v10_c328;
    uint64_t v10_c354;
    uint64_t v10_c368;
    uint64_t v10_c394;
    uint64_t v10_c3b0;
    uint64_t v10_c3cc;
    uint64_t v10_c3f0;
    uint64_t v10_c400;
    uint64_t v10_c79c;
    uint64_t v10_ca28;
    uint64_t v11_69a8;
    uint64_t v11_6a9c;
    uint64_t v11_8878;
    uint64_t v11_9700;
    uint64_t v11_9728;
    uint64_t v11_a0ec;
    uint64_t v11_a174;
    uint64_t v11_a220;
    uint64_t v11_a4a8;
    uint64_t v11_a4bc;
    uint64_t v11_a9b0;
    uint64_t v11_b0bc;
    uint64_t v11_b100;
    uint64_t v11_b234;
    uint64_t v11_b2a4;
    uint64_t v11_b2c0;
    uint64_t v11_b3a4;
    uint64_t v11_b4cc;
    uint64_t v11_bb28;
    uint64_t v11_c0f0;
    uint64_t v11_c78c;
    uint64_t v11_c7ec;
    uint64_t v11_c800;
    uint64_t v11_c810;
    uint64_t v12_6ac0;
    uint64_t v12_96f4;
    uint64_t v12_c5c0;
    uint64_t v12_c5c8;
    uint64_t v12_c5d0;
    uint64_t v12_c5d8;
    uint64_t v12_c5e0;
    uint64_t v12_c5e8;
    uint64_t v12_c5f0;
    uint64_t v12_c5f8;
    uint64_t v12_c600;
    uint64_t v12_c608;
    uint64_t v12_c610;
    uint64_t v12_c618;
    uint64_t v12_c620;
    uint64_t v12_c628;
    uint64_t v12_c630;
    uint64_t v12_c638;
    uint64_t v12_c640;
    uint64_t v12_c648;
    uint64_t v12_c650;
    uint64_t v12_c658;
    uint64_t v12_c660;
    uint64_t v12_c668;
    uint64_t v12_c670;
    uint64_t v12_c678;
    uint64_t v12_c6cc;
    uint64_t v12_c6d0;
    uint64_t v13_54c8;
    uint64_t v13_5524;
    uint64_t v13_5c48;
    uint64_t v13_c6c8;
    uint64_t v13_c6d8;
    uint64_t v13_c6e4;
    uint64_t v14_5c00;
    uint64_t v14_68cc;
    uint64_t v14_8504;
    uint64_t v14_8574;
    uint64_t v14_85bc;
    uint64_t v14_85c0;
    uint64_t v14_85c4;
    uint64_t v14_8614;
    uint64_t v14_86d8;
    uint64_t v14_86e4;
    uint64_t v14_88f0;
    uint64_t v14_8a70;
    uint64_t v14_8a78;
    uint64_t v14_9a08;
    uint64_t v14_c7b4;
    uint64_t v15_45b8;
    uint64_t v15_5de0;
    uint64_t v15_5ed8;
    uint64_t v15_5f5c;
    uint64_t v15_5f78;
    uint64_t v15_6b80;
    uint64_t v15_6bc0;
    uint64_t v15_6bd0;
    uint64_t v15_8674;
    uint64_t v15_9adc;
    uint64_t v15_c7bc;
    uint64_t v16_5dd4;
    uint64_t v16_5e64;
    uint64_t v16_6b74;
    uint64_t v16_81b4;
    uint64_t v16_82f4;
    uint64_t v16_8394;
    uint64_t v16_8bbc;
    uint64_t v16_c794;
    uint64_t v17_6bb8;
    uint64_t v17_864c;
    uint64_t v17_a4fc;
    uint64_t v17_a524;
    uint64_t v17_a698;
    uint64_t v17_a6c8;
    uint64_t v17_a6e4;
    uint64_t v17_a740;
    uint64_t v17_a760;
    uint64_t v17_a788;
    uint64_t v17_a7a8;
    uint64_t v17_a7ec;
    uint64_t v17_a804;
    uint64_t v17_a844;
    uint64_t v17_a85c;
    uint64_t v17_a874;
    uint64_t v17_a884;
    uint64_t v17_a894;
    uint64_t v17_a8c8;
    uint64_t v17_a8dc;
    uint64_t v17_a8ec;
    uint64_t v17_a8fc;
    uint64_t v17_a92c;
    uint64_t v17_a93c;
    uint64_t v17_a960;
    uint64_t v17_a964;
    uint64_t v17_a970;
    uint64_t v17_a998;
    uint64_t v17_a9a8;
    uint64_t v17_a9bc;
    uint64_t v17_a9e0;
    uint64_t v17_aa04;
    uint64_t v17_aa18;
    uint64_t v17_abcc;
    uint64_t v17_af18;
    uint64_t v17_af5c;
    uint64_t v17_af78;
    uint64_t v17_afa0;
    uint64_t v17_b3e4;
    uint64_t v17_b4e4;
    uint64_t v17_b50c;
    uint64_t v17_b524;
    uint64_t v17_b558;
    uint64_t v17_b568;
    uint64_t v17_b580;
    uint64_t v17_b654;
    uint64_t v17_b694;
    uint64_t v17_b6b8;
    uint64_t v17_b6cc;
    uint64_t v17_b6dc;
    uint64_t v17_b6e0;
    uint64_t v17_b6fc;
    uint64_t v17_b73c;
    uint64_t v17_b764;
    uint64_t v17_b784;
    uint64_t v17_b798;
    uint64_t v17_b7a0;
    uint64_t v17_b7b0;
    uint64_t v17_b7c0;
    uint64_t v17_b7d0;
    uint64_t v17_b7d4;
    uint64_t v17_b7dc;
    uint64_t v17_b7f0;
    uint64_t v17_b7fc;
    uint64_t v17_b804;
    uint64_t v17_b81c;
    uint64_t v17_b82c;
    uint64_t v17_b868;
    uint64_t v17_b894;
    uint64_t v17_b8b4;
    uint64_t v17_b8c8;
    uint64_t v17_b8cc;
    uint64_t v17_b8e8;
    uint64_t v17_b900;
    uint64_t v17_b958;
    uint64_t v17_b984;
    uint64_t v17_b9a0;
    uint64_t v17_b9b4;
    uint64_t v17_bab0;
    uint64_t v17_bacc;
    uint64_t v17_bad0;
    uint64_t v17_bae4;
    uint64_t v17_baf4;
    uint64_t v17_bb10;
    uint64_t v17_bb1c;
    uint64_t v17_bb50;
    uint64_t v17_bb80;
    uint64_t v17_bb8c;
    uint64_t v17_bb98;
    uint64_t v17_bc20;
    uint64_t v17_bc24;
    uint64_t v17_bc9c;
    uint64_t v17_bca0;
    uint64_t v17_bcc4;
    uint64_t v17_bcf4;
    uint64_t v17_bd08;
    uint64_t v17_bd0c;
    uint64_t v17_bd2c;
    uint64_t v17_bd30;
    uint64_t v17_bd4c;
    uint64_t v17_bd78;
    uint64_t v17_bd7c;
    uint64_t v17_bd8c;
    uint64_t v17_bda8;
    uint64_t v17_bdb0;
    uint64_t v17_bdc0;
    uint64_t v17_bdd8;
    uint64_t v17_bdec;
    uint64_t v17_bdf0;
    uint64_t v17_be00;
    uint64_t v17_be04;
    uint64_t v17_be14;
    uint64_t v17_be20;
    uint64_t v17_be60;
    uint64_t v17_bf10;
    uint64_t v17_bf74;
    uint64_t v17_bfac;
    uint64_t v17_bff8;
    uint64_t v17_c088;
    uint64_t v17_c0a0;
    uint64_t v17_c0b8;
    uint64_t v17_c0d0;
    uint64_t v17_c0e0;
    uint64_t v17_c0f8;
    uint64_t v17_c110;
    uint64_t v17_c124;
    uint64_t v17_c140;
    uint64_t v17_c150;
    uint64_t v17_c178;
    uint64_t v17_c18c;
    uint64_t v17_c1cc;
    uint64_t v17_c1fc;
    uint64_t v17_c2a8;
    uint64_t v17_c330;
    uint64_t v17_c3d4;
    uint64_t v17_c41c;
    uint64_t v17_c494;
    uint64_t v17_c4ac;
    uint64_t v17_c58c;
    uint64_t v17_c5a8;
    uint64_t v17_c7d0;
    uint64_t v1_59d0;
    uint64_t v1_5a24;
    uint64_t v1_c4c8;
    uint64_t v1_c550;
    uint64_t v1_c754;
    uint64_t v20_9db4;
    uint64_t v20_c76c;
    uint64_t v21_5958;
    uint64_t v21_c74c;
    uint64_t v22_a830;
    uint64_t v22_ac10;
    uint64_t v22_ae3c;
    uint64_t v22_ae4c;
    uint64_t v22_ae60;
    uint64_t v22_aff4;
    uint64_t v22_b61c;
    uint64_t v22_bbac;
    uint64_t v22_bd10;
    uint64_t v22_bd34;
    uint64_t v22_bd50;
    uint64_t v22_bd80;
    uint64_t v22_bda4;
    uint64_t v22_c72c;
    uint64_t v23_c7a4;
    uint64_t v24_c71c;
    uint64_t v25_c784;
    uint64_t v26_5a20;
    uint64_t v26_7d38;
    uint64_t v26_a828;
    uint64_t v26_ab74;
    uint64_t v26_aca0;
    uint64_t v26_acf4;
    uint64_t v26_ad18;
    uint64_t v26_add4;
    uint64_t v26_ade8;
    uint64_t v26_ae08;
    uint64_t v26_ae24;
    uint64_t v26_ae40;
    uint64_t v26_b5f8;
    uint64_t v26_b8d8;
    uint64_t v26_bd1c;
    uint64_t v26_c06c;
    uint64_t v26_c764;
    uint64_t v27_4e94;
    uint64_t v27_5790;
    uint64_t v27_a670;
    uint64_t v27_ae38;
    uint64_t v27_b8a4;
    uint64_t v27_ba28;
    uint64_t v27_ba60;
    uint64_t v27_ba80;
    uint64_t v27_ba94;
    uint64_t v27_baa4;
    uint64_t v27_bda0;
    uint64_t v27_bdc4;
    uint64_t v27_bde4;
    uint64_t v27_bde8;
    uint64_t v27_bdfc;
    uint64_t v27_be10;
    uint64_t v27_be74;
    uint64_t v27_c704;
    uint64_t v2_8088;
    uint64_t v2_8124;
    uint64_t v2_8b08;
    uint64_t v2_c4e0;
    uint64_t v2_c568;
    uint64_t v2_c75c;
    uint64_t v30_a3b4;
    uint64_t v30_a80c;
    uint64_t v30_ab28;
    uint64_t v30_af80;
    uint64_t v30_b790;
    uint64_t v30_b998;
    uint64_t v30_b9ec;
    uint64_t v30_ba5c;
    uint64_t v30_ba70;
    uint64_t v30_ba8c;
    uint64_t v30_babc;
    uint64_t v30_bb64;
    uint64_t v30_c074;
    uint64_t v30_c70c;
    uint64_t v3_a55c;
    uint64_t v3_a6a0;
    uint64_t v3_a7b0;
    uint64_t v3_a924;
    uint64_t v3_ae84;
    uint64_t v3_aeac;
    uint64_t v3_aec8;
    uint64_t v3_b2e4;
    uint64_t v3_b2f4;
    uint64_t v3_b308;
    uint64_t v3_b318;
    uint64_t v3_b350;
    uint64_t v3_b39c;
    uint64_t v3_b3b8;
    uint64_t v3_b494;
    uint64_t v3_b63c;
    uint64_t v3_b688;
    uint64_t v3_b69c;
    uint64_t v3_bac4;
    uint64_t v3_bb00;
    uint64_t v3_bb38;
    uint64_t v3_bba4;
    uint64_t v3_bbc4;
    uint64_t v3_bc5c;
    uint64_t v3_c12c;
    uint64_t v3_c158;
    uint64_t v3_c3c4;
    uint64_t v3_c774;
    uint64_t v4_a7b4;
    uint64_t v4_a7f8;
    uint64_t v4_a8d0;
    uint64_t v4_a904;
    uint64_t v4_aba0;
    uint64_t v4_ac7c;
    uint64_t v4_ae0c;
    uint64_t v4_ae6c;
    uint64_t v4_ae78;
    uint64_t v4_aeb8;
    uint64_t v4_aed8;
    uint64_t v4_aef0;
    uint64_t v4_af40;
    uint64_t v4_afec;
    uint64_t v4_b008;
    uint64_t v4_b050;
    uint64_t v4_b084;
    uint64_t v4_b0a0;
    uint64_t v4_b0cc;
    uint64_t v4_b0dc;
    uint64_t v4_b108;
    uint64_t v4_b118;
    uint64_t v4_b130;
    uint64_t v4_b14c;
    uint64_t v4_b15c;
    uint64_t v4_b178;
    uint64_t v4_b18c;
    uint64_t v4_b24c;
    uint64_t v4_b268;
    uint64_t v4_b27c;
    uint64_t v4_b290;
    uint64_t v4_b358;
    uint64_t v4_b394;
    uint64_t v4_b4a8;
    uint64_t v4_b65c;
    uint64_t v4_b7b4;
    uint64_t v4_b7c4;
    uint64_t v4_b7e0;
    uint64_t v4_b820;
    uint64_t v4_b848;
    uint64_t v4_b858;
    uint64_t v4_b874;
    uint64_t v4_b884;
    uint64_t v4_b918;
    uint64_t v4_b928;
    uint64_t v4_b938;
    uint64_t v4_b968;
    uint64_t v4_b990;
    uint64_t v4_b9d4;
    uint64_t v4_c3e4;
    uint64_t v4_c77c;
    uint64_t v5_a7bc;
    uint64_t v5_a89c;
    uint64_t v5_a91c;
    uint64_t v5_ae98;
    uint64_t v5_aef8;
    uint64_t v5_afb8;
    uint64_t v5_afc8;
    uint64_t v5_b08c;
    uint64_t v5_b0a8;
    uint64_t v5_b138;
    uint64_t v5_b164;
    uint64_t v5_b298;
    uint64_t v5_b320;
    uint64_t v5_b770;
    uint64_t v5_b8c0;
    uint64_t v5_bb08;
    uint64_t v5_bb74;
    uint64_t v5_beb8;
    uint64_t v5_c344;
    uint64_t v5_c734;
    uint64_t v6_7274;
    uint64_t v6_8650;
    uint64_t v6_c73c;
    uint64_t v7_c744;
    uint64_t v8_3cbc;
    uint64_t v8_3de0;
    uint64_t v8_3e8c;
    uint64_t v8_3e98;
    uint64_t v8_3f64;
    uint64_t v8_41b0;
    uint64_t v8_41c0;
    uint64_t v8_4328;
    uint64_t v8_43b4;
    uint64_t v8_470c;
    uint64_t v8_476c;
    uint64_t v8_4908;
    uint64_t v8_4a5c;
    uint64_t v8_4a6c;
    uint64_t v8_4b50;
    uint64_t v8_4bd8;
    uint64_t v8_4c70;
    uint64_t v8_4cd4;
    uint64_t v8_4d48;
    uint64_t v8_4d8c;
    uint64_t v8_4da8;
    uint64_t v8_4dfc;
    uint64_t v8_4e04;
    uint64_t v8_4e70;
    uint64_t v8_4ec0;
    uint64_t v8_4f58;
    uint64_t v8_508c;
    uint64_t v8_50a4;
    uint64_t v8_5180;
    uint64_t v8_522c;
    uint64_t v8_52d4;
    uint64_t v8_5648;
    uint64_t v8_5690;
    uint64_t v8_56cc;
    uint64_t v8_56fc;
    uint64_t v8_57a4;
    uint64_t v8_57c8;
    uint64_t v8_57f0;
    uint64_t v8_582c;
    uint64_t v8_5918;
    uint64_t v8_5930;
    uint64_t v8_596c;
    uint64_t v8_59c4;
    uint64_t v8_5a58;
    uint64_t v8_5ae8;
    uint64_t v8_5c8c;
    uint64_t v8_5cb4;
    uint64_t v8_6030;
    uint64_t v8_60a0;
    uint64_t v8_60f4;
    uint64_t v8_6160;
    uint64_t v8_61c8;
    uint64_t v8_620c;
    uint64_t v8_6350;
    uint64_t v8_6550;
    uint64_t v8_6588;
    uint64_t v8_65e4;
    uint64_t v8_6628;
    uint64_t v8_672c;
    uint64_t v8_6774;
    uint64_t v8_6828;
    uint64_t v8_6864;
    uint64_t v8_693c;
    uint64_t v8_6c88;
    uint64_t v8_6cc0;
    uint64_t v8_6cd4;
    uint64_t v8_6e8c;
    uint64_t v8_73a8;
    uint64_t v8_74e8;
    uint64_t v8_768c;
    uint64_t v8_7718;
    uint64_t v8_7748;
    uint64_t v8_7814;
    uint64_t v8_7828;
    uint64_t v8_7884;
    uint64_t v8_796c;
    uint64_t v8_7980;
    uint64_t v8_79d4;
    uint64_t v8_79f4;
    uint64_t v8_7b54;
    uint64_t v8_7bd4;
    uint64_t v8_7c1c;
    uint64_t v8_7dbc;
    uint64_t v8_7e24;
    uint64_t v8_7e40;
    uint64_t v8_7e88;
    uint64_t v8_7ec0;
    uint64_t v8_7ee4;
    uint64_t v8_7f3c;
    uint64_t v8_7f8c;
    uint64_t v8_7f98;
    uint64_t v8_8034;
    uint64_t v8_80d8;
    uint64_t v8_8294;
    uint64_t v8_82b4;
    uint64_t v8_833c;
    uint64_t v8_8350;
    uint64_t v8_84b4;
    uint64_t v8_8778;
    uint64_t v8_87e4;
    uint64_t v8_8908;
    uint64_t v8_8920;
    uint64_t v8_89c4;
    uint64_t v8_8abc;
    uint64_t v8_8bf0;
    uint64_t v8_8bfc;
    uint64_t v8_8ccc;
    uint64_t v8_8ce0;
    uint64_t v8_8de0;
    uint64_t v8_8e38;
    uint64_t v8_8ea8;
    uint64_t v8_8f8c;
    uint64_t v8_9004;
    uint64_t v8_9030;
    uint64_t v8_9170;
    uint64_t v8_91c0;
    uint64_t v8_9240;
    uint64_t v8_92a8;
    uint64_t v8_92c8;
    uint64_t v8_9368;
    uint64_t v8_93dc;
    uint64_t v8_9794;
    uint64_t v8_9810;
    uint64_t v8_9838;
    uint64_t v8_98cc;
    uint64_t v8_994c;
    uint64_t v8_9eb0;
    uint64_t v8_9ec0;
    uint64_t v8_a484;
    uint64_t v8_a518;
    uint64_t v8_a530;
    uint64_t v8_a548;
    uint64_t v8_a58c;
    uint64_t v8_a598;
    uint64_t v8_a5d4;
    uint64_t v8_a618;
    uint64_t v8_a654;
    uint64_t v8_a680;
    uint64_t v8_a68c;
    uint64_t v8_a6e8;
    uint64_t v8_a6f4;
    uint64_t v8_a704;
    uint64_t v8_a70c;
    uint64_t v8_a71c;
    uint64_t v8_a738;
    uint64_t v8_a754;
    uint64_t v8_a774;
    uint64_t v8_a784;
    uint64_t v8_a794;
    uint64_t v8_a7a4;
    uint64_t v8_a7c8;
    uint64_t v8_a7d8;
    uint64_t v8_a7e8;
    uint64_t v8_a814;
    uint64_t v8_a820;
    uint64_t v8_a840;
    uint64_t v8_a850;
    uint64_t v8_a858;
    uint64_t v8_a868;
    uint64_t v8_a870;
    uint64_t v8_a87c;
    uint64_t v8_a8a4;
    uint64_t v8_a8b8;
    uint64_t v8_a8bc;
    uint64_t v8_a8d8;
    uint64_t v8_a90c;
    uint64_t v8_a948;
    uint64_t v8_a958;
    uint64_t v8_a97c;
    uint64_t v8_aa24;
    uint64_t v8_aa38;
    uint64_t v8_aa50;
    uint64_t v8_aa58;
    uint64_t v8_aa70;
    uint64_t v8_aaac;
    uint64_t v8_aac0;
    uint64_t v8_ab04;
    uint64_t v8_ab20;
    uint64_t v8_abb0;
    uint64_t v8_ac34;
    uint64_t v8_ac48;
    uint64_t v8_ac68;
    uint64_t v8_ad14;
    uint64_t v8_ad50;
    uint64_t v8_ad60;
    uint64_t v8_ad78;
    uint64_t v8_ad8c;
    uint64_t v8_ad90;
    uint64_t v8_ada4;
    uint64_t v8_ada8;
    uint64_t v8_adb8;
    uint64_t v8_adc4;
    uint64_t v8_aee4;
    uint64_t v8_af24;
    uint64_t v8_af50;
    uint64_t v8_af6c;
    uint64_t v8_afac;
    uint64_t v8_afd4;
    uint64_t v8_b030;
    uint64_t v8_b0f4;
    uint64_t v8_b120;
    uint64_t v8_b180;
    uint64_t v8_b194;
    uint64_t v8_b1a4;
    uint64_t v8_b224;
    uint64_t v8_b3d0;
    uint64_t v8_b414;
    uint64_t v8_b4f8;
    uint64_t v8_b51c;
    uint64_t v8_b598;
    uint64_t v8_b5ac;
    uint64_t v8_b604;
    uint64_t v8_b680;
    uint64_t v8_b6a8;
    uint64_t v8_b6e8;
    uint64_t v8_b950;
    uint64_t v8_b97c;
    uint64_t v8_b9a4;
    uint64_t v8_b9bc;
    uint64_t v8_b9c0;
    uint64_t v8_ba0c;
    uint64_t v8_ba1c;
    uint64_t v8_ba30;
    uint64_t v8_ba3c;
    uint64_t v8_bb48;
    uint64_t v8_bbe8;
    uint64_t v8_bc10;
    uint64_t v8_bc28;
    uint64_t v8_bce4;
    uint64_t v8_bd68;
    uint64_t v8_be44;
    uint64_t v8_be84;
    uint64_t v8_beac;
    uint64_t v8_bef8;
    uint64_t v8_bf2c;
    uint64_t v8_bf58;
    uint64_t v8_bf98;
    uint64_t v8_bfcc;
    uint64_t v8_bfe4;
    uint64_t v8_c01c;
    uint64_t v8_c034;
    uint64_t v8_c048;
    uint64_t v8_c054;
    uint64_t v8_c45c;
    uint64_t v8_c49c;
    uint64_t v8_c51c;
    uint64_t v8_c598;
    uint64_t v8_c5b0;
    uint64_t v8_c694;
    uint64_t v8_c6c0;
    uint64_t v8_c6f4;
    uint64_t v8_c724;
    uint64_t v8_c978;
    uint64_t v8_c990;
    uint64_t v8_ca64;
    uint64_t v8_ca80;
    uint64_t v9_4d38;
    uint64_t v9_4e6c;
    uint64_t v9_53c8;
    uint64_t v9_5408;
    uint64_t v9_5454;
    uint64_t v9_548c;
    uint64_t v9_55dc;
    uint64_t v9_63d0;
    uint64_t v9_6544;
    uint64_t v9_6754;
    uint64_t v9_6c7c;
    uint64_t v9_6cb8;
    uint64_t v9_6cf0;
    uint64_t v9_6d6c;
    uint64_t v9_73a4;
    uint64_t v9_74dc;
    uint64_t v9_7680;
    uint64_t v9_7714;
    uint64_t v9_7a74;
    uint64_t v9_7e2c;
    uint64_t v9_8cd4;
    uint64_t v9_8e9c;
    uint64_t v9_9234;
    uint64_t v9_93d0;
    uint64_t v9_9b74;
    uint64_t v9_a180;
    uint64_t v9_a4b4;
    uint64_t v9_a4c8;
    uint64_t v9_a4d8;
    uint64_t v9_a510;
    uint64_t v9_a53c;
    uint64_t v9_a554;
    uint64_t v9_a574;
    uint64_t v9_a584;
    uint64_t v9_a5a4;
    uint64_t v9_a5b4;
    uint64_t v9_a5c4;
    uint64_t v9_a5e0;
    uint64_t v9_a5fc;
    uint64_t v9_a60c;
    uint64_t v9_a624;
    uint64_t v9_a634;
    uint64_t v9_a644;
    uint64_t v9_a660;
    uint64_t v9_a720;
    uint64_t v9_a728;
    uint64_t v9_a798;
    uint64_t v9_a7cc;
    uint64_t v9_a7dc;
    uint64_t v9_a7f4;
    uint64_t v9_a9b8;
    uint64_t v9_a9d4;
    uint64_t v9_a9f4;
    uint64_t v9_a9f8;
    uint64_t v9_aa20;
    uint64_t v9_aa40;
    uint64_t v9_aa80;
    uint64_t v9_aa8c;
    uint64_t v9_aa98;
    uint64_t v9_aab4;
    uint64_t v9_aad0;
    uint64_t v9_aaec;
    uint64_t v9_aaf8;
    uint64_t v9_ab14;
    uint64_t v9_ab30;
    uint64_t v9_ab44;
    uint64_t v9_ab68;
    uint64_t v9_ab8c;
    uint64_t v9_aba8;
    uint64_t v9_abdc;
    uint64_t v9_ac1c;
    uint64_t v9_ac4c;
    uint64_t v9_ac6c;
    uint64_t v9_ac80;
    uint64_t v9_ac8c;
    uint64_t v9_aca4;
    uint64_t v9_acb8;
    uint64_t v9_acbc;
    uint64_t v9_acc8;
    uint64_t v9_acd8;
    uint64_t v9_acf8;
    uint64_t v9_acfc;
    uint64_t v9_ad08;
    uint64_t v9_ad1c;
    uint64_t v9_ad20;
    uint64_t v9_ad2c;
    uint64_t v9_ad40;
    uint64_t v9_ad54;
    uint64_t v9_ad64;
    uint64_t v9_ad74;
    uint64_t v9_b018;
    uint64_t v9_b02c;
    uint64_t v9_b038;
    uint64_t v9_b048;
    uint64_t v9_b074;
    uint64_t v9_b42c;
    uint64_t v9_b448;
    uint64_t v9_b458;
    uint64_t v9_b488;
    uint64_t v9_b4a0;
    uint64_t v9_b4bc;
    uint64_t v9_b4fc;
    uint64_t v9_b530;
    uint64_t v9_b544;
    uint64_t v9_b54c;
    uint64_t v9_b5a4;
    uint64_t v9_b5b8;
    uint64_t v9_b5d4;
    uint64_t v9_b5f0;
    uint64_t v9_b628;
    uint64_t v9_b66c;
    uint64_t v9_b6c0;
    uint64_t v9_b6e4;
    uint64_t v9_b6f0;
    uint64_t v9_b6f8;
    uint64_t v9_b708;
    uint64_t v9_b714;
    uint64_t v9_b724;
    uint64_t v9_b728;
    uint64_t v9_b730;
    uint64_t v9_b754;
    uint64_t v9_b768;
    uint64_t v9_bbdc;
    uint64_t v9_bbf8;
    uint64_t v9_bc04;
    uint64_t v9_bc14;
    uint64_t v9_bc2c;
    uint64_t v9_bc48;
    uint64_t v9_bc60;
    uint64_t v9_bc70;
    uint64_t v9_bc90;
    uint64_t v9_bca4;
    uint64_t v9_bcb4;
    uint64_t v9_bcc8;
    uint64_t v9_bcd8;
    uint64_t v9_be2c;
    uint64_t v9_be38;
    uint64_t v9_be68;
    uint64_t v9_be94;
    uint64_t v9_bed8;
    uint64_t v9_bef0;
    uint64_t v9_bf24;
    uint64_t v9_bf38;
    uint64_t v9_bf50;
    uint64_t v9_bf6c;
    uint64_t v9_bf80;
    uint64_t v9_bfa4;
    uint64_t v9_bfc4;
    uint64_t v9_bfd8;
    uint64_t v9_bff0;
    uint64_t v9_c004;
    uint64_t v9_c018;
    uint64_t v9_c02c;
    uint64_t v9_c040;
    uint64_t v9_c094;
    uint64_t v9_c0ac;
    uint64_t v9_c0c4;
    uint64_t v9_c10c;
    uint64_t v9_c16c;
    uint64_t v9_c180;
    uint64_t v9_c194;
    uint64_t v9_c268;
    uint64_t v9_c290;
    uint64_t v9_c2cc;
    uint64_t v9_c2ec;
    uint64_t v9_c31c;
    uint64_t v9_c35c;
    uint64_t v9_c370;
    uint64_t v9_c388;
    uint64_t v9_c39c;
    uint64_t v9_c3b8;
    uint64_t v9_c444;
    uint64_t v9_c468;
    uint64_t v9_c478;
    uint64_t v9_c510;
    uint64_t v9_c520;
    uint64_t v9_c52c;
    uint64_t v9_c5b8;
    uint64_t v9_c6a4;
    uint64_t v9_c6fc;
    uint64_t v9_c7ac;
    uint64_t v9_c9e4;
    uint64_t v9_c9f8;
L_1015a2754:;
    *(uint64_t *)(frame + 0xc0) = a3;  /* 0x1015a2780 */
    *(uint64_t *)(frame + 0xc8) = a4;  /* 0x1015a2780 */
    *(uint64_t *)(frame + 0xb0) = a1;  /* 0x1015a2784 */
    *(uint64_t *)(frame + 0xb8) = a2;  /* 0x1015a2784 */
    *(uint64_t *)(frame + 0xd8) = a0;  /* 0x1015a2788 */
    *(uint64_t *)(frame + 0xc60) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015a2798 */
    *(uint64_t *)(frame + 0x1c48) = 0x10202e978;  /* 0x1015a27a8 */
    *(uint64_t *)(frame + 0x1c38) = 0x10202e988;  /* 0x1015a27b4 */
    *(uint64_t *)(frame + 0x1c28) = 0x10202e998;  /* 0x1015a27c0 */
    *(uint64_t *)(frame + 0x1c18) = 0x10202e9a8;  /* 0x1015a27cc */
    *(uint64_t *)(frame + 0xc04) = 0x6e7;  /* 0x1015a27d4 */
    *(uint64_t *)(frame + 0x1bf8) = 0x10202e9b8;  /* 0x1015a27e8 */
    *(uint64_t *)(frame + 0x1be8) = 0x10202e9c8;  /* 0x1015a27ec */
    *(uint64_t *)(frame + 0x1bd8) = 0x10202e9d8;  /* 0x1015a2800 */
    *(uint64_t *)(frame + 0x1bc8) = 0x10202e9e8;  /* 0x1015a2804 */
    *(uint64_t *)(frame + 0x1bb8) = 0x10202e9f8;  /* 0x1015a2818 */
    *(uint64_t *)(frame + 0x1ba8) = 0x10202ea08;  /* 0x1015a281c */
    *(uint64_t *)(frame + 0x1b98) = 0x10202ea18;  /* 0x1015a2830 */
    *(uint64_t *)(frame + 0x1b88) = 0x10202ea28;  /* 0x1015a2834 */
    *(uint64_t *)(frame + 0x1b78) = 0x10202ea38;  /* 0x1015a2848 */
    *(uint64_t *)(frame + 0x1b68) = 0x10202ea48;  /* 0x1015a284c */
    *(uint64_t *)(frame + 0x1b58) = 0x10202ea58;  /* 0x1015a2860 */
    *(uint64_t *)(frame + 0x1b48) = 0x10202ea68;  /* 0x1015a2864 */
    *(uint64_t *)(frame + 0x1b38) = 0x10202ea78;  /* 0x1015a2878 */
    *(uint64_t *)(frame + 0x1b28) = 0x10202ea88;  /* 0x1015a287c */
    *(uint64_t *)(frame + 0x1b18) = 0x10202ea98;  /* 0x1015a2890 */
    *(uint64_t *)(frame + 0x1b08) = 0x10202eaa8;  /* 0x1015a2894 */
    *(uint64_t *)(frame + 0x1af8) = 0x10202eab8;  /* 0x1015a28a8 */
    *(uint64_t *)(frame + 0x1ae8) = 0x10202eac8;  /* 0x1015a28ac */
    *(uint64_t *)(frame + 0x1ad8) = 0x10202ead8;  /* 0x1015a28c0 */
    *(uint64_t *)(frame + 0x1ac8) = 0x10202eae8;  /* 0x1015a28c4 */
    *(uint64_t *)(frame + 0x1ab8) = 0x10202eaf8;  /* 0x1015a28d8 */
    *(uint64_t *)(frame + 0x1aa8) = 0x10202eb08;  /* 0x1015a28dc */
    *(uint64_t *)(frame + 0x1a98) = 0x10202eb18;  /* 0x1015a28f0 */
    *(uint64_t *)(frame + 0x1a88) = 0x10202eb28;  /* 0x1015a28f4 */
    *(uint64_t *)(frame + 0x1a78) = 0x10202eb38;  /* 0x1015a2908 */
    *(uint64_t *)(frame + 0x1a68) = 0x10202eb48;  /* 0x1015a290c */
    *(uint64_t *)(frame + 0x1a58) = 0x10202eb58;  /* 0x1015a2920 */
    *(uint64_t *)(frame + 0x1a48) = 0x10202eb68;  /* 0x1015a2924 */
    *(uint64_t *)(frame + 0x1a38) = 0x10202eb78;  /* 0x1015a2938 */
    *(uint64_t *)(frame + 0x1a28) = 0x10202eb88;  /* 0x1015a293c */
    *(uint64_t *)(frame + 0x1a18) = 0x10202eb98;  /* 0x1015a2950 */
    *(uint64_t *)(frame + 0x1a08) = 0x10202eba8;  /* 0x1015a2954 */
    *(uint64_t *)(frame + 0x19f8) = 0x10202ebb8;  /* 0x1015a2968 */
    *(uint64_t *)(frame + 0x19e8) = 0x10202ebc8;  /* 0x1015a296c */
    *(uint64_t *)(frame + 0x19d8) = 0x10202ebd8;  /* 0x1015a2980 */
    *(uint64_t *)(frame + 0x19c8) = 0x10202ebe8;  /* 0x1015a2984 */
    *(uint64_t *)(frame + 0x19b8) = 0x10202ebf8;  /* 0x1015a2998 */
    *(uint64_t *)(frame + 0x19a8) = 0x10202ec08;  /* 0x1015a299c */
    *(uint64_t *)(frame + 0x1998) = 0x10202ec18;  /* 0x1015a29b0 */
    *(uint64_t *)(frame + 0x1988) = 0x10202ec28;  /* 0x1015a29b4 */
    *(uint64_t *)(frame + 0x1978) = 0x10202ec38;  /* 0x1015a29c8 */
    *(uint64_t *)(frame + 0x1968) = 0x10202ec48;  /* 0x1015a29cc */
    *(uint64_t *)(frame + 0x1958) = 0x10202ec58;  /* 0x1015a29e0 */
    *(uint64_t *)(frame + 0x1948) = 0x10202ec68;  /* 0x1015a29e4 */
    *(uint64_t *)(frame + 0x1934) = 0x714;  /* 0x1015a29ec */
    *(uint64_t *)(frame + 0x1928) = 0x10202ec78;  /* 0x1015a29f8 */
    *(uint64_t *)(frame + 0x1918) = 0x10202ec88;  /* 0x1015a2a04 */
    *(uint64_t *)(frame + 0x1908) = 0x10202ec98;  /* 0x1015a2a10 */
    *(uint64_t *)(frame + 0x18f8) = 0x10202eca8;  /* 0x1015a2a1c */
    *(uint64_t *)(frame + 0x18e8) = 0x10202ecb8;  /* 0x1015a2a28 */
    *(uint64_t *)(frame + 0x18d8) = 0x10202ecc8;  /* 0x1015a2a34 */
    *(uint64_t *)(frame + 0x18c8) = 0x10202ecd8;  /* 0x1015a2a40 */
    *(uint64_t *)(frame + 0x18b8) = 0x10202ece8;  /* 0x1015a2a4c */
    *(uint64_t *)(frame + 0x18a8) = 0x10202ecf8;  /* 0x1015a2a58 */
    *(uint64_t *)(frame + 0x1894) = 0x71e;  /* 0x1015a2a60 */
    *(uint64_t *)(frame + 0x1884) = 0x71f;  /* 0x1015a2a70 */
    *(uint64_t *)(frame + 0x1878) = 0x10202ed08;  /* 0x1015a2a74 */
    *(uint64_t *)(frame + 0x1868) = 0x10202ed18;  /* 0x1015a2a88 */
    *(uint64_t *)(frame + 0x1858) = 0x10202ed28;  /* 0x1015a2a8c */
    *(uint64_t *)(frame + 0x1848) = 0x10202ed38;  /* 0x1015a2aa0 */
    *(uint64_t *)(frame + 0x1838) = 0x10202ed48;  /* 0x1015a2aa4 */
    *(uint64_t *)(frame + 0x1828) = 0x10202ed58;  /* 0x1015a2ab8 */
    *(uint64_t *)(frame + 0x1818) = 0x10202ed68;  /* 0x1015a2abc */
    *(uint64_t *)(frame + 0x1808) = 0x10202ed78;  /* 0x1015a2ad0 */
    *(uint64_t *)(frame + 0x17f8) = 0x10202ed88;  /* 0x1015a2ad4 */
    *(uint64_t *)(frame + 0x17e8) = 0x10202ed98;  /* 0x1015a2ae8 */
    *(uint64_t *)(frame + 0x17d8) = 0x10202eda8;  /* 0x1015a2aec */
    *(uint64_t *)(frame + 0x17c8) = 0x10202edb8;  /* 0x1015a2b00 */
    *(uint64_t *)(frame + 0x17b8) = 0x10202edc8;  /* 0x1015a2b04 */
    *(uint64_t *)(frame + 0x17a4) = 0x72e;  /* 0x1015a2b0c */
    *(uint64_t *)(frame + 0x1798) = 0x10202edd8;  /* 0x1015a2b18 */
    *(uint64_t *)(frame + 0x1788) = 0x10202ede8;  /* 0x1015a2b24 */
    *(uint64_t *)(frame + 0x1778) = 0x10202edf8;  /* 0x1015a2b30 */
    *(uint64_t *)(frame + 0x1768) = 0x10202ee08;  /* 0x1015a2b3c */
    *(uint64_t *)(frame + 0x1758) = 0x10202ee18;  /* 0x1015a2b48 */
    *(uint64_t *)(frame + 0x1748) = 0x10202ee28;  /* 0x1015a2b54 */
    *(uint64_t *)(frame + 0x1738) = 0x10202ee38;  /* 0x1015a2b60 */
    *(uint64_t *)(frame + 0x1728) = 0x10202ee48;  /* 0x1015a2b6c */
    *(uint64_t *)(frame + 0x1718) = 0x10202ee58;  /* 0x1015a2b78 */
    *(uint64_t *)(frame + 0x1704) = 0x73b;  /* 0x1015a2b80 */
    *(uint64_t *)(frame + 0x16f8) = 0x10202ee68;  /* 0x1015a2b8c */
    *(uint64_t *)(frame + 0x16e8) = 0x10202ee78;  /* 0x1015a2b98 */
    *(uint64_t *)(frame + 0x16d8) = 0x10202ee88;  /* 0x1015a2ba4 */
    *(uint64_t *)(frame + 0x16c8) = 0x10202ee98;  /* 0x1015a2bb0 */
    *(uint64_t *)(frame + 0x16b8) = 0x10202eea8;  /* 0x1015a2bbc */
    *(uint64_t *)(frame + 0x16a8) = 0x10202eeb8;  /* 0x1015a2bc8 */
    *(uint64_t *)(frame + 0x1698) = 0x10202eec8;  /* 0x1015a2bd4 */
    *(uint64_t *)(frame + 0x1688) = 0x10202eed8;  /* 0x1015a2be0 */
    *(uint64_t *)(frame + 0x1674) = 0x72e;  /* 0x1015a2bec */
    *(uint64_t *)(frame + 0x1664) = 0x72b;  /* 0x1015a2bf4 */
    *(uint64_t *)(frame + 0x1654) = 0x749;  /* 0x1015a2bfc */
    *(uint64_t *)(frame + 0x1644) = 0x749;  /* 0x1015a2c08 */
    *(uint64_t *)(frame + 0x1638) = 0x10202eee8;  /* 0x1015a2c0c */
    *(uint64_t *)(frame + 0x1628) = 0x10202eef8;  /* 0x1015a2c20 */
    *(uint64_t *)(frame + 0x1618) = 0x10202ef08;  /* 0x1015a2c24 */
    *(uint64_t *)(frame + 0x1608) = 0x10202ef18;  /* 0x1015a2c38 */
    *(uint64_t *)(frame + 0x15f8) = 0x10202ef28;  /* 0x1015a2c3c */
    *(uint64_t *)(frame + 0x15e8) = 0x10202ef38;  /* 0x1015a2c50 */
    *(uint64_t *)(frame + 0x15d8) = 0x10202ef48;  /* 0x1015a2c54 */
    *(uint64_t *)(frame + 0x15c4) = 0x752;  /* 0x1015a2c5c */
    *(uint64_t *)(frame + 0x15b8) = 0x10202ef58;  /* 0x1015a2c68 */
    *(uint64_t *)(frame + 0x15a8) = 0x10202ef68;  /* 0x1015a2c74 */
    *(uint64_t *)(frame + 0x1598) = 0x10202ef78;  /* 0x1015a2c80 */
    *(uint64_t *)(frame + 0x1584) = 0x756;  /* 0x1015a2c88 */
    *(uint64_t *)(frame + 0x1578) = 0x10202ef88;  /* 0x1015a2c94 */
    *(uint64_t *)(frame + 0x1568) = 0x10202ef98;  /* 0x1015a2ca0 */
    *(uint64_t *)(frame + 0x1554) = 0x759;  /* 0x1015a2cb0 */
    *(uint64_t *)(frame + 0x1548) = 0x10202efa8;  /* 0x1015a2cb4 */
    *(uint64_t *)(frame + 0x1538) = 0x10202efb8;  /* 0x1015a2cc8 */
    *(uint64_t *)(frame + 0x1528) = 0x10202efc8;  /* 0x1015a2ccc */
    *(uint64_t *)(frame + 0x1518) = 0x10202efd8;  /* 0x1015a2ce0 */
    *(uint64_t *)(frame + 0x1508) = 0x10202efe8;  /* 0x1015a2ce4 */
    *(uint64_t *)(frame + 0x14f8) = 0x10202eff8;  /* 0x1015a2cf8 */
    *(uint64_t *)(frame + 0x14e8) = 0x10202f008;  /* 0x1015a2cfc */
    *(uint64_t *)(frame + 0x14d8) = 0x10202f018;  /* 0x1015a2d08 */
    *(uint64_t *)(frame + 0x14c4) = 0x752;  /* 0x1015a2d0c */
    *(uint64_t *)(frame + 0x14b8) = 0x10202f028;  /* 0x1015a2d18 */
    *(uint64_t *)(frame + 0x14a8) = 0x10202f038;  /* 0x1015a2d24 */
    *(uint64_t *)(frame + 0x1498) = 0x10202f048;  /* 0x1015a2d30 */
    *(uint64_t *)(frame + 0x1488) = 0x10202f058;  /* 0x1015a2d3c */
    *(uint64_t *)(frame + 0x1474) = 0x769;  /* 0x1015a2d44 */
    *(uint64_t *)(frame + 0x1468) = 0x10202f068;  /* 0x1015a2d58 */
    *(uint64_t *)(frame + 0x1458) = 0x10202f078;  /* 0x1015a2d5c */
    *(uint64_t *)(frame + 0x1448) = 0x10202f088;  /* 0x1015a2d68 */
    *(uint64_t *)(frame + 0x1434) = 0x76e;  /* 0x1015a2d70 */
    *(uint64_t *)(frame + 0x1428) = 0x10202f098;  /* 0x1015a2d7c */
    *(uint64_t *)(frame + 0x1418) = 0x10202f0a8;  /* 0x1015a2d88 */
    *(uint64_t *)(frame + 0x1408) = 0x10202f0b8;  /* 0x1015a2d94 */
    *(uint64_t *)(frame + 0x13f8) = 0x10202f0c8;  /* 0x1015a2da0 */
    *(uint64_t *)(frame + 0x13e8) = 0x10202f0d8;  /* 0x1015a2dac */
    *(uint64_t *)(frame + 0x13d8) = 0x10202f0e8;  /* 0x1015a2db8 */
    *(uint64_t *)(frame + 0x13c8) = 0x10202f0f8;  /* 0x1015a2dc4 */
    *(uint64_t *)(frame + 0x13b8) = 0x10202f108;  /* 0x1015a2dd0 */
    *(uint64_t *)(frame + 0x13a8) = 0x10202f118;  /* 0x1015a2ddc */
    *(uint64_t *)(frame + 0x1394) = 0x77b;  /* 0x1015a2de4 */
    *(uint64_t *)(frame + 0x1388) = 0x10202f128;  /* 0x1015a2df0 */
    *(uint64_t *)(frame + 0x1378) = 0x10202f138;  /* 0x1015a2dfc */
    *(uint64_t *)(frame + 0x1368) = 0x10202f148;  /* 0x1015a2e08 */
    *(uint64_t *)(frame + 0x1358) = 0x10202f158;  /* 0x1015a2e14 */
    *(uint64_t *)(frame + 0x1348) = 0x10202f168;  /* 0x1015a2e20 */
    *(uint64_t *)(frame + 0x1338) = 0x10202f178;  /* 0x1015a2e2c */
    *(uint64_t *)(frame + 0x1328) = 0x10202f188;  /* 0x1015a2e38 */
    *(uint64_t *)(frame + 0x1318) = 0x10202f198;  /* 0x1015a2e44 */
    *(uint64_t *)(frame + 0x1308) = 0x10202f1a8;  /* 0x1015a2e50 */
    *(uint64_t *)(frame + 0x12f8) = 0x10202f1b8;  /* 0x1015a2e5c */
    *(uint64_t *)(frame + 0x12e4) = 0x76e;  /* 0x1015a2e60 */
    *(uint64_t *)(frame + 0x12d4) = 0x76d;  /* 0x1015a2e68 */
    *(uint64_t *)(frame + 0x12c4) = 0x78b;  /* 0x1015a2e70 */
    *(uint64_t *)(frame + 0x12b4) = 0x78b;  /* 0x1015a2e74 */
    *(uint64_t *)(frame + 0x12a8) = 0x10202f1c8;  /* 0x1015a2e80 */
    *(uint64_t *)(frame + 0x1298) = 0x10202f1d8;  /* 0x1015a2e8c */
    *(uint64_t *)(frame + 0x1288) = 0x10202f1e8;  /* 0x1015a2e98 */
    *(uint64_t *)(frame + 0x1278) = 0x10202f1f8;  /* 0x1015a2ea4 */
    *(uint64_t *)(frame + 0x1268) = 0x10202f208;  /* 0x1015a2eb0 */
    *(uint64_t *)(frame + 0x1254) = 0x792;  /* 0x1015a2ec0 */
    *(uint64_t *)(frame + 0x1248) = 0x10202f218;  /* 0x1015a2ec4 */
    *(uint64_t *)(frame + 0x1238) = 0x10202f228;  /* 0x1015a2ed8 */
    *(uint64_t *)(frame + 0x1228) = 0x10202f238;  /* 0x1015a2edc */
    *(uint64_t *)(frame + 0x1214) = 0x796;  /* 0x1015a2ee4 */
    *(uint64_t *)(frame + 0x1208) = 0x10202f248;  /* 0x1015a2ef0 */
    *(uint64_t *)(frame + 0x11f8) = 0x10202f258;  /* 0x1015a2efc */
    *(uint64_t *)(frame + 0x11e4) = 0x799;  /* 0x1015a2f04 */
    *(uint64_t *)(frame + 0x11d8) = 0x10202f268;  /* 0x1015a2f10 */
    *(uint64_t *)(frame + 0x11c8) = 0x10202f278;  /* 0x1015a2f1c */
    *(uint64_t *)(frame + 0x11b8) = 0x10202f288;  /* 0x1015a2f28 */
    *(uint64_t *)(frame + 0x11a8) = 0x10202f298;  /* 0x1015a2f34 */
    *(uint64_t *)(frame + 0x1198) = 0x10202f2a8;  /* 0x1015a2f40 */
    *(uint64_t *)(frame + 0x1188) = 0x10202f2b8;  /* 0x1015a2f4c */
    *(uint64_t *)(frame + 0x1174) = 0x792;  /* 0x1015a2f50 */
    *(uint64_t *)(frame + 0x1168) = 0x10202f2c8;  /* 0x1015a2f5c */
    *(uint64_t *)(frame + 0x1158) = 0x10202f2d8;  /* 0x1015a2f68 */
    *(uint64_t *)(frame + 0x1148) = 0x10202f2e8;  /* 0x1015a2f74 */
    *(uint64_t *)(frame + 0x1138) = 0x10202f2f8;  /* 0x1015a2f80 */
    *(uint64_t *)(frame + 0x1128) = 0x10202f308;  /* 0x1015a2f8c */
    *(uint64_t *)(frame + 0x1118) = 0x10202f318;  /* 0x1015a2f98 */
    *(uint64_t *)(frame + 0x1108) = 0x10202f328;  /* 0x1015a2fa4 */
    *(uint64_t *)(frame + 0x10f8) = 0x10202f338;  /* 0x1015a2fb0 */
    *(uint64_t *)(frame + 0x10e8) = 0x10202f348;  /* 0x1015a2fbc */
    *(uint64_t *)(frame + 0x10d8) = 0x10202f358;  /* 0x1015a2fc8 */
    *(uint64_t *)(frame + 0x10c8) = 0x10202f368;  /* 0x1015a2fd4 */
    *(uint64_t *)(frame + 0x10b8) = 0x10202f378;  /* 0x1015a2fe0 */
    *(uint64_t *)(frame + 0x10a8) = 0x10202f388;  /* 0x1015a2fec */
    *(uint64_t *)(frame + 0x1098) = 0x10202f398;  /* 0x1015a2ff8 */
    *(uint64_t *)(frame + 0x1088) = 0x10202f3a8;  /* 0x1015a3004 */
    *(uint64_t *)(frame + 0x1078) = 0x10202f3b8;  /* 0x1015a3010 */
    *(uint64_t *)(frame + 0x1068) = 0x10202f3c8;  /* 0x1015a301c */
    *(uint64_t *)(frame + 0x1058) = 0x10202f3d8;  /* 0x1015a3028 */
    *(uint64_t *)(frame + 0x1048) = 0x10202f3e8;  /* 0x1015a3034 */
    *(uint64_t *)(frame + 0x1038) = 0x10202f3f8;  /* 0x1015a3040 */
    *(uint64_t *)(frame + 0x1028) = 0x10202f408;  /* 0x1015a304c */
    *(uint64_t *)(frame + 0x1018) = 0x10202f418;  /* 0x1015a3058 */
    *(uint64_t *)(frame + 0x1004) = 0x7b8;  /* 0x1015a3060 */
    *(uint64_t *)(frame + 0xff8) = 0x10202f428;  /* 0x1015a306c */
    *(uint64_t *)(frame + 0xfe8) = 0x10202f438;  /* 0x1015a3078 */
    *(uint64_t *)(frame + 0xfd8) = 0x10202f448;  /* 0x1015a3084 */
    *(uint64_t *)(frame + 0xfc8) = 0x10202f458;  /* 0x1015a3090 */
    *(uint64_t *)(frame + 0xfb8) = 0x10202f468;  /* 0x1015a309c */
    *(uint64_t *)(frame + 0xfa8) = 0x10202f478;  /* 0x1015a30a8 */
    *(uint64_t *)(frame + 0xf98) = 0x10202f488;  /* 0x1015a30b4 */
    *(uint64_t *)(frame + 0xf78) = 0x10202f498;  /* 0x1015a30c0 */
    *(uint64_t *)(frame + 0xf68) = 0x10202f4a8;  /* 0x1015a30cc */
    *(uint64_t *)(frame + 0xf58) = 0x10202f4b8;  /* 0x1015a30d8 */
    *(uint64_t *)(frame + 0xf48) = 0x10202f4c8;  /* 0x1015a30e4 */
    *(uint64_t *)(frame + 0xf38) = 0x10202f4d8;  /* 0x1015a30f0 */
    *(uint64_t *)(frame + 0xf28) = 0x10202f4e8;  /* 0x1015a30fc */
    *(uint64_t *)(frame + 0xf18) = 0x10202f4f8;  /* 0x1015a3108 */
    *(uint64_t *)(frame + 0xf08) = 0x10202f508;  /* 0x1015a3114 */
    *(uint64_t *)(frame + 0xef8) = 0x10202f518;  /* 0x1015a3120 */
    *(uint64_t *)(frame + 0xee8) = 0x10202f528;  /* 0x1015a312c */
    *(uint64_t *)(frame + 0xed8) = 0x10202f538;  /* 0x1015a3138 */
    *(uint64_t *)(frame + 0xec4) = 0x7d0;  /* 0x1015a3148 */
    *(uint64_t *)(frame + 0xeb8) = 0x10202f548;  /* 0x1015a314c */
    *(uint64_t *)(frame + 0xea8) = 0x10202f558;  /* 0x1015a3160 */
    *(uint64_t *)(frame + 0xe98) = 0x10202f568;  /* 0x1015a3164 */
    *(uint64_t *)(frame + 0xe78) = 0x10202f588;  /* 0x1015a3178 */
    *(uint64_t *)(frame + 0xe18) = 0x10202f5a8;  /* 0x1015a317c */
    *(uint64_t *)(frame + 0xe08) = 0x10202f5b8;  /* 0x1015a3190 */
    *(uint64_t *)(frame + 0xdf8) = 0x10202f5c8;  /* 0x1015a3194 */
    *(uint64_t *)(frame + 0xd98) = 0x10202f618;  /* 0x1015a31a8 */
    *(uint64_t *)(frame + 0xd88) = 0x10202f628;  /* 0x1015a31ac */
    *(uint64_t *)(frame + 0xd78) = 0x10202f638;  /* 0x1015a31b8 */
    *(uint64_t *)(frame + 0xd64) = 0x7e9;  /* 0x1015a31c0 */
    *(uint64_t *)(frame + 0xd58) = 0x10202f648;  /* 0x1015a31cc */
    *(uint64_t *)(frame + 0xd48) = 0x10202f658;  /* 0x1015a31d8 */
    *(uint64_t *)(frame + 0xd34) = 0x7ec;  /* 0x1015a31e0 */
    *(uint64_t *)(frame + 0xd28) = 0x10202f668;  /* 0x1015a31ec */
    *(uint64_t *)(frame + 0xd18) = 0x10202f678;  /* 0x1015a31f8 */
    *(uint64_t *)(frame + 0xd08) = 0x10202f688;  /* 0x1015a3204 */
    *(uint64_t *)(frame + 0xcf8) = 0x10202f698;  /* 0x1015a3210 */
    *(uint64_t *)(frame + 0xce8) = 0x10202f6a8;  /* 0x1015a321c */
    *(uint64_t *)(frame + 0xcd8) = 0x10202f6b8;  /* 0x1015a3228 */
    *(uint64_t *)(frame + 0xc48) = 0x10202f728;  /* 0x1015a3234 */
    *(uint64_t *)(frame + 0xbe8) = 0x10202f778;  /* 0x1015a3244 */
    *(uint64_t *)(frame + 0xbd8) = 0x10202f788;  /* 0x1015a3250 */
    *(uint64_t *)(frame + 0xbc8) = 0x10202f798;  /* 0x1015a325c */
    *(uint64_t *)(frame + 0xbb8) = 0x10202f7a8;  /* 0x1015a3268 */
    *(uint64_t *)(frame + 0xba8) = 0x10202f7b8;  /* 0x1015a3274 */
    *(uint64_t *)(frame + 0xb98) = 0x10202f7c8;  /* 0x1015a3280 */
    *(uint64_t *)(frame + 0xb88) = 0x10202f7d8;  /* 0x1015a328c */
    *(uint64_t *)(frame + 0xb74) = 0x80d;  /* 0x1015a3294 */
    *(uint64_t *)(frame + 0xb68) = 0x10202f7e8;  /* 0x1015a32a0 */
    *(uint64_t *)(frame + 0xb58) = 0x10202f7f8;  /* 0x1015a32ac */
    *(uint64_t *)(frame + 0xb48) = 0x10202f808;  /* 0x1015a32b8 */
    *(uint64_t *)(frame + 0xb38) = 0x10202f818;  /* 0x1015a32c4 */
    *(uint64_t *)(frame + 0xb28) = 0x10202f828;  /* 0x1015a32d0 */
    *(uint64_t *)(frame + 0xb18) = 0x10202f838;  /* 0x1015a32dc */
    *(uint64_t *)(frame + 0xa94) = 0x81d;  /* 0x1015a32e4 */
    *(uint64_t *)(frame + 0xa08) = 0x10202f8f8;  /* 0x1015a32f0 */
    *(uint64_t *)(frame + 0x9d8) = 0x10201ad10;  /* 0x1015a32f4 */
    *(uint64_t *)(frame + 0x9f8) = 0x10202f908;  /* 0x1015a3300 */
    *(uint64_t *)(frame + 0x9e8) = 0x10202f918;  /* 0x1015a330c */
    *(uint64_t *)(frame + 0xa88) = 0x10202f888;  /* 0x1015a3318 */
    *(uint64_t *)(frame + 0xa18) = 0x10201ad10;  /* 0x1015a331c */
    *(uint64_t *)(frame + 0xa14) = 0x826;  /* 0x1015a3324 */
    *(uint64_t *)(frame + 0xa38) = 0x10202f8d8;  /* 0x1015a3330 */
    *(uint64_t *)(frame + 0xa28) = 0x10202f8e8;  /* 0x1015a333c */
    *(uint64_t *)(frame + 0xa58) = 0x10202f8b8;  /* 0x1015a3348 */
    *(uint64_t *)(frame + 0xa48) = 0x10202f8c8;  /* 0x1015a3354 */
    *(uint64_t *)(frame + 0xa78) = 0x10202f898;  /* 0x1015a3360 */
    *(uint64_t *)(frame + 0xa68) = 0x10202f8a8;  /* 0x1015a336c */
    *(uint64_t *)(frame + 0xb08) = 0x10202f848;  /* 0x1015a3378 */
    *(uint64_t *)(frame + 0xaa8) = 0x10201ad10;  /* 0x1015a337c */
    *(uint64_t *)(frame + 0xaa4) = 0x81d;  /* 0x1015a3380 */
    *(uint64_t *)(frame + 0xa98) = 0x10201ad10;  /* 0x1015a3384 */
    *(uint64_t *)(frame + 0xac4) = 0x802;  /* 0x1015a3390 */
    *(uint64_t *)(frame + 0xab8) = 0x10201ad10;  /* 0x1015a3394 */
    *(uint64_t *)(frame + 0xab4) = 0x801;  /* 0x1015a339c */
    *(uint64_t *)(frame + 0xaf8) = 0x10202f858;  /* 0x1015a33a8 */
    *(uint64_t *)(frame + 0xad8) = 0x10202f878;  /* 0x1015a33b4 */
    *(uint64_t *)(frame + 0xac8) = 0x10201ad10;  /* 0x1015a33b8 */
    *(uint64_t *)(frame + 0xae8) = 0x10202f868;  /* 0x1015a33c4 */
    *(uint64_t *)(frame + 0x1c58) = 0x10202e968;  /* 0x1015a33d0 */
    *(uint64_t *)(frame + 0xc54) = 0;  /* 0x1015a33d4 */
    *(uint64_t *)(frame + 0x1c08) = 0x10201ad10;  /* 0x1015a33dc */
    *(uint64_t *)(frame + 0x1938) = 0x10201ad10;  /* 0x1015a33e0 */
    *(uint64_t *)(frame + 0x1898) = 0x10201ad10;  /* 0x1015a33e4 */
    *(uint64_t *)(frame + 0xb78) = 0x10201ad10;  /* 0x1015a33e8 */
    *(uint64_t *)(frame + 0x1888) = 0x10201ad10;  /* 0x1015a33ec */
    *(uint64_t *)(frame + 0x17a8) = 0x10201ad10;  /* 0x1015a33f0 */
    *(uint64_t *)(frame + 0x1708) = 0x10201ad10;  /* 0x1015a33f4 */
    *(uint64_t *)(frame + 0x1678) = 0x10201ad10;  /* 0x1015a33f8 */
    *(uint64_t *)(frame + 0x1668) = 0x10201ad10;  /* 0x1015a33fc */
    *(uint64_t *)(frame + 0x1658) = 0x10201ad10;  /* 0x1015a3400 */
    *(uint64_t *)(frame + 0x1648) = 0x10201ad10;  /* 0x1015a3404 */
    *(uint64_t *)(frame + 0x15c8) = 0x10201ad10;  /* 0x1015a3408 */
    *(uint64_t *)(frame + 0x1588) = 0x10201ad10;  /* 0x1015a340c */
    *(uint64_t *)(frame + 0x1558) = 0x10201ad10;  /* 0x1015a3410 */
    *(uint64_t *)(frame + 0xbf8) = 0x10201ad10;  /* 0x1015a3414 */
    *(uint64_t *)(frame + 0xbf4) = 0x802;  /* 0x1015a3418 */
    *(uint64_t *)(frame + 0xc18) = 0x10202f758;  /* 0x1015a3424 */
    *(uint64_t *)(frame + 0xc08) = 0x10202f768;  /* 0x1015a3430 */
    *(uint64_t *)(frame + 0xc38) = 0x10202f738;  /* 0x1015a343c */
    *(uint64_t *)(frame + 0xc28) = 0x10202f748;  /* 0x1015a3448 */
    *(uint64_t *)(frame + 0xca8) = 0x10202f6d8;  /* 0x1015a3454 */
    *(uint64_t *)(frame + 0xc58) = 0x10201ad10;  /* 0x1015a3458 */
    *(uint64_t *)(frame + 0xc54) = 0x7fb;  /* 0x1015a3460 */
    *(uint64_t *)(frame + 0xc78) = 0x10202f708;  /* 0x1015a346c */
    *(uint64_t *)(frame + 0xc68) = 0x10202f718;  /* 0x1015a3478 */
    *(uint64_t *)(frame + 0xc98) = 0x10202f6e8;  /* 0x1015a3484 */
    *(uint64_t *)(frame + 0xc88) = 0x10202f6f8;  /* 0x1015a3490 */
    *(uint64_t *)(frame + 0xcb8) = 0x10202f6c8;  /* 0x1015a349c */
    *(uint64_t *)(frame + 0xcc8) = 0x10201ad10;  /* 0x1015a34a4 */
    *(uint64_t *)(frame + 0xcc4) = 0x7e5;  /* 0x1015a34a8 */
    *(uint64_t *)(frame + 0x14c8) = 0x10201ad10;  /* 0x1015a34ac */
    *(uint64_t *)(frame + 0x1478) = 0x10201ad10;  /* 0x1015a34b0 */
    *(uint64_t *)(frame + 0x1438) = 0x10201ad10;  /* 0x1015a34b4 */
    *(uint64_t *)(frame + 0x1398) = 0x10201ad10;  /* 0x1015a34b8 */
    *(uint64_t *)(frame + 0x12e8) = 0x10201ad10;  /* 0x1015a34bc */
    *(uint64_t *)(frame + 0xd38) = 0x10201ad10;  /* 0x1015a34c0 */
    *(uint64_t *)(frame + 0x12d8) = 0x10201ad10;  /* 0x1015a34c4 */
    *(uint64_t *)(frame + 0x12c8) = 0x10201ad10;  /* 0x1015a34c8 */
    *(uint64_t *)(frame + 0x12b8) = 0x10201ad10;  /* 0x1015a34cc */
    *(uint64_t *)(frame + 0x1258) = 0x10201ad10;  /* 0x1015a34d0 */
    *(uint64_t *)(frame + 0x1218) = 0x10201ad10;  /* 0x1015a34d4 */
    *(uint64_t *)(frame + 0xd68) = 0x10201ad10;  /* 0x1015a34d8 */
    *(uint64_t *)(frame + 0x11e8) = 0x10201ad10;  /* 0x1015a34dc */
    *(uint64_t *)(frame + 0x1178) = 0x10201ad10;  /* 0x1015a34e0 */
    *(uint64_t *)(frame + 0x1008) = 0x10201ad10;  /* 0x1015a34e4 */
    *(uint64_t *)(frame + 0xf88) = 0x10201ad10;  /* 0x1015a34e8 */
    *(uint64_t *)(frame + 0xda8) = 0x10201ad10;  /* 0x1015a34ec */
    *(uint64_t *)(frame + 0xda4) = 0x7e5;  /* 0x1015a34f0 */
    *(uint64_t *)(frame + 0xdc8) = 0x10202f5f8;  /* 0x1015a34fc */
    *(uint64_t *)(frame + 0xdb8) = 0x10202f608;  /* 0x1015a3508 */
    *(uint64_t *)(frame + 0xde8) = 0x10202f5d8;  /* 0x1015a3514 */
    *(uint64_t *)(frame + 0xdd8) = 0x10202f5e8;  /* 0x1015a3520 */
    *(uint64_t *)(frame + 0xe34) = 0x7dc;  /* 0x1015a3528 */
    *(uint64_t *)(frame + 0xe24) = 0x7dc;  /* 0x1015a352c */
    *(uint64_t *)(frame + 0xe38) = 0x10201ad10;  /* 0x1015a3534 */
    *(uint64_t *)(frame + 0xe28) = 0x10201ad10;  /* 0x1015a3538 */
    *(uint64_t *)(frame + 0xf84) = 0x7c1;  /* 0x1015a353c */
    *(uint64_t *)(frame + 0xec8) = 0x10201ad10;  /* 0x1015a3540 */
    *(uint64_t *)(frame + 0xe54) = 0x7c1;  /* 0x1015a3544 */
    *(uint64_t *)(frame + 0xe48) = 0x10201ad10;  /* 0x1015a3548 */
    *(uint64_t *)(frame + 0xe44) = 0x7be;  /* 0x1015a3550 */
    *(uint64_t *)(frame + 0xe68) = 0x10202f598;  /* 0x1015a355c */
    *(uint64_t *)(frame + 0xe58) = 0x10201ad10;  /* 0x1015a3568 */
    *(uint64_t *)(frame + 0xe88) = 0x10202f578;  /* 0x1015a356c */
    *(uint64_t *)(frame + 0x9d4) = 0x82a;  /* 0x1015a3574 */
    *(uint64_t *)(frame + 0x9c8) = 0x10201ad10;  /* 0x1015a3578 */
    *(uint64_t *)(frame + 0x9c4) = 0x82b;  /* 0x1015a3580 */
    *(uint64_t *)(frame + 0x9b8) = 0x10202f928;  /* 0x1015a358c */
    *(uint64_t *)(frame + 0x9a8) = 0x10202f938;  /* 0x1015a3598 */
    *(uint64_t *)(frame + 0x998) = 0x10202f948;  /* 0x1015a35a4 */
    *(uint64_t *)(frame + 0x988) = 0x10202f958;  /* 0x1015a35b0 */
    *(uint64_t *)(frame + 0x978) = 0x10201ad10;  /* 0x1015a35b4 */
    *(uint64_t *)(frame + 0x974) = 0x826;  /* 0x1015a35b8 */
    *(uint64_t *)(frame + 0x968) = 0x10202f968;  /* 0x1015a35cc */
    *(uint64_t *)(frame + 0x958) = 0x10202f978;  /* 0x1015a35d0 */
    *(uint64_t *)(frame + 0x948) = 0x10202f988;  /* 0x1015a35e4 */
    *(uint64_t *)(frame + 0x938) = 0x10202f998;  /* 0x1015a35e8 */
    *(uint64_t *)(frame + 0x928) = 0x10202f9a8;  /* 0x1015a35fc */
    *(uint64_t *)(frame + 0x918) = 0x10202f9b8;  /* 0x1015a3600 */
    *(uint64_t *)(frame + 0x908) = 0x10202f9c8;  /* 0x1015a3614 */
    *(uint64_t *)(frame + 0x8f8) = 0x10202f9d8;  /* 0x1015a3618 */
    *(uint64_t *)(frame + 0x8e8) = 0x10202f9e8;  /* 0x1015a3624 */
    *(uint64_t *)(frame + 0x8d8) = 0x10201ad10;  /* 0x1015a3628 */
    *(uint64_t *)(frame + 0x8c8) = 0x10202f9f8;  /* 0x1015a3638 */
    *(uint64_t *)(frame + 0x8b8) = 0x10202fa08;  /* 0x1015a3644 */
    *(uint64_t *)(frame + 0x8a8) = 0x10202fa18;  /* 0x1015a3650 */
    *(uint64_t *)(frame + 0x898) = 0x10202fa28;  /* 0x1015a365c */
    *(uint64_t *)(frame + 0x888) = 0x10202fa38;  /* 0x1015a3668 */
    *(uint64_t *)(frame + 0x878) = 0x10202fa48;  /* 0x1015a3674 */
    *(uint64_t *)(frame + 0x868) = 0x10202fa58;  /* 0x1015a3680 */
    *(uint64_t *)(frame + 0x8d4) = 0x853;  /* 0x1015a368c */
    *(uint64_t *)(frame + 0x858) = 0x10202fa68;  /* 0x1015a3690 */
    *(uint64_t *)(frame + 0x844) = 0x847;  /* 0x1015a3698 */
    *(uint64_t *)(frame + 0x848) = 0x10201ad10;  /* 0x1015a36a4 */
    *(uint64_t *)(frame + 0x838) = 0x10202fa78;  /* 0x1015a36a8 */
    *(uint64_t *)(frame + 0x828) = 0x10201ad10;  /* 0x1015a36ac */
    *(uint64_t *)(frame + 0x824) = 0x853;  /* 0x1015a36b0 */
    *(uint64_t *)(frame + 0x818) = 0x10202fa88;  /* 0x1015a36bc */
    *(uint64_t *)(frame + 0x808) = 0x10202fa98;  /* 0x1015a36c8 */
    *(uint64_t *)(frame + 0x7f8) = 0x10201ad10;  /* 0x1015a36cc */
    *(uint64_t *)(frame + 0x7f4) = 0x84c;  /* 0x1015a36d4 */
    *(uint64_t *)(frame + 0x7e8) = 0x10202faa8;  /* 0x1015a36e0 */
    *(uint64_t *)(frame + 0x7d8) = 0x10202fab8;  /* 0x1015a36ec */
    *(uint64_t *)(frame + 0x7c8) = 0x10201ad10;  /* 0x1015a36f0 */
    *(uint64_t *)(frame + 0x7c4) = 0x84f;  /* 0x1015a36f8 */
    *(uint64_t *)(frame + 0x7b8) = 0x10201ad10;  /* 0x1015a36fc */
    *(uint64_t *)(frame + 0x7b4) = 0x850;  /* 0x1015a3704 */
    *(uint64_t *)(frame + 0x7a8) = 0x10202fac8;  /* 0x1015a3710 */
    *(uint64_t *)(frame + 0x798) = 0x10202fad8;  /* 0x1015a371c */
    *(uint64_t *)(frame + 0x788) = 0x10202fae8;  /* 0x1015a3728 */
    *(uint64_t *)(frame + 0x778) = 0x10202faf8;  /* 0x1015a3734 */
    *(uint64_t *)(frame + 0x768) = 0x10201ad10;  /* 0x1015a3738 */
    *(uint64_t *)(frame + 0x764) = 0x762;  /* 0x1015a3740 */
    *(uint64_t *)(frame + 0x758) = 0x10201ad10;  /* 0x1015a3744 */
    *(uint64_t *)(frame + 0x754) = 0x6e2;  /* 0x1015a374c */
    *(uint64_t *)(frame + 0x748) = 0x10201ad10;  /* 0x1015a3750 */
    *(uint64_t *)(frame + 0x744) = 0x6e5;  /* 0x1015a3758 */
    *(uint64_t *)(frame + 0x738) = 0x10201ad10;  /* 0x1015a375c */
    *(uint64_t *)(frame + 0x734) = 0x6e8;  /* 0x1015a3764 */
    *(uint64_t *)(frame + 0x728) = 0x10201ad10;  /* 0x1015a3768 */
    *(uint64_t *)(frame + 0x724) = 0x6eb;  /* 0x1015a3770 */
    *(uint64_t *)(frame + 0x718) = 0x10201ad10;  /* 0x1015a3774 */
    *(uint64_t *)(frame + 0x714) = 0x6ee;  /* 0x1015a377c */
    *(uint64_t *)(frame + 0x708) = 0x10201ad10;  /* 0x1015a3780 */
    *(uint64_t *)(frame + 0x704) = 0x6f2;  /* 0x1015a3788 */
    *(uint64_t *)(frame + 0x6f8) = 0x10201ad10;  /* 0x1015a378c */
    *(uint64_t *)(frame + 0x6f4) = 0x6f5;  /* 0x1015a3794 */
    *(uint64_t *)(frame + 0x6e8) = 0x10201ad10;  /* 0x1015a3798 */
    *(uint64_t *)(frame + 0x6e4) = 0x6f9;  /* 0x1015a37a0 */
    *(uint64_t *)(frame + 0x6d8) = 0x10201ad10;  /* 0x1015a37a4 */
    *(uint64_t *)(frame + 0x6d4) = 0x6fd;  /* 0x1015a37ac */
    *(uint64_t *)(frame + 0x6c8) = 0x10201ad10;  /* 0x1015a37b0 */
    *(uint64_t *)(frame + 0x6c4) = 0x700;  /* 0x1015a37b8 */
    *(uint64_t *)(frame + 0x6b8) = 0x10201ad10;  /* 0x1015a37bc */
    *(uint64_t *)(frame + 0x6b4) = 0x705;  /* 0x1015a37c4 */
    *(uint64_t *)(frame + 0x6a8) = 0x10201ad10;  /* 0x1015a37c8 */
    *(uint64_t *)(frame + 0x6a4) = 0x708;  /* 0x1015a37d0 */
    *(uint64_t *)(frame + 0x698) = 0x10201ad10;  /* 0x1015a37d4 */
    *(uint64_t *)(frame + 0x694) = 0x70b;  /* 0x1015a37dc */
    *(uint64_t *)(frame + 0x688) = 0x10201ad10;  /* 0x1015a37e0 */
    *(uint64_t *)(frame + 0x684) = 0x70f;  /* 0x1015a37e8 */
    *(uint64_t *)(frame + 0x678) = 0x10201ad10;  /* 0x1015a37ec */
    *(uint64_t *)(frame + 0x674) = 0x712;  /* 0x1015a37f4 */
    *(uint64_t *)(frame + 0x668) = 0x10201ad10;  /* 0x1015a37f8 */
    *(uint64_t *)(frame + 0x664) = 0x715;  /* 0x1015a3800 */
    *(uint64_t *)(frame + 0x658) = 0x10201ad10;  /* 0x1015a3804 */
    *(uint64_t *)(frame + 0x654) = 0x718;  /* 0x1015a380c */
    *(uint64_t *)(frame + 0x648) = 0x10201ad10;  /* 0x1015a3810 */
    *(uint64_t *)(frame + 0x644) = 0x71c;  /* 0x1015a3818 */
    *(uint64_t *)(frame + 0x638) = 0x10201ad10;  /* 0x1015a381c */
    *(uint64_t *)(frame + 0x634) = 0x720;  /* 0x1015a3824 */
    *(uint64_t *)(frame + 0x628) = 0x10201ad10;  /* 0x1015a3828 */
    *(uint64_t *)(frame + 0x624) = 0x723;  /* 0x1015a3830 */
    *(uint64_t *)(frame + 0x618) = 0x10201ad10;  /* 0x1015a3834 */
    *(uint64_t *)(frame + 0x614) = 0x726;  /* 0x1015a383c */
    *(uint64_t *)(frame + 0x608) = 0x10201ad10;  /* 0x1015a3840 */
    *(uint64_t *)(frame + 0x604) = 0x729;  /* 0x1015a3848 */
    *(uint64_t *)(frame + 0x5f8) = 0x10201ad10;  /* 0x1015a384c */
    *(uint64_t *)(frame + 0x5f4) = 0x72c;  /* 0x1015a3854 */
    *(uint64_t *)(frame + 0x5e8) = 0x10201ad10;  /* 0x1015a3858 */
    *(uint64_t *)(frame + 0x5e4) = 0x72f;  /* 0x1015a3860 */
    *(uint64_t *)(frame + 0x5d8) = 0x10201ad10;  /* 0x1015a3864 */
    *(uint64_t *)(frame + 0x5d4) = 0x732;  /* 0x1015a386c */
    *(uint64_t *)(frame + 0x5c8) = 0x10201ad10;  /* 0x1015a3870 */
    *(uint64_t *)(frame + 0x5c4) = 0x735;  /* 0x1015a3878 */
    *(uint64_t *)(frame + 0x5b8) = 0x10201ad10;  /* 0x1015a387c */
    *(uint64_t *)(frame + 0x5b4) = 0x739;  /* 0x1015a3884 */
    *(uint64_t *)(frame + 0x5a8) = 0x10201ad10;  /* 0x1015a3888 */
    *(uint64_t *)(frame + 0x5a4) = 0x73c;  /* 0x1015a3890 */
    *(uint64_t *)(frame + 0x598) = 0x10201ad10;  /* 0x1015a3894 */
    *(uint64_t *)(frame + 0x594) = 0x73f;  /* 0x1015a389c */
    *(uint64_t *)(frame + 0x588) = 0x10201ad10;  /* 0x1015a38a0 */
    *(uint64_t *)(frame + 0x584) = 0x742;  /* 0x1015a38a8 */
    *(uint64_t *)(frame + 0x578) = 0x10201ad10;  /* 0x1015a38ac */
    *(uint64_t *)(frame + 0x574) = 0x74a;  /* 0x1015a38b4 */
    *(uint64_t *)(frame + 0x568) = 0x10201ad10;  /* 0x1015a38b8 */
    *(uint64_t *)(frame + 0x564) = 0x74d;  /* 0x1015a38c0 */
    *(uint64_t *)(frame + 0x558) = 0x10201ad10;  /* 0x1015a38c4 */
    *(uint64_t *)(frame + 0x554) = 0x750;  /* 0x1015a38cc */
    *(uint64_t *)(frame + 0x548) = 0x10201ad10;  /* 0x1015a38d0 */
    *(uint64_t *)(frame + 0x544) = 0x754;  /* 0x1015a38d8 */
    *(uint64_t *)(frame + 0x538) = 0x10201ad10;  /* 0x1015a38dc */
    *(uint64_t *)(frame + 0x534) = 0x757;  /* 0x1015a38e4 */
    *(uint64_t *)(frame + 0x528) = 0x10201ad10;  /* 0x1015a38e8 */
    *(uint64_t *)(frame + 0x524) = 0x75a;  /* 0x1015a38f0 */
    *(uint64_t *)(frame + 0x518) = 0x10201ad10;  /* 0x1015a38f4 */
    *(uint64_t *)(frame + 0x514) = 0x75d;  /* 0x1015a38fc */
    *(uint64_t *)(frame + 0x508) = 0x10201ad10;  /* 0x1015a3900 */
    *(uint64_t *)(frame + 0x504) = 0x760;  /* 0x1015a3908 */
    *(uint64_t *)(frame + 0x4f8) = 0x10201ad10;  /* 0x1015a390c */
    *(uint64_t *)(frame + 0x4f4) = 0x767;  /* 0x1015a3914 */
    *(uint64_t *)(frame + 0x4e8) = 0x10201ad10;  /* 0x1015a3918 */
    *(uint64_t *)(frame + 0x4e4) = 0x76a;  /* 0x1015a3920 */
    *(uint64_t *)(frame + 0x4d8) = 0x10201ad10;  /* 0x1015a3924 */
    *(uint64_t *)(frame + 0x4d4) = 0x76f;  /* 0x1015a392c */
    *(uint64_t *)(frame + 0x4c8) = 0x10201ad10;  /* 0x1015a3930 */
    *(uint64_t *)(frame + 0x4c4) = 0x772;  /* 0x1015a3938 */
    *(uint64_t *)(frame + 0x4b8) = 0x10201ad10;  /* 0x1015a393c */
    *(uint64_t *)(frame + 0x4b4) = 0x776;  /* 0x1015a3944 */
    *(uint64_t *)(frame + 0x4a8) = 0x10201ad10;  /* 0x1015a3948 */
    *(uint64_t *)(frame + 0x4a4) = 0x779;  /* 0x1015a3950 */
    *(uint64_t *)(frame + 0x498) = 0x10201ad10;  /* 0x1015a3954 */
    *(uint64_t *)(frame + 0x494) = 0x77c;  /* 0x1015a395c */
    *(uint64_t *)(frame + 0x488) = 0x10201ad10;  /* 0x1015a3960 */
    *(uint64_t *)(frame + 0x484) = 0x77f;  /* 0x1015a3968 */
    *(uint64_t *)(frame + 0x478) = 0x10201ad10;  /* 0x1015a396c */
    *(uint64_t *)(frame + 0x474) = 0x783;  /* 0x1015a3974 */
    *(uint64_t *)(frame + 0x468) = 0x10201ad10;  /* 0x1015a3978 */
    *(uint64_t *)(frame + 0x464) = 0x786;  /* 0x1015a3980 */
    *(uint64_t *)(frame + 0x458) = 0x10201ad10;  /* 0x1015a3984 */
    *(uint64_t *)(frame + 0x454) = 0x78c;  /* 0x1015a398c */
    *(uint64_t *)(frame + 0x448) = 0x10201ad10;  /* 0x1015a3990 */
    *(uint64_t *)(frame + 0x444) = 0x790;  /* 0x1015a3998 */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015a399c */
    *(uint64_t *)(frame + 0x434) = 0x793;  /* 0x1015a39a4 */
    *(uint64_t *)(frame + 0x428) = 0x10201ad10;  /* 0x1015a39a8 */
    *(uint64_t *)(frame + 0x424) = 0x797;  /* 0x1015a39b0 */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015a39b4 */
    *(uint64_t *)(frame + 0x414) = 0x79a;  /* 0x1015a39bc */
    *(uint64_t *)(frame + 0x408) = 0x10201ad10;  /* 0x1015a39c0 */
    *(uint64_t *)(frame + 0x404) = 0x79e;  /* 0x1015a39c8 */
    *(uint64_t *)(frame + 0x3f8) = 0x10201ad10;  /* 0x1015a39cc */
    *(uint64_t *)(frame + 0x3f4) = 0x7a2;  /* 0x1015a39d4 */
    *(uint64_t *)(frame + 0x3e8) = 0x10201ad10;  /* 0x1015a39d8 */
    *(uint64_t *)(frame + 0x3e4) = 0x7a5;  /* 0x1015a39e0 */
    *(uint64_t *)(frame + 0x3d8) = 0x10201ad10;  /* 0x1015a39e4 */
    *(uint64_t *)(frame + 0x3d4) = 0x7a8;  /* 0x1015a39ec */
    *(uint64_t *)(frame + 0x3c8) = 0x10201ad10;  /* 0x1015a39f0 */
    *(uint64_t *)(frame + 0x3c4) = 0x7ac;  /* 0x1015a39f8 */
    *(uint64_t *)(frame + 0x3b8) = 0x10201ad10;  /* 0x1015a39fc */
    *(uint64_t *)(frame + 0x3b4) = 0x7af;  /* 0x1015a3a04 */
    *(uint64_t *)(frame + 0x3a8) = 0x10201ad10;  /* 0x1015a3a08 */
    *(uint64_t *)(frame + 0x3a4) = 0x7b2;  /* 0x1015a3a10 */
    *(uint64_t *)(frame + 0x398) = 0x10201ad10;  /* 0x1015a3a14 */
    *(uint64_t *)(frame + 0x394) = 0x7b6;  /* 0x1015a3a1c */
    *(uint64_t *)(frame + 0x388) = 0x10201ad10;  /* 0x1015a3a20 */
    *(uint64_t *)(frame + 0x384) = 0x7b9;  /* 0x1015a3a28 */
    *(uint64_t *)(frame + 0x378) = 0x10201ad10;  /* 0x1015a3a2c */
    *(uint64_t *)(frame + 0x374) = 0x7bc;  /* 0x1015a3a34 */
    *(uint64_t *)(frame + 0x368) = 0x10201ad10;  /* 0x1015a3a38 */
    *(uint64_t *)(frame + 0x364) = 0x7bf;  /* 0x1015a3a40 */
    *(uint64_t *)(frame + 0x358) = 0x10201ad10;  /* 0x1015a3a44 */
    *(uint64_t *)(frame + 0x354) = 0x7c2;  /* 0x1015a3a4c */
    *(uint64_t *)(frame + 0x348) = 0x10201ad10;  /* 0x1015a3a50 */
    *(uint64_t *)(frame + 0x344) = 0x7c5;  /* 0x1015a3a58 */
    *(uint64_t *)(frame + 0x338) = 0x10201ad10;  /* 0x1015a3a5c */
    *(uint64_t *)(frame + 0x334) = 0x7c8;  /* 0x1015a3a64 */
    *(uint64_t *)(frame + 0x328) = 0x10201ad10;  /* 0x1015a3a68 */
    *(uint64_t *)(frame + 0x324) = 0x7cb;  /* 0x1015a3a70 */
    *(uint64_t *)(frame + 0x318) = 0x10201ad10;  /* 0x1015a3a74 */
    *(uint64_t *)(frame + 0x314) = 0x7ce;  /* 0x1015a3a7c */
    *(uint64_t *)(frame + 0x308) = 0x10201ad10;  /* 0x1015a3a80 */
    *(uint64_t *)(frame + 0x304) = 0x7d1;  /* 0x1015a3a88 */
    *(uint64_t *)(frame + 0x2f8) = 0x10201ad10;  /* 0x1015a3a8c */
    *(uint64_t *)(frame + 0x2f4) = 0x7d6;  /* 0x1015a3a94 */
    *(uint64_t *)(frame + 0x2e8) = 0x10201ad10;  /* 0x1015a3a98 */
    *(uint64_t *)(frame + 0x2e4) = 0x7dd;  /* 0x1015a3aa0 */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015a3aa4 */
    *(uint64_t *)(frame + 0x2d4) = 0x7e0;  /* 0x1015a3aac */
    *(uint64_t *)(frame + 0x2c8) = 0x10201ad10;  /* 0x1015a3ab0 */
    *(uint64_t *)(frame + 0x2c4) = 0x7e3;  /* 0x1015a3ab8 */
    *(uint64_t *)(frame + 0x2b8) = 0x10201ad10;  /* 0x1015a3abc */
    *(uint64_t *)(frame + 0x2b4) = 0x7e6;  /* 0x1015a3ac4 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015a3ac8 */
    *(uint64_t *)(frame + 0x2a4) = 0x7ea;  /* 0x1015a3ad0 */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x1015a3ad4 */
    *(uint64_t *)(frame + 0x294) = 0x7ed;  /* 0x1015a3adc */
    *(uint64_t *)(frame + 0x288) = 0x10201ad10;  /* 0x1015a3ae0 */
    *(uint64_t *)(frame + 0x284) = 0x7f0;  /* 0x1015a3ae8 */
    *(uint64_t *)(frame + 0x278) = 0x10201ad10;  /* 0x1015a3aec */
    *(uint64_t *)(frame + 0x274) = 0x7f5;  /* 0x1015a3af4 */
    *(uint64_t *)(frame + 0x268) = 0x10201ad10;  /* 0x1015a3af8 */
    *(uint64_t *)(frame + 0x264) = 0x7f8;  /* 0x1015a3b00 */
    *(uint64_t *)(frame + 0x258) = 0x10201ad10;  /* 0x1015a3b04 */
    *(uint64_t *)(frame + 0x254) = 0x7fc;  /* 0x1015a3b0c */
    *(uint64_t *)(frame + 0x248) = 0x10201ad10;  /* 0x1015a3b10 */
    *(uint64_t *)(frame + 0x244) = 0x7ff;  /* 0x1015a3b18 */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015a3b1c */
    *(uint64_t *)(frame + 0x234) = 0x803;  /* 0x1015a3b24 */
    *(uint64_t *)(frame + 0x228) = 0x10201ad10;  /* 0x1015a3b28 */
    *(uint64_t *)(frame + 0x224) = 0x806;  /* 0x1015a3b30 */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015a3b34 */
    *(uint64_t *)(frame + 0x214) = 0x809;  /* 0x1015a3b3c */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015a3b40 */
    *(uint64_t *)(frame + 0x204) = 0x80e;  /* 0x1015a3b48 */
    *(uint64_t *)(frame + 0x1f8) = 0x10201ad10;  /* 0x1015a3b4c */
    *(uint64_t *)(frame + 0x1f4) = 0x812;  /* 0x1015a3b54 */
    *(uint64_t *)(frame + 0x1e8) = 0x10201ad10;  /* 0x1015a3b58 */
    *(uint64_t *)(frame + 0x1e4) = 0x815;  /* 0x1015a3b60 */
    *(uint64_t *)(frame + 0x1d8) = 0x10201ad10;  /* 0x1015a3b64 */
    *(uint64_t *)(frame + 0x1d4) = 0x818;  /* 0x1015a3b6c */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x1015a3b70 */
    *(uint64_t *)(frame + 0x1c4) = 0x81e;  /* 0x1015a3b78 */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x1015a3b7c */
    *(uint64_t *)(frame + 0x1b4) = 0x821;  /* 0x1015a3b84 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x1015a3b88 */
    *(uint64_t *)(frame + 0x1a4) = 0x824;  /* 0x1015a3b90 */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015a3b94 */
    *(uint64_t *)(frame + 0x194) = 0x827;  /* 0x1015a3b9c */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015a3ba0 */
    *(uint64_t *)(frame + 0x184) = 0x82e;  /* 0x1015a3ba8 */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x1015a3bac */
    *(uint64_t *)(frame + 0x174) = 0x832;  /* 0x1015a3bb4 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015a3bb8 */
    *(uint64_t *)(frame + 0x164) = 0x835;  /* 0x1015a3bc0 */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015a3bc4 */
    *(uint64_t *)(frame + 0x154) = 0x839;  /* 0x1015a3bcc */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x1015a3bd0 */
    *(uint64_t *)(frame + 0x144) = 0x83e;  /* 0x1015a3bd8 */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015a3bdc */
    *(uint64_t *)(frame + 0x134) = 0x841;  /* 0x1015a3be4 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015a3be8 */
    *(uint64_t *)(frame + 0x124) = 0x845;  /* 0x1015a3bf0 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015a3bf4 */
    *(uint64_t *)(frame + 0x114) = 0x84a;  /* 0x1015a3bfc */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015a3c00 */
    *(uint64_t *)(frame + 0x104) = 0x84d;  /* 0x1015a3c08 */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015a3c14 */
    *(uint64_t *)(frame + 0xf4) = 0x851;  /* 0x1015a3c1c */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015a3c20 */
    *(uint64_t *)(frame + 0xe4) = 0x854;  /* 0x1015a3c28 */
    goto *(0x80088981015ac9cc);  /* unresolved indirect jump */  /* 0x1015a3c30 */
    uint64_t v8_3cbc = ((0x2e21c9cc / 0xc8f438c6) * 0x2a179431 | 0x4bfd72f9 & ~ (0x2e21c9cc / 0xc8f438c6) * 0x2a179431 | 0x4bfd72f9 ^ 0xc034f6 == 0xeda0753f ? 1 : 0);  /* 0x1015a3cbc */
    *(uint64_t *)(frame + 0xc24) = v8_3cbc;  /* 0x1015a3cc8 */
    goto *(dispatch_10202e998[v8_3cbc]);  /* table 10202e998, 64 entries; first: 0x1015ab470, 0x1015aa504, 0x1015ac49c, 0x1015aa504, 0x1015ac5b0, 0x1015ac680 ... */  /* 0x1015a3d08 */
    *(uint64_t *)(frame + 0x7e4) = ((0x58845387 / 0xb3399384) + 0x138f0d5d | ~ 0x26ac928d != 0x23500dd2 ? 1 : 0);  /* 0x1015a3d54 */
    if (((0x58845387 / 0xb3399384) + 0x138f0d5d | ~ 0x26ac928d != 0x23500dd2 ) goto L_1015a7b14;  /* 0x1015a3d64 */
    goto L_1015a7b08;  /* 0x1015a3d64 */
    uint64_t v8_3de0 = (0xbd8a606 / 0x31517403) + 0xa1a783fe & ~ 0x9cc64f67 | ~ (0xbd8a606 / 0x31517403) + 0xa1a783fe | ~ 0x9cc64f67 ^ 0xeb72aa83;  /* 0x1015a3de0 */
    *(uint64_t *)(frame + 0x1274) = (v8_3de0 > 0x72d77f8e ? 1 : 0);  /* 0x1015a3df4 */
    if ((v8_3de0 > 0x72d77f8e ) goto L_1015a3e0c;  /* 0x1015a3e08 */
    goto L_1015a3e4c;  /* 0x1015a3e08 */
    /* 0x1015a3e14: svc #0x80 */
    /* 0x1015a3e1c: svc #0x80 */
    goto L_1015a3e38;  /* 0x1015a3e24 */
L_1015a3e28:;
    /* 0x1015a3e34: svc #0x80 */
L_1015a3e38:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = 0x1015e34a4;  /* 0x1015a3e48 */
    uint64_t v8_3e8c = (0x947605c0 | ~ 0x116eb0877 + 0x116eb0877) + 0x1 ^ 0x1be6347c & ~ 0x6e94307a * (0x6e94307a & (0x947605c0 | ~ 0x116eb0877 + 0x116eb0877) + 0x1 ^ 0xe419cb83);  /* 0x1015a3e8c */
    uint64_t v8_3e98 = (0x947605c0 | ~ 0x116eb0877 + 0x116eb0877) + 0x1 ^ 0x1be6347c | 0x6e94307a madd (0x947605c0 | ~ 0x116eb0877 + 0x116eb0877) + 0x1 ^ 0x1be6347c & 0x6e94307a;  /* 0x1015a3e98 */
    /* 0x1015a3eb4: svc #0x80 */
    /* 0x1015a3ebc: svc #0x80 */
    goto L_1015a3ed8;  /* 0x1015a3ec4 */
L_1015a3ec8:;
    /* 0x1015a3ed4: svc #0x80 */
L_1015a3ed8:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = 0x1015e34a4;  /* 0x1015a3ee8 */
    *(uint64_t *)(frame + 0x1264) = (v8_3e98 == 0xf8857383 ? 1 : 0);  /* 0x1015a3eec */
    if ((v8_3e98 == 0xf8857383 ) goto L_1015a3e4c;  /* 0x1015a3efc */
    goto L_1015a3f00;  /* 0x1015a3efc */
    uint64_t v8_3f64 = ((0x6e6cf6f0 & ~ 0x1ffe67c5a) | (0x1ffe67c5a & ~ 0x6e6cf6f0) ^ (0x6e6cf6f0 & ~ 0x8343f8e2) | (0x8343f8e2 & ~ 0x6e6cf6f0) != 0xbd0551df ? 1 : 0);  /* 0x1015a3f64 */
    *(uint64_t *)(frame + 0x1244) = v8_3f64;  /* 0x1015a3f68 */
    goto *(dispatch_10202f218[v8_3f64]);  /* table 10202f218, 64 entries; first: 0x1015a3f80, 0x1015a3f8c, 0x1015a400c, 0x1015a3f80, 0x1015a4038, 0x1015a4088 ... */  /* 0x1015a3f7c */
    /* indirect call through *(uint64_t *)(0x947605c0) */  /* 0x1015a3f84 */
    _getpid();  /* 0x1015a3f88 */
    /* indirect call through *(uint64_t *)(0x947605c0) */  /* 0x1015a3ff0 */
    _getpid();  /* 0x1015a3ff4 */
    *(uint64_t *)(frame + 0x1234) = ((0xded64e88 & ~ 0xbcda65df) | (0xbcda65df & ~ 0xded64e88) == 0x17f884f2 ? 1 : 0);  /* 0x1015a3ff8 */
    if (((0xded64e88 & ~ 0xbcda65df) | (0xbcda65df & ~ 0xded64e88) == 0x17f884f2 ) goto L_1015a3f80;  /* 0x1015a4008 */
    goto L_1015a400c;  /* 0x1015a4008 */
    *(uint64_t *)(frame + 0x1224) = (0 > 0x0 ? 1 : 0);  /* 0x1015a4014 */
    if ((0 > 0x0 ) goto L_1015a4088;  /* 0x1015a4034 */
    goto L_1015a4038;  /* 0x1015a4034 */
    *(uint64_t *)(frame + 0x1204) = 0x1;  /* 0x1015a4074 */
    goto L_1015a40f4;  /* dispatch[1] */  /* 0x1015a4084 */
    _kill(0, 0x9, 0x1);  /* 0x1015a408c */
    *(uint64_t *)(frame + 0x1204) = 0x1;  /* 0x1015a40d0 */
    goto L_1015a40f4;  /* dispatch[1] */  /* 0x1015a40e0 */
    *(uint64_t *)(0x102013af0) = 0x0;  /* 0x1015a40f0 */
    *(uint64_t *)(0x102013af0) = 0x8e7a461a;  /* 0x1015a4150 */
    *(uint64_t *)(frame + 0x11f4) = ((0xdb730000 & ~ 0xc9730000) + 0x96f90000 > 0x67b70000 ? 1 : 0);  /* 0x1015a4154 */
    if (((0xdb730000 & ~ 0xc9730000) + 0x96f90000 > 0x67b70000 ) goto L_1015a4168;  /* 0x1015a4164 */
    goto L_1015a40e4;  /* 0x1015a4164 */
    uint64_t v8_41b0 = (0x313f1f65 & ~ (0x18fbc565 | ~ 0x9ea1dec5) & 0x9efbdfe5 - 0x151461a - 0xc36257ee + 0x151461a) | (0x18fbc565 | ~ 0x9ea1dec5) & 0x9efbdfe5 - 0x151461a - 0xc36257ee + 0x151461a & ~ 0x313f1f65;  /* 0x1015a41b0 */
    uint64_t v8_41c0 = (v8_41b0 ^ (0x313f1f65 & ~ 0xccc9cf12) | (0xccc9cf12 & ~ 0x313f1f65)) | ~ (0x18fbc565 | ~ 0x9ea1dec5) & 0x9efbdfe5 - 0x151461a - 0xc36257ee + 0x151461a | ~ 0xccc9cf12;  /* 0x1015a41c0 */
    /* 0x1015a41cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11d4) = ((v8_41c0 >> 0x8e7a461a) > 0x9288461a ? 1 : 0);  /* 0x1015a41e4 */
    if (((v8_41c0 >> 0x8e7a461a) > 0x9288461a ) goto L_1015a41f8;  /* 0x1015a41f4 */
    goto L_1015a4204;  /* 0x1015a41f4 */
    _nanosleep(0x102013af0, 0x102013af0, 0x1);  /* 0x1015a4200 */
    _nanosleep(0x102013af0, 0x102013af0, 0x1);  /* 0x1015a4248 */
    *(uint64_t *)(frame + 0x11c4) = ((0xdf7cf273 | ~ (0xdbb235f9 | ~ 0x8809a335)) < 0xeac5461a ? 1 : 0);  /* 0x1015a424c */
    if (((0xdf7cf273 | ~ (0xdbb235f9 | ~ 0x8809a335)) < 0xeac5461a ) goto L_1015a4260;  /* 0x1015a425c */
    goto L_1015a4204;  /* 0x1015a425c */
    *(uint64_t *)(frame + 0x11b4) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1015a4268 */
    if ((0 == 0x8e7a461a ) goto L_1015a427c;  /* 0x1015a4278 */
    goto L_1015a42a0;  /* 0x1015a4278 */
    uint64_t t_427c = (uint64_t)___error(0, 0x102013af0, 0x1);  /* 0x1015a427c */
    *(uint64_t *)(frame + 0x11a4) = ((*(uint32_t *)(t_427c)) == 0x8e7a461a ? 1 : 0);  /* 0x1015a428c */
    if (((*(uint32_t *)(t_427c)) == 0x8e7a461a ) goto L_1015a4168;  /* 0x1015a429c */
    goto L_1015a42a0;  /* 0x1015a429c */
    /* 0x1015a42d8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1194) = (0x508a461a > (0x287c461a >> 0x8e7a461a) + (0x126ee4619 & ~ 0x11d270003) - (0x287c461a >> 0x8e7a461a) ? 1 : 0);  /* 0x1015a42f8 */
    uint64_t v8_4328 = (0x92a5c1ba & ~ 0xe45c7eca) - (0xe45c7eca & ~ 0x92a5c1ba) & 0x87a42985 + (0x92a5c1ba & ~ 0xe45c7eca) - (0xe45c7eca & ~ 0x92a5c1ba) | 0x87a42985;  /* 0x1015a4328 */
    *(uint64_t *)(frame + 0x1184) = ((v8_4328 ^ 0xcf98461a) - 0x7c41461a > 0xeffa461a ? 1 : 0);  /* 0x1015a434c */
    if (((v8_4328 ^ 0xcf98461a) - 0x7c41461a > 0xeffa461a ) goto L_1015a4304;  /* 0x1015a435c */
    goto L_1015a3f00;  /* 0x1015a435c */
    *(uint64_t *)(frame + 0x964) = ((0xf0ea75ee / 0xb89d8d2f) & 0x8318461a | ~ (0xf0ea75ee / 0xb89d8d2f) | ~ 0x7ce7461a + 0xba26461a < 0x4faa461a ? 1 : 0);  /* 0x1015a43ac */
    uint64_t v8_43b4 = dispatch_table_10202f968[((0xf0ea75ee / 0xb89d8d2f) & 0x8318461a | ~ (0xf0ea75ee / 0xb89d8d2f) | ~ 0x7ce7461a + 0xba26461a < 0x4faa461a ? 1 : 0)];  /* 0x1015a43b4 */
    goto *(v8_43b4);  /* unresolved indirect jump */  /* 0x1015a43bc */
    uint64_t t_43c8 = (uint64_t)__ZNSt3__15mutex4lockEv(0x1907b761a, 0x102013af0, 0x1);  /* 0x1015a43c8 */
    __ZNSt3__15mutex4lockEv(0x1907b761a, 0x102013af0, 0x1);  /* 0x1015a43d4 */
    *(uint64_t *)(frame + 0x954) = 0x8e7a461a;  /* 0x1015a43e4 */
    goto *(0x80088981015a43f8);  /* unresolved indirect jump */  /* 0x1015a43f4 */
    *(uint64_t *)(frame + 0x944) = *(uint8_t *)(0x1020f6000 + 0xc0);  /* 0x1015a43f8 */
    goto *(dispatch_10202f988[*(uint8_t *)(0x1020f6000 + 0xc0)]);  /* table 10202f988, 64 entries; first: 0x1015a3d0c, 0x1015a440c, 0x1015a4480, 0x1015a4470, 0x1015a4480, 0x1015a44cc ... */  /* 0x1015a4408 */
    *(uint64_t *)(frame + 0x934) = ((0x749c686 | ~ (0xaf69e78e | ~ 0x174dd696)) * 0xfab8461a & 0xf791461a == 0xa4f7461a ? 1 : 0);  /* 0x1015a445c */
    if (((0x749c686 | ~ (0xaf69e78e | ~ 0x174dd696)) * 0xfab8461a & 0xf791461a == 0xa4f7461a ) goto L_1015a4470;  /* 0x1015a446c */
    goto L_1015a4480;  /* 0x1015a446c */
    uint64_t t_447c = sub_10157fbb8(0x19089961a, *(uint64_t *)(frame + 0xa0), 0x1, a3, a4, a5);  /* 0x1015a447c */
    uint64_t t_44b4 = sub_10157fbb8(0x19089961a, *(uint64_t *)(frame + 0xa0), 0x1, a3, a4, a5);  /* 0x1015a44b4 */
    *(uint64_t *)(frame + 0x924) = ((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0);  /* 0x1015a44b8 */
    if (((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ) goto L_1015a44cc;  /* 0x1015a44c8 */
    goto L_1015a4480;  /* 0x1015a44c8 */
    *(uint64_t *)(frame + 0x914) = (t_44b4 == 0x8e7a461a ? 1 : 0);  /* 0x1015a44d4 */
    if ((t_44b4 == 0x8e7a461a ) goto L_1015a3d0c;  /* 0x1015a44e4 */
    goto L_1015a44e8;  /* 0x1015a44e4 */
    uint64_t t_44f0 = sub_1015acab8(*(uint64_t *)(frame + 0xa0), a4, 0x1, a3, a4, a5);  /* 0x1015a44f0 */
    /* 0x1015a4530: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x904) = ((0x4fafd7f9 >> 0x8e7a461a) | ~ 0xa999461a - 0xd4c6461a + 0x8e7a461a + 0x148008c34 > 0xa6f8461a ? 1 : 0);  /* 0x1015a4574 */
    uint64_t v15_45b8 = (0xde5c461a & ~ (0x8a1da705 / 0x71065e5c) & 0xf815461a) | (0x8a1da705 / 0x71065e5c) & 0xf815461a & ~ 0xde5c461a ^ (0xde5c461a & ~ 0x2601461a) | (0x2601461a & ~ 0xde5c461a);  /* 0x1015a45b8 */
    *(uint64_t *)(frame + 0x8f4) = ((v15_45b8 | 0x612a461a) != 0x330d461a ? 1 : 0);  /* 0x1015a45c8 */
    if (((v15_45b8 | 0x612a461a) != 0x330d461a ) goto L_1015a45dc;  /* 0x1015a45d8 */
    goto L_1015a4590;  /* 0x1015a45d8 */
    *(uint64_t *)(frame + 0x8e4) = t_44f0;  /* 0x1015a45dc */
    goto *(dispatch_10202f9e8[t_44f0]);  /* table 10202f9e8, 64 entries; first: 0x1015a3d0c, 0x1015a45f0, 0x1015aa0b4, 0x1015aa0a4, 0x1015aa0a4, 0x1015a97c4 ... */  /* 0x1015a45ec */
    uint64_t t_45fc = sub_1015ae3d8(a1, 0x2601461a & ~ 0xde5c461a, a3, dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a45fc */
    /* 0x1015a462c: umull x10, w10, w11 */
    uint64_t v10_4660 = ((0x81cb74b5 >> 0x8e7a461a) | 0x1b2d461a + 0x420b461a - (0x81cb74b5 >> 0x8e7a461a) | 0x1b2d461a & 0x420b461a < 0x588f461a ? 1 : 0);  /* 0x1015a4660 */
    *(uint64_t *)(frame + 0x8c4) = v10_4660;  /* 0x1015a4664 */
    goto *(dispatch_10202f9f8[v10_4660]);  /* table 10202f9f8, 64 entries; first: 0x1015aa0b4, 0x1015aa0a4, 0x1015aa0a4, 0x1015a97c4, 0x1015a9884, 0x1015a9890 ... */  /* 0x1015a4674 */
    goto L_1015a8c2c;  /* 0x1015a4678 */
L_1015a467c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) */  /* 0x1015a4684 */
    uint64_t t_4688 = (uint64_t)_getpid();  /* 0x1015a4688 */
    *(uint64_t *)(frame + 0x15b4) = (t_4688 > 0x8e7a461a ? 1 : 0);  /* 0x1015a4694 */
    if ((t_4688 > 0x8e7a461a ) goto L_1015a46a8;  /* 0x1015a46a4 */
    goto L_1015a47b0;  /* 0x1015a46a4 */
    uint64_t v8_470c = ((0xe97e5f9f & ~ 0x696c198f) + 0x604461a | 0x5c63461a madd (0xe97e5f9f & ~ 0x696c198f) + 0x604461a & 0x5c63461a < 0x2ac2461a ? 1 : 0);  /* 0x1015a470c */
    *(uint64_t *)(frame + 0x15a4) = v8_470c;  /* 0x1015a4710 */
    goto *(dispatch_10202ef68[v8_470c]);  /* table 10202ef68, 64 entries; first: 0x1015a4724, 0x1015a47a0, 0x1015a47a0, 0x1015a47b0, 0x1015a4830, 0x1015a4838 ... */  /* 0x1015a4720 */
L_1015a4724:;
    uint64_t v8_476c = (0xfd3461a | ~ (0x40910008 & ~ 0xe6e461a) << 0x8e7a461a - 0x4eff4612 + 0x81e461a) & ~ (0xfd3461a & ~ (0x40910008 & ~ 0xe6e461a) << 0x8e7a461a - 0x4eff4612 + 0x81e461a);  /* 0x1015a476c */
    _kill(t_4688, 0x8e7a461a, a3);  /* 0x1015a4788 */
    *(uint64_t *)(frame + 0x1594) = (v8_476c > 0x2415461a ? 1 : 0);  /* 0x1015a478c */
    if ((v8_476c > 0x2415461a ) goto L_1015a47b0;  /* 0x1015a479c */
    goto L_1015a47a0;  /* 0x1015a479c */
    _kill(t_4688, 0x8e7a461a, a3);  /* 0x1015a47a8 */
    goto L_1015a4724;  /* 0x1015a47ac */
L_1015a47b0:;
    *(uint64_t *)(frame + 0x1574) = ((0x1606f8616 & ~ 0x1e078c00c + 0x31d5461a) | 0x4e6461a < 0x40ea461a ? 1 : 0);  /* 0x1015a480c */
    if (((0x1606f8616 & ~ 0x1e078c00c + 0x31d5461a) | 0x4e6461a < 0x40ea461a ) goto L_1015a4838;  /* 0x1015a482c */
    goto L_1015a4830;  /* 0x1015a482c */
    *(uint64_t *)(0x313f1f65) = *(uint32_t *)(0x19008f61a);  /* 0x1015a4834 */
    *(uint64_t *)(0x313f1f65) = *(uint32_t *)(0x19008f61a);  /* 0x1015a4898 */
    *(uint64_t *)(frame + 0x1564) = 0x0;  /* 0x1015a489c */
    goto L_1015a4838;  /* dispatch[0] */  /* 0x1015a48ac */
    *(uint64_t *)(frame + 0x1544) = ((0xbb0c461a | ~ 0x15999c7cc) + 0x15999c7cc + (*(uint32_t *)(0x19008f61a)) ^ 0x56300000 > 0x2f640000 ? 1 : 0);  /* 0x1015a4900 */
    uint64_t v8_4908 = dispatch_table_10202efa8[((0xbb0c461a | ~ 0x15999c7cc) + 0x15999c7cc + (*(uint32_t *)(0x19008f61a)) ^ 0x56300000 > 0x2f640000 ? 1 : 0)];  /* 0x1015a4908 */
    goto *(v8_4908);  /* unresolved indirect jump */  /* 0x1015a4910 */
    _nanosleep(0x313f1f65, 0x313f1f65, a3);  /* 0x1015a491c */
    _nanosleep(0x313f1f65, 0x313f1f65, a3);  /* 0x1015a4964 */
    *(uint64_t *)(frame + 0x1534) = 0x1;  /* 0x1015a4968 */
    goto L_1015a497c;  /* dispatch[1] */  /* 0x1015a4978 */
    *(uint64_t *)(frame + 0x1524) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015a4984 */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_1015a4998;  /* 0x1015a4994 */
    goto L_1015a4ac4;  /* 0x1015a4994 */
    /* 0x1015a49b4: umull x9, w8, w9 */
    /* 0x1015a49cc: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1514) = ((0x3de20000 & ~ 0x38ed0000) | (0x38ed0000 & ~ 0x3de20000) > 0xc84e0000 ? 1 : 0);  /* 0x1015a49f4 */
    if (((0x3de20000 & ~ 0x38ed0000) | (0x38ed0000 & ~ 0x3de20000) > 0xc84e0000 ) goto L_1015a4a08;  /* 0x1015a4a04 */
    goto L_1015a4a0c;  /* 0x1015a4a04 */
    ___error(0, 0x313f1f65, a3);  /* 0x1015a4a08 */
    /* 0x1015a4a40: umull x8, w8, w9 */
    uint64_t v8_4a5c = (0x87a42985 & ~ (0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a)))) | (0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a))) & ~ 0x87a42985;  /* 0x1015a4a5c */
    uint64_t v10_4a60 = (0x87a42985 & ~ ((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0)) | ((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0) & ~ 0x87a42985;  /* 0x1015a4a60 */
    uint64_t v8_4a6c = (v8_4a5c ^ v10_4a60) | ~ (0x86c5df8294f2fab0 >> (*(uint32_t *)(0x19008f61a))) | ~ ((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0);  /* 0x1015a4a6c */
    uint64_t t_4a8c = (uint64_t)___error(0, 0x313f1f65, a3);  /* 0x1015a4a8c */
    *(uint64_t *)(frame + 0x1504) = ((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0);  /* 0x1015a4a94 */
    if (((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ) goto L_1015a4a0c;  /* 0x1015a4aa4 */
    goto L_1015a4aa8;  /* 0x1015a4aa4 */
    *(uint64_t *)(frame + 0x14f4) = ((*(uint32_t *)(t_4a8c)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015a4ab0 */
    if (((*(uint32_t *)(t_4a8c)) == (*(uint32_t *)(0x19008f61a)) ) goto L_1015a48b0;  /* 0x1015a4ac0 */
    goto L_1015a4ac4;  /* 0x1015a4ac0 */
    /* 0x1015a4af8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14e4) = ((0x93bfa5f0f4ac0000 >> (*(uint32_t *)(0x19008f61a))) != 0x736f0000 ? 1 : 0);  /* 0x1015a4b10 */
    /* 0x1015a4b3c: umull x8, w8, w9 */
    uint64_t v8_4b50 = (0xa25b7f1f >> (*(uint32_t *)(0x19008f61a))) & ~ 0xccc9cf12 << (*(uint32_t *)(0x19008f61a)) - (0xa25b7f1f >> (*(uint32_t *)(0x19008f61a))) ^ 0xccc9cf12;  /* 0x1015a4b50 */
    *(uint64_t *)(frame + 0x14d4) = (v8_4b50 == 0x90380000 ? 1 : 0);  /* 0x1015a4b64 */
    if ((v8_4b50 == 0x90380000 ) goto L_1015a4b1c;  /* 0x1015a4b74 */
    goto L_1015a467c;  /* 0x1015a4b74 */
L_1015a4b78:;
    /* 0x1015a4bac: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0)) */  /* 0x1015a4bc8 */
    _getpid();  /* 0x1015a4bcc */
    *(uint64_t *)(frame + 0xd84) = ((0xc3ed3516 / 0xc7028775) + 0xec710000 ^ 0xdcac0000 >> (*(uint32_t *)(0x19008f61a)) > 0x632e0000 ? 1 : 0);  /* 0x1015a4bd0 */
    uint64_t v8_4bd8 = dispatch_table_10202f628[((0xc3ed3516 / 0xc7028775) + 0xec710000 ^ 0xdcac0000 >> (*(uint32_t *)(0x19008f61a)) > 0x632e0000 ? 1 : 0)];  /* 0x1015a4bd8 */
    goto *(v8_4bd8);  /* unresolved indirect jump */  /* 0x1015a4be0 */
    *(uint64_t *)(frame + 0xd74) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015a4bec */
    if ((0 > (*(uint32_t *)(0x19008f61a)) ) goto L_1015a4c14;  /* 0x1015a4bfc */
    goto L_1015a4c00;  /* 0x1015a4bfc */
    *(uint64_t *)(frame + 0xd54) = 0;  /* 0x1015a4c00 */
    goto *(0x80088981015a4c40);  /* unresolved indirect jump */  /* 0x1015a4c10 */
    _kill(0, *(uint32_t *)(0x19008f61a), a3);  /* 0x1015a4c18 */
    *(uint64_t *)(frame + 0xd54) = 0;  /* 0x1015a4c1c */
    goto *(0x80088981015a4c40);  /* unresolved indirect jump */  /* 0x1015a4c2c */
    *(uint64_t *)(((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1015a4c3c */
    /* 0x1015a4c5c: umull x8, w8, w9 */
    uint64_t v8_4c70 = (0x1da91dfe >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & 0xccc9cf12 | (0x1da91dfe >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xccc9cf12;  /* 0x1015a4c70 */
    *(uint64_t *)(((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a4c90 */
    *(uint64_t *)(frame + 0xd44) = (v8_4c70 != 0x95660000 ? 1 : 0);  /* 0x1015a4c94 */
    if ((v8_4c70 != 0x95660000 ) goto L_1015a4ca8;  /* 0x1015a4ca4 */
    goto L_1015a4c40;  /* 0x1015a4ca4 */
    /* 0x1015a4cd0: umull x8, w8, w9 */
    uint64_t v8_4cd4 = (0x25f44ed9 / 0x3eb2a492) + 0xc4d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a4cd4 */
    *(uint64_t *)(frame + 0xd24) = ((v8_4cd4 * 0x170f0000) == 0x7c970000 ? 1 : 0);  /* 0x1015a4cf4 */
    if (((v8_4cd4 * 0x170f0000) == 0x7c970000 ) goto L_1015a4d08;  /* 0x1015a4d04 */
    goto L_1015a4d14;  /* 0x1015a4d04 */
    _nanosleep(((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), ((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4d10 */
    /* 0x1015a4d30: umull x8, w8, w9 */
    uint64_t v9_4d38 = 0x313f1f65 & ~ (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a4d38 */
    uint64_t v10_4d3c = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x313f1f65;  /* 0x1015a4d3c */
    uint64_t v10_4d44 = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x313f1f65;  /* 0x1015a4d44 */
    uint64_t v8_4d48 = (0x130077be10c5df2a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x313f1f65;  /* 0x1015a4d48 */
    _nanosleep(((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), ((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4d80 */
    *(uint64_t *)(frame + 0xd14) = ((v8_4d48 madd v10_4d44) | 0x8809a335 madd (v8_4d48 madd v10_4d44) & 0x8809a335 == 0x74810000 ? 1 : 0);  /* 0x1015a4d84 */
    uint64_t v8_4d8c = dispatch_table_10202f678[((v8_4d48 madd v10_4d44) | 0x8809a335 madd (v8_4d48 madd v10_4d44) & 0x8809a335 == 0x74810000 ? 1 : 0)];  /* 0x1015a4d8c */
    goto *(v8_4d8c);  /* unresolved indirect jump */  /* 0x1015a4d94 */
    *(uint64_t *)(frame + 0xd04) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a4da0 */
    uint64_t v8_4da8 = dispatch_table_10202f688[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a4da8 */
    goto *(v8_4da8);  /* unresolved indirect jump */  /* 0x1015a4db0 */
    /* 0x1015a4df4: umull x9, w8, w9 */
    uint64_t v8_4dfc = (0xdf111f3 & ~ 0xc22cb180 - 0xddceb266) | 0xbb0c461a madd (0xdf111f3 & ~ 0xc22cb180 - 0xddceb266) & 0xbb0c461a - (0x9dea0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a4dfc */
    uint64_t v8_4e04 = (0x9dea0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_4dfc ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a4e04 */
    *(uint64_t *)(frame + 0xcf4) = (v8_4e04 > 0xcdd0000 ? 1 : 0);  /* 0x1015a4e18 */
    if ((v8_4e04 > 0xcdd0000 ) goto L_1015a4eb4;  /* 0x1015a4e28 */
    goto L_1015a4e2c;  /* 0x1015a4e28 */
L_1015a4e2c:;
    /* 0x1015a4e60: umull x8, w8, w9 */
    uint64_t v9_4e6c = (0x578ec8a7c4f99c78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x102013af0;  /* 0x1015a4e6c */
    uint64_t v8_4e70 = (0x578ec8a7c4f99c78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x102013af0;  /* 0x1015a4e70 */
    /* 0x1015a4e80: umull x8, w8, w9 */
    uint64_t v27_4e94 = ((v8_4e70 | ~ v9_4e6c) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) != 0xe5770000 ? 1 : 0);  /* 0x1015a4e94 */
    uint64_t t_4e98 = (uint64_t)___error(0, ((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4e98 */
    *(uint64_t *)(frame + 0xce4) = v27_4e94;  /* 0x1015a4ea0 */
    goto *(dispatch_10202f6a8[v27_4e94]);  /* table 10202f6a8, 64 entries; first: 0x1015a4eb4, 0x1015a4ebc, 0x1015a4ed8, 0x1015a4ca8, 0x1015a6040, 0x1015a6054 ... */  /* 0x1015a4eb0 */
    ___error(t_4e98, ((v8_4a6c | 0x43ed0000) < 0x6a1d0000 ? 1 : 0), a3);  /* 0x1015a4eb4 */
    goto L_1015a4e2c;  /* 0x1015a4eb8 */
L_1015a4ebc:;
    uint64_t v8_4ec0 = ((*(uint32_t *)(t_4e98)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a4ec0 */
    *(uint64_t *)(frame + 0xcd4) = v8_4ec0;  /* 0x1015a4ec4 */
    goto *(dispatch_10202f6b8[v8_4ec0]);  /* table 10202f6b8, 64 entries; first: 0x1015a4ed8, 0x1015a4ca8, 0x1015a6040, 0x1015a6054, 0x1015a6054, 0x1015a60dc ... */  /* 0x1015a4ed4 */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x1015a4f20 */
    goto L_1015a4b78;  /* dispatch[1] */  /* 0x1015a4f34 */
    /* indirect call through *(uint64_t *)(((0x2f00a775 / 0xe2225b62) - 0x4acb461a != 0x4fac461a ? 1 : 0)) */  /* 0x1015a4f3c */
    _getpid();  /* 0x1015a4f40 */
    goto L_1015a4b78;  /* 0x1015a4f44 */
L_1015a4f48:;
    *(uint64_t *)(frame + 0x17f4) = (0x102013af0 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a4f50 */
    uint64_t v8_4f58 = dispatch_table_10202ed88[(0x102013af0 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a4f58 */
    goto *(v8_4f58);  /* unresolved indirect jump */  /* 0x1015a4f60 */
    *(uint64_t *)(frame + 0x15e4) = 0x0;  /* 0x1015a5004 */
    goto L_1015a5018;  /* dispatch[0] */  /* 0x1015a5014 */
    /* 0x1015a5020: svc #0x80 */
    /* 0x1015a5028: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_1015a5044;  /* 0x1015a5030 */
L_1015a5034:;
    /* 0x1015a5040: svc #0x80 */
L_1015a5044:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a5054 */
    uint64_t v8_508c = (0xc31e0000 & ~ (0x38e844a0 & ~ 0xa3f8d5c2) | (0xa3f8d5c2 & ~ 0x38e844a0)) | (0x38e844a0 & ~ 0xa3f8d5c2) | (0xa3f8d5c2 & ~ 0x38e844a0) & ~ 0xc31e0000;  /* 0x1015a508c */
    uint64_t v8_50a4 = (v8_508c ^ (0xc31e0000 & ~ 0xb7a60000) | (0xb7a60000 & ~ 0xc31e0000)) + (0x1ef30000 & ~ (v8_508c ^ (0xc31e0000 & ~ 0xb7a60000) | (0xb7a60000 & ~ 0xc31e0000)) ^ 0x1ef30000 - 0x1ef30000);  /* 0x1015a50a4 */
    /* 0x1015a50cc: svc #0x80 */
    /* 0x1015a50d4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_1015a50f0;  /* 0x1015a50dc */
L_1015a50e0:;
    /* 0x1015a50ec: svc #0x80 */
L_1015a50f0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a5100 */
    *(uint64_t *)(frame + 0x15d4) = ((v8_50a4 | ~ 0x6b0000) & (0x6b0000 | ~ v8_50a4) >= 0xf3d20000 ? 1 : 0);  /* 0x1015a5104 */
    if (((v8_50a4 | ~ 0x6b0000) & (0x6b0000 | ~ v8_50a4) >= 0xf3d20000 ) goto L_1015a467c;  /* 0x1015a511c */
    goto L_1015a5058;  /* 0x1015a511c */
    /* 0x1015a517c: umull x8, w8, w9 */
    uint64_t v8_5180 = (0xa7950000 & ~ 0x26e5df1e) | (0x26e5df1e & ~ 0xa7950000) ^ 0x75ab0000 | ~ (0x26e5df1e | ~ 0xd23e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5180 */
    *(uint64_t *)(frame + 0x17e4) = ((v8_5180 - 0x1ca0000) < 0x5bc00000 ? 1 : 0);  /* 0x1015a51a0 */
    if (((v8_5180 - 0x1ca0000) < 0x5bc00000 ) goto L_1015a9b94;  /* 0x1015a51b0 */
    goto L_1015a9bd8;  /* 0x1015a51b0 */
    *(uint64_t *)(frame + 0x20) = a5;  /* 0x1015a51b4 */
    *(uint64_t *)(frame + 0x28) = 0x165a00000;  /* 0x1015a51b4 */
    *(uint64_t *)(frame + 0x40) = 0x1020139f0;  /* 0x1015a51bc */
    *(uint64_t *)(frame + 0x48) = 0x9ca30000;  /* 0x1015a51bc */
    *(uint64_t *)(frame + 0x30) = dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a;  /* 0x1015a51c0 */
    *(uint64_t *)(frame + 0x38) = 0x917b0000;  /* 0x1015a51c0 */
    *(uint64_t *)(frame + 0x10) = a4;  /* 0x1015a51c4 */
    *(uint64_t *)(frame + 0x18) = 0x1020139d0;  /* 0x1015a51c4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a51c8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a51c8 */
    /* 0x1015a5214: umull x8, w8, w9 */
    uint64_t v8_522c = (0x83b02080 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x32a10000 + (0x83b02080 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x32a10000;  /* 0x1015a522c */
    *(uint64_t *)(frame + 0x1b54) = (v8_522c < 0xc7aa0000 ? 1 : 0);  /* 0x1015a5240 */
    if ((v8_522c < 0xc7aa0000 ) goto L_1015aa010;  /* 0x1015a5254 */
    goto L_1015a9ffc;  /* 0x1015a5254 */
    uint64_t v8_52d4 = (0x8f7f306f & ~ 0xb97acdde) | (0xb97acdde & ~ 0x8f7f306f) ^ 0x319c0000 * 0x53de0000 & ~ 0x710c0000 - (0x710c0000 & ~ (0x8f7f306f & ~ 0xb97acdde) | (0xb97acdde & ~ 0x8f7f306f) ^ 0x319c0000 * 0x53de0000);  /* 0x1015a52d4 */
    *(uint64_t *)(frame + 0xdc4) = (v8_52d4 == 0xb1d20000 ? 1 : 0);  /* 0x1015a52e8 */
    if ((v8_52d4 == 0xb1d20000 ) goto L_1015aa338;  /* 0x1015a52fc */
    goto L_1015aa374;  /* 0x1015a52fc */
    *(uint64_t *)(frame + 0xff4) = 0x1;  /* 0x1015a5388 */
    goto L_1015ac930;  /* dispatch[1] */  /* 0x1015a5398 */
    /* 0x1015a53c4: umull x9, w9, w10 */
    uint64_t v9_53c8 = (0xdec6a239d0c571e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a53c8 */
    uint64_t v9_5408 = (v9_53c8 | 0x14cc0000) - 0xbef90000 - 0x14cc0000 | 0xa9050000 madd (v9_53c8 | 0x14cc0000) - 0xbef90000 - 0x14cc0000 & 0xa9050000;  /* 0x1015a5408 */
    *(uint64_t *)(frame + 0x1814) = (v9_5408 == 0xaa240000 ? 1 : 0);  /* 0x1015a541c */
    if ((v9_5408 == 0xaa240000 ) goto L_1015a5430;  /* 0x1015a542c */
    goto L_1015a5430;  /* 0x1015a542c */
    /* 0x1015a5450: umull x9, w9, w10 */
    uint64_t v9_5454 = (0x1328ffca9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5454 */
    *(uint64_t *)(frame + 0x1804) = ((v9_5454 + (v9_5454 ^ 0xe2d70000)) - (v9_5454 & ~ 0xe2d70000) & 0x90930000 < 0xc8690000 ? 1 : 0);  /* 0x1015a5484 */
    uint64_t v9_548c = dispatch_table_10202ed78[((v9_5454 + (v9_5454 ^ 0xe2d70000)) - (v9_5454 & ~ 0xe2d70000) & 0x90930000 < 0xc8690000 ? 1 : 0)];  /* 0x1015a548c */
    goto *(v9_548c);  /* unresolved indirect jump */  /* 0x1015a5494 */
    /* 0x1015a54bc: umull x13, w13, w14 */
    uint64_t v13_54c8 = (0x311364e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - v9_548c - 0x10202ed78;  /* 0x1015a54c8 */
    *(uint64_t *)(frame + 0xbc4) = ((v13_54c8 + v9_548c) != 0x4c670000 ? 1 : 0);  /* 0x1015a54e0 */
    if (((v13_54c8 + v9_548c) != 0x4c670000 ) goto L_1015a54f8;  /* 0x1015a54f0 */
    goto L_1015a54f4;  /* 0x1015a54f0 */
    *(uint8_t *)((v9_53c8 | 0x14cc0000) - 0xbef90000 - 0x14cc0000 & 0xa9050000) = 0;  /* 0x1015a54f4 */
    /* 0x1015a5520: umull x13, w13, w14 */
    uint64_t v13_5524 = (0x7af02d04 / 0xf6737df8) * 0xe3470000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5524 */
    *(uint64_t *)(frame + 0x1bb4) = (v13_5524 < 0xf5de0000 ? 1 : 0);  /* 0x1015a5540 */
    if ((v13_5524 < 0xf5de0000 ) goto L_1015a5554;  /* 0x1015a5550 */
    goto L_1015a54f8;  /* 0x1015a5550 */
    *(uint64_t *)(frame + 0x1ba4) = (v13_5524 == 0xf5de0000 ? 1 : 0);  /* 0x1015a555c */
    if ((v13_5524 == 0xf5de0000 ) goto L_1015a5574;  /* 0x1015a5570 */
    goto L_1015a5498;  /* 0x1015a5570 */
    /* 0x1015a55c8: umull x9, w9, w10 */
    uint64_t v9_55dc = ((0x3a0827bfff2971 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0xf16d0000 ? 1 : 0);  /* 0x1015a55dc */
    *(uint64_t *)(frame + 0x1b94) = v9_55dc;  /* 0x1015a55e0 */
    goto *(dispatch_10202ea18[v9_55dc]);  /* table 10202ea18, 64 entries; first: 0x1015aa260, 0x1015aa260, 0x1015a6c74, 0x1015aa260, 0x1015aa130, 0x1015a6c98 ... */  /* 0x1015a55f4 */
    *(uint64_t *)(frame + 0x18f4) = ((0xaa7103a5 | ~ 0x8d7659a1) & (0x8d7659a1 | ~ 0xaa7103a5) + 0xc5cf0000 & 0xb9530000 == 0x41300000 ? 1 : 0);  /* 0x1015a5640 */
    uint64_t v8_5648 = dispatch_table_10202eca8[((0xaa7103a5 | ~ 0x8d7659a1) & (0x8d7659a1 | ~ 0xaa7103a5) + 0xc5cf0000 & 0xb9530000 == 0x41300000 ? 1 : 0)];  /* 0x1015a5648 */
    goto *(v8_5648);  /* unresolved indirect jump */  /* 0x1015a5650 */
L_1015a5654:;
    uint64_t v8_5690 = (0x2068639f5f7a5b6 & ~ 0x206863930b3a5b6) & ~ 0x2ce50000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5690 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, dispatch_table_77690000[0xc8bc0000]);  /* 0x1015a56c0 */
    *(uint64_t *)(frame + 0x18e4) = ((v8_5690 - (0x2068639f5f7a5b6 & ~ 0x206863930b3a5b6) ^ 0x2ce50000) * 0xb33b0000 > 0x6c430000 ? 1 : 0);  /* 0x1015a56c4 */
    uint64_t v8_56cc = dispatch_table_10202ecb8[((v8_5690 - (0x2068639f5f7a5b6 & ~ 0x206863930b3a5b6) ^ 0x2ce50000) * 0xb33b0000 > 0x6c430000 ? 1 : 0)];  /* 0x1015a56cc */
    goto *(v8_56cc);  /* unresolved indirect jump */  /* 0x1015a56d4 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, dispatch_table_77690000[0xc8bc0000]);  /* 0x1015a56e4 */
    goto L_1015a5654;  /* 0x1015a56e8 */
L_1015a56ec:;
    *(uint64_t *)(frame + 0x18d4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a56f4 */
    uint64_t v8_56fc = dispatch_table_10202ecc8[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a56fc */
    goto *(v8_56fc);  /* unresolved indirect jump */  /* 0x1015a570c */
    *(uint64_t *)(frame + 0x1924) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a5718 */
    goto *(0x80088981015a572c);  /* unresolved indirect jump */  /* 0x1015a5728 */
    *(uint64_t *)(frame + 0x1914) = 0x1;  /* 0x1015a5774 */
    goto L_1015a5788;  /* dispatch[1] */  /* 0x1015a5784 */
    uint64_t v27_5790 = (0xc8bc0000 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (0xc8bc0000 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a5790 */
    *(uint64_t *)(frame + 0x1904) = (v27_5790 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a579c */
    uint64_t v8_57a4 = dispatch_table_10202ec98[(v27_5790 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a57a4 */
    goto *(v8_57a4);  /* unresolved indirect jump */  /* 0x1015a57b4 */
    *(uint64_t *)(frame + 0x18c4) = (0xc8bc0000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a57c0 */
    uint64_t v8_57c8 = dispatch_table_10202ecd8[(0xc8bc0000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a57c8 */
    goto *(v8_57c8);  /* unresolved indirect jump */  /* 0x1015a57d0 */
    uint64_t v8_57f0 = (0x3b535aee & ~ 0xf44ccdb7) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xcf1f9759;  /* 0x1015a57f0 */
    *(uint64_t *)(frame + 0x18b4) = ((v8_57f0 + 0x4a250000) | ~ 0x68700000 & ~ (v8_57f0 + 0x4a250000) & ~ 0x68700000 > 0x5af30000 ? 1 : 0);  /* 0x1015a5824 */
    uint64_t v8_582c = dispatch_table_10202ece8[((v8_57f0 + 0x4a250000) | ~ 0x68700000 & ~ (v8_57f0 + 0x4a250000) & ~ 0x68700000 > 0x5af30000 ? 1 : 0)];  /* 0x1015a582c */
    goto *(v8_582c);  /* unresolved indirect jump */  /* 0x1015a5834 */
    uint64_t t_5840 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, dispatch_table_77690000[0xc8bc0000], *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a5840 */
    uint64_t t_584c = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, dispatch_table_77690000[0xc8bc0000], *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a584c */
    *(uint64_t *)(frame + 0x18a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a5854 */
    goto *(0x80088981015a5868);  /* unresolved indirect jump */  /* 0x1015a5864 */
    uint64_t t_5880 = sub_1001badf4(t_584c, dispatch_table_77690000[0xc8bc0000], *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a5880 */
    *(uint64_t *)(frame + 0x1874) = 0x1;  /* 0x1015a58d0 */
    goto L_1015a58e4;  /* dispatch[1] */  /* 0x1015a58e0 */
L_1015a58e4:;
    /* 0x1015a5908: umull x8, w8, w9 */
    uint64_t v8_5918 = (0xb0a47f3c | ~ 0x384d6de0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) * 0x82ad0000;  /* 0x1015a5918 */
    /* 0x1015a5924: umull x9, w8, w9 */
    uint64_t v8_5930 = (0x17230000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (v8_5918 - (0x17230000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x1015a5930 */
    *(uint64_t *)(frame + 0x1864) = (0x2e540000 < v8_5930 ? 1 : 0);  /* 0x1015a5944 */
    if ((0x2e540000 < v8_5930 ) goto L_1015a5ac8;  /* 0x1015a5954 */
    goto L_1015a5958;  /* 0x1015a5954 */
    uint64_t v21_5958 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a5958 */
    *(uint64_t *)(frame + 0x1854) = (v21_5958 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5964 */
    uint64_t v8_596c = dispatch_table_10202ed28[(v21_5958 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a596c */
    goto *(v8_596c);  /* unresolved indirect jump */  /* 0x1015a5974 */
    *(uint64_t *)(frame + 0x1844) = ((0x82f4b83 | ~ 0x7bf15bf3) & ~ (0x82f4b83 & ~ 0x7bf15bf3) ^ 0x19ae0000 * 0x16800000 < 0x8d750000 ? 1 : 0);  /* 0x1015a59bc */
    uint64_t v8_59c4 = dispatch_table_10202ed38[((0x82f4b83 | ~ 0x7bf15bf3) & ~ (0x82f4b83 & ~ 0x7bf15bf3) ^ 0x19ae0000 * 0x16800000 < 0x8d750000 ? 1 : 0)];  /* 0x1015a59c4 */
    goto *(v8_59c4);  /* unresolved indirect jump */  /* 0x1015a59cc */
    uint64_t v1_59d0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + v21_5958);  /* 0x1015a59d0 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, v1_59d0);  /* 0x1015a59dc */
    /* 0x1015a5a08: umull x8, w8, w9 */
    uint64_t v26_5a20 = ((0x9888fd73 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd5f90000 == 0x8aa20000 ? 1 : 0);  /* 0x1015a5a20 */
    uint64_t v1_5a24 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) + v21_5958);  /* 0x1015a5a24 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, v1_5a24);  /* 0x1015a5a30 */
    *(uint64_t *)(frame + 0x1834) = v26_5a20;  /* 0x1015a5a34 */
    goto *(dispatch_10202ed48[v26_5a20]);  /* table 10202ed48, 64 entries; first: 0x1015a5a48, 0x1015a59e0, 0x1015a5a64, 0x1015a539c, 0x1015a5430, 0x1015a5430 ... */  /* 0x1015a5a44 */
    *(uint64_t *)(frame + 0x1824) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5a50 */
    uint64_t v8_5a58 = dispatch_table_10202ed58[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a5a58 */
    goto *(v8_5a58);  /* unresolved indirect jump */  /* 0x1015a5a60 */
    *(uint64_t *)(frame + 0x1874) = 0x1;  /* 0x1015a5ab0 */
    goto L_1015a58e4;  /* dispatch[1] */  /* 0x1015a5ac4 */
    goto L_1015a58e4;  /* 0x1015a5ac8 */
L_1015a5acc:;
    uint64_t t_5ad4 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, v1_5a24, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a5ad4 */
    *(uint64_t *)(frame + 0x1034) = (t_5ad4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5ae0 */
    uint64_t v8_5ae8 = dispatch_table_10202f3f8[(t_5ad4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a5ae8 */
    goto *(v8_5ae8);  /* unresolved indirect jump */  /* 0x1015a5af0 */
    *(uint64_t *)(frame + 0x1024) = 0x0;  /* 0x1015a5b50 */
    goto L_1015ac8fc;  /* dispatch[0] */  /* 0x1015a5b60 */
    *(uint64_t *)(frame + 0x1984) = ((0xe3fad9aa & ~ 0x57df0000) - (0x57df0000 & ~ 0xe3fad9aa) > 0x1dee0000 ? 1 : 0);  /* 0x1015a5bac */
    if (((0xe3fad9aa & ~ 0x57df0000) - (0x57df0000 & ~ 0xe3fad9aa) > 0x1dee0000 ) goto L_1015a5bc0;  /* 0x1015a5bbc */
    goto L_1015a5bc0;  /* 0x1015a5bbc */
    /* 0x1015a5bd0: eon w13, w13, w14 */
    uint64_t v14_5c00 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + 0x1020139d0);  /* 0x1015a5c00 */
    *(uint64_t *)(frame + 0x1974) = ((0xe4822a38 & ~ 0x851049) + 0x90b90000 < 0xf99d0000 ? 1 : 0);  /* 0x1015a5c0c */
    if (((0xe4822a38 & ~ 0x851049) + 0x90b90000 < 0xf99d0000 ) goto L_1015a5c20;  /* 0x1015a5c1c */
    goto L_1015a5bc0;  /* 0x1015a5c1c */
    *(uint64_t *)(frame + 0x1964) = (0x69cf0000 == v14_5c00 ? 1 : 0);  /* 0x1015a5c2c */
    if ((0x69cf0000 == v14_5c00 ) goto L_1015a5c44;  /* 0x1015a5c40 */
    goto L_1015a72a8;  /* 0x1015a5c40 */
    uint64_t v13_5c48 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1020139d0) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5c48 */
    *(uint64_t *)(frame + 0x1994) = v13_5c48;  /* 0x1015a5c4c */
    goto *(dispatch_10202ec18[v13_5c48]);  /* table 10202ec18, 64 entries; first: 0x1015a5b64, 0x1015a5c60, 0x1015a5bc0, 0x1015a5bc0, 0x1015a5bc0, 0x1015a5c20 ... */  /* 0x1015a5c5c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101934000) */  /* 0x1015a5c70 */
    *(uint64_t *)(frame + 0x14b4) = (0x802c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5c84 */
    uint64_t v8_5c8c = dispatch_table_10202f028[(0x802c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a5c8c */
    goto *(v8_5c8c);  /* unresolved indirect jump */  /* 0x1015a5c94 */
    uint64_t t_5ca0 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a5ca0 */
    *(uint64_t *)(frame + 0x14a4) = (t_5ca0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5cac */
    uint64_t v8_5cb4 = dispatch_table_10202f038[(t_5ca0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a5cb4 */
    goto *(v8_5cb4);  /* unresolved indirect jump */  /* 0x1015a5cbc */
    *(uint64_t *)(frame + 0x1494) = 0x0;  /* 0x1015a5d20 */
    goto L_1015aa42c;  /* dispatch[0] */  /* 0x1015a5d30 */
    *(uint64_t *)(frame + 0x1164) = 0x0;  /* 0x1015a5d88 */
    goto L_1015ac864;  /* dispatch[0] */  /* 0x1015a5da0 */
    /* 0x1015a5dc0: umull x15, w15, w16 */
    uint64_t v16_5dd4 = (0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x2480000 * (0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x2480000;  /* 0x1015a5dd4 */
    uint64_t v15_5de0 = (0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x2480000 madd (0x58b5d5f8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x2480000;  /* 0x1015a5de0 */
    *(uint64_t *)(frame + 0x1064) = ((v15_5de0 + 0x1ed70000) < 0x25450000 ? 1 : 0);  /* 0x1015a5e00 */
    if (((v15_5de0 + 0x1ed70000) < 0x25450000 ) goto L_1015a5ea8;  /* 0x1015a5e10 */
    goto L_1015a5e14;  /* 0x1015a5e10 */
L_1015a5e14:;
    uint64_t v16_5e64 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + 0x10202ec18);  /* 0x1015a5e64 */
    *(uint64_t *)(frame + 0x1054) = ((0xf851130aefef0000 & ~ 0xf851130acf6e0000) == 0xd8c90000 ? 1 : 0);  /* 0x1015a5e70 */
    if (((0xf851130aefef0000 & ~ 0xf851130acf6e0000) == 0xd8c90000 ) goto L_1015a5ea8;  /* 0x1015a5e80 */
    goto L_1015a5e84;  /* 0x1015a5e80 */
    *(uint64_t *)(frame + 0x1044) = (t_5ca0 == v16_5e64 ? 1 : 0);  /* 0x1015a5e90 */
    if ((t_5ca0 == v16_5e64 ) goto L_1015a5eac;  /* 0x1015a5ea4 */
    goto L_1015a5acc;  /* 0x1015a5ea4 */
    goto L_1015a5e14;  /* 0x1015a5ea8 */
L_1015a5eac:;
    uint64_t v15_5ed8 = (*(uint64_t *)(frame + 0x70)) & ~ 0x5f380608 | (0x5f380608 & ~ (*(uint64_t *)(frame + 0x70))) ^ (*(uint64_t *)(frame + 0x70)) & ~ 0xeacb0961 | (0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)));  /* 0x1015a5ed8 */
    *(uint64_t *)(frame + 0x1094) = ((v15_5ed8 | ~ (0x5f380608 | ~ 0xeacb0961)) - 0x10202f2c8 + 0x31720000 > 0x9f640000 ? 1 : 0);  /* 0x1015a5f04 */
    if (((v15_5ed8 | ~ (0x5f380608 | ~ 0xeacb0961)) - 0x10202f2c8 + 0x31720000 > 0x9f640000 ) goto L_1015a5f18;  /* 0x1015a5f14 */
    goto L_1015a5f18;  /* 0x1015a5f14 */
    uint64_t v15_5f5c = ((*(uint64_t *)(frame + 0x80) + 0x9afafbfc) - (*(uint64_t *)(frame + 0x80)) & 0x9afafbfc & 0x89b50000 ^ 0xcb500000 < 0x51030000 ? 1 : 0);  /* 0x1015a5f5c */
    *(uint64_t *)(frame + 0x1084) = v15_5f5c;  /* 0x1015a5f60 */
    goto *(dispatch_10202f3a8[v15_5f5c]);  /* table 10202f3a8, 64 entries; first: 0x1015a5f18, 0x1015a5f74, 0x1015a5da4, 0x1015a5f90, 0x1015a5e14, 0x1015a5ea8 ... */  /* 0x1015a5f70 */
    uint64_t v15_5f78 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x10202ec18) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a5f78 */
    *(uint64_t *)(frame + 0x1074) = v15_5f78;  /* 0x1015a5f7c */
    goto *(dispatch_10202f3b8[v15_5f78]);  /* table 10202f3b8, 64 entries; first: 0x1015a5da4, 0x1015a5f90, 0x1015a5e14, 0x1015a5ea8, 0x1015a5e84, 0x1015a5ea8 ... */  /* 0x1015a5f8c */
    *(uint64_t *)(frame + 0xcb4) = ((0x87782b9b6e2e0000 & ~ 0xea890000) - (0xea890000 & ~ 0x87782b9b6e2e0000) < 0xd3570000 ? 1 : 0);  /* 0x1015a6028 */
    uint64_t v8_6030 = dispatch_table_10202f6c8[((0x87782b9b6e2e0000 & ~ 0xea890000) - (0xea890000 & ~ 0x87782b9b6e2e0000) < 0xd3570000 ? 1 : 0)];  /* 0x1015a6030 */
    goto *(v8_6030);  /* unresolved indirect jump */  /* 0x1015a603c */
    /* indirect call through *(uint64_t *)(v26_5a20) */  /* 0x1015a6050 */
    uint64_t v8_60a0 = (0xac5e0000 & ~ 0x3ccd2e4b9cbe0000) | (0x3ccd2e4b9cbe0000 & ~ 0xac5e0000) ^ (0xac5e0000 & ~ 0xe2a50000) | (0xe2a50000 & ~ 0xac5e0000);  /* 0x1015a60a0 */
    /* indirect call through *(uint64_t *)(v26_5a20) */  /* 0x1015a60c4 */
    *(uint64_t *)(frame + 0xca4) = (v8_60a0 != 0x69590000 ? 1 : 0);  /* 0x1015a60c8 */
    if ((v8_60a0 != 0x69590000 ) goto L_1015a60dc;  /* 0x1015a60d8 */
    goto L_1015a6054;  /* 0x1015a60d8 */
    *(uint64_t *)(frame + 0xc94) = (0xf48c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a60ec */
    uint64_t v8_60f4 = dispatch_table_10202f6e8[(0xf48c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a60f4 */
    goto *(v8_60f4);  /* unresolved indirect jump */  /* 0x1015a60fc */
    /* 0x1015a614c: umull x8, w8, w9 */
    uint64_t v8_6160 = ((0x34b450e04f420000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xef640000 ? 1 : 0);  /* 0x1015a6160 */
    *(uint64_t *)(frame + 0xc84) = v8_6160;  /* 0x1015a6164 */
    goto *(dispatch_10202f6f8[v8_6160]);  /* table 10202f6f8, 64 entries; first: 0x1015a6184, 0x1015a6178, 0x1015a6184, 0x1015a61fc, 0x1015a6218, 0x1015a6288 ... */  /* 0x1015a6174 */
    uint64_t t_6180 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a6180 */
    /* 0x1015a61b8: umull x8, w8, w9 */
    uint64_t v8_61c8 = (0x800518c29c7ed20 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xf0dd0000;  /* 0x1015a61c8 */
    uint64_t t_61e4 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a61e4 */
    *(uint64_t *)(frame + 0xc74) = (v8_61c8 > 0x9f230000 ? 1 : 0);  /* 0x1015a61e8 */
    if ((v8_61c8 > 0x9f230000 ) goto L_1015a61fc;  /* 0x1015a61f8 */
    goto L_1015a6184;  /* 0x1015a61f8 */
    *(uint64_t *)(frame + 0xc64) = (t_61e4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6204 */
    uint64_t v8_620c = dispatch_table_10202f718[(t_61e4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a620c */
    goto *(v8_620c);  /* unresolved indirect jump */  /* 0x1015a6214 */
    uint64_t t_6220 = sub_100008000(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x102013000, 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a6220 */
    *(uint64_t *)(frame + 0xc44) = 0x0;  /* 0x1015a6274 */
    goto L_1015a7b88;  /* dispatch[0] */  /* 0x1015a6284 */
    *(uint64_t *)(frame + 0xc44) = 0x0;  /* 0x1015a62d8 */
    goto L_1015a7b88;  /* dispatch[0] */  /* 0x1015a62e8 */
L_1015a62ec:;
    uint64_t v8_6350 = ((0xd76e0000 | ~ (0x6240d40 | ~ 0x2fc10000)) madd (0xd76e0000 & ~ (0x6240d40 | ~ 0x2fc10000)) & 0xf0e0000 > 0x5d200000 ? 1 : 0);  /* 0x1015a6350 */
    *(uint64_t *)(frame + 0xbe4) = v8_6350;  /* 0x1015a6354 */
    goto *(dispatch_10202f778[v8_6350]);  /* table 10202f778, 64 entries; first: 0x1015a6370, 0x1015a6368, 0x1015a63f0, 0x1015a6370, 0x1015a6448, 0x1015a6448 ... */  /* 0x1015a6364 */
    /* 0x1015a63bc: umull x8, w8, w9 */
    uint64_t v9_63d0 = ((0x2596a5ec9fbdeb80 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == 0xa310000 ? 1 : 0);  /* 0x1015a63d0 */
    *(uint64_t *)(frame + 0xbd4) = v9_63d0;  /* 0x1015a63dc */
    goto *(dispatch_10202f788[v9_63d0]);  /* table 10202f788, 64 entries; first: 0x1015a63f0, 0x1015a6370, 0x1015a6448, 0x1015a6448, 0x1015a6448, 0x1015a64a4 ... */  /* 0x1015a63ec */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) */  /* 0x1015a63f0 */
    *(uint64_t *)(frame + 0xbc4) = 0x1;  /* 0x1015a6444 */
    *(uint64_t *)(frame + 0xbb4) = ((0x8b250000 & ~ 0x27368462359a49ae) | ~ 0xb46e0000 - 0xe34e0000 != 0x20020000 ? 1 : 0);  /* 0x1015a6490 */
    if (((0x8b250000 & ~ 0x27368462359a49ae) | ~ 0xb46e0000 - 0xe34e0000 != 0x20020000 ) goto L_1015a64a4;  /* 0x1015a64a0 */
    goto L_1015a6448;  /* 0x1015a64a0 */
    _getpid();  /* 0x1015a64a4 */
    *(uint64_t *)(frame + 0xba4) = 0x1;  /* 0x1015a64ec */
    goto L_1015a6500;  /* dispatch[1] */  /* 0x1015a64fc */
    /* 0x1015a6528: umull x8, w8, w9 */
    uint64_t v9_6544 = (0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0xe6730000 * (0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0xe6730000;  /* 0x1015a6544 */
    uint64_t v8_6550 = (0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xe6730000 madd (0x427f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0xe6730000;  /* 0x1015a6550 */
    *(uint64_t *)(frame + 0xb94) = (v8_6550 != 0x64180000 ? 1 : 0);  /* 0x1015a6564 */
    if ((v8_6550 != 0x64180000 ) goto L_1015a6578;  /* 0x1015a6574 */
    goto L_1015a6500;  /* 0x1015a6574 */
    *(uint64_t *)(frame + 0xb84) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6580 */
    uint64_t v8_6588 = dispatch_table_10202f7d8[(0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a6588 */
    goto *(v8_6588);  /* unresolved indirect jump */  /* 0x1015a6590 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)));  /* 0x1015a6598 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a65ac */
    *(uint64_t *)(frame + 0xb64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a65b4 */
    /* 0x1015a65e0: umull x8, w8, w9 */
    uint64_t v8_65e4 = 0x94689afc5f7a24dc >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a65e4 */
    *(uint64_t *)(frame + 0xb54) = ((v8_65e4 & ~ 0x8b9e0000) - (0x8b9e0000 & ~ v8_65e4) > 0x86a10000 ? 1 : 0);  /* 0x1015a6604 */
    if (((v8_65e4 & ~ 0x8b9e0000) - (0x8b9e0000 & ~ v8_65e4) > 0x86a10000 ) goto L_1015a6618;  /* 0x1015a6614 */
    goto L_1015a65b8;  /* 0x1015a6614 */
    uint64_t t_6620 = (uint64_t)_nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)));  /* 0x1015a6620 */
    uint64_t v8_6628 = (t_6620 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6628 */
    *(uint64_t *)(frame + 0xb44) = v8_6628;  /* 0x1015a662c */
    goto *(dispatch_10202f808[v8_6628]);  /* table 10202f808, 64 entries; first: 0x1015a678c, 0x1015a6640, 0x1015a6680, 0x1015a6680, 0x1015a6680, 0x1015a66cc ... */  /* 0x1015a663c */
    *(uint64_t *)(frame + 0xb34) = 0x1;  /* 0x1015a667c */
    *(uint64_t *)(frame + 0xb24) = (0xf197c97b != v26_5a20 ? 1 : 0);  /* 0x1015a66b8 */
    if ((0xf197c97b != v26_5a20 ) goto L_1015a66cc;  /* 0x1015a66c8 */
    goto L_1015a6680;  /* 0x1015a66c8 */
    ___error(t_6620, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)));  /* 0x1015a66cc */
    *(uint64_t *)(frame + 0xb14) = ((0xbbffae17 & ~ 0xbb7b2416) | 0xd7530000 - 0x44500000 - 0x6a100000 + 0x44500000 != 0x1d750000 ? 1 : 0);  /* 0x1015a6724 */
    uint64_t v8_672c = dispatch_table_10202f838[((0xbbffae17 & ~ 0xbb7b2416) | 0xd7530000 - 0x44500000 - 0x6a100000 + 0x44500000 != 0x1d750000 ? 1 : 0)];  /* 0x1015a672c */
    goto *(v8_672c);  /* unresolved indirect jump */  /* 0x1015a6734 */
    uint64_t v9_6754 = ((0x309d0000 & ~ (*(uint32_t *)(0x99520000 + 0xd34)) & ~ (*(uint32_t *)(0xf48c0000 + 0xd38))) + 0x102015000 < (v8_60a0 != 0x69590000 ? 1 : 0) ? 1 : 0);  /* 0x1015a6754 */
    *(uint64_t *)(frame + 0xb04) = v9_6754;  /* 0x1015a675c */
    goto *(dispatch_10202f848[v9_6754]);  /* table 10202f848, 64 entries; first: 0x1015a6770, 0x1015a6738, 0x1015a678c, 0x1015a65b0, 0x1015a67e0, 0x1015a67e0 ... */  /* 0x1015a676c */
    uint64_t v8_6774 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6774 */
    *(uint64_t *)(frame + 0xaf4) = v8_6774;  /* 0x1015a6778 */
    goto *(dispatch_10202f858[v8_6774]);  /* table 10202f858, 64 entries; first: 0x1015a678c, 0x1015a65b0, 0x1015a67e0, 0x1015a67e0, 0x1015a62ec, 0x1015a67e0 ... */  /* 0x1015a6788 */
    *(uint64_t *)(frame + 0xae4) = 0x1;  /* 0x1015a67dc */
    uint64_t v8_6828 = (0x9fb20000 & ~ 0x20725816) | (0x20725816 & ~ 0x9fb20000) ^ (0x9fb20000 & ~ 0xf7d0000) | (0xf7d0000 & ~ 0x9fb20000) | ~ (0x20725816 | ~ 0xf7d0000);  /* 0x1015a6828 */
    *(uint64_t *)(frame + 0xad4) = ((v8_6828 * 0x54340000) ^ 0xc9870000 + (v8_6828 * 0x54340000) & 0xc9870000 < 0x1e2e0000 ? 1 : 0);  /* 0x1015a685c */
    uint64_t v8_6864 = dispatch_table_10202f878[((v8_6828 * 0x54340000) ^ 0xc9870000 + (v8_6828 * 0x54340000) & 0xc9870000 < 0x1e2e0000 ? 1 : 0)];  /* 0x1015a6864 */
    goto *(v8_6864);  /* unresolved indirect jump */  /* 0x1015a686c */
L_1015a6874:;
    *(uint64_t *)(frame + 0xa84) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a6884 */
    /* 0x1015a68c8: umull x14, w14, w12 */
    uint64_t v14_68cc = (0x26c30000 & ~ 0xff2d857e - 0x26c30000 + 0xd9ee857e) * 0x5ff40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a68cc */
    *(uint64_t *)(frame + 0xa74) = (v14_68cc < 0xb66f0000 ? 1 : 0);  /* 0x1015a68d8 */
    if ((v14_68cc < 0xb66f0000 ) goto L_1015a68ec;  /* 0x1015a68e8 */
    goto L_1015a68a8;  /* 0x1015a68e8 */
    *(uint64_t *)(frame + 0xa64) = a0;  /* 0x1015a68f0 */
    goto *(dispatch_10202f8a8[a0]);  /* table 10202f8a8, 64 entries; first: 0x1015a8914, 0x1015a6904, 0x1015a6954, 0x1015a6954, 0x1015a6968, 0x1015a6954 ... */  /* 0x1015a6900 */
    /* 0x1015a6938: umull x8, w8, w9 */
    uint64_t v8_693c = 0xe0cc0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a693c */
    *(uint64_t *)(frame + 0xa54) = (v8_693c < 0x98ba0000 ? 1 : 0);  /* 0x1015a6950 */
    *(uint64_t *)(frame + 0xa44) = 0;  /* 0x1015a6954 */
    goto *(0x80088981015a6968);  /* unresolved indirect jump */  /* 0x1015a6964 */
    _objc_end_catch(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)));  /* 0x1015a6968 */
    goto L_1015a8914;  /* 0x1015a696c */
L_1015a6970:;
    uint64_t t_6970 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xeacb0961 & ~ (*(uint64_t *)(frame + 0x70)), dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a, a4, a5);  /* 0x1015a6970 */
    uint64_t v11_69a8 = (*(uint32_t *)(0x80088981015a6968 + 0x954)) | (*(uint32_t *)(0x98ba0000 + 0x958)) | ~ 0x70bf0000 + 0x53290000 & 0x4d790000;  /* 0x1015a69a8 */
    uint64_t v10_69ac = (*(uint32_t *)(0x80088981015a6968 + 0x954)) | (*(uint32_t *)(0x98ba0000 + 0x958)) | ~ 0x70bf0000 + 0x53290000 | 0x4d790000;  /* 0x1015a69ac */
    *(uint64_t *)(frame + 0x1744) = ((v11_69a8 + v10_69ac) > 0x85d30000 ? 1 : 0);  /* 0x1015a69c4 */
    if (((v11_69a8 + v10_69ac) > 0x85d30000 ) goto L_1015a8774;  /* 0x1015a69d4 */
    goto L_1015a8710;  /* 0x1015a69d4 */
    *(uint64_t *)(frame + 0xc8) = a4;  /* 0x1015a69e0 */
    uint64_t v10_69e4 = (dispatch_table_10202ee28[((v11_69a8 + v10_69ac) > 0x85d30000 ? 1 : 0)]) subs (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a69e4 */
    *(uint64_t *)(frame + 0x834) = ((v11_69a8 + v10_69ac) == 0x85d30000 ? 1 : 0);  /* 0x1015a69ec */
    if (((v11_69a8 + v10_69ac) == 0x85d30000 ) goto L_1015a9964;  /* 0x1015a69fc */
    goto L_1015a69d8;  /* 0x1015a69fc */
    *(uint64_t *)(frame + 0x1ae4) = 0x1;  /* 0x1015a6a68 */
    goto L_1015a6a80;  /* dispatch[1] */  /* 0x1015a6a7c */
    *(uint64_t *)(frame + 0x1ad4) = 0;  /* 0x1015a6a84 */
    goto *(0x80088981015a6a98);  /* unresolved indirect jump */  /* 0x1015a6a94 */
    uint64_t v11_6a9c = ((*(uint64_t *)(*(uint64_t *)(frame + 0xa0))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6a9c */
    *(uint64_t *)(frame + 0x1ac4) = v11_6a9c;  /* 0x1015a6aa0 */
    goto *(dispatch_10202eae8[v11_6a9c]);  /* table 10202eae8, 64 entries; first: 0x1015a6ab4, 0x1015a6e3c, 0x1015a6e3c, 0x1015a6ad8, 0x1015a6b48, 0x1015a6b48 ... */  /* 0x1015a6ab0 */
    uint64_t v12_6ac0 = ((*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a6ac0 */
    *(uint64_t *)(frame + 0x1ab4) = v12_6ac0;  /* 0x1015a6ac4 */
    goto *(dispatch_10202eaf8[v12_6ac0]);  /* table 10202eaf8, 64 entries; first: 0x1015a6e3c, 0x1015a6ad8, 0x1015a6b48, 0x1015a6b48, 0x1015a6bf0, 0x1015a6b48 ... */  /* 0x1015a6ad4 */
    *(uint64_t *)(frame + 0x1aa4) = ((0x2d220000 & ~ (0x180685847 & ~ 0x316b0000)) != 0x517e0000 ? 1 : 0);  /* 0x1015a6b30 */
    if (((0x2d220000 & ~ (0x180685847 & ~ 0x316b0000)) != 0x517e0000 ) goto L_1015a6b48;  /* 0x1015a6b44 */
    goto L_1015a6b48;  /* 0x1015a6b44 */
    uint64_t v16_6b74 = (0xde41fd6f & ~ 0x9adda9e6) - (0x9adda9e6 & ~ 0xde41fd6f) + 0x13d40000 | ~ 0xa9010000 * (0xde41fd6f & ~ 0x9adda9e6) - (0x9adda9e6 & ~ 0xde41fd6f) + 0x13d40000 & ~ 0xa9010000;  /* 0x1015a6b74 */
    uint64_t v15_6b80 = (0xde41fd6f & ~ 0x9adda9e6) - (0x9adda9e6 & ~ 0xde41fd6f) + 0x13d40000 | 0xa9010000 madd (0xde41fd6f & ~ 0x9adda9e6) - (0x9adda9e6 & ~ 0xde41fd6f) + 0x13d40000 & 0xa9010000;  /* 0x1015a6b80 */
    /* 0x1015a6ba8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6bb0: fmov x15, d0 */
    uint64_t v17_6bb8 = (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) | (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10));  /* 0x1015a6bb8 */
    uint64_t v15_6bc0 = (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) | (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) | v17_6bb8 | (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) | (v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) | v17_6bb8;  /* 0x1015a6bc0 */
    /* 0x1015a6bc8: ccmp x8, x10, #0, ne */
    uint64_t v15_6bd0 = (v15_6bc0 != (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10)) ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10));  /* 0x1015a6bd0 */
    *(uint64_t *)(frame + 0x1a94) = ((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0);  /* 0x1015a6bdc */
    if (((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ) goto L_1015a6b48;  /* 0x1015a6bec */
    goto L_1015a6bf0;  /* 0x1015a6bec */
    *(uint64_t *)(frame + 0x1a84) = (0x10202fa78 != (*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) ? 0 : v15_6bd0);  /* 0x1015a6bf0 */
    goto *(dispatch_10202eb28[(0x10202fa78 != (*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) ? 0 : v15_6bd0)]);  /* table 10202eb28, 64 entries; first: 0x1015a6e3c, 0x1015a6c04, 0x1015ac7d8, 0x1015ac7d8, 0x1015a8ca8, 0x1015ac7d8 ... */  /* 0x1015a6c00 */
    *(uint64_t *)(frame + 0x1a74) = 0x0;  /* 0x1015a6c5c */
    goto L_1015ac7d8;  /* dispatch[0] */  /* 0x1015a6c70 */
    uint64_t v9_6c7c = (dispatch_table_10202eb38[0x0] + 0x4cde0000) + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10));  /* 0x1015a6c7c */
    *(uint64_t *)(frame + 0x1b74) = v9_6c7c;  /* 0x1015a6c80 */
    uint64_t v8_6c88 = (dispatch_table_10202eb38[0x0] + 0x4cde0000) + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10));  /* 0x1015a6c88 */
    goto *(dispatch_10202ea38[v8_6c88]);  /* table 10202ea38, 64 entries; first: 0x1015aa130, 0x1015a6c98, 0x1015a51b4, 0x1015aa130, 0x1015a9ffc, 0x1015aa010 ... */  /* 0x1015a6c94 */
    /* 0x1015a6ca8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6cb0: fmov x8, d0 */
    uint64_t v9_6cb8 = (dispatch_table_10202ea38[v8_6c88] | dispatch_table_10202ea38[v8_6c88]) >> (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0)));  /* 0x1015a6cb8 */
    uint64_t v8_6cc0 = (dispatch_table_10202ea38[v8_6c88] | dispatch_table_10202ea38[v8_6c88]) | v9_6cb8 | (dispatch_table_10202ea38[v8_6c88] | dispatch_table_10202ea38[v8_6c88]) | v9_6cb8;  /* 0x1015a6cc0 */
    *(uint64_t *)(frame + 0x1b64) = (v8_6cc0 == (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0))) ? 1 : 0);  /* 0x1015a6ccc */
    uint64_t v8_6cd4 = dispatch_table_10202ea48[(v8_6cc0 == (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0))) ? 1 : 0)];  /* 0x1015a6cd4 */
    goto *(v8_6cd4);  /* unresolved indirect jump */  /* 0x1015a6cdc */
    *(uint64_t *)(frame + 0x1b34) = (v8_6cd4 == (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0))) ? 1 : 0);  /* 0x1015a6ce8 */
    uint64_t v9_6cf0 = dispatch_table_10202ea78[(v8_6cd4 == (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0))) ? 1 : 0)];  /* 0x1015a6cf0 */
    goto *(v9_6cf0);  /* unresolved indirect jump */  /* 0x1015a6d00 */
    *(uint64_t *)(frame + 0x1b24) = ((0x2b5daada & ~ 0x7169703c) - (0x7169703c & ~ 0x2b5daada) madd 0x93950000 > 0x7b860000 ? 1 : 0);  /* 0x1015a6d64 */
    uint64_t v9_6d6c = dispatch_table_10202ea88[((0x2b5daada & ~ 0x7169703c) - (0x7169703c & ~ 0x2b5daada) madd 0x93950000 > 0x7b860000 ? 1 : 0)];  /* 0x1015a6d6c */
    goto *(v9_6d6c);  /* unresolved indirect jump */  /* 0x1015a6d74 */
    *(uint64_t *)(frame + 0x1b14) = 0x1;  /* 0x1015a6dcc */
    goto L_1015a6de0;  /* dispatch[1] */  /* 0x1015a6ddc */
    uint64_t v10_6de4 = ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(((v15_6b80 ^ 0x59480000) + (v15_6b80 & 0x59480000) > 0xafa00000 ? 1 : 0))) ? 1 : 0);  /* 0x1015a6de4 */
    *(uint64_t *)(frame + 0x1b04) = v10_6de4;  /* 0x1015a6de8 */
    goto *(dispatch_10202eaa8[v10_6de4]);  /* table 10202eaa8, 64 entries; first: 0x1015a6e3c, 0x1015a6dfc, 0x1015a6a00, 0x1015a6e3c, 0x1015a6a80, 0x1015a6a80 ... */  /* 0x1015a6df8 */
    /* 0x1015a6e04: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a6e0c: fmov x10, d0 */
    uint64_t v10_6e18 = (dispatch_table_10202eaa8[v10_6de4] | dispatch_table_10202eaa8[v10_6de4]) | (dispatch_table_10202eaa8[v10_6de4] | dispatch_table_10202eaa8[v10_6de4]) >> (*(uint32_t *)(a0 + 0x10));  /* 0x1015a6e18 */
    *(uint64_t *)(frame + 0x1af4) = ((v10_6e18 | v10_6e18) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a6e28 */
    if (((v10_6e18 | v10_6e18) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a6e3c;  /* 0x1015a6e38 */
    goto L_1015a6a00;  /* 0x1015a6e38 */
    goto L_1015aa130;  /* 0x1015a6e3c */
L_1015a6e40:;
    *(uint64_t *)(frame + 0x1464) = ((0xcd220000 & ~ 0x46ba8f30b340000) | (0x46ba8f30b340000 & ~ 0xcd220000) == 0x629a0000 ? 1 : 0);  /* 0x1015a6e84 */
    uint64_t v8_6e8c = dispatch_table_10202f068[((0xcd220000 & ~ 0x46ba8f30b340000) | (0x46ba8f30b340000 & ~ 0xcd220000) == 0x629a0000 ? 1 : 0)];  /* 0x1015a6e8c */
    goto *(v8_6e8c);  /* unresolved indirect jump */  /* 0x1015a6e94 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015a6ebc */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015a6ecc */
    /* 0x1015a6ed0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v8_6e8c) = *(uint32_t *)(a0 + 0x10);  /* 0x1015a6ed4 */
    *(uint64_t *)(v8_6e8c + 0x8) = *(uint32_t *)(a0 + 0x10);  /* 0x1015a6ed4 */
    *(uint64_t *)(frame + 0x1a44) = ((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a6ee0 */
    if (((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a72a8;  /* 0x1015a6ef0 */
    goto L_1015a6ef4;  /* 0x1015a6ef0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x88)) */  /* 0x1015a6f00 */
    /* 0x1015a6f10: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a34) = ((*(uint64_t *)(0x101930000 + 0xce8)) != (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a6f18 */
    if (((*(uint64_t *)(0x101930000 + 0xce8)) != (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a6f2c;  /* 0x1015a6f28 */
    goto L_1015a72a8;  /* 0x1015a6f28 */
    *(uint64_t *)(frame + 0x1a24) = 0x0;  /* 0x1015a6f94 */
    goto L_1015a6fa8;  /* dispatch[0] */  /* 0x1015a6fa4 */
    *(uint64_t *)(frame + 0x1a14) = ((0x7b5b2a0 / 0x74e5bdac) + 0xab180000 < 0x457b0000 ? 1 : 0);  /* 0x1015a6fe4 */
    if (((0x7b5b2a0 / 0x74e5bdac) + 0xab180000 < 0x457b0000 ) goto L_1015a6fa8;  /* 0x1015a6ff4 */
    goto L_1015a6ff8;  /* 0x1015a6ff4 */
    *(uint64_t *)(frame + 0x1a04) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a7064 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a72a8;  /* 0x1015a7078 */
    goto L_1015a707c;  /* 0x1015a7078 */
    *(uint64_t *)(frame + 0x19f4) = ((0xd32aefc1 / 0xad6838e) + 0xcb300000 | 0x180e0000 ^ 0x147f0000 < 0x4c070000 ? 1 : 0);  /* 0x1015a70bc */
    goto *(0xac5e0000);  /* unresolved indirect jump */  /* 0x1015a70d4 */
    *(uint64_t *)(frame + 0x19e4) = ((0xab60000 & ~ 0xffffffffd0dbb7ac - 0xffffffffdb91b7ac) & 0xa5be0000 < 0xe6d30000 ? 1 : 0);  /* 0x1015a7118 */
    goto *(0xe6d30000);  /* unresolved indirect jump */  /* 0x1015a7128 */
    *(uint64_t *)(frame + 0x19e4) = ((0xab60000 & ~ 0xffffffffd0dbb7ac - 0xffffffffdb91b7ac) & 0xa5be0000 < 0xe6d30000 ? 1 : 0);  /* 0x1015a716c */
    goto *(0xe6d30000);  /* unresolved indirect jump */  /* 0x1015a717c */
    *(uint64_t *)(frame + 0x19d4) = ((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a7188 */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a5c60;  /* 0x1015a7198 */
    goto L_1015a719c;  /* 0x1015a7198 */
    *(uint64_t *)(frame + 0x19c4) = ((0x583078bc00000000 | ~ 0x3ada0000) == 0x47ab0000 ? 1 : 0);  /* 0x1015a7204 */
    if (((0x583078bc00000000 | ~ 0x3ada0000) == 0x47ab0000 ) goto L_1015a7218;  /* 0x1015a7214 */
    goto L_1015a7218;  /* 0x1015a7214 */
    *(uint64_t *)(frame + 0x19b4) = ((0x2fbe0000 | ~ 0xb1f42e69ff400000 + 0xb1f42e6abf1e0000) + (*(uint32_t *)(a0 + 0x10)) < 0xf6d90000 ? 1 : 0);  /* 0x1015a726c */
    uint64_t v6_7274 = dispatch_table_10202ebf8[((0x2fbe0000 | ~ 0xb1f42e69ff400000 + 0xb1f42e6abf1e0000) + (*(uint32_t *)(a0 + 0x10)) < 0xf6d90000 ? 1 : 0)];  /* 0x1015a7274 */
    goto *(v6_7274);  /* unresolved indirect jump */  /* 0x1015a727c */
    *(uint64_t *)(frame + 0x19a4) = (v26_5a20 == (*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + *(uint32_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x1015a7290 */
    goto *(0xe6d30000);  /* unresolved indirect jump */  /* 0x1015a72a4 */
    *(uint64_t *)(frame + 0x1954) = 0x1;  /* 0x1015a7308 */
    *(uint64_t *)(frame + 0x1944) = 0x0;  /* 0x1015a7350 */
    goto L_1015a5710;  /* dispatch[0] */  /* 0x1015a7360 */
L_1015a7364:;
    /* 0x1015a738c: umull x9, w8, w9 */
    uint64_t v9_73a4 = 0x92ec0000 & (0x172f0000 >> (*(uint32_t *)(a0 + 0x10))) + (0x172f0000 >> (*(uint32_t *)(a0 + 0x10)) - 0xcf0f05d33c400000);  /* 0x1015a73a4 */
    uint64_t v8_73a8 = 0x92ec0000 | (0x172f0000 >> (*(uint32_t *)(a0 + 0x10))) + (0x172f0000 >> (*(uint32_t *)(a0 + 0x10)) - 0xcf0f05d33c400000);  /* 0x1015a73a8 */
    *(uint64_t *)(frame + 0x1414) = ((v9_73a4 + v8_73a8) < 0xca5c0000 ? 1 : 0);  /* 0x1015a73c8 */
    if (((v9_73a4 + v8_73a8) < 0xca5c0000 ) goto L_1015a73dc;  /* 0x1015a73d8 */
    goto L_1015a7a00;  /* 0x1015a73d8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x50)) */  /* 0x1015a73dc */
    *(uint64_t *)(frame + 0x1404) = 0;  /* 0x1015a73e0 */
    /* 0x1015a7414: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13f4) = ((0x6269cbcad0fa0000 >> (*(uint32_t *)(a0 + 0x10))) > 0xb0600000 ? 1 : 0);  /* 0x1015a742c */
    if (((0x6269cbcad0fa0000 >> (*(uint32_t *)(a0 + 0x10))) > 0xb0600000 ) goto L_1015a73e4;  /* 0x1015a743c */
    goto L_1015a7440;  /* 0x1015a743c */
    uint64_t t_7440 = (uint64_t)_getpid();  /* 0x1015a7440 */
    *(uint64_t *)(frame + 0x13e4) = (t_7440 > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015a744c */
    if ((t_7440 > (*(uint32_t *)(a0 + 0x10)) ) goto L_1015a7460;  /* 0x1015a745c */
    goto L_1015a7534;  /* 0x1015a745c */
    *(uint64_t *)(frame + 0x13d4) = 0x0;  /* 0x1015a74a8 */
    uint64_t v9_74dc = (0xca947749 & ~ 0x8c11cf8b - 0xca947749 + 0x4685b8c2) & ~ 0x74ea0000 * (0x74ea0000 & ~ (0xca947749 & ~ 0x8c11cf8b - 0xca947749 + 0x4685b8c2));  /* 0x1015a74dc */
    uint64_t v8_74e8 = (0xca947749 & ~ 0x8c11cf8b - 0xca947749 + 0x4685b8c2) | 0x74ea0000 madd (0xca947749 & ~ 0x8c11cf8b - 0xca947749 + 0x4685b8c2) & 0x74ea0000;  /* 0x1015a74e8 */
    /* 0x1015a7500: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13c4) = ((v8_74e8 ^ 0xc9ae0000) >> (*(uint32_t *)(a0 + 0x10)) != 0x4f700000 ? 1 : 0);  /* 0x1015a7518 */
    if (((v8_74e8 ^ 0xc9ae0000) >> (*(uint32_t *)(a0 + 0x10)) != 0x4f700000 ) goto L_1015a752c;  /* 0x1015a7528 */
    goto L_1015a74ac;  /* 0x1015a7528 */
    _kill(t_7440, *(uint32_t *)(a0 + 0x10), 0x2fbe0000);  /* 0x1015a7530 */
    *(uint64_t *)(frame + 0x13b4) = ((0x1d22da21 / 0xce0feca3) & 0x37c40000 + 0x8edd0000 ^ 0x70b80000 < 0x263d0000 ? 1 : 0);  /* 0x1015a757c */
    if (((0x1d22da21 / 0xce0feca3) & 0x37c40000 + 0x8edd0000 ^ 0x70b80000 < 0x263d0000 ) goto L_1015a78d0;  /* 0x1015a758c */
    goto L_1015a7590;  /* 0x1015a758c */
L_1015a7590:;
    /* 0x1015a75c4: umull x8, w8, w9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015a75ec */
    *(uint64_t *)(frame + 0x13a4) = ((0x69910000 >> (*(uint32_t *)(a0 + 0x10))) == 0x653f0000 ? 1 : 0);  /* 0x1015a75f0 */
    if (((0x69910000 >> (*(uint32_t *)(a0 + 0x10))) == 0x653f0000 ) goto L_1015a78d0;  /* 0x1015a7600 */
    goto L_1015a7604;  /* 0x1015a7600 */
    *(uint64_t *)(frame + 0x1384) = ((0xff0a8f2e | ~ 0xdd5d44d3 + 0x13b7c44d3) ^ 0x95f0000 + 0x1c9a0000 < 0x4f050000 ? 1 : 0);  /* 0x1015a7650 */
    /* 0x1015a7670: eon w9, w24, w9 */
    uint64_t v9_7680 = (0x41a8284d | ~ 0x510c8338) & ~ (0x41a8284d | ~ 0x510c8338) & ~ (*(uint32_t *)(a0 + 0x10)) * (*(uint32_t *)(a0 + 0x10)) & ~ (0x41a8284d | ~ 0x510c8338) & ~ (0x41a8284d | ~ 0x510c8338);  /* 0x1015a7680 */
    uint64_t v8_768c = (0x41a8284d | ~ 0x510c8338) & ~ (0x41a8284d | ~ 0x510c8338) | (*(uint32_t *)(a0 + 0x10)) madd (0x41a8284d | ~ 0x510c8338) & ~ (0x41a8284d | ~ 0x510c8338) & (*(uint32_t *)(a0 + 0x10));  /* 0x1015a768c */
    *(uint64_t *)(frame + 0x1374) = ((v8_768c | v26_5a20) & ~ (v8_768c ^ v26_5a20) < 0x97b80000 ? 1 : 0);  /* 0x1015a76ac */
    if (((v8_768c | v26_5a20) & ~ (v8_768c ^ v26_5a20) < 0x97b80000 ) goto L_1015a76c0;  /* 0x1015a76bc */
    goto L_1015a7654;  /* 0x1015a76bc */
    _nanosleep(*(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0x60), 0x2fbe0000);  /* 0x1015a76c8 */
    uint64_t v9_7714 = (0xc4dd0000 & ~ 0x392be58b) | (0x392be58b & ~ 0xc4dd0000) ^ (0xc4dd0000 & ~ 0x8690000) | (0x8690000 & ~ 0xc4dd0000) ^ 0xb7dd0000;  /* 0x1015a7714 */
    uint64_t v8_7718 = (0xc4dd0000 & ~ 0x392be58b) | (0x392be58b & ~ 0xc4dd0000) ^ (0xc4dd0000 & ~ 0x8690000) | (0x8690000 & ~ 0xc4dd0000) & ~ 0xb7dd0000;  /* 0x1015a7718 */
    *(uint64_t *)(frame + 0x1364) = ((v8_7718 << (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - v9_7714 + 0xfbed0000 < 0x158c0000 ? 1 : 0);  /* 0x1015a7740 */
    uint64_t v8_7748 = dispatch_table_10202f148[((v8_7718 << (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - v9_7714 + 0xfbed0000 < 0x158c0000 ? 1 : 0)];  /* 0x1015a7748 */
    goto *(v8_7748);  /* unresolved indirect jump */  /* 0x1015a7750 */
L_1015a7754:;
    *(uint64_t *)(frame + 0x1354) = 0x0;  /* 0x1015a77ac */
    goto L_1015a77c0;  /* dispatch[0] */  /* 0x1015a77bc */
    *(uint64_t *)(frame + 0x1344) = (0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a77c8 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ) goto L_1015a77dc;  /* 0x1015a77d8 */
    goto L_1015a78e8;  /* 0x1015a77d8 */
    ___error(0, *(uint64_t *)(frame + 0x60), 0x2fbe0000);  /* 0x1015a77dc */
    /* 0x1015a77fc: umull x8, w8, w9 */
    uint64_t v8_7814 = (0x87352b5f / 0x3f361309) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) & ~ 0xff180000 << (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015a7814 */
    /* 0x1015a7824: umull x8, w8, w9 */
    uint64_t v8_7828 = (v8_7814 - (0x87352b5f / 0x3f361309) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ^ 0xff180000) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015a7828 */
    *(uint64_t *)(frame + 0x1334) = (v8_7828 == 0xea270000 ? 1 : 0);  /* 0x1015a783c */
    if ((v8_7828 == 0xea270000 ) goto L_1015a7850;  /* 0x1015a784c */
    goto L_1015a7850;  /* 0x1015a784c */
    uint64_t v8_7884 = (*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + *(uint32_t *)(a0 + 0x10)) + 0x12080000) - (*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + *(uint32_t *)(a0 + 0x10))) & 0x12080000;  /* 0x1015a7884 */
    *(uint64_t *)(frame + 0x1324) = (v8_7884 > 0xaedf0000 ? 1 : 0);  /* 0x1015a789c */
    if ((v8_7884 > 0xaedf0000 ) goto L_1015a7850;  /* 0x1015a78ac */
    goto L_1015a78b0;  /* 0x1015a78ac */
    *(uint64_t *)(frame + 0x1314) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a78b8 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ) goto L_1015a7604;  /* 0x1015a78c8 */
    goto L_1015a78e8;  /* 0x1015a78c8 */
    goto L_1015a7754;  /* 0x1015a78cc */
L_1015a78d0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a78e0 */
    goto L_1015a7590;  /* 0x1015a78e4 */
L_1015a78e8:;
    *(uint64_t *)(frame + 0x1304) = ((0x533cc45e | ~ 0xcfdbf603) + 0xde030000 | 0x3a800000 != 0x99650000 ? 1 : 0);  /* 0x1015a792c */
    uint64_t v8_796c = (0xddd23f1a & ~ 0x8d3572a0) | ~ (0xddd23f1a | ~ 0x8d3572a0) & 0x91e50000 + 0xf6370000 & ~ 0 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a796c */
    uint64_t v8_7980 = ((v8_796c - (0xddd23f1a & ~ 0x8d3572a0) | ~ (0xddd23f1a | ~ 0x8d3572a0) & 0x91e50000 + 0xf6370000 ^ 0) > 0x67230000 ? 1 : 0);  /* 0x1015a7980 */
    *(uint64_t *)(frame + 0x12f4) = v8_7980;  /* 0x1015a7984 */
    goto *(dispatch_10202f1b8[v8_7980]);  /* table 10202f1b8, 64 entries; first: 0x1015a7930, 0x1015a7998, 0x1015a7a9c, 0x1015a7a9c, 0x1015a7a9c, 0x1015a7ae4 ... */  /* 0x1015a7994 */
    /* 0x1015a79c0: umull x8, w8, w9 */
    uint64_t v8_79d4 = (0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + (0xbaa20000 | ~ (0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))));  /* 0x1015a79d4 */
    *(uint64_t *)(frame + 0x1424) = ((v8_79d4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) > 0x464b0000 ? 1 : 0);  /* 0x1015a79ec */
    uint64_t v8_79f4 = dispatch_table_10202f098[((v8_79d4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) > 0x464b0000 ? 1 : 0)];  /* 0x1015a79f4 */
    goto *(v8_79f4);  /* unresolved indirect jump */  /* 0x1015a79fc */
    goto L_1015a7364;  /* 0x1015a7a08 */
L_1015a7a0c:;
L_1015a7a10:;
    /* 0x1015a7a54: umull x9, w9, w10 */
    uint64_t v9_7a74 = ((0x24d10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) | 0x5e710000 < 0xb5280000 ? 1 : 0);  /* 0x1015a7a74 */
    *(uint64_t *)(frame + 0x12a4) = v9_7a74;  /* 0x1015a7a78 */
    *(uint64_t *)(frame + 0x1294) = 0x0;  /* 0x1015a7ad0 */
    goto L_1015a7a9c;  /* dispatch[0] */  /* 0x1015a7ae0 */
    *(uint64_t *)(frame + 0x1284) = a0;  /* 0x1015a7ae8 */
    goto *(dispatch_10202f1e8[a0]);  /* table 10202f1e8, 64 entries; first: 0x1015a8914, 0x1015a7afc, 0x1015a3e4c, 0x1015a3e0c, 0x1015a3f00, 0x1015a3e4c ... */  /* 0x1015a7af8 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x60), 0x2fbe0000);  /* 0x1015a7afc */
    goto L_1015a8914;  /* 0x1015a7b00 */
L_1015a7b04:;
    uint64_t t_7b04 = sub_1001850e0(0, *(uint64_t *)(frame + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a7b04 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(frame + 0x60), 0x2fbe0000);  /* 0x1015a7b10 */
    /* 0x1015a7b50: umull x8, w8, w9 */
    uint64_t v8_7b54 = (0xed7c2fe5 & ~ 0) - (0 & ~ 0xed7c2fe5) | 0xeb560000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7b54 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(frame + 0x60), 0x2fbe0000);  /* 0x1015a7b70 */
    *(uint64_t *)(frame + 0x7d4) = (v8_7b54 != 0x73ce0000 ? 1 : 0);  /* 0x1015a7b74 */
    if ((v8_7b54 != 0x73ce0000 ) goto L_1015a6e3c;  /* 0x1015a7b84 */
    goto L_1015a7b08;  /* 0x1015a7b84 */
    uint64_t t_7b88 = sub_1001badf4(0, *(uint64_t *)(frame + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a7b88 */
    uint64_t t_7b94 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(frame + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a7b94 */
    /* 0x1015a7bd0: umull x8, w8, w9 */
    uint64_t v8_7bd4 = (0x74e2a8c7 | ~ 0) & ~ (0x74e2a8c7 & ~ 0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7bd4 */
    uint64_t t_7be8 = sub_1001badf4(t_7b94, *(uint64_t *)(frame + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a7be8 */
    uint64_t t_7bf4 = sub_1015e1314(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x102013000, *(uint64_t *)(frame + 0x60), 0x2fbe0000, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a7bf4 */
    *(uint64_t *)(frame + 0xc34) = (v8_7bd4 < 0x8b8a0000 ? 1 : 0);  /* 0x1015a7bf8 */
    if ((v8_7bd4 < 0x8b8a0000 ) goto L_1015a7c0c;  /* 0x1015a7c08 */
    goto L_1015a7b88;  /* 0x1015a7c08 */
    *(uint64_t *)(frame + 0xc24) = (t_7bf4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7c14 */
    uint64_t v8_7c1c = dispatch_table_10202f748[(t_7bf4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a7c1c */
    goto *(v8_7c1c);  /* unresolved indirect jump */  /* 0x1015a7c24 */
    *(uint64_t *)(frame + 0xa34) = ((0x30082ec1 & ~ 0xc83c0000) + 0x34a30000 < 0xe5340000 ? 1 : 0);  /* 0x1015a7c9c */
    if (((0x30082ec1 & ~ 0xc83c0000) + 0x34a30000 < 0xe5340000 ) goto L_1015a7cf0;  /* 0x1015a7cac */
    goto L_1015a7cb0;  /* 0x1015a7cac */
    /* 0x1015a7cb8: svc #0x80 */
    /* 0x1015a7cc0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) goto L_1015a7cdc;  /* 0x1015a7cc8 */
L_1015a7ccc:;
    /* 0x1015a7cd8: svc #0x80 */
L_1015a7cdc:;
    *(uint64_t *)(0x1020139f0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a7cec */
    /* 0x1015a7d18: umull x8, w8, w9 */
    uint64_t v26_7d38 = ((0x12acae57b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) * 0x98280000 > 0x81560000 ? 1 : 0);  /* 0x1015a7d38 */
    /* 0x1015a7d44: svc #0x80 */
    /* 0x1015a7d4c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) goto L_1015a7d68;  /* 0x1015a7d54 */
L_1015a7d58:;
    /* 0x1015a7d64: svc #0x80 */
L_1015a7d68:;
    *(uint64_t *)(0x1020139f0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a7d78 */
    *(uint64_t *)(frame + 0xa24) = v26_7d38;  /* 0x1015a7d7c */
    goto *(dispatch_10202f8e8[v26_7d38]);  /* table 10202f8e8, 64 entries; first: 0x1015a7d90, 0x1015a7cf0, 0x1015a7df4, 0x1015a7fc4, 0x1015a7e78, 0x1015a7fc4 ... */  /* 0x1015a7d8c */
    uint64_t v8_7dbc = (0x3e1069cf & ~ 0x13882ce9) | (0x13882ce9 & ~ 0x3e1069cf) + 0xa6680000 & 0xbe530000 | ~ (0x3e1069cf & ~ 0x13882ce9) | (0x13882ce9 & ~ 0x3e1069cf) + 0xa6680000 | ~ 0xbe530000;  /* 0x1015a7dbc */
    *(uint64_t *)(frame + 0xa04) = ((v8_7dbc * 0xa2970000) < 0xa9e40000 ? 1 : 0);  /* 0x1015a7ddc */
    if (((v8_7dbc * 0xa2970000) < 0xa9e40000 ) goto L_1015a7fc4;  /* 0x1015a7df0 */
    goto L_1015a7df4;  /* 0x1015a7df0 */
L_1015a7df4:;
    /* 0x1015a7e1c: umull x9, w8, w9 */
    uint64_t v8_7e24 = (0xd3c3d9e0 / 0xc7f7c91) + 0x5b910000 - 0xcf5f0000 - 0x5b910000 - (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015a7e24 */
    uint64_t v9_7e2c = (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + v8_7e24 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7e2c */
    uint64_t v10_7e30 = 0x58f30000 & ~ (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + v8_7e24;  /* 0x1015a7e30 */
    uint64_t v10_7e3c = 0x58f30000 & (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + v8_7e24;  /* 0x1015a7e3c */
    uint64_t v8_7e40 = 0x58f30000 | (0x64f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + v8_7e24;  /* 0x1015a7e40 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) */  /* 0x1015a7e5c */
    _getpid();  /* 0x1015a7e60 */
    *(uint64_t *)(frame + 0x9f4) = ((v8_7e40 madd v10_7e3c) > 0xa5d90000 ? 1 : 0);  /* 0x1015a7e64 */
    if (((v8_7e40 madd v10_7e3c) > 0xa5d90000 ) goto L_1015a7fc4;  /* 0x1015a7e74 */
    goto L_1015a7e78;  /* 0x1015a7e74 */
    *(uint64_t *)(frame + 0x9e4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7e80 */
    uint64_t v8_7e88 = dispatch_table_10202f918[(0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015a7e88 */
    goto *(v8_7e88);  /* unresolved indirect jump */  /* 0x1015a7e90 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7e98 */
    *(uint64_t *)(((v8_7e40 madd v10_7e3c) > 0xa5d90000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a7eac */
    uint64_t t_7eb8 = (uint64_t)_nanosleep(((v8_7e40 madd v10_7e3c) > 0xa5d90000 ? 1 : 0), ((v8_7e40 madd v10_7e3c) > 0xa5d90000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7eb8 */
    uint64_t v8_7ec0 = (t_7eb8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7ec0 */
    *(uint64_t *)(frame + 0x9b4) = v8_7ec0;  /* 0x1015a7ec4 */
    goto *(dispatch_10202f928[v8_7ec0]);  /* table 10202f928, 64 entries; first: 0x1015a7efc, 0x1015a7ed8, 0x1015a7efc, 0x1015a7eb0, 0x1015a7f54, 0x1015a7f54 ... */  /* 0x1015a7ed4 */
    uint64_t t_7ed8 = (uint64_t)___error(t_7eb8, ((v8_7e40 madd v10_7e3c) > 0xa5d90000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7ed8 */
    uint64_t v8_7ee4 = ((*(uint32_t *)(t_7ed8)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a7ee4 */
    *(uint64_t *)(frame + 0x9a4) = v8_7ee4;  /* 0x1015a7ee8 */
    goto *(dispatch_10202f938[v8_7ee4]);  /* table 10202f938, 64 entries; first: 0x1015a7efc, 0x1015a7eb0, 0x1015a7f54, 0x1015a7f54, 0x1015a7f54, 0x1015a7d90 ... */  /* 0x1015a7ef8 */
    /* 0x1015a7f38: umull x8, w8, w9 */
    uint64_t v8_7f3c = 0x127f7ebf3 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f3c */
    *(uint64_t *)(frame + 0x994) = (v8_7f3c > 0xba900000 ? 1 : 0);  /* 0x1015a7f50 */
    /* 0x1015a7f88: umull x8, w8, w9 */
    uint64_t v8_7f8c = (0xcc002c94 | ~ (0xdc453c95 | ~ 0xeca06cd4)) ^ 0x17050000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f8c */
    uint64_t v8_7f98 = (v8_7f8c & ~ 0x38c50000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a7f98 */
    *(uint64_t *)(frame + 0x984) = ((v8_7f98 - (v8_7f8c ^ 0x38c50000)) != 0xe2970000 ? 1 : 0);  /* 0x1015a7fb0 */
    if (((v8_7f98 - (v8_7f8c ^ 0x38c50000)) != 0xe2970000 ) goto L_1015a7d90;  /* 0x1015a7fc0 */
    goto L_1015a7f54;  /* 0x1015a7fc0 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) */  /* 0x1015a7fc8 */
    _getpid();  /* 0x1015a7fcc */
    goto L_1015a7df4;  /* 0x1015a7fd0 */
L_1015a7fd4:;
    /* 0x1015a8030: umull x8, w8, w9 */
    uint64_t v8_8034 = 0x35c987978b780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8034 */
    *(uint64_t *)(frame + 0xc14) = (v8_8034 == 0x6ad40000 ? 1 : 0);  /* 0x1015a8048 */
    if ((v8_8034 == 0x6ad40000 ) goto L_1015a805c;  /* 0x1015a8058 */
    goto L_1015a80a0;  /* 0x1015a8058 */
    uint64_t t_8064 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8064 */
    uint64_t t_8074 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8074 */
    uint64_t t_807c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8074);  /* 0x1015a807c */
    uint64_t v2_8088 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8088 */
    uint64_t t_8094 = (uint64_t)_dispatch_after(t_8064, t_807c, v2_8088);  /* 0x1015a8094 */
    _objc_release(t_807c);  /* 0x1015a809c */
    /* 0x1015a80d4: umull x8, w8, w9 */
    uint64_t v8_80d8 = 0xb6eb3fda1d80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a80d8 */
    uint64_t t_8100 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, v2_8088);  /* 0x1015a8100 */
    uint64_t t_8110 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_8088);  /* 0x1015a8110 */
    uint64_t t_8118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8110);  /* 0x1015a8118 */
    uint64_t v2_8124 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8124 */
    uint64_t t_8130 = (uint64_t)_dispatch_after(t_8100, t_8118, v2_8124);  /* 0x1015a8130 */
    _objc_release(t_8118);  /* 0x1015a8138 */
    *(uint64_t *)(frame + 0xc04) = ((v8_80d8 - 0x6e650000) + 0x15d140000 != 0x19ee0000 ? 1 : 0);  /* 0x1015a813c */
    if (((v8_80d8 - 0x6e650000) + 0x15d140000 != 0x19ee0000 ) goto L_1015a8150;  /* 0x1015a814c */
    goto L_1015a80a0;  /* 0x1015a814c */
    uint64_t v0_8154 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8154 */
    uint64_t t_815c = sub_100af9a94(v0_8154, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_8124, 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a815c */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1015a8160 */
    goto L_1015a8174;  /* 0x1015a8164 */
L_1015a8168:;
    _objc_begin_catch(t_815c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_8124);  /* 0x1015a8168 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a8170 */
L_1015a8174:;
    /* 0x1015a818c: svc #0x80 */
    /* 0x1015a8194: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015a81b0;  /* 0x1015a819c */
L_1015a81a0:;
    /* 0x1015a81ac: svc #0x80 */
L_1015a81b0:;
    uint64_t v16_81b4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a81b4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = v16_81b4;  /* 0x1015a81c0 */
    goto L_1015a62ec;  /* 0x1015a81ec */
L_1015a81f0:;
    uint64_t v0_81f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a81f4 */
    uint64_t t_81fc = sub_100af9a94(v0_81f4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x180e0000, 0xab60000, *(uint64_t *)(*(uint64_t *)(frame + 0x90)));  /* 0x1015a81fc */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1015a8200 */
    goto L_1015a8214;  /* 0x1015a8204 */
L_1015a8208:;
    _objc_begin_catch(t_81fc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8208 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a8210 */
L_1015a8214:;
    uint64_t v8_8294 = (0x13e94efe7ffa3e95 & ~ (0x13e94efe05c23e95 & ~ 0x7b3a0000)) + 0xdd310000 & ~ 0x53c30000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8294 */
    *(uint64_t *)(frame + 0x17c4) = ((v8_8294 - (0x13e94efe7ffa3e95 & ~ (0x13e94efe05c23e95 & ~ 0x7b3a0000)) + 0xdd310000 ^ 0x53c30000) < 0xfd00000 ? 1 : 0);  /* 0x1015a82ac */
    uint64_t v8_82b4 = dispatch_table_10202edb8[((v8_8294 - (0x13e94efe7ffa3e95 & ~ (0x13e94efe05c23e95 & ~ 0x7b3a0000)) + 0xdd310000 ^ 0x53c30000) < 0xfd00000 ? 1 : 0)];  /* 0x1015a82b4 */
    goto *(v8_82b4);  /* unresolved indirect jump */  /* 0x1015a82c0 */
    /* 0x1015a82cc: svc #0x80 */
    /* 0x1015a82d4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015a82f0;  /* 0x1015a82dc */
L_1015a82e0:;
    /* 0x1015a82ec: svc #0x80 */
L_1015a82f0:;
    uint64_t v16_82f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a82f4 */
    *(uint64_t *)(0xb1c10000) = v16_82f4;  /* 0x1015a82fc */
    uint64_t v8_833c = (0xfce94d50f786280 & ~ 0xfce94d50f306280) & ~ 0x52340000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a833c */
    /* 0x1015a834c: umull x8, w8, w9 */
    uint64_t v8_8350 = (v8_833c - (0xfce94d50f786280 & ~ 0xfce94d50f306280) ^ 0x52340000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8350 */
    /* 0x1015a836c: svc #0x80 */
    /* 0x1015a8374: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015a8390;  /* 0x1015a837c */
L_1015a8380:;
    /* 0x1015a838c: svc #0x80 */
L_1015a8390:;
    uint64_t v16_8394 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a8394 */
    *(uint64_t *)(0xb1c10000) = v16_8394;  /* 0x1015a839c */
    *(uint64_t *)(frame + 0x17b4) = (v8_8350 > 0xe030000 ? 1 : 0);  /* 0x1015a83a0 */
    if ((v8_8350 > 0xe030000 ) goto L_1015a8300;  /* 0x1015a83b0 */
    goto L_1015a83b4;  /* 0x1015a83b0 */
    *(uint64_t *)(frame + 0x1794) = 0x0;  /* 0x1015a841c */
    goto L_1015a9650;  /* dispatch[0] */  /* 0x1015a842c */
    *(uint64_t *)(frame + 0x1104) = 0x0;  /* 0x1015a8480 */
    goto L_1015a8498;  /* dispatch[0] */  /* 0x1015a8494 */
    uint64_t v8_84b4 = (0x9fbddf25 & ~ 0xe5f80000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a84b4 */
    *(uint64_t *)(frame + 0x10f4) = ((v8_84b4 - 0x7a45df25) & 0xaf3f0000 ^ 0x5e470000 < 0x2f460000 ? 1 : 0);  /* 0x1015a84e8 */
    if (((v8_84b4 - 0x7a45df25) & 0xaf3f0000 ^ 0x5e470000 < 0x2f460000 ) goto L_1015a8498;  /* 0x1015a84f8 */
    goto L_1015a84fc;  /* 0x1015a84f8 */
    uint64_t v14_8504 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x80))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8504 */
    *(uint64_t *)(frame + 0x10e4) = v14_8504;  /* 0x1015a8558 */
    goto *(dispatch_10202f348[v14_8504]);  /* table 10202f348, 64 entries; first: 0x1015a8570, 0x1015a5acc, 0x1015a858c, 0x1015a5f90, 0x1015a85ec, 0x1015a85ec ... */  /* 0x1015a856c */
    uint64_t v14_8574 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8574 */
    *(uint64_t *)(frame + 0x10d4) = v14_8574;  /* 0x1015a8578 */
    goto *(dispatch_10202f358[v14_8574]);  /* table 10202f358, 64 entries; first: 0x1015a858c, 0x1015a5f90, 0x1015a85ec, 0x1015a85ec, 0x1015a85ec, 0x1015a8670 ... */  /* 0x1015a8588 */
    uint64_t v14_85bc = (0x16e8487b / 0x98dd7eae) * 0xfcc00000 | 0xaccc0000 & ~ (0x16e8487b / 0x98dd7eae) * 0xfcc00000 & 0xaccc0000 & ~ 0xeb140000;  /* 0x1015a85bc */
    uint64_t v14_85c0 = v14_85bc << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a85c0 */
    uint64_t v14_85c4 = v14_85c0 - (0x16e8487b / 0x98dd7eae) * 0xfcc00000 | 0xaccc0000 & ~ (0x16e8487b / 0x98dd7eae) * 0xfcc00000 & 0xaccc0000 ^ 0xeb140000;  /* 0x1015a85c4 */
    *(uint64_t *)(frame + 0x10c4) = (v14_85c4 > 0xbdd70000 ? 1 : 0);  /* 0x1015a85d8 */
    if ((v14_85c4 > 0xbdd70000 ) goto L_1015a85ec;  /* 0x1015a85e8 */
    goto L_1015a85ec;  /* 0x1015a85e8 */
    uint64_t v14_8614 = (0x576af687 & ~ 0xf5c8d96 - 0x576af687 + 0x58367b11) & 0x313d0000 + (0x576af687 & ~ 0xf5c8d96 - 0x576af687 + 0x58367b11) | 0x313d0000;  /* 0x1015a8614 */
    uint64_t v17_864c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a864c */
    uint64_t v6_8650 = *(uint8_t *)(v17_864c + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8650 */
    *(uint64_t *)(frame + 0x10b4) = ((v14_8614 | 0x73aa0000) madd (v14_8614 & 0x73aa0000) | ~ 0x24c0000 != 0xb6f10000 ? 1 : 0);  /* 0x1015a865c */
    if (((v14_8614 | 0x73aa0000) madd (v14_8614 & 0x73aa0000) | ~ 0x24c0000 != 0xb6f10000 ) goto L_1015a8670;  /* 0x1015a866c */
    goto L_1015a85ec;  /* 0x1015a866c */
    uint64_t v15_8674 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8674 */
    *(uint64_t *)(frame + 0x10a4) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0);  /* 0x1015a8680 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ) goto L_1015a8570;  /* 0x1015a8694 */
    goto L_1015a5eac;  /* 0x1015a8694 */
    *(uint64_t *)(frame + 0x1604) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a86a0 */
    /* 0x1015a86d4: umull x14, w14, w10 */
    uint64_t v14_86d8 = (0xe0f41bd2 / 0x81467526) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a86d8 */
    /* 0x1015a86e0: umull x14, w14, w12 */
    uint64_t v14_86e4 = (v14_86d8 | 0x6ab00000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a86e4 */
    *(uint64_t *)(frame + 0x15f4) = (v14_86e4 == 0xae440000 ? 1 : 0);  /* 0x1015a86f0 */
    if ((v14_86e4 == 0xae440000 ) goto L_1015a86c8;  /* 0x1015a8700 */
    goto L_1015a8704;  /* 0x1015a8700 */
    _objc_end_catch(0xaccc0000, 0x73aa0000, 0x313d0000);  /* 0x1015a8704 */
    goto L_1015a8914;  /* 0x1015a8708 */
L_1015a870c:;
    uint64_t t_870c = sub_1001850e0(0, 0x73aa0000, 0x313d0000, 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a870c */
    uint64_t v10_875c = ((0x34ff3f7f | ~ 0x70bf0000) + 0x53290000 & 0x4d790000 + (0x34ff3f7f | ~ 0x70bf0000) + 0x53290000 | 0x4d790000 > 0x85d30000 ? 1 : 0);  /* 0x1015a875c */
    *(uint64_t *)(frame + 0x1744) = v10_875c;  /* 0x1015a8760 */
    goto *(dispatch_10202ee28[v10_875c]);  /* table 10202ee28, 64 entries; first: 0x1015a8710, 0x1015a8774, 0x1015a8798, 0x1015a8790, 0x1015aa498, 0x1015aa490 ... */  /* 0x1015a8770 */
    uint64_t v8_8778 = (t_870c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8778 */
    *(uint64_t *)(frame + 0x1734) = v8_8778;  /* 0x1015a877c */
    goto *(dispatch_10202ee38[v8_8778]);  /* table 10202ee38, 64 entries; first: 0x1015a8798, 0x1015a8790, 0x1015aa498, 0x1015aa490, 0x1015aa490, 0x1015a9e0c ... */  /* 0x1015a878c */
    _kill(t_870c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8794 */
    uint64_t v8_87e4 = (0xcbf2de97 & ~ 0x897363cc) | (0x897363cc & ~ 0xcbf2de97) & ~ 0x7fc80000 + 0x42cd0000 | 0x48190000 & ~ (0xcbf2de97 & ~ 0x897363cc) | (0x897363cc & ~ 0xcbf2de97) & ~ 0x7fc80000 + 0x42cd0000 ^ 0x48190000;  /* 0x1015a87e4 */
    *(uint64_t *)(frame + 0x1724) = (v8_87e4 > 0x49ef0000 ? 1 : 0);  /* 0x1015a87f8 */
    uint64_t v10_8808 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015a8808 */
    if ((v8_87e4 > 0x49ef0000 ) goto L_1015aa490;  /* 0x1015a8824 */
    goto L_1015aa498;  /* 0x1015a8824 */
L_1015a8828:;
    /* 0x1015a8874: umull x11, w10, w11 */
    uint64_t v11_8878 = 0x11d50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8878 */
    /* 0x1015a888c: bfxil w11, w10, #0x1e, #2 */
    *(uint64_t *)(frame + 0x1634) = 0x1;  /* 0x1015a88a0 */
    /* 0x1015a88d4: eon w14, w14, w8 */
    *(uint64_t *)(frame + 0x1624) = ((0xeeff7fef | ~ 0x8c6a0000) & ~ (0xeeff7fef | ~ 0x8c6a0000) & 0x57800000 < 0x9ecd0000 ? 1 : 0);  /* 0x1015a88e8 */
    uint64_t v14_88f0 = dispatch_table_10202eef8[((0xeeff7fef | ~ 0x8c6a0000) & ~ (0xeeff7fef | ~ 0x8c6a0000) & 0x57800000 < 0x9ecd0000 ? 1 : 0)];  /* 0x1015a88f0 */
    goto *(v14_88f0);  /* unresolved indirect jump */  /* 0x1015a88f8 */
    *(uint64_t *)(frame + 0x1614) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a8900 */
    uint64_t v8_8908 = dispatch_table_10202ef08[*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)];  /* 0x1015a8908 */
    goto *(v8_8908);  /* unresolved indirect jump */  /* 0x1015a8910 */
L_1015a8914:;
    uint64_t t_8918 = (uint64_t)__Unwind_Resume(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8918 */
    uint64_t v8_8920 = (t_8918 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8920 */
    *(uint64_t *)(frame + 0xfd4) = v8_8920;  /* 0x1015a8924 */
    goto *(dispatch_10202f448[v8_8920]);  /* table 10202f448, 64 entries; first: 0x1015a8938, 0x1015a5258, 0x1015ac4f8, 0x1015ac4b4, 0x1015ac4b4, 0x1015aa408 ... */  /* 0x1015a8934 */
    *(uint64_t *)(frame + 0xfc4) = 0x0;  /* 0x1015a89a4 */
    goto L_1015ac4f8;  /* dispatch[0] */  /* 0x1015a89b4 */
    *(uint64_t *)(frame + 0xdf4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a89bc */
    uint64_t v8_89c4 = dispatch_table_10202f5c8[*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)];  /* 0x1015a89c4 */
    goto *(v8_89c4);  /* unresolved indirect jump */  /* 0x1015a89cc */
    uint64_t v10_8a24 = (0x14bd878c / 0xe8589d9b) | 0xf1640000 madd (0x14bd878c / 0xe8589d9b) & 0xf1640000 | 0xaad30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a24 */
    /* 0x1015a8a30: umull x10, w10, w11 */
    uint64_t v10_8a34 = v10_8a24 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a34 */
    *(uint64_t *)(frame + 0xde4) = (v10_8a34 == 0x94920000 ? 1 : 0);  /* 0x1015a8a48 */
    uint64_t v14_8a70 = 0x902cb9ae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a70 */
    /* 0x1015a8a74: umull x14, w14, w12 */
    uint64_t v14_8a78 = v14_8a70 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8a78 */
    *(uint64_t *)(frame + 0xdd4) = ((v14_8a78 + 0xabb20000) - (v14_8a78 & 0xabb20000) | ~ 0xb8d00000 > 0x8efe0000 ? 1 : 0);  /* 0x1015a8a98 */
    if (((v14_8a78 + 0xabb20000) - (v14_8a78 & 0xabb20000) | ~ 0xb8d00000 > 0x8efe0000 ) goto L_1015a8a64;  /* 0x1015a8aa8 */
    goto L_1015a8aac;  /* 0x1015a8aa8 */
    _objc_end_catch(t_8918, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8aac */
    goto L_1015a8914;  /* 0x1015a8ab0 */
L_1015a8ab4:;
    uint64_t t_8ab4 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000, 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a8ab4 */
    uint64_t v8_8abc = (0xabb20000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8abc */
    *(uint64_t *)(frame + 0xc34) = v8_8abc;  /* 0x1015a8ac0 */
    goto *(dispatch_10202e988[v8_8abc]);  /* table 10202e988, 64 entries; first: 0x1015ac49c, 0x1015a3c34, 0x1015ab470, 0x1015aa504, 0x1015ac49c, 0x1015aa504 ... */  /* 0x1015a8ad0 */
    uint64_t t_8ae4 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, 0x313d0000);  /* 0x1015a8ae4 */
    uint64_t t_8af4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x313d0000);  /* 0x1015a8af4 */
    uint64_t t_8afc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8af4);  /* 0x1015a8afc */
    uint64_t v2_8b08 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015a8b08 */
    uint64_t t_8b14 = (uint64_t)_dispatch_after(t_8ae4, t_8afc, v2_8b08);  /* 0x1015a8b14 */
    _objc_release(t_8afc);  /* 0x1015a8b1c */
    uint64_t v0_8b24 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8b24 */
    uint64_t t_8b2c = sub_100af9a94(v0_8b24, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_8b08, 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a8b2c */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1015a8b30 */
    goto L_1015a8b44;  /* 0x1015a8b34 */
L_1015a8b38:;
    _objc_begin_catch(t_8b2c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_8b08);  /* 0x1015a8b38 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015a8b40 */
L_1015a8b44:;
    /* 0x1015a8b94: svc #0x80 */
    /* 0x1015a8b9c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015a8bb8;  /* 0x1015a8ba4 */
L_1015a8ba8:;
    /* 0x1015a8bb4: svc #0x80 */
L_1015a8bb8:;
    uint64_t v16_8bbc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015a8bbc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = v16_8bbc;  /* 0x1015a8bc8 */
    /* 0x1015a8bec: umull x8, w8, w9 */
    uint64_t v8_8bf0 = 0x161c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8bf0 */
    uint64_t v8_8bfc = (v8_8bf0 + (0xbaa20000 | ~ v8_8bf0)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8bfc */
    *(uint64_t *)(frame + 0x1424) = (v8_8bfc > 0x464b0000 ? 1 : 0);  /* 0x1015a8c10 */
    if ((v8_8bfc > 0x464b0000 ) goto L_1015a7a00;  /* 0x1015a8c28 */
    goto L_1015a7364;  /* 0x1015a8c28 */
L_1015a8c2c:;
    *(uint64_t *)(frame + 0x784) = ((0xf8680000 | ~ 0xf8040000) > 0x61a0000 ? 1 : 0);  /* 0x1015a8c94 */
    if (((0xf8680000 | ~ 0xf8040000) > 0x61a0000 ) goto L_1015a8d04;  /* 0x1015a8ca4 */
    goto L_1015a8cf8;  /* 0x1015a8ca4 */
    /* 0x1015a8cc0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a8cc8: fmov x8, d0 */
    uint64_t v8_8ccc = (dispatch_table_10202fae8[((0xf8680000 | ~ 0xf8040000) > 0x61a0000 ? 1 : 0)]) | (dispatch_table_10202fae8[((0xf8680000 | ~ 0xf8040000) > 0x61a0000 ? 1 : 0)]);  /* 0x1015a8ccc */
    uint64_t v9_8cd4 = (v8_8ccc | v8_8ccc) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8cd4 */
    uint64_t v8_8ce0 = ((v8_8ccc | v8_8ccc) | v9_8cd4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a8ce0 */
    *(uint64_t *)(frame + 0x1a54) = v8_8ce0;  /* 0x1015a8ce4 */
    goto *(dispatch_10202eb58[v8_8ce0]);  /* table 10202eb58, 64 entries; first: 0x1015a6e3c, 0x1015a6e98, 0x1015a6ef4, 0x1015a72a8, 0x1015a72a8, 0x1015a6f2c ... */  /* 0x1015a8cf4 */
    uint64_t v0_8cfc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8cfc */
    __ZNSt3__15mutex6unlockEv(v0_8cfc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8d00 */
    uint64_t v0_8d64 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015a8d64 */
    __ZNSt3__15mutex6unlockEv(v0_8d64, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8d68 */
    *(uint64_t *)(frame + 0x774) = 0x0;  /* 0x1015a8d6c */
    goto L_1015a8914;  /* dispatch[0] */  /* 0x1015a8d7c */
L_1015a8d80:;
    /* 0x1015a8dc4: eon w8, w8, w10 */
    uint64_t v8_8de0 = ((0x6f78c000 | ~ 0x434d0000) & ~ 0x43480000 + (0xf4140000 & ~ (0x6f78c000 | ~ 0x434d0000) & ~ 0x43480000 - 0xf4140000) > 0x315f0000 ? 1 : 0);  /* 0x1015a8de0 */
    *(uint64_t *)(frame + 0xf74) = v8_8de0;  /* 0x1015a8de4 */
    goto *(dispatch_10202f498[v8_8de0]);  /* table 10202f498, 64 entries; first: 0x1015a8df8, 0x1015a8e00, 0x1015a8e68, 0x1015a8e00, 0x1015a8ee0, 0x1015a8ee0 ... */  /* 0x1015a8df4 */
    /* 0x1015a8e34: umull x8, w8, w9 */
    uint64_t v8_8e38 = 0x12ea7d38ce600000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a8e38 */
    *(uint64_t *)(frame + 0xf64) = (v8_8e38 == 0x51230000 ? 1 : 0);  /* 0x1015a8e54 */
    if ((v8_8e38 == 0x51230000 ) goto L_1015a8e00;  /* 0x1015a8e64 */
    goto L_1015a8e68;  /* 0x1015a8e64 */
    /* indirect call through *(uint64_t *)(dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a) */  /* 0x1015a8e68 */
    uint64_t v9_8e9c = (0x3fc1e7c5 & ~ 0x6e0b5f78) | (0x6e0b5f78 & ~ 0x3fc1e7c5) | ~ 0x23f50000 * (0x3fc1e7c5 & ~ 0x6e0b5f78) | (0x6e0b5f78 & ~ 0x3fc1e7c5) & ~ 0x23f50000;  /* 0x1015a8e9c */
    uint64_t v8_8ea8 = (0x3fc1e7c5 & ~ 0x6e0b5f78) | (0x6e0b5f78 & ~ 0x3fc1e7c5) | 0x23f50000 madd (0x3fc1e7c5 & ~ 0x6e0b5f78) | (0x6e0b5f78 & ~ 0x3fc1e7c5) & 0x23f50000;  /* 0x1015a8ea8 */
    *(uint64_t *)(frame + 0xf54) = ((v8_8ea8 + 0x7edb0000) - (0x7edb0000 & v8_8ea8) & 0xbfda0000 < 0x76080000 ? 1 : 0);  /* 0x1015a8edc */
    *(uint64_t *)(frame + 0xf44) = 0x1;  /* 0x1015a8f44 */
    goto L_1015a8ee0;  /* dispatch[1] */  /* 0x1015a8f54 */
    _getpid();  /* 0x1015a8f58 */
    /* 0x1015a8f88: eon w9, w10, w9 */
    uint64_t v8_8f8c = (0x2947b32c & ~ 0xc5528918) | ~ (0x2947b32c | ~ 0xc5528918) & ~ (0x2947b32c & ~ 0xc5528918) | ~ (0x2947b32c | ~ 0xc5528918);  /* 0x1015a8f8c */
    /* 0x1015a8fac: eon w9, w10, w9 */
    *(uint64_t *)(frame + 0xf34) = ((v8_8f8c & ~ 0x59b50000) & ~ (v8_8f8c & ~ 0x59b50000) > 0x5a1f0000 ? 1 : 0);  /* 0x1015a8fc4 */
    if (((v8_8f8c & ~ 0x59b50000) & ~ (v8_8f8c & ~ 0x59b50000) > 0x5a1f0000 ) goto L_1015a8fd8;  /* 0x1015a8fd4 */
    goto L_1015a8fd8;  /* 0x1015a8fd4 */
    /* 0x1015a9000: umull x8, w8, w9 */
    uint64_t v8_9004 = (0x61d81301 / 0x35924717) * 0x3cc40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9004 */
    *(uint64_t *)(frame + 0xf24) = (v8_9004 < 0x2ea50000 ? 1 : 0);  /* 0x1015a9018 */
    if ((v8_9004 < 0x2ea50000 ) goto L_1015a902c;  /* 0x1015a9028 */
    goto L_1015a8fd8;  /* 0x1015a9028 */
    uint64_t v8_9030 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a9030 */
    *(uint64_t *)(frame + 0xf14) = v8_9030;  /* 0x1015a9034 */
    goto *(dispatch_10202f4f8[v8_9030]);  /* table 10202f4f8, 64 entries; first: 0x1015a90fc, 0x1015a9048, 0x1015a9098, 0x1015a9098, 0x1015a90f4, 0x1015a9098 ... */  /* 0x1015a9044 */
    *(uint64_t *)(frame + 0xf04) = 0x1;  /* 0x1015a9094 */
    *(uint64_t *)(frame + 0xef4) = ((0x370280b1 | ~ (0x3732a8fb | ~ 0x3f8b90b5)) | 0xa4ac0000 + 0xe1b10000 < 0x2afa0000 ? 1 : 0);  /* 0x1015a90e0 */
    if (((0x370280b1 | ~ (0x3732a8fb | ~ 0x3f8b90b5)) | 0xa4ac0000 + 0xe1b10000 < 0x2afa0000 ) goto L_1015a9098;  /* 0x1015a90f0 */
    goto L_1015a90f4;  /* 0x1015a90f0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a90f8 */
    *(uint64_t *)(frame + 0xee4) = 0x1;  /* 0x1015a9158 */
    goto L_1015a9180;  /* dispatch[1] */  /* 0x1015a9168 */
    uint64_t v8_9170 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015a9170 */
    *(uint64_t *)(a4) = *(uint32_t *)(v8_9170);  /* 0x1015a917c */
    uint64_t v8_91c0 = (0xa2020000 | ~ (0x6ac3e00e | ~ 0x2a74b608)) & 0xb1480000 + (0xa2020000 | ~ (0x6ac3e00e | ~ 0x2a74b608)) | 0xb1480000 | 0x16650000;  /* 0x1015a91c0 */
    *(uint64_t *)(a4) = *(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000);  /* 0x1015a91e4 */
    *(uint64_t *)(frame + 0xed4) = (v8_91c0 > 0x560c0000 ? 1 : 0);  /* 0x1015a91e8 */
    if ((v8_91c0 > 0x560c0000 ) goto L_1015a91fc;  /* 0x1015a91f8 */
    goto L_1015a916c;  /* 0x1015a91f8 */
    uint64_t v9_9234 = (0x29030905 & ~ 0xe4170000) | ~ (0x29030905 | ~ 0xe4170000) & ~ 0x833b0000 * (0x833b0000 & ~ (0x29030905 & ~ 0xe4170000) | ~ (0x29030905 | ~ 0xe4170000));  /* 0x1015a9234 */
    uint64_t v8_9240 = (0x29030905 & ~ 0xe4170000) | ~ (0x29030905 | ~ 0xe4170000) | 0x833b0000 madd (0x29030905 & ~ 0xe4170000) | ~ (0x29030905 | ~ 0xe4170000) & 0x833b0000;  /* 0x1015a9240 */
    *(uint64_t *)(frame + 0xeb4) = ((v8_9240 | 0xb1060000) madd (v8_9240 & 0xb1060000) == 0xfbd90000 ? 1 : 0);  /* 0x1015a9270 */
    uint64_t v8_92a8 = (0x6fb0000 & ~ (0x597a5282 & ~ 0x7349c573)) | (0x597a5282 & ~ 0x7349c573) & ~ 0x6fb0000 ^ (0x6fb0000 & ~ 0x0) | (0x0 & ~ 0x6fb0000);  /* 0x1015a92a8 */
    /* 0x1015a92c4: umull x8, w8, w9 */
    uint64_t v8_92c8 = (v8_92a8 | ~ (0x597a5282 & ~ 0x7349c573) | ~ 0x0) & ~ (0x4b1e0000 ^ (v8_92a8 | ~ (0x597a5282 & ~ 0x7349c573) | ~ 0x0)) >> (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000));  /* 0x1015a92c8 */
    *(uint64_t *)(frame + 0xea4) = (v8_92c8 != 0xd8560000 ? 1 : 0);  /* 0x1015a92dc */
    if ((v8_92c8 != 0xd8560000 ) goto L_1015a92f0;  /* 0x1015a92ec */
    goto L_1015a9274;  /* 0x1015a92ec */
    uint64_t t_92f8 = (uint64_t)_nanosleep(a4, a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a92f8 */
    *(uint64_t *)(frame + 0xe94) = (t_92f8 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a9304 */
    if ((t_92f8 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ) goto L_1015a9318;  /* 0x1015a9314 */
    goto L_1015a9428;  /* 0x1015a9314 */
    ___error(t_92f8, a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9318 */
    /* 0x1015a9364: umull x8, w8, w9 */
    uint64_t v8_9368 = (0x5def0000 | ~ (0xd2bff0fb & ~ 0xd3dc0000) | ~ (0xd2bff0fb | ~ 0xd3dc0000)) >> (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000));  /* 0x1015a9368 */
    *(uint64_t *)(frame + 0xe84) = (v8_9368 > 0x19830000 ? 1 : 0);  /* 0x1015a937c */
    if ((v8_9368 > 0x19830000 ) goto L_1015a9408;  /* 0x1015a938c */
    goto L_1015a9390;  /* 0x1015a938c */
L_1015a9390:;
    uint64_t v9_93d0 = (0xfc63690e & ~ 0x1ca20e90 - 0xfc63690e + 0x1a799679e) & 0x40880000 & ~ 0xf150000 * (0xf150000 & ~ (0xfc63690e & ~ 0x1ca20e90 - 0xfc63690e + 0x1a799679e) & 0x40880000);  /* 0x1015a93d0 */
    uint64_t v8_93dc = (0xfc63690e & ~ 0x1ca20e90 - 0xfc63690e + 0x1a799679e) & 0x40880000 | 0xf150000 madd (0xfc63690e & ~ 0x1ca20e90 - 0xfc63690e + 0x1a799679e) & 0x40880000 & 0xf150000;  /* 0x1015a93dc */
    *(uint64_t *)(frame + 0xe74) = (v8_93dc != 0x322c0000 ? 1 : 0);  /* 0x1015a93f4 */
    if ((v8_93dc != 0x322c0000 ) goto L_1015a940c;  /* 0x1015a9404 */
    goto L_1015a9408;  /* 0x1015a9404 */
    goto L_1015a9390;  /* 0x1015a9408 */
L_1015a940c:;
    *(uint64_t *)(frame + 0xe64) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a9414 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ) goto L_1015a91fc;  /* 0x1015a9424 */
    goto L_1015a9428;  /* 0x1015a9424 */
    goto L_1015a8d80;  /* 0x1015a9428 */
L_1015a942c:;
L_1015a9430:;
    *(uint64_t *)(frame + 0xe14) = 0x1;  /* 0x1015a948c */
    *(uint64_t *)(frame + 0xe04) = ((0x4140ffd6 | ~ 0xa0b80000 + 0x931b0000) == 0xdd750000 ? 1 : 0);  /* 0x1015a94cc */
    if (((0x4140ffd6 | ~ 0xa0b80000 + 0x931b0000) == 0xdd750000 ) goto L_1015a94a8;  /* 0x1015a94dc */
    goto L_1015a89b8;  /* 0x1015a94dc */
    *(uint64_t *)(frame + 0x1144) = (0xa0b80000 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a94f0 */
    if ((0xa0b80000 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ) goto L_1015a5acc;  /* 0x1015a9500 */
    goto L_1015a9504;  /* 0x1015a9500 */
    *(uint64_t *)(frame + 0x1134) = 0x0;  /* 0x1015a955c */
    goto L_1015a9b00;  /* dispatch[0] */  /* 0x1015a9570 */
    *(uint64_t *)(frame + 0x1794) = 0x0;  /* 0x1015a95dc */
    goto L_1015a9650;  /* dispatch[0] */  /* 0x1015a95ec */
    *(uint64_t *)(frame + 0x1784) = ((0x51d38c6a / 0x45c86ff5) madd 0x60a30000 + 0x9b30000 != 0xa1200000 ? 1 : 0);  /* 0x1015a963c */
    if (((0x51d38c6a / 0x45c86ff5) madd 0x60a30000 + 0x9b30000 != 0xa1200000 ) goto L_1015a96b4;  /* 0x1015a964c */
    goto L_1015a9650;  /* 0x1015a964c */
    *(uint64_t *)(frame + 0x1784) = ((0x51d38c6a / 0x45c86ff5) madd 0x60a30000 + 0x9b30000 != 0xa1200000 ? 1 : 0);  /* 0x1015a96a0 */
    if (((0x51d38c6a / 0x45c86ff5) madd 0x60a30000 + 0x9b30000 != 0xa1200000 ) goto L_1015a96b4;  /* 0x1015a96b0 */
    goto L_1015a9650;  /* 0x1015a96b0 */
    /* indirect call through *(uint64_t *)(a5) */  /* 0x1015a96b4 */
    *(uint64_t *)(frame + 0x1774) = 0;  /* 0x1015a96b8 */
    uint64_t v12_96f4 = (0xba1914e5 & ~ 0x7424c13f) << (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) - 0xce3dd5da & ~ 0 * (0 & ~ (0xba1914e5 & ~ 0x7424c13f) << (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) - 0xce3dd5da);  /* 0x1015a96f4 */
    uint64_t v11_9700 = (0xba1914e5 & ~ 0x7424c13f) << (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) - 0xce3dd5da | 0 madd (0xba1914e5 & ~ 0x7424c13f) << (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) - 0xce3dd5da & 0;  /* 0x1015a9700 */
    uint64_t v11_9728 = (0xa0b80000 & ~ v11_9700) | (v11_9700 & ~ 0xa0b80000) ^ (0xa0b80000 & ~ 0xecdc0000) | (0xecdc0000 & ~ 0xa0b80000) | ~ (v11_9700 | ~ 0xecdc0000);  /* 0x1015a9728 */
    *(uint64_t *)(frame + 0x1764) = ((v11_9728 | 0x8ec90000) == 0x5c3d0000 ? 1 : 0);  /* 0x1015a9738 */
    if (((v11_9728 | 0x8ec90000) == 0x5c3d0000 ) goto L_1015a96d4;  /* 0x1015a9748 */
    goto L_1015a974c;  /* 0x1015a9748 */
    _getpid();  /* 0x1015a974c */
    /* 0x1015a976c: umull x8, w8, w9 */
    /* 0x1015a9790: umull x8, w8, w9 */
    uint64_t v8_9794 = (0x944ba8ac >> (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000))) | ~ 0x223e0000 >> (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000));  /* 0x1015a9794 */
    *(uint64_t *)(frame + 0x1754) = (v8_9794 > 0x47e50000 ? 1 : 0);  /* 0x1015a97a8 */
    if ((v8_9794 > 0x47e50000 ) goto L_1015a8710;  /* 0x1015a97c0 */
    goto L_1015a6974;  /* 0x1015a97c0 */
    uint64_t t_97c8 = sub_10157f584(*(uint64_t *)(frame + 0x58), a4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a97c8 */
    uint64_t v8_9810 = (0xa0910000 & ~ 0x8c2bf849) | (0x8c2bf849 & ~ 0xa0910000) ^ (0xa0910000 & ~ 0x40798e65) | (0x40798e65 & ~ 0xa0910000) | ~ (0x8c2bf849 | ~ 0x40798e65);  /* 0x1015a9810 */
    uint64_t v8_9838 = (v8_9810 | 0x186a0000) & ~ (v8_9810 ^ 0x186a0000) + 0x309a0000 - (v8_9810 | 0x186a0000) & ~ (v8_9810 ^ 0x186a0000) & 0x309a0000;  /* 0x1015a9838 */
    *(uint64_t *)(frame + 0x8a4) = ((v8_9838 | 0xa8d80000) madd (v8_9838 & 0xa8d80000) > 0x644b0000 ? 1 : 0);  /* 0x1015a9870 */
    if (((v8_9838 | 0xa8d80000) madd (v8_9838 & 0xa8d80000) > 0x644b0000 ) goto L_1015a9890;  /* 0x1015a9880 */
    goto L_1015a9884;  /* 0x1015a9880 */
    uint64_t t_988c = sub_10157fbb8(*(uint64_t *)(frame + 0xa0), *(uint64_t *)(frame + 0x58), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a988c */
    uint64_t v8_98cc = (0xf77f4f3d & ~ (0xb55a4a34 & ~ 0xd3750539)) + 0xa39e0000 + 0x4ed10000 + (0x9bad0000 | ~ (0xf77f4f3d & ~ (0xb55a4a34 & ~ 0xd3750539)) + 0xa39e0000);  /* 0x1015a98cc */
    uint64_t t_98e8 = sub_10157fbb8(*(uint64_t *)(frame + 0xa0), *(uint64_t *)(frame + 0x58), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015a98e8 */
    *(uint64_t *)(frame + 0x894) = (v8_98cc > 0xb0690000 ? 1 : 0);  /* 0x1015a98ec */
    if ((v8_98cc > 0xb0690000 ) goto L_1015a9900;  /* 0x1015a98fc */
    goto L_1015a9890;  /* 0x1015a98fc */
    *(uint64_t *)(frame + 0x884) = (t_98e8 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ? 1 : 0);  /* 0x1015a9908 */
    if ((t_98e8 == (*(uint32_t *)(*(uint32_t *)(v8_9170) + 0x1018eb000)) ) goto L_1015a9a20;  /* 0x1015a9918 */
    goto L_1015a991c;  /* 0x1015a9918 */
    /* 0x1015a992c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015a9934: fmov x8, d0 */
    uint64_t v8_994c = ((a4 | a4) | (a4 | a4) >> (*(uint32_t *)(a4 + 0x38)) | (a4 | a4) | (a4 | a4) >> (*(uint32_t *)(a4 + 0x38)) == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015a994c */
    *(uint64_t *)(frame + 0x874) = v8_994c;  /* 0x1015a9950 */
    goto *(dispatch_10202fa48[v8_994c]);  /* table 10202fa48, 64 entries; first: 0x1015a9964, 0x1015a9a20, 0x1015a9aa8, 0x1015a9aa8, 0x1015a69d8, 0x1015a9aa8 ... */  /* 0x1015a9960 */
    /* 0x1015a999c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x814) = ((0x280a81b1 & ~ 0x53980000) - (0x53980000 & ~ 0x280a81b1) >> (*(uint32_t *)(a4 + 0x38)) > 0xe14b0000 ? 1 : 0);  /* 0x1015a99b4 */
    uint64_t v14_9a08 = ((0x488001d / 0x43fb28c0) * 0xb1160000 | 0x1a2e0000 madd (0x488001d / 0x43fb28c0) * 0xb1160000 & 0x1a2e0000 | 0xfb760000 < 0xaab30000 ? 1 : 0);  /* 0x1015a9a08 */
    *(uint64_t *)(frame + 0x804) = v14_9a08;  /* 0x1015a9a0c */
    goto *(dispatch_10202fa98[v14_9a08]);  /* table 10202fa98, 64 entries; first: 0x1015a3d0c, 0x1015a99d8, 0x1015a7b08, 0x1015a7b14, 0x1015a7b08, 0x1015a6e3c ... */  /* 0x1015a9a1c */
    *(uint64_t *)(frame + 0x864) = ((0x1e51b6aef0bae2a7 | ~ 0x95b80000) != 0x9a5f0000 ? 1 : 0);  /* 0x1015a9a88 */
    /* 0x1015a9ac4: eon w16, w8, w16 */
    *(uint64_t *)(frame + 0x854) = ((0xbb43aaf04bf80000 & ~ 0x143f0000) & ~ (0xbb43aaf04bf80000 & ~ 0x143f0000) > 0x57070000 ? 1 : 0);  /* 0x1015a9ad4 */
    uint64_t v15_9adc = dispatch_table_10202fa68[((0xbb43aaf04bf80000 & ~ 0x143f0000) & ~ (0xbb43aaf04bf80000 & ~ 0x143f0000) > 0x57070000 ? 1 : 0)];  /* 0x1015a9adc */
    goto *(v15_9adc);  /* unresolved indirect jump */  /* 0x1015a9ae4 */
    goto L_1015a8c2c;  /* 0x1015a9ae8 */
L_1015a9aec:;
    goto L_1015a8828;  /* 0x1015a9aec */
L_1015a9af0:;
    /* indirect call through *(uint64_t *)(0x4b1e0000) */  /* 0x1015a9afc */
    /* indirect call through *(uint64_t *)(0x4b1e0000) */  /* 0x1015a9b58 */
    /* 0x1015a9b64: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x1124) = ((0xecdc0000 & ~ 0xffffffffcd4b47d8) & ~ (0xffffffffcd4b47d8 & ~ 0xecdc0000) + 0x6c580000 < 0x2e090000 ? 1 : 0);  /* 0x1015a9b6c */
    uint64_t v9_9b74 = dispatch_table_10202f308[((0xecdc0000 & ~ 0xffffffffcd4b47d8) & ~ (0xffffffffcd4b47d8 & ~ 0xecdc0000) + 0x6c580000 < 0x2e090000 ? 1 : 0)];  /* 0x1015a9b74 */
    goto *(v9_9b74);  /* unresolved indirect jump */  /* 0x1015a9b7c */
    *(uint64_t *)(frame + 0x1114) = (0xa0b80000 != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015a9b80 */
    if ((0xa0b80000 != (*(uint32_t *)(a4 + 0x38)) ) goto L_1015a8430;  /* 0x1015a9b90 */
    goto L_1015a5acc;  /* 0x1015a9b90 */
    uint64_t t_9b9c = (uint64_t)_dispatch_time(*(uint32_t *)(a4 + 0x38), 0x9bad0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9b9c */
    uint64_t t_9bac = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015a9bac */
    uint64_t t_9bb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9bac);  /* 0x1015a9bb4 */
    uint64_t t_9bcc = (uint64_t)_dispatch_after(t_9b9c, t_9bb4, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9bcc */
    _objc_release(t_9bb4);  /* 0x1015a9bd4 */
    uint64_t t_9be0 = (uint64_t)_dispatch_time(*(uint32_t *)(a4 + 0x38), 0x9bad0000, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9be0 */
    uint64_t t_9bf0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9bf0 */
    uint64_t t_9bf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9bf0);  /* 0x1015a9bf8 */
    uint64_t t_9c10 = (uint64_t)_dispatch_after(t_9be0, t_9bf8, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c10 */
    _objc_release(t_9bf8);  /* 0x1015a9c18 */
    *(uint64_t *)(frame + 0x17d4) = 0;  /* 0x1015a9c1c */
    goto *(0x80088981015a81f0);  /* unresolved indirect jump */  /* 0x1015a9c2c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015a9c68;  /* 0x1015a9c44 */
L_1015a9c48:;
    return 0;  /* 0x1015a9c64 */
L_1015a9c68:;
    ___stack_chk_fail(0, t_9bf8, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c68 */
    _objc_begin_catch(0, t_9bf8, *(uint32_t *)(a4 + 0x38) + 0x101934000);  /* 0x1015a9c6c */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a4 + 0x38);  /* 0x1015a9c74 */
L_1015a9c78:;
    /* 0x1015a9cdc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfa4) = ((0xcadff3f3 >> (*(uint32_t *)(a4 + 0x38))) | 0x9f7d0000 != 0xc5a0000 ? 1 : 0);  /* 0x1015a9d00 */
    if (((0xcadff3f3 >> (*(uint32_t *)(a4 + 0x38))) | 0x9f7d0000 != 0xc5a0000 ) goto L_1015a9d54;  /* 0x1015a9d10 */
    goto L_1015a9d14;  /* 0x1015a9d10 */
    /* 0x1015a9d1c: svc #0x80 */
    /* 0x1015a9d24: svc #0x80 */
    if ((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38))) goto L_1015a9d40;  /* 0x1015a9d2c */
L_1015a9d30:;
    /* 0x1015a9d3c: svc #0x80 */
L_1015a9d40:;
    *(uint64_t *)(dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015a9d50 */
    /* 0x1015a9d94: umull x8, w8, w9 */
    uint64_t v20_9db4 = ((0x4f500000 & ~ 0x38da5b82a2161d8) | (0x38da5b82a2161d8 & ~ 0x4f500000) >> (*(uint32_t *)(a4 + 0x38)) * 0xac6b0000 < 0xd4060000 ? 1 : 0);  /* 0x1015a9db4 */
    /* 0x1015a9dc0: svc #0x80 */
    /* 0x1015a9dc8: svc #0x80 */
    if ((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38))) goto L_1015a9de4;  /* 0x1015a9dd0 */
L_1015a9dd4:;
    /* 0x1015a9de0: svc #0x80 */
L_1015a9de4:;
    *(uint64_t *)(dispatch_table_10202f9e8[t_44f0] + 0x8e7a461a) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015a9df4 */
    *(uint64_t *)(frame + 0xf94) = v20_9db4;  /* 0x1015a9df8 */
    goto *(dispatch_10202f488[v20_9db4]);  /* table 10202f488, 64 entries; first: 0x1015a9d54, 0x1015a8d80, 0x1015a8df8, 0x1015a8e00, 0x1015a8e68, 0x1015a8e00 ... */  /* 0x1015a9e08 */
    *(uint64_t *)(frame + 0x16f4) = 0x1;  /* 0x1015a9e4c */
    *(uint64_t *)(frame + 0x16e4) = 0;  /* 0x1015a9e50 */
    goto *(0x80088981015a9e64);  /* unresolved indirect jump */  /* 0x1015a9e60 */
    _nanosleep(0x1d6a0000, 0x1d6a0000, *(uint32_t *)(a4 + 0x38));  /* 0x1015a9e6c */
    /* 0x1015a9e8c: umull x8, w8, w9 */
    uint64_t v8_9eb0 = (0x93690000 & ~ (0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38)))) | (0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38))) & ~ 0x93690000;  /* 0x1015a9eb0 */
    uint64_t v8_9ec0 = (v8_9eb0 ^ (0x93690000 & ~ 0x4df90000) | (0x4df90000 & ~ 0x93690000)) | ~ (0xffffffffb43cda46 >> (*(uint32_t *)(a4 + 0x38))) | ~ 0x4df90000;  /* 0x1015a9ec0 */
    *(uint64_t *)(frame + 0x16d4) = (v8_9ec0 != 0x35d80000 ? 1 : 0);  /* 0x1015a9ed4 */
    if ((v8_9ec0 != 0x35d80000 ) goto L_1015a9ee8;  /* 0x1015a9ee4 */
    goto L_1015a9ee8;  /* 0x1015a9ee4 */
    *(uint64_t *)(frame + 0x16c4) = 0x0;  /* 0x1015a9f3c */
    goto L_1015a9f50;  /* dispatch[0] */  /* 0x1015a9f4c */
    *(uint64_t *)(frame + 0x16b4) = (0 == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015a9f58 */
    if ((0 == (*(uint32_t *)(a4 + 0x38)) ) goto L_1015a9f6c;  /* 0x1015a9f68 */
    goto L_1015a9574;  /* 0x1015a9f68 */
    *(uint64_t *)(frame + 0x16a4) = 0x1;  /* 0x1015a9f84 */
    *(uint64_t *)(frame + 0x1694) = 0x0;  /* 0x1015a9fc4 */
    goto L_1015a9fd8;  /* dispatch[0] */  /* 0x1015a9fd4 */
    uint64_t t_9fd8 = (uint64_t)___error(0, 0x1d6a0000, *(uint32_t *)(a4 + 0x38));  /* 0x1015a9fd8 */
    *(uint64_t *)(frame + 0x1684) = ((*(uint32_t *)(t_9fd8)) == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015a9fe8 */
    if (((*(uint32_t *)(t_9fd8)) == (*(uint32_t *)(a4 + 0x38)) ) goto L_1015a9e0c;  /* 0x1015a9ff8 */
    goto L_1015a9574;  /* 0x1015a9ff8 */
    /* 0x1015a9ffc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v20_9db4 + 0x10) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa000 */
    *(uint64_t *)(v20_9db4 + 0x18) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa000 */
    *(uint64_t *)(v20_9db4) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa004 */
    uint64_t t_a00c = sub_10157f584(v20_9db4, 0x1d6a0000, *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015aa00c */
    /* 0x1015aa074: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v20_9db4) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa078 */
    *(uint64_t *)(v20_9db4 + 0x8) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa078 */
    *(uint64_t *)(v20_9db4 + 0x20) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa07c */
    uint64_t t_a084 = sub_10157f584(v20_9db4, 0x1d6a0000, *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015aa084 */
    *(uint64_t *)(frame + 0x1b44) = ((0x23000000 & ~ 0xee480000) | ~ 0xef480000 < 0x12bb0000 ? 1 : 0);  /* 0x1015aa090 */
    if (((0x23000000 & ~ 0xee480000) | ~ 0xef480000 < 0x12bb0000 ) goto L_1015a9ffc;  /* 0x1015aa0a0 */
    goto L_1015a6ce0;  /* 0x1015aa0a0 */
    /* 0x1015aa0a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x10) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x18) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0ac */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa0b0 */
    uint64_t v10_a0cc = (dispatch_table_10202ea68[((0x23000000 & ~ 0xee480000) | ~ 0xef480000 < 0x12bb0000 ? 1 : 0)]) | ~ 0xfff79fd7 + 0xfff79fd7;  /* 0x1015aa0cc */
    uint64_t v11_a0ec = (v10_a0cc + (*(uint32_t *)(a4 + 0x38))) ^ 0x91010000 | ~ (*(uint64_t *)(*(uint32_t *)(a4 + 0x38))) * (v10_a0cc + (*(uint32_t *)(a4 + 0x38))) ^ 0x91010000 & ~ (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0ec */
    uint64_t v10_a0f8 = (v10_a0cc + (*(uint32_t *)(a4 + 0x38))) ^ 0x91010000 | (*(uint64_t *)(*(uint32_t *)(a4 + 0x38))) madd (v10_a0cc + (*(uint32_t *)(a4 + 0x38))) ^ 0x91010000 & (*(uint64_t *)(*(uint32_t *)(a4 + 0x38)));  /* 0x1015aa0f8 */
    /* 0x1015aa10c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa114 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x8) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa114 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x20) = *(uint32_t *)(a4 + 0x38);  /* 0x1015aa118 */
    *(uint64_t *)(frame + 0x8b4) = (v10_a0f8 < 0x9a0d0000 ? 1 : 0);  /* 0x1015aa11c */
    if ((v10_a0f8 < 0x9a0d0000 ) goto L_1015a97c4;  /* 0x1015aa12c */
    goto L_1015aa0a4;  /* 0x1015aa12c */
L_1015aa130:;
    uint64_t v11_a174 = (0x6d3b0000 & ~ 0x1051d5321) | (0x1051d5321 & ~ 0x6d3b0000) | ~ 0x246d0000 * (0x6d3b0000 & ~ 0x1051d5321) | (0x1051d5321 & ~ 0x6d3b0000) & ~ 0x246d0000;  /* 0x1015aa174 */
    uint64_t v9_a180 = (0x6d3b0000 & ~ 0x1051d5321) | (0x1051d5321 & ~ 0x6d3b0000) | 0x246d0000 madd (0x6d3b0000 & ~ 0x1051d5321) | (0x1051d5321 & ~ 0x6d3b0000) & 0x246d0000;  /* 0x1015aa180 */
    *(uint64_t *)(frame + 0x7a4) = ((v9_a180 + 0x6e900000) > 0xe5720000 ? 1 : 0);  /* 0x1015aa1a0 */
    /* 0x1015aa1d4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x794) = ((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0);  /* 0x1015aa1e8 */
    if (((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ) goto L_1015a9c30;  /* 0x1015aa1f8 */
    goto L_1015aa1c4;  /* 0x1015aa1f8 */
    *(uint64_t *)(frame + 0x68) = 0x4f500000;  /* 0x1015aa1fc */
    *(uint64_t *)(frame + 0x70) = 0xee480000;  /* 0x1015aa1fc */
    *(uint64_t *)(frame + 0x88) = 0x38410000;  /* 0x1015aa200 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa200 */
    *(uint64_t *)(frame + 0x98) = 0xbd8b0000;  /* 0x1015aa204 */
    *(uint64_t *)(frame + 0xa0) = dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)];  /* 0x1015aa204 */
    *(uint64_t *)(frame + 0x78) = 0x102015000;  /* 0x1015aa208 */
    *(uint64_t *)(frame + 0x80) = 0x102015000;  /* 0x1015aa208 */
    *(uint64_t *)(frame + 0x58) = 0x10202fad8;  /* 0x1015aa210 */
    *(uint64_t *)(frame + 0x60) = 0x766e0000;  /* 0x1015aa210 */
    *(uint64_t *)(frame + 0x50) = t_a084;  /* 0x1015aa214 */
    uint64_t v11_a220 = ((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) == (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015aa220 */
    *(uint64_t *)(frame + 0xbd4) = v11_a220;  /* 0x1015aa23c */
    goto *(dispatch_10202e9d8[v11_a220]);  /* table 10202e9d8, 64 entries; first: 0x1015a5498, 0x1015aa130, 0x1015a54f4, 0x1015a54f8, 0x1015a54f8, 0x1015a5554 ... */  /* 0x1015aa25c */
    /* 0x1015aa2a0: ccmp x14, #0, #4, ne */
    uint64_t v10_a2b0 = (dispatch_table_10202e9d8[v11_a220] != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) ^ ((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0);  /* 0x1015aa2b0 */
    *(uint64_t *)(frame + 0x1b84) = 0x1;  /* 0x1015aa2c4 */
    goto L_1015aa260;  /* dispatch[1] */  /* 0x1015aa2d4 */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x1015aa320 */
    goto L_1015a4b78;  /* dispatch[1] */  /* 0x1015aa334 */
    /* 0x1015aa340: svc #0x80 */
    /* 0x1015aa348: svc #0x80 */
    if ((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38))) goto L_1015aa364;  /* 0x1015aa350 */
L_1015aa354:;
    /* 0x1015aa360: svc #0x80 */
L_1015aa364:;
    *(uint64_t *)(((0x23000000 & ~ 0xee480000) | ~ 0xef480000 < 0x12bb0000 ? 1 : 0)) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa370 */
    uint64_t v30_a3b4 = ((0xb83d21c6 & ~ (v20_9db4 ^ 0xb83d21c6)) + 0x4df90000 - (0x4df90000 & (0xb83d21c6 & ~ (v20_9db4 ^ 0xb83d21c6))) < 0x2b390000 ? 1 : 0);  /* 0x1015aa3b4 */
    /* 0x1015aa3c0: svc #0x80 */
    /* 0x1015aa3c8: svc #0x80 */
    if ((*(uint32_t *)(a4 + 0x38)) <= (*(uint32_t *)(a4 + 0x38))) goto L_1015aa3e4;  /* 0x1015aa3d0 */
L_1015aa3d4:;
    /* 0x1015aa3e0: svc #0x80 */
L_1015aa3e4:;
    *(uint64_t *)(((0x23000000 & ~ 0xee480000) | ~ 0xef480000 < 0x12bb0000 ? 1 : 0)) = *(uint32_t *)(a4 + 0x38) + 0x1015e3000;  /* 0x1015aa3f0 */
    *(uint64_t *)(frame + 0xdb4) = v30_a3b4;  /* 0x1015aa3f4 */
    goto *(dispatch_10202f608[v30_a3b4]);  /* table 10202f608, 64 entries; first: 0x1015aa2d8, 0x1015aa338, 0x1015a4f38, 0x1015a4b78, 0x1015a4be4, 0x1015a4f38 ... */  /* 0x1015aa404 */
    uint64_t t_a414 = sub_100af9a94(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015aa414 */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x1015aa418 */
    goto L_1015a9c78;  /* 0x1015aa41c */
L_1015aa420:;
    uint64_t t_a428 = sub_100008000(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015aa428 */
    /* 0x1015aa454: umull x8, w8, w9 */
    uint64_t t_a478 = sub_100008000(*(uint32_t *)(a4 + 0x38) + 0x102013000, *(uint32_t *)(a4 + 0x38), *(uint32_t *)(a4 + 0x38), 0x24c0000, *(uint64_t *)(*(uint64_t *)(frame + 0x80)), *(uint64_t *)(*(uint64_t *)(frame + 0x80)));  /* 0x1015aa478 */
    *(uint64_t *)(frame + 0x1484) = ((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0);  /* 0x1015aa47c */
    uint64_t v8_a484 = dispatch_table_10202f058[((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0)];  /* 0x1015aa484 */
    goto *(v8_a484);  /* unresolved indirect jump */  /* 0x1015aa48c */
    *(uint64_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0)) = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa494 */
    uint64_t v11_a4a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4a8 */
    uint64_t v9_a4b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4b4 */
    uint64_t v11_a4bc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4bc */
    uint64_t v9_a4c8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4c8 */
    uint64_t v9_a4d8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4d8 */
    *(uint64_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0)) = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4ec */
    *(uint64_t *)(frame + 0x1714) = 0x1;  /* 0x1015aa4f0 */
    uint64_t v17_a4fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa4fc */
    goto L_1015a9e0c;  /* dispatch[1] */  /* 0x1015aa500 */
    uint64_t v10_a508 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015aa508 */
    uint64_t v9_a510 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa510 */
    uint64_t v8_a518 = (*(uint8_t *)(v10_a508)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa518 */
    uint64_t v17_a524 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015aa524 */
    *(uint8_t *)(v17_a524) = (v9_a510 & ~ (*(uint8_t *)(v10_a508))) | v8_a518;  /* 0x1015aa528 */
    uint64_t v8_a530 = (*(uint8_t *)(v10_a508 + 0x1)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa530 */
    *(uint8_t *)(v17_a524 + 0x1) = v8_a530;  /* 0x1015aa534 */
    uint64_t v9_a53c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa53c */
    uint64_t v8_a548 = (*(uint8_t *)(v10_a508 + 0x2)) - (*(uint8_t *)(v10_a508 + 0x2)) & v9_a53c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa548 */
    *(uint8_t *)(v17_a524 + 0x2) = v8_a548;  /* 0x1015aa54c */
    uint64_t v9_a554 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa554 */
    uint64_t v3_a55c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa55c */
    *(uint8_t *)(v17_a524 + 0x3) = (*(uint8_t *)(v10_a508 + 0x3)) | v9_a554 & (v3_a55c | ~ (*(uint8_t *)(v10_a508 + 0x3)));  /* 0x1015aa56c */
    uint64_t v9_a574 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa574 */
    *(uint8_t *)(v17_a524 + 0x4) = (*(uint8_t *)(v10_a508 + 0x4)) ^ v9_a574;  /* 0x1015aa57c */
    uint64_t v9_a584 = (*(uint8_t *)(v10_a508 + 0x5)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa584 */
    uint64_t v8_a58c = (*(uint8_t *)(v10_a508 + 0x5)) - v9_a584 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa58c */
    *(uint8_t *)(v17_a524 + 0x5) = v8_a58c;  /* 0x1015aa590 */
    uint64_t v8_a598 = (*(uint8_t *)(v10_a508 + 0x6)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa598 */
    *(uint8_t *)(v17_a524 + 0x6) = v8_a598;  /* 0x1015aa59c */
    uint64_t v9_a5a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5a4 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220]) = 0x74 ^ v9_a5a4;  /* 0x1015aa5ac */
    uint64_t v9_a5b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5b4 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x1) = 0x6c ^ v9_a5b4;  /* 0x1015aa5bc */
    uint64_t v9_a5c4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5c4 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x2) = 0x5a ^ v9_a5c4;  /* 0x1015aa5cc */
    uint64_t v8_a5d4 = 0x1 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa5d4 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x3) = v8_a5d4;  /* 0x1015aa5d8 */
    uint64_t v9_a5e0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5e0 */
    uint64_t v10_a5e8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5e8 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x4) = (v9_a5e0 & ~ 0x81) | (0x81 & v10_a5e8);  /* 0x1015aa5f4 */
    uint64_t v9_a5fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa5fc */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x5) = 0x89 ^ v9_a5fc;  /* 0x1015aa604 */
    uint64_t v9_a60c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa60c */
    uint64_t v8_a618 = (0x8 & v9_a60c - 0x8) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa618 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x6) = v8_a618;  /* 0x1015aa61c */
    uint64_t v9_a624 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa624 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x7) = 0x80 ^ v9_a624;  /* 0x1015aa62c */
    uint64_t v9_a634 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa634 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x8) = 0x60 ^ v9_a634;  /* 0x1015aa63c */
    uint64_t v9_a644 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa644 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x9) = 0xa2 ^ v9_a644;  /* 0x1015aa64c */
    uint64_t v8_a654 = 0x5a ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa654 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xa) = v8_a654;  /* 0x1015aa658 */
    uint64_t v9_a660 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa660 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xb) = 0x1 ^ v9_a660;  /* 0x1015aa668 */
    uint64_t v27_a670 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa670 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xc) = 0x81 ^ v27_a670;  /* 0x1015aa678 */
    uint64_t v8_a680 = 0x89 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa680 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xd) = v8_a680;  /* 0x1015aa684 */
    uint64_t v8_a68c = 0x8 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa68c */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xe) = v8_a68c;  /* 0x1015aa690 */
    uint64_t v17_a698 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa698 */
    uint64_t v3_a6a0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6a0 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xf) = (v17_a698 | ~ 0x80) & (0x80 | v3_a6a0);  /* 0x1015aa6ac */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x10) = 0x30 ^ v10_a5e8;  /* 0x1015aa6b8 */
    uint64_t v10_a6c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6c0 */
    uint64_t v17_a6c8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6c8 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x11) = (v10_a6c0 & ~ 0xa1) | (0xa1 & v17_a6c8);  /* 0x1015aa6d4 */
    uint64_t v10_a6dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6dc */
    uint64_t v10_a6e0 = v10_a6dc & ~ (*(uint8_t *)(dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]));  /* 0x1015aa6e0 */
    uint64_t v17_a6e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6e4 */
    uint64_t v8_a6e8 = (*(uint8_t *)(dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)])) & v17_a6e4;  /* 0x1015aa6e8 */
    *(uint8_t *)(0x10202fad8) = v10_a6e0 | v8_a6e8;  /* 0x1015aa6f0 */
    uint64_t v8_a6f4 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x1);  /* 0x1015aa6f4 */
    uint64_t v10_a6f8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa6f8 */
    uint64_t v8_a704 = (v8_a6f4 - (v8_a6f4 & v10_a6f8)) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa704 */
    *(uint8_t *)(0x10202fad8 + 0x1) = v8_a704;  /* 0x1015aa708 */
    uint64_t v8_a70c = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x2);  /* 0x1015aa70c */
    uint64_t v10_a710 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa710 */
    *(uint8_t *)(0x10202fad8 + 0x2) = v8_a70c ^ v10_a710;  /* 0x1015aa718 */
    uint64_t v8_a71c = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x3);  /* 0x1015aa71c */
    uint64_t v9_a720 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa720 */
    uint64_t v9_a728 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa728 */
    *(uint8_t *)(0x10202fad8 + 0x3) = (v9_a720 | ~ v8_a71c) & (v8_a71c | v9_a728);  /* 0x1015aa734 */
    uint64_t v8_a738 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x4);  /* 0x1015aa738 */
    uint64_t v10_a73c = v8_a738 & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa73c */
    uint64_t v17_a740 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa740 */
    *(uint8_t *)(0x10202fad8 + 0x4) = v10_a73c | (v17_a740 & ~ v8_a738);  /* 0x1015aa750 */
    uint64_t v8_a754 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x5);  /* 0x1015aa754 */
    uint64_t v10_a758 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa758 */
    uint64_t v17_a760 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa760 */
    *(uint8_t *)(0x10202fad8 + 0x5) = (v8_a754 & v10_a758) | (v17_a760 & ~ v8_a754);  /* 0x1015aa770 */
    uint64_t v8_a774 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x6);  /* 0x1015aa774 */
    uint64_t v10_a778 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa778 */
    *(uint8_t *)(0x10202fad8 + 0x6) = v8_a774 ^ v10_a778;  /* 0x1015aa780 */
    uint64_t v8_a784 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x7);  /* 0x1015aa784 */
    uint64_t v17_a788 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa788 */
    *(uint8_t *)(0x10202fad8 + 0x7) = v8_a784 ^ v17_a788;  /* 0x1015aa790 */
    uint64_t v8_a794 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x8);  /* 0x1015aa794 */
    uint64_t v9_a798 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa798 */
    *(uint8_t *)(0x10202fad8 + 0x8) = v8_a794 ^ v9_a798;  /* 0x1015aa7a0 */
    uint64_t v8_a7a4 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x9);  /* 0x1015aa7a4 */
    uint64_t v17_a7a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7a8 */
    uint64_t v3_a7b0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7b0 */
    uint64_t v4_a7b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7b4 */
    uint64_t v5_a7bc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7bc */
    *(uint8_t *)(0x10202fad8 + 0x9) = (v17_a7a8 & ~ v8_a7a4) | (v8_a7a4 & v4_a7b4);  /* 0x1015aa7c4 */
    uint64_t v8_a7c8 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xa);  /* 0x1015aa7c8 */
    uint64_t v9_a7cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7cc */
    *(uint8_t *)(0x10202fad8 + 0xa) = v8_a7c8 ^ v9_a7cc;  /* 0x1015aa7d4 */
    uint64_t v8_a7d8 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xb);  /* 0x1015aa7d8 */
    uint64_t v9_a7dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7dc */
    *(uint8_t *)(0x10202fad8 + 0xb) = v8_a7d8 ^ v9_a7dc;  /* 0x1015aa7e4 */
    uint64_t v8_a7e8 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xc);  /* 0x1015aa7e8 */
    uint64_t v17_a7ec = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7ec */
    uint64_t v9_a7f4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7f4 */
    uint64_t v4_a7f8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa7f8 */
    uint64_t v17_a804 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa804 */
    uint64_t v30_a80c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa80c */
    *(uint8_t *)(0x10202fad8 + 0xc) = (v17_a7ec & ~ v8_a7e8) | (v8_a7e8 & v4_a7f8) ^ v17_a804;  /* 0x1015aa810 */
    uint64_t v8_a814 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xd);  /* 0x1015aa814 */
    *(uint8_t *)(0x10202fad8 + 0xd) = v8_a814;  /* 0x1015aa81c */
    uint64_t v8_a820 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xe);  /* 0x1015aa820 */
    uint64_t v26_a828 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa828 */
    uint64_t v22_a830 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa830 */
    *(uint8_t *)(0x10202fad8 + 0xe) = (v8_a820 & v3_a7b0) | (v5_a7bc & ~ v8_a820);  /* 0x1015aa83c */
    uint64_t v8_a840 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xf);  /* 0x1015aa840 */
    uint64_t v17_a844 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa844 */
    uint64_t v8_a850 = (v8_a840 - (v8_a840 & v17_a844)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa850 */
    *(uint8_t *)(0x10202fad8 + 0xf) = v8_a850;  /* 0x1015aa854 */
    uint64_t v8_a858 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x10);  /* 0x1015aa858 */
    uint64_t v17_a85c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa85c */
    uint64_t v8_a868 = (v8_a858 - (v8_a858 & v17_a85c)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa868 */
    *(uint8_t *)(0x10202fad8 + 0x10) = v8_a868;  /* 0x1015aa86c */
    uint64_t v8_a870 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x11);  /* 0x1015aa870 */
    uint64_t v17_a874 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa874 */
    uint64_t v8_a87c = v8_a870 & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa87c */
    uint64_t v17_a884 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa884 */
    *(uint8_t *)(0x10202fad8 + 0x11) = (v17_a874 & ~ v8_a870) | v8_a87c ^ v17_a884;  /* 0x1015aa88c */
    uint64_t v17_a894 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa894 */
    uint64_t v5_a89c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa89c */
    uint64_t v8_a8a4 = (v5_a89c & ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000))) | (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000)) & v17_a894;  /* 0x1015aa8a4 */
    *(uint8_t *)(t_a478) = v8_a8a4;  /* 0x1015aa8a8 */
    uint64_t v8_a8b8 = (v4_a7f8 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1)) & v9_a7f4;  /* 0x1015aa8b8 */
    uint64_t v8_a8bc = v8_a8b8 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa8bc */
    *(uint8_t *)(t_a478 + 0x1) = v8_a8bc;  /* 0x1015aa8c0 */
    uint64_t v17_a8c8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa8c8 */
    uint64_t v4_a8d0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa8d0 */
    uint64_t v8_a8d8 = (v17_a8c8 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2)) & v4_a8d0;  /* 0x1015aa8d8 */
    uint64_t v17_a8dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa8dc */
    *(uint8_t *)(t_a478 + 0x2) = v8_a8d8 ^ v17_a8dc;  /* 0x1015aa8e4 */
    uint64_t v17_a8ec = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa8ec */
    *(uint8_t *)(t_a478 + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x3)) ^ v17_a8ec;  /* 0x1015aa8f4 */
    uint64_t v17_a8fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa8fc */
    uint64_t v4_a904 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa904 */
    uint64_t v8_a90c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)) | v4_a904 & (v17_a8fc | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)));  /* 0x1015aa90c */
    *(uint8_t *)(t_a478 + 0x4) = v8_a90c;  /* 0x1015aa914 */
    uint64_t v5_a91c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa91c */
    uint64_t v3_a924 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa924 */
    uint64_t v17_a92c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5)) | v5_a91c & (v3_a924 | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5)));  /* 0x1015aa92c */
    *(uint8_t *)(t_a478 + 0x5) = v17_a92c;  /* 0x1015aa934 */
    uint64_t v17_a93c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x6)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa93c */
    *(uint8_t *)(t_a478 + 0x6) = v17_a93c;  /* 0x1015aa940 */
    uint64_t v8_a948 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa948 */
    *(uint8_t *)(t_a478 + 0x7) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) ^ v8_a948;  /* 0x1015aa950 */
    uint64_t v8_a958 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa958 */
    uint64_t v17_a960 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) & v8_a958;  /* 0x1015aa960 */
    uint64_t v17_a964 = v17_a960 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa964 */
    *(uint8_t *)(t_a478 + 0x8) = v17_a964;  /* 0x1015aa968 */
    uint64_t v17_a970 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x9)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa970 */
    *(uint8_t *)(t_a478 + 0x9) = v17_a970;  /* 0x1015aa974 */
    uint64_t v8_a97c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa97c */
    *(uint8_t *)(t_a478 + 0xa) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa)) ^ v8_a97c;  /* 0x1015aa984 */
    *(uint8_t *)(t_a478 + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xb)) ^ v27_a670;  /* 0x1015aa990 */
    uint64_t v17_a998 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa998 */
    *(uint8_t *)(t_a478 + 0xc) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xc)) ^ v17_a998;  /* 0x1015aa9a0 */
    uint64_t v17_a9a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa9a8 */
    uint64_t v11_a9b0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa9b0 */
    uint64_t v9_a9b8 = (v11_a9b0 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd)) & v17_a9a8;  /* 0x1015aa9b8 */
    uint64_t v17_a9bc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa9bc */
    *(uint8_t *)(t_a478 + 0xd) = v9_a9b8 ^ v17_a9bc;  /* 0x1015aa9c4 */
    uint64_t v9_a9d4 = (v22_a830 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe)) & v26_a828;  /* 0x1015aa9d4 */
    *(uint8_t *)(t_a478 + 0xe) = v9_a9d4;  /* 0x1015aa9d8 */
    uint64_t v17_a9e0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aa9e0 */
    *(uint8_t *)(t_a478 + 0xf) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf)) ^ v17_a9e0;  /* 0x1015aa9e8 */
    uint64_t v9_a9f4 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) & v8_a97c;  /* 0x1015aa9f4 */
    uint64_t v9_a9f8 = v9_a9f4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aa9f8 */
    *(uint8_t *)(t_a478 + 0x10) = v9_a9f8;  /* 0x1015aa9fc */
    uint64_t v17_aa04 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa04 */
    *(uint8_t *)(t_a478 + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11)) ^ v17_aa04;  /* 0x1015aaa0c */
    uint64_t v17_aa18 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa18 */
    uint64_t v9_aa20 = (v10_a778 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) & v17_aa18;  /* 0x1015aaa20 */
    uint64_t v8_aa24 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa24 */
    *(uint8_t *)(t_a478 + 0x12) = v9_aa20 ^ v8_aa24;  /* 0x1015aaa2c */
    uint64_t v8_aa38 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa38 */
    uint64_t v9_aa40 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) & v30_a80c | (v8_aa38 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)));  /* 0x1015aaa40 */
    *(uint8_t *)(t_a478 + 0x13) = v9_aa40;  /* 0x1015aaa48 */
    uint64_t v8_aa50 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa50 */
    uint64_t v8_aa58 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa58 */
    *(uint8_t *)(*(uint32_t *)(a4 + 0x38)) = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))) | v8_aa50 & (v8_aa58 | ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))));  /* 0x1015aaa68 */
    uint64_t v8_aa70 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaa70 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1)) ^ v8_aa70;  /* 0x1015aaa78 */
    uint64_t v9_aa80 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaa80 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2) = v9_aa80;  /* 0x1015aaa84 */
    uint64_t v9_aa8c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaa8c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3) = v9_aa8c;  /* 0x1015aaa90 */
    uint64_t v9_aa98 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaa98 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4) = v9_aa98;  /* 0x1015aaa9c */
    uint64_t v10_aaa4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaaa4 */
    uint64_t v8_aaac = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaaac */
    uint64_t v9_aab4 = (v8_aaac | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5))) & (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5)) | v10_aaa4;  /* 0x1015aaab4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5) = v9_aab4;  /* 0x1015aaab8 */
    uint64_t v8_aac0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaac0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6)) ^ v8_aac0;  /* 0x1015aaac8 */
    uint64_t v9_aad0 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaad0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7) = v9_aad0;  /* 0x1015aaad4 */
    uint64_t v10_aadc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaadc */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8)) ^ v10_aadc;  /* 0x1015aaae4 */
    uint64_t v9_aaec = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaaec */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9) = v9_aaec;  /* 0x1015aaaf0 */
    uint64_t v9_aaf8 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaaf8 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa) = v9_aaf8;  /* 0x1015aaafc */
    uint64_t v8_ab04 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab04 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) ^ v8_ab04;  /* 0x1015aab0c */
    uint64_t v9_ab14 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aab14 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc) = v9_ab14;  /* 0x1015aab18 */
    uint64_t v8_ab20 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab20 */
    uint64_t v30_ab28 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab28 */
    uint64_t v9_ab30 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) & v8_ab20 | (v30_ab28 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)));  /* 0x1015aab30 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd) = v9_ab30;  /* 0x1015aab38 */
    uint64_t v9_ab44 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aab44 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe) = v9_ab44;  /* 0x1015aab48 */
    uint64_t v10_ab50 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab50 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf)) ^ v10_ab50;  /* 0x1015aab58 */
    uint64_t v10_ab60 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aab60 */
    uint64_t v9_ab68 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) - v10_ab60 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aab68 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10) = v9_ab68;  /* 0x1015aab6c */
    uint64_t v26_ab74 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab74 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11)) ^ v26_ab74;  /* 0x1015aab7c */
    uint64_t v9_ab8c = (v3_a924 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12)) & v5_a91c;  /* 0x1015aab8c */
    uint64_t v10_ab90 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aab90 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12) = v9_ab8c ^ v10_ab90;  /* 0x1015aab98 */
    uint64_t v4_aba0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015aaba0 */
    uint64_t v9_aba8 = (*(uint8_t *)(v4_aba0)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaba8 */
    uint64_t v8_abb0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015aabb0 */
    *(uint8_t *)(v8_abb0) = v9_aba8;  /* 0x1015aabb4 */
    uint64_t v10_abbc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aabbc */
    *(uint8_t *)(v8_abb0 + 0x1) = (*(uint8_t *)(v4_aba0 + 0x1)) ^ v10_abbc;  /* 0x1015aabc4 */
    uint64_t v17_abcc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aabcc */
    *(uint8_t *)(v8_abb0 + 0x2) = (*(uint8_t *)(v4_aba0 + 0x2)) ^ v17_abcc;  /* 0x1015aabd4 */
    uint64_t v9_abdc = (*(uint8_t *)(v4_aba0 + 0x3)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aabdc */
    *(uint8_t *)(v8_abb0 + 0x3) = v9_abdc;  /* 0x1015aabe0 */
    /* 0x1015aabec: bfxil w10, w9, #0, #4 */
    *(uint8_t *)(v8_abb0 + 0x4) = *(uint8_t *)(v4_aba0 + 0x4);  /* 0x1015aabf0 */
    uint64_t v10_abf8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aabf8 */
    *(uint8_t *)(v8_abb0 + 0x5) = (*(uint8_t *)(v4_aba0 + 0x5)) ^ v10_abf8;  /* 0x1015aac00 */
    uint64_t v10_ac08 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac08 */
    uint64_t v22_ac10 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac10 */
    uint64_t v9_ac1c = (v22_ac10 & ~ (*(uint8_t *)(v4_aba0 + 0x6))) | (*(uint8_t *)(v4_aba0 + 0x6)) & v10_ac08 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aac1c */
    *(uint8_t *)(v8_abb0 + 0x6) = v9_ac1c;  /* 0x1015aac20 */
    *(uint8_t *)(v8_abb0 + 0x7) = (*(uint8_t *)(v4_aba0 + 0x7)) ^ v22_ac10;  /* 0x1015aac2c */
    uint64_t v8_ac34 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac34 */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x90))) = (*(uint8_t *)(dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)])) ^ v8_ac34;  /* 0x1015aac3c */
    uint64_t v10_ac44 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1)) & v26_ab74;  /* 0x1015aac44 */
    uint64_t v8_ac48 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac48 */
    uint64_t v9_ac4c = v8_ac48 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1));  /* 0x1015aac4c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1) = v10_ac44 | v9_ac4c;  /* 0x1015aac58 */
    uint64_t v10_ac60 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac60 */
    uint64_t v10_ac64 = v10_ac60 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x2));  /* 0x1015aac64 */
    uint64_t v8_ac68 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac68 */
    uint64_t v9_ac6c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x2)) & v8_ac68;  /* 0x1015aac6c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x2) = v10_ac64 | v9_ac6c;  /* 0x1015aac74 */
    uint64_t v4_ac7c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac7c */
    uint64_t v9_ac80 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x3)) ^ v4_ac7c;  /* 0x1015aac80 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x3) = v9_ac80;  /* 0x1015aac84 */
    uint64_t v9_ac8c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x4)) ^ v11_a9b0;  /* 0x1015aac8c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x4) = v9_ac8c;  /* 0x1015aac90 */
    uint64_t v10_ac98 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aac98 */
    uint64_t v10_ac9c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x5)) & v10_ac98;  /* 0x1015aac9c */
    uint64_t v26_aca0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaca0 */
    uint64_t v9_aca4 = v26_aca0 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x5));  /* 0x1015aaca4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x5) = v9_aca4 | v10_ac9c;  /* 0x1015aacac */
    uint64_t v10_acb4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x6)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacb4 */
    uint64_t v9_acb8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x6)) - v10_acb4;  /* 0x1015aacb8 */
    uint64_t v9_acbc = v9_acb8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacbc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x6) = v9_acbc;  /* 0x1015aacc0 */
    uint64_t v9_acc8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x7)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x7) = v9_acc8;  /* 0x1015aaccc */
    uint64_t v9_acd8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x8)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacd8 */
    uint64_t v10_acdc = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x8)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacdc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x8) = v9_acd8 & v10_acdc;  /* 0x1015aace8 */
    uint64_t v10_acf0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aacf0 */
    uint64_t v26_acf4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x9)) & v10_acf0;  /* 0x1015aacf4 */
    uint64_t v9_acf8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x9)) - v26_acf4;  /* 0x1015aacf8 */
    uint64_t v9_acfc = v9_acf8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aacfc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x9) = v9_acfc;  /* 0x1015aad00 */
    uint64_t v9_ad08 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xa)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aad08 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xa) = v9_ad08;  /* 0x1015aad0c */
    uint64_t v8_ad14 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aad14 */
    uint64_t v26_ad18 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xb)) & v8_ad14;  /* 0x1015aad18 */
    uint64_t v9_ad1c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xb)) - v26_ad18;  /* 0x1015aad1c */
    uint64_t v9_ad20 = v9_ad1c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aad20 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xb) = v9_ad20;  /* 0x1015aad24 */
    uint64_t v9_ad2c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xc)) ^ v10_acf0;  /* 0x1015aad2c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xc) = v9_ad2c;  /* 0x1015aad30 */
    uint64_t v10_ad3c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xd)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aad3c */
    uint64_t v9_ad40 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xd)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aad40 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xd) = v10_ad3c | v9_ad40;  /* 0x1015aad48 */
    uint64_t v8_ad50 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aad50 */
    uint64_t v9_ad54 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xe)) ^ v8_ad50;  /* 0x1015aad54 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xe) = v9_ad54;  /* 0x1015aad58 */
    uint64_t v8_ad60 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xf)) & v5_a91c;  /* 0x1015aad60 */
    uint64_t v9_ad64 = v3_a924 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xf));  /* 0x1015aad64 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xf) = v9_ad64 | v8_ad60;  /* 0x1015aad6c */
    uint64_t v9_ad74 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aad74 */
    uint64_t v8_ad78 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x10)) ^ v9_ad74;  /* 0x1015aad78 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x10) = v8_ad78;  /* 0x1015aad7c */
    uint64_t v10_ad84 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aad84 */
    uint64_t v10_ad88 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x11)) & v10_ad84;  /* 0x1015aad88 */
    uint64_t v8_ad8c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x11)) - v10_ad88;  /* 0x1015aad8c */
    uint64_t v8_ad90 = v8_ad8c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aad90 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x11) = v8_ad90;  /* 0x1015aad94 */
    uint64_t v10_ad9c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aad9c */
    uint64_t v10_ada0 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x12)) & v10_ad9c;  /* 0x1015aada0 */
    uint64_t v8_ada4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x12)) - v10_ada0;  /* 0x1015aada4 */
    uint64_t v8_ada8 = v8_ada4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aada8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x12) = v8_ada8;  /* 0x1015aadac */
    uint64_t v10_adb4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aadb4 */
    uint64_t v8_adb8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x13)) ^ v10_adb4;  /* 0x1015aadb8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x13) = v8_adb8;  /* 0x1015aadbc */
    uint64_t v8_adc4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aadc4 */
    uint64_t v10_adc8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x14)) ^ v8_adc4;  /* 0x1015aadc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x14) = v10_adc8;  /* 0x1015aadcc */
    uint64_t v26_add4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x15)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aadd4 */
    uint64_t v10_add8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x15)) - v26_add4;  /* 0x1015aadd8 */
    uint64_t v10_addc = v10_add8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaddc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x15) = v10_addc;  /* 0x1015aade0 */
    uint64_t v26_ade8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x16)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aade8 */
    uint64_t v10_adec = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x16)) - v26_ade8;  /* 0x1015aadec */
    uint64_t v10_adf0 = v10_adec - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aadf0 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x16) = v10_adf0;  /* 0x1015aadf4 */
    uint64_t v10_adfc = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x17)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aadfc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x17) = v10_adfc;  /* 0x1015aae00 */
    uint64_t v26_ae08 = v4_ac7c | ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x18));  /* 0x1015aae08 */
    uint64_t v4_ae0c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae0c */
    uint64_t v10_ae10 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x18)) | v4_ae0c;  /* 0x1015aae10 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x18) = v26_ae08 & v10_ae10;  /* 0x1015aae18 */
    uint64_t v26_ae24 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x19)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aae24 */
    uint64_t v10_ae28 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x19)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aae28 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x19) = v26_ae24 & v10_ae28;  /* 0x1015aae30 */
    uint64_t v27_ae38 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae38 */
    uint64_t v22_ae3c = v27_ae38 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1a));  /* 0x1015aae3c */
    uint64_t v26_ae40 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae40 */
    uint64_t v10_ae44 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1a)) & v26_ae40;  /* 0x1015aae44 */
    uint64_t v22_ae4c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae4c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1a) = (v22_ae3c | v10_ae44) ^ v22_ae4c;  /* 0x1015aae54 */
    uint64_t v10_ae5c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae5c */
    uint64_t v22_ae60 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1b)) ^ v10_ae5c;  /* 0x1015aae60 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1b) = v22_ae60;  /* 0x1015aae64 */
    uint64_t v4_ae6c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae6c */
    uint64_t v4_ae78 = (*(uint8_t *)(v20_9db4)) - (*(uint8_t *)(v20_9db4)) & v4_ae6c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aae78 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0)) = v4_ae78;  /* 0x1015aae7c */
    uint64_t v3_ae84 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae84 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1) = (*(uint8_t *)(v20_9db4 + 0x1)) ^ v3_ae84;  /* 0x1015aae8c */
    uint64_t v5_ae98 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aae98 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x2) = (v30_ab28 & ~ (*(uint8_t *)(v20_9db4 + 0x2))) | (*(uint8_t *)(v20_9db4 + 0x2)) & v5_ae98;  /* 0x1015aaea4 */
    uint64_t v3_aeac = (*(uint8_t *)(v20_9db4 + 0x3)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaeac */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x3) = v3_aeac;  /* 0x1015aaeb0 */
    uint64_t v4_aeb8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaeb8 */
    uint64_t v3_aec8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaec8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x4) = (v4_aeb8 & ~ (*(uint8_t *)(v20_9db4 + 0x4))) | (*(uint8_t *)(v20_9db4 + 0x4)) & v8_adc4 ^ v3_aec8;  /* 0x1015aaed0 */
    uint64_t v4_aed8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaed8 */
    uint64_t v8_aee4 = (*(uint8_t *)(v20_9db4 + 0x5)) - (*(uint8_t *)(v20_9db4 + 0x5)) & v4_aed8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaee4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x5) = v8_aee4;  /* 0x1015aaee8 */
    uint64_t v4_aef0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaef0 */
    uint64_t v5_aef8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaef8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x6) = (v4_aef0 & ~ (*(uint8_t *)(v20_9db4 + 0x6))) | (*(uint8_t *)(v20_9db4 + 0x6)) & v5_aef8;  /* 0x1015aaf04 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x7) = (*(uint8_t *)(v20_9db4 + 0x7)) ^ v17_abcc;  /* 0x1015aaf10 */
    uint64_t v17_af18 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaf18 */
    uint64_t v8_af24 = (*(uint8_t *)(v20_9db4 + 0x8)) - (*(uint8_t *)(v20_9db4 + 0x8)) & v17_af18 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaf24 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x8) = v8_af24;  /* 0x1015aaf28 */
    /* 0x1015aaf34: bfxil w17, w8, #0, #4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x9) = *(uint8_t *)(v20_9db4 + 0x9);  /* 0x1015aaf38 */
    uint64_t v4_af40 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaf40 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xa) = (*(uint8_t *)(v20_9db4 + 0xa)) ^ v4_af40;  /* 0x1015aaf48 */
    uint64_t v8_af50 = (*(uint8_t *)(v20_9db4 + 0xb)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaf50 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xb) = v8_af50;  /* 0x1015aaf54 */
    uint64_t v17_af5c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaf5c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xc) = (*(uint8_t *)(v20_9db4 + 0xc)) ^ v17_af5c;  /* 0x1015aaf64 */
    uint64_t v8_af6c = (*(uint8_t *)(v20_9db4 + 0xd)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aaf6c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xd) = v8_af6c;  /* 0x1015aaf70 */
    uint64_t v17_af78 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaf78 */
    uint64_t v30_af80 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaf80 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xe) = (v17_af78 & ~ (*(uint8_t *)(v20_9db4 + 0xe))) | (*(uint8_t *)(v20_9db4 + 0xe)) & v30_af80;  /* 0x1015aaf8c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xf) = (*(uint8_t *)(v20_9db4 + 0xf)) ^ v27_ae38;  /* 0x1015aaf98 */
    uint64_t v17_afa0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aafa0 */
    uint64_t v8_afac = (*(uint8_t *)(v20_9db4 + 0x10)) - (*(uint8_t *)(v20_9db4 + 0x10)) & v17_afa0 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aafac */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x10) = v8_afac;  /* 0x1015aafb0 */
    uint64_t v5_afb8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aafb8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x11) = (*(uint8_t *)(v20_9db4 + 0x11)) ^ v5_afb8;  /* 0x1015aafc0 */
    uint64_t v5_afc8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aafc8 */
    uint64_t v8_afd4 = (*(uint8_t *)(v20_9db4 + 0x12)) - (*(uint8_t *)(v20_9db4 + 0x12)) & v5_afc8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aafd4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x12) = v8_afd4;  /* 0x1015aafd8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x13) = (*(uint8_t *)(v20_9db4 + 0x13)) ^ v4_af40;  /* 0x1015aafe4 */
    uint64_t v4_afec = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aafec */
    uint64_t v22_aff4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aaff4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x14) = (v22_aff4 & ~ (*(uint8_t *)(v20_9db4 + 0x14))) | (*(uint8_t *)(v20_9db4 + 0x14)) & v4_afec;  /* 0x1015ab000 */
    uint64_t v4_b008 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab008 */
    uint64_t v9_b018 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab018 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x15) = (v4_b008 & ~ (*(uint8_t *)(v20_9db4 + 0x15))) | (*(uint8_t *)(v20_9db4 + 0x15)) & v9_ad74 ^ v9_b018;  /* 0x1015ab020 */
    uint64_t v9_b02c = (*(uint8_t *)(v20_9db4 + 0x16)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab02c */
    uint64_t v8_b030 = (*(uint8_t *)(v20_9db4 + 0x16)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab030 */
    uint64_t v9_b038 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab038 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x16) = (v9_b02c | v8_b030) ^ v9_b038;  /* 0x1015ab040 */
    uint64_t v9_b048 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab048 */
    uint64_t v4_b050 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab050 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x17) = (v9_b048 & ~ (*(uint8_t *)(v20_9db4 + 0x17))) | (*(uint8_t *)(v20_9db4 + 0x17)) & v4_b050 ^ v30_af80;  /* 0x1015ab060 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x18) = (*(uint8_t *)(v20_9db4 + 0x18)) ^ v11_a9b0;  /* 0x1015ab06c */
    uint64_t v9_b074 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab074 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x19) = (*(uint8_t *)(v20_9db4 + 0x19)) ^ v9_b074;  /* 0x1015ab07c */
    uint64_t v4_b084 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab084 */
    uint64_t v5_b08c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab08c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1a) = (v4_b084 & ~ (*(uint8_t *)(v20_9db4 + 0x1a))) | (*(uint8_t *)(v20_9db4 + 0x1a)) & v5_b08c;  /* 0x1015ab098 */
    uint64_t v4_b0a0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab0a0 */
    uint64_t v5_b0a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab0a8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1b) = (v4_b0a0 & ~ (*(uint8_t *)(v20_9db4 + 0x1b))) | (*(uint8_t *)(v20_9db4 + 0x1b)) & v5_b0a8;  /* 0x1015ab0b4 */
    uint64_t v11_b0bc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab0bc */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1c) = (*(uint8_t *)(v20_9db4 + 0x1c)) ^ v11_b0bc;  /* 0x1015ab0c4 */
    uint64_t v4_b0cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab0cc */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1d) = (*(uint8_t *)(v20_9db4 + 0x1d)) ^ v4_b0cc;  /* 0x1015ab0d4 */
    uint64_t v4_b0dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab0dc */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1e) = (*(uint8_t *)(v20_9db4 + 0x1e)) ^ v4_b0dc;  /* 0x1015ab0e4 */
    uint64_t v8_b0f4 = (*(uint8_t *)(v20_9db4 + 0x1f)) - (*(uint8_t *)(v20_9db4 + 0x1f)) & v27_ae38 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab0f4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1f) = v8_b0f4;  /* 0x1015ab0f8 */
    uint64_t v11_b100 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ab100 */
    uint64_t v4_b108 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab108 */
    *(uint8_t *)(0xd04b0000) = (*(uint8_t *)(v11_b100)) ^ v4_b108;  /* 0x1015ab110 */
    uint64_t v4_b118 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab118 */
    uint64_t v8_b120 = (*(uint8_t *)(v11_b100 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab120 */
    *(uint8_t *)(0xd04b0000 + 0x1) = (v4_b118 & ~ (*(uint8_t *)(v11_b100 + 0x1))) | v8_b120;  /* 0x1015ab128 */
    uint64_t v4_b130 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab130 */
    uint64_t v5_b138 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab138 */
    *(uint8_t *)(0xd04b0000 + 0x2) = (v4_b130 & ~ (*(uint8_t *)(v11_b100 + 0x2))) | (*(uint8_t *)(v11_b100 + 0x2)) & v5_b138;  /* 0x1015ab144 */
    uint64_t v4_b14c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab14c */
    *(uint8_t *)(0xd04b0000 + 0x3) = (*(uint8_t *)(v11_b100 + 0x3)) ^ v4_b14c;  /* 0x1015ab154 */
    uint64_t v4_b15c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab15c */
    uint64_t v5_b164 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab164 */
    *(uint8_t *)(0xd04b0000 + 0x4) = (v4_b15c & ~ (*(uint8_t *)(v11_b100 + 0x4))) | (*(uint8_t *)(v11_b100 + 0x4)) & v5_b164;  /* 0x1015ab170 */
    uint64_t v4_b178 = (*(uint8_t *)(v11_b100 + 0x5)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab178 */
    uint64_t v8_b180 = (*(uint8_t *)(v11_b100 + 0x5)) - v4_b178 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab180 */
    *(uint8_t *)(0xd04b0000 + 0x5) = v8_b180;  /* 0x1015ab184 */
    uint64_t v4_b18c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab18c */
    uint64_t v8_b194 = (*(uint8_t *)(v11_b100 + 0x6)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab194 */
    *(uint8_t *)(0xd04b0000 + 0x6) = (v4_b18c & ~ (*(uint8_t *)(v11_b100 + 0x6))) | v8_b194;  /* 0x1015ab19c */
    uint64_t v8_b1a4 = (*(uint8_t *)(v11_b100 + 0x7)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab1a4 */
    *(uint8_t *)(0xd04b0000 + 0x7) = v8_b1a4;  /* 0x1015ab1a8 */
    *(uint8_t *)(0xd04b0000 + 0x8) = (*(uint8_t *)(v11_b100 + 0x8)) ^ v10_ae5c;  /* 0x1015ab1b4 */
    *(uint8_t *)(0xd04b0000 + 0x9) = (*(uint8_t *)(v11_b100 + 0x9)) ^ v22_aff4;  /* 0x1015ab1c0 */
    uint64_t v10_b1c8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab1c8 */
    *(uint8_t *)(0xd04b0000 + 0xa) = (*(uint8_t *)(v11_b100 + 0xa)) ^ v10_b1c8;  /* 0x1015ab1d0 */
    uint64_t v10_b1d8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab1d8 */
    *(uint8_t *)(0xd04b0000 + 0xb) = (*(uint8_t *)(v11_b100 + 0xb)) ^ v10_b1d8;  /* 0x1015ab1e0 */
    uint64_t v10_b1e8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab1e8 */
    *(uint8_t *)(0xd04b0000 + 0xc) = (*(uint8_t *)(v11_b100 + 0xc)) ^ v10_b1e8;  /* 0x1015ab1f0 */
    uint64_t v10_b1f8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab1f8 */
    *(uint8_t *)(0xd04b0000 + 0xd) = (*(uint8_t *)(v11_b100 + 0xd)) ^ v10_b1f8;  /* 0x1015ab200 */
    uint64_t v10_b208 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab208 */
    *(uint8_t *)(0xd04b0000 + 0xe) = (*(uint8_t *)(v11_b100 + 0xe)) ^ v10_b208;  /* 0x1015ab210 */
    *(uint8_t *)(0xd04b0000 + 0xf) = (*(uint8_t *)(v11_b100 + 0xf)) ^ v26_ae40;  /* 0x1015ab21c */
    uint64_t v8_b224 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab224 */
    *(uint8_t *)(0xd04b0000 + 0x10) = (*(uint8_t *)(v11_b100 + 0x10)) ^ v8_b224;  /* 0x1015ab22c */
    uint64_t v11_b234 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab234 */
    uint64_t v10_b240 = (*(uint8_t *)(0xc7020000)) - (*(uint8_t *)(0xc7020000)) & v11_b234 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab240 */
    *(uint8_t *)(0x38410000) = v10_b240;  /* 0x1015ab244 */
    uint64_t v4_b24c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab24c */
    uint64_t v10_b254 = (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab254 */
    *(uint8_t *)(0x38410000 + 0x1) = v10_b254 | (v4_b24c & ~ (*(uint8_t *)(0xc7020000 + 0x1)));  /* 0x1015ab260 */
    uint64_t v4_b268 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab268 */
    *(uint8_t *)(0x38410000 + 0x2) = (*(uint8_t *)(0xc7020000 + 0x2)) ^ v4_b268;  /* 0x1015ab270 */
    uint64_t v4_b27c = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab27c */
    uint64_t v10_b280 = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab280 */
    *(uint8_t *)(0x38410000 + 0x3) = v4_b27c | v10_b280;  /* 0x1015ab288 */
    uint64_t v4_b290 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab290 */
    uint64_t v5_b298 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab298 */
    uint64_t v11_b2a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab2a4 */
    *(uint8_t *)(0x38410000 + 0x4) = (v4_b290 & ~ (*(uint8_t *)(0xc7020000 + 0x4))) | (*(uint8_t *)(0xc7020000 + 0x4)) & v5_b298 ^ v11_b2a4;  /* 0x1015ab2ac */
    *(uint8_t *)(0x38410000 + 0x5) = (*(uint8_t *)(0xc7020000 + 0x5)) ^ v3_aec8;  /* 0x1015ab2b8 */
    uint64_t v11_b2c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab2c0 */
    uint64_t v10_b2cc = (*(uint8_t *)(0xc7020000 + 0x6)) - (*(uint8_t *)(0xc7020000 + 0x6)) & v11_b2c0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab2cc */
    *(uint8_t *)(0x38410000 + 0x6) = v10_b2cc;  /* 0x1015ab2d0 */
    uint64_t v10_b2d8 = (*(uint8_t *)(0xc7020000 + 0x7)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab2d8 */
    *(uint8_t *)(0x38410000 + 0x7) = v10_b2d8;  /* 0x1015ab2dc */
    uint64_t v3_b2e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab2e4 */
    *(uint8_t *)(0x38410000 + 0x8) = (*(uint8_t *)(0xc7020000 + 0x8)) ^ v3_b2e4;  /* 0x1015ab2ec */
    uint64_t v3_b2f4 = (*(uint8_t *)(0xc7020000 + 0x9)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab2f4 */
    uint64_t v10_b2fc = (*(uint8_t *)(0xc7020000 + 0x9)) - v3_b2f4 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab2fc */
    *(uint8_t *)(0x38410000 + 0x9) = v10_b2fc;  /* 0x1015ab300 */
    uint64_t v3_b308 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab308 */
    *(uint8_t *)(0x38410000 + 0xa) = (*(uint8_t *)(0xc7020000 + 0xa)) ^ v3_b308;  /* 0x1015ab310 */
    uint64_t v3_b318 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab318 */
    uint64_t v5_b320 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab320 */
    *(uint8_t *)(0x38410000 + 0xb) = (*(uint8_t *)(0xc7020000 + 0xb)) | v3_b318 & (v5_b320 | ~ (*(uint8_t *)(0xc7020000 + 0xb)));  /* 0x1015ab330 */
    uint64_t v10_b338 = (*(uint8_t *)(0xc7020000 + 0xc)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab338 */
    *(uint8_t *)(0x38410000 + 0xc) = v10_b338;  /* 0x1015ab33c */
    uint64_t v10_b344 = (*(uint8_t *)(0xc7020000 + 0xd)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab344 */
    *(uint8_t *)(0x38410000 + 0xd) = v10_b344;  /* 0x1015ab348 */
    uint64_t v3_b350 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab350 */
    uint64_t v4_b358 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab358 */
    *(uint8_t *)(0x38410000 + 0xe) = (*(uint8_t *)(0xc7020000 + 0xe)) & v3_b350 | (v4_b358 & ~ (*(uint8_t *)(0xc7020000 + 0xe)));  /* 0x1015ab368 */
    uint64_t v10_b370 = (*(uint8_t *)(0xc7020000 + 0xf)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab370 */
    *(uint8_t *)(0x38410000 + 0xf) = v10_b370;  /* 0x1015ab374 */
    uint64_t v10_b37c = (*(uint8_t *)(0xc7020000 + 0x10)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab37c */
    *(uint8_t *)(0x38410000 + 0x10) = v10_b37c;  /* 0x1015ab380 */
    uint64_t v10_b388 = (*(uint8_t *)(0xc7020000 + 0x11)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab388 */
    *(uint8_t *)(0x38410000 + 0x11) = v10_b388;  /* 0x1015ab38c */
    uint64_t v4_b394 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ab394 */
    uint64_t v3_b39c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab39c */
    uint64_t v11_b3a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab3a4 */
    uint64_t v3_b3b8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ab3b8 */
    *(uint8_t *)(v3_b3b8) = (*(uint8_t *)(v4_b394)) & v3_b39c | (v11_b3a4 & ~ (*(uint8_t *)(v4_b394)));  /* 0x1015ab3bc */
    uint64_t v8_b3d0 = (v8_b224 & ~ (*(uint8_t *)(v4_b394 + 0x1))) | (*(uint8_t *)(v4_b394 + 0x1)) & v17_afa0 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab3d0 */
    *(uint8_t *)(v3_b3b8 + 0x1) = v8_b3d0;  /* 0x1015ab3d4 */
    uint64_t v10_b3dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab3dc */
    uint64_t v17_b3e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab3e4 */
    *(uint8_t *)(v3_b3b8 + 0x2) = (*(uint8_t *)(v4_b394 + 0x2)) | v10_b3dc & (v17_b3e4 | ~ (*(uint8_t *)(v4_b394 + 0x2)));  /* 0x1015ab3f4 */
    uint64_t v10_b3fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab3fc */
    *(uint8_t *)(v3_b3b8 + 0x3) = (*(uint8_t *)(v4_b394 + 0x3)) ^ v10_b3fc;  /* 0x1015ab404 */
    uint64_t v8_b414 = (*(uint8_t *)(v4_b394 + 0x4)) - (*(uint8_t *)(v4_b394 + 0x4)) & v9_b074 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab414 */
    *(uint8_t *)(v3_b3b8 + 0x4) = v8_b414;  /* 0x1015ab418 */
    *(uint8_t *)(v3_b3b8 + 0x5) = (*(uint8_t *)(v4_b394 + 0x5)) ^ v17_b3e4;  /* 0x1015ab424 */
    uint64_t v9_b42c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab42c */
    *(uint8_t *)(v3_b3b8 + 0x6) = (*(uint8_t *)(v4_b394 + 0x6)) ^ v9_b42c;  /* 0x1015ab434 */
    *(uint8_t *)(v3_b3b8 + 0x7) = (*(uint8_t *)(v4_b394 + 0x7)) ^ v5_b320;  /* 0x1015ab440 */
    uint64_t v9_b448 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab448 */
    *(uint8_t *)(v3_b3b8 + 0x8) = (*(uint8_t *)(v4_b394 + 0x8)) ^ v9_b448;  /* 0x1015ab450 */
    uint64_t v9_b458 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab458 */
    uint64_t v10_b460 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab460 */
    *(uint8_t *)(v3_b3b8 + 0x9) = (v9_b458 & ~ (*(uint8_t *)(v4_b394 + 0x9))) | (*(uint8_t *)(v4_b394 + 0x9)) & v10_b460;  /* 0x1015ab46c */
    uint64_t v9_b488 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab488 */
    uint64_t v3_b494 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ab494 */
    /* 0x1015ab49c: umull x8, w8, w9 */
    uint64_t v9_b4a0 = (*(uint8_t *)(v3_b494)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab4a0 */
    uint64_t v4_b4a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ab4a8 */
    *(uint8_t *)(v4_b4a8) = v9_b4a0;  /* 0x1015ab4ac */
    uint64_t v10_b4b8 = (*(uint8_t *)(v3_b494 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab4b8 */
    uint64_t v9_b4bc = (*(uint8_t *)(v3_b494 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab4bc */
    *(uint8_t *)(v4_b4a8 + 0x1) = v10_b4b8 | v9_b4bc;  /* 0x1015ab4c4 */
    uint64_t v11_b4cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab4cc */
    *(uint8_t *)(v4_b4a8 + 0x2) = (*(uint8_t *)(v3_b494 + 0x2)) ^ v11_b4cc;  /* 0x1015ab4d4 */
    uint64_t v10_b4dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab4dc */
    uint64_t v17_b4e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab4e4 */
    *(uint8_t *)(v4_b4a8 + 0x3) = (*(uint8_t *)(v3_b494 + 0x3)) | v10_b4dc & (v17_b4e4 | ~ (*(uint8_t *)(v3_b494 + 0x3)));  /* 0x1015ab4f4 */
    uint64_t v8_b4f8 = (0x3c1ef6e1 & ~ 0xc717e117) >> (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab4f8 */
    uint64_t v9_b4fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab4fc */
    uint64_t v17_b50c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab50c */
    *(uint8_t *)(v4_b4a8 + 0x4) = (*(uint8_t *)(v3_b494 + 0x4)) ^ v17_b50c;  /* 0x1015ab514 */
    uint64_t v8_b51c = (v8_b4f8 + (0x54640000 | ~ v8_b4f8)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab51c */
    uint64_t v17_b524 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab524 */
    uint64_t v9_b530 = (*(uint8_t *)(v3_b494 + 0x5)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab530 */
    *(uint8_t *)(v4_b4a8 + 0x5) = v9_b530;  /* 0x1015ab534 */
    uint64_t v9_b544 = (*(uint8_t *)(v3_b494 + 0x6)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab544 */
    *(uint8_t *)(v4_b4a8 + 0x6) = v9_b544;  /* 0x1015ab548 */
    uint64_t v9_b54c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab54c */
    uint64_t v17_b558 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab558 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220]) = 0x74 ^ v17_b558;  /* 0x1015ab560 */
    uint64_t v17_b568 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab568 */
    uint64_t v10_b574 = (0x6c & v17_b568 - 0x6c) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab574 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x1) = v10_b574;  /* 0x1015ab578 */
    uint64_t v17_b580 = 0x5a & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab580 */
    uint64_t v10_b588 = (v17_b580 - 0x5a) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab588 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x2) = v10_b588;  /* 0x1015ab58c */
    uint64_t v8_b598 = 0x1 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab598 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x3) = v8_b598;  /* 0x1015ab59c */
    uint64_t v9_b5a4 = 0x81 & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab5a4 */
    uint64_t v8_b5ac = (v9_b5a4 - 0x81) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab5ac */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x4) = v8_b5ac;  /* 0x1015ab5b0 */
    uint64_t v9_b5b8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5b8 */
    uint64_t v10_b5c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5c0 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x5) = (v9_b5b8 | ~ 0x89) & (0x89 | v10_b5c0);  /* 0x1015ab5cc */
    uint64_t v9_b5d4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5d4 */
    uint64_t v10_b5dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5dc */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x6) = (v9_b5d4 & ~ 0x8) | (0x8 & v10_b5dc);  /* 0x1015ab5e8 */
    uint64_t v9_b5f0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5f0 */
    uint64_t v26_b5f8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab5f8 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x7) = 0x80 ^ v9_b5f0;  /* 0x1015ab5fc */
    uint64_t v8_b604 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab604 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x8) = 0x60 ^ v8_b604;  /* 0x1015ab60c */
    uint64_t v10_b614 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab614 */
    uint64_t v22_b61c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab61c */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x9) = 0xa2 ^ v10_b614;  /* 0x1015ab620 */
    uint64_t v9_b628 = 0x5a ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab628 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xa) = v9_b628;  /* 0x1015ab62c */
    uint64_t v10_b634 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab634 */
    uint64_t v3_b63c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab63c */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xb) = (0x1 | v10_b634) & (v3_b63c | ~ 0x1);  /* 0x1015ab64c */
    uint64_t v17_b654 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab654 */
    uint64_t v4_b65c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab65c */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xc) = 0x81 ^ v17_b654;  /* 0x1015ab660 */
    uint64_t v9_b66c = 0x89 & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab66c */
    /* 0x1015ab670: bfxil w9, w17, #0, #6 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xd) = v9_b66c;  /* 0x1015ab678 */
    uint64_t v8_b680 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab680 */
    uint64_t v3_b688 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab688 */
    uint64_t v17_b694 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab694 */
    uint64_t v3_b69c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab69c */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xe) = (v8_b680 & ~ 0x8) | (0x8 & v3_b688) ^ v17_b694;  /* 0x1015ab6a0 */
    uint64_t v8_b6a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab6a8 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0xf) = 0x80 ^ v8_b6a8;  /* 0x1015ab6b0 */
    uint64_t v17_b6b8 = 0x30 & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab6b8 */
    uint64_t v9_b6c0 = (v17_b6b8 - 0x30) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab6c0 */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x10) = v9_b6c0;  /* 0x1015ab6c4 */
    uint64_t v17_b6cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab6cc */
    *(uint8_t *)(dispatch_table_10202e9d8[v11_a220] + 0x11) = 0xa1 ^ v17_b6cc;  /* 0x1015ab6d4 */
    uint64_t v17_b6dc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab6dc */
    uint64_t v17_b6e0 = v17_b6dc & ~ (*(uint8_t *)(dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]));  /* 0x1015ab6e0 */
    uint64_t v9_b6e4 = (*(uint8_t *)(dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)])) & v4_b65c;  /* 0x1015ab6e4 */
    uint64_t v8_b6e8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab6e8 */
    uint64_t v9_b6f0 = (v17_b6e0 | v9_b6e4) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab6f0 */
    *(uint8_t *)(0x10202fad8) = v9_b6f0;  /* 0x1015ab6f4 */
    uint64_t v9_b6f8 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x1);  /* 0x1015ab6f8 */
    uint64_t v17_b6fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab6fc */
    *(uint8_t *)(0x10202fad8 + 0x1) = v9_b6f8 ^ v17_b6fc;  /* 0x1015ab704 */
    uint64_t v9_b708 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x2);  /* 0x1015ab708 */
    *(uint8_t *)(0x10202fad8 + 0x2) = v9_b708 ^ v10_b634;  /* 0x1015ab710 */
    uint64_t v9_b714 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x3);  /* 0x1015ab714 */
    uint64_t v10_b718 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab718 */
    *(uint8_t *)(0x10202fad8 + 0x3) = v9_b714 ^ v10_b718;  /* 0x1015ab720 */
    uint64_t v9_b724 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x4);  /* 0x1015ab724 */
    uint64_t v9_b728 = v9_b724 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab728 */
    *(uint8_t *)(0x10202fad8 + 0x4) = v9_b728;  /* 0x1015ab72c */
    uint64_t v9_b730 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x5);  /* 0x1015ab730 */
    uint64_t v10_b734 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab734 */
    uint64_t v17_b73c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab73c */
    uint64_t v10_b748 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab748 */
    *(uint8_t *)(0x10202fad8 + 0x5) = (v10_b734 & ~ v9_b730) | (v9_b730 & v17_b73c) ^ v10_b748;  /* 0x1015ab750 */
    uint64_t v9_b754 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x6);  /* 0x1015ab754 */
    uint64_t v10_b758 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab758 */
    *(uint8_t *)(0x10202fad8 + 0x6) = v9_b754 ^ v10_b758;  /* 0x1015ab760 */
    uint64_t v17_b764 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x7);  /* 0x1015ab764 */
    uint64_t v9_b768 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab768 */
    uint64_t v5_b770 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab770 */
    *(uint8_t *)(0x10202fad8 + 0x7) = (v17_b764 & v9_b768) | (v5_b770 & ~ v17_b764);  /* 0x1015ab780 */
    uint64_t v17_b784 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x8);  /* 0x1015ab784 */
    uint64_t v10_b788 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab788 */
    uint64_t v30_b790 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab790 */
    uint64_t v17_b798 = (v17_b784 - (v17_b784 & v10_b788)) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab798 */
    *(uint8_t *)(0x10202fad8 + 0x8) = v17_b798;  /* 0x1015ab79c */
    uint64_t v17_b7a0 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x9);  /* 0x1015ab7a0 */
    uint64_t v10_b7a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab7a4 */
    *(uint8_t *)(0x10202fad8 + 0x9) = v17_b7a0 ^ v10_b7a4;  /* 0x1015ab7ac */
    uint64_t v17_b7b0 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xa);  /* 0x1015ab7b0 */
    uint64_t v4_b7b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab7b4 */
    *(uint8_t *)(0x10202fad8 + 0xa) = v17_b7b0 ^ v4_b7b4;  /* 0x1015ab7bc */
    uint64_t v17_b7c0 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xb);  /* 0x1015ab7c0 */
    uint64_t v4_b7c4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab7c4 */
    *(uint8_t *)(0x10202fad8 + 0xb) = v17_b7c0 ^ v4_b7c4;  /* 0x1015ab7cc */
    uint64_t v17_b7d0 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xc);  /* 0x1015ab7d0 */
    uint64_t v17_b7d4 = v17_b7d0 ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab7d4 */
    *(uint8_t *)(0x10202fad8 + 0xc) = v17_b7d4;  /* 0x1015ab7d8 */
    uint64_t v17_b7dc = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xd);  /* 0x1015ab7dc */
    uint64_t v4_b7e0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab7e0 */
    *(uint8_t *)(0x10202fad8 + 0xd) = (v4_b7e0 ^ v17_b7dc) + v17_b7dc;  /* 0x1015ab7ec */
    uint64_t v17_b7f0 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xe);  /* 0x1015ab7f0 */
    uint64_t v17_b7fc = (v17_b7f0 - (v17_b7f0 & v10_b7a4)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab7fc */
    *(uint8_t *)(0x10202fad8 + 0xe) = v17_b7fc;  /* 0x1015ab800 */
    uint64_t v17_b804 = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0xf);  /* 0x1015ab804 */
    uint64_t v10_b80c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab80c */
    *(uint8_t *)(0x10202fad8 + 0xf) = (v22_b61c | ~ v17_b804) & (v17_b804 | v10_b80c);  /* 0x1015ab818 */
    uint64_t v17_b81c = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x10);  /* 0x1015ab81c */
    uint64_t v4_b820 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab820 */
    *(uint8_t *)(0x10202fad8 + 0x10) = v17_b81c ^ v4_b820;  /* 0x1015ab828 */
    uint64_t v17_b82c = *(uint8_t *)((dispatch_table_10202fad8[((0x13dda6bd6 >> (*(uint32_t *)(a4 + 0x38)) + 0xd04b0000) != 0xfcc10000 ? 1 : 0)]) + 0x11);  /* 0x1015ab82c */
    uint64_t v10_b834 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab834 */
    *(uint8_t *)(0x10202fad8 + 0x11) = (v26_b5f8 & ~ v17_b82c) | (v17_b82c & v10_b834);  /* 0x1015ab840 */
    uint64_t v4_b848 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab848 */
    *(uint8_t *)(t_a478) = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38) + 0x1015e3000)) ^ v4_b848;  /* 0x1015ab850 */
    uint64_t v4_b858 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab858 */
    *(uint8_t *)(t_a478 + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x1)) ^ v4_b858;  /* 0x1015ab860 */
    uint64_t v17_b868 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x2)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab868 */
    *(uint8_t *)(t_a478 + 0x2) = v17_b868;  /* 0x1015ab86c */
    uint64_t v4_b874 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab874 */
    *(uint8_t *)(t_a478 + 0x3) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x3)) ^ v4_b874;  /* 0x1015ab87c */
    uint64_t v4_b884 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab884 */
    uint64_t v10_b88c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab88c */
    uint64_t v17_b894 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)) & v4_b884 | (v10_b88c & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x4)));  /* 0x1015ab894 */
    *(uint8_t *)(t_a478 + 0x4) = v17_b894;  /* 0x1015ab89c */
    uint64_t v27_b8a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab8a4 */
    *(uint8_t *)(t_a478 + 0x5) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x5)) ^ v27_b8a4;  /* 0x1015ab8ac */
    uint64_t v17_b8b4 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x6)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab8b4 */
    *(uint8_t *)(t_a478 + 0x6) = v17_b8b4;  /* 0x1015ab8b8 */
    uint64_t v5_b8c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab8c0 */
    uint64_t v17_b8c8 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x7)) & v5_b8c0;  /* 0x1015ab8c8 */
    uint64_t v17_b8cc = v17_b8c8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab8cc */
    *(uint8_t *)(t_a478 + 0x7) = v17_b8cc;  /* 0x1015ab8d0 */
    uint64_t v26_b8d8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab8d8 */
    *(uint8_t *)(t_a478 + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x8)) ^ v26_b8d8;  /* 0x1015ab8e0 */
    uint64_t v17_b8e8 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x9)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab8e8 */
    *(uint8_t *)(t_a478 + 0x9) = v17_b8e8;  /* 0x1015ab8ec */
    uint64_t v10_b8f4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab8f4 */
    uint64_t v17_b900 = (v10_b8f4 | ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa))) & (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xa)) | v3_b69c;  /* 0x1015ab900 */
    *(uint8_t *)(t_a478 + 0xa) = v17_b900;  /* 0x1015ab904 */
    *(uint8_t *)(t_a478 + 0xb) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xb)) ^ v8_b6e8;  /* 0x1015ab910 */
    uint64_t v4_b918 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab918 */
    *(uint8_t *)(t_a478 + 0xc) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xc)) ^ v4_b918;  /* 0x1015ab920 */
    uint64_t v4_b928 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab928 */
    *(uint8_t *)(t_a478 + 0xd) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xd)) ^ v4_b928;  /* 0x1015ab930 */
    uint64_t v4_b938 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab938 */
    *(uint8_t *)(t_a478 + 0xe) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xe)) ^ v4_b938;  /* 0x1015ab940 */
    uint64_t v10_b948 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab948 */
    uint64_t v8_b950 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab950 */
    uint64_t v17_b958 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf)) & v10_b948 | (v8_b950 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0xf)));  /* 0x1015ab958 */
    *(uint8_t *)(t_a478 + 0xf) = v17_b958;  /* 0x1015ab960 */
    uint64_t v4_b968 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab968 */
    *(uint8_t *)(t_a478 + 0x10) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x10)) ^ v4_b968;  /* 0x1015ab970 */
    uint64_t v8_b97c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab97c */
    uint64_t v17_b984 = (v30_b790 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x11)) & v8_b97c;  /* 0x1015ab984 */
    *(uint8_t *)(t_a478 + 0x11) = v17_b984;  /* 0x1015ab988 */
    uint64_t v4_b990 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab990 */
    uint64_t v30_b998 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab998 */
    uint64_t v17_b9a0 = (v4_b990 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x12)) & v30_b998;  /* 0x1015ab9a0 */
    uint64_t v8_b9a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9a4 */
    *(uint8_t *)(t_a478 + 0x12) = v17_b9a0 ^ v8_b9a4;  /* 0x1015ab9ac */
    uint64_t v17_b9b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9b4 */
    uint64_t v8_b9bc = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38) + 0x1015e3000) + 0x13)) & v17_b9b4;  /* 0x1015ab9bc */
    uint64_t v8_b9c0 = v8_b9bc - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ab9c0 */
    *(uint8_t *)(t_a478 + 0x13) = v8_b9c0;  /* 0x1015ab9c4 */
    uint64_t v10_b9cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9cc */
    uint64_t v4_b9d4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9d4 */
    *(uint8_t *)(*(uint32_t *)(a4 + 0x38)) = (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))) | v10_b9cc & (v4_b9d4 | ~ (*(uint8_t *)(*(uint32_t *)(a4 + 0x38))));  /* 0x1015ab9e4 */
    uint64_t v30_b9ec = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9ec */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x1)) ^ v30_b9ec;  /* 0x1015ab9f4 */
    uint64_t v10_b9fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ab9fc */
    uint64_t v10_ba04 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aba04 */
    uint64_t v8_ba0c = (v10_b9fc & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2)) & v10_ba04;  /* 0x1015aba0c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x2) = v8_ba0c ^ v27_b8a4;  /* 0x1015aba14 */
    uint64_t v8_ba1c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba1c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x3) = v8_ba1c;  /* 0x1015aba20 */
    uint64_t v27_ba28 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba28 */
    uint64_t v8_ba30 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4)) - v27_ba28 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba30 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x4) = v8_ba30;  /* 0x1015aba34 */
    uint64_t v8_ba3c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aba3c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x5)) ^ v8_ba3c;  /* 0x1015aba44 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x6)) ^ v11_b4cc;  /* 0x1015aba50 */
    uint64_t v30_ba5c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba5c */
    uint64_t v27_ba60 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba60 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x7) = v30_ba5c | v27_ba60;  /* 0x1015aba68 */
    uint64_t v30_ba70 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aba70 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x8)) ^ v30_ba70;  /* 0x1015aba78 */
    uint64_t v27_ba80 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba80 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x9) = v27_ba80;  /* 0x1015aba84 */
    uint64_t v30_ba8c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015aba8c */
    uint64_t v27_ba94 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015aba94 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa) = (v30_ba8c & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xa))) | v27_ba94;  /* 0x1015aba9c */
    uint64_t v27_baa4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abaa4 */
    uint64_t v17_bab0 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb)) & v27_baa4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abab0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xb) = v17_bab0;  /* 0x1015abab4 */
    uint64_t v30_babc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ababc */
    uint64_t v3_bac4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abac4 */
    uint64_t v17_bacc = (v30_babc & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc)) & v3_bac4;  /* 0x1015abacc */
    uint64_t v17_bad0 = v17_bacc ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abad0 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xc) = v17_bad0;  /* 0x1015abad4 */
    uint64_t v17_bae4 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd)) & v5_b8c0 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abae4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xd) = v17_bae4;  /* 0x1015abae8 */
    uint64_t v17_baf4 = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe)) + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abaf4 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xe) = v17_baf4;  /* 0x1015abaf8 */
    uint64_t v3_bb00 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb00 */
    uint64_t v5_bb08 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb08 */
    uint64_t v17_bb10 = (v3_bb00 & ~ (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf))) | (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf)) & v5_bb08;  /* 0x1015abb10 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0xf) = v17_bb10;  /* 0x1015abb14 */
    uint64_t v17_bb1c = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abb1c */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x10) = v17_bb1c;  /* 0x1015abb20 */
    uint64_t v11_bb28 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb28 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x11)) ^ v11_bb28;  /* 0x1015abb30 */
    uint64_t v3_bb38 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb38 */
    *(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12) = (*(uint8_t *)((*(uint32_t *)(a4 + 0x38)) + 0x12)) ^ v3_bb38;  /* 0x1015abb40 */
    uint64_t v8_bb48 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015abb48 */
    uint64_t v17_bb50 = (*(uint8_t *)(v8_bb48)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abb50 */
    uint64_t v10_bb58 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015abb58 */
    *(uint8_t *)(v10_bb58) = v17_bb50;  /* 0x1015abb5c */
    uint64_t v30_bb64 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb64 */
    *(uint8_t *)(v10_bb58 + 0x1) = (*(uint8_t *)(v8_bb48 + 0x1)) ^ v30_bb64;  /* 0x1015abb6c */
    uint64_t v5_bb74 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abb74 */
    uint64_t v17_bb80 = (*(uint8_t *)(v8_bb48 + 0x2)) - (*(uint8_t *)(v8_bb48 + 0x2)) & v5_bb74 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abb80 */
    *(uint8_t *)(v10_bb58 + 0x2) = v17_bb80;  /* 0x1015abb84 */
    uint64_t v17_bb8c = (*(uint8_t *)(v8_bb48 + 0x3)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abb8c */
    *(uint8_t *)(v10_bb58 + 0x3) = v17_bb8c;  /* 0x1015abb90 */
    uint64_t v17_bb98 = (*(uint8_t *)(v8_bb48 + 0x4)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abb98 */
    *(uint8_t *)(v10_bb58 + 0x4) = v17_bb98;  /* 0x1015abb9c */
    uint64_t v3_bba4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abba4 */
    uint64_t v22_bbac = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abbac */
    *(uint8_t *)(v10_bb58 + 0x5) = (*(uint8_t *)(v8_bb48 + 0x5)) | v3_bba4 & (v22_bbac | ~ (*(uint8_t *)(v8_bb48 + 0x5)));  /* 0x1015abbbc */
    uint64_t v3_bbc4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abbc4 */
    *(uint8_t *)(v10_bb58 + 0x6) = (*(uint8_t *)(v8_bb48 + 0x6)) ^ v3_bbc4;  /* 0x1015abbcc */
    uint64_t v9_bbdc = (*(uint8_t *)(v8_bb48 + 0x7)) - (*(uint8_t *)(v8_bb48 + 0x7)) & v9_b768 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abbdc */
    *(uint8_t *)(v10_bb58 + 0x7) = v9_bbdc;  /* 0x1015abbe0 */
    uint64_t v8_bbe8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abbe8 */
    *(uint8_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x90))) = (*(uint8_t *)(dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)])) ^ v8_bbe8;  /* 0x1015abbf0 */
    uint64_t v9_bbf8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1)) ^ v11_bb28;  /* 0x1015abbf8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1) = v9_bbf8;  /* 0x1015abbfc */
    uint64_t v9_bc04 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x2)) ^ v5_bb74;  /* 0x1015abc04 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x2) = v9_bc04;  /* 0x1015abc08 */
    uint64_t v8_bc10 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc10 */
    uint64_t v9_bc14 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x3)) ^ v8_bc10;  /* 0x1015abc14 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x3) = v9_bc14;  /* 0x1015abc18 */
    uint64_t v17_bc20 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc20 */
    uint64_t v17_bc24 = v17_bc20 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x4));  /* 0x1015abc24 */
    uint64_t v8_bc28 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc28 */
    uint64_t v9_bc2c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x4)) & v8_bc28;  /* 0x1015abc2c */
    uint64_t v10_bc34 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc34 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x4) = (v17_bc24 | v9_bc2c) ^ v10_bc34;  /* 0x1015abc3c */
    uint64_t v10_bc44 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc44 */
    uint64_t v9_bc48 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x5)) ^ v10_bc44;  /* 0x1015abc48 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x5) = v9_bc48;  /* 0x1015abc4c */
    uint64_t v10_bc54 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc54 */
    uint64_t v10_bc58 = v10_bc54 | ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x6));  /* 0x1015abc58 */
    uint64_t v3_bc5c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc5c */
    uint64_t v9_bc60 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x6)) | v3_bc5c;  /* 0x1015abc60 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x6) = v10_bc58 & v9_bc60;  /* 0x1015abc68 */
    uint64_t v9_bc70 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x7)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abc70 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x7) = v9_bc70;  /* 0x1015abc74 */
    /* 0x1015abc80: bfxil w10, w9, #0, #1 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x8) = *(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x8);  /* 0x1015abc84 */
    uint64_t v10_bc8c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc8c */
    uint64_t v9_bc90 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x9)) ^ v10_bc8c;  /* 0x1015abc90 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x9) = v9_bc90;  /* 0x1015abc94 */
    uint64_t v17_bc9c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abc9c */
    uint64_t v17_bca0 = v17_bc9c & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xa));  /* 0x1015abca0 */
    uint64_t v9_bca4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xa)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abca4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xa) = v17_bca0 | v9_bca4;  /* 0x1015abcac */
    uint64_t v9_bcb4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xb)) ^ v26_b8d8;  /* 0x1015abcb4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xb) = v9_bcb4;  /* 0x1015abcb8 */
    uint64_t v10_bcc0 = v10_bc8c & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xc));  /* 0x1015abcc0 */
    uint64_t v17_bcc4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abcc4 */
    uint64_t v9_bcc8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xc)) & v17_bcc4;  /* 0x1015abcc8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xc) = v10_bcc0 | v9_bcc8;  /* 0x1015abcd0 */
    uint64_t v9_bcd8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xd)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abcd8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xd) = v9_bcd8;  /* 0x1015abcdc */
    uint64_t v8_bce4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abce4 */
    uint64_t v10_bce8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xe)) ^ v8_bce4;  /* 0x1015abce8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xe) = v10_bce8;  /* 0x1015abcec */
    uint64_t v17_bcf4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xf)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abcf4 */
    uint64_t v10_bcf8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0xf)) - v17_bcf4;  /* 0x1015abcf8 */
    uint64_t v10_bcfc = v10_bcf8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abcfc */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0xf) = v10_bcfc;  /* 0x1015abd00 */
    uint64_t v17_bd08 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd08 */
    uint64_t v17_bd0c = v17_bd08 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x10));  /* 0x1015abd0c */
    uint64_t v22_bd10 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd10 */
    uint64_t v10_bd14 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x10)) & v22_bd10;  /* 0x1015abd14 */
    uint64_t v26_bd1c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd1c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x10) = (v17_bd0c | v10_bd14) ^ v26_bd1c;  /* 0x1015abd24 */
    uint64_t v17_bd2c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd2c */
    uint64_t v17_bd30 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x11)) & v17_bd2c;  /* 0x1015abd30 */
    uint64_t v22_bd34 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd34 */
    uint64_t v10_bd38 = v22_bd34 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x11));  /* 0x1015abd38 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x11) = v17_bd30 | v10_bd38;  /* 0x1015abd44 */
    uint64_t v17_bd4c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x12)) | v27_baa4;  /* 0x1015abd4c */
    uint64_t v22_bd50 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd50 */
    uint64_t v10_bd54 = v22_bd50 | ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x12));  /* 0x1015abd54 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x12) = v17_bd4c & v10_bd54;  /* 0x1015abd60 */
    uint64_t v8_bd68 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd68 */
    uint64_t v10_bd6c = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x13)) ^ v8_bd68;  /* 0x1015abd6c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x13) = v10_bd6c;  /* 0x1015abd70 */
    uint64_t v17_bd78 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd78 */
    uint64_t v17_bd7c = v17_bd78 & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x14));  /* 0x1015abd7c */
    uint64_t v22_bd80 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd80 */
    uint64_t v10_bd84 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x14)) & v22_bd80;  /* 0x1015abd84 */
    uint64_t v17_bd8c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd8c */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x14) = (v17_bd7c | v10_bd84) ^ v17_bd8c;  /* 0x1015abd94 */
    uint64_t v10_bd9c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abd9c */
    uint64_t v27_bda0 = v10_bd9c & ~ (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x15));  /* 0x1015abda0 */
    uint64_t v22_bda4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abda4 */
    uint64_t v17_bda8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x15)) & v22_bda4;  /* 0x1015abda8 */
    uint64_t v17_bdb0 = (v27_bda0 | v17_bda8) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdb0 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x15) = v17_bdb0;  /* 0x1015abdb4 */
    uint64_t v17_bdc0 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x16)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdc0 */
    uint64_t v27_bdc4 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x16)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdc4 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x16) = v17_bdc0 & v27_bdc4;  /* 0x1015abdd0 */
    uint64_t v17_bdd8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x17)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdd8 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x17) = v17_bdd8;  /* 0x1015abddc */
    uint64_t v27_bde4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abde4 */
    uint64_t v27_bde8 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x18)) & v27_bde4;  /* 0x1015abde8 */
    uint64_t v17_bdec = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x18)) - v27_bde8;  /* 0x1015abdec */
    uint64_t v17_bdf0 = v17_bdec + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdf0 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x18) = v17_bdf0;  /* 0x1015abdf4 */
    uint64_t v27_bdfc = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x19)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abdfc */
    uint64_t v17_be00 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x19)) - v27_bdfc;  /* 0x1015abe00 */
    uint64_t v17_be04 = v17_be00 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abe04 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x19) = v17_be04;  /* 0x1015abe08 */
    uint64_t v27_be10 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe10 */
    uint64_t v17_be14 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1a)) ^ v27_be10;  /* 0x1015abe14 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1a) = v17_be14;  /* 0x1015abe18 */
    uint64_t v17_be20 = (*(uint8_t *)((dispatch_table_10202f388[((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) == v6_8650 ? 1 : 0)]) + 0x1b)) ^ v10_bd9c;  /* 0x1015abe20 */
    *(uint8_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x90))) + 0x1b) = v17_be20;  /* 0x1015abe24 */
    uint64_t v9_be2c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe2c */
    uint64_t v9_be38 = (*(uint8_t *)(v20_9db4)) - (*(uint8_t *)(v20_9db4)) & v9_be2c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abe38 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0)) = v9_be38;  /* 0x1015abe3c */
    uint64_t v8_be44 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe44 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1) = (*(uint8_t *)(v20_9db4 + 0x1)) ^ v8_be44;  /* 0x1015abe4c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x2) = (*(uint8_t *)(v20_9db4 + 0x2)) ^ v27_be10;  /* 0x1015abe58 */
    uint64_t v17_be60 = (*(uint8_t *)(v20_9db4 + 0x3)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abe60 */
    uint64_t v9_be68 = (*(uint8_t *)(v20_9db4 + 0x3)) - v17_be60 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abe68 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x3) = v9_be68;  /* 0x1015abe6c */
    uint64_t v27_be74 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe74 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x4) = (*(uint8_t *)(v20_9db4 + 0x4)) ^ v27_be74;  /* 0x1015abe7c */
    uint64_t v8_be84 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe84 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x5) = (*(uint8_t *)(v20_9db4 + 0x5)) ^ v8_be84;  /* 0x1015abe8c */
    uint64_t v9_be94 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abe94 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x6) = (*(uint8_t *)(v20_9db4 + 0x6)) ^ v9_be94;  /* 0x1015abe9c */
    uint64_t v8_beac = (*(uint8_t *)(v20_9db4 + 0x7)) - (*(uint8_t *)(v20_9db4 + 0x7)) & v5_bb74 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abeac */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x7) = v8_beac;  /* 0x1015abeb0 */
    uint64_t v5_beb8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abeb8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x8) = (*(uint8_t *)(v20_9db4 + 0x8)) ^ v5_beb8;  /* 0x1015abec0 */
    /* 0x1015abecc: bfxil w9, w8, #0, #4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x9) = *(uint8_t *)(v20_9db4 + 0x9);  /* 0x1015abed0 */
    uint64_t v9_bed8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abed8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xa) = (v9_bed8 & ~ (*(uint8_t *)(v20_9db4 + 0xa))) | (*(uint8_t *)(v20_9db4 + 0xa)) & v30_bb64;  /* 0x1015abee8 */
    uint64_t v9_bef0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abef0 */
    uint64_t v8_bef8 = (*(uint8_t *)(v20_9db4 + 0xb)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abef8 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xb) = v8_bef8 | (v9_bef0 & ~ (*(uint8_t *)(v20_9db4 + 0xb)));  /* 0x1015abf04 */
    uint64_t v17_bf10 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf10 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xc) = (v26_bd1c | ~ (*(uint8_t *)(v20_9db4 + 0xc))) & (*(uint8_t *)(v20_9db4 + 0xc)) | v17_bf10;  /* 0x1015abf1c */
    uint64_t v9_bf24 = (*(uint8_t *)(v20_9db4 + 0xd)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abf24 */
    uint64_t v8_bf2c = (*(uint8_t *)(v20_9db4 + 0xd)) - v9_bf24 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abf2c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xd) = v8_bf2c;  /* 0x1015abf30 */
    uint64_t v9_bf38 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf38 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xe) = (v4_b9d4 & ~ (*(uint8_t *)(v20_9db4 + 0xe))) | (*(uint8_t *)(v20_9db4 + 0xe)) & v9_bf38;  /* 0x1015abf48 */
    uint64_t v9_bf50 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf50 */
    uint64_t v8_bf58 = (*(uint8_t *)(v20_9db4 + 0xf)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abf58 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0xf) = (v9_bf50 & ~ (*(uint8_t *)(v20_9db4 + 0xf))) | v8_bf58 ^ v3_bc5c;  /* 0x1015abf64 */
    uint64_t v9_bf6c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf6c */
    uint64_t v17_bf74 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf74 */
    uint64_t v9_bf80 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abf80 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x10) = (v9_bf6c & ~ (*(uint8_t *)(v20_9db4 + 0x10))) | (*(uint8_t *)(v20_9db4 + 0x10)) & v17_bf74 ^ v9_bf80;  /* 0x1015abf88 */
    uint64_t v8_bf98 = (*(uint8_t *)(v20_9db4 + 0x11)) - (*(uint8_t *)(v20_9db4 + 0x11)) & v4_b9d4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abf98 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x11) = v8_bf98;  /* 0x1015abf9c */
    uint64_t v9_bfa4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abfa4 */
    uint64_t v17_bfac = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abfac */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x12) = (*(uint8_t *)(v20_9db4 + 0x12)) | v9_bfa4 & (v17_bfac | ~ (*(uint8_t *)(v20_9db4 + 0x12)));  /* 0x1015abfbc */
    uint64_t v9_bfc4 = (*(uint8_t *)(v20_9db4 + 0x13)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abfc4 */
    uint64_t v8_bfcc = (*(uint8_t *)(v20_9db4 + 0x13)) - v9_bfc4 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abfcc */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x13) = v8_bfcc;  /* 0x1015abfd0 */
    uint64_t v9_bfd8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abfd8 */
    uint64_t v8_bfe4 = (*(uint8_t *)(v20_9db4 + 0x14)) - (*(uint8_t *)(v20_9db4 + 0x14)) & v9_bfd8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015abfe4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x14) = v8_bfe4;  /* 0x1015abfe8 */
    uint64_t v9_bff0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abff0 */
    uint64_t v17_bff8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015abff8 */
    uint64_t v9_c004 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac004 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x15) = (v9_bff0 & ~ (*(uint8_t *)(v20_9db4 + 0x15))) | (*(uint8_t *)(v20_9db4 + 0x15)) & v17_bff8 ^ v9_c004;  /* 0x1015ac00c */
    uint64_t v9_c018 = (*(uint8_t *)(v20_9db4 + 0x16)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac018 */
    uint64_t v8_c01c = (*(uint8_t *)(v20_9db4 + 0x16)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac01c */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x16) = v9_c018 & v8_c01c;  /* 0x1015ac024 */
    uint64_t v9_c02c = (*(uint8_t *)(v20_9db4 + 0x17)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac02c */
    uint64_t v8_c034 = (*(uint8_t *)(v20_9db4 + 0x17)) - v9_c02c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac034 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x17) = v8_c034;  /* 0x1015ac038 */
    uint64_t v9_c040 = (*(uint8_t *)(v20_9db4 + 0x18)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac040 */
    uint64_t v8_c048 = (*(uint8_t *)(v20_9db4 + 0x18)) - v9_c040 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac048 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x18) = v8_c048;  /* 0x1015ac04c */
    uint64_t v8_c054 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac054 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x19) = (v8_c054 & ~ (*(uint8_t *)(v20_9db4 + 0x19))) | (*(uint8_t *)(v20_9db4 + 0x19)) & v5_beb8;  /* 0x1015ac064 */
    uint64_t v26_c06c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac06c */
    uint64_t v30_c074 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac074 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1a) = (v26_c06c & ~ (*(uint8_t *)(v20_9db4 + 0x1a))) | (*(uint8_t *)(v20_9db4 + 0x1a)) & v30_c074;  /* 0x1015ac080 */
    uint64_t v17_c088 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac088 */
    uint64_t v9_c094 = (*(uint8_t *)(v20_9db4 + 0x1b)) - (*(uint8_t *)(v20_9db4 + 0x1b)) & v17_c088 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac094 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1b) = v9_c094;  /* 0x1015ac098 */
    uint64_t v17_c0a0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac0a0 */
    uint64_t v9_c0ac = (*(uint8_t *)(v20_9db4 + 0x1c)) - (*(uint8_t *)(v20_9db4 + 0x1c)) & v17_c0a0 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac0ac */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1c) = v9_c0ac;  /* 0x1015ac0b0 */
    uint64_t v17_c0b8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac0b8 */
    uint64_t v9_c0c4 = (*(uint8_t *)(v20_9db4 + 0x1d)) - (*(uint8_t *)(v20_9db4 + 0x1d)) & v17_c0b8 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac0c4 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1d) = v9_c0c4;  /* 0x1015ac0c8 */
    uint64_t v17_c0d0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac0d0 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1e) = (*(uint8_t *)(v20_9db4 + 0x1e)) ^ v17_c0d0;  /* 0x1015ac0d8 */
    uint64_t v17_c0e0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac0e0 */
    *(uint8_t *)(((0xfc03324c / 0xd319d93) * 0x6d4b0000 >> (*(uint32_t *)(a4 + 0x38)) | v20_9db4 != 0x60180000 ? 1 : 0) + 0x1f) = (*(uint8_t *)(v20_9db4 + 0x1f)) ^ v17_c0e0;  /* 0x1015ac0e8 */
    uint64_t v11_c0f0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ac0f0 */
    uint64_t v17_c0f8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac0f8 */
    *(uint8_t *)(0xd04b0000) = (*(uint8_t *)(v11_c0f0)) ^ v17_c0f8;  /* 0x1015ac100 */
    uint64_t v9_c10c = (*(uint8_t *)(v11_c0f0 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac10c */
    uint64_t v17_c110 = (*(uint8_t *)(v11_c0f0 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac110 */
    *(uint8_t *)(0xd04b0000 + 0x1) = v9_c10c | v17_c110;  /* 0x1015ac11c */
    uint64_t v17_c124 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac124 */
    uint64_t v3_c12c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac12c */
    *(uint8_t *)(0xd04b0000 + 0x2) = (v17_c124 & ~ (*(uint8_t *)(v11_c0f0 + 0x2))) | (*(uint8_t *)(v11_c0f0 + 0x2)) & v3_c12c;  /* 0x1015ac138 */
    uint64_t v17_c140 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac140 */
    *(uint8_t *)(0xd04b0000 + 0x3) = (*(uint8_t *)(v11_c0f0 + 0x3)) ^ v17_c140;  /* 0x1015ac148 */
    uint64_t v17_c150 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac150 */
    uint64_t v3_c158 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac158 */
    *(uint8_t *)(0xd04b0000 + 0x4) = (v17_c150 & ~ (*(uint8_t *)(v11_c0f0 + 0x4))) | (*(uint8_t *)(v11_c0f0 + 0x4)) & v3_c158;  /* 0x1015ac164 */
    uint64_t v9_c16c = (*(uint8_t *)(v11_c0f0 + 0x5)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac16c */
    *(uint8_t *)(0xd04b0000 + 0x5) = v9_c16c;  /* 0x1015ac170 */
    uint64_t v17_c178 = (*(uint8_t *)(v11_c0f0 + 0x6)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac178 */
    uint64_t v9_c180 = (*(uint8_t *)(v11_c0f0 + 0x6)) - v17_c178 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac180 */
    *(uint8_t *)(0xd04b0000 + 0x6) = v9_c180;  /* 0x1015ac184 */
    uint64_t v17_c18c = (*(uint8_t *)(v11_c0f0 + 0x7)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac18c */
    uint64_t v9_c194 = (*(uint8_t *)(v11_c0f0 + 0x7)) - v17_c18c + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac194 */
    *(uint8_t *)(0xd04b0000 + 0x7) = v9_c194;  /* 0x1015ac198 */
    *(uint8_t *)(0xd04b0000 + 0x8) = (v10_bd9c & ~ (*(uint8_t *)(v11_c0f0 + 0x8))) | (*(uint8_t *)(v11_c0f0 + 0x8)) & v22_bda4;  /* 0x1015ac1ac */
    uint64_t v10_c1b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1b4 */
    *(uint8_t *)(0xd04b0000 + 0x9) = (*(uint8_t *)(v11_c0f0 + 0x9)) ^ v10_c1b4;  /* 0x1015ac1bc */
    uint64_t v10_c1c4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1c4 */
    uint64_t v17_c1cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1cc */
    *(uint8_t *)(0xd04b0000 + 0xa) = (*(uint8_t *)(v11_c0f0 + 0xa)) | v10_c1c4 & (v17_c1cc | ~ (*(uint8_t *)(v11_c0f0 + 0xa)));  /* 0x1015ac1dc */
    uint64_t v10_c1e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1e4 */
    *(uint8_t *)(0xd04b0000 + 0xb) = (*(uint8_t *)(v11_c0f0 + 0xb)) ^ v10_c1e4;  /* 0x1015ac1ec */
    uint64_t v10_c1f4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1f4 */
    uint64_t v17_c1fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac1fc */
    *(uint8_t *)(0xd04b0000 + 0xc) = (v10_c1f4 & ~ (*(uint8_t *)(v11_c0f0 + 0xc))) | (*(uint8_t *)(v11_c0f0 + 0xc)) & v17_c1fc;  /* 0x1015ac208 */
    uint64_t v10_c210 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac210 */
    *(uint8_t *)(0xd04b0000 + 0xd) = (*(uint8_t *)(v11_c0f0 + 0xd)) ^ v10_c210;  /* 0x1015ac218 */
    uint64_t v10_c220 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac220 */
    *(uint8_t *)(0xd04b0000 + 0xe) = (*(uint8_t *)(v11_c0f0 + 0xe)) ^ v10_c220;  /* 0x1015ac228 */
    uint64_t v10_c230 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac230 */
    *(uint8_t *)(0xd04b0000 + 0xf) = (*(uint8_t *)(v11_c0f0 + 0xf)) ^ v10_c230;  /* 0x1015ac238 */
    uint64_t v10_c240 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac240 */
    *(uint8_t *)(0xd04b0000 + 0x10) = (*(uint8_t *)(v11_c0f0 + 0x10)) ^ v10_c240;  /* 0x1015ac248 */
    uint64_t v10_c250 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac250 */
    *(uint8_t *)(0x38410000) = (*(uint8_t *)(0xc7020000)) ^ v10_c250;  /* 0x1015ac258 */
    uint64_t v10_c264 = (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac264 */
    uint64_t v9_c268 = (*(uint8_t *)(0xc7020000 + 0x1)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac268 */
    *(uint8_t *)(0x38410000 + 0x1) = v10_c264 | v9_c268;  /* 0x1015ac270 */
    uint64_t v10_c278 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac278 */
    *(uint8_t *)(0x38410000 + 0x2) = (*(uint8_t *)(0xc7020000 + 0x2)) ^ v10_c278;  /* 0x1015ac280 */
    uint64_t v10_c28c = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac28c */
    uint64_t v9_c290 = (*(uint8_t *)(0xc7020000 + 0x3)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac290 */
    *(uint8_t *)(0x38410000 + 0x3) = v10_c28c | v9_c290;  /* 0x1015ac298 */
    uint64_t v10_c2a0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac2a0 */
    uint64_t v17_c2a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac2a8 */
    *(uint8_t *)(0x38410000 + 0x4) = (*(uint8_t *)(0xc7020000 + 0x4)) & v10_c2a0 | (v17_c2a8 & ~ (*(uint8_t *)(0xc7020000 + 0x4)));  /* 0x1015ac2b8 */
    uint64_t v10_c2c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac2c0 */
    uint64_t v9_c2cc = (*(uint8_t *)(0xc7020000 + 0x5)) - (*(uint8_t *)(0xc7020000 + 0x5)) & v10_c2c0 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac2cc */
    *(uint8_t *)(0x38410000 + 0x5) = v9_c2cc;  /* 0x1015ac2d0 */
    uint64_t v10_c2d8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac2d8 */
    *(uint8_t *)(0x38410000 + 0x6) = (*(uint8_t *)(0xc7020000 + 0x6)) ^ v10_c2d8;  /* 0x1015ac2e0 */
    uint64_t v9_c2ec = (*(uint8_t *)(0xc7020000 + 0x7)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac2ec */
    uint64_t v10_c2f0 = (*(uint8_t *)(0xc7020000 + 0x7)) | (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac2f0 */
    *(uint8_t *)(0x38410000 + 0x7) = v9_c2ec & v10_c2f0;  /* 0x1015ac2fc */
    uint64_t v10_c304 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac304 */
    *(uint8_t *)(0x38410000 + 0x8) = (*(uint8_t *)(0xc7020000 + 0x8)) ^ v10_c304;  /* 0x1015ac30c */
    uint64_t v10_c314 = (*(uint8_t *)(0xc7020000 + 0x9)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac314 */
    uint64_t v9_c31c = (*(uint8_t *)(0xc7020000 + 0x9)) - v10_c314 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac31c */
    *(uint8_t *)(0x38410000 + 0x9) = v9_c31c;  /* 0x1015ac320 */
    uint64_t v10_c328 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac328 */
    uint64_t v17_c330 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac330 */
    *(uint8_t *)(0x38410000 + 0xa) = (v10_c328 & ~ (*(uint8_t *)(0xc7020000 + 0xa))) | (*(uint8_t *)(0xc7020000 + 0xa)) & v17_c330;  /* 0x1015ac33c */
    uint64_t v5_c344 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac344 */
    *(uint8_t *)(0x38410000 + 0xb) = (*(uint8_t *)(0xc7020000 + 0xb)) ^ v5_c344;  /* 0x1015ac34c */
    uint64_t v10_c354 = (*(uint8_t *)(0xc7020000 + 0xc)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac354 */
    uint64_t v9_c35c = (*(uint8_t *)(0xc7020000 + 0xc)) - v10_c354 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac35c */
    *(uint8_t *)(0x38410000 + 0xc) = v9_c35c;  /* 0x1015ac360 */
    uint64_t v10_c368 = (*(uint8_t *)(0xc7020000 + 0xd)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac368 */
    uint64_t v9_c370 = (*(uint8_t *)(0xc7020000 + 0xd)) - v10_c368 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac370 */
    *(uint8_t *)(0x38410000 + 0xd) = v9_c370;  /* 0x1015ac374 */
    *(uint8_t *)(0x38410000 + 0xe) = (*(uint8_t *)(0xc7020000 + 0xe)) ^ v27_be74;  /* 0x1015ac380 */
    uint64_t v9_c388 = (*(uint8_t *)(0xc7020000 + 0xf)) ^ (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac388 */
    *(uint8_t *)(0x38410000 + 0xf) = v9_c388;  /* 0x1015ac38c */
    uint64_t v10_c394 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac394 */
    uint64_t v9_c39c = (*(uint8_t *)(0xc7020000 + 0x10)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac39c */
    *(uint8_t *)(0x38410000 + 0x10) = v9_c39c | (v10_c394 & ~ (*(uint8_t *)(0xc7020000 + 0x10)));  /* 0x1015ac3a8 */
    uint64_t v10_c3b0 = (*(uint8_t *)(0xc7020000 + 0x11)) & (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac3b0 */
    uint64_t v9_c3b8 = (*(uint8_t *)(0xc7020000 + 0x11)) - v10_c3b0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac3b8 */
    *(uint8_t *)(0x38410000 + 0x11) = v9_c3b8;  /* 0x1015ac3bc */
    uint64_t v3_c3c4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ac3c4 */
    uint64_t v10_c3cc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac3cc */
    uint64_t v17_c3d4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac3d4 */
    uint64_t v4_c3e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x102013000;  /* 0x1015ac3e4 */
    *(uint8_t *)(v4_c3e4) = (v10_c3cc & ~ (*(uint8_t *)(v3_c3c4))) | (*(uint8_t *)(v3_c3c4)) & v17_c3d4;  /* 0x1015ac3e8 */
    uint64_t v10_c3f0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac3f0 */
    *(uint8_t *)(v4_c3e4 + 0x1) = (*(uint8_t *)(v3_c3c4 + 0x1)) ^ v10_c3f0;  /* 0x1015ac3f8 */
    uint64_t v10_c400 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac400 */
    *(uint8_t *)(v4_c3e4 + 0x2) = (*(uint8_t *)(v3_c3c4 + 0x2)) ^ v10_c400;  /* 0x1015ac408 */
    uint64_t v17_c41c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac41c */
    *(uint8_t *)(v4_c3e4 + 0x3) = (v26_c06c & ~ (*(uint8_t *)(v3_c3c4 + 0x3))) | (*(uint8_t *)(v3_c3c4 + 0x3)) & v30_c074 ^ v17_c41c;  /* 0x1015ac424 */
    *(uint8_t *)(v4_c3e4 + 0x4) = (*(uint8_t *)(v3_c3c4 + 0x4)) ^ v8_c054;  /* 0x1015ac430 */
    *(uint8_t *)(v4_c3e4 + 0x5) = (*(uint8_t *)(v3_c3c4 + 0x5)) ^ v10_c400;  /* 0x1015ac43c */
    uint64_t v9_c444 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac444 */
    *(uint8_t *)(v4_c3e4 + 0x6) = (*(uint8_t *)(v3_c3c4 + 0x6)) ^ v9_c444;  /* 0x1015ac44c */
    uint64_t v8_c45c = (*(uint8_t *)(v3_c3c4 + 0x7)) - (*(uint8_t *)(v3_c3c4 + 0x7)) & v5_c344 + (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac45c */
    *(uint8_t *)(v4_c3e4 + 0x7) = v8_c45c;  /* 0x1015ac460 */
    uint64_t v9_c468 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac468 */
    *(uint8_t *)(v4_c3e4 + 0x8) = (*(uint8_t *)(v3_c3c4 + 0x8)) ^ v9_c468;  /* 0x1015ac470 */
    uint64_t v9_c478 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac478 */
    *(uint8_t *)(v4_c3e4 + 0x9) = (*(uint8_t *)(v3_c3c4 + 0x9)) ^ v9_c478;  /* 0x1015ac484 */
    *(uint64_t *)(frame + 0xc14) = ((v8_b51c ^ 0xc6660000) + (v8_b51c & 0xc6660000) > 0xd1c60000 ? 1 : 0);  /* 0x1015ac488 */
    uint64_t v17_c494 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac494 */
    if (((v8_b51c ^ 0xc6660000) + (v8_b51c & 0xc6660000) > 0xd1c60000 ) goto L_1015aa504;  /* 0x1015ac498 */
    goto L_1015ac49c;  /* 0x1015ac498 */
    uint64_t v8_c49c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac49c */
    *(uint64_t *)(frame + 0xbf4) = v8_c49c;  /* 0x1015ac4a0 */
    uint64_t v17_c4ac = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac4ac */
    goto *(0x80088981015ac680);  /* unresolved indirect jump */  /* 0x1015ac4b0 */
    uint64_t v0_c4b4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac4b4 */
    uint64_t t_c4bc = (uint64_t)_dispatch_time(v0_c4b4, v20_9db4, *(uint32_t *)(a4 + 0x38));  /* 0x1015ac4bc */
    uint64_t v0_c4c4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac4c4 */
    uint64_t v1_c4c8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac4c8 */
    uint64_t t_c4cc = (uint64_t)_dispatch_get_global_queue(v0_c4c4, v1_c4c8, *(uint32_t *)(a4 + 0x38));  /* 0x1015ac4cc */
    uint64_t t_c4d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c4cc);  /* 0x1015ac4d4 */
    uint64_t v2_c4e0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x101934000;  /* 0x1015ac4e0 */
    uint64_t t_c4ec = (uint64_t)_dispatch_after(t_c4bc, t_c4d4, v2_c4e0);  /* 0x1015ac4ec */
    _objc_release(t_c4d4);  /* 0x1015ac4f4 */
    uint64_t v9_c510 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac510 */
    /* 0x1015ac518: umull x8, w8, w9 */
    uint64_t v8_c51c = 0x131558819 >> (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac51c */
    uint64_t v9_c520 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac520 */
    uint64_t v9_c52c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac52c */
    uint64_t v0_c53c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac53c */
    uint64_t t_c544 = (uint64_t)_dispatch_time(v0_c53c, v20_9db4, v2_c4e0);  /* 0x1015ac544 */
    uint64_t v0_c54c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac54c */
    uint64_t v1_c550 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac550 */
    uint64_t t_c554 = (uint64_t)_dispatch_get_global_queue(v0_c54c, v1_c550, v2_c4e0);  /* 0x1015ac554 */
    uint64_t t_c55c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c554);  /* 0x1015ac55c */
    uint64_t v2_c568 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x101934000;  /* 0x1015ac568 */
    uint64_t t_c574 = (uint64_t)_dispatch_after(t_c544, t_c55c, v2_c568);  /* 0x1015ac574 */
    _objc_release(t_c55c);  /* 0x1015ac57c */
    *(uint64_t *)(frame + 0xfb4) = ((v8_c51c | 0x78b0000) < 0x7d880000 ? 1 : 0);  /* 0x1015ac580 */
    uint64_t v17_c58c = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac58c */
    if (((v8_c51c | 0x78b0000) < 0x7d880000 ) goto L_1015aa408;  /* 0x1015ac590 */
    goto L_1015ac4b4;  /* 0x1015ac590 */
    uint64_t v8_c598 = (0 == (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0)) ? 1 : 0);  /* 0x1015ac598 */
    *(uint64_t *)(frame + 0x1444) = v8_c598;  /* 0x1015ac59c */
    uint64_t v17_c5a8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac5a8 */
    goto *(dispatch_10202f088[v8_c598]);  /* table 10202f088, 64 entries; first: 0x1015a8ad4, 0x1015a3d68, 0x1015a7364, 0x1015a7a00, 0x1015a7a00, 0x1015a73dc ... */  /* 0x1015ac5ac */
    uint64_t v8_c5b0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac5b0 */
    uint64_t v9_c5b8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x1020f6000;  /* 0x1015ac5b8 */
    *(uint64_t *)(v9_c5b8) = v8_c5b0;  /* 0x1015ac5bc */
    uint64_t v12_c5c0 = (fp - (*(uint32_t *)(a4 + 0x38))) - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5c0 */
    uint64_t v12_c5c8 = v12_c5c0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5c8 */
    uint64_t v12_c5d0 = v12_c5c8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5d0 */
    uint64_t v12_c5d8 = v12_c5d0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5d8 */
    uint64_t v12_c5e0 = v12_c5d8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5e0 */
    uint64_t v12_c5e8 = v12_c5e0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5e8 */
    uint64_t v12_c5f0 = v12_c5e8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5f0 */
    uint64_t v12_c5f8 = v12_c5f0 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac5f8 */
    uint64_t v12_c600 = v12_c5f8 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac600 */
    uint64_t v12_c608 = v12_c600 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac608 */
    uint64_t v12_c610 = v12_c608 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac610 */
    uint64_t v12_c618 = v12_c610 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac618 */
    uint64_t v12_c620 = v12_c618 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac620 */
    uint64_t v12_c628 = v12_c620 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac628 */
    uint64_t v12_c630 = v12_c628 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac630 */
    uint64_t v12_c638 = v12_c630 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac638 */
    uint64_t v12_c640 = v12_c638 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac640 */
    uint64_t v12_c648 = v12_c640 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac648 */
    uint64_t v12_c650 = v12_c648 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac650 */
    uint64_t v12_c658 = v12_c650 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac658 */
    uint64_t v12_c660 = v12_c658 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac660 */
    uint64_t v12_c668 = v12_c660 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac668 */
    uint64_t v12_c670 = v12_c668 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac670 */
    uint64_t v12_c678 = v12_c670 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac678 */
    uint64_t v8_c694 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac694 */
    uint64_t v9_c6a4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac6a4 */
    uint64_t v8_c6c0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac6c0 */
    uint64_t v13_c6c8 = (0xd1440000 & ~ 0x4d7647d9) | (0x4d7647d9 & ~ 0xd1440000) ^ (0xd1440000 & ~ 0x9cf40000) | (0x9cf40000 & ~ 0xd1440000) ^ 0x9610000;  /* 0x1015ac6c8 */
    uint64_t v12_c6cc = (0xd1440000 & ~ 0x4d7647d9) | (0x4d7647d9 & ~ 0xd1440000) ^ (0xd1440000 & ~ 0x9cf40000) | (0x9cf40000 & ~ 0xd1440000) & ~ 0x9610000;  /* 0x1015ac6cc */
    uint64_t v12_c6d0 = v12_c6cc << (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac6d0 */
    uint64_t v13_c6d8 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac6d8 */
    uint64_t v13_c6e4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac6e4 */
    uint64_t v8_c6f4 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac6f4 */
    uint64_t v9_c6fc = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0) + 0x1020f6000;  /* 0x1015ac6fc */
    *(uint64_t *)(v9_c6fc) = v8_c6f4;  /* 0x1015ac700 */
    uint64_t v27_c704 = v12_c678 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac704 */
    uint64_t v30_c70c = v27_c704 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac70c */
    uint64_t v0_c714 = v30_c70c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac714 */
    uint64_t v24_c71c = v0_c714 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac71c */
    uint64_t v8_c724 = v24_c71c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac724 */
    uint64_t v22_c72c = v8_c724 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac72c */
    uint64_t v5_c734 = v22_c72c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac734 */
    uint64_t v6_c73c = v5_c734 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac73c */
    uint64_t v7_c744 = v6_c73c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac744 */
    uint64_t v21_c74c = v7_c744 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac74c */
    uint64_t v1_c754 = v21_c74c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac754 */
    uint64_t v2_c75c = v1_c754 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac75c */
    uint64_t v26_c764 = v2_c75c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac764 */
    uint64_t v20_c76c = v26_c764 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac76c */
    uint64_t v3_c774 = v20_c76c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac774 */
    uint64_t v4_c77c = v3_c774 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac77c */
    uint64_t v25_c784 = v4_c77c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac784 */
    uint64_t v11_c78c = v25_c784 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac78c */
    uint64_t v16_c794 = v11_c78c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac794 */
    uint64_t v10_c79c = v16_c794 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac79c */
    uint64_t v23_c7a4 = v10_c79c - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac7a4 */
    uint64_t v9_c7ac = v23_c7a4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac7ac */
    uint64_t v14_c7b4 = v9_c7ac - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac7b4 */
    uint64_t v15_c7bc = v14_c7b4 - (*(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0));  /* 0x1015ac7bc */
    *(uint64_t *)(frame + 0xbe4) = ((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0);  /* 0x1015ac7c4 */
    uint64_t v17_c7d0 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac7d0 */
    if (((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ) goto L_1015ac5b0;  /* 0x1015ac7d4 */
    goto L_1015aa1fc;  /* 0x1015ac7d4 */
    uint64_t v11_c7ec = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac7ec */
    uint64_t v11_c800 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac800 */
    uint64_t v11_c810 = *(uint32_t *)(((*(uint32_t *)(a4 + 0x38)) != (*(uint32_t *)(a4 + 0x38)) ? 1 : 0) & ~ v10_a2b0 ^ (*(uint32_t *)(a4 + 0x38)) csinc 0);  /* 0x1015ac810 */
    *(uint64_t *)(frame + 0x1a64) = ((v9_c7ac - 0xac000000) - v8_c724 + (v9_c7ac + 0x26650000) > 0x400b0000 ? 1 : 0);  /* 0x1015ac828 */
    if (((v9_c7ac - 0xac000000) - v8_c724 + (v9_c7ac + 0x26650000) > 0x400b0000 ) goto L_1015ac7d8;  /* 0x1015ac838 */
    goto L_1015a8ca8;  /* 0x1015ac838 */
    *(uint64_t *)(v14_c7b4) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015ac848 */
    *(uint64_t *)(dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015ac858 */
    /* 0x1015ac85c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10202e9c8) = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10);  /* 0x1015ac860 */
    *(uint64_t *)(0x10202e9c8 + 0x8) = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10);  /* 0x1015ac860 */
    *(uint64_t *)(v14_c7b4) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015ac8c0 */
    *(uint64_t *)(dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015ac8d0 */
    /* 0x1015ac8d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10202e9c8) = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10);  /* 0x1015ac8d8 */
    *(uint64_t *)(0x10202e9c8 + 0x8) = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10);  /* 0x1015ac8d8 */
    *(uint64_t *)(frame + 0x1154) = ((v9_c7ac + 0xf455c673) & 0xf6260000 + 0x24550000 > 0xacf0000 ? 1 : 0);  /* 0x1015ac8dc */
    if (((v9_c7ac + 0xf455c673) & 0xf6260000 + 0x24550000 > 0xacf0000 ) goto L_1015a94e0;  /* 0x1015ac8ec */
    goto L_1015ac83c;  /* 0x1015ac8ec */
    uint64_t v0_c8f4 = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015ac8f4 */
    uint64_t t_c8f8 = sub_100008000(v0_c8f4, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac8f8 */
    uint64_t v0_c900 = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015ac900 */
    uint64_t t_c904 = sub_100008000(v0_c900, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac904 */
    *(uint64_t *)(frame + 0x1014) = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10);  /* 0x1015ac90c */
    goto *(0x80088981015a5300);  /* unresolved indirect jump */  /* 0x1015ac91c */
    uint64_t t_c920 = sub_1001badf4(t_c904, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac920 */
    uint64_t v0_c928 = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015ac928 */
    uint64_t t_c92c = sub_1015e1314(v0_c928, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac92c */
    uint64_t v8_c978 = (v22_c72c & ~ (0x7c79b367911f4c0 | v21_c74c)) | (0x7c79b367911f4c0 | v21_c74c) & ~ v22_c72c ^ (v22_c72c & ~ v23_c7a4) | (v23_c7a4 & ~ v22_c72c);  /* 0x1015ac978 */
    uint64_t v8_c990 = (v8_c978 | ~ (0x7c79b367911f4c0 | v21_c74c) | ~ v23_c7a4) | ~ v24_c71c & ~ (v8_c978 | ~ (0x7c79b367911f4c0 | v21_c74c) | ~ v23_c7a4) & v24_c71c;  /* 0x1015ac990 */
    uint64_t t_c9a4 = sub_1001badf4(t_c92c, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac9a4 */
    uint64_t v0_c9ac = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015ac9ac */
    uint64_t t_c9b0 = sub_1015e1314(v0_c9ac, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015ac9b0 */
    *(uint64_t *)(frame + 0xfe4) = (v8_c990 > 0xd8d80000 ? 1 : 0);  /* 0x1015ac9b4 */
    if ((v8_c990 > 0xd8d80000 ) goto L_1015a891c;  /* 0x1015ac9c4 */
    goto L_1015ac920;  /* 0x1015ac9c4 */
    uint64_t v9_c9e4 = (0x9a9a1dbc & ~ 0xe90ae43) << (*(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10));  /* 0x1015ac9e4 */
    /* 0x1015ac9f4: umull x9, w9, w10 */
    uint64_t v9_c9f8 = (v9_c9e4 - 0x940ab3ff) >> (*(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10));  /* 0x1015ac9f8 */
    *(uint64_t *)(frame + 0xc44) = ((v9_c9f8 - (dispatch_table_10202f438[(v8_c990 > 0xd8d80000 ? 1 : 0)])) ^ 0xc3bf0000 < 0xfac10000 ? 1 : 0);  /* 0x1015aca20 */
    uint64_t v10_ca28 = dispatch_table_10202e978[((v9_c9f8 - (dispatch_table_10202f438[(v8_c990 > 0xd8d80000 ? 1 : 0)])) ^ 0xc3bf0000 < 0xfac10000 ? 1 : 0)];  /* 0x1015aca28 */
    goto *(v10_ca28);  /* unresolved indirect jump */  /* 0x1015aca30 */
    uint64_t t_ca34 = sub_1001badf4(t_c9b0, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015aca34 */
    uint64_t v0_ca3c = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015aca3c */
    uint64_t t_ca40 = sub_1015e1314(v0_ca3c, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015aca40 */
    /* 0x1015aca60: umull x8, w8, w9 */
    uint64_t v8_ca64 = 0xf6d4e0f6 >> (*(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10));  /* 0x1015aca64 */
    /* 0x1015aca7c: umull x8, w8, w9 */
    uint64_t v8_ca80 = (v8_ca64 | 0x80e10000) >> (*(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10));  /* 0x1015aca80 */
    uint64_t t_ca94 = sub_1001badf4(t_ca40, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015aca94 */
    uint64_t v0_ca9c = *(uint32_t *)((dispatch_table_10202e9c8[((v12_c6d0 - v13_c6c8) + 0x36a60000 < 0x23630000 ? 1 : 0)]) + 0x10) + 0x102013000;  /* 0x1015aca9c */
    uint64_t t_caa0 = sub_1015e1314(v0_ca9c, v1_c754, v2_c75c, v3_c774, v4_c77c, v5_c734);  /* 0x1015acaa0 */
    *(uint64_t *)(frame + 0x1454) = (v8_ca80 == 0xc8cf0000 ? 1 : 0);  /* 0x1015acaa4 */
    if ((v8_ca80 == 0xc8cf0000 ) goto L_1015aca34;  /* 0x1015acab4 */
    goto L_1015ac594;  /* 0x1015acab4 */
}

// ---- 0x1015acab8..0x1015ae3d8 (1608 insns) ----
uint64_t sub_1015acab8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t v0_dc20;
    uint64_t v10_daec;
    uint64_t v10_de34;
    uint64_t v11_df80;
    uint64_t v11_dfb8;
    uint64_t v11_e2e4;
    uint64_t v11_e300;
    uint64_t v11_e310;
    uint64_t v11_e320;
    uint64_t v11_e3a0;
    uint64_t v12_e2b8;
    uint64_t v13_dcd0;
    uint64_t v13_e050;
    uint64_t v13_e088;
    uint64_t v13_e0a8;
    uint64_t v14_e0b4;
    uint64_t v15_d2f4;
    uint64_t v15_d374;
    uint64_t v22_e338;
    uint64_t v24_e348;
    uint64_t v26_e358;
    uint64_t v8_d4d8;
    uint64_t v8_d764;
    uint64_t v8_dbac;
    uint64_t v8_dc08;
    uint64_t v8_dccc;
    uint64_t v8_e178;
    uint64_t v9_d6e0;
    uint64_t v9_e248;
L_1015acab8:;
    *(uint64_t *)(frame + 0x498) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015acaf0 */
    *(uint64_t *)(frame + 0x490) = 0x10202fb08;  /* 0x1015acb00 */
    *(uint64_t *)(frame + 0x48c) = 0x1;  /* 0x1015acb5c */
    *(uint64_t *)(frame + 0x480) = 0x10202fb18;  /* 0x1015acb68 */
    *(uint64_t *)(frame + 0x470) = 0x10202fb28;  /* 0x1015acb74 */
    *(uint64_t *)(frame + 0x460) = 0x10202fb38;  /* 0x1015acb80 */
    *(uint64_t *)(frame + 0x450) = 0x10202fb48;  /* 0x1015acb8c */
    *(uint64_t *)(frame + 0x440) = 0x10201ad10;  /* 0x1015acb98 */
    *(uint64_t *)(frame + 0x43c) = 0x8c3;  /* 0x1015acba0 */
    *(uint64_t *)(frame + 0x430) = 0x10202fb58;  /* 0x1015acbac */
    *(uint64_t *)(frame + 0x420) = 0x10202fb68;  /* 0x1015acbb8 */
    *(uint64_t *)(frame + 0x410) = 0x10201ad10;  /* 0x1015acbbc */
    *(uint64_t *)(frame + 0x40c) = 0x8c6;  /* 0x1015acbc4 */
    *(uint64_t *)(frame + 0x400) = 0x10202fb78;  /* 0x1015acbd0 */
    *(uint64_t *)(frame + 0x3f0) = 0x10202fb88;  /* 0x1015acbdc */
    *(uint64_t *)(frame + 0x3e0) = 0x10202fb98;  /* 0x1015acbe8 */
    *(uint64_t *)(frame + 0x3d0) = 0x10202fba8;  /* 0x1015acbf4 */
    *(uint64_t *)(frame + 0x3c0) = 0x10202fbb8;  /* 0x1015acc00 */
    *(uint64_t *)(frame + 0x3b0) = 0x10202fbc8;  /* 0x1015acc0c */
    *(uint64_t *)(frame + 0x3a0) = 0x10202fbd8;  /* 0x1015acc18 */
    *(uint64_t *)(frame + 0x390) = 0x10202fbe8;  /* 0x1015acc24 */
    *(uint64_t *)(frame + 0x380) = 0x10202fbf8;  /* 0x1015acc30 */
    *(uint64_t *)(frame + 0x370) = 0x10202fc08;  /* 0x1015acc3c */
    *(uint64_t *)(frame + 0x360) = 0x10202fc18;  /* 0x1015acc48 */
    *(uint64_t *)(frame + 0x350) = 0x10202fc28;  /* 0x1015acc54 */
    *(uint64_t *)(frame + 0x340) = 0x10202fc38;  /* 0x1015acc60 */
    *(uint64_t *)(frame + 0x330) = 0x10202fc48;  /* 0x1015acc6c */
    *(uint64_t *)(frame + 0x320) = 0x10202fc58;  /* 0x1015acc78 */
    *(uint64_t *)(frame + 0x310) = 0x10202fc68;  /* 0x1015acc84 */
    *(uint64_t *)(frame + 0x300) = 0x10202fc78;  /* 0x1015acc90 */
    *(uint64_t *)(frame + 0x2f0) = 0x10202fc88;  /* 0x1015acc9c */
    *(uint64_t *)(frame + 0x2e0) = 0x10202fc98;  /* 0x1015acca8 */
    *(uint64_t *)(frame + 0x2d0) = 0x10202fca8;  /* 0x1015accb4 */
    *(uint64_t *)(frame + 0x2c0) = 0x10202fcb8;  /* 0x1015accc0 */
    *(uint64_t *)(frame + 0x2b0) = 0x10202fcc8;  /* 0x1015acccc */
    *(uint64_t *)(frame + 0x2a0) = 0x10202fcd8;  /* 0x1015accd8 */
    *(uint64_t *)(frame + 0x290) = 0x10202fce8;  /* 0x1015acce4 */
    *(uint64_t *)(frame + 0x280) = 0x10201ad10;  /* 0x1015acce8 */
    *(uint64_t *)(frame + 0x27c) = 0x8df;  /* 0x1015accfc */
    *(uint64_t *)(frame + 0x270) = 0x10202fcf8;  /* 0x1015acd00 */
    *(uint64_t *)(frame + 0x260) = 0x10202fd08;  /* 0x1015acd14 */
    *(uint64_t *)(frame + 0x250) = 0x10202fd18;  /* 0x1015acd18 */
    *(uint64_t *)(frame + 0x240) = 0x10202fd28;  /* 0x1015acd2c */
    *(uint64_t *)(frame + 0x230) = 0x10202fd38;  /* 0x1015acd30 */
    *(uint64_t *)(frame + 0x220) = 0x10202fd48;  /* 0x1015acd44 */
    *(uint64_t *)(frame + 0x210) = 0x10202fd58;  /* 0x1015acd48 */
    *(uint64_t *)(frame + 0x200) = 0x10202fd68;  /* 0x1015acd5c */
    *(uint64_t *)(frame + 0x1f0) = 0x10202fd78;  /* 0x1015acd60 */
    *(uint64_t *)(frame + 0x1e0) = 0x10202fd88;  /* 0x1015acd74 */
    *(uint64_t *)(frame + 0x1d0) = 0x10202fd98;  /* 0x1015acd78 */
    *(uint64_t *)(frame + 0x1c0) = 0x10201ad10;  /* 0x1015acd7c */
    *(uint64_t *)(frame + 0x1bc) = 0x8eb;  /* 0x1015acd8c */
    *(uint64_t *)(frame + 0x1b0) = 0x10202fda8;  /* 0x1015acd90 */
    *(uint64_t *)(frame + 0x1a0) = 0x10202fdb8;  /* 0x1015acda4 */
    *(uint64_t *)(frame + 0x190) = 0x10202fdc8;  /* 0x1015acda8 */
    *(uint64_t *)(frame + 0x180) = 0x10202fdd8;  /* 0x1015acdbc */
    *(uint64_t *)(frame + 0x170) = 0x10202fde8;  /* 0x1015acdc0 */
    *(uint64_t *)(frame + 0x160) = 0x10202fdf8;  /* 0x1015acdd4 */
    *(uint64_t *)(frame + 0x150) = 0x10202fe08;  /* 0x1015acdd8 */
    *(uint64_t *)(frame + 0x140) = 0x10202fe18;  /* 0x1015acde4 */
    *(uint64_t *)(frame + 0x130) = 0x10201ad10;  /* 0x1015acdf0 */
    *(uint64_t *)(frame + 0x12c) = 0x8f4;  /* 0x1015ace00 */
    *(uint64_t *)(frame + 0x120) = 0x10201ad10;  /* 0x1015ace04 */
    *(uint64_t *)(frame + 0x11c) = 0x8be;  /* 0x1015ace0c */
    *(uint64_t *)(frame + 0x110) = 0x10201ad10;  /* 0x1015ace10 */
    *(uint64_t *)(frame + 0x10c) = 0x8c1;  /* 0x1015ace18 */
    *(uint64_t *)(frame + 0x100) = 0x10201ad10;  /* 0x1015ace1c */
    *(uint64_t *)(frame + 0xfc) = 0x8c4;  /* 0x1015ace24 */
    *(uint64_t *)(frame + 0xf0) = 0x10201ad10;  /* 0x1015ace28 */
    *(uint64_t *)(frame + 0xec) = 0x8c7;  /* 0x1015ace30 */
    *(uint64_t *)(frame + 0xe0) = 0x10201ad10;  /* 0x1015ace34 */
    *(uint64_t *)(frame + 0xdc) = 0x8ca;  /* 0x1015ace3c */
    *(uint64_t *)(frame + 0xd0) = 0x10201ad10;  /* 0x1015ace40 */
    *(uint64_t *)(frame + 0xcc) = 0x8cd;  /* 0x1015ace48 */
    *(uint64_t *)(frame + 0xc0) = 0x10201ad10;  /* 0x1015ace4c */
    *(uint64_t *)(frame + 0xbc) = 0x8d0;  /* 0x1015ace54 */
    *(uint64_t *)(frame + 0xb0) = 0x10201ad10;  /* 0x1015ace58 */
    *(uint64_t *)(frame + 0xac) = 0x8d3;  /* 0x1015ace60 */
    *(uint64_t *)(frame + 0xa0) = 0x10201ad10;  /* 0x1015ace64 */
    *(uint64_t *)(frame + 0x9c) = 0x8d7;  /* 0x1015ace6c */
    *(uint64_t *)(frame + 0x90) = 0x10201ad10;  /* 0x1015ace70 */
    *(uint64_t *)(frame + 0x8c) = 0x8da;  /* 0x1015ace78 */
    *(uint64_t *)(frame + 0x80) = 0x10201ad10;  /* 0x1015ace7c */
    *(uint64_t *)(frame + 0x7c) = 0x8dd;  /* 0x1015ace84 */
    *(uint64_t *)(frame + 0x70) = 0x10201ad10;  /* 0x1015ace88 */
    *(uint64_t *)(frame + 0x6c) = 0x8e2;  /* 0x1015ace90 */
    *(uint64_t *)(frame + 0x60) = 0x10201ad10;  /* 0x1015ace94 */
    *(uint64_t *)(frame + 0x5c) = 0x8e6;  /* 0x1015ace9c */
    *(uint64_t *)(frame + 0x50) = 0x10201ad10;  /* 0x1015acea0 */
    *(uint64_t *)(frame + 0x4c) = 0x8e9;  /* 0x1015acea8 */
    *(uint64_t *)(frame + 0x40) = 0x10201ad10;  /* 0x1015aceac */
    *(uint64_t *)(frame + 0x3c) = 0x8ee;  /* 0x1015aceb4 */
    *(uint64_t *)(frame + 0x30) = 0x10201ad10;  /* 0x1015aceb8 */
    *(uint64_t *)(frame + 0x2c) = 0x8f2;  /* 0x1015acec8 */
    goto L_1015aced8;  /* dispatch[1] */  /* 0x1015aced0 */
    *(uint64_t *)(frame + 0x47c) = ((0x408092c0 & ~ 0xe032804) * 0xff2e8d3f < 0xf0f2aa6b ? 1 : 0);  /* 0x1015acf34 */
    if (((0x408092c0 & ~ 0xe032804) * 0xff2e8d3f < 0xf0f2aa6b ) goto L_1015acf48;  /* 0x1015acf44 */
    goto L_1015aced8;  /* 0x1015acf44 */
    *(uint64_t *)(frame + 0x46c) = 0x1;  /* 0x1015acf50 */
    goto L_1015acf64;  /* dispatch[1] */  /* 0x1015acf60 */
    *(uint64_t *)(frame + 0x45c) = 0x0;  /* 0x1015acfd0 */
    goto L_1015ad184;  /* dispatch[0] */  /* 0x1015acff0 */
    *(uint8_t *)(0x102013b80) = (0x6f & ~ 0x2e) | 0x0;  /* 0x1015ad00c */
    *(uint8_t *)(0x102013b80 + 0x1) = 0x58;  /* 0x1015ad01c */
    *(uint8_t *)(0x102013b80 + 0x2) = (0x8c & ~ 0xa1) | 0x21;  /* 0x1015ad038 */
    *(uint8_t *)(0x102013b80 + 0x3) = 0x6f;  /* 0x1015ad050 */
    *(uint8_t *)(0x102013b80 + 0x4) = (0x70 & ~ 0x31) | 0x1;  /* 0x1015ad068 */
    *(uint8_t *)(0x102013b80 + 0x5) = 0x83 | (0x78 & ~ 0xd3);  /* 0x1015ad084 */
    *(uint8_t *)(0x102013b80 + 0x6) = 0x52;  /* 0x1015ad094 */
    *(uint8_t *)(0x102013b80 + 0x7) = 0xff & (0x16 | ~ 0x5f);  /* 0x1015ad0b4 */
    *(uint8_t *)(0x102013b80 + 0x8) = 0x5e;  /* 0x1015ad0cc */
    *(uint8_t *)(0x102013b80 + 0x9) = 0x6f;  /* 0x1015ad0e4 */
    *(uint8_t *)(0x102013b80 + 0xa) = 0x56;  /* 0x1015ad0f4 */
    *(uint8_t *)(0x102013b80 + 0xb) = 0x41;  /* 0x1015ad104 */
    *(uint8_t *)(0x102013b80 + 0xc) = 0xcccccc55;  /* 0x1015ad110 */
    *(uint8_t *)(0x102013b80 + 0xd) = 0x4c;  /* 0x1015ad120 */
    *(uint8_t *)(0x102013b80 + 0xe) = 0x54;  /* 0x1015ad130 */
    *(uint8_t *)(0x102013b80 + 0xf) = 0xff & (0x50 | ~ 0x7d);  /* 0x1015ad150 */
    *(uint8_t *)(0x102013b80 + 0x10) = 0x77;  /* 0x1015ad168 */
    *(uint8_t *)(0x102013b80 + 0x11) = 0xffffff31;  /* 0x1015ad174 */
    *(uint8_t *)(0x102013b80 + 0x12) = 0x0;  /* 0x1015ad180 */
    *(uint8_t *)(0x102013b80) = 0x41;  /* 0x1015ad1ac */
    *(uint8_t *)(0x102013b80 + 0x1) = 0x58;  /* 0x1015ad1c4 */
    *(uint8_t *)(0x102013b80 + 0x2) = 0x2d;  /* 0x1015ad1f0 */
    *(uint8_t *)(0x102013b80 + 0x3) = 0x4d;  /* 0x1015ad1f4 */
    *(uint8_t *)(0x102013b80 + 0x4) = 0x71;  /* 0x1015ad200 */
    *(uint8_t *)(0x102013b80 + 0x5) = 0xd3;  /* 0x1015ad218 */
    *(uint8_t *)(0x102013b80 + 0x6) = (0x68 & ~ 0x81) | 0x81 ^ 0xbbbbbbbb;  /* 0x1015ad238 */
    *(uint8_t *)(0x102013b80 + 0x7) = 0x5f;  /* 0x1015ad250 */
    *(uint8_t *)(0x102013b80 + 0x8) = 0x58;  /* 0x1015ad270 */
    /* 0x1015ad274: bfxil w2, w1, #0, #5 */
    *(uint8_t *)(0x102013b80 + 0x9) = (0xe0 & ~ 0x67) ^ 0xaaaaaaaa;  /* 0x1015ad29c */
    *(uint8_t *)(0x102013b80 + 0xa) = 0x56;  /* 0x1015ad2b0 */
    *(uint8_t *)(0x102013b80 + 0xb) = 0x41;  /* 0x1015ad2bc */
    *(uint8_t *)(0x102013b80 + 0xc) = 0xffffffffffffffdd;  /* 0x1015ad2cc */
    *(uint8_t *)(0x102013b80 + 0xd) = 0x1 | (0xb6 & ~ 0x5);  /* 0x1015ad2e0 */
    *(uint8_t *)(0x102013b80 + 0xe) = 0x7e;  /* 0x1015ad2ec */
    uint64_t v15_d2f4 = (0x38ae3b45 & ~ 0x8bc36208) | (0x8bc36208 & ~ 0x38ae3b45) ^ (0x38ae3b45 & ~ 0x49604c9e) | (0x49604c9e & ~ 0x38ae3b45) | ~ (0x8bc36208 | ~ 0x49604c9e);  /* 0x1015ad2f4 */
    *(uint8_t *)(0x102013b80 + 0xf) = 0x2d;  /* 0x1015ad31c */
    *(uint8_t *)(0x102013b80 + 0x10) = 0x56;  /* 0x1015ad328 */
    *(uint8_t *)(0x102013b80 + 0x11) = 0xc0 | (0x1e & ~ 0xd0);  /* 0x1015ad334 */
    /* 0x1015ad344: eon w15, w15, w9 */
    *(uint8_t *)(0x102013b80 + 0x12) = 0x0;  /* 0x1015ad34c */
    *(uint64_t *)(frame + 0x44c) = ((v15_d2f4 | ~ 0x8acf6d43) & ~ 0xb362faf2 << 0x1 - (v15_d2f4 | ~ 0x8acf6d43) > 0xe0e92efb ? 1 : 0);  /* 0x1015ad36c */
    uint64_t v15_d374 = dispatch_table_10202fb48[((v15_d2f4 | ~ 0x8acf6d43) & ~ 0xb362faf2 << 0x1 - (v15_d2f4 | ~ 0x8acf6d43) > 0xe0e92efb ? 1 : 0)];  /* 0x1015ad374 */
    goto *(v15_d374);  /* unresolved indirect jump */  /* 0x1015ad37c */
    /* 0x1015ad3c0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x42c) = ((0xc8537edf | ~ 0xcff819cc) | ~ 0xcffb7fdf >> 0x3c madd 0x5a616cbc > 0x56b5590e ? 1 : 0);  /* 0x1015ad3ec */
    if (((0xc8537edf | ~ 0xcff819cc) | ~ 0xcffb7fdf >> 0x3c madd 0x5a616cbc > 0x56b5590e ) goto L_1015ae2f0;  /* 0x1015ad3fc */
    goto L_1015ae328;  /* 0x1015ad3fc */
    /* 0x1015ad420: movi v4.16b, #0x7a */
    /* 0x1015ad424: bit v0.16b, v2.16b, v4.16b */
    /* 0x1015ad428: bif v3.16b, v1.16b, v4.16b */
    /* 0x1015ad438: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ad440: fmov x9, d0 */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x1015ad45c */
    goto L_1015adc54;  /* dispatch[0] */  /* 0x1015ad46c */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x1015ad470 */
    *(uint64_t *)(frame + 0x29c) = ((0x6912952 & ~ 0x5e9bc837) | (0x5e9bc837 & ~ 0x6912952) ^ 0x521931 & 0x5b3fb3 == 0x63c03d4c ? 1 : 0);  /* 0x1015ad4d0 */
    uint64_t v8_d4d8 = dispatch_table_10202fcd8[((0x6912952 & ~ 0x5e9bc837) | (0x5e9bc837 & ~ 0x6912952) ^ 0x521931 & 0x5b3fb3 == 0x63c03d4c ? 1 : 0)];  /* 0x1015ad4d8 */
    goto *(v8_d4d8);  /* unresolved indirect jump */  /* 0x1015ad4e0 */
    /* 0x1015ad4e4: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = q0; (untracked base) */  /* 0x1015ad4e8 */
    /* [x21 + 0x8] = q0; (untracked base) */  /* 0x1015ad4e8 */
    /* [x22 + 0x0] = 0xad7a3401; (untracked base) */  /* 0x1015ad4f8 */
    /* [x22 + 0xf] = 0x6004d7cb; (untracked base) */  /* 0x1015ad500 */
    /* [x22 + 0x13] = x28; (untracked base) */  /* 0x1015ad504 */
    /* [x22 + 0x1b] = x20; (untracked base) */  /* 0x1015ad508 */
    /* [x22 + 0x23] = 0x15ad380; (untracked base) */  /* 0x1015ad510 */
    /* [x22 + 0x33] = 0x15ad380; (untracked base) */  /* 0x1015ad514 */
    /* [x22 + 0x43] = 0x15ade00; (untracked base) */  /* 0x1015ad51c */
    /* [x22 + 0x73] = 0x15ade94; (untracked base) */  /* 0x1015ad524 */
    /* [x22 + 0x63] = 0x15ade94; (untracked base) */  /* 0x1015ad528 */
    /* [x22 + 0x53] = 0x15ade94; (untracked base) */  /* 0x1015ad52c */
    /* [x27 + 0x0] = *(uint64_t *)(0x101930000 + 0xce8); (untracked base) */  /* 0x1015ad53c */
    /* ldr x8, [x270] (untracked base) */
    /* indirect call through x0 */  /* 0x1015ad564 */
    *(uint64_t *)(frame + 0x28) = ((0x63f6d12e | ~ 0x18eed0be) ^ 0xf776de94 madd 0xbfb7de94 + 0xc166bd28 > 0xf23cde94 ? 1 : 0);  /* 0x1015ad5cc */
    /* 0x1015ad5d0: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x0] = 0x15ade94; (untracked base) */  /* 0x1015ad5d4 */
    /* [x21 + 0x8] = 0x15ade94; (untracked base) */  /* 0x1015ad5d4 */
    /* [x22 + 0x0] = *(uint32_t *)(0x1035c0e94); (untracked base) */  /* 0x1015ad5e4 */
    /* [x22 + 0xf] = *(uint32_t *)(0x1035c0e94 + 0xf); (untracked base) */  /* 0x1015ad5ec */
    /* [x22 + 0x13] = x28; (untracked base) */  /* 0x1015ad5f0 */
    /* [x22 + 0x1b] = x20; (untracked base) */  /* 0x1015ad5f4 */
    /* [x22 + 0x23] = *(uint32_t *)(0x1036a2e94); (untracked base) */  /* 0x1015ad5fc */
    /* [x22 + 0x33] = *(uint32_t *)(0x1036a2e94); (untracked base) */  /* 0x1015ad600 */
    /* [x22 + 0x43] = *(uint32_t *)(0x1036a2e94 + 0x60); (untracked base) */  /* 0x1015ad608 */
    /* [x22 + 0x73] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad610 */
    /* [x22 + 0x63] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad614 */
    /* [x22 + 0x53] = *(uint32_t *)(0x1036a2e94 + 0x80); (untracked base) */  /* 0x1015ad618 */
    /* [x27 + 0x0] = *(uint64_t *)(0x101930000 + 0xce8); (untracked base) */  /* 0x1015ad628 */
    /* ldr x8, [x270] (untracked base) */
    /* indirect call through x0 */  /* 0x1015ad650 */
    *(uint64_t *)(frame + 0x28c) = ((0x63f6d12e | ~ 0x18eed0be) ^ 0xf776de94 madd 0xbfb7de94 + 0xc166bd28 > 0xf23cde94 ? 1 : 0);  /* 0x1015ad664 */
    if (((0x63f6d12e | ~ 0x18eed0be) ^ 0xf776de94 madd 0xbfb7de94 + 0xc166bd28 > 0xf23cde94 ) goto L_1015ad570;  /* 0x1015ad674 */
    goto L_1015ad678;  /* 0x1015ad674 */
    *(uint64_t *)(frame + 0x26c) = ((0x63f6d12e | ~ 0x18eed0be) ^ 0xf776de94 madd 0xbfb7de94 + 0xc166bd28 == 0xf23cde94 ? 1 : 0);  /* 0x1015ad684 */
    if (((0x63f6d12e | ~ 0x18eed0be) ^ 0xf776de94 madd 0xbfb7de94 + 0xc166bd28 == 0xf23cde94 ) goto L_1015ad698;  /* 0x1015ad694 */
    goto L_1015ad678;  /* 0x1015ad694 */
    /* 0x1015ad6ac: movi v3.16b, #0x8d */
    /* 0x1015ad6b0: bit v0.16b, v2.16b, v3.16b */
    /* ldp q2, [x210] (untracked base) */
    /* 0x1015ad6bc: bit v2.16b, v5.16b, v3.16b */
    /* 0x1015ad6cc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ad6d4: fmov x9, d0 */
    uint64_t v9_d6e0 = (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) | (*(uint32_t *)(0x1036a2e94 + 0x80) + 0x1020f6000) >> x0;  /* 0x1015ad6e0 */
    /* 0x1015ad6f0: movi v0.2d, #0000000000000000 */
    /* [x24 + 0x0] = x0; (untracked base) */  /* 0x1015ad6f4 */
    /* [x24 + 0x8] = x0; (untracked base) */  /* 0x1015ad6f4 */
    /* [x24 + 0x20] = x0; (untracked base) */  /* 0x1015ad6f8 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1015ad6fc */
    *(uint64_t *)(frame + 0x25c) = ((v9_d6e0 | v9_d6e0) == x0 ? 1 : 0);  /* 0x1015ad700 */
    if (((v9_d6e0 | v9_d6e0) == x0 ) goto L_1015ad718;  /* 0x1015ad714 */
    goto L_1015ad918;  /* 0x1015ad714 */
    uint64_t v8_d764 = ((0x48e40000 & ~ (0x4369eeb6 / 0xcddd95c4)) | (0x4369eeb6 / 0xcddd95c4) & ~ 0x48e40000 ^ 0x9eaa0000 + 0xe01f0000 > 0x75430000 ? 1 : 0);  /* 0x1015ad764 */
    *(uint64_t *)(frame + 0x24c) = v8_d764;  /* 0x1015ad768 */
    goto *(dispatch_10202fd18[v8_d764]);  /* table 10202fd18, 64 entries; first: 0x1015ad784, 0x1015ad7d0, 0x1015ad7d0, 0x1015ad880, 0x1015ad918, 0x1015ad89c ... */  /* 0x1015ad780 */
    /* [x26 + 0x0] = *(uint64_t *)(0x101930000 + 0xce0); (untracked base) */  /* 0x1015ad790 */
    /* ldr x8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x1015ad7a0 */
    *(uint64_t *)(frame + 0x8) = x25;  /* 0x1015ad7a0 */
    /* indirect call through x0 */  /* 0x1015ad7c8 */
    /* [x26 + 0x0] = *(uint64_t *)(0x101930000 + 0xce0); (untracked base) */  /* 0x1015ad818 */
    /* ldr x8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x1015ad828 */
    *(uint64_t *)(frame + 0x8) = x25;  /* 0x1015ad828 */
    /* indirect call through x0 */  /* 0x1015ad850 */
    /* ldr x8, [x250] (untracked base) */
    /* 0x1015ad864: ccmp x8, x9, #0, eq */
    *(uint64_t *)(frame + 0x23c) = 0x1;  /* 0x1015ad86c */
    goto L_1015ad880;  /* dispatch[1] */  /* 0x1015ad87c */
    *(uint64_t *)(frame + 0x22c) = (x0 == x0 ? 1 : 0);  /* 0x1015ad884 */
    if ((x0 == x0 ) goto L_1015ad89c;  /* 0x1015ad898 */
    goto L_1015ad918;  /* 0x1015ad898 */
    /* ldr x15, [x24 + 0x20] (untracked base) */
    *(uint64_t *)(a1 + 0x20) = x0;  /* 0x1015ad8d4 */
    /* ldp q0, [x240] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x1015ad8dc */
    *(uint64_t *)(a1 + 0x8) = x0;  /* 0x1015ad8dc */
    /* 0x1015ad8f4: ccmp x15, x16, #2, eq */
    *(uint64_t *)(frame + 0x21c) = ((*(uint64_t *)(a1)) ^ x0 > (*(uint64_t *)(a1)) ? 1 : 0) ^ x0;  /* 0x1015ad900 */
    goto *(dispatch_10202fd48[((*(uint64_t *)(a1)) ^ x0 > (*(uint64_t *)(a1)) ? 1 : 0) ^ x0]);  /* table 10202fd48, 64 entries; first: 0x1015ad918, 0x1015adb84, 0x1015adbd4, 0x1015adc50, 0x1015adc38, 0x1015adc50 ... */  /* 0x1015ad914 */
    *(uint64_t *)(frame + 0x1dc) = 0x0;  /* 0x1015ad968 */
    *(uint64_t *)(frame + 0x1cc) = x0;  /* 0x1015ad974 */
    goto *(0x80080ec6015ad988);  /* unresolved indirect jump */  /* 0x1015ad984 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x1015ad994 */
    goto L_1015ad988;  /* dispatch[0] */  /* 0x1015ad9a8 */
    *(uint64_t *)(frame + 0x19c) = 0x0;  /* 0x1015ad9b8 */
    goto L_1015ad9ac;  /* dispatch[0] */  /* 0x1015ad9c8 */
    *(uint64_t *)(frame + 0x18c) = 0x0;  /* 0x1015ada14 */
    *(uint64_t *)(frame + 0x17c) = ((0xbe6ef9d8 & ~ 0xb448f9d8) * 0xb5920000 < 0x25ab0000 ? 1 : 0);  /* 0x1015ada5c */
    if (((0xbe6ef9d8 & ~ 0xb448f9d8) * 0xb5920000 < 0x25ab0000 ) goto L_1015ada30;  /* 0x1015ada6c */
    goto L_1015ada70;  /* 0x1015ada6c */
    *(uint64_t *)(frame + 0x16c) = x0;  /* 0x1015ada70 */
    goto *(dispatch_10202fde8[x0]);  /* table 10202fde8, 64 entries; first: 0x1015ada88, 0x1015adaa8, 0x1015ada88, 0x1015adaa8, 0x1015adb38, 0x1015adb38 ... */  /* 0x1015ada84 */
    *(uint64_t *)(frame + 0x15c) = ((0xbe6ef9d8 & ~ 0xb448f9d8) * 0xb5920000 == 0x25ab0000 ? 1 : 0);  /* 0x1015ada94 */
    if (((0xbe6ef9d8 & ~ 0xb448f9d8) * 0xb5920000 == 0x25ab0000 ) goto L_1015adaa8;  /* 0x1015adaa4 */
    goto L_1015ada88;  /* 0x1015adaa4 */
    uint64_t v10_daec = (0x60021740 | ~ (0xe042d743 | ~ 0x610b1f6c)) + 0xeb4b0000 | 0x227f0000 & ~ (0x60021740 | ~ (0xe042d743 | ~ 0x610b1f6c)) + 0xeb4b0000 ^ 0x227f0000;  /* 0x1015adaec */
    *(uint64_t *)(frame + 0x14c) = ((v10_daec & ~ 0x55930000) - (0x55930000 & ~ v10_daec) == 0x6b370000 ? 1 : 0);  /* 0x1015adb14 */
    /* 0x1015adb48: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x13c) = ((0x0 >> x0) | 0x3ae40000 madd (0x0 >> x0) & 0x3ae40000 > 0x82a0000 ? 1 : 0);  /* 0x1015adb70 */
    if (((0x0 >> x0) | 0x3ae40000 madd (0x0 >> x0) & 0x3ae40000 > 0x82a0000 ) goto L_1015adb38;  /* 0x1015adb80 */
    goto L_1015adc54;  /* 0x1015adb80 */
    uint64_t v8_dbac = (0x3cc95e01 / 0xeca5e020) * 0x25f90000 | 0x102015000 + (0x59d0000 | ~ (0x3cc95e01 / 0xeca5e020) * 0x25f90000 | 0x102015000);  /* 0x1015adbac */
    *(uint64_t *)(frame + 0x20c) = (v8_dbac == 0x560e0000 ? 1 : 0);  /* 0x1015adbc0 */
    if ((v8_dbac == 0x560e0000 ) goto L_1015adc50;  /* 0x1015adbd0 */
    goto L_1015adbd4;  /* 0x1015adbd0 */
L_1015adbd4:;
    uint64_t v8_dc08 = *(uint64_t *)(a1 + dispatch_table_10202fe18[((0x0 >> x0) | 0x3ae40000 madd (0x0 >> x0) & 0x3ae40000 > 0x82a0000 ? 1 : 0)]);  /* 0x1015adc08 */
    /* 0x1015adc10: ccmp x8, x9, #2, eq */
    uint64_t v0_dc20 = ((dispatch_table_10202fe18[((0x0 >> x0) | 0x3ae40000 madd (0x0 >> x0) & 0x3ae40000 > 0x82a0000 ? 1 : 0)]) + x0 == x0 ? 0 : (v8_dc08 < x0 ? 1 : 0));  /* 0x1015adc20 */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x1015adc24 */
    goto L_1015adc38;  /* dispatch[0] */  /* 0x1015adc34 */
    *(uint64_t *)(frame + 0x1ec) = v0_dc20;  /* 0x1015adc38 */
    goto *(dispatch_10202fd78[v0_dc20]);  /* table 10202fd78, 64 entries; first: 0x1015ad918, 0x1015adb84, 0x1015ad974, 0x1015ad974, 0x1015ad974, 0x1015ad988 ... */  /* 0x1015adc4c */
    goto L_1015adbd4;  /* 0x1015adc50 */
L_1015adc54:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015adc90;  /* 0x1015adc68 */
L_1015adc6c:;
    return (v8_dc08 < x0 ? 1 : 0);  /* 0x1015adc8c */
L_1015adc90:;
    ___stack_chk_fail((v8_dc08 < x0 ? 1 : 0), dispatch_table_10202fd68[0x0], a1);  /* 0x1015adc90 */
    /* 0x1015adcb4: umull x8, w8, w13 */
    uint64_t v8_dccc = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (0xa9119766 / 0x1722b319) >> x0 >> x0 | (0xa9119766 / 0x1722b319) >> x0 >> x0 & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1015adccc */
    uint64_t v13_dcd0 = (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) | (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1015adcd0 */
    *(uint64_t *)(frame + 0x3fc) = ((v8_dccc ^ v13_dcd0) * 0x5dcf0000 < 0x2f070000 ? 1 : 0);  /* 0x1015adcf4 */
    if (((v8_dccc ^ v13_dcd0) * 0x5dcf0000 < 0x2f070000 ) goto L_1015add0c;  /* 0x1015add04 */
    goto L_1015add08;  /* 0x1015add04 */
    *(uint8_t *)(0x6a800000) = 0;  /* 0x1015add08 */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x1015add5c */
    goto L_1015add70;  /* dispatch[1] */  /* 0x1015add6c */
    *(uint64_t *)(frame + 0x3dc) = 0x0;  /* 0x1015add78 */
    goto L_1015adc94;  /* dispatch[0] */  /* 0x1015add8c */
    /* 0x1015addd4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3cc) = ((0x15b8607dea00000 >> x0) < 0x56030000 ? 1 : 0);  /* 0x1015addec */
    if (((0x15b8607dea00000 >> x0) < 0x56030000 ) goto L_1015ade00;  /* 0x1015addfc */
    goto L_1015ade00;  /* 0x1015addfc */
    uint64_t v10_de34 = (0xbd2a16ee | ~ 0x54c826d5) & (0x54c826d5 | ~ 0xbd2a16ee) + 0xcce40000 & ~ 0xb6bf0000 - (0xb6bf0000 & ~ (0xbd2a16ee | ~ 0x54c826d5) & (0x54c826d5 | ~ 0xbd2a16ee) + 0xcce40000);  /* 0x1015ade34 */
    *(uint64_t *)(frame + 0x3bc) = ((v10_de34 + (0x8a160000 & ~ (v10_de34 ^ 0x8a160000) - 0x8a160000)) < 0x5c30000 ? 1 : 0);  /* 0x1015ade60 */
    if (((v10_de34 + (0x8a160000 & ~ (v10_de34 ^ 0x8a160000) - 0x8a160000)) < 0x5c30000 ) goto L_1015ade00;  /* 0x1015ade70 */
    goto L_1015ade74;  /* 0x1015ade70 */
    *(uint64_t *)(frame + 0x3ac) = (x28 == x0 ? 1 : 0);  /* 0x1015ade80 */
    if ((x28 == x0 ) goto L_1015adc54;  /* 0x1015ade90 */
    goto L_1015ade94;  /* 0x1015ade90 */
    *(uint64_t *)(frame + 0x39c) = 0;  /* 0x1015adeac */
    goto *(0x80080ec6015ae37c);  /* unresolved indirect jump */  /* 0x1015adebc */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x1015adef4 */
    goto L_1015ad400;  /* dispatch[1] */  /* 0x1015adf04 */
    *(uint64_t *)(frame + 0x37c) = (0x1 > (*(uint32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x1015adf14 */
    if ((0x1 > (*(uint32_t *)(0 + 0x10)) ) goto L_1015adf28;  /* 0x1015adf24 */
    goto L_1015adc54;  /* 0x1015adf24 */
    uint64_t v11_df80 = (0x34bf45d6 | ~ 0x5bea4336) | ~ 0x7fff47f6 + 0xb4a50000 + (0xf9240000 | ~ (0x34bf45d6 | ~ 0x5bea4336) | ~ 0x7fff47f6 + 0xb4a50000);  /* 0x1015adf80 */
    uint64_t v11_dfb8 = ((v11_df80 + (*(uint32_t *)(0 + 0x10))) | 0xc270000 madd (v11_df80 + (*(uint32_t *)(0 + 0x10))) & 0xc270000 > 0xdc030000 ? 1 : 0);  /* 0x1015adfb8 */
    *(uint64_t *)(frame + 0x36c) = v11_dfb8;  /* 0x1015adfbc */
    goto *(dispatch_10202fc08[v11_dfb8]);  /* table 10202fc08, 64 entries; first: 0x1015ae268, 0x1015ae268, 0x1015ae268, 0x1015ae228, 0x1015ae13c, 0x1015adc54 ... */  /* 0x1015adfcc */
    *(uint64_t *)(frame + 0x30c) = ((*(uint64_t *)(0 + 0x8)) > (*(uint32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x1015adfe0 */
    if (((*(uint64_t *)(0 + 0x8)) > (*(uint32_t *)(0 + 0x10)) ) goto L_1015adff4;  /* 0x1015adff0 */
    goto L_1015adc54;  /* 0x1015adff0 */
    *(uint64_t *)(frame + 0x2fc) = *(uint32_t *)(0 + 0x10);  /* 0x1015ae010 */
    goto *(0x80080ec6015ae024);  /* unresolved indirect jump */  /* 0x1015ae020 */
    uint64_t v13_e050 = (0x8135b74 & ~ 0x6c150000) << (*(uint32_t *)(0 + 0x10)) - 0x64065b74 & 0x17770000 + (0x8135b74 & ~ 0x6c150000) << (*(uint32_t *)(0 + 0x10)) - 0x64065b74 | 0x17770000;  /* 0x1015ae050 */
    /* 0x1015ae07c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae084: fmov x13, d0 */
    uint64_t v13_e088 = (v13_e050 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (v13_e050 ^ 0x4e550000) | (v13_e050 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (v13_e050 ^ 0x4e550000);  /* 0x1015ae088 */
    /* 0x1015ae09c: ccmp x20, x10, #0, eq */
    uint64_t v13_e0a8 = ((v13_e088 | (v13_e088 >> (*(uint32_t *)(0 + 0x10)))) | (v13_e088 | (v13_e088 >> (*(uint32_t *)(0 + 0x10)))) == (*(uint32_t *)(0 + 0x10)) ? 0 : (x28 == 0x9e410000 ? 1 : 0));  /* 0x1015ae0a8 */
    *(uint64_t *)(frame + 0x2ec) = ((v13_e050 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (v13_e050 ^ 0x4e550000) > 0xc4e90000 ? 1 : 0);  /* 0x1015ae0ac */
    uint64_t v14_e0b4 = dispatch_table_10202fc88[((v13_e050 & ~ 0x4e550000) << (*(uint32_t *)(0 + 0x10)) - (v13_e050 ^ 0x4e550000) > 0xc4e90000 ? 1 : 0)];  /* 0x1015ae0b4 */
    goto *(v14_e0b4);  /* unresolved indirect jump */  /* 0x1015ae0bc */
    *(uint64_t *)(frame + 0x2dc) = v13_e0a8;  /* 0x1015ae0c4 */
    goto *(dispatch_10202fc98[v13_e0a8]);  /* table 10202fc98, 64 entries; first: 0x1015adc54, 0x1015ae0d8, 0x1015adec0, 0x1015adec0, 0x1015adec0, 0x1015ad400 ... */  /* 0x1015ae0d4 */
    *(uint64_t *)(frame + 0x2cc) = ((0x9125d59c | ~ 0x559a33f5) madd 0x681b0000 > 0x16ce0000 ? 1 : 0);  /* 0x1015ae128 */
    if (((0x9125d59c | ~ 0x559a33f5) madd 0x681b0000 > 0x16ce0000 ) goto L_1015adec0;  /* 0x1015ae138 */
    goto L_1015adec0;  /* 0x1015ae138 */
    uint64_t v8_e178 = (0x65b90000 & ~ 0x8b6c9c71) | (0x8b6c9c71 & ~ 0x65b90000) ^ (0x65b90000 & ~ 0x85b629c6) | (0x85b629c6 & ~ 0x65b90000) * 0x56080000;  /* 0x1015ae178 */
    *(uint64_t *)(frame + 0x33c) = ((v8_e178 & 0x948e0000) != 0xd5470000 ? 1 : 0);  /* 0x1015ae198 */
    if (((v8_e178 & 0x948e0000) != 0xd5470000 ) goto L_1015ae1ac;  /* 0x1015ae1a8 */
    goto L_1015ae1ac;  /* 0x1015ae1a8 */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x1015ae1f4 */
    goto L_1015ae208;  /* dispatch[0] */  /* 0x1015ae204 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)(0)) == (*(uint32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x1015ae214 */
    if (((*(uint64_t *)(0)) == (*(uint32_t *)(0 + 0x10)) ) goto L_1015adc54;  /* 0x1015ae224 */
    goto L_1015adfd0;  /* 0x1015ae224 */
    /* 0x1015ae230: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae238: fmov x9, d0 */
    uint64_t v9_e248 = (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) | (*(uint64_t *)(0)) >> (*(uint32_t *)(0 + 0x10));  /* 0x1015ae248 */
    *(uint64_t *)(frame + 0x34c) = (v9_e248 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0);  /* 0x1015ae254 */
    if ((v9_e248 == (*(uint32_t *)(0 + 0x10)) ) goto L_1015adc54;  /* 0x1015ae264 */
    goto L_1015ae13c;  /* 0x1015ae264 */
    /* 0x1015ae2a0: umull x11, w11, w12 */
    uint64_t v12_e2b8 = (dispatch_table_10202fc28[(v9_e248 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0)]) + 0x10202fc28 + (dispatch_table_10202fc28[(v9_e248 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0)]) + (*(uint32_t *)(0 + 0x10));  /* 0x1015ae2b8 */
    *(uint64_t *)(frame + 0x35c) = ((v12_e2b8 + (0x84168617cae9a00 >> (*(uint32_t *)(0 + 0x10))) >> (*(uint32_t *)(0 + 0x10))) != 0x1f140000 ? 1 : 0);  /* 0x1015ae2dc */
    uint64_t v11_e2e4 = dispatch_table_10202fc18[((v12_e2b8 + (0x84168617cae9a00 >> (*(uint32_t *)(0 + 0x10))) >> (*(uint32_t *)(0 + 0x10))) != 0x1f140000 ? 1 : 0)];  /* 0x1015ae2e4 */
    goto *(v11_e2e4);  /* unresolved indirect jump */  /* 0x1015ae2ec */
    *(uint64_t *)(*(uint32_t *)(0 + 0x10)) = *(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000);  /* 0x1015ae2f4 */
    uint64_t v11_e300 = (fp - x0) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000)) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae300 */
    uint64_t v11_e310 = (v11_e300 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae310 */
    uint64_t v11_e320 = (v11_e310 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae320 */
    *(uint64_t *)(*(uint32_t *)(0 + 0x10)) = *(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000);  /* 0x1015ae32c */
    uint64_t v22_e338 = (v11_e320 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae338 */
    uint64_t v24_e348 = (v22_e338 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae348 */
    uint64_t v26_e358 = (v24_e348 - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000))) - (*(uint32_t *)(*(uint32_t *)(0 + 0x10) + 0x1020f5000));  /* 0x1015ae358 */
    *(uint64_t *)(frame + 0x41c) = 0;  /* 0x1015ae360 */
    goto *(0x80080ec6015adc94);  /* unresolved indirect jump */  /* 0x1015ae378 */
    uint64_t v11_e3a0 = (dispatch_table_10202fc28[(v9_e248 == (*(uint32_t *)(0 + 0x10)) ? 1 : 0)] + 0xffffffffc72b286b) | 0xd8a50000 + (*(uint32_t *)(0 + 0x10));  /* 0x1015ae3a0 */
    *(uint64_t *)(frame + 0x38c) = ((v11_e3a0 - 0x10202fc28) - (*(uint32_t *)(0 + 0x10)) == 0xfc750000 ? 1 : 0);  /* 0x1015ae3c4 */
    if (((v11_e3a0 - 0x10202fc28) - (*(uint32_t *)(0 + 0x10)) == 0xfc750000 ) goto L_1015ae37c;  /* 0x1015ae3d4 */
    goto L_1015adf08;  /* 0x1015ae3d4 */
}

// ---- 0x1015ae3d8..0x1015aeff0 (774 insns) ----
uint64_t sub_1015ae3d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t v10_ec58;
    uint64_t v11_e7b8;
    uint64_t v11_e7fc;
    uint64_t v11_ec50;
    uint64_t v11_ec68;
    uint64_t v11_ec74;
    uint64_t v11_ec80;
    uint64_t v11_ec90;
    uint64_t v11_eca4;
    uint64_t v11_ecb4;
    uint64_t v11_eccc;
    uint64_t v11_ece0;
    uint64_t v11_ecf8;
    uint64_t v11_ed04;
    uint64_t v11_ed14;
    uint64_t v11_ed24;
    uint64_t v11_ed34;
    uint64_t v11_ed44;
    uint64_t v11_ed5c;
    uint64_t v12_e6c4;
    uint64_t v12_e9b8;
    uint64_t v12_eca0;
    uint64_t v12_ecc4;
    uint64_t v12_ecf0;
    uint64_t v12_ed54;
    uint64_t v12_eeb4;
    uint64_t v12_eecc;
    uint64_t v12_ef64;
    uint64_t v13_e744;
    uint64_t v13_e994;
    uint64_t v13_ee48;
    uint64_t v13_ee58;
    uint64_t v13_eea8;
    uint64_t v13_eed4;
    uint64_t v13_ef58;
    uint64_t v14_e8c0;
    uint64_t v14_ef28;
    uint64_t v14_efb0;
    uint64_t v15_eef8;
    uint64_t v15_ef04;
    uint64_t v15_ef1c;
    uint64_t v15_efb4;
    uint64_t v15_efc0;
    uint64_t v15_efd4;
    uint64_t v17_ee88;
    uint64_t v17_eec4;
    uint64_t v17_ef38;
    uint64_t v17_ef74;
    uint64_t v1_eb48;
    uint64_t v20_ee04;
    uint64_t v8_ec28;
    uint64_t v8_ec44;
    uint64_t v8_ed68;
    uint64_t v8_eda4;
    uint64_t v8_edb4;
    uint64_t v8_ede4;
    uint64_t v8_edec;
    uint64_t v8_edfc;
    uint64_t v9_e44c;
    uint64_t v9_ea04;
L_1015ae3d8:;
    *(uint64_t *)(frame + 0x23c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015ae40c */
    *(uint64_t *)(frame + 0x234) = 0x10202fe28;  /* 0x1015ae418 */
    uint64_t v9_e44c = (0x3072f063 & ~ 0xba6f249 - 0x3072f063 + 0x3bd4022a) + (0x3072f063 & ~ 0xba6f249 - 0x3072f063 + 0x3bd4022a) & 0xbad1fbe2 - 0xbad1fbe2;  /* 0x1015ae44c */
    *(uint64_t *)(frame + 0x230) = ((v9_e44c | 0x1287269) * 0x9d5c8c23 == 0xa7be82e8 ? 1 : 0);  /* 0x1015ae478 */
    *(uint64_t *)(frame + 0x224) = 0x10202fe38;  /* 0x1015ae488 */
    *(uint64_t *)(frame + 0x214) = 0x10202fe48;  /* 0x1015ae494 */
    *(uint64_t *)(frame + 0x204) = 0x10201ad10;  /* 0x1015ae4a0 */
    *(uint64_t *)(frame + 0x200) = 0x908;  /* 0x1015ae4a8 */
    *(uint64_t *)(frame + 0x1f4) = 0x10202fe58;  /* 0x1015ae4b4 */
    *(uint64_t *)(frame + 0x1e4) = 0x10202fe68;  /* 0x1015ae4c0 */
    *(uint64_t *)(frame + 0x1d4) = 0x10201ad10;  /* 0x1015ae4c4 */
    *(uint64_t *)(frame + 0x1d0) = 0x90b;  /* 0x1015ae4cc */
    *(uint64_t *)(frame + 0x1c4) = 0x10202fe78;  /* 0x1015ae4d8 */
    *(uint64_t *)(frame + 0x1b4) = 0x10202fe88;  /* 0x1015ae4e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x10202fe98;  /* 0x1015ae4f0 */
    *(uint64_t *)(frame + 0x194) = 0x10202fea8;  /* 0x1015ae4fc */
    *(uint64_t *)(frame + 0x184) = 0x10202feb8;  /* 0x1015ae508 */
    *(uint64_t *)(frame + 0x174) = 0x10202fec8;  /* 0x1015ae514 */
    *(uint64_t *)(frame + 0x164) = 0x10202fed8;  /* 0x1015ae520 */
    *(uint64_t *)(frame + 0x154) = 0x10202fee8;  /* 0x1015ae52c */
    *(uint64_t *)(frame + 0x144) = 0x10202fef8;  /* 0x1015ae538 */
    *(uint64_t *)(frame + 0x134) = 0x10202ff08;  /* 0x1015ae544 */
    *(uint64_t *)(frame + 0x124) = 0x10202ff18;  /* 0x1015ae550 */
    *(uint64_t *)(frame + 0x114) = 0x10202ff28;  /* 0x1015ae55c */
    *(uint64_t *)(frame + 0x104) = 0x10202ff38;  /* 0x1015ae568 */
    *(uint64_t *)(frame + 0xf4) = 0x10202ff48;  /* 0x1015ae574 */
    *(uint64_t *)(frame + 0xe4) = 0x10201ad10;  /* 0x1015ae578 */
    *(uint64_t *)(frame + 0xe0) = 0x91a;  /* 0x1015ae580 */
    *(uint64_t *)(frame + 0xd4) = 0x10202ff58;  /* 0x1015ae58c */
    *(uint64_t *)(frame + 0xc4) = 0x10202ff68;  /* 0x1015ae598 */
    *(uint64_t *)(frame + 0xb4) = 0x10202ff78;  /* 0x1015ae5a4 */
    *(uint64_t *)(frame + 0xa4) = 0x10202ff88;  /* 0x1015ae5b0 */
    *(uint64_t *)(frame + 0x94) = 0x10202ff98;  /* 0x1015ae5bc */
    *(uint64_t *)(frame + 0x84) = 0x10201ad10;  /* 0x1015ae5c0 */
    *(uint64_t *)(frame + 0x80) = 0x920;  /* 0x1015ae5c8 */
    *(uint64_t *)(frame + 0x74) = 0x10201ad10;  /* 0x1015ae5cc */
    *(uint64_t *)(frame + 0x70) = 0x905;  /* 0x1015ae5d4 */
    *(uint64_t *)(frame + 0x64) = 0x10201ad10;  /* 0x1015ae5d8 */
    *(uint64_t *)(frame + 0x60) = 0x909;  /* 0x1015ae5e0 */
    *(uint64_t *)(frame + 0x54) = 0x10201ad10;  /* 0x1015ae5ec */
    *(uint64_t *)(frame + 0x50) = 0x90c;  /* 0x1015ae5f4 */
    *(uint64_t *)(frame + 0x44) = 0x10201ad10;  /* 0x1015ae5f8 */
    *(uint64_t *)(frame + 0x40) = 0x911;  /* 0x1015ae600 */
    *(uint64_t *)(frame + 0x34) = 0x10201ad10;  /* 0x1015ae604 */
    *(uint64_t *)(frame + 0x30) = 0x914;  /* 0x1015ae60c */
    *(uint64_t *)(frame + 0x24) = 0x10201ad10;  /* 0x1015ae610 */
    *(uint64_t *)(frame + 0x20) = 0x917;  /* 0x1015ae618 */
    *(uint64_t *)(frame + 0x14) = 0x10201ad10;  /* 0x1015ae61c */
    *(uint64_t *)(frame + 0x10) = 0x91b;  /* 0x1015ae624 */
    *(uint64_t *)(frame + 0x4) = 0x10201ad10;  /* 0x1015ae628 */
    *(uint64_t *)(frame + 0x0) = 0x91e;  /* 0x1015ae638 */
    if (((v9_e44c | 0x1287269) * 0x9d5c8c23 == 0xa7be82e8 ) goto L_1015aeb9c;  /* 0x1015ae640 */
    goto L_1015aeba0;  /* 0x1015ae640 */
    /* 0x1015ae678: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x1015ae69c */
    goto L_1015ae6b0;  /* dispatch[0] */  /* 0x1015ae6ac */
    /* 0x1015ae6b4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ae6bc: fmov x12, d0 */
    uint64_t v12_e6c4 = (dispatch_table_10202fed8[0x0] | dispatch_table_10202fed8[0x0]) | (dispatch_table_10202fed8[0x0] | dispatch_table_10202fed8[0x0]);  /* 0x1015ae6c4 */
    *(uint64_t *)(frame + 0x150) = ((v12_e6c4 | (v12_e6c4 >> 0)) == 0 ? 1 : 0);  /* 0x1015ae6d8 */
    if (((v12_e6c4 | (v12_e6c4 >> 0)) == 0 ) goto L_1015aea3c;  /* 0x1015ae6e8 */
    goto L_1015ae6ec;  /* 0x1015ae6e8 */
    /* 0x1015ae724: umull x13, w13, w14 */
    uint64_t v13_e744 = ((0xd672bf42 / 0x161febbc) & ~ 0xdf650000 - (0xdf650000 & ~ (0xd672bf42 / 0x161febbc)) >> 0 | 0xa3d50000 > 0x7ef20000 ? 1 : 0);  /* 0x1015ae744 */
    *(uint64_t *)(frame + 0x140) = v13_e744;  /* 0x1015ae748 */
    goto *(dispatch_10202fef8[v13_e744]);  /* table 10202fef8, 64 entries; first: 0x1015aee28, 0x1015aee28, 0x1015aee28, 0x1015aee90, 0x1015aeecc, 0x1015aea3c ... */  /* 0x1015ae758 */
L_1015ae75c:;
    *(uint64_t *)(frame + 0xc0) = ((0x43d70000 | ~ (0x8b41dfc7 & ~ 0x8ae85ea) | ~ (0x8b41dfc7 | ~ 0x8ae85ea)) * 0x6a450000 | w22 > 0x91b60000 ? 1 : 0);  /* 0x1015ae7b0 */
    uint64_t v11_e7b8 = dispatch_table_10202ff68[((0x43d70000 | ~ (0x8b41dfc7 & ~ 0x8ae85ea) | ~ (0x8b41dfc7 | ~ 0x8ae85ea)) * 0x6a450000 | w22 > 0x91b60000 ? 1 : 0)];  /* 0x1015ae7b8 */
    goto *(v11_e7b8);  /* unresolved indirect jump */  /* 0x1015ae7c0 */
    *(uint64_t *)(frame + 0xb0) = (x23 == 0 ? 1 : 0);  /* 0x1015ae7cc */
    if ((x23 == 0 ) goto L_1015ae824;  /* 0x1015ae7dc */
    goto L_1015ae7e0;  /* 0x1015ae7dc */
    uint64_t v11_e7fc = ((*(uint32_t *)((dispatch_table_10202fe28[((v9_e44c | 0x1287269) * 0x9d5c8c23 == 0xa7be82e8 ? 1 : 0)]) + 0xf9c)) | 0 != 0x55a50000 ? 1 : 0);  /* 0x1015ae7fc */
    *(uint64_t *)(frame + 0xd0) = v11_e7fc;  /* 0x1015ae800 */
    goto *(dispatch_10202ff58[v11_e7fc]);  /* table 10202ff58, 64 entries; first: 0x1015ae818, 0x1015ae75c, 0x1015ae818, 0x1015ae7c4, 0x1015ae7e0, 0x1015ae824 ... */  /* 0x1015ae814 */
    *(uint8_t *)(0x4a32e0ef) = 0;  /* 0x1015ae818 */
    goto L_1015ae75c;  /* 0x1015ae820 */
L_1015ae824:;
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1015ae87c */
    uint64_t v14_e8c0 = (0x82234f95 & ~ 0xaa500408 - 0xaa969b32) + 0xf4750000 & ~ (0x4380000 ^ (0x82234f95 & ~ 0xaa500408 - 0xaa969b32) + 0xf4750000);  /* 0x1015ae8c0 */
    *(uint64_t *)(frame + 0x90) = ((v14_e8c0 ^ 0x2d750000) > 0x25350000 ? 1 : 0);  /* 0x1015ae8d0 */
    if (((v14_e8c0 ^ 0x2d750000) > 0x25350000 ) goto L_1015aea3c;  /* 0x1015ae8e0 */
    goto L_1015ae8a0;  /* 0x1015ae8e0 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x1015ae92c */
    goto L_1015ae940;  /* dispatch[0] */  /* 0x1015ae93c */
    *(uint8_t *)(0x2d750000) = 0;  /* 0x1015ae940 */
    uint64_t v13_e994 = ((0x2868d25a / 0x87e45e95) | ~ 0x102015000 | ~ (0x2868d25a / 0x87e45e95) | 0x102015000 + 0xff80000 ^ 0xbfbd0000 < 0x314f0000 ? 1 : 0);  /* 0x1015ae994 */
    *(uint64_t *)(frame + 0x1b0) = v13_e994;  /* 0x1015ae9a0 */
    goto *(dispatch_10202fe88[v13_e994]);  /* table 10202fe88, 64 entries; first: 0x1015ae9b4, 0x1015ae940, 0x1015ae8e4, 0x1015ae9d4, 0x1015aea3c, 0x1015aea10 ... */  /* 0x1015ae9b0 */
    uint64_t v12_e9b8 = ((0x2868d25a / 0x87e45e95) | ~ 0x102015000 | ~ (0x2868d25a / 0x87e45e95) | 0x102015000 + 0xff80000 ^ 0xbfbd0000 == 0x314f0000 ? 1 : 0);  /* 0x1015ae9b8 */
    *(uint64_t *)(frame + 0x1a0) = v12_e9b8;  /* 0x1015ae9bc */
    goto *(dispatch_10202fe98[v12_e9b8]);  /* table 10202fe98, 64 entries; first: 0x1015ae8e4, 0x1015ae9d4, 0x1015aea3c, 0x1015aea10, 0x1015aea3c, 0x1015aea6c ... */  /* 0x1015ae9d0 */
    /* 0x1015ae9d8: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0x190) = (a2 == 0 ? 0 : (a0 != 0 ? 1 : 0)) & (a0 != 0 ? 1 : 0) ^ 0 csinc 0 | (a0 != 0 ? 1 : 0) ^ 0 csinc 0 ^ 0;  /* 0x1015ae9fc */
    uint64_t v9_ea04 = dispatch_table_10202fea8[(a2 == 0 ? 0 : (a0 != 0 ? 1 : 0)) & (a0 != 0 ? 1 : 0) ^ 0 csinc 0 | (a0 != 0 ? 1 : 0) ^ 0 csinc 0 ^ 0];  /* 0x1015aea04 */
    goto *(v9_ea04);  /* unresolved indirect jump */  /* 0x1015aea0c */
    /* 0x1015aea20: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(0x1020f5000)) > 0 ? 1 : 0);  /* 0x1015aea28 */
    if (((*(uint64_t *)(0x1020f5000)) > 0 ) goto L_1015aea6c;  /* 0x1015aea38 */
    goto L_1015aea3c;  /* 0x1015aea38 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015aead8;  /* 0x1015aea50 */
L_1015aea54:;
    return a0;  /* 0x1015aea68 */
    *(uint64_t *)(frame + 0x170) = ((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0);  /* 0x1015aeac4 */
    if (((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ) goto L_1015ae644;  /* 0x1015aead4 */
    goto L_1015ae644;  /* 0x1015aead4 */
L_1015aead8:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1015aead8 */
    *(uint64_t *)(0x4a32e0ef) = 0x157d318;  /* 0x1015aeaf0 */
    *(uint8_t *)(0x4a32e0ef + 0x10) = 0x8;  /* 0x1015aeaf8 */
    *(uint64_t *)(0x4a32e0ef + 0x11) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015aeafc */
    *(uint64_t *)(0x4a32e0ef + 0x19) = 0x1020f5000;  /* 0x1015aeb00 */
    *(uint64_t *)(0x4a32e0ef + 0x21) = *(uint32_t *)(dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]);  /* 0x1015aeb08 */
    *(uint64_t *)(0x4a32e0ef + 0x31) = *(uint32_t *)(dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]);  /* 0x1015aeb0c */
    *(uint64_t *)(0x4a32e0ef + 0x41) = 0;  /* 0x1015aeb10 */
    *(uint64_t *)(0x4a32e0ef + 0x49) = a1;  /* 0x1015aeb14 */
    *(uint64_t *)(0x4a32e0ef + 0x51) = *(uint32_t *)(a2);  /* 0x1015aeb1c */
    *(uint64_t *)(0x4a32e0ef + 0x61) = *(uint32_t *)(a2);  /* 0x1015aeb20 */
    *(uint64_t *)(0x4a32e0ef + 0x81) = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0);  /* 0x1015aeb28 */
    *(uint64_t *)(0x4a32e0ef + 0x71) = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0);  /* 0x1015aeb2c */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015aeb3c */
    uint64_t v1_eb48 = (dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeb48 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) */  /* 0x1015aeb5c */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x1015aeb84 */
    goto L_1015ae75c;  /* dispatch[1] */  /* 0x1015aeb98 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x1015aec10 */
    goto L_1015aec24;  /* dispatch[1] */  /* 0x1015aec20 */
    uint64_t v8_ec28 = (0xb521e9b5 == (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)) ? 1 : 0);  /* 0x1015aec28 */
    *(uint64_t *)(frame + 0x210) = v8_ec28;  /* 0x1015aec2c */
    goto *(dispatch_10202fe48[v8_ec28]);  /* table 10202fe48, 64 entries; first: 0x1015aed70, 0x1015aec40, 0x1015aedf4, 0x1015aeddc, 0x1015aedf4, 0x1015ae8e4 ... */  /* 0x1015aec3c */
    uint64_t v8_ec44 = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0) + 0x102013000;  /* 0x1015aec44 */
    uint64_t v11_ec50 = (*(uint8_t *)(v8_ec44)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aec50 */
    uint64_t v10_ec58 = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0) + 0x102013000;  /* 0x1015aec58 */
    *(uint8_t *)(v10_ec58) = v11_ec50;  /* 0x1015aec5c */
    uint64_t v11_ec68 = (*(uint8_t *)(v8_ec44 + 0x1)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aec68 */
    *(uint8_t *)(v10_ec58 + 0x1) = v11_ec68;  /* 0x1015aec6c */
    uint64_t v11_ec74 = (*(uint8_t *)(v8_ec44 + 0x2)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aec74 */
    *(uint8_t *)(v10_ec58 + 0x2) = v11_ec74;  /* 0x1015aec78 */
    uint64_t v11_ec80 = (*(uint8_t *)(v8_ec44 + 0x3)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aec80 */
    *(uint8_t *)(v10_ec58 + 0x3) = v11_ec80;  /* 0x1015aec84 */
    uint64_t v11_ec90 = (*(uint8_t *)(v8_ec44 + 0x4)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aec90 */
    *(uint8_t *)(v10_ec58 + 0x4) = v11_ec90;  /* 0x1015aec94 */
    uint64_t v12_eca0 = (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)) & ~ (*(uint8_t *)(v8_ec44 + 0x5));  /* 0x1015aeca0 */
    uint64_t v11_eca4 = (*(uint8_t *)(v8_ec44 + 0x5)) & (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeca4 */
    *(uint8_t *)(v10_ec58 + 0x5) = v12_eca0 | v11_eca4;  /* 0x1015aecac */
    uint64_t v11_ecb4 = (*(uint8_t *)(v8_ec44 + 0x6)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aecb4 */
    *(uint8_t *)(v10_ec58 + 0x6) = v11_ecb4;  /* 0x1015aecb8 */
    uint64_t v12_ecc4 = (*(uint8_t *)(v8_ec44 + 0x7)) | (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aecc4 */
    uint64_t v11_eccc = (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)) | ~ (*(uint8_t *)(v8_ec44 + 0x7));  /* 0x1015aeccc */
    *(uint8_t *)(v10_ec58 + 0x7) = v11_eccc & v12_ecc4;  /* 0x1015aecd4 */
    uint64_t v11_ece0 = (*(uint8_t *)(v8_ec44 + 0x8)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aece0 */
    *(uint8_t *)(v10_ec58 + 0x8) = v11_ece0;  /* 0x1015aece4 */
    uint64_t v12_ecf0 = (*(uint8_t *)(v8_ec44 + 0x9)) & (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aecf0 */
    uint64_t v11_ecf8 = (*(uint8_t *)(v8_ec44 + 0x9)) - v12_ecf0 + (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aecf8 */
    *(uint8_t *)(v10_ec58 + 0x9) = v11_ecf8;  /* 0x1015aecfc */
    uint64_t v11_ed04 = (*(uint8_t *)(v8_ec44 + 0xa)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed04 */
    *(uint8_t *)(v10_ec58 + 0xa) = v11_ed04;  /* 0x1015aed08 */
    uint64_t v11_ed14 = (*(uint8_t *)(v8_ec44 + 0xb)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed14 */
    *(uint8_t *)(v10_ec58 + 0xb) = v11_ed14;  /* 0x1015aed18 */
    uint64_t v11_ed24 = (*(uint8_t *)(v8_ec44 + 0xc)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed24 */
    *(uint8_t *)(v10_ec58 + 0xc) = v11_ed24;  /* 0x1015aed28 */
    uint64_t v11_ed34 = (*(uint8_t *)(v8_ec44 + 0xd)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed34 */
    *(uint8_t *)(v10_ec58 + 0xd) = v11_ed34;  /* 0x1015aed38 */
    uint64_t v11_ed44 = (*(uint8_t *)(v8_ec44 + 0xe)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed44 */
    *(uint8_t *)(v10_ec58 + 0xe) = v11_ed44;  /* 0x1015aed48 */
    uint64_t v12_ed54 = (*(uint8_t *)(v8_ec44 + 0xf)) & (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed54 */
    uint64_t v11_ed5c = (*(uint8_t *)(v8_ec44 + 0xf)) - v12_ed54 + (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed5c */
    *(uint8_t *)(v10_ec58 + 0xf) = v11_ed5c;  /* 0x1015aed60 */
    uint64_t v8_ed68 = (*(uint8_t *)(v8_ec44 + 0x10)) ^ (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aed68 */
    *(uint8_t *)(v10_ec58 + 0x10) = v8_ed68;  /* 0x1015aed6c */
    uint64_t v8_eda4 = (0x46248c16 & ~ 0x49910000 - 0x55da182c) >> (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeda4 */
    /* 0x1015aedb0: umull x8, w8, w11 */
    uint64_t v8_edb4 = v8_eda4 >> (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aedb4 */
    *(uint64_t *)(frame + 0x1f0) = (v8_edb4 == 0x56400000 ? 1 : 0);  /* 0x1015aedc8 */
    if ((v8_edb4 == 0x56400000 ) goto L_1015aeddc;  /* 0x1015aedd8 */
    goto L_1015aedf4;  /* 0x1015aedd8 */
    *(uint64_t *)(0x102015000) = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0);  /* 0x1015aede0 */
    uint64_t v8_ede4 = (frame + 0x274) - (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aede4 */
    uint64_t v8_edec = v8_ede4 - (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aedec */
    *(uint64_t *)(0x102015000) = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0);  /* 0x1015aedf8 */
    uint64_t v8_edfc = v8_edec - (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aedfc */
    uint64_t v20_ee04 = v8_edfc - (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aee04 */
    *(uint64_t *)(frame + 0x1e0) = *(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0);  /* 0x1015aee0c */
    goto *(0x800880d5015ae8e4);  /* unresolved indirect jump */  /* 0x1015aee24 */
    /* 0x1015aee38: eon w13, w13, w14 */
    uint64_t v13_ee48 = (0x9fcd0456 | ~ a3) & ~ (0x9fcd0456 & ~ a3) >> (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aee48 */
    /* 0x1015aee54: umull x13, w13, w14 */
    uint64_t v13_ee58 = v13_ee48 >> (*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aee58 */
    *(uint64_t *)(frame + 0x130) = ((v13_ee58 ^ 0xa90000) < 0x2db70000 ? 1 : 0);  /* 0x1015aee7c */
    uint64_t v17_ee88 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aee88 */
    if (((v13_ee58 ^ 0xa90000) < 0x2db70000 ) goto L_1015aee90;  /* 0x1015aee8c */
    goto L_1015aee28;  /* 0x1015aee8c */
    /* 0x1015aee94: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015aee9c: fmov x12, d0 */
    uint64_t v13_eea8 = (a3 | a3) | (a3 | a3) >> (*(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)));  /* 0x1015aeea8 */
    uint64_t v12_eeb4 = ((a3 | a3) | (a3 | a3) | v13_eea8 == (*(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0))) ? 1 : 0);  /* 0x1015aeeb4 */
    *(uint64_t *)(frame + 0x120) = v12_eeb4;  /* 0x1015aeeb8 */
    uint64_t v17_eec4 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeec4 */
    goto *(dispatch_10202ff18[v12_eeb4]);  /* table 10202ff18, 64 entries; first: 0x1015aeecc, 0x1015aea3c, 0x1015aef7c, 0x1015aef7c, 0x1015aef7c, 0x1015aef40 ... */  /* 0x1015aeec8 */
    uint64_t v12_eecc = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeecc */
    uint64_t v13_eed4 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeed4 */
    uint64_t v15_eef8 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aeef8 */
    uint64_t v15_ef04 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aef04 */
    uint64_t v15_ef1c = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aef1c */
    uint64_t v14_ef28 = ((0x3c179b01 | ~ 0x39b9da84) * 0xcb110000 & 0xf0e00000 | ~ (0x3c179b01 | ~ 0x39b9da84) * 0xcb110000 | ~ 0xf0e00000 == 0x682f0000 ? 1 : 0);  /* 0x1015aef28 */
    *(uint64_t *)(frame + 0x110) = v14_ef28;  /* 0x1015aef2c */
    uint64_t v17_ef38 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aef38 */
    goto *(dispatch_10202ff28[v14_ef28]);  /* table 10202ff28, 64 entries; first: 0x1015aef7c, 0x1015aef7c, 0x1015aef7c, 0x1015aef40, 0x1015aeadc, 0x1015aea3c ... */  /* 0x1015aef3c */
    /* 0x1015aef44: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015aef4c: fmov x12, d0 */
    uint64_t v13_ef58 = 0x8aa70000 >> (*(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)));  /* 0x1015aef58 */
    uint64_t v12_ef64 = ((0x8aa70000 | v13_ef58) == (*(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0))) ? 1 : 0);  /* 0x1015aef64 */
    *(uint64_t *)(frame + 0xf0) = v12_ef64;  /* 0x1015aef68 */
    uint64_t v17_ef74 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aef74 */
    goto *(dispatch_10202ff48[v12_ef64]);  /* table 10202ff48, 64 entries; first: 0x1015aeadc, 0x1015aea3c, 0x1015ae818, 0x1015ae75c, 0x1015ae818, 0x1015ae7c4 ... */  /* 0x1015aef78 */
    uint64_t v14_efb0 = (0x512c00 | dispatch_table_10202ff48[v12_ef64]) madd (0x512c00 & dispatch_table_10202ff48[v12_ef64]) + 0x10202ff48 - (0x512c00 | dispatch_table_10202ff48[v12_ef64]) madd (0x512c00 & dispatch_table_10202ff48[v12_ef64]) & 0x10202ff48;  /* 0x1015aefb0 */
    uint64_t v15_efb4 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aefb4 */
    uint64_t v15_efc0 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0));  /* 0x1015aefc0 */
    uint64_t v15_efd4 = *(uint32_t *)(*(uint32_t *)((dispatch_table_10202fec8[((0x488c39fed3cabb1 & ~ 0x488c39f0d1cabb1) < 0xc28b0000 ? 1 : 0)]) + 0xa0)) + 0x1020f6000;  /* 0x1015aefd4 */
    *(uint64_t *)(frame + 0x100) = ((v14_efb0 & 0x8e030000) > 0x380f0000 ? 1 : 0);  /* 0x1015aefdc */
    if (((v14_efb0 & 0x8e030000) > 0x380f0000 ) goto L_1015aef40;  /* 0x1015aefec */
    goto L_1015aef7c;  /* 0x1015aefec */
}

// ---- 0x1015aeff0..0x1015b53a0 (6380 insns) ----
uint64_t sub_1015aeff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5f0];
    uint64_t t_1790;
    uint64_t t_1848;
    uint64_t t_1858;
    uint64_t t_1860;
    uint64_t t_1878;
    uint64_t t_1890;
    uint64_t t_1b8;
    uint64_t t_20a4;
    uint64_t t_210;
    uint64_t t_227c;
    uint64_t t_2360;
    uint64_t t_23c4;
    uint64_t t_28ac;
    uint64_t t_28b0;
    uint64_t t_28bc;
    uint64_t t_2d94;
    uint64_t t_2e4c;
    uint64_t t_2eb0;
    uint64_t t_3048;
    uint64_t t_3e5c;
    uint64_t t_44ac;
    uint64_t t_45d8;
    uint64_t t_46f4;
    uint64_t t_4a80;
    uint64_t t_4d9c;
    uint64_t t_4dac;
    uint64_t t_50a8;
    uint64_t t_50f4;
    uint64_t t_5178;
    uint64_t t_5188;
    uint64_t t_5190;
    uint64_t t_51a8;
    uint64_t t_5220;
    uint64_t t_5230;
    uint64_t t_5238;
    uint64_t t_5250;
    uint64_t t_5270;
    uint64_t t_52bc;
    uint64_t v10_1f08;
    uint64_t v10_2504;
    uint64_t v10_2518;
    uint64_t v10_3d74;
    uint64_t v10_4130;
    uint64_t v10_4738;
    uint64_t v10_4828;
    uint64_t v10_4838;
    uint64_t v10_4848;
    uint64_t v10_4858;
    uint64_t v10_4868;
    uint64_t v10_4878;
    uint64_t v10_4888;
    uint64_t v10_48c8;
    uint64_t v10_48dc;
    uint64_t v10_4a34;
    uint64_t v10_4b3c;
    uint64_t v10_4e04;
    uint64_t v11_3118;
    uint64_t v11_316c;
    uint64_t v11_3310;
    uint64_t v11_41e0;
    uint64_t v12_3e64;
    uint64_t v12_3f08;
    uint64_t v12_3f6c;
    uint64_t v12_5164;
    uint64_t v12_532c;
    uint64_t v13_4920;
    uint64_t v14_2d34;
    uint64_t v14_3e04;
    uint64_t v14_3f14;
    uint64_t v15_2d28;
    uint64_t v15_3df8;
    uint64_t v15_3fd0;
    uint64_t v15_4900;
    uint64_t v15_4fa8;
    uint64_t v16_4018;
    uint64_t v17_400c;
    uint64_t v1_4950;
    uint64_t v20_1590;
    uint64_t v20_4930;
    uint64_t v23_4910;
    uint64_t v24_48f0;
    uint64_t v25_4940;
    uint64_t v8_1620;
    uint64_t v8_1704;
    uint64_t v8_1768;
    uint64_t v8_19d0;
    uint64_t v8_1b98;
    uint64_t v8_1bac;
    uint64_t v8_1dc0;
    uint64_t v8_1e30;
    uint64_t v8_1e70;
    uint64_t v8_1e84;
    uint64_t v8_22c4;
    uint64_t v8_2334;
    uint64_t v8_2740;
    uint64_t v8_2790;
    uint64_t v8_287c;
    uint64_t v8_2bd0;
    uint64_t v8_2e2c;
    uint64_t v8_2f28;
    uint64_t v8_31f0;
    uint64_t v8_3414;
    uint64_t v8_3684;
    uint64_t v8_3784;
    uint64_t v8_3804;
    uint64_t v8_3878;
    uint64_t v8_3934;
    uint64_t v8_3958;
    uint64_t v8_39ec;
    uint64_t v8_3a38;
    uint64_t v8_3a88;
    uint64_t v8_3ae0;
    uint64_t v8_3af4;
    uint64_t v8_3b5c;
    uint64_t v8_3b70;
    uint64_t v8_3bb8;
    uint64_t v8_3c04;
    uint64_t v8_3c4c;
    uint64_t v8_3ccc;
    uint64_t v8_3cf4;
    uint64_t v8_4068;
    uint64_t v8_40b4;
    uint64_t v8_4358;
    uint64_t v8_43d4;
    uint64_t v8_4514;
    uint64_t v8_4678;
    uint64_t v8_46b0;
    uint64_t v8_46d0;
    uint64_t v8_4744;
    uint64_t v8_475c;
    uint64_t v8_47f0;
    uint64_t v8_4974;
    uint64_t v8_4b48;
    uint64_t v8_4cd4;
    uint64_t v8_5028;
    uint64_t v8_502c;
    uint64_t v8_52a8;
    uint64_t v8_5338;
    uint64_t v9_19ac;
    uint64_t v9_19bc;
    uint64_t v9_2450;
    uint64_t v9_25fc;
    uint64_t v9_2690;
    uint64_t v9_281c;
    uint64_t v9_3408;
    uint64_t v9_3554;
    uint64_t v9_37f8;
    uint64_t v9_3bd8;
    uint64_t v9_3f64;
    uint64_t v9_3f9c;
    uint64_t v9_405c;
    uint64_t v9_4a40;
    uint64_t v9_4e10;
L_1015aeff0:;
    *(uint64_t *)(frame + 0x1e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015af02c */
    *(uint64_t *)(frame + 0x11d8) = 0x10202ffa8;  /* 0x1015af03c */
    /* 0x1015af070: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d4) = ((0xde22f731 & ~ 0x1) + (0xba736355 | ~ 0xde22f731) + 0x1 < 0xf1aac71f ? 1 : 0);  /* 0x1015af0a8 */
    *(uint64_t *)(frame + 0x11c8) = 0x10202ffb8;  /* 0x1015af0b4 */
    *(uint64_t *)(frame + 0x11b8) = 0x10202ffc8;  /* 0x1015af0c0 */
    *(uint64_t *)(frame + 0x11a8) = 0x10201ad10;  /* 0x1015af0cc */
    *(uint64_t *)(frame + 0x1a4) = 0x92c;  /* 0x1015af0d4 */
    *(uint64_t *)(frame + 0x1198) = 0x10202ffd8;  /* 0x1015af0e8 */
    *(uint64_t *)(frame + 0x1188) = 0x10202ffe8;  /* 0x1015af0ec */
    *(uint64_t *)(frame + 0x1178) = 0x10202fff8;  /* 0x1015af100 */
    *(uint64_t *)(frame + 0x1168) = 0x102030008;  /* 0x1015af104 */
    *(uint64_t *)(frame + 0x1158) = 0x102030018;  /* 0x1015af118 */
    *(uint64_t *)(frame + 0x1148) = 0x102030028;  /* 0x1015af11c */
    *(uint64_t *)(frame + 0x1138) = 0x102030038;  /* 0x1015af130 */
    *(uint64_t *)(frame + 0x1128) = 0x102030048;  /* 0x1015af134 */
    *(uint64_t *)(frame + 0x1118) = 0x102030058;  /* 0x1015af148 */
    *(uint64_t *)(frame + 0x1108) = 0x102030068;  /* 0x1015af14c */
    *(uint64_t *)(frame + 0x10f8) = 0x102030078;  /* 0x1015af160 */
    *(uint64_t *)(frame + 0x10e8) = 0x102030088;  /* 0x1015af164 */
    *(uint64_t *)(frame + 0x10d8) = 0x102030098;  /* 0x1015af178 */
    *(uint64_t *)(frame + 0x10c8) = 0x1020300a8;  /* 0x1015af17c */
    *(uint64_t *)(frame + 0x10b8) = 0x1020300b8;  /* 0x1015af190 */
    *(uint64_t *)(frame + 0x10a8) = 0x1020300c8;  /* 0x1015af194 */
    *(uint64_t *)(frame + 0x1098) = 0x1020300d8;  /* 0x1015af1a8 */
    *(uint64_t *)(frame + 0x1088) = 0x1020300e8;  /* 0x1015af1ac */
    *(uint64_t *)(frame + 0x1078) = 0x1020300f8;  /* 0x1015af1c0 */
    *(uint64_t *)(frame + 0x1068) = 0x102030108;  /* 0x1015af1c4 */
    *(uint64_t *)(frame + 0x1058) = 0x102030118;  /* 0x1015af1d8 */
    *(uint64_t *)(frame + 0x1048) = 0x102030128;  /* 0x1015af1dc */
    *(uint64_t *)(frame + 0x1038) = 0x102030138;  /* 0x1015af1f0 */
    *(uint64_t *)(frame + 0x1028) = 0x102030148;  /* 0x1015af1f4 */
    *(uint64_t *)(frame + 0x1018) = 0x102030158;  /* 0x1015af208 */
    *(uint64_t *)(frame + 0x1008) = 0x102030168;  /* 0x1015af20c */
    *(uint64_t *)(frame + 0xff8) = 0x102030178;  /* 0x1015af220 */
    *(uint64_t *)(frame + 0xfe8) = 0x102030188;  /* 0x1015af224 */
    *(uint64_t *)(frame + 0xfd8) = 0x102030198;  /* 0x1015af238 */
    *(uint64_t *)(frame + 0xfc8) = 0x1020301a8;  /* 0x1015af23c */
    *(uint64_t *)(frame + 0xfb8) = 0x1020301b8;  /* 0x1015af250 */
    *(uint64_t *)(frame + 0xfa8) = 0x1020301c8;  /* 0x1015af254 */
    *(uint64_t *)(frame + 0xf98) = 0x1020301d8;  /* 0x1015af268 */
    *(uint64_t *)(frame + 0xf88) = 0x1020301e8;  /* 0x1015af26c */
    *(uint64_t *)(frame + 0xf78) = 0x1020301f8;  /* 0x1015af280 */
    *(uint64_t *)(frame + 0xf68) = 0x102030208;  /* 0x1015af284 */
    *(uint64_t *)(frame + 0xf58) = 0x102030218;  /* 0x1015af298 */
    *(uint64_t *)(frame + 0xf48) = 0x102030228;  /* 0x1015af29c */
    *(uint64_t *)(frame + 0xf38) = 0x102030238;  /* 0x1015af2b0 */
    *(uint64_t *)(frame + 0xf28) = 0x102030248;  /* 0x1015af2b4 */
    *(uint64_t *)(frame + 0xf18) = 0x102030258;  /* 0x1015af2c0 */
    *(uint64_t *)(frame + 0xf08) = 0x10201ad10;  /* 0x1015af2c4 */
    *(uint64_t *)(frame + 0xf04) = 0x956;  /* 0x1015af2cc */
    *(uint64_t *)(frame + 0xef8) = 0x102030268;  /* 0x1015af2e0 */
    *(uint64_t *)(frame + 0xee8) = 0x102030278;  /* 0x1015af2e4 */
    *(uint64_t *)(frame + 0xed8) = 0x102030288;  /* 0x1015af2f8 */
    *(uint64_t *)(frame + 0xec8) = 0x102030298;  /* 0x1015af2fc */
    *(uint64_t *)(frame + 0xeb8) = 0x1020302a8;  /* 0x1015af310 */
    *(uint64_t *)(frame + 0xea8) = 0x1020302b8;  /* 0x1015af314 */
    *(uint64_t *)(frame + 0xe98) = 0x1020302c8;  /* 0x1015af328 */
    *(uint64_t *)(frame + 0xe88) = 0x1020302d8;  /* 0x1015af32c */
    *(uint64_t *)(frame + 0xe78) = 0x1020302e8;  /* 0x1015af340 */
    *(uint64_t *)(frame + 0xe68) = 0x1020302f8;  /* 0x1015af344 */
    *(uint64_t *)(frame + 0xe58) = 0x102030308;  /* 0x1015af350 */
    *(uint64_t *)(frame + 0xe48) = 0x10201ad10;  /* 0x1015af354 */
    *(uint64_t *)(frame + 0xe44) = 0x962;  /* 0x1015af35c */
    *(uint64_t *)(frame + 0xe38) = 0x102030318;  /* 0x1015af370 */
    *(uint64_t *)(frame + 0xe28) = 0x102030328;  /* 0x1015af374 */
    *(uint64_t *)(frame + 0xe18) = 0x10201ad10;  /* 0x1015af378 */
    *(uint64_t *)(frame + 0xe14) = 0x965;  /* 0x1015af388 */
    *(uint64_t *)(frame + 0xe08) = 0x102030338;  /* 0x1015af38c */
    *(uint64_t *)(frame + 0xdf8) = 0x102030348;  /* 0x1015af3a0 */
    *(uint64_t *)(frame + 0xde8) = 0x102030358;  /* 0x1015af3a4 */
    *(uint64_t *)(frame + 0xdd8) = 0x102030368;  /* 0x1015af3b8 */
    *(uint64_t *)(frame + 0xdc8) = 0x102030378;  /* 0x1015af3bc */
    *(uint64_t *)(frame + 0xdb8) = 0x102030388;  /* 0x1015af3d0 */
    *(uint64_t *)(frame + 0xda8) = 0x102030398;  /* 0x1015af3d4 */
    *(uint64_t *)(frame + 0xd98) = 0x1020303a8;  /* 0x1015af3e8 */
    *(uint64_t *)(frame + 0xd88) = 0x1020303b8;  /* 0x1015af3ec */
    *(uint64_t *)(frame + 0xd78) = 0x1020303c8;  /* 0x1015af400 */
    *(uint64_t *)(frame + 0xd68) = 0x1020303d8;  /* 0x1015af404 */
    *(uint64_t *)(frame + 0xd58) = 0x10201ad10;  /* 0x1015af40c */
    *(uint64_t *)(frame + 0xd54) = 0x972;  /* 0x1015af414 */
    *(uint64_t *)(frame + 0xd48) = 0x1020303e8;  /* 0x1015af420 */
    *(uint64_t *)(frame + 0xd38) = 0x1020303f8;  /* 0x1015af42c */
    *(uint64_t *)(frame + 0xd28) = 0x102030408;  /* 0x1015af438 */
    *(uint64_t *)(frame + 0xd18) = 0x102030418;  /* 0x1015af444 */
    *(uint64_t *)(frame + 0xd08) = 0x102030428;  /* 0x1015af450 */
    *(uint64_t *)(frame + 0xcf8) = 0x102030438;  /* 0x1015af45c */
    *(uint64_t *)(frame + 0xce8) = 0x102030448;  /* 0x1015af468 */
    *(uint64_t *)(frame + 0xcd8) = 0x102030458;  /* 0x1015af474 */
    *(uint64_t *)(frame + 0xcc8) = 0x102030468;  /* 0x1015af480 */
    *(uint64_t *)(frame + 0xcb8) = 0x10201ad10;  /* 0x1015af484 */
    *(uint64_t *)(frame + 0xcb4) = 0x97f;  /* 0x1015af48c */
    *(uint64_t *)(frame + 0xca8) = 0x102030478;  /* 0x1015af498 */
    *(uint64_t *)(frame + 0xc98) = 0x102030488;  /* 0x1015af4a4 */
    *(uint64_t *)(frame + 0xc88) = 0x102030498;  /* 0x1015af4b0 */
    *(uint64_t *)(frame + 0xc78) = 0x1020304a8;  /* 0x1015af4bc */
    *(uint64_t *)(frame + 0xc68) = 0x1020304b8;  /* 0x1015af4c8 */
    *(uint64_t *)(frame + 0xc58) = 0x1020304c8;  /* 0x1015af4d4 */
    *(uint64_t *)(frame + 0xc48) = 0x1020304d8;  /* 0x1015af4e0 */
    *(uint64_t *)(frame + 0xc38) = 0x1020304e8;  /* 0x1015af4f4 */
    *(uint64_t *)(frame + 0xc28) = 0x10201ad10;  /* 0x1015af4f8 */
    *(uint64_t *)(frame + 0xc24) = 0x972;  /* 0x1015af4fc */
    *(uint64_t *)(frame + 0xc18) = 0x10201ad10;  /* 0x1015af500 */
    *(uint64_t *)(frame + 0xc14) = 0x96f;  /* 0x1015af508 */
    *(uint64_t *)(frame + 0xc08) = 0x10201ad10;  /* 0x1015af50c */
    *(uint64_t *)(frame + 0xc04) = 0x98d;  /* 0x1015af514 */
    *(uint64_t *)(frame + 0xbf8) = 0x10201ad10;  /* 0x1015af518 */
    *(uint64_t *)(frame + 0xbf4) = 0x98d;  /* 0x1015af51c */
    *(uint64_t *)(frame + 0xbe8) = 0x1020304f8;  /* 0x1015af528 */
    *(uint64_t *)(frame + 0xbd8) = 0x102030508;  /* 0x1015af534 */
    *(uint64_t *)(frame + 0xbc8) = 0x102030518;  /* 0x1015af540 */
    *(uint64_t *)(frame + 0xbb8) = 0x102030528;  /* 0x1015af54c */
    *(uint64_t *)(frame + 0xba8) = 0x102030538;  /* 0x1015af558 */
    *(uint64_t *)(frame + 0xb98) = 0x10201ad10;  /* 0x1015af55c */
    *(uint64_t *)(frame + 0xb94) = 0x994;  /* 0x1015af564 */
    *(uint64_t *)(frame + 0xb88) = 0x102030548;  /* 0x1015af570 */
    *(uint64_t *)(frame + 0xb78) = 0x102030558;  /* 0x1015af57c */
    *(uint64_t *)(frame + 0xb68) = 0x102030568;  /* 0x1015af588 */
    *(uint64_t *)(frame + 0xb58) = 0x102030578;  /* 0x1015af594 */
    *(uint64_t *)(frame + 0xb48) = 0x102030588;  /* 0x1015af5a0 */
    *(uint64_t *)(frame + 0xb38) = 0x10201ad10;  /* 0x1015af5a4 */
    *(uint64_t *)(frame + 0xb34) = 0x99a;  /* 0x1015af5ac */
    *(uint64_t *)(frame + 0xb28) = 0x10201ad10;  /* 0x1015af5b0 */
    *(uint64_t *)(frame + 0xb24) = 0x99b;  /* 0x1015af5b8 */
    *(uint64_t *)(frame + 0xb18) = 0x102030598;  /* 0x1015af5c4 */
    *(uint64_t *)(frame + 0xb08) = 0x1020305a8;  /* 0x1015af5d0 */
    *(uint64_t *)(frame + 0xaf8) = 0x1020305b8;  /* 0x1015af5dc */
    *(uint64_t *)(frame + 0xae8) = 0x1020305c8;  /* 0x1015af5e8 */
    *(uint64_t *)(frame + 0xad8) = 0x1020305d8;  /* 0x1015af5f4 */
    *(uint64_t *)(frame + 0xac8) = 0x1020305e8;  /* 0x1015af600 */
    *(uint64_t *)(frame + 0xab8) = 0x10201ad10;  /* 0x1015af604 */
    *(uint64_t *)(frame + 0xab4) = 0x994;  /* 0x1015af610 */
    *(uint64_t *)(frame + 0xaa8) = 0x1020305f8;  /* 0x1015af614 */
    *(uint64_t *)(frame + 0xa98) = 0x102030608;  /* 0x1015af628 */
    *(uint64_t *)(frame + 0xa88) = 0x102030618;  /* 0x1015af62c */
    *(uint64_t *)(frame + 0xa78) = 0x102030628;  /* 0x1015af640 */
    *(uint64_t *)(frame + 0xa68) = 0x102030638;  /* 0x1015af644 */
    *(uint64_t *)(frame + 0xa58) = 0x102030648;  /* 0x1015af658 */
    *(uint64_t *)(frame + 0xa48) = 0x102030658;  /* 0x1015af65c */
    *(uint64_t *)(frame + 0xa38) = 0x102030668;  /* 0x1015af668 */
    *(uint64_t *)(frame + 0xa28) = 0x10201ad10;  /* 0x1015af66c */
    *(uint64_t *)(frame + 0xa24) = 0x9ad;  /* 0x1015af674 */
    *(uint64_t *)(frame + 0xa18) = 0x102030678;  /* 0x1015af688 */
    *(uint64_t *)(frame + 0xa08) = 0x102030688;  /* 0x1015af68c */
    *(uint64_t *)(frame + 0x9f8) = 0x102030698;  /* 0x1015af6a0 */
    *(uint64_t *)(frame + 0x9e8) = 0x1020306a8;  /* 0x1015af6a4 */
    *(uint64_t *)(frame + 0x9d8) = 0x1020306b8;  /* 0x1015af6b0 */
    *(uint64_t *)(frame + 0x9c8) = 0x10201ad10;  /* 0x1015af6b4 */
    *(uint64_t *)(frame + 0x9c4) = 0x9b4;  /* 0x1015af6bc */
    *(uint64_t *)(frame + 0x9b8) = 0x1020306c8;  /* 0x1015af6d0 */
    *(uint64_t *)(frame + 0x9a8) = 0x1020306d8;  /* 0x1015af6d4 */
    *(uint64_t *)(frame + 0x998) = 0x1020306e8;  /* 0x1015af6e8 */
    *(uint64_t *)(frame + 0x988) = 0x1020306f8;  /* 0x1015af6ec */
    *(uint64_t *)(frame + 0x978) = 0x102030708;  /* 0x1015af700 */
    *(uint64_t *)(frame + 0x968) = 0x102030718;  /* 0x1015af704 */
    *(uint64_t *)(frame + 0x958) = 0x102030728;  /* 0x1015af718 */
    *(uint64_t *)(frame + 0x948) = 0x102030738;  /* 0x1015af71c */
    *(uint64_t *)(frame + 0x938) = 0x102030748;  /* 0x1015af730 */
    *(uint64_t *)(frame + 0x928) = 0x102030758;  /* 0x1015af734 */
    *(uint64_t *)(frame + 0x918) = 0x102030768;  /* 0x1015af740 */
    *(uint64_t *)(frame + 0x908) = 0x10201ad10;  /* 0x1015af744 */
    *(uint64_t *)(frame + 0x904) = 0x9c3;  /* 0x1015af74c */
    *(uint64_t *)(frame + 0x8f8) = 0x102030778;  /* 0x1015af760 */
    *(uint64_t *)(frame + 0x8e8) = 0x102030788;  /* 0x1015af764 */
    *(uint64_t *)(frame + 0x8d8) = 0x102030798;  /* 0x1015af778 */
    *(uint64_t *)(frame + 0x8c8) = 0x1020307a8;  /* 0x1015af77c */
    *(uint64_t *)(frame + 0x8b8) = 0x1020307b8;  /* 0x1015af790 */
    *(uint64_t *)(frame + 0x8a8) = 0x1020307c8;  /* 0x1015af794 */
    *(uint64_t *)(frame + 0x898) = 0x1020307d8;  /* 0x1015af7a8 */
    *(uint64_t *)(frame + 0x888) = 0x1020307e8;  /* 0x1015af7ac */
    *(uint64_t *)(frame + 0x878) = 0x1020307f8;  /* 0x1015af7c0 */
    *(uint64_t *)(frame + 0x868) = 0x102030808;  /* 0x1015af7c4 */
    *(uint64_t *)(frame + 0x858) = 0x102030818;  /* 0x1015af7d8 */
    *(uint64_t *)(frame + 0x848) = 0x102030828;  /* 0x1015af7dc */
    *(uint64_t *)(frame + 0x838) = 0x10201ad10;  /* 0x1015af7e0 */
    *(uint64_t *)(frame + 0x834) = 0x9b4;  /* 0x1015af7e4 */
    *(uint64_t *)(frame + 0x828) = 0x10201ad10;  /* 0x1015af7e8 */
    *(uint64_t *)(frame + 0x824) = 0x9b1;  /* 0x1015af7f0 */
    *(uint64_t *)(frame + 0x818) = 0x10201ad10;  /* 0x1015af7f4 */
    *(uint64_t *)(frame + 0x814) = 0x9d5;  /* 0x1015af7fc */
    *(uint64_t *)(frame + 0x808) = 0x10201ad10;  /* 0x1015af800 */
    *(uint64_t *)(frame + 0x804) = 0x9d5;  /* 0x1015af804 */
    *(uint64_t *)(frame + 0x7f8) = 0x102030838;  /* 0x1015af810 */
    *(uint64_t *)(frame + 0x7e8) = 0x102030848;  /* 0x1015af81c */
    *(uint64_t *)(frame + 0x7d8) = 0x102030858;  /* 0x1015af828 */
    *(uint64_t *)(frame + 0x7c8) = 0x102030868;  /* 0x1015af834 */
    *(uint64_t *)(frame + 0x7b8) = 0x102030878;  /* 0x1015af840 */
    *(uint64_t *)(frame + 0x7a8) = 0x10201ad10;  /* 0x1015af844 */
    *(uint64_t *)(frame + 0x7a4) = 0x9dc;  /* 0x1015af84c */
    *(uint64_t *)(frame + 0x798) = 0x102030888;  /* 0x1015af858 */
    *(uint64_t *)(frame + 0x788) = 0x102030898;  /* 0x1015af864 */
    *(uint64_t *)(frame + 0x778) = 0x1020308a8;  /* 0x1015af870 */
    *(uint64_t *)(frame + 0x768) = 0x1020308b8;  /* 0x1015af87c */
    *(uint64_t *)(frame + 0x758) = 0x1020308c8;  /* 0x1015af888 */
    *(uint64_t *)(frame + 0x748) = 0x10201ad10;  /* 0x1015af88c */
    *(uint64_t *)(frame + 0x744) = 0x9e2;  /* 0x1015af894 */
    *(uint64_t *)(frame + 0x738) = 0x10201ad10;  /* 0x1015af898 */
    *(uint64_t *)(frame + 0x734) = 0x9e3;  /* 0x1015af8a0 */
    *(uint64_t *)(frame + 0x728) = 0x1020308d8;  /* 0x1015af8ac */
    *(uint64_t *)(frame + 0x718) = 0x1020308e8;  /* 0x1015af8b8 */
    *(uint64_t *)(frame + 0x708) = 0x1020308f8;  /* 0x1015af8c4 */
    *(uint64_t *)(frame + 0x6f8) = 0x102030908;  /* 0x1015af8d0 */
    *(uint64_t *)(frame + 0x6e8) = 0x102030918;  /* 0x1015af8dc */
    *(uint64_t *)(frame + 0x6d8) = 0x102030928;  /* 0x1015af8e8 */
    *(uint64_t *)(frame + 0x6c8) = 0x102030938;  /* 0x1015af8f4 */
    *(uint64_t *)(frame + 0x6b8) = 0x102030948;  /* 0x1015af900 */
    *(uint64_t *)(frame + 0x6a8) = 0x10201ad10;  /* 0x1015af904 */
    *(uint64_t *)(frame + 0x6a4) = 0x9dc;  /* 0x1015af910 */
    *(uint64_t *)(frame + 0x698) = 0x102030958;  /* 0x1015af914 */
    *(uint64_t *)(frame + 0x688) = 0x102030968;  /* 0x1015af928 */
    *(uint64_t *)(frame + 0x678) = 0x102030978;  /* 0x1015af92c */
    *(uint64_t *)(frame + 0x668) = 0x102030988;  /* 0x1015af940 */
    *(uint64_t *)(frame + 0x658) = 0x102030998;  /* 0x1015af944 */
    *(uint64_t *)(frame + 0x648) = 0x1020309a8;  /* 0x1015af958 */
    *(uint64_t *)(frame + 0x638) = 0x1020309b8;  /* 0x1015af95c */
    *(uint64_t *)(frame + 0x628) = 0x1020309c8;  /* 0x1015af968 */
    *(uint64_t *)(frame + 0x618) = 0x10201ad10;  /* 0x1015af96c */
    *(uint64_t *)(frame + 0x614) = 0x9f7;  /* 0x1015af974 */
    *(uint64_t *)(frame + 0x608) = 0x1020309d8;  /* 0x1015af988 */
    *(uint64_t *)(frame + 0x5f8) = 0x1020309e8;  /* 0x1015af98c */
    *(uint64_t *)(frame + 0x5e8) = 0x1020309f8;  /* 0x1015af9a0 */
    *(uint64_t *)(frame + 0x5d8) = 0x102030a08;  /* 0x1015af9a4 */
    *(uint64_t *)(frame + 0x5c8) = 0x102030a18;  /* 0x1015af9b8 */
    *(uint64_t *)(frame + 0x5b8) = 0x102030a28;  /* 0x1015af9bc */
    *(uint64_t *)(frame + 0x5a8) = 0x102030a38;  /* 0x1015af9d0 */
    *(uint64_t *)(frame + 0x598) = 0x102030a48;  /* 0x1015af9d4 */
    *(uint64_t *)(frame + 0x588) = 0x10201ad10;  /* 0x1015af9d8 */
    *(uint64_t *)(frame + 0x584) = 0xa01;  /* 0x1015af9e8 */
    *(uint64_t *)(frame + 0x578) = 0x102030a58;  /* 0x1015af9ec */
    *(uint64_t *)(frame + 0x568) = 0x102030a68;  /* 0x1015af9f8 */
    *(uint64_t *)(frame + 0x558) = 0x10201ad10;  /* 0x1015af9fc */
    *(uint64_t *)(frame + 0x554) = 0xa09;  /* 0x1015afa04 */
    *(uint64_t *)(frame + 0x548) = 0x10201ad10;  /* 0x1015afa08 */
    *(uint64_t *)(frame + 0x544) = 0xa06;  /* 0x1015afa10 */
    *(uint64_t *)(frame + 0x538) = 0x10201ad10;  /* 0x1015afa14 */
    *(uint64_t *)(frame + 0x534) = 0xa06;  /* 0x1015afa18 */
    *(uint64_t *)(frame + 0x528) = 0x102030a78;  /* 0x1015afa24 */
    *(uint64_t *)(frame + 0x518) = 0x102030a88;  /* 0x1015afa30 */
    *(uint64_t *)(frame + 0x508) = 0x10201ad10;  /* 0x1015afa34 */
    *(uint64_t *)(frame + 0x504) = 0x9a2;  /* 0x1015afa3c */
    *(uint64_t *)(frame + 0x4f8) = 0x102030a98;  /* 0x1015afa48 */
    *(uint64_t *)(frame + 0x4e8) = 0x102030aa8;  /* 0x1015afa54 */
    *(uint64_t *)(frame + 0x4d8) = 0x10201ad10;  /* 0x1015afa58 */
    *(uint64_t *)(frame + 0x4d4) = 0xa0c;  /* 0x1015afa60 */
    *(uint64_t *)(frame + 0x4c8) = 0x102030ab8;  /* 0x1015afa6c */
    *(uint64_t *)(frame + 0x4b8) = 0x102030ac8;  /* 0x1015afa78 */
    *(uint64_t *)(frame + 0x4a8) = 0x10201ad10;  /* 0x1015afa7c */
    *(uint64_t *)(frame + 0x4a4) = 0xa0f;  /* 0x1015afa84 */
    *(uint64_t *)(frame + 0x498) = 0x102030ad8;  /* 0x1015afa90 */
    *(uint64_t *)(frame + 0x488) = 0x102030ae8;  /* 0x1015afa9c */
    *(uint64_t *)(frame + 0x478) = 0x10201ad10;  /* 0x1015afaa0 */
    *(uint64_t *)(frame + 0x474) = 0x929;  /* 0x1015afaa8 */
    *(uint64_t *)(frame + 0x468) = 0x10201ad10;  /* 0x1015afaac */
    *(uint64_t *)(frame + 0x464) = 0x92d;  /* 0x1015afab4 */
    *(uint64_t *)(frame + 0x458) = 0x10201ad10;  /* 0x1015afab8 */
    *(uint64_t *)(frame + 0x454) = 0x930;  /* 0x1015afac0 */
    *(uint64_t *)(frame + 0x448) = 0x10201ad10;  /* 0x1015afac4 */
    *(uint64_t *)(frame + 0x444) = 0x933;  /* 0x1015afacc */
    *(uint64_t *)(frame + 0x438) = 0x10201ad10;  /* 0x1015afad0 */
    *(uint64_t *)(frame + 0x434) = 0x936;  /* 0x1015afad8 */
    *(uint64_t *)(frame + 0x428) = 0x10201ad10;  /* 0x1015afadc */
    *(uint64_t *)(frame + 0x424) = 0x939;  /* 0x1015afae4 */
    *(uint64_t *)(frame + 0x418) = 0x10201ad10;  /* 0x1015afae8 */
    *(uint64_t *)(frame + 0x414) = 0x93d;  /* 0x1015afaf0 */
    *(uint64_t *)(frame + 0x408) = 0x10201ad10;  /* 0x1015afaf4 */
    *(uint64_t *)(frame + 0x404) = 0x940;  /* 0x1015afafc */
    *(uint64_t *)(frame + 0x3f8) = 0x10201ad10;  /* 0x1015afb00 */
    *(uint64_t *)(frame + 0x3f4) = 0x943;  /* 0x1015afb08 */
    *(uint64_t *)(frame + 0x3e8) = 0x10201ad10;  /* 0x1015afb0c */
    *(uint64_t *)(frame + 0x3e4) = 0x947;  /* 0x1015afb14 */
    *(uint64_t *)(frame + 0x3d8) = 0x10201ad10;  /* 0x1015afb18 */
    *(uint64_t *)(frame + 0x3d4) = 0x94b;  /* 0x1015afb20 */
    *(uint64_t *)(frame + 0x3c8) = 0x10201ad10;  /* 0x1015afb24 */
    *(uint64_t *)(frame + 0x3c4) = 0x94f;  /* 0x1015afb2c */
    *(uint64_t *)(frame + 0x3b8) = 0x10201ad10;  /* 0x1015afb30 */
    *(uint64_t *)(frame + 0x3b4) = 0x954;  /* 0x1015afb38 */
    *(uint64_t *)(frame + 0x3a8) = 0x10201ad10;  /* 0x1015afb3c */
    *(uint64_t *)(frame + 0x3a4) = 0x957;  /* 0x1015afb44 */
    *(uint64_t *)(frame + 0x398) = 0x10201ad10;  /* 0x1015afb48 */
    *(uint64_t *)(frame + 0x394) = 0x95a;  /* 0x1015afb50 */
    *(uint64_t *)(frame + 0x388) = 0x10201ad10;  /* 0x1015afb54 */
    *(uint64_t *)(frame + 0x384) = 0x95d;  /* 0x1015afb5c */
    *(uint64_t *)(frame + 0x378) = 0x10201ad10;  /* 0x1015afb60 */
    *(uint64_t *)(frame + 0x374) = 0x960;  /* 0x1015afb68 */
    *(uint64_t *)(frame + 0x368) = 0x10201ad10;  /* 0x1015afb6c */
    *(uint64_t *)(frame + 0x364) = 0x963;  /* 0x1015afb74 */
    *(uint64_t *)(frame + 0x358) = 0x10201ad10;  /* 0x1015afb78 */
    *(uint64_t *)(frame + 0x354) = 0x966;  /* 0x1015afb80 */
    *(uint64_t *)(frame + 0x348) = 0x10201ad10;  /* 0x1015afb84 */
    *(uint64_t *)(frame + 0x344) = 0x969;  /* 0x1015afb8c */
    *(uint64_t *)(frame + 0x338) = 0x10201ad10;  /* 0x1015afb90 */
    *(uint64_t *)(frame + 0x334) = 0x96c;  /* 0x1015afb98 */
    *(uint64_t *)(frame + 0x328) = 0x10201ad10;  /* 0x1015afb9c */
    *(uint64_t *)(frame + 0x324) = 0x970;  /* 0x1015afba4 */
    *(uint64_t *)(frame + 0x318) = 0x10201ad10;  /* 0x1015afba8 */
    *(uint64_t *)(frame + 0x314) = 0x973;  /* 0x1015afbb0 */
    *(uint64_t *)(frame + 0x308) = 0x10201ad10;  /* 0x1015afbb4 */
    *(uint64_t *)(frame + 0x304) = 0x977;  /* 0x1015afbbc */
    *(uint64_t *)(frame + 0x2f8) = 0x10201ad10;  /* 0x1015afbc0 */
    *(uint64_t *)(frame + 0x2f4) = 0x97a;  /* 0x1015afbc8 */
    *(uint64_t *)(frame + 0x2e8) = 0x10201ad10;  /* 0x1015afbcc */
    *(uint64_t *)(frame + 0x2e4) = 0x97d;  /* 0x1015afbd4 */
    *(uint64_t *)(frame + 0x2d8) = 0x10201ad10;  /* 0x1015afbd8 */
    *(uint64_t *)(frame + 0x2d4) = 0x980;  /* 0x1015afbe0 */
    *(uint64_t *)(frame + 0x2c8) = 0x10201ad10;  /* 0x1015afbe4 */
    *(uint64_t *)(frame + 0x2c4) = 0x983;  /* 0x1015afbec */
    *(uint64_t *)(frame + 0x2b8) = 0x10201ad10;  /* 0x1015afbf0 */
    *(uint64_t *)(frame + 0x2b4) = 0x986;  /* 0x1015afbf8 */
    *(uint64_t *)(frame + 0x2a8) = 0x10201ad10;  /* 0x1015afbfc */
    *(uint64_t *)(frame + 0x2a4) = 0x98f;  /* 0x1015afc04 */
    *(uint64_t *)(frame + 0x298) = 0x10201ad10;  /* 0x1015afc08 */
    *(uint64_t *)(frame + 0x294) = 0x992;  /* 0x1015afc10 */
    *(uint64_t *)(frame + 0x288) = 0x10201ad10;  /* 0x1015afc14 */
    *(uint64_t *)(frame + 0x284) = 0x995;  /* 0x1015afc1c */
    *(uint64_t *)(frame + 0x278) = 0x10201ad10;  /* 0x1015afc20 */
    *(uint64_t *)(frame + 0x274) = 0x998;  /* 0x1015afc28 */
    *(uint64_t *)(frame + 0x268) = 0x10201ad10;  /* 0x1015afc2c */
    *(uint64_t *)(frame + 0x264) = 0x99c;  /* 0x1015afc34 */
    *(uint64_t *)(frame + 0x258) = 0x10201ad10;  /* 0x1015afc38 */
    *(uint64_t *)(frame + 0x254) = 0x9a0;  /* 0x1015afc40 */
    *(uint64_t *)(frame + 0x248) = 0x10201ad10;  /* 0x1015afc44 */
    *(uint64_t *)(frame + 0x244) = 0x9a3;  /* 0x1015afc4c */
    *(uint64_t *)(frame + 0x238) = 0x10201ad10;  /* 0x1015afc50 */
    *(uint64_t *)(frame + 0x234) = 0x9a7;  /* 0x1015afc58 */
    *(uint64_t *)(frame + 0x228) = 0x10201ad10;  /* 0x1015afc5c */
    *(uint64_t *)(frame + 0x224) = 0x9aa;  /* 0x1015afc64 */
    *(uint64_t *)(frame + 0x218) = 0x10201ad10;  /* 0x1015afc68 */
    *(uint64_t *)(frame + 0x214) = 0x9af;  /* 0x1015afc70 */
    *(uint64_t *)(frame + 0x208) = 0x10201ad10;  /* 0x1015afc74 */
    *(uint64_t *)(frame + 0x204) = 0x9b2;  /* 0x1015afc7c */
    *(uint64_t *)(frame + 0x1f8) = 0x10201ad10;  /* 0x1015afc80 */
    *(uint64_t *)(frame + 0x1f4) = 0x9b5;  /* 0x1015afc88 */
    *(uint64_t *)(frame + 0x1e8) = 0x10201ad10;  /* 0x1015afc8c */
    *(uint64_t *)(frame + 0x1e4) = 0x9b8;  /* 0x1015afc94 */
    *(uint64_t *)(frame + 0x1d8) = 0x10201ad10;  /* 0x1015afc98 */
    *(uint64_t *)(frame + 0x1d4) = 0x9bb;  /* 0x1015afca0 */
    *(uint64_t *)(frame + 0x1c8) = 0x10201ad10;  /* 0x1015afca4 */
    *(uint64_t *)(frame + 0x1c4) = 0x9be;  /* 0x1015afcac */
    *(uint64_t *)(frame + 0x1b8) = 0x10201ad10;  /* 0x1015afcb0 */
    *(uint64_t *)(frame + 0x1b4) = 0x9c1;  /* 0x1015afcb8 */
    *(uint64_t *)(frame + 0x1a8) = 0x10201ad10;  /* 0x1015afcbc */
    *(uint64_t *)(frame + 0x1a4) = 0x9c4;  /* 0x1015afcc4 */
    *(uint64_t *)(frame + 0x198) = 0x10201ad10;  /* 0x1015afcc8 */
    *(uint64_t *)(frame + 0x194) = 0x9c7;  /* 0x1015afcd0 */
    *(uint64_t *)(frame + 0x188) = 0x10201ad10;  /* 0x1015afcd4 */
    *(uint64_t *)(frame + 0x184) = 0x9ca;  /* 0x1015afcdc */
    *(uint64_t *)(frame + 0x178) = 0x10201ad10;  /* 0x1015afce0 */
    *(uint64_t *)(frame + 0x174) = 0x9cd;  /* 0x1015afce8 */
    *(uint64_t *)(frame + 0x168) = 0x10201ad10;  /* 0x1015afcec */
    *(uint64_t *)(frame + 0x164) = 0x9d0;  /* 0x1015afcf4 */
    *(uint64_t *)(frame + 0x158) = 0x10201ad10;  /* 0x1015afcf8 */
    *(uint64_t *)(frame + 0x154) = 0x9d6;  /* 0x1015afd00 */
    *(uint64_t *)(frame + 0x148) = 0x10201ad10;  /* 0x1015afd04 */
    *(uint64_t *)(frame + 0x144) = 0x9da;  /* 0x1015afd0c */
    *(uint64_t *)(frame + 0x138) = 0x10201ad10;  /* 0x1015afd10 */
    *(uint64_t *)(frame + 0x134) = 0x9dd;  /* 0x1015afd18 */
    *(uint64_t *)(frame + 0x128) = 0x10201ad10;  /* 0x1015afd1c */
    *(uint64_t *)(frame + 0x124) = 0x9e0;  /* 0x1015afd24 */
    *(uint64_t *)(frame + 0x118) = 0x10201ad10;  /* 0x1015afd28 */
    *(uint64_t *)(frame + 0x114) = 0x9e4;  /* 0x1015afd30 */
    *(uint64_t *)(frame + 0x108) = 0x10201ad10;  /* 0x1015afd34 */
    *(uint64_t *)(frame + 0x104) = 0x9e7;  /* 0x1015afd3c */
    *(uint64_t *)(frame + 0xf8) = 0x10201ad10;  /* 0x1015afd40 */
    *(uint64_t *)(frame + 0xf4) = 0x9ea;  /* 0x1015afd48 */
    *(uint64_t *)(frame + 0xe8) = 0x10201ad10;  /* 0x1015afd4c */
    *(uint64_t *)(frame + 0xe4) = 0x9ee;  /* 0x1015afd54 */
    *(uint64_t *)(frame + 0xd8) = 0x10201ad10;  /* 0x1015afd58 */
    *(uint64_t *)(frame + 0xd4) = 0x9f1;  /* 0x1015afd60 */
    *(uint64_t *)(frame + 0xc8) = 0x10201ad10;  /* 0x1015afd64 */
    *(uint64_t *)(frame + 0xc4) = 0x9f4;  /* 0x1015afd6c */
    *(uint64_t *)(frame + 0xb8) = 0x10201ad10;  /* 0x1015afd70 */
    *(uint64_t *)(frame + 0xb4) = 0x9f9;  /* 0x1015afd78 */
    *(uint64_t *)(frame + 0xa8) = 0x10201ad10;  /* 0x1015afd7c */
    *(uint64_t *)(frame + 0xa4) = 0x9fc;  /* 0x1015afd84 */
    *(uint64_t *)(frame + 0x98) = 0x10201ad10;  /* 0x1015afd88 */
    *(uint64_t *)(frame + 0x94) = 0x9ff;  /* 0x1015afd90 */
    *(uint64_t *)(frame + 0x88) = 0x10201ad10;  /* 0x1015afd94 */
    *(uint64_t *)(frame + 0x84) = 0xa02;  /* 0x1015afd9c */
    *(uint64_t *)(frame + 0x78) = 0x10201ad10;  /* 0x1015afda0 */
    *(uint64_t *)(frame + 0x74) = 0xa07;  /* 0x1015afda8 */
    *(uint64_t *)(frame + 0x68) = 0x10201ad10;  /* 0x1015afdac */
    *(uint64_t *)(frame + 0x64) = 0xa0a;  /* 0x1015afdb4 */
    *(uint64_t *)(frame + 0x58) = 0x10201ad10;  /* 0x1015afdc0 */
    *(uint64_t *)(frame + 0x54) = 0xa0d;  /* 0x1015afdc8 */
    *(uint64_t *)(frame + 0x48) = 0x10201ad10;  /* 0x1015afdcc */
    *(uint64_t *)(frame + 0x44) = 0xa10;  /* 0x1015afdd4 */
    if (((0xde22f731 & ~ 0x1) + (0xba736355 | ~ 0xde22f731) + 0x1 < 0xf1aac71f ) goto L_1015b4dc8;  /* 0x1015afddc */
    goto L_1015b4dc4;  /* 0x1015afddc */
    *(uint64_t *)(frame + 0xec4) = ((0x4bc63f89 | ~ (0x8a6eb3c | ~ w25) & ~ (0x8a6eb3c & ~ w25)) - w26 == 0x4b223b07 ? 1 : 0);  /* 0x1015afe20 */
    if (((0x4bc63f89 | ~ (0x8a6eb3c | ~ w25) & ~ (0x8a6eb3c & ~ w25)) - w26 == 0x4b223b07 ) goto L_1015afe90;  /* 0x1015afe30 */
    goto L_1015afe34;  /* 0x1015afe30 */
L_1015afe34:;
    /* ldr x1, [x200] (untracked base) */
    _strcmp(0x102013c50, x0);  /* 0x1015afe78 */
    *(uint64_t *)(frame + 0xeb4) = ((0xc452120b | ~ (0x7f0bac53 | ~ 0xda96ccb4)) - w24 != 0x6b282db0 ? 1 : 0);  /* 0x1015afe7c */
    if (((0xc452120b | ~ (0x7f0bac53 | ~ 0xda96ccb4)) - w24 != 0x6b282db0 ) goto L_1015afea4;  /* 0x1015afe8c */
    goto L_1015afe90;  /* 0x1015afe8c */
    /* ldr x1, [x200] (untracked base) */
    _strcmp(0x102013c50, x0);  /* 0x1015afe9c */
    goto L_1015afe34;  /* 0x1015afea0 */
L_1015afea4:;
    *(uint64_t *)(frame + 0xea4) = (0 == 0x0 ? 1 : 0);  /* 0x1015afeac */
    if ((0 == 0x0 ) goto L_1015affac;  /* 0x1015afebc */
    goto L_1015afec0;  /* 0x1015afebc */
    /* 0x1015afef8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xef4) = 0x0;  /* 0x1015aff10 */
    goto L_1015aff24;  /* dispatch[0] */  /* 0x1015aff20 */
    *(uint64_t *)(frame + 0xee4) = ((0xe57cd07b / 0x50431694) ^ 0x6dac4702 madd 0xb8da7c4e > 0x46765ba8 ? 1 : 0);  /* 0x1015aff68 */
    if (((0xe57cd07b / 0x50431694) ^ 0x6dac4702 madd 0xb8da7c4e > 0x46765ba8 ) goto L_1015aff7c;  /* 0x1015aff78 */
    goto L_1015aff24;  /* 0x1015aff78 */
    *(uint64_t *)(frame + 0xed4) = ((x27 ^ 0x1) + (x27 & 0x1) == 0x5 ? 1 : 0);  /* 0x1015aff90 */
    if (((x27 ^ 0x1) + (x27 & 0x1) == 0x5 ) goto L_1015b4be4;  /* 0x1015affa8 */
    goto L_1015afde0;  /* 0x1015affa8 */
    *(uint64_t *)(frame + 0xe94) = 0x0;  /* 0x1015b001c */
    goto L_1015b0030;  /* dispatch[0] */  /* 0x1015b002c */
    *(uint64_t *)(frame + 0xe84) = ((0x490042 & ~ 0x34920f21 - 0x35240fa5) - 0x43975f2e | 0x88dcde36 > 0x6abced34 ? 1 : 0);  /* 0x1015b0074 */
    if (((0x490042 & ~ 0x34920f21 - 0x35240fa5) - 0x43975f2e | 0x88dcde36 > 0x6abced34 ) goto L_1015b0088;  /* 0x1015b0084 */
    goto L_1015b0030;  /* 0x1015b0084 */
    *(uint64_t *)(frame + 0xe74) = (x27 < 0x4 ? 1 : 0);  /* 0x1015b0090 */
    if ((x27 < 0x4 ) goto L_1015b00a4;  /* 0x1015b00a0 */
    goto L_1015b4be4;  /* 0x1015b00a0 */
    *(uint64_t *)(frame + 0xe64) = ((0xd4ac573e & ~ 0xdd05219f - 0xde55cddf) & 0x252a2002 * 0x137751f7 < 0x8405ff4f ? 1 : 0);  /* 0x1015b00ec */
    if (((0xd4ac573e & ~ 0xdd05219f - 0xde55cddf) & 0x252a2002 * 0x137751f7 < 0x8405ff4f ) goto L_1015b50a0;  /* 0x1015b00fc */
    goto L_1015b50ac;  /* 0x1015b00fc */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x1015b010c */
    goto L_1015b022c;  /* dispatch[0] */  /* 0x1015b0120 */
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x1015b019c */
    goto L_1015b01bc;  /* dispatch[0] */  /* 0x1015b01ac */
    uint64_t t_1b8 = sub_10157fbb8(x25, x27, a2, a3, a4, a0);  /* 0x1015b01b8 */
    /* 0x1015b01d8: umull x8, w8, w9 */
    uint64_t t_210 = sub_10157fbb8(x25, x27, a2, a3, a4, a0);  /* 0x1015b0210 */
    *(uint64_t *)(frame + 0x594) = 0x1;  /* 0x1015b0218 */
    goto L_1015b01bc;  /* dispatch[1] */  /* 0x1015b0228 */
    /* 0x1015b0258: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x1015b0284 */
    /* 0x1015b02ac: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x564) = ((0x0 & ~ 0x52ffcfc2 + 0x9a598abe) != 0x2038b118 ? 1 : 0);  /* 0x1015b02cc */
    if (((0x0 & ~ 0x52ffcfc2 + 0x9a598abe) != 0x2038b118 ) goto L_1015b12d8;  /* 0x1015b02dc */
    goto L_1015b02a0;  /* 0x1015b02dc */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x1015b02e8 */
    goto L_1015b02fc;  /* dispatch[0] */  /* 0x1015b02f8 */
    /* 0x1015b0320: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x194) = 0x1;  /* 0x1015b0344 */
    goto L_1015b4890;  /* dispatch[1] */  /* 0x1015b0354 */
    *(uint8_t *)(0x102013c90) = 0x63;  /* 0x1015b0374 */
    *(uint8_t *)(0x102013c90 + 0x1) = 0x6f;  /* 0x1015b0388 */
    *(uint8_t *)(0x102013c90 + 0x2) = (0x19 & ~ 0x53) | 0x42 ^ 0x24;  /* 0x1015b03b0 */
    *(uint8_t *)(0x102013c90 + 0x3) = 0x3;  /* 0x1015b03cc */
    *(uint8_t *)(0x102013c90 + 0x4) = 0x75;  /* 0x1015b03d8 */
    *(uint8_t *)(0x102013c90 + 0x5) = 0x6d;  /* 0x1015b03e8 */
    *(uint8_t *)(0x102013c90 + 0x6) = 0x65;  /* 0x1015b03f8 */
    *(uint8_t *)(0x102013c90 + 0x7) = 0xffffff72;  /* 0x1015b0404 */
    *(uint8_t *)(0x102013c90 + 0x8) = 0x5f;  /* 0x1015b0414 */
    *(uint8_t *)(0x102013c90 + 0x9) = 0xffffffffffffffff;  /* 0x1015b0428 */
    *(uint8_t *)(0x102013c90 + 0xa) = 0x65;  /* 0x1015b0438 */
    *(uint8_t *)(0x102013c90 + 0xb) = 0x70;  /* 0x1015b0448 */
    *(uint8_t *)(0x102013c90 + 0xc) = 0x75;  /* 0x1015b0460 */
    *(uint8_t *)(0x102013c90 + 0xd) = (0x95 & ~ 0xfb) | 0x6a;  /* 0x1015b047c */
    *(uint8_t *)(0x102013c90 + 0xe) = 0x64;  /* 0x1015b048c */
    *(uint8_t *)(0x102013c90 + 0xf) = 0x65;  /* 0x1015b049c */
    *(uint8_t *)(0x102013c90 + 0x10) = (0x53 | ~ 0xc2) & 0xee;  /* 0x1015b04bc */
    *(uint8_t *)(0x102013c90 + 0x11) = 0x67;  /* 0x1015b04d0 */
    *(uint8_t *)(0x102013c90 + 0x12) = 0xffffff79;  /* 0x1015b04dc */
    *(uint8_t *)(0x102013c90 + 0x13) = (0xeb | ~ 0x4b) & 0x5f;  /* 0x1015b04f8 */
    *(uint8_t *)(0x102013c90 + 0x14) = 0x63;  /* 0x1015b0508 */
    *(uint8_t *)(0x102013c90 + 0x15) = 0xbbbbbb68;  /* 0x1015b0514 */
    *(uint8_t *)(0x102013c90 + 0x16) = 0x61;  /* 0x1015b0524 */
    *(uint8_t *)(0x102013c90 + 0x17) = (0x57 & ~ 0x39) | 0x28;  /* 0x1015b0540 */
    *(uint8_t *)(0x102013c90 + 0x18) = 0x7f;  /* 0x1015b0558 */
    *(uint8_t *)(0x102013c90 + 0x19) = 0x9b & (0xf6 | ~ 0x93);  /* 0x1015b0578 */
    *(uint8_t *)(0x102013c90 + 0x1a) = (0xb0 | ~ 0x2b) & 0x6f;  /* 0x1015b0594 */
    *(uint8_t *)(0x102013c90 + 0x1b) = 0x0;  /* 0x1015b05ac */
    *(uint8_t *)(0x102013c10) = (0xb8 & ~ 0xed) | 0x45 ^ 0x7a;  /* 0x1015b05d8 */
    *(uint8_t *)(0x102013c10 + 0x1) = 0x53;  /* 0x1015b05e4 */
    *(uint8_t *)(0x102013c10 + 0x2) = 0x9;  /* 0x1015b0600 */
    *(uint8_t *)(0x102013c10 + 0x3) = 0x73;  /* 0x1015b0610 */
    *(uint8_t *)(0x102013c10 + 0x4) = 0x74;  /* 0x1015b0620 */
    *(uint8_t *)(0x102013c10 + 0x5) = 0x75;  /* 0x1015b0634 */
    *(uint8_t *)(0x102013c10 + 0x6) = 0x6d;  /* 0x1015b0648 */
    *(uint8_t *)(0x102013c10 + 0x7) = (0xae & ~ 0x81) | 0x1;  /* 0x1015b0664 */
    *(uint8_t *)(0x102013c10 + 0x8) = 0x4c;  /* 0x1015b0674 */
    *(uint8_t *)(0x102013c10 + 0x9) = 0x69;  /* 0x1015b0684 */
    *(uint8_t *)(0x102013c10 + 0xa) = 0x62;  /* 0x1015b0690 */
    *(uint8_t *)(0x102013c10 + 0xb) = 0x72;  /* 0x1015b06a8 */
    *(uint8_t *)(0x102013c10 + 0xc) = 0x61;  /* 0x1015b06b4 */
    *(uint8_t *)(0x102013c10 + 0xd) = 0x72;  /* 0x1015b06c0 */
    *(uint8_t *)(0x102013c10 + 0xe) = 0x79;  /* 0x1015b06cc */
    *(uint8_t *)(0x102013c10 + 0xf) = 0x2f;  /* 0x1015b06e4 */
    *(uint8_t *)(0x102013c10 + 0x10) = 0x56;  /* 0x1015b0700 */
    *(uint8_t *)(0x102013cb3) = 0x43;  /* 0x1015b0720 */
    *(uint8_t *)(0x102013cb3 + 0x1) = 0xbf & (0x74 | ~ 0x37);  /* 0x1015b073c */
    *(uint8_t *)(0x102013cb3 + 0x2) = 0x48;  /* 0x1015b074c */
    *(uint8_t *)(0x102013cb3 + 0x3) = 0x6d;  /* 0x1015b0758 */
    *(uint8_t *)(0x102013cb3 + 0x4) = 0x61;  /* 0x1015b0764 */
    *(uint8_t *)(0x102013cb3 + 0x5) = 0x63;  /* 0x1015b0774 */
    *(uint8_t *)(0x102013cb3 + 0x6) = 0x0;  /* 0x1015b0780 */
    *(uint8_t *)(0x102013bdb) = 0x2f;  /* 0x1015b07a0 */
    *(uint8_t *)(0x102013bdb + 0x1) = (0x37 & ~ 0x79) | 0x48 ^ 0x3b;  /* 0x1015b07c4 */
    *(uint8_t *)(0x102013bdb + 0x2) = 0x73;  /* 0x1015b07d0 */
    *(uint8_t *)(0x102013bdb + 0x3) = (0xbd & ~ 0xcf) | 0x42;  /* 0x1015b07ec */
    *(uint8_t *)(0x102013bdb + 0x4) = 0x2f;  /* 0x1015b07fc */
    *(uint8_t *)(0x102013bdb + 0x5) = 0xffffff6c;  /* 0x1015b0808 */
    *(uint8_t *)(0x102013bdb + 0x6) = 0x69;  /* 0x1015b0818 */
    *(uint8_t *)(0x102013bdb + 0x7) = 0x62;  /* 0x1015b0828 */
    *(uint8_t *)(0x102013bdb + 0x8) = (0xb6 & ~ 0x99) | 0x9;  /* 0x1015b0840 */
    *(uint8_t *)(0x102013bdb + 0x9) = 0x0;  /* 0x1015b0850 */
    *(uint8_t *)(0x102013b30) = 0x64;  /* 0x1015b0870 */
    *(uint8_t *)(0x102013b30 + 0x1) = (0xc6 & ~ 0xa3) | 0x21;  /* 0x1015b088c */
    *(uint8_t *)(0x102013b30 + 0x2) = 0x7f;  /* 0x1015b08a0 */
    *(uint8_t *)(0x102013b30 + 0x3) = 0x75;  /* 0x1015b08ac */
    *(uint8_t *)(0x102013b30 + 0x4) = 0x67;  /* 0x1015b08bc */
    *(uint8_t *)(0x102013b30 + 0x5) = 0x5f;  /* 0x1015b08cc */
    *(uint8_t *)(0x102013b30 + 0x6) = (0xa9 & ~ 0x8f) | 0x6 ^ 0x43;  /* 0x1015b08ec */
    *(uint8_t *)(0x102013b30 + 0x7) = 0x6e;  /* 0x1015b08fc */
    *(uint8_t *)(0x102013b30 + 0x8) = 0x74;  /* 0x1015b090c */
    *(uint8_t *)(0x102013b30 + 0x9) = 0x69;  /* 0x1015b0918 */
    *(uint8_t *)(0x102013b30 + 0xa) = 0xffffff74;  /* 0x1015b0924 */
    *(uint8_t *)(0x102013b30 + 0xb) = 0x6c;  /* 0x1015b0934 */
    *(uint8_t *)(0x102013b30 + 0xc) = 0x65;  /* 0x1015b0940 */
    *(uint8_t *)(0x102013b30 + 0xd) = 0xad;  /* 0x1015b095c */
    *(uint8_t *)(0x102013b30 + 0xe) = 0x65;  /* 0x1015b0968 */
    *(uint8_t *)(0x102013b30 + 0xf) = 0x6e;  /* 0x1015b0974 */
    *(uint8_t *)(0x102013b30 + 0x10) = 0x76;  /* 0x1015b0988 */
    *(uint8_t *)(0x102013b30 + 0x11) = 0x5b;  /* 0x1015b09a0 */
    *(uint8_t *)(0x102013af0) = 0x64;  /* 0x1015b09c0 */
    *(uint8_t *)(0x102013af0 + 0x1) = 0xffffff65;  /* 0x1015b09cc */
    *(uint8_t *)(0x102013af0 + 0x2) = 0x62;  /* 0x1015b09d8 */
    *(uint8_t *)(0x102013af0 + 0x3) = 0xb4;  /* 0x1015b09f0 */
    *(uint8_t *)(0x102013af0 + 0x4) = 0x77;  /* 0x1015b0a04 */
    *(uint8_t *)(0x102013af0 + 0x5) = 0x67;  /* 0x1015b0a10 */
    *(uint8_t *)(0x102013af0 + 0x6) = 0x65;  /* 0x1015b0a20 */
    *(uint8_t *)(0x102013af0 + 0x7) = (0x45 & ~ 0x73) | 0x32 ^ 0x44444444;  /* 0x1015b0a40 */
    *(uint8_t *)(0x102013af0 + 0x8) = 0x5f;  /* 0x1015b0a50 */
    /* 0x1015b0a5c: bfxil w11, w14, #0, #2 */
    *(uint8_t *)(0x102013af0 + 0x9) = 0x62;  /* 0x1015b0a60 */
    *(uint8_t *)(0x102013af0 + 0xa) = 0x74;  /* 0x1015b0a70 */
    *(uint8_t *)(0x102013af0 + 0xb) = 0x47;  /* 0x1015b0a8c */
    *(uint8_t *)(0x102013af0 + 0xc) = (0xb6 & ~ 0x6e) | 0x48 ^ 0xb9;  /* 0x1015b0aa8 */
    *(uint8_t *)(0x102013af0 + 0xd) = 0x73;  /* 0x1015b0ac0 */
    *(uint8_t *)(0x102013af0 + 0xe) = 0x7c;  /* 0x1015b0ad4 */
    *(uint8_t *)(0x102013af0 + 0xf) = (0x40 & ~ 0x8b) | 0x8b ^ 0xae;  /* 0x1015b0af0 */
    *(uint8_t *)(0x102013af0 + 0x10) = 0xffffff64;  /* 0x1015b0afc */
    *(uint8_t *)(0x102013af0 + 0x11) = 0xbf;  /* 0x1015b0b14 */
    *(uint8_t *)(0x102013c50) = 0x63;  /* 0x1015b0b34 */
    *(uint8_t *)(0x102013c50 + 0x1) = 0x7f;  /* 0x1015b0b4c */
    *(uint8_t *)(0x102013c50 + 0x2) = 0x6e;  /* 0x1015b0b58 */
    *(uint8_t *)(0x102013c50 + 0x3) = (0x72 & ~ 0x1) | 0x1;  /* 0x1015b0b74 */
    *(uint8_t *)(0x102013c50 + 0x4) = 0x75;  /* 0x1015b0b80 */
    *(uint8_t *)(0x102013c50 + 0x5) = 0x6d;  /* 0x1015b0b90 */
    *(uint8_t *)(0x102013c50 + 0x6) = 0x65;  /* 0x1015b0ba0 */
    *(uint8_t *)(0x102013c50 + 0x7) = (0x13 & ~ 0x61) | 0x60;  /* 0x1015b0bb8 */
    *(uint8_t *)(0x102013c50 + 0x8) = 0xffffffffffffffdf;  /* 0x1015b0bcc */
    *(uint8_t *)(0x102013c50 + 0x9) = 0x20;  /* 0x1015b0bec */
    *(uint8_t *)(0x102013c50 + 0xa) = 0x65;  /* 0x1015b0c00 */
    *(uint8_t *)(0x102013c50 + 0xb) = 0xffffff70;  /* 0x1015b0c0c */
    *(uint8_t *)(0x102013c50 + 0xc) = (0xa5 & ~ 0xc0) | 0x40;  /* 0x1015b0c24 */
    *(uint8_t *)(0x102013c50 + 0xd) = 0x7e;  /* 0x1015b0c38 */
    *(uint8_t *)(0x102013c50 + 0xe) = 0x7f;  /* 0x1015b0c4c */
    *(uint8_t *)(0x102013c50 + 0xf) = 0xffffff65;  /* 0x1015b0c58 */
    *(uint8_t *)(0x102013c50 + 0x10) = 0x7e;  /* 0x1015b0c70 */
    *(uint8_t *)(0x102013c50 + 0x11) = 0x63;  /* 0x1015b0c7c */
    *(uint8_t *)(0x102013c50 + 0x12) = 0x79;  /* 0x1015b0c8c */
    *(uint8_t *)(0x102013c50 + 0x13) = (0xb9 & ~ 0xe6) | 0x46;  /* 0x1015b0ca4 */
    *(uint8_t *)(0x102013c50 + 0x14) = 0x86;  /* 0x1015b0cc4 */
    *(uint8_t *)(0x102013c50 + 0x15) = 0x6e;  /* 0x1015b0cd4 */
    *(uint8_t *)(0x102013c50 + 0x16) = (0xbc & ~ 0xbb) | 0x3 ^ 0x66666666;  /* 0x1015b0cf0 */
    *(uint8_t *)(0x102013c50 + 0x17) = 0x81 | (0xa & ~ 0x83);  /* 0x1015b0d10 */
    *(uint8_t *)(0x102013c50 + 0x18) = 0xffffff61;  /* 0x1015b0d1c */
    *(uint8_t *)(0x102013c50 + 0x19) = 0x69;  /* 0x1015b0d2c */
    *(uint8_t *)(0x102013c50 + 0x1a) = (0xbe & ~ 0x88) | 0x0 ^ 0x5a;  /* 0x1015b0d4c */
    *(uint8_t *)(0x102013c50 + 0x1b) = (0x19 & ~ 0xa4) | 0xa4 ^ 0xdc;  /* 0x1015b0d6c */
    *(uint8_t *)(0x102013c50 + 0x1c) = 0x62;  /* 0x1015b0d78 */
    *(uint8_t *)(0x102013c50 + 0x1d) = 0x6c;  /* 0x1015b0d88 */
    *(uint8_t *)(0x102013c50 + 0x1e) = 0x65;  /* 0x1015b0d98 */
    *(uint8_t *)(0x102013c50 + 0x1f) = (0xb6 & ~ 0xb6) | 0x0;  /* 0x1015b0dac */
    *(uint8_t *)(0x102013ab0) = 0x69;  /* 0x1015b0dc8 */
    *(uint8_t *)(0x102013ab0 + 0x1) = 0x6e;  /* 0x1015b0de0 */
    *(uint8_t *)(0x102013ab0 + 0x2) = 0x81 | (0x2e & ~ 0xa5);  /* 0x1015b0dfc */
    *(uint8_t *)(0x102013ab0 + 0x3) = 0x75;  /* 0x1015b0e10 */
    *(uint8_t *)(0x102013ab0 + 0x4) = 0xffffff67;  /* 0x1015b0e1c */
    *(uint8_t *)(0x102013ab0 + 0x5) = 0x72;  /* 0x1015b0e2c */
    *(uint8_t *)(0x102013ab0 + 0x6) = 0x69;  /* 0x1015b0e3c */
    *(uint8_t *)(0x102013ab0 + 0x7) = 0x74;  /* 0x1015b0e48 */
    *(uint8_t *)(0x102013ab0 + 0x8) = 0x7f;  /* 0x1015b0e5c */
    *(uint8_t *)(0x102013ab0 + 0x9) = 0x0 | (0xeb & ~ 0x4b);  /* 0x1015b0e7c */
    *(uint8_t *)(0x102013ab0 + 0xa) = (0x12 & ~ 0x6) | 0x4 ^ 0x71;  /* 0x1015b0e9c */
    *(uint8_t *)(0x102013ab0 + 0xb) = 0xb9 & (0xd6 | ~ 0xb8);  /* 0x1015b0eb8 */
    *(uint8_t *)(0x102013ab0 + 0xc) = (0x25 & ~ 0xb5) | 0x90 ^ 0xe4;  /* 0x1015b0ed8 */
    *(uint8_t *)(0x102013ab0 + 0xd) = 0xffffffffffffffff;  /* 0x1015b0eec */
    *(uint8_t *)(0x102013ab0 + 0xe) = (0x59 & ~ 0x7d) | 0x24 ^ 0x4d;  /* 0x1015b0f10 */
    *(uint8_t *)(0x102013ab0 + 0xf) = 0x65;  /* 0x1015b0f20 */
    *(uint8_t *)(0x102013ab0 + 0x10) = (0xd9 | ~ 0x55) & 0x77;  /* 0x1015b0f3c */
    *(uint8_t *)(0x102013ab0 + 0x11) = (0xb5 & ~ 0xb5) | 0x0;  /* 0x1015b0f54 */
    *(uint8_t *)(0x102013a70) = 0xfe & (0x5 | ~ 0x6c);  /* 0x1015b0f84 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x7e;  /* 0x1015b0f98 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0xffffffffffffffff;  /* 0x1015b0fac */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015b0fbc */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x18 | (0x85 & ~ 0x1d);  /* 0x1015b0fd8 */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x7f;  /* 0x1015b0fec */
    *(uint8_t *)(0x102013a70 + 0x6) = 0x87;  /* 0x1015b1008 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x74;  /* 0x1015b1014 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0x7b;  /* 0x1015b102c */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x5f;  /* 0x1015b1038 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x73;  /* 0x1015b1044 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x69;  /* 0x1015b1050 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015b1060 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x91 | (0xa & ~ 0x9b);  /* 0x1015b1078 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015b1084 */
    *(uint8_t *)(0x102013a70 + 0xf) = 0x74;  /* 0x1015b1090 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x75;  /* 0x1015b10a4 */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x72;  /* 0x1015b10b0 */
    *(uint8_t *)(0x102013a70 + 0x12) = 0x8 | (0xd6 & ~ 0x4c);  /* 0x1015b10c8 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0x8d | (0x72 & ~ 0x8d);  /* 0x1015b10e0 */
    *(uint8_t *)(0x102013a30) = 0x7f;  /* 0x1015b1108 */
    *(uint8_t *)(0x102013a30 + 0x1) = (0xa & ~ 0x64) | 0x64;  /* 0x1015b111c */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015b1128 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015b1134 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x32;  /* 0x1015b114c */
    *(uint8_t *)(0x102013a30 + 0x5) = (0xde & ~ 0xac) | 0x20;  /* 0x1015b1168 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x6b;  /* 0x1015b1180 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xfffffffffffffff5;  /* 0x1015b1194 */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x7d;  /* 0x1015b11ac */
    *(uint8_t *)(0x102013a30 + 0x9) = (0x3c & ~ 0x63) | 0x43;  /* 0x1015b11c4 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015b11d0 */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x76;  /* 0x1015b11dc */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x6f;  /* 0x1015b11f0 */
    *(uint8_t *)(0x102013a30 + 0xd) = (0xb6 | ~ 0x2d) & 0x6d;  /* 0x1015b1204 */
    *(uint8_t *)(0x102013a30 + 0xe) = (0x7d & ~ 0x1a) | 0x2 ^ 0x2;  /* 0x1015b1224 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x1 | (0xd0 & ~ 0x41);  /* 0x1015b1244 */
    *(uint8_t *)(0x102013a30 + 0x10) = 0xffffff63;  /* 0x1015b1258 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015b1274 */
    *(uint8_t *)(0x102013a30 + 0x12) = (0xc6 & ~ 0xc6) | 0x0;  /* 0x1015b1278 */
    /* 0x1015b1298: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x194) = 0x1;  /* 0x1015b12bc */
    goto L_1015b4890;  /* dispatch[1] */  /* 0x1015b12d4 */
    *(uint64_t *)(frame + 0x4f4) = ((0x362688cc & ~ 0xfbf78fb5) << 0x1 - 0xcdd10779 > 0xba090d6d ? 1 : 0);  /* 0x1015b1354 */
    if (((0x362688cc & ~ 0xfbf78fb5) << 0x1 - 0xcdd10779 > 0xba090d6d ) goto L_1015b4e3c;  /* 0x1015b1364 */
    goto L_1015b4e48;  /* 0x1015b1364 */
    *(uint64_t *)(frame + 0x1094) = ((0x3fdafff7 & ~ 0x12ca16e5) * 0xba85ed93 > 0xf5293863 ? 1 : 0);  /* 0x1015b13c0 */
    if (((0x3fdafff7 & ~ 0x12ca16e5) * 0xba85ed93 > 0xf5293863 ) goto L_1015b40f8;  /* 0x1015b13d0 */
    goto L_1015b40f8;  /* 0x1015b13d0 */
    *(uint64_t *)(frame + 0x794) = 0x1;  /* 0x1015b141c */
    goto L_1015b1440;  /* dispatch[1] */  /* 0x1015b1430 */
    /* indirect call through *(uint64_t *)(0x37) */  /* 0x1015b1438 */
    _getpid();  /* 0x1015b143c */
    /* indirect call through *(uint64_t *)(0x37) */  /* 0x1015b14a4 */
    _getpid();  /* 0x1015b14a8 */
    *(uint64_t *)(frame + 0x784) = 0x0;  /* 0x1015b14ac */
    goto L_1015b1434;  /* dispatch[0] */  /* 0x1015b14bc */
    *(uint64_t *)(frame + 0x774) = (0 > 0x0 ? 1 : 0);  /* 0x1015b14cc */
    if ((0 > 0x0 ) goto L_1015b14e8;  /* 0x1015b14e4 */
    goto L_1015b15b4;  /* 0x1015b14e4 */
    *(uint64_t *)(frame + 0x764) = 0x0;  /* 0x1015b1520 */
    goto L_1015b1534;  /* dispatch[0] */  /* 0x1015b1530 */
L_1015b1534:;
    /* 0x1015b1550: umull x8, w8, w9 */
    uint64_t v20_1590 = ((0x540f544f / 0x84c4cdb5) >> 0x3d | 0x53b11d82 madd (0x540f544f / 0x84c4cdb5) >> 0x3d & 0x53b11d82 ^ 0xd950ebd0 < 0xd65ccad8 ? 1 : 0);  /* 0x1015b1590 */
    _kill(0, 0x9, 0xed);  /* 0x1015b159c */
    *(uint64_t *)(frame + 0x754) = v20_1590;  /* 0x1015b15a0 */
    goto *(dispatch_1020308c8[v20_1590]);  /* table 1020308c8, 64 entries; first: 0x1015b15b4, 0x1015b1828, 0x1015b162c, 0x1015b1638, 0x1015b162c, 0x1015b16b0 ... */  /* 0x1015b15b0 */
    *(uint64_t *)(0xdb) = 0x0;  /* 0x1015b15c0 */
    /* 0x1015b1600: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x724) = ((0x3eb4cabb / 0x121e6f1e) & ~ (0x718929e8 ^ (0x3eb4cabb / 0x121e6f1e)) * 0xbd990000 >> 0x0 >> 0x0 < 0x998e0000 ? 1 : 0);  /* 0x1015b1618 */
    uint64_t v8_1620 = dispatch_table_1020308d8[((0x3eb4cabb / 0x121e6f1e) & ~ (0x718929e8 ^ (0x3eb4cabb / 0x121e6f1e)) * 0xbd990000 >> 0x0 >> 0x0 < 0x998e0000 ? 1 : 0)];  /* 0x1015b1620 */
    goto *(v8_1620);  /* unresolved indirect jump */  /* 0x1015b1628 */
    _nanosleep(0xdb, 0xdb, 0xed);  /* 0x1015b1634 */
    _nanosleep(0xdb, 0xdb, 0xed);  /* 0x1015b1698 */
    *(uint64_t *)(frame + 0x714) = ((0x36eb125fab3cad29 & ~ 0xb5) << 0x0 - 0x36eb125fab3cad9c != 0x18bf0000 ? 1 : 0);  /* 0x1015b169c */
    if (((0x36eb125fab3cad29 & ~ 0xb5) << 0x0 - 0x36eb125fab3cad9c != 0x18bf0000 ) goto L_1015b16b0;  /* 0x1015b16ac */
    goto L_1015b162c;  /* 0x1015b16ac */
    *(uint64_t *)(frame + 0x704) = (0 == 0x0 ? 1 : 0);  /* 0x1015b16b8 */
    if ((0 == 0x0 ) goto L_1015b16cc;  /* 0x1015b16c8 */
    goto L_1015b17c8;  /* 0x1015b16c8 */
    uint64_t v8_1704 = (0x2d2aea63 / 0xf89ffe45) ^ 0x9b70000 + (0x7bda0000 & ~ (0x2d2aea63 / 0xf89ffe45) ^ 0x9b70000 ^ 0x7bda0000 - 0x7bda0000) * 0xc3550000;  /* 0x1015b1704 */
    *(uint64_t *)(frame + 0x6f4) = (v8_1704 < 0x9ba40000 ? 1 : 0);  /* 0x1015b1718 */
    if ((v8_1704 < 0x9ba40000 ) goto L_1015b1730;  /* 0x1015b1728 */
    goto L_1015b172c;  /* 0x1015b1728 */
    ___error(0, 0xdb, 0xed);  /* 0x1015b172c */
    /* 0x1015b1754: umull x8, w8, w9 */
    uint64_t v8_1768 = (0x946cbaf1 & ~ 0xc5f61ae5) - (0xc5f61ae5 & ~ 0x946cbaf1) >> 0x0 & ~ 0x49 << 0x0 - (0x946cbaf1 & ~ 0xc5f61ae5) - (0xc5f61ae5 & ~ 0x946cbaf1) >> 0x0 ^ 0x49;  /* 0x1015b1768 */
    uint64_t t_1790 = (uint64_t)___error(0, 0xdb, 0xed);  /* 0x1015b1790 */
    *(uint64_t *)(frame + 0x6e4) = ((v8_1768 - 0xe6) - 0x2c330000 + 0xe6 > 0xb75b0000 ? 1 : 0);  /* 0x1015b1798 */
    if (((v8_1768 - 0xe6) - 0x2c330000 + 0xe6 > 0xb75b0000 ) goto L_1015b17ac;  /* 0x1015b17a8 */
    goto L_1015b172c;  /* 0x1015b17a8 */
    *(uint64_t *)(frame + 0x6d4) = ((*(uint32_t *)(t_1790)) == 0x0 ? 1 : 0);  /* 0x1015b17b4 */
    if (((*(uint32_t *)(t_1790)) == 0x0 ) goto L_1015b15cc;  /* 0x1015b17c4 */
    goto L_1015b17c8;  /* 0x1015b17c4 */
    *(uint64_t *)(frame + 0x6c4) = 0;  /* 0x1015b17c8 */
    *(uint64_t *)(frame + 0x6b4) = ((0xb6 & ~ 0xba2c395d) | (0xba2c395d & ~ 0xb6) != 0x70450000 ? 1 : 0);  /* 0x1015b1814 */
    if (((0xb6 & ~ 0xba2c395d) | (0xba2c395d & ~ 0xb6) != 0x70450000 ) goto L_1015b13d4;  /* 0x1015b1824 */
    goto L_1015b17cc;  /* 0x1015b1824 */
    _kill(((v8_1768 - 0xe6) - 0x2c330000 + 0xe6 > 0xb75b0000 ? 1 : 0), 0x0, 0xed);  /* 0x1015b1830 */
    goto L_1015b1534;  /* 0x1015b1834 */
L_1015b1838:;
    uint64_t t_1848 = (uint64_t)_dispatch_time(0x0, 0x165a00000, 0xed);  /* 0x1015b1848 */
    uint64_t t_1858 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0xed);  /* 0x1015b1858 */
    uint64_t t_1860 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1858);  /* 0x1015b1860 */
    uint64_t t_1878 = (uint64_t)_dispatch_after(t_1848, t_1860, 0x101934000);  /* 0x1015b1878 */
    _objc_release(t_1860);  /* 0x1015b1880 */
    uint64_t t_1890 = sub_100af9a94(0x102013000, 0x0, 0x101934000, 0xc9, 0x62, a0);  /* 0x1015b1890 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1015b1894 */
    goto L_1015b18a8;  /* 0x1015b1898 */
L_1015b189c:;
    _objc_begin_catch(t_1890, 0x0, 0x101934000);  /* 0x1015b189c */
    *(uint64_t *)(frame + 0x38) = 0x0;  /* 0x1015b18a4 */
L_1015b18a8:;
    *(uint64_t *)(frame + 0xd74) = ((0x254a4d1cf & ~ 0x28e10000) - (0x28e10000 & ~ 0x254a4d1cf) > 0xb7250000 ? 1 : 0);  /* 0x1015b1930 */
    if (((0x254a4d1cf & ~ 0x28e10000) - (0x28e10000 & ~ 0x254a4d1cf) > 0xb7250000 ) goto L_1015b1948;  /* 0x1015b1944 */
    goto L_1015b1984;  /* 0x1015b1944 */
    /* 0x1015b1950: svc #0x80 */
    /* 0x1015b1958: svc #0x80 */
    goto L_1015b1974;  /* 0x1015b1960 */
L_1015b1964:;
    /* 0x1015b1970: svc #0x80 */
L_1015b1974:;
    *(uint64_t *)(0xdb) = 0x1015e3000;  /* 0x1015b1980 */
    uint64_t v9_19ac = (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)) & ~ 0x117b0000 * (0x117b0000 & ~ (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)));  /* 0x1015b19ac */
    uint64_t v9_19bc = (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)) | 0x117b0000 madd (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)) & 0x117b0000 ^ 0xff9c0000;  /* 0x1015b19bc */
    uint64_t v8_19d0 = (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)) | 0x117b0000 madd (0xefafa75b & ~ (0xeb87a712 & ~ 0x8cad815b)) & 0x117b0000 + 0xe3900000;  /* 0x1015b19d0 */
    /* 0x1015b19f0: svc #0x80 */
    /* 0x1015b19f8: svc #0x80 */
    goto L_1015b1a14;  /* 0x1015b1a00 */
L_1015b1a04:;
    /* 0x1015b1a10: svc #0x80 */
L_1015b1a14:;
    *(uint64_t *)(0xdb) = 0x1015e3000;  /* 0x1015b1a20 */
    *(uint64_t *)(frame + 0xd64) = ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0);  /* 0x1015b1a24 */
    if (((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ) goto L_1015b1a38;  /* 0x1015b1a34 */
    goto L_1015b1984;  /* 0x1015b1a34 */
L_1015b1a38:;
    *(uint64_t *)(frame + 0xd44) = 0x0;  /* 0x1015b1a98 */
    goto L_1015b1ab8;  /* dispatch[0] */  /* 0x1015b1ab0 */
    *(uint64_t *)(frame + 0xd34) = 0x0;  /* 0x1015b1b18 */
    goto L_1015b1b2c;  /* dispatch[0] */  /* 0x1015b1b28 */
    /* indirect call through *(uint64_t *)(0xdb) */  /* 0x1015b1b2c */
    _getpid();  /* 0x1015b1b30 */
    *(uint64_t *)(frame + 0xd24) = 0;  /* 0x1015b1b34 */
    goto *(0x80080f11015b1b68);  /* unresolved indirect jump */  /* 0x1015b1b64 */
    uint64_t v8_1b98 = (0x7e980000 & ~ 0x42b7e833ada84539) | (0x42b7e833ada84539 & ~ 0x7e980000) ^ (0x7e980000 & ~ 0x1eff0000) | (0x1eff0000 & ~ 0x7e980000);  /* 0x1015b1b98 */
    uint64_t v8_1bac = (v8_1b98 | ~ (0x42b7e833ada84539 | ~ 0x1eff0000)) & ~ (0xb2b50000 ^ (v8_1b98 | ~ (0x42b7e833ada84539 | ~ 0x1eff0000))) - 0xc8eb0000;  /* 0x1015b1bac */
    *(uint64_t *)(frame + 0xd14) = ((v8_1bac + 0x125a50000) < 0x7eda0000 ? 1 : 0);  /* 0x1015b1bc8 */
    if (((v8_1bac + 0x125a50000) < 0x7eda0000 ) goto L_1015b1bdc;  /* 0x1015b1bd8 */
    goto L_1015b1b68;  /* 0x1015b1bd8 */
    *(uint64_t *)(frame + 0xd04) = (0 > 0x0 ? 1 : 0);  /* 0x1015b1be4 */
    if ((0 > 0x0 ) goto L_1015b1bf8;  /* 0x1015b1bf4 */
    goto L_1015b1cc4;  /* 0x1015b1bf4 */
    *(uint64_t *)(frame + 0xcf4) = ((0xb3b01e88 & ~ 0x861a6624) | (0x861a6624 & ~ 0xb3b01e88) + 0x9d3a0000 | 0xc0e0000 & 0xd0f0000 > 0x15830000 ? 1 : 0);  /* 0x1015b1c48 */
    *(uint64_t *)(frame + 0xce4) = ((0xeff91c40 | ~ 0xc73c0000) & 0xeffd1c40 > 0x1a120000 ? 1 : 0);  /* 0x1015b1ca8 */
    if (((0xeff91c40 | ~ 0xc73c0000) & 0xeffd1c40 > 0x1a120000 ) goto L_1015b1cbc;  /* 0x1015b1cb8 */
    goto L_1015b1c5c;  /* 0x1015b1cb8 */
    _kill(0, 0x0, 0x0);  /* 0x1015b1cc0 */
    *(uint64_t *)(frame + 0xcd4) = 0x1;  /* 0x1015b1d44 */
    goto L_1015b1d7c;  /* dispatch[1] */  /* 0x1015b1d68 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0)) = 0x8e7a461a;  /* 0x1015b1d78 */
    uint64_t v8_1dc0 = (0x3b38461a | ~ 0x1bda4f9e4a1b8894) | ~ 0x4db461a & ~ (0x3b38461a | ~ 0x1bda4f9e4a1b8894) & ~ 0x4db461a & 0x7c4461a | ~ (0x3b38461a | ~ 0x1bda4f9e4a1b8894) | ~ 0x4db461a & ~ (0x3b38461a | ~ 0x1bda4f9e4a1b8894) & ~ 0x4db461a | 0x7c4461a;  /* 0x1015b1dc0 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0)) = *(uint32_t *)(0x19008f61a);  /* 0x1015b1de0 */
    *(uint64_t *)(frame + 0xcc4) = (v8_1dc0 != 0x4b4b461a ? 1 : 0);  /* 0x1015b1de4 */
    if ((v8_1dc0 != 0x4b4b461a ) goto L_1015b1df8;  /* 0x1015b1df4 */
    goto L_1015b1d6c;  /* 0x1015b1df4 */
    /* 0x1015b1e14: umull x8, w8, w9 */
    uint64_t v8_1e30 = (0xaf1f5f2d >> (*(uint32_t *)(0x19008f61a))) + 0x14100000 & ~ 0x50220000 - (0x50220000 & ~ (0xaf1f5f2d >> (*(uint32_t *)(0x19008f61a))) + 0x14100000);  /* 0x1015b1e30 */
    *(uint64_t *)(frame + 0xca4) = (v8_1e30 != 0x7e910000 ? 1 : 0);  /* 0x1015b1e44 */
    uint64_t v8_1e70 = (0xa8652ef0 & ~ 0x1e250000) << (*(uint32_t *)(0x19008f61a)) - 0xb6402ef0 + (0x52210000 | ~ (0xa8652ef0 & ~ 0x1e250000) << (*(uint32_t *)(0x19008f61a)) - 0xb6402ef0);  /* 0x1015b1e70 */
    uint64_t v8_1e84 = (v8_1e70 + (*(uint32_t *)(0x19008f61a))) & ~ 0xbb430000 << (*(uint32_t *)(0x19008f61a)) - (v8_1e70 + (*(uint32_t *)(0x19008f61a))) ^ 0xbb430000;  /* 0x1015b1e84 */
    *(uint64_t *)(frame + 0xc94) = (v8_1e84 > 0x9c560000 ? 1 : 0);  /* 0x1015b1e98 */
    if ((v8_1e84 > 0x9c560000 ) goto L_1015b1e48;  /* 0x1015b1ea8 */
    goto L_1015b1eac;  /* 0x1015b1ea8 */
    _nanosleep(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0);  /* 0x1015b1eb4 */
    /* 0x1015b1ed4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc84) = ((0xffffffff7f550395 >> (*(uint32_t *)(0x19008f61a))) | ~ 0xf910000 | ~ 0xfcc10000 > 0x81b10000 ? 1 : 0);  /* 0x1015b1f00 */
    uint64_t v10_1f08 = dispatch_table_102030498[((0xffffffff7f550395 >> (*(uint32_t *)(0x19008f61a))) | ~ 0xf910000 | ~ 0xfcc10000 > 0x81b10000 ? 1 : 0)];  /* 0x1015b1f08 */
    goto *(v10_1f08);  /* unresolved indirect jump */  /* 0x1015b1f18 */
    *(uint64_t *)(frame + 0xc74) = ((0xb870f429 | ~ 0x7e15d77c) + 0xa0920000 & 0x23910000 ^ 0xf3280000 > 0x139d0000 ? 1 : 0);  /* 0x1015b1f64 */
    if (((0xb870f429 | ~ 0x7e15d77c) + 0xa0920000 & 0x23910000 ^ 0xf3280000 > 0x139d0000 ) goto L_1015b1fd4;  /* 0x1015b1f74 */
    goto L_1015b1f78;  /* 0x1015b1f74 */
    *(uint64_t *)(frame + 0xc74) = ((0xb870f429 | ~ 0x7e15d77c) + 0xa0920000 & 0x23910000 ^ 0xf3280000 > 0x139d0000 ? 1 : 0);  /* 0x1015b1fc0 */
    if (((0xb870f429 | ~ 0x7e15d77c) + 0xa0920000 & 0x23910000 ^ 0xf3280000 > 0x139d0000 ) goto L_1015b1fd4;  /* 0x1015b1fd0 */
    goto L_1015b1f78;  /* 0x1015b1fd0 */
    *(uint64_t *)(frame + 0xc64) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015b1fdc */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_1015b1ff0;  /* 0x1015b1fec */
    goto L_1015b20c8;  /* 0x1015b1fec */
    *(uint64_t *)(frame + 0xc54) = 0x1;  /* 0x1015b2040 */
    *(uint64_t *)(frame + 0xc44) = ((0xe936a0000000000 & ~ 0x51710000 - 0x1d26d40051710000) > 0x76920000 ? 1 : 0);  /* 0x1015b2090 */
    if (((0xe936a0000000000 & ~ 0x51710000 - 0x1d26d40051710000) > 0x76920000 ) goto L_1015b2044;  /* 0x1015b20a0 */
    goto L_1015b20a4;  /* 0x1015b20a0 */
    uint64_t t_20a4 = (uint64_t)___error(0, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0);  /* 0x1015b20a4 */
    *(uint64_t *)(frame + 0xc34) = ((*(uint32_t *)(t_20a4)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015b20b4 */
    if (((*(uint32_t *)(t_20a4)) == (*(uint32_t *)(0x19008f61a)) ) goto L_1015b1df8;  /* 0x1015b20c4 */
    goto L_1015b20c8;  /* 0x1015b20c4 */
    goto L_1015b1a38;  /* 0x1015b20cc */
L_1015b20d0:;
    *(uint64_t *)(frame + 0xbe4) = 0x0;  /* 0x1015b20d8 */
    goto L_1015b21d0;  /* dispatch[0] */  /* 0x1015b20e8 */
    *(uint64_t *)(frame + 0xbe4) = 0x0;  /* 0x1015b20f4 */
    goto L_1015b21d0;  /* dispatch[0] */  /* 0x1015b2104 */
    *(uint64_t *)(frame + 0xbd4) = ((0x80810020 & ~ 0xfe00000) << (*(uint32_t *)(0x19008f61a)) - 0x8f610020 ^ 0x940000 & 0x60d70000 > 0x163a0000 ? 1 : 0);  /* 0x1015b216c */
    *(uint64_t *)(frame + 0xbc4) = 0x1;  /* 0x1015b21b8 */
    goto L_1015b2188;  /* dispatch[1] */  /* 0x1015b21c8 */
    _objc_end_catch(t_20a4, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0);  /* 0x1015b21cc */
L_1015b21d0:;
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x1015b2220 */
    *(uint64_t *)(frame + 0xa94) = 0x1;  /* 0x1015b2260 */
    goto L_1015b2274;  /* dispatch[1] */  /* 0x1015b2270 */
    __Unwind_Resume(t_20a4, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0);  /* 0x1015b2278 */
    uint64_t t_227c = sub_1001850e0(0, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0, 0xc9, 0x62, a0);  /* 0x1015b227c */
    /* 0x1015b2298: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b22a0: fmov x8, d0 */
    *(uint64_t *)(frame + 0x1114) = ((0x102016000 | (0x102016000 >> (*(uint32_t *)(0x19008f61a)))) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015b22bc */
    uint64_t v8_22c4 = dispatch_table_102030058[((0x102016000 | (0x102016000 >> (*(uint32_t *)(0x19008f61a)))) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)];  /* 0x1015b22c4 */
    goto *(v8_22c4);  /* unresolved indirect jump */  /* 0x1015b22cc */
    *(uint64_t *)(frame + 0x10) = ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0);  /* 0x1015b22d0 */
    *(uint64_t *)(frame + 0x18) = 0x102030608;  /* 0x1015b22d0 */
    *(uint64_t *)(frame + 0x28) = t_227c;  /* 0x1015b22d4 */
    *(uint64_t *)(frame + 0x30) = 0x1eff0000;  /* 0x1015b22d4 */
    *(uint64_t *)(frame + 0x20) = 0x102030518;  /* 0x1015b22d8 */
    *(uint64_t *)(frame + 0x0) = dispatch_table_102030608[0x1];  /* 0x1015b22dc */
    *(uint64_t *)(frame + 0x8) = 0xe6cb0000;  /* 0x1015b22dc */
    uint64_t v8_2334 = ((0x59062eba / 0x28c79ffe) ^ 0xcf340000 + (0x59062eba / 0x28c79ffe) & 0xcf340000 | ~ 0x59be0000 * 0x29910000 < 0x3180000 ? 1 : 0);  /* 0x1015b2334 */
    *(uint64_t *)(frame + 0x1104) = v8_2334;  /* 0x1015b2338 */
    *(uint64_t *)(frame + 0x38) = a0;  /* 0x1015b2344 */
    goto *(dispatch_102030068[v8_2334]);  /* table 102030068, 64 entries; first: 0x1015b2364, 0x1015b2350, 0x1015b23e4, 0x1015b2364, 0x1015b2404, 0x1015b4eb8 ... */  /* 0x1015b234c */
    /* 0x1015b2350: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x52210000 + 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2354 */
    *(uint64_t *)(0x52210000 + 0x18) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2354 */
    *(uint64_t *)(0x52210000) = *(uint32_t *)(0x19008f61a);  /* 0x1015b2358 */
    uint64_t t_2360 = sub_10157f584(0x52210000, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0, 0xc9, 0x62, a0);  /* 0x1015b2360 */
    /* 0x1015b23b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x52210000) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23b8 */
    *(uint64_t *)(0x52210000 + 0x8) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23b8 */
    *(uint64_t *)(0x52210000 + 0x20) = *(uint32_t *)(0x19008f61a);  /* 0x1015b23bc */
    uint64_t t_23c4 = sub_10157f584(0x52210000, ((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), 0x0, 0xc9, 0x62, a0);  /* 0x1015b23c4 */
    *(uint64_t *)(frame + 0x10f4) = 0x0;  /* 0x1015b23d0 */
    goto L_1015b23e4;  /* dispatch[0] */  /* 0x1015b23e0 */
    *(uint64_t *)(frame + 0x10e4) = ((*(uint64_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015b23f0 */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(0x19008f61a)) ) goto L_1015b4eb8;  /* 0x1015b2400 */
    goto L_1015b2404;  /* 0x1015b2400 */
    /* 0x1015b2430: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x10d4) = ((0x1dc28926 & ~ 0xbc325f1a) | (0xbc325f1a & ~ 0x1dc28926) >> (*(uint32_t *)(0x19008f61a)) < 0xd6ad0000 ? 1 : 0);  /* 0x1015b2448 */
    uint64_t v9_2450 = dispatch_table_102030098[((0x1dc28926 & ~ 0xbc325f1a) | (0xbc325f1a & ~ 0x1dc28926) >> (*(uint32_t *)(0x19008f61a)) < 0xd6ad0000 ? 1 : 0)];  /* 0x1015b2450 */
    goto *(v9_2450);  /* unresolved indirect jump */  /* 0x1015b2458 */
    *(uint64_t *)(frame + 0x10c4) = ((0xa9df2991 | ~ 0x7fa78433) & ~ 0x29870011 + 0x1a16e0000 < 0x3ab00000 ? 1 : 0);  /* 0x1015b24b8 */
    if (((0xa9df2991 | ~ 0x7fa78433) & ~ 0x29870011 + 0x1a16e0000 < 0x3ab00000 ) goto L_1015b245c;  /* 0x1015b24c8 */
    goto L_1015b24cc;  /* 0x1015b24c8 */
    *(uint64_t *)(frame + 0x10b4) = ((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1015b24d8 */
    if (((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ) goto L_1015b24ec;  /* 0x1015b24e8 */
    goto L_1015b4eb8;  /* 0x1015b24e8 */
    /* 0x1015b24f8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b2500: fmov x10, d0 */
    uint64_t v10_2504 = (dispatch_table_1020300b8[((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ? 1 : 0)]) | (dispatch_table_1020300b8[((*(uint64_t *)(a0 + 0x8)) > (*(uint32_t *)(0x19008f61a)) ? 1 : 0)]);  /* 0x1015b2504 */
    uint64_t v10_2518 = ((v10_2504 | (v10_2504 >> (*(uint32_t *)(a0 + 0x10)))) | (v10_2504 | (v10_2504 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b2518 */
    *(uint64_t *)(frame + 0x10a4) = v10_2518;  /* 0x1015b251c */
    goto *(dispatch_1020300c8[v10_2518]);  /* table 1020300c8, 64 entries; first: 0x1015b1368, 0x1015b4eb8, 0x1015b40f8, 0x1015b40f8, 0x1015b415c, 0x1015b40f8 ... */  /* 0x1015b252c */
    *(uint64_t *)(frame + 0x174) = (a0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b253c */
    if ((a0 == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b2c8c;  /* 0x1015b254c */
    goto L_1015b2550;  /* 0x1015b254c */
    *(uint64_t *)(frame + 0x164) = 0x0;  /* 0x1015b25a4 */
    goto L_1015b25b8;  /* dispatch[0] */  /* 0x1015b25b4 */
    /* 0x1015b25dc: umull x8, w8, w9 */
    uint64_t v9_25fc = ((0xaeec553a & ~ 0xfadaac68) | (0xfadaac68 & ~ 0xaeec553a) >> (*(uint32_t *)(a0 + 0x10)) | 0x94540000 > 0x7dde0000 ? 1 : 0);  /* 0x1015b25fc */
    *(uint64_t *)(frame + 0x154) = v9_25fc;  /* 0x1015b2604 */
    goto *(dispatch_102030018[v9_25fc]);  /* table 102030018, 64 entries; first: 0x1015b25b8, 0x1015b2618, 0x1015b2638, 0x1015b2c8c, 0x1015b2658, 0x1015b2658 ... */  /* 0x1015b2614 */
    *(uint64_t *)(frame + 0x144) = ((*(uint64_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b2624 */
    if (((*(uint64_t *)(a0 + 0x30)) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b2c8c;  /* 0x1015b2634 */
    goto L_1015b2638;  /* 0x1015b2634 */
    *(uint64_t *)(frame + 0x1134) = *(uint32_t *)(a0 + 0x10);  /* 0x1015b2644 */
    goto *(0x80080f11015b2658);  /* unresolved indirect jump */  /* 0x1015b2654 */
    uint64_t v9_2690 = 0xeada0000 | ~ (0xb2f05274 & ~ 0xd4244e54 - 0x119c46e94) & 0x7910000 | (0xb2f05274 & ~ 0xd4244e54 - 0x119c46e94) & ~ 0x7910000;  /* 0x1015b2690 */
    /* 0x1015b269c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1124) = ((v9_2690 >> (*(uint32_t *)(a0 + 0x10))) < 0xddc90000 ? 1 : 0);  /* 0x1015b26bc */
    if (((v9_2690 >> (*(uint32_t *)(a0 + 0x10))) < 0xddc90000 ) goto L_1015b2280;  /* 0x1015b26cc */
    goto L_1015b2658;  /* 0x1015b26cc */
    /* 0x1015b2724: umull x8, w8, w9 */
    uint64_t v8_2740 = (0x54569fa8 / 0x4a770f1c) >> (*(uint32_t *)(a0 + 0xc4)) & ~ 0x1f8d0000 << (*(uint32_t *)(a0 + 0xc4)) - (0x54569fa8 / 0x4a770f1c) >> (*(uint32_t *)(a0 + 0xc4)) ^ 0x1f8d0000;  /* 0x1015b2740 */
    *(uint64_t *)(frame + 0x7c4) = ((0xbbb10000 & ~ v8_2740) | (v8_2740 & ~ 0xbbb10000) ^ 0x43810000 | ~ (v8_2740 | ~ 0xf8300000) > 0xacbd0000 ? 1 : 0);  /* 0x1015b2788 */
    uint64_t v8_2790 = dispatch_table_102030868[((0xbbb10000 & ~ v8_2740) | (v8_2740 & ~ 0xbbb10000) ^ 0x43810000 | ~ (v8_2740 | ~ 0xf8300000) > 0xacbd0000 ? 1 : 0)];  /* 0x1015b2790 */
    goto *(v8_2790);  /* unresolved indirect jump */  /* 0x1015b2798 */
    /* 0x1015b27a4: svc #0x80 */
    /* 0x1015b27ac: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4))) goto L_1015b27c8;  /* 0x1015b27b4 */
L_1015b27b8:;
    /* 0x1015b27c4: svc #0x80 */
L_1015b27c8:;
    *(uint64_t *)(t_227c) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b27d8 */
    uint64_t v9_281c = 0x65f00000 & ~ (0x8ce45695 & ~ 0x25fe0000 - 0x135fead2a) + 0x19310000 - 0xad870000 - 0x19310000 ^ 0x65f00000 - 0x65f00000;  /* 0x1015b281c */
    /* 0x1015b283c: svc #0x80 */
    /* 0x1015b2844: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4))) goto L_1015b2860;  /* 0x1015b284c */
L_1015b2850:;
    /* 0x1015b285c: svc #0x80 */
L_1015b2860:;
    *(uint64_t *)(t_227c) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b2870 */
    *(uint64_t *)(frame + 0x7b4) = ((0x8ce45695 & ~ 0x25fe0000 - 0x135fead2a) + 0x19310000 - 0xad870000 - 0x19310000 + v9_281c < 0x84740000 ? 1 : 0);  /* 0x1015b2874 */
    uint64_t v8_287c = dispatch_table_102030878[((0x8ce45695 & ~ 0x25fe0000 - 0x135fead2a) + 0x19310000 - 0xad870000 - 0x19310000 + v9_281c < 0x84740000 ? 1 : 0)];  /* 0x1015b287c */
    goto *(v8_287c);  /* unresolved indirect jump */  /* 0x1015b2884 */
    *(uint64_t *)(frame + 0xa34) = ((*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b2890 */
    if (((*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b28b0;  /* 0x1015b28a0 */
    goto L_1015b28a4;  /* 0x1015b28a0 */
    uint64_t t_28ac = sub_100008000(*(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28ac */
    uint64_t t_28b0 = sub_1001badf4(t_28ac, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28b0 */
    uint64_t t_28bc = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b28bc */
    *(uint64_t *)(frame + 0xa14) = (t_28bc == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b28c8 */
    if ((t_28bc == (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b26d0;  /* 0x1015b28d8 */
    goto L_1015b28dc;  /* 0x1015b28d8 */
    *(uint64_t *)(frame + 0xa04) = ((0x1f1b93040 | ~ 0xa0260000) > 0xa8130000 ? 1 : 0);  /* 0x1015b2944 */
    if (((0x1f1b93040 | ~ 0xa0260000) > 0xa8130000 ) goto L_1015b5170;  /* 0x1015b2954 */
    goto L_1015b51b4;  /* 0x1015b2954 */
    *(uint64_t *)(frame + 0xdd4) = ((0xfffffffffd673b62 & ~ (0xffffffff469c3b62 & ~ 0x65650000)) > 0x1d1a0000 ? 1 : 0);  /* 0x1015b29a0 */
    if (((0xfffffffffd673b62 & ~ (0xffffffff469c3b62 & ~ 0x65650000)) > 0x1d1a0000 ) goto L_1015b29c4;  /* 0x1015b29b0 */
    goto L_1015b29b4;  /* 0x1015b29b0 */
    _strcmp(*(uint32_t *)(a0 + 0xc4) + 0x102013000, dispatch_table_63e30000[0x7460000]);  /* 0x1015b29c0 */
    _strcmp(*(uint32_t *)(a0 + 0xc4) + 0x102013000, dispatch_table_63e30000[0x7460000]);  /* 0x1015b2a14 */
    *(uint64_t *)(frame + 0xdc4) = 0x1;  /* 0x1015b2a18 */
    goto L_1015b2a2c;  /* dispatch[1] */  /* 0x1015b2a28 */
    *(uint64_t *)(frame + 0xdb4) = (0 == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b2a34 */
    if ((0 == (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b2aec;  /* 0x1015b2a44 */
    goto L_1015b2a48;  /* 0x1015b2a44 */
    *(uint64_t *)(frame + 0xe04) = ((0x101f06c3fdf63790 & ~ 0xfcc10000) + 0xc74e0000 + 0x203e0d86ff2d6f20 > 0xe2cb0000 ? 1 : 0);  /* 0x1015b2aa0 */
    if (((0x101f06c3fdf63790 & ~ 0xfcc10000) + 0xc74e0000 + 0x203e0d86ff2d6f20 > 0xe2cb0000 ) goto L_1015b2ab4;  /* 0x1015b2ab0 */
    goto L_1015b2ab4;  /* 0x1015b2ab0 */
    *(uint64_t *)(frame + 0xdf4) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2ab8 */
    goto *(0x80080f11015b2acc);  /* unresolved indirect jump */  /* 0x1015b2ac8 */
    *(uint64_t *)(frame + 0xde4) = ((*(uint32_t *)(a0 + 0xc4) + 0x7460000) == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b2ad8 */
    if (((*(uint32_t *)(a0 + 0xc4) + 0x7460000) == (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b2b64;  /* 0x1015b2ae8 */
    goto L_1015b2958;  /* 0x1015b2ae8 */
    *(uint64_t *)(frame + 0xda4) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2af0 */
    goto *(0x80080f11015b2b04);  /* unresolved indirect jump */  /* 0x1015b2b00 */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x1015b2b34 */
    goto L_1015b2b48;  /* dispatch[1] */  /* 0x1015b2b44 */
    *(uint64_t *)(frame + 0xd84) = (0x7460000 < (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b2b50 */
    if ((0x7460000 < (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b1838;  /* 0x1015b2b60 */
    goto L_1015b2b64;  /* 0x1015b2b60 */
    /* 0x1015b2bb8: umull x9, w8, w9 */
    uint64_t v8_2bd0 = 0x393f0000 & ~ (0x16a0000 >> (*(uint32_t *)(a0 + 0xc4))) + (0x16a0000 >> (*(uint32_t *)(a0 + 0xc4)) - 0x2378ed4a9326b7b4);  /* 0x1015b2bd0 */
    /* 0x1015b2bdc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbb4) = ((v8_2bd0 >> (*(uint32_t *)(a0 + 0xc4))) < 0xf6230000 ? 1 : 0);  /* 0x1015b2bf4 */
    if (((v8_2bd0 >> (*(uint32_t *)(a0 + 0xc4))) < 0xf6230000 ) goto L_1015b4ff4;  /* 0x1015b2c04 */
    goto L_1015b4fb4;  /* 0x1015b2c04 */
    /* 0x1015b2c54: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0xff4) = ((0x2c9c289285123979 >> (*(uint32_t *)(a0 + 0xc4))) | 0xc2720000 > 0x80be0000 ? 1 : 0);  /* 0x1015b2c78 */
    if (((0x2c9c289285123979 >> (*(uint32_t *)(a0 + 0xc4))) | 0xc2720000 > 0x80be0000 ) goto L_1015b5300;  /* 0x1015b2c88 */
    goto L_1015b52d8;  /* 0x1015b2c88 */
    /* 0x1015b2cd0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x494) = ((0x745a0000 >> (*(uint32_t *)(a0 + 0xc4))) == 0x2bb60000 ? 1 : 0);  /* 0x1015b2ce8 */
    uint64_t v15_2d28 = (0x2d070000 | ~ 0x1e4edd58 + 0x1e4edd58) + (*(uint32_t *)(a0 + 0xc4)) | ~ 0x41c30000 * (0x2d070000 | ~ 0x1e4edd58 + 0x1e4edd58) + (*(uint32_t *)(a0 + 0xc4)) & ~ 0x41c30000;  /* 0x1015b2d28 */
    uint64_t v14_2d34 = (0x2d070000 | ~ 0x1e4edd58 + 0x1e4edd58) + (*(uint32_t *)(a0 + 0xc4)) | 0x41c30000 madd (0x2d070000 | ~ 0x1e4edd58 + 0x1e4edd58) + (*(uint32_t *)(a0 + 0xc4)) & 0x41c30000;  /* 0x1015b2d34 */
    *(uint64_t *)(frame + 0x484) = ((v14_2d34 | 0x4a390000) > 0xc0fa0000 ? 1 : 0);  /* 0x1015b2d44 */
    if (((v14_2d34 | 0x4a390000) > 0xc0fa0000 ) goto L_1015b2d58;  /* 0x1015b2d54 */
    goto L_1015b2d04;  /* 0x1015b2d54 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015b2d94;  /* 0x1015b2d6c */
L_1015b2d70:;
    return 0x1dad0000;  /* 0x1015b2d90 */
L_1015b2d94:;
    uint64_t t_2d94 = (uint64_t)___stack_chk_fail(0x1dad0000, dispatch_table_63e30000[0x7460000], *(uint32_t *)(a0 + 0xc4));  /* 0x1015b2d94 */
    *(uint64_t *)(frame + 0xa64) = (0x1dad0000 == t_2d94 ? 1 : 0);  /* 0x1015b2da8 */
    if ((0x1dad0000 == t_2d94 ) goto L_1015b2ec8;  /* 0x1015b2db8 */
    goto L_1015b2dbc;  /* 0x1015b2db8 */
    /* 0x1015b2df4: umull x8, w8, w9 */
    uint64_t v8_2e2c = ((0x7f390000 & ~ (0xf826ff4f & ~ 0x35287779 - 0x1c5358785) >> (*(uint32_t *)(a0 + 0xc4))) ^ 0x10520000 & ~ 0xe1a00000 < 0xf2260000 ? 1 : 0);  /* 0x1015b2e2c */
    *(uint64_t *)(frame + 0xa54) = v8_2e2c;  /* 0x1015b2e30 */
    goto *(dispatch_102030648[v8_2e2c]);  /* table 102030648, 64 entries; first: 0x1015b2e44, 0x1015b2e50, 0x1015b2e50, 0x1015b2888, 0x1015b28a4, 0x1015b28b0 ... */  /* 0x1015b2e40 */
    uint64_t t_2e4c = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, dispatch_table_63e30000[0x7460000], *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b2e4c */
    /* 0x1015b2e90: umull x8, w8, w9 */
    uint64_t t_2eb0 = sub_1015e1314(*(uint32_t *)(a0 + 0xc4) + 0x102013000, dispatch_table_63e30000[0x7460000], *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b2eb0 */
    *(uint64_t *)(frame + 0xa44) = ((0x72cf69e7ef100000 >> (*(uint32_t *)(a0 + 0xc4))) < 0x9c4d0000 ? 1 : 0);  /* 0x1015b2eb4 */
    if (((0x72cf69e7ef100000 >> (*(uint32_t *)(a0 + 0xc4))) < 0x9c4d0000 ) goto L_1015b2888;  /* 0x1015b2ec4 */
    goto L_1015b2e50;  /* 0x1015b2ec4 */
    uint64_t v8_2f28 = (0x7380000 & ~ (0x320bf65a | ~ 0x4bc4bdfc) & (0x4bc4bdfc | ~ 0x320bf65a)) & 0x76fe0000 + (0x7380000 & ~ (0x320bf65a | ~ 0x4bc4bdfc) & (0x4bc4bdfc | ~ 0x320bf65a)) | 0x76fe0000;  /* 0x1015b2f28 */
    /* 0x1015b2f34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x694) = ((v8_2f28 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ? 1 : 0);  /* 0x1015b2f4c */
    if (((v8_2f28 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ) goto L_1015b470c;  /* 0x1015b2f5c */
    goto L_1015b4700;  /* 0x1015b2f5c */
    *(uint64_t *)(frame + 0x5f4) = 0x1;  /* 0x1015b2fb8 */
    goto L_1015b2fdc;  /* dispatch[1] */  /* 0x1015b2fcc */
    /* 0x1015b2fd0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0) + 0x10) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd4 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0) + 0x18) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd4 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0)) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b2fd8 */
    /* 0x1015b3028: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0)) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b302c */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b302c */
    *(uint64_t *)(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0) + 0x20) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b3030 */
    *(uint64_t *)(frame + 0x5e4) = ((0x1eb63619b & ~ 0x87f10000) | ~ 0x1eff3619b < 0xc3f20000 ? 1 : 0);  /* 0x1015b3034 */
    if (((0x1eb63619b & ~ 0x87f10000) | ~ 0x1eff3619b < 0xc3f20000 ) goto L_1015b3048;  /* 0x1015b3044 */
    goto L_1015b2fdc;  /* 0x1015b3044 */
    uint64_t t_3048 = sub_10157f584(((v8_19d0 + (0xff9c0000 & ~ v9_19bc - 0xff9c0000)) < 0xd7c40000 ? 1 : 0), dispatch_table_63e30000[0x7460000], *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b3048 */
    /* 0x1015b309c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5d4) = ((0xd3492a6cc06d36e0 >> (*(uint32_t *)(a0 + 0xc4))) < 0x868c0000 ? 1 : 0);  /* 0x1015b30b4 */
    if (((0xd3492a6cc06d36e0 >> (*(uint32_t *)(a0 + 0xc4))) < 0x868c0000 ) goto L_1015b30d0;  /* 0x1015b30cc */
    goto L_1015b3124;  /* 0x1015b30cc */
    *(uint64_t *)(frame + 0x5c4) = ((0x49980000 | ~ 0xdbf451da + 0xdbf451da) + (*(uint32_t *)(a0 + 0xc4)) & 0x63a90000 < 0x5aa40000 ? 1 : 0);  /* 0x1015b3110 */
    uint64_t v11_3118 = dispatch_table_102030a18[((0x49980000 | ~ 0xdbf451da + 0xdbf451da) + (*(uint32_t *)(a0 + 0xc4)) & 0x63a90000 < 0x5aa40000 ? 1 : 0)];  /* 0x1015b3118 */
    goto *(v11_3118);  /* unresolved indirect jump */  /* 0x1015b3120 */
    *(uint64_t *)(frame + 0x5c4) = ((0x49980000 | ~ 0xdbf451da + 0xdbf451da) + (*(uint32_t *)(a0 + 0xc4)) & 0x63a90000 < 0x5aa40000 ? 1 : 0);  /* 0x1015b3164 */
    uint64_t v11_316c = dispatch_table_102030a18[((0x49980000 | ~ 0xdbf451da + 0xdbf451da) + (*(uint32_t *)(a0 + 0xc4)) & 0x63a90000 < 0x5aa40000 ? 1 : 0)];  /* 0x1015b316c */
    goto *(v11_316c);  /* unresolved indirect jump */  /* 0x1015b3174 */
    goto L_1015b4ae4;  /* 0x1015b3178 */
L_1015b317c:;
    *(uint64_t *)(frame + 0xa84) = ((0x1bf5b2c2c & ~ 0x1a2102c2c) | 0xb6ac0000 madd (0x1bf5b2c2c & ~ 0x1a2102c2c) & 0xb6ac0000 > 0x7f980000 ? 1 : 0);  /* 0x1015b31e8 */
    uint64_t v8_31f0 = dispatch_table_102030618[((0x1bf5b2c2c & ~ 0x1a2102c2c) | 0xb6ac0000 madd (0x1bf5b2c2c & ~ 0x1a2102c2c) & 0xb6ac0000 > 0x7f980000 ? 1 : 0)];  /* 0x1015b31f0 */
    goto *(v8_31f0);  /* unresolved indirect jump */  /* 0x1015b31f8 */
    /* indirect call through *(uint64_t *)((dispatch_table_102030958[((v8_2f28 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ? 1 : 0)]) | 0x102030958) */  /* 0x1015b320c */
    /* indirect call through *(uint64_t *)((dispatch_table_102030958[((v8_2f28 >> (*(uint32_t *)(a0 + 0xc4))) != 0xa63a0000 ? 1 : 0)]) | 0x102030958) */  /* 0x1015b3264 */
    *(uint64_t *)(frame + 0xa74) = ((0x10880000 | ~ (0xffffffffd8f2cfb9 | ~ 0xba120000)) & 0x1abc0000 > 0x56b60000 ? 1 : 0);  /* 0x1015b3268 */
    if (((0x10880000 | ~ (0xffffffffd8f2cfb9 | ~ 0xba120000)) & 0x1abc0000 > 0x56b60000 ) goto L_1015b3210;  /* 0x1015b3278 */
    goto L_1015b2d98;  /* 0x1015b3278 */
    *(uint64_t *)(frame + 0x1034) = 0x0;  /* 0x1015b32f4 */
    goto L_1015b3fa8;  /* dispatch[0] */  /* 0x1015b3304 */
    *(uint8_t *)(0xa7e10000 + (0x1bf5b2c2c & ~ 0x1a2102c2c) | ~ 0xb6ac0000 * (0x1bf5b2c2c & ~ 0x1a2102c2c) & ~ 0xb6ac0000) = 0;  /* 0x1015b3308 */
    uint64_t v11_3310 = ((0x1bf5b2c2c & ~ 0x1a2102c2c) | ~ 0xb6ac0000 * (0x1bf5b2c2c & ~ 0x1a2102c2c) & ~ 0xb6ac0000 == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b3310 */
    *(uint64_t *)(frame + 0x604) = v11_3310;  /* 0x1015b3314 */
    goto *(dispatch_1020309d8[v11_3310]);  /* table 1020309d8, 64 entries; first: 0x1015b3308, 0x1015b2f60, 0x1015b2fd0, 0x1015b2fdc, 0x1015b2fdc, 0x1015b3048 ... */  /* 0x1015b3328 */
    _objc_begin_catch(0x56040000, *(uint32_t *)(a0 + 0xc4) + 0x102013000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b332c */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b3334 */
L_1015b3338:;
    *(uint64_t *)(frame + 0x9e4) = 0;  /* 0x1015b3368 */
    goto *(0x80080f11015b33cc);  /* unresolved indirect jump */  /* 0x1015b3388 */
    /* 0x1015b3394: svc #0x80 */
    /* 0x1015b339c: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4))) goto L_1015b33b8;  /* 0x1015b33a4 */
L_1015b33a8:;
    /* 0x1015b33b4: svc #0x80 */
L_1015b33b8:;
    *(uint64_t *)(0x102030608) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b33c8 */
    uint64_t v9_3408 = (*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000 & ~ 0xe8e00000 * (0xe8e00000 & ~ (*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000);  /* 0x1015b3408 */
    uint64_t v8_3414 = (*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000 | 0xe8e00000 madd (*(uint32_t *)(a0 + 0xc4) + 0x4e0a9af7) | 0xc4590000 & 0xe8e00000;  /* 0x1015b3414 */
    /* 0x1015b3430: svc #0x80 */
    /* 0x1015b3438: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4))) goto L_1015b3454;  /* 0x1015b3440 */
L_1015b3444:;
    /* 0x1015b3450: svc #0x80 */
L_1015b3454:;
    *(uint64_t *)(0x102030608) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015b3464 */
    *(uint64_t *)(frame + 0x9d4) = (v8_3414 != 0x90c70000 ? 1 : 0);  /* 0x1015b3468 */
    if ((v8_3414 != 0x90c70000 ) goto L_1015b347c;  /* 0x1015b3478 */
    goto L_1015b33cc;  /* 0x1015b3478 */
    *(uint64_t *)(frame + 0x9b4) = ((0x15480000 | ~ (0x2e4746579d491be8 | ~ 0x15d80000)) + 0x1191b0000 < 0xc88e0000 ? 1 : 0);  /* 0x1015b34e8 */
    if (((0x15480000 | ~ (0x2e4746579d491be8 | ~ 0x15d80000)) + 0x1191b0000 < 0xc88e0000 ) goto L_1015b3504;  /* 0x1015b34f8 */
    goto L_1015b34fc;  /* 0x1015b34f8 */
    /* 0x1015b3524: umull x8, w8, w9 */
    /* 0x1015b3540: umull x8, w8, w9 */
    uint64_t v9_3554 = ((0x12da76df7 >> (*(uint32_t *)(a0 + 0xc4))) >> (*(uint32_t *)(a0 + 0xc4)) | 0xa06d0000 >> (*(uint32_t *)(a0 + 0xc4)) > 0x80e40000 ? 1 : 0);  /* 0x1015b3554 */
    *(uint64_t *)(frame + 0x9a4) = v9_3554;  /* 0x1015b3560 */
    goto *(dispatch_1020306d8[v9_3554]);  /* table 1020306d8, 64 entries; first: 0x1015b3574, 0x1015b34fc, 0x1015b3580, 0x1015b3580, 0x1015b35dc, 0x1015b3580 ... */  /* 0x1015b3570 */
    /* indirect call through 0x80080f11015b2244 */  /* 0x1015b3574 */
    *(uint64_t *)(frame + 0x994) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b357c */
    *(uint64_t *)(frame + 0x984) = 0x1;  /* 0x1015b35c8 */
    goto L_1015b3580;  /* dispatch[1] */  /* 0x1015b35d8 */
    _getpid();  /* 0x1015b35dc */
    /* 0x1015b3608: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x974) = ((0x98000000 >> (*(uint32_t *)(a0 + 0xc4))) ^ 0x81150000 < 0x1a7a0000 ? 1 : 0);  /* 0x1015b362c */
    if (((0x98000000 >> (*(uint32_t *)(a0 + 0xc4))) ^ 0x81150000 < 0x1a7a0000 ) goto L_1015b3640;  /* 0x1015b363c */
    goto L_1015b3640;  /* 0x1015b363c */
    uint64_t v8_3684 = (0x54950000 & ~ (0x10003425 | ~ 0xf8fb7e37) - 0x1ca0000) & 0x671b0000 + (0x54950000 & ~ (0x10003425 | ~ 0xf8fb7e37) - 0x1ca0000) | 0x671b0000;  /* 0x1015b3684 */
    *(uint64_t *)(frame + 0x964) = (v8_3684 == 0x3bb50000 ? 1 : 0);  /* 0x1015b3698 */
    if ((v8_3684 == 0x3bb50000 ) goto L_1015b3640;  /* 0x1015b36a8 */
    goto L_1015b36ac;  /* 0x1015b36a8 */
    *(uint64_t *)(frame + 0x954) = (0 > (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015b36b4 */
    if ((0 > (*(uint32_t *)(a0 + 0xc4)) ) goto L_1015b36c8;  /* 0x1015b36c4 */
    goto L_1015b37a4;  /* 0x1015b36c4 */
    /* 0x1015b36ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x944) = ((0x173ffeef >> (*(uint32_t *)(a0 + 0xc4))) | 0xd05d0000 + 0x7b60000 < 0xa6a10000 ? 1 : 0);  /* 0x1015b371c */
    uint64_t v8_3784 = ((0xb5cc0000 & ~ 0xed9071aa) | (0xed9071aa & ~ 0xb5cc0000) & ~ 0x258e0000 - 0xae480000 - 0x6e300000 + 0xae480000 < 0x3d8b0000 ? 1 : 0);  /* 0x1015b3784 */
    *(uint64_t *)(frame + 0x934) = v8_3784;  /* 0x1015b3788 */
    goto *(dispatch_102030748[v8_3784]);  /* table 102030748, 64 entries; first: 0x1015b3720, 0x1015b379c, 0x1015b3840, 0x1015b382c, 0x1015b3840, 0x1015b38c0 ... */  /* 0x1015b3798 */
    _kill(0, *(uint32_t *)(a0 + 0xc4), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b37a0 */
    uint64_t v9_37f8 = (0x701c5958 & ~ 0x947bf1dc) - 0xb6040000 + 0x12d910000 * 0xb13a0000 & ~ 0x4b5b0000 * (0x4b5b0000 & ~ (0x701c5958 & ~ 0x947bf1dc) - 0xb6040000 + 0x12d910000 * 0xb13a0000);  /* 0x1015b37f8 */
    uint64_t v8_3804 = (0x701c5958 & ~ 0x947bf1dc) - 0xb6040000 + 0x12d910000 * 0xb13a0000 | 0x4b5b0000 madd (0x701c5958 & ~ 0x947bf1dc) - 0xb6040000 + 0x12d910000 * 0xb13a0000 & 0x4b5b0000;  /* 0x1015b3804 */
    *(uint64_t *)(frame + 0x924) = (v8_3804 < 0xad1a0000 ? 1 : 0);  /* 0x1015b3818 */
    if ((v8_3804 < 0xad1a0000 ) goto L_1015b382c;  /* 0x1015b3828 */
    goto L_1015b3840;  /* 0x1015b3828 */
    *(uint64_t *)(0x102030518) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015b383c */
    /* 0x1015b3874: umull x8, w8, w9 */
    uint64_t v8_3878 = (0xfa6d46ce / 0x1dfe90e) | ~ 0xf78f0000 & (0xf78f0000 | ~ (0xfa6d46ce / 0x1dfe90e)) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015b3878 */
    *(uint64_t *)(0x102030518) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015b38a8 */
    *(uint64_t *)(frame + 0x914) = ((v8_3878 * 0x7e8d0000) < 0xfd4b0000 ? 1 : 0);  /* 0x1015b38ac */
    if (((v8_3878 * 0x7e8d0000) < 0xfd4b0000 ) goto L_1015b38c0;  /* 0x1015b38bc */
    goto L_1015b3840;  /* 0x1015b38bc */
    *(uint64_t *)(frame + 0x8f4) = ((0xa30c9290 / 0x69596236 + 0x1b07d0000) & 0x8b570000 > 0xa1ce0000 ? 1 : 0);  /* 0x1015b3908 */
    uint64_t v8_3934 = (0x5ba8697d / 0xf745261) * 0x689c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3934 */
    /* 0x1015b3940: umull x8, w8, w9 */
    uint64_t v8_3958 = ((v8_3934 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) | 0xdb400000 > 0xe4120000 ? 1 : 0);  /* 0x1015b3958 */
    *(uint64_t *)(frame + 0x8e4) = v8_3958;  /* 0x1015b395c */
    goto *(dispatch_102030788[v8_3958]);  /* table 102030788, 64 entries; first: 0x1015b3970, 0x1015b3914, 0x1015b3a14, 0x1015b3a14, 0x1015b3a78, 0x1015b3a14 ... */  /* 0x1015b396c */
    _nanosleep(0x102030518, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3978 */
    /* 0x1015b39e8: umull x8, w8, w9 */
    uint64_t v8_39ec = (0xa9000000 | ~ (0xf53072b1dcf0 & ~ 0xeaa50000)) madd (0xa9000000 & ~ (0xf53072b1dcf0 & ~ 0xeaa50000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b39ec */
    *(uint64_t *)(frame + 0x8d4) = (v8_39ec < 0xb5b10000 ? 1 : 0);  /* 0x1015b3a00 */
    if ((v8_39ec < 0xb5b10000 ) goto L_1015b3a14;  /* 0x1015b3a10 */
    goto L_1015b3a14;  /* 0x1015b3a10 */
    /* 0x1015b3a34: umull x8, w8, w9 */
    uint64_t v8_3a38 = (0xef7e7abd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3a38 */
    *(uint64_t *)(frame + 0x8c4) = ((v8_3a38 - 0x31b30000) - 0x982d0000 + 0x31b30000 & 0xc2200000 < 0x10400000 ? 1 : 0);  /* 0x1015b3a64 */
    if (((v8_3a38 - 0x31b30000) - 0x982d0000 + 0x31b30000 & 0xc2200000 < 0x10400000 ) goto L_1015b3a14;  /* 0x1015b3a74 */
    goto L_1015b3a78;  /* 0x1015b3a74 */
    *(uint64_t *)(frame + 0x8b4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b3a80 */
    uint64_t v8_3a88 = dispatch_table_1020307b8[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015b3a88 */
    goto *(v8_3a88);  /* unresolved indirect jump */  /* 0x1015b3a90 */
    *(uint64_t *)(frame + 0x8a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015b3a98 */
    uint64_t v8_3ae0 = (0x38120000 & ~ 0x138e5925cb4f5e) | (0x138e5925cb4f5e & ~ 0x38120000) ^ (0x38120000 & ~ 0x50ed0000) | (0x50ed0000 & ~ 0x38120000);  /* 0x1015b3ae0 */
    uint64_t v8_3af4 = (v8_3ae0 | ~ (0x138e5925cb4f5e | ~ 0x50ed0000)) & ~ 0x45b40000 - (0x45b40000 & ~ (v8_3ae0 | ~ (0x138e5925cb4f5e | ~ 0x50ed0000)));  /* 0x1015b3af4 */
    *(uint64_t *)(frame + 0x894) = ((v8_3af4 | 0xbca20000) madd (v8_3af4 & 0xbca20000) != 0xe27d0000 ? 1 : 0);  /* 0x1015b3b20 */
    if (((v8_3af4 | 0xbca20000) madd (v8_3af4 & 0xbca20000) != 0xe27d0000 ) goto L_1015b3b34;  /* 0x1015b3b30 */
    goto L_1015b3a9c;  /* 0x1015b3b30 */
    ___error(0, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3b34 */
    /* 0x1015b3b54: umull x9, w8, w9 */
    uint64_t v8_3b5c = (0x7c3f53e4 / 0xf8d5bd3) - (0x6120000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015b3b5c */
    uint64_t v8_3b70 = (0xf51c0000 != (0x6120000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) + v8_3b5c ? 1 : 0);  /* 0x1015b3b70 */
    *(uint64_t *)(frame + 0x884) = v8_3b70;  /* 0x1015b3b74 */
    goto *(dispatch_1020307e8[v8_3b70]);  /* table 1020307e8, 64 entries; first: 0x1015b3b88, 0x1015b3b88, 0x1015b3b88, 0x1015b3bf4, 0x1015b3c10, 0x1015b38c0 ... */  /* 0x1015b3b84 */
    uint64_t v8_3bb8 = (0xa57b0000 | ~ (0x1cd92f8a | ~ 0xc41ef121)) + (0xa57b0000 | ~ (0x1cd92f8a | ~ 0xc41ef121)) ^ 0x18e40000 - (0xa57b0000 | ~ (0x1cd92f8a | ~ 0xc41ef121)) & ~ 0x18e40000;  /* 0x1015b3bb8 */
    /* 0x1015b3bc4: umull x8, w8, w9 */
    uint64_t v9_3bd8 = ((v8_3bb8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) != 0xcccc0000 ? 1 : 0);  /* 0x1015b3bd8 */
    *(uint64_t *)(frame + 0x874) = v9_3bd8;  /* 0x1015b3be0 */
    goto *(dispatch_1020307f8[v9_3bd8]);  /* table 1020307f8, 64 entries; first: 0x1015b3b88, 0x1015b3bf4, 0x1015b3c10, 0x1015b38c0, 0x1015b3c7c, 0x1015b3c7c ... */  /* 0x1015b3bf0 */
    *(uint64_t *)(frame + 0x864) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b3bfc */
    uint64_t v8_3c04 = dispatch_table_102030808[((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015b3c04 */
    goto *(v8_3c04);  /* unresolved indirect jump */  /* 0x1015b3c0c */
    uint64_t v8_3c4c = (0xc8030000 & ~ 0x81d0f263) | (0x81d0f263 & ~ 0xc8030000) ^ (0xc8030000 & ~ 0x80c874ed) | (0x80c874ed & ~ 0xc8030000) | ~ (0x81d0f263 | ~ 0x80c874ed);  /* 0x1015b3c4c */
    *(uint64_t *)(frame + 0x854) = ((v8_3c4c + 0x3f6d0000) & 0x20060000 < 0xb8e90000 ? 1 : 0);  /* 0x1015b3c78 */
    uint64_t v8_3ccc = (0xfcad0000 & ~ 0xffdd3f97) | (0xffdd3f97 & ~ 0xfcad0000) ^ (0xfcad0000 & ~ 0x9be30000) | (0x9be30000 & ~ 0xfcad0000) | ~ (0xffdd3f97 | ~ 0x9be30000);  /* 0x1015b3ccc */
    /* 0x1015b3cf0: umull x8, w8, w9 */
    uint64_t v8_3cf4 = (v8_3ccc & 0xa6f50000) | ~ (v8_3ccc | ~ 0xa6f50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3cf4 */
    *(uint64_t *)(frame + 0x844) = (v8_3cf4 < 0xdb200000 ? 1 : 0);  /* 0x1015b3d08 */
    if ((v8_3cf4 < 0xdb200000 ) goto L_1015b347c;  /* 0x1015b3d18 */
    goto L_1015b3c7c;  /* 0x1015b3d18 */
L_1015b3d20:;
    uint64_t v10_3d74 = (0xad2b0000 & ~ (0xe08f4245 / 0xb2147c13)) | (0xe08f4245 / 0xb2147c13) & ~ 0xad2b0000 ^ (0xad2b0000 & ~ 0x18440000) | 0x33c40000;  /* 0x1015b3d74 */
    *(uint64_t *)(frame + 0x7f4) = ((v10_3d74 | 0xbf5c0000) madd (v10_3d74 & 0xbf5c0000) < 0xc7100000 ? 1 : 0);  /* 0x1015b3dac */
    uint64_t v15_3df8 = (0x135a1eda | ~ 0xd4d6c334) | ~ 0xd7dedffe * 0x55140000 | ~ 0xc29e0000 * (0x135a1eda | ~ 0xd4d6c334) | ~ 0xd7dedffe * 0x55140000 & ~ 0xc29e0000;  /* 0x1015b3df8 */
    uint64_t v14_3e04 = (0x135a1eda | ~ 0xd4d6c334) | ~ 0xd7dedffe * 0x55140000 | 0xc29e0000 madd (0x135a1eda | ~ 0xd4d6c334) | ~ 0xd7dedffe * 0x55140000 & 0xc29e0000;  /* 0x1015b3e04 */
    *(uint64_t *)(frame + 0x7e4) = ((v14_3e04 | 0xc50e0000) madd (v14_3e04 & 0xc50e0000) < 0xca7f0000 ? 1 : 0);  /* 0x1015b3e28 */
    if (((v14_3e04 | 0xc50e0000) madd (v14_3e04 & 0xc50e0000) < 0xca7f0000 ) goto L_1015b3dc8;  /* 0x1015b3e38 */
    goto L_1015b3e3c;  /* 0x1015b3e38 */
    *(uint64_t *)(frame + 0x7d4) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015b3e40 */
    goto *(dispatch_102030858[*(uint32_t *)(a0 + 0xc4)]);  /* table 102030858, 64 entries; first: 0x1015b21d0, 0x1015b3e54, 0x1015b279c, 0x1015b27dc, 0x1015b27dc, 0x1015b13d4 ... */  /* 0x1015b3e50 */
    _objc_end_catch(0, 0x102030518, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3e54 */
    goto L_1015b21d0;  /* 0x1015b3e58 */
L_1015b3e5c:;
    uint64_t t_3e5c = sub_1001850e0(0, 0x102030518, *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b3e5c */
    uint64_t v12_3e64 = ((*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b3e64 */
    *(uint64_t *)(frame + 0xf84) = v12_3e64;  /* 0x1015b3e68 */
    goto *(dispatch_1020301e8[v12_3e64]);  /* table 1020301e8, 64 entries; first: 0x1015b3e7c, 0x1015b317c, 0x1015b3ecc, 0x1015b3ecc, 0x1015b3f34, 0x1015b3ecc ... */  /* 0x1015b3e78 */
    *(uint64_t *)(frame + 0xf74) = 0x0;  /* 0x1015b3eb8 */
    goto L_1015b3ecc;  /* dispatch[0] */  /* 0x1015b3ec8 */
    /* 0x1015b3ee8: umull x12, w12, w13 */
    uint64_t v12_3f08 = ((0x1ea1c6e5f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000))) | 0xd4650000 < 0x1cc80000 ? 1 : 0);  /* 0x1015b3f08 */
    uint64_t v14_3f14 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + *(uint32_t *)(a0 + 0xc4));  /* 0x1015b3f14 */
    *(uint64_t *)(frame + 0xf64) = v12_3f08;  /* 0x1015b3f20 */
    goto *(dispatch_102030208[v12_3f08]);  /* table 102030208, 64 entries; first: 0x1015b3f34, 0x1015b3ecc, 0x1015b3f8c, 0x1015b3e60, 0x1015b3f5c, 0x1015b317c ... */  /* 0x1015b3f30 */
    *(uint64_t *)(frame + 0xf54) = (0x102030848 == v14_3f14 ? 1 : 0);  /* 0x1015b3f44 */
    if ((0x102030848 == v14_3f14 ) goto L_1015b3e60;  /* 0x1015b3f58 */
    goto L_1015b3f8c;  /* 0x1015b3f58 */
    uint64_t v9_3f64 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x102013000) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3f64 */
    uint64_t v12_3f6c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000));  /* 0x1015b3f6c */
    *(uint64_t *)(frame + 0xf34) = (0x102016000 == v9_3f64 ? 1 : 0);  /* 0x1015b3f78 */
    if ((0x102016000 == v9_3f64 ) goto L_1015b3f8c;  /* 0x1015b3f88 */
    goto L_1015b4c64;  /* 0x1015b3f88 */
    *(uint64_t *)(frame + 0xf44) = (v12_3f6c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b3f94 */
    uint64_t v9_3f9c = dispatch_table_102030228[(v12_3f6c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x1015b3f9c */
    goto *(v9_3f9c);  /* unresolved indirect jump */  /* 0x1015b3fa4 */
    /* 0x1015b3fb8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b3fc0: fmov x15, d0 */
    uint64_t v15_3fd0 = (0x102030848 | (0x102030848 >> (*(uint32_t *)(0x982d0000 + 0x10)))) | (0x102030848 | (0x102030848 >> (*(uint32_t *)(0x982d0000 + 0x10))));  /* 0x1015b3fd0 */
    /* 0x1015b3fe0: ccmp x8, x10, #0, ne */
    uint64_t v17_400c = (0x4875e575 / 0xb8adb55c) | ~ (dispatch_table_102030218[(0x102030848 == v14_3f14 ? 1 : 0)]) * (0x4875e575 / 0xb8adb55c) & ~ (dispatch_table_102030218[(0x102030848 == v14_3f14 ? 1 : 0)]);  /* 0x1015b400c */
    uint64_t v16_4018 = (0x4875e575 / 0xb8adb55c) | (dispatch_table_102030218[(0x102030848 == v14_3f14 ? 1 : 0)]) madd (0x4875e575 / 0xb8adb55c) & (dispatch_table_102030218[(0x102030848 == v14_3f14 ? 1 : 0)]);  /* 0x1015b4018 */
    *(uint64_t *)(frame + 0x1024) = ((v16_4018 & ~ v12_3f6c) + 0x102016000 == 0x3b130000 ? 1 : 0);  /* 0x1015b4040 */
    if (((v16_4018 & ~ v12_3f6c) + 0x102016000 == 0x3b130000 ) goto L_1015b3fa8;  /* 0x1015b4050 */
    goto L_1015b4054;  /* 0x1015b4050 */
    uint64_t v9_405c = (v9_3f9c != 0x102016000 ? 1 : 0) csinc 0 cinc (*(uint32_t *)(0x982d0000 + 0x10)) + (*(uint32_t *)(0x982d0000 + 0x10)) & (*(uint32_t *)(0x982d0000 + 0x10));  /* 0x1015b405c */
    *(uint64_t *)(frame + 0x1014) = v9_405c;  /* 0x1015b4060 */
    uint64_t v8_4068 = (v9_3f9c != 0x102016000 ? 1 : 0) csinc 0 cinc (*(uint32_t *)(0x982d0000 + 0x10)) + (*(uint32_t *)(0x982d0000 + 0x10)) & (*(uint32_t *)(0x982d0000 + 0x10));  /* 0x1015b4068 */
    goto *(dispatch_102030158[v8_4068]);  /* table 102030158, 64 entries; first: 0x1015b4eb8, 0x1015b4078, 0x1015b4eb8, 0x1015b2c08, 0x1015b52d8, 0x1015b5300 ... */  /* 0x1015b4074 */
    /* 0x1015b4088: bit v0.16b, v2.16b, v3.16b */
    /* 0x1015b40a0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b40a8: fmov x8, d0 */
    uint64_t v8_40b4 = (dispatch_table_102030158[v8_4068] | dispatch_table_102030158[v8_4068]) | (dispatch_table_102030158[v8_4068] | dispatch_table_102030158[v8_4068]) >> (*(uint32_t *)(a0 + 0x10));  /* 0x1015b40b4 */
    *(uint64_t *)(frame + 0x1004) = ((v8_40b4 | v8_40b4) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b40c4 */
    if (((v8_40b4 | v8_40b4) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b2c08;  /* 0x1015b40d4 */
    goto L_1015b4eb8;  /* 0x1015b40d4 */
    *(uint64_t *)(frame + 0x1044) = (0x102016000 > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b40e4 */
    if ((0x102016000 > (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b327c;  /* 0x1015b40f4 */
    goto L_1015b4eb8;  /* 0x1015b40f4 */
    /* 0x1015b4114: umull x10, w10, w12 */
    uint64_t v10_4130 = (0x102016000 | ~ (0x107a68a75 >> (*(uint32_t *)(a0 + 0x10))) + 0xc0570000) & ~ (0x102016000 & ~ (0x107a68a75 >> (*(uint32_t *)(a0 + 0x10))) + 0xc0570000);  /* 0x1015b4130 */
    *(uint64_t *)(frame + 0x1084) = (v10_4130 >= 0x12d50000 ? 1 : 0);  /* 0x1015b4148 */
    if ((v10_4130 >= 0x12d50000 ) goto L_1015b40f8;  /* 0x1015b4158 */
    goto L_1015b415c;  /* 0x1015b4158 */
    *(uint64_t *)(frame + 0x1074) = ((*(uint64_t *)(0x982d0000)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b4168 */
    if (((*(uint64_t *)(0x982d0000)) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b4eb8;  /* 0x1015b4178 */
    goto L_1015b417c;  /* 0x1015b4178 */
    uint64_t v11_41e0 = ((0x41e90000 | ~ (0xfadd23cf | ~ 0xf5120000)) madd (0x41e90000 & ~ (0xfadd23cf | ~ 0xf5120000)) * 0xe3cb0000 > 0x55470000 ? 1 : 0);  /* 0x1015b41e0 */
    *(uint64_t *)(frame + 0x1064) = v11_41e0;  /* 0x1015b41e4 */
    goto *(dispatch_102030108[v11_41e0]);  /* table 102030108, 64 entries; first: 0x1015b510c, 0x1015b510c, 0x1015b510c, 0x1015b40d8, 0x1015b4eb8, 0x1015b327c ... */  /* 0x1015b41f4 */
    /* 0x1015b4244: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0xfb4) = ((0x6d178f3e9e1d0000 >> (*(uint32_t *)(a0 + 0x10))) != 0x14df0000 ? 1 : 0);  /* 0x1015b425c */
    if (((0x6d178f3e9e1d0000 >> (*(uint32_t *)(a0 + 0x10))) != 0x14df0000 ) goto L_1015b4270;  /* 0x1015b426c */
    goto L_1015b4270;  /* 0x1015b426c */
    *(uint64_t *)(frame + 0xfa4) = 0x1;  /* 0x1015b42c4 */
    goto L_1015b4270;  /* dispatch[1] */  /* 0x1015b42d4 */
    *(uint64_t *)(frame + 0xf94) = ((*(uint64_t *)(0xbca20000)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b42ec */
    if (((*(uint64_t *)(0xbca20000)) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b4c64;  /* 0x1015b4300 */
    goto L_1015b3e60;  /* 0x1015b4300 */
    uint64_t v8_4358 = (0xd93b9bdf & ~ 0x991b8b5e) | ~ 0xdc5d0000 & ~ (0xd93b9bdf & ~ 0x991b8b5e) & ~ 0xdc5d0000 ^ 0xa6a40000 - 0x53fd0000 - 0x64100000;  /* 0x1015b4358 */
    *(uint64_t *)(frame + 0xb84) = ((v8_4358 + 0x53fd0000) == 0x15590000 ? 1 : 0);  /* 0x1015b4370 */
    if (((v8_4358 + 0x53fd0000) == 0x15590000 ) goto L_1015b4418;  /* 0x1015b4384 */
    goto L_1015b4388;  /* 0x1015b4384 */
L_1015b4388:;
    /* 0x1015b43a4: umull x8, w8, w9 */
    uint64_t v8_43d4 = (0xbc9f0000 & ~ (0xfa6a7f05 >> (*(uint32_t *)(a0 + 0x10)))) | (0xfa6a7f05 >> (*(uint32_t *)(a0 + 0x10))) & ~ 0xbc9f0000 ^ (0xbc9f0000 & ~ 0x4d890000) | (0x4d890000 & ~ 0xbc9f0000);  /* 0x1015b43d4 */
    /* 0x1015b43e0: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(0x982d0000) */  /* 0x1015b43fc */
    _getpid();  /* 0x1015b4400 */
    *(uint64_t *)(frame + 0xb74) = ((v8_43d4 >> (*(uint32_t *)(a0 + 0x10))) < 0x35d40000 ? 1 : 0);  /* 0x1015b4404 */
    if (((v8_43d4 >> (*(uint32_t *)(a0 + 0x10))) < 0x35d40000 ) goto L_1015b4428;  /* 0x1015b4414 */
    goto L_1015b4418;  /* 0x1015b4414 */
    /* indirect call through *(uint64_t *)(0x982d0000) */  /* 0x1015b441c */
    _getpid();  /* 0x1015b4420 */
    goto L_1015b4388;  /* 0x1015b4424 */
L_1015b4428:;
    *(uint64_t *)(frame + 0xb64) = (0 > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015b4434 */
    if ((0 > (*(uint32_t *)(a0 + 0x10)) ) goto L_1015b4448;  /* 0x1015b4444 */
    goto L_1015b44d4;  /* 0x1015b4444 */
    *(uint64_t *)(frame + 0xb54) = 0x1;  /* 0x1015b4490 */
    goto L_1015b44b0;  /* dispatch[1] */  /* 0x1015b44a0 */
    uint64_t t_44ac = (uint64_t)_kill(0, *(uint32_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b44ac */
    _kill(0, *(uint32_t *)(a0 + 0x10), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b44b8 */
    *(uint64_t *)(frame + 0xb44) = *(uint32_t *)(a0 + 0x10);  /* 0x1015b44c0 */
    goto *(0x80080f11015b44d4);  /* unresolved indirect jump */  /* 0x1015b44d0 */
    *(uint64_t *)(0x45b40000) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b44e0 */
    uint64_t v8_4514 = (0x34c4458b / 0xe613e46b) ^ 0x31b30000 + (0x34c4458b / 0xe613e46b) & 0x31b30000 & ~ 0x8fbd0000 - (0x8fbd0000 & ~ (0x34c4458b / 0xe613e46b) ^ 0x31b30000 + (0x34c4458b / 0xe613e46b) & 0x31b30000);  /* 0x1015b4514 */
    *(uint64_t *)(frame + 0xb14) = ((0x50ed0000 | ~ v8_4514) & ~ (0x50ed0000 & ~ v8_4514) < 0x12a00000 ? 1 : 0);  /* 0x1015b4534 */
    if (((0x50ed0000 | ~ v8_4514) & ~ (0x50ed0000 & ~ v8_4514) < 0x12a00000 ) goto L_1015b4548;  /* 0x1015b4544 */
    goto L_1015b4554;  /* 0x1015b4544 */
    _nanosleep(0x45b40000, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4550 */
    _nanosleep(0x45b40000, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b45a4 */
    *(uint64_t *)(frame + 0xb04) = 0x0;  /* 0x1015b45a8 */
    goto L_1015b4554;  /* dispatch[0] */  /* 0x1015b45b8 */
    *(uint64_t *)(frame + 0xaf4) = (0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b45c4 */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ) goto L_1015b45d8;  /* 0x1015b45d4 */
    goto L_1015b45fc;  /* 0x1015b45d4 */
    uint64_t t_45d8 = (uint64_t)___error(0, 0x45b40000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015b45d8 */
    *(uint64_t *)(frame + 0xae4) = ((*(uint32_t *)(t_45d8)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b45e8 */
    if (((*(uint32_t *)(t_45d8)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ) goto L_1015b44ec;  /* 0x1015b45f8 */
    goto L_1015b45fc;  /* 0x1015b45f8 */
    uint64_t v8_4678 = ((0xec6c0000 & ~ 0x11c7ebfde) | (0x11c7ebfde & ~ 0xec6c0000) ^ (0xec6c0000 & ~ 0xdf070000) | (0xdf070000 & ~ 0xec6c0000) < 0x78a70000 ? 1 : 0);  /* 0x1015b4678 */
    *(uint64_t *)(frame + 0xad4) = v8_4678;  /* 0x1015b467c */
    /* 0x1015b46a4: umull x8, w8, w9 */
    uint64_t v8_46b0 = (0x158765e022de2da0 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + (*(uint32_t *)(a0 + 0x10)) | ~ (0x158765e022de2da0 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)));  /* 0x1015b46b0 */
    uint64_t v8_46d0 = ((v8_46b0 - 0x38120000) - 0x53ee0000 + 0x38120000 + (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) > 0x986b0000 ? 1 : 0);  /* 0x1015b46d0 */
    *(uint64_t *)(frame + 0xac4) = v8_46d0;  /* 0x1015b46d4 */
    goto *(dispatch_1020305e8[v8_46d0]);  /* table 1020305e8, 64 entries; first: 0x1015b4688, 0x1015b4304, 0x1015b2244, 0x1015b2244, 0x1015b2244, 0x1015b2274 ... */  /* 0x1015b46e4 */
    uint64_t t_46f4 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4), 0xc9, 0x62, a0);  /* 0x1015b46f4 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1015b46f8 */
    goto L_1015b3338;  /* 0x1015b46fc */
L_1015b4700:;
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4708 */
    uint64_t v10_4738 = (0x45b40000 & ~ ((v8_43d4 >> (*(uint32_t *)(a0 + 0x10))) < 0x35d40000 ? 1 : 0)) | ((v8_43d4 >> (*(uint32_t *)(a0 + 0x10))) < 0x35d40000 ? 1 : 0) & ~ 0x45b40000;  /* 0x1015b4738 */
    uint64_t v8_4744 = (0x45b40000 & ~ (0x7087e101 / 0x5e3b9ded)) | (0x7087e101 / 0x5e3b9ded) & ~ 0x45b40000 ^ v10_4738 | ~ (0x7087e101 / 0x5e3b9ded) | ~ ((v8_43d4 >> (*(uint32_t *)(a0 + 0x10))) < 0x35d40000 ? 1 : 0);  /* 0x1015b4744 */
    uint64_t v8_475c = (v8_4744 - 0x50ed0000) - (*(uint32_t *)(a0 + 0x10)) + 0x50ed0000 + 0x0 - (0x0 & (v8_4744 - 0x50ed0000) - (*(uint32_t *)(a0 + 0x10)) + 0x50ed0000);  /* 0x1015b475c */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015b4778 */
    *(uint64_t *)(frame + 0x684) = (v8_475c < 0x7e720000 ? 1 : 0);  /* 0x1015b4784 */
    if ((v8_475c < 0x7e720000 ) goto L_1015b4700;  /* 0x1015b4794 */
    goto L_1015b4798;  /* 0x1015b4794 */
    *(uint64_t *)(frame + 0x674) = *(uint8_t *)(0x1020f6000 + 0xc0);  /* 0x1015b479c */
    goto *(dispatch_102030978[*(uint8_t *)(0x1020f6000 + 0xc0)]);  /* table 102030978, 64 entries; first: 0x1015b12d8, 0x1015b47b0, 0x1015b4da0, 0x1015b4d90, 0x1015b496c, 0x1015b4d90 ... */  /* 0x1015b47ac */
    uint64_t v8_47f0 = (0x418cbf10 / 0xed0be786) | 0xfd0d0000 ^ 0x2ea60000 + (0x418cbf10 / 0xed0be786) | 0xfd0d0000 ^ 0x2ea60000 ^ 0x3c320000 - (0x418cbf10 / 0xed0be786) | 0xfd0d0000 ^ 0x2ea60000 & ~ 0x3c320000;  /* 0x1015b47f0 */
    *(uint64_t *)(frame + 0x664) = (v8_47f0 < 0xaa790000 ? 1 : 0);  /* 0x1015b4804 */
    if ((v8_47f0 < 0xaa790000 ) goto L_1015b4d90;  /* 0x1015b4814 */
    goto L_1015b4da0;  /* 0x1015b4814 */
    *(uint64_t *)(dispatch_table_102030988[(v8_47f0 < 0xaa790000 ? 1 : 0)]) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b481c */
    uint64_t v10_4828 = (fp - (*(uint32_t *)(a0 + 0xc4))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4828 */
    uint64_t v10_4838 = (v10_4828 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4838 */
    uint64_t v10_4848 = (v10_4838 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4848 */
    uint64_t v10_4858 = (v10_4848 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4858 */
    uint64_t v10_4868 = (v10_4858 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4868 */
    uint64_t v10_4878 = (v10_4868 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4878 */
    uint64_t v10_4888 = (v10_4878 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4888 */
    /* 0x1015b48ac: umull x10, w10, w11 */
    uint64_t v10_48c8 = (0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000 + (0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000 ^ 0x102030988;  /* 0x1015b48c8 */
    uint64_t v10_48dc = ((v10_48c8 - (0x1ec1e553 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) ^ 0x91960000 & ~ 0x102030988) > 0xbcf10000 ? 1 : 0);  /* 0x1015b48dc */
    *(uint64_t *)(dispatch_table_102030988[(v8_47f0 < 0xaa790000 ? 1 : 0)]) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b48e4 */
    uint64_t v24_48f0 = (v10_4888 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b48f0 */
    uint64_t v15_4900 = (v24_48f0 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4900 */
    uint64_t v23_4910 = (v15_4900 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4910 */
    uint64_t v13_4920 = (v23_4910 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4920 */
    uint64_t v20_4930 = (v13_4920 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4930 */
    uint64_t v25_4940 = (v20_4930 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4940 */
    uint64_t v1_4950 = (v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000));  /* 0x1015b4950 */
    *(uint64_t *)(frame + 0x184) = v10_48dc;  /* 0x1015b4958 */
    goto *(dispatch_10202ffe8[v10_48dc]);  /* table 10202ffe8, 64 entries; first: 0x1015b4818, 0x1015b2530, 0x1015b2550, 0x1015b2c8c, 0x1015b25b8, 0x1015b25b8 ... */  /* 0x1015b4968 */
    uint64_t v8_4974 = ((v10_4888 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1015b4974 */
    *(uint64_t *)(frame + 0x644) = v8_4974;  /* 0x1015b4978 */
    goto *(dispatch_1020309a8[v8_4974]);  /* table 1020309a8, 64 entries; first: 0x1015b498c, 0x1015b12d8, 0x1015b49f4, 0x1015b49fc, 0x1015b49fc, 0x1015b4a78 ... */  /* 0x1015b4988 */
    *(uint64_t *)(frame + 0x634) = 0x1;  /* 0x1015b49dc */
    goto L_1015b49fc;  /* dispatch[1] */  /* 0x1015b49f0 */
    /* 0x1015b49f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b49f8 */
    *(uint64_t *)((v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b49f8 */
    /* 0x1015b4a18: umull x9, w9, w10 */
    uint64_t v10_4a34 = (0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000 & ~ 0xb97b0000 * (0xb97b0000 & ~ (0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000);  /* 0x1015b4a34 */
    uint64_t v9_4a40 = (0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000 | 0xb97b0000 madd (0x11e2fad3b >> (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) * 0xea990000 & 0xb97b0000;  /* 0x1015b4a40 */
    /* 0x1015b4a54: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b4a58 */
    *(uint64_t *)((v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015b4a58 */
    *(uint64_t *)(frame + 0x624) = (v9_4a40 < 0x15a60000 ? 1 : 0);  /* 0x1015b4a64 */
    if ((v9_4a40 < 0x15a60000 ) goto L_1015b4a78;  /* 0x1015b4a74 */
    goto L_1015b49fc;  /* 0x1015b4a74 */
    uint64_t t_4a80 = sub_1015ae3d8(*(uint64_t *)(0 + 0x30), *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4a80 */
    /* 0x1015b4a98: bit v0.16b, v1.16b, v2.16b */
    /* 0x1015b4aa8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015b4ab0: fmov x8, d0 */
    *(uint8_t *)(v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) + 0x80080f11015b2244) = 0;  /* 0x1015b4ac0 */
    *(uint64_t *)(frame + 0x604) = ((*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) == (*(uint32_t *)(0 + 0xc4)) ? 1 : 0);  /* 0x1015b4acc */
    if (((*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)) == (*(uint32_t *)(0 + 0xc4)) ) goto L_1015b2f60;  /* 0x1015b4ae0 */
    goto L_1015b3308;  /* 0x1015b4ae0 */
L_1015b4ae4:;
    uint64_t v10_4b3c = (0xf73d32dc / 0x80197dee) - 0xb5c80000 - 0x8340000 + 0xb5c80000 | ~ 0x3dd10000 * (0xf73d32dc / 0x80197dee) - 0xb5c80000 - 0x8340000 + 0xb5c80000 & ~ 0x3dd10000;  /* 0x1015b4b3c */
    uint64_t v8_4b48 = (0xf73d32dc / 0x80197dee) - 0xb5c80000 - 0x8340000 + 0xb5c80000 | 0x3dd10000 madd (0xf73d32dc / 0x80197dee) - 0xb5c80000 - 0x8340000 + 0xb5c80000 & 0x3dd10000;  /* 0x1015b4b48 */
    *(uint64_t *)(frame + 0x524) = ((v8_4b48 + 0xf3300000) < 0xb4900000 ? 1 : 0);  /* 0x1015b4b68 */
    if (((v8_4b48 + 0xf3300000) < 0xb4900000 ) goto L_1015b4b88;  /* 0x1015b4b78 */
    goto L_1015b4b7c;  /* 0x1015b4b78 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4b84 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint64_t *)(0 + 0x40), *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4bcc */
    *(uint64_t *)(frame + 0x514) = ((0x975ff35d7bb40000 & ~ 0xd2e50000) < 0xf9240000 ? 1 : 0);  /* 0x1015b4bd0 */
    if (((0x975ff35d7bb40000 & ~ 0xd2e50000) < 0xf9240000 ) goto L_1015b21d0;  /* 0x1015b4be0 */
    goto L_1015b4b88;  /* 0x1015b4be0 */
    *(uint64_t *)(frame + 0xe34) = ((0xff5b2367 | ~ 0xd9950000) != 0xbd750000 ? 1 : 0);  /* 0x1015b4c50 */
    if (((0xff5b2367 | ~ 0xd9950000) != 0xbd750000 ) goto L_1015b5274;  /* 0x1015b4c60 */
    goto L_1015b5270;  /* 0x1015b4c60 */
    /* 0x1015b4cb4: umull x8, w8, w9 */
    uint64_t v8_4cd4 = (0x64104d348b2e7560 >> (*(uint32_t *)(0 + 0xc4))) + 0x11bf0000 + (0x64104d348b2e7560 >> (*(uint32_t *)(0 + 0xc4))) ^ 0x839d0000;  /* 0x1015b4cd4 */
    *(uint64_t *)(frame + 0xf24) = (v8_4cd4 > 0x41090000 ? 1 : 0);  /* 0x1015b4ce8 */
    *(uint64_t *)(frame + 0xf14) = 0x0;  /* 0x1015b4d24 */
    goto L_1015afec0;  /* dispatch[0] */  /* 0x1015b4d34 */
    *(uint64_t *)(frame + 0xfd4) = (0x102016000 == (*(uint32_t *)(0 + 0xc4)) ? 1 : 0);  /* 0x1015b4d48 */
    if ((0x102016000 == (*(uint32_t *)(0 + 0xc4)) ) goto L_1015b4c64;  /* 0x1015b4d58 */
    goto L_1015b4d5c;  /* 0x1015b4d58 */
    /* indirect call through *(uint64_t *)(0xd8ed0000) */  /* 0x1015b4d68 */
    /* 0x1015b4d74: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0xfc4) = (0x102016000 != (*(uint32_t *)(0 + 0xc4)) ? 1 : 0);  /* 0x1015b4d7c */
    if ((0x102016000 != (*(uint32_t *)(0 + 0xc4)) ) goto L_1015b41f8;  /* 0x1015b4d8c */
    goto L_1015b4c64;  /* 0x1015b4d8c */
    uint64_t t_4d9c = sub_10157fbb8(*(uint32_t *)(0 + 0xc4) + 0x1020f5000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4d9c */
    uint64_t t_4dac = sub_10157fbb8(*(uint32_t *)(0 + 0xc4) + 0x1020f5000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0, v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b4dac */
    *(uint64_t *)(frame + 0x654) = 0;  /* 0x1015b4db0 */
    goto *(0x80080f11015b496c);  /* unresolved indirect jump */  /* 0x1015b4dc0 */
    /* 0x1015b4de4: umull x9, w9, w10 */
    uint64_t v10_4e04 = (0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000 | ~ 0x1d210000 * (0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000 & ~ 0x1d210000;  /* 0x1015b4e04 */
    uint64_t v9_4e10 = (0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000 | 0x1d210000 madd (0x830f380f >> (*(uint32_t *)(0 + 0xc4))) + 0xd0080000 & 0x1d210000;  /* 0x1015b4e10 */
    *(uint64_t *)(frame + 0x1c4) = (v9_4e10 > 0xc4550000 ? 1 : 0);  /* 0x1015b4e28 */
    if ((v9_4e10 > 0xc4550000 ) goto L_1015b4dc4;  /* 0x1015b4e38 */
    goto L_1015b02e0;  /* 0x1015b4e38 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4e44 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0 + 0xc4) + 0x102013000, 0x33d20000, *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x0);  /* 0x1015b4ea0 */
    *(uint64_t *)(frame + 0x4e4) = ((0x1300eea276ee0 | ~ 0xd8ed0000) | ~ t_4a80 | 0x6a9c0000 > 0xe25f0000 ? 1 : 0);  /* 0x1015b4ea4 */
    if (((0x1300eea276ee0 | ~ 0xd8ed0000) | ~ t_4a80 | 0x6a9c0000 > 0xe25f0000 ) goto L_1015b4e3c;  /* 0x1015b4eb4 */
    goto L_1015b4eb8;  /* 0x1015b4eb4 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x1015b4f44 */
    /* 0x1015b4f84: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x4b4) = ((0xa5337dd9af200000 >> (*(uint32_t *)(0 + 0xc4))) - 0xa1900000 - 0x84420000 + 0xa1900000 > 0xd0280000 ? 1 : 0);  /* 0x1015b4fa0 */
    uint64_t v15_4fa8 = dispatch_table_102030ac8[((0xa5337dd9af200000 >> (*(uint32_t *)(0 + 0xc4))) - 0xa1900000 - 0x84420000 + 0xa1900000 > 0xd0280000 ? 1 : 0)];  /* 0x1015b4fa8 */
    goto *(v15_4fa8);  /* unresolved indirect jump */  /* 0x1015b4fb0 */
    /* 0x1015b4fbc: svc #0x80 */
    /* 0x1015b4fc4: svc #0x80 */
    if ((*(uint32_t *)(0 + 0xc4)) <= (*(uint32_t *)(0 + 0xc4))) goto L_1015b4fe0;  /* 0x1015b4fcc */
L_1015b4fd0:;
    /* 0x1015b4fdc: svc #0x80 */
L_1015b4fe0:;
    *(uint64_t *)(0x1eff0000) = *(uint32_t *)(0 + 0xc4) + 0x1015e3000;  /* 0x1015b4ff0 */
    uint64_t v8_5028 = (0x71291772 & ~ 0x3ca931db - 0xbea93e1b) & t_4a80 + (0x71291772 & ~ 0x3ca931db - 0xbea93e1b) | t_4a80 & ~ 0xe8e00000 << (*(uint32_t *)(0 + 0xc4));  /* 0x1015b5028 */
    uint64_t v8_502c = v8_5028 - (0x71291772 & ~ 0x3ca931db - 0xbea93e1b) & t_4a80 + (0x71291772 & ~ 0x3ca931db - 0xbea93e1b) | t_4a80 ^ 0xe8e00000;  /* 0x1015b502c */
    /* 0x1015b5054: svc #0x80 */
    /* 0x1015b505c: svc #0x80 */
    if ((*(uint32_t *)(0 + 0xc4)) <= (*(uint32_t *)(0 + 0xc4))) goto L_1015b5078;  /* 0x1015b5064 */
L_1015b5068:;
    /* 0x1015b5074: svc #0x80 */
L_1015b5078:;
    *(uint64_t *)(0x1eff0000) = *(uint32_t *)(0 + 0xc4) + 0x1015e3000;  /* 0x1015b5088 */
    *(uint64_t *)(frame + 0xba4) = ((v8_502c & ~ 0x33d20000) - (0x33d20000 & ~ v8_502c) > 0x950000 ? 1 : 0);  /* 0x1015b508c */
    if (((v8_502c & ~ 0x33d20000) - (0x33d20000 & ~ v8_502c) > 0x950000 ) goto L_1015b4304;  /* 0x1015b509c */
    goto L_1015b4fb4;  /* 0x1015b509c */
    uint64_t t_50a8 = sub_100008000(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b50a8 */
    /* 0x1015b50c8: umull x8, w8, w9 */
    uint64_t t_50f4 = sub_100008000(*(uint32_t *)(0 + 0xc4) + 0x102013000, *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b50f4 */
    *(uint64_t *)(frame + 0xe54) = ((0x88a0806 >> (*(uint32_t *)(0 + 0xc4))) | 0x2f2f0000 < 0x41fc0000 ? 1 : 0);  /* 0x1015b50f8 */
    if (((0x88a0806 >> (*(uint32_t *)(0 + 0xc4))) | 0x2f2f0000 < 0x41fc0000 ) goto L_1015b4be4;  /* 0x1015b5108 */
    goto L_1015b50a0;  /* 0x1015b5108 */
    /* 0x1015b5140: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1054) = ((0x77095c09 & ~ 0xe2e9db4e - 0x10ce9e350) + 0x6d810000 ubfx (*(uint32_t *)(0 + 0xc4)) != 0x3a60000 ? 1 : 0);  /* 0x1015b515c */
    uint64_t v12_5164 = dispatch_table_102030118[((0x77095c09 & ~ 0xe2e9db4e - 0x10ce9e350) + 0x6d810000 ubfx (*(uint32_t *)(0 + 0xc4)) != 0x3a60000 ? 1 : 0)];  /* 0x1015b5164 */
    goto *(v12_5164);  /* unresolved indirect jump */  /* 0x1015b516c */
    uint64_t t_5178 = (uint64_t)_dispatch_time(*(uint32_t *)(0 + 0xc4), 0x33d20000, *(uint32_t *)(0 + 0xc4));  /* 0x1015b5178 */
    uint64_t t_5188 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4));  /* 0x1015b5188 */
    uint64_t t_5190 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5188);  /* 0x1015b5190 */
    uint64_t t_51a8 = (uint64_t)_dispatch_after(t_5178, t_5190, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b51a8 */
    _objc_release(t_5190);  /* 0x1015b51b0 */
    uint64_t t_5220 = (uint64_t)_dispatch_time(*(uint32_t *)(0 + 0xc4), 0x33d20000, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5220 */
    uint64_t t_5230 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4), *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5230 */
    uint64_t t_5238 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5230);  /* 0x1015b5238 */
    uint64_t t_5250 = (uint64_t)_dispatch_after(t_5220, t_5238, *(uint32_t *)(0 + 0xc4) + 0x101934000);  /* 0x1015b5250 */
    _objc_release(t_5238);  /* 0x1015b5258 */
    *(uint64_t *)(frame + 0x9f4) = ((0x28000000 | t_4a80) madd (0x28000000 & t_4a80) < 0x8d6a0000 ? 1 : 0);  /* 0x1015b525c */
    if (((0x28000000 | t_4a80) madd (0x28000000 & t_4a80) < 0x8d6a0000 ) goto L_1015b46e8;  /* 0x1015b526c */
    goto L_1015b5170;  /* 0x1015b526c */
    uint64_t t_5270 = sub_1001badf4(0, t_5238, *(uint32_t *)(0 + 0xc4) + 0x101934000, v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b5270 */
    uint64_t v8_52a8 = (0x7f87efb5181510d0 ^ (*(uint32_t *)(0 + 0xc4))) + (0x7f87efb5181510d0 & (*(uint32_t *)(0 + 0xc4))) * 0x67950000 | 0x81b00000;  /* 0x1015b52a8 */
    uint64_t t_52bc = sub_1001badf4(t_5270, t_5238, *(uint32_t *)(0 + 0xc4) + 0x101934000, v25_4940 - (*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000)), 0x62, a0);  /* 0x1015b52bc */
    *(uint64_t *)(frame + 0xe24) = (v8_52a8 == 0x16160000 ? 1 : 0);  /* 0x1015b52c4 */
    if ((v8_52a8 == 0x16160000 ) goto L_1015b5270;  /* 0x1015b52d4 */
    goto L_1015b2a48;  /* 0x1015b52d4 */
    *(uint64_t *)((v8_52a8 == 0x16160000 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015b52e4 */
    *(uint64_t *)(t_4a80) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015b52f4 */
    /* 0x1015b52f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(0 + 0xc4)) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b52fc */
    *(uint64_t *)((*(uint32_t *)(0 + 0xc4)) + 0x8) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b52fc */
    /* 0x1015b531c: eon w12, w11, w12 */
    uint64_t v12_532c = (0x1731b068 | ~ 0xe47cf75b) & ~ (0x1731b068 | ~ 0xe47cf75b) & ~ 0x16160000 * (0x16160000 & ~ (0x1731b068 | ~ 0xe47cf75b) & ~ (0x1731b068 | ~ 0xe47cf75b));  /* 0x1015b532c */
    uint64_t v8_5338 = (0x1731b068 | ~ 0xe47cf75b) & ~ (0x1731b068 | ~ 0xe47cf75b) | 0x16160000 madd (0x1731b068 | ~ 0xe47cf75b) & ~ (0x1731b068 | ~ 0xe47cf75b) & 0x16160000;  /* 0x1015b5338 */
    *(uint64_t *)((v8_52a8 == 0x16160000 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015b5370 */
    *(uint64_t *)(t_4a80) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015b5380 */
    /* 0x1015b5384: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(0 + 0xc4)) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b5388 */
    *(uint64_t *)((*(uint32_t *)(0 + 0xc4)) + 0x8) = *(uint32_t *)(0 + 0xc4);  /* 0x1015b5388 */
    *(uint64_t *)(frame + 0xfe4) = ((v8_5338 & ~ (0x28000000 & t_4a80) ^ v8_5338) > 0xcdaa0000 ? 1 : 0);  /* 0x1015b538c */
    if (((v8_5338 & ~ (0x28000000 & t_4a80) ^ v8_5338) > 0xcdaa0000 ) goto L_1015b52d8;  /* 0x1015b539c */
    goto L_1015b4d38;  /* 0x1015b539c */
}
