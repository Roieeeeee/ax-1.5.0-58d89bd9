// C / non-method helpers around 0x100da0000 (22 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100da108c..0x100da1a48 (623 insns) ----
uint64_t sub_100da108c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2c0];
    uint64_t t_1404;
    uint64_t t_151c;
    uint64_t t_1568;
    uint64_t t_1758;
    uint64_t t_17c0;
    uint64_t t_17dc;
    uint64_t t_17ec;
    uint64_t t_18b8;
    uint64_t t_18d4;
    uint64_t v10_1720;
    uint64_t v8_1384;
    uint64_t v8_1498;
    uint64_t v8_1610;
    uint64_t v8_1740;
    uint64_t v8_1890;
    uint64_t v8_1a24;
    uint64_t v9_171c;
    uint64_t v9_1734;
L_100da108c:;
    *(uint64_t *)(frame + 0x280) = 0x101def7b8;  /* 0x100da10cc */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)(0x1020818b4)) == 0x0 ? 1 : 0);  /* 0x100da10e4 */
    *(uint64_t *)(frame + 0x270) = 0x101dd9c30;  /* 0x100da10f8 */
    *(uint64_t *)(frame + 0x26c) = 0x72a;  /* 0x100da1108 */
    *(uint64_t *)(frame + 0x260) = 0x101def7c8;  /* 0x100da110c */
    *(uint64_t *)(frame + 0x250) = 0x101def7d8;  /* 0x100da1120 */
    *(uint64_t *)(frame + 0x240) = 0x101def7e8;  /* 0x100da1124 */
    *(uint64_t *)(frame + 0x230) = 0x101dd9c30;  /* 0x100da1128 */
    *(uint64_t *)(frame + 0x22c) = 0x72e;  /* 0x100da1138 */
    *(uint64_t *)(frame + 0x220) = 0x101def7f8;  /* 0x100da113c */
    *(uint64_t *)(frame + 0x210) = 0x101def808;  /* 0x100da1150 */
    *(uint64_t *)(frame + 0x200) = 0x101def818;  /* 0x100da1154 */
    *(uint64_t *)(frame + 0x1f0) = 0x101def828;  /* 0x100da1168 */
    *(uint64_t *)(frame + 0x1e0) = 0x101def838;  /* 0x100da116c */
    *(uint64_t *)(frame + 0x1d0) = 0x101def848;  /* 0x100da1180 */
    *(uint64_t *)(frame + 0x1c0) = 0x101def858;  /* 0x100da1184 */
    *(uint64_t *)(frame + 0x1b0) = 0x101def868;  /* 0x100da1198 */
    *(uint64_t *)(frame + 0x1a0) = 0x101def878;  /* 0x100da119c */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100da11a0 */
    *(uint64_t *)(frame + 0x180) = 0x101def888;  /* 0x100da11b0 */
    *(uint64_t *)(frame + 0x170) = 0x101def898;  /* 0x100da11bc */
    *(uint64_t *)(frame + 0x160) = 0x101def8a8;  /* 0x100da11c8 */
    *(uint64_t *)(frame + 0x150) = 0x101def8b8;  /* 0x100da11d4 */
    *(uint64_t *)(frame + 0x18c) = 0x74f;  /* 0x100da11e0 */
    *(uint64_t *)(frame + 0x140) = 0x101def8c8;  /* 0x100da11e4 */
    *(uint64_t *)(frame + 0x12c) = 0x73e;  /* 0x100da11ec */
    *(uint64_t *)(frame + 0x120) = 0x101def8d8;  /* 0x100da11f8 */
    *(uint64_t *)(frame + 0x110) = 0x101def8e8;  /* 0x100da1204 */
    *(uint64_t *)(frame + 0x100) = 0x101def8f8;  /* 0x100da1210 */
    *(uint64_t *)(frame + 0xf0) = 0x101def908;  /* 0x100da121c */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100da1228 */
    *(uint64_t *)(frame + 0xe0) = 0x101def918;  /* 0x100da122c */
    *(uint64_t *)(frame + 0xcc) = 0x744;  /* 0x100da1234 */
    *(uint64_t *)(frame + 0xc0) = 0x101def928;  /* 0x100da1240 */
    *(uint64_t *)(frame + 0xb0) = 0x101def938;  /* 0x100da124c */
    *(uint64_t *)(frame + 0xd0) = 0x101dd9c30;  /* 0x100da1258 */
    *(uint64_t *)(frame + 0xa0) = 0x101def948;  /* 0x100da125c */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100da1260 */
    *(uint64_t *)(frame + 0x8c) = 0x748;  /* 0x100da1268 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100da126c */
    *(uint64_t *)(frame + 0x7c) = 0x74f;  /* 0x100da1270 */
    *(uint64_t *)(frame + 0x70) = 0x101def958;  /* 0x100da127c */
    *(uint64_t *)(frame + 0x60) = 0x101def968;  /* 0x100da1288 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100da128c */
    *(uint64_t *)(frame + 0x4c) = 0x74c;  /* 0x100da1294 */
    *(uint64_t *)(frame + 0x40) = 0x101def978;  /* 0x100da12a0 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100da12a4 */
    *(uint64_t *)(frame + 0x2c) = 0x74e;  /* 0x100da12ac */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100da12b0 */
    *(uint64_t *)(frame + 0x1c) = 0x74f;  /* 0x100da12b4 */
    if (((*(uint32_t *)(0x1020818b4)) == 0x0 ) goto L_100da12c0;  /* 0x100da12bc */
    goto L_100da1318;  /* 0x100da12bc */
    *(uint8_t *)(0x101dbd083) = 0x25;  /* 0x100da12dc */
    *(uint8_t *)(0x101dbd083 + 0x1) = (0xd9 & ~ 0xf3) | 0x22 ^ 0x59;  /* 0x100da1300 */
    *(uint8_t *)(0x101dbd083 + 0x2) = 0x66;  /* 0x100da1314 */
    *(uint64_t *)(0x1020818b4) = 0x1;  /* 0x100da131c */
    *(uint64_t *)(frame + 0x25c) = (a1 == 0x0 ? 1 : 0);  /* 0x100da134c */
    if ((a1 == 0x0 ) goto L_100da13d0;  /* 0x100da135c */
    goto L_100da1360;  /* 0x100da135c */
    uint64_t v8_1384 = ((*(uint32_t *)((x26 + 0x2831) + -4977)) != a1 ? 1 : 0) | (a2 ands 0x20) ^ 0x1 | ((*(uint32_t *)((x26 + 0x2831) + -4977)) != a1 ? 0 : (a1 == 0x0 ? 1 : 0));  /* 0x100da1384 */
    *(uint64_t *)(frame + 0x24c) = v8_1384;  /* 0x100da1388 */
    goto *(dispatch_101def7d8[v8_1384]);  /* table 101def7d8, 64 entries; first: 0x100da13d0, 0x100da139c, 0x100da13d0, 0x100da1538, 0x100da1898, 0x100da13f8 ... */  /* 0x100da1398 */
    *(uint64_t *)(x26 + 0x2831 + -4973) = (*(uint32_t *)((x26 + 0x2831) + -4973)) + 0x1;  /* 0x100da13a8 */
    *(uint64_t *)(frame + 0x23c) = ((*(uint32_t *)((x26 + 0x2831) + -4989)) == a1 ? 1 : 0);  /* 0x100da13bc */
    if (((*(uint32_t *)((x26 + 0x2831) + -4989)) == a1 ) goto L_100da1538;  /* 0x100da13cc */
    goto L_100da13d0;  /* 0x100da13cc */
    *(uint64_t *)(frame + 0x21c) = ((*(uint64_t *)((x26 + 0x2831) + -5065)) == x23 ? 1 : 0);  /* 0x100da13e4 */
    if (((*(uint64_t *)((x26 + 0x2831) + -5065)) == x23 ) goto L_100da13f8;  /* 0x100da13f4 */
    goto L_100da1898;  /* 0x100da13f4 */
    uint64_t t_1404 = sub_100da18f8(a0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100da1404 */
    *(uint64_t *)(frame + 0x20c) = t_1404;  /* 0x100da1410 */
    goto *(dispatch_101def808[t_1404]);  /* table 101def808, 64 entries; first: 0x100da1898, 0x100da1424, 0x100da1458, 0x100da1474, 0x100da1898, 0x100da1474 ... */  /* 0x100da1420 */
    /* 0x100da1438: ccmp w8, w21, #4, ne */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)((x26 + 0x2831) + -4981)) != 0x0 ? 1 : 0) ^ 0x1;  /* 0x100da1444 */
    goto *(dispatch_101def818[((*(uint32_t *)((x26 + 0x2831) + -4981)) != 0x0 ? 1 : 0) ^ 0x1]);  /* table 101def818, 64 entries; first: 0x100da1458, 0x100da1474, 0x100da1898, 0x100da1474, 0x100da14b8, 0x100da14ec ... */  /* 0x100da1454 */
    *(uint64_t *)(frame + 0x1ec) = *(uint8_t *)(x26 + 0x14d0);  /* 0x100da1460 */
    goto *(dispatch_101def828[*(uint8_t *)(x26 + 0x14d0)]);  /* table 101def828, 64 entries; first: 0x100da1898, 0x100da1474, 0x100da14b8, 0x100da14ec, 0x100da14d0, 0x100da14ec ... */  /* 0x100da1470 */
    uint64_t v8_1498 = ((*(uint32_t *)((x26 + 0x2831) + -4957)) == 0x0 ? 1 : 0) cinc eq - ((*(uint32_t *)((x26 + 0x2831) + -4957)) != 0x0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + -4957)) == a1 ? 1 : 0));  /* 0x100da1498 */
    *(uint64_t *)(frame + 0x1dc) = v8_1498 & 0x1;  /* 0x100da14a0 */
    goto *(dispatch_101def838[v8_1498 & 0x1]);  /* table 101def838, 64 entries; first: 0x100da14b8, 0x100da14ec, 0x100da14d0, 0x100da14ec, 0x100da1898, 0x100da14ec ... */  /* 0x100da14b4 */
    *(uint64_t *)(frame + 0x1cc) = *(uint8_t *)((x26 + 0x14d0) + 0x11);  /* 0x100da14bc */
    goto *(dispatch_101def848[*(uint8_t *)((x26 + 0x14d0) + 0x11)]);  /* table 101def848, 64 entries; first: 0x100da14d0, 0x100da14ec, 0x100da1898, 0x100da14ec, 0x100da1594, 0x100da1514 ... */  /* 0x100da14cc */
    *(uint64_t *)(frame + 0x1bc) = *(uint8_t *)((x26 + 0x14d0) + 0x16);  /* 0x100da14d8 */
    goto *(dispatch_101def858[*(uint8_t *)((x26 + 0x14d0) + 0x16)]);  /* table 101def858, 64 entries; first: 0x100da1898, 0x100da14ec, 0x100da1594, 0x100da1514, 0x100da1534, 0x100da1594 ... */  /* 0x100da14e8 */
    *(uint64_t *)(frame + 0x1ac) = ((a2 + (a2 | 0x2000)) == 0x1 ? 1 : 0);  /* 0x100da1500 */
    if (((a2 + (a2 | 0x2000)) == 0x1 ) goto L_100da1514;  /* 0x100da1510 */
    goto L_100da1594;  /* 0x100da1510 */
    uint64_t t_151c = sub_100d9e86c(x23, 0x0, 0x1, a3, a4, a5);  /* 0x100da151c */
    *(uint64_t *)(frame + 0x19c) = t_151c;  /* 0x100da1520 */
    goto *(dispatch_101def878[t_151c]);  /* table 101def878, 64 entries; first: 0x100da1534, 0x100da1594, 0x100da15b0, 0x100da1670, 0x100da161c, 0x100da15c8 ... */  /* 0x100da1530 */
    goto L_100da17c4;  /* 0x100da1534 */
L_100da1538:;
    /* ldr x0, [x23 + 0x2c8] (untracked base) */
    /* 0x100da153c: fmov v0.2s, #-1.00000000 */
    /* 0x100da1544: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(0x0) = *(uint32_t *)(a0);  /* 0x100da1548 */
    /* 0x100da154c: fmov v0.2s, #1.00000000 */
    /* 0x100da1550: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0);  /* 0x100da1554 */
    /* 0x100da1558: movi d0, #0000000000000000 */
    /* 0x100da155c: fmov s1, #2.00000000 */
    uint64_t t_1568 = sub_100c53ed0(x0, 0x0, 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da1568 */
    *(uint64_t *)(frame + 0x21c) = ((*(uint64_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == x23 ? 1 : 0);  /* 0x100da1580 */
    if (((*(uint64_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == x23 ) goto L_100da13f8;  /* 0x100da1590 */
    goto L_100da1898;  /* 0x100da1590 */
    *(uint64_t *)(frame + 0x17c) = (a1 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da159c */
    if ((a1 == (*(uint32_t *)(a0)) ) goto L_100da1670;  /* 0x100da15ac */
    goto L_100da15b0;  /* 0x100da15ac */
    *(uint64_t *)(frame + 0x16c) = *(uint8_t *)((x26 + 0x14d0) + 0xd00);  /* 0x100da15b4 */
    goto *(dispatch_101def898[*(uint8_t *)((x26 + 0x14d0) + 0xd00)]);  /* table 101def898, 64 entries; first: 0x100da161c, 0x100da15c8, 0x100da161c, 0x100da15ec, 0x100da161c, 0x100da1898 ... */  /* 0x100da15c4 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1 ? 1 : 0);  /* 0x100da15d8 */
    if (((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1 ) goto L_100da15ec;  /* 0x100da15e8 */
    goto L_100da161c;  /* 0x100da15e8 */
    *(uint64_t *)(frame + 0x14c) = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) | (*(uint32_t *)(a0)) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1608 */
    uint64_t v8_1610 = dispatch_table_101def8b8[((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) | (*(uint32_t *)(a0)) == (*(uint32_t *)(a0)) ? 1 : 0)];  /* 0x100da1610 */
    goto *(v8_1610);  /* unresolved indirect jump */  /* 0x100da1618 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc) = a1;  /* 0x100da1620 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)(a0)) = 0;  /* 0x100da1628 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == a1 ? 1 : 0);  /* 0x100da1638 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == a1 ) goto L_100da1694;  /* 0x100da1648 */
    goto L_100da164c;  /* 0x100da1648 */
    /* 0x100da164c: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c8) = *(uint32_t *)(a0);  /* 0x100da1650 */
    *(uint64_t *)(frame + 0x11c) = (a2 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da165c */
    if ((a2 == (*(uint32_t *)(a0)) ) goto L_100da16e0;  /* 0x100da166c */
    goto L_100da16b0;  /* 0x100da166c */
    *(uint64_t *)(frame + 0xac) = ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1680 */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ) goto L_100da1878;  /* 0x100da1690 */
    goto L_100da17c4;  /* 0x100da1690 */
    *(uint64_t *)(frame + 0x11c) = (a2 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da169c */
    if ((a2 == (*(uint32_t *)(a0)) ) goto L_100da16e0;  /* 0x100da16ac */
    goto L_100da16b0;  /* 0x100da16ac */
    *(uint8_t *)(x26 + 0x14d0) = *(uint32_t *)(a0);  /* 0x100da16b8 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ? 1 : 0);  /* 0x100da16cc */
    if (((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ) goto L_100da16e0;  /* 0x100da16dc */
    goto L_100da1898;  /* 0x100da16dc */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1 ? 1 : 0);  /* 0x100da16f0 */
    if (((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1 ) goto L_100da1704;  /* 0x100da1700 */
    goto L_100da1770;  /* 0x100da1700 */
    uint64_t v9_171c = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ^ (*(uint32_t *)(a0)) == (*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ? 1 : 0);  /* 0x100da171c */
    uint64_t v10_1720 = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ^ (*(uint32_t *)(a0)) == (*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ? 0 : ((*(uint32_t *)((x26 + 0x2831) + -4957)) == a1 ? 1 : 0));  /* 0x100da1720 */
    uint64_t v9_1734 = ((*(uint32_t *)((x26 + 0x2831) + -4957)) == a1 ? 1 : 0) ^ v9_171c cinc (*(uint32_t *)(a0)) - v10_1720 & (*(uint32_t *)(a0));  /* 0x100da1734 */
    *(uint64_t *)(frame + 0xec) = v9_1734;  /* 0x100da1738 */
    uint64_t v8_1740 = ((*(uint32_t *)((x26 + 0x2831) + -4957)) == a1 ? 1 : 0) ^ v9_171c cinc (*(uint32_t *)(a0)) - v10_1720 & (*(uint32_t *)(a0));  /* 0x100da1740 */
    goto *(dispatch_101def908[v8_1740]);  /* table 101def908, 64 entries; first: 0x100da1750, 0x100da1770, 0x100da1770, 0x100da17d4, 0x100da1794, 0x100da1818 ... */  /* 0x100da174c */
    uint64_t t_1758 = sub_100d9eab4(0x10000, 0x0, 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da1758 */
    *(uint64_t *)(frame + 0xdc) = t_1758;  /* 0x100da175c */
    goto *(dispatch_101def918[t_1758]);  /* table 101def918, 64 entries; first: 0x100da1770, 0x100da17d4, 0x100da1794, 0x100da1818, 0x100da17c4, 0x100da1878 ... */  /* 0x100da176c */
    *(uint64_t *)(frame + 0xbc) = ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1780 */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ) goto L_100da1818;  /* 0x100da1790 */
    goto L_100da1794;  /* 0x100da1790 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ? 1 : 0);  /* 0x100da17a4 */
    if (((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ) goto L_100da17b8;  /* 0x100da17b4 */
    goto L_100da17c4;  /* 0x100da17b4 */
    uint64_t t_17c0 = sub_100d9d7c8(*(uint32_t *)(a0), *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17c0 */
L_100da17c4:;
    *(uint8_t *)((x26 + 0x14d0) + 0x1) = *(uint32_t *)(a0);  /* 0x100da17cc */
    goto L_100da1898;  /* 0x100da17d0 */
L_100da17d4:;
    uint64_t t_17dc = sub_100da1a94(*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0))), *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17dc */
    *(uint64_t *)((frame + 0x0) - 0x10 + -0x10) = t_17dc;  /* 0x100da17e0 */
    uint64_t t_17ec = sub_100da1a48(*(uint32_t *)(a0) + 0x101dbd000, *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17ec */
    *(uint64_t *)(frame + 0xcc) = ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1804 */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ) goto L_100da1818;  /* 0x100da1814 */
    goto L_100da1794;  /* 0x100da1814 */
    *(uint64_t *)(frame + 0x7c) = *(uint8_t *)(x26 + 0x2831);  /* 0x100da181c */
    goto *(dispatch_101dd9c30[*(uint8_t *)(x26 + 0x2831)]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100da182c */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ? 1 : 0);  /* 0x100da1840 */
    if (((*(uint32_t *)((x26 + 0x2831) + *(uint32_t *)(a0))) == a1 ) goto L_100da1830;  /* 0x100da1850 */
    goto L_100da1854;  /* 0x100da1850 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1 ? 1 : 0);  /* 0x100da1860 */
    if (((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1 ) goto L_100d7a208;  /* 0x100da1870 */
    goto L_100d79fec;  /* 0x100da1870 */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100da1874 */
L_100da1878:;
    uint64_t v8_1890 = (*(uint8_t *)((x26 + 0x14d0) + 0xae1)) ^ ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0) & ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1890 */
L_100da1898:;
    return v8_1890 csinc 0;  /* 0x100da18b4 */
    uint64_t t_18b8 = sub_100da2164(v8_1890 csinc 0, *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da18b8 */
    /* 0x100da18c0: movi d0, #0000000000000000 */
    /* 0x100da18c4: fmov s1, #1.00000000 */
    uint64_t t_18d4 = sub_100c53ed0(t_18b8, a0, a0 + (*(uint32_t *)(a0)), *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da18d4 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1 ? 1 : 0);  /* 0x100da18e4 */
    if (((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1 ) goto L_100d7a208;  /* 0x100da18f4 */
    goto L_100d79fec;  /* 0x100da18f4 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x48) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1904 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x44) = a0 + (*(uint32_t *)(a0));  /* 0x100da1920 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x38) = *(uint32_t *)(a0) + 0x101dd9000;  /* 0x100da1930 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x34) = *(uint32_t *)(a0);  /* 0x100da1938 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1944 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x18) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1950 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x8) = *(uint32_t *)(a0) + 0x101dd9000;  /* 0x100da1954 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x4) = *(uint32_t *)(a0);  /* 0x100da195c */
    goto *(*(uint64_t *)((*(uint32_t *)(a0) + 0x101def000) + a0 + (*(uint32_t *)(a0))));  /* unresolved indirect jump */  /* 0x100da1964 */
    /* 0x100da1978: fsub s3, s3, s2 */
    /* 0x100da197c: fcmp s1, s3 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x24) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0);  /* 0x100da1984 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28)) + ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da1994 */
    /* 0x100da19a4: ext v3.16b, v3.16b, v3.16b, #8 */
    /* 0x100da19a8: fcmgt v4.4s, v3.4s, v0.4s */
    /* 0x100da19ac: xtn v4.4h, v4.4s */
    /* 0x100da19b0: fcmge v0.4s, v0.4s, v3.4s */
    /* 0x100da19b4: xtn v0.4h, v0.4s */
    /* 0x100da19c0: sshll v0.4s, v4.4h, #0 */
    /* 0x100da19c4: bsl v0.16b, v1.16b, v3.16b */
    /* 0x100da19d4: fsub s3, s3, s2 */
    /* 0x100da19d8: fcmp s1, s3 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x24) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0);  /* 0x100da19e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28)) + ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da19f0 */
    /* 0x100da1a04: fsub s5, s5, s4 */
    /* 0x100da1a08: fcmp s3, s5 */
    /* 0x100da1a10: fadd s2, s0, s2 */
    /* 0x100da1a14: fcmp s1, s2 */
    *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x14) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= 0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= a1 ? 1 : 0));  /* 0x100da1a1c */
    uint64_t v8_1a24 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x18)) + ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= 0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= a1 ? 1 : 0)));  /* 0x100da1a24 */
    goto *(v8_1a24);  /* unresolved indirect jump */  /* 0x100da1a2c */
    /* 0x100da1a34: fadd s0, s0, s4 */
    /* 0x100da1a38: fcmp s3, s0 */
    return ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < 0 ? 1 : 0);  /* 0x100da1a44 */
}

// ---- 0x100da1a48..0x100da1a94 (19 insns) ----
uint64_t sub_100da1a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_1a70;
    uint64_t t_1a7c;
    uint64_t t_1a80;
L_100da1a48:;
    *(uint64_t *)(frame + 0x0) = frame + 0x28;  /* 0x100da1a64 */
    uint64_t t_1a70 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100da1a70 */
    uint64_t t_1a7c = sub_100d10908(a0, frame + 0x28, a2, a3, a4, a5);  /* 0x100da1a7c */
    uint64_t t_1a80 = sub_100df1588(t_1a7c, frame + 0x28, a2, a3, a4, a5);  /* 0x100da1a80 */
    return t_1a80;  /* 0x100da1a90 */
}

// ---- 0x100da1a94..0x100da2164 (436 insns) ----
uint64_t sub_100da1a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t t_20bc;
    uint64_t t_20dc;
    uint64_t t_2104;
    uint64_t v8_2034;
    uint64_t v9_2138;
L_100da1a94:;
    *(uint64_t *)(frame + 0x140) = 0x101def9b8;  /* 0x100da1acc */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(0x1020818b8)) == 0x0 ? 1 : 0);  /* 0x100da1adc */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100da1af0 */
    *(uint64_t *)(frame + 0x12c) = 0x756;  /* 0x100da1af8 */
    *(uint64_t *)(frame + 0x120) = 0x101def9c8;  /* 0x100da1b04 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100da1b08 */
    *(uint64_t *)(frame + 0x10c) = 0x758;  /* 0x100da1b10 */
    *(uint64_t *)(frame + 0x100) = 0x101def9d8;  /* 0x100da1b1c */
    *(uint64_t *)(frame + 0xf0) = 0x101def9e8;  /* 0x100da1b28 */
    *(uint64_t *)(frame + 0xe0) = 0x101def9f8;  /* 0x100da1b34 */
    *(uint64_t *)(frame + 0xd0) = 0x101dd9c30;  /* 0x100da1b38 */
    *(uint64_t *)(frame + 0xcc) = 0x75c;  /* 0x100da1b40 */
    *(uint64_t *)(frame + 0xc0) = 0x101defa08;  /* 0x100da1b4c */
    *(uint64_t *)(frame + 0xb0) = 0x101defa18;  /* 0x100da1b58 */
    *(uint64_t *)(frame + 0xa0) = 0x101defa28;  /* 0x100da1b64 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100da1b68 */
    *(uint64_t *)(frame + 0x8c) = 0x761;  /* 0x100da1b70 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100da1b74 */
    *(uint64_t *)(frame + 0x7c) = 0x761;  /* 0x100da1b78 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100da1b7c */
    *(uint64_t *)(frame + 0x6c) = 0x762;  /* 0x100da1b90 */
    *(uint64_t *)(frame + 0x60) = 0x101defa38;  /* 0x100da1b94 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100da1ba8 */
    *(uint64_t *)(frame + 0x4c) = 0x764;  /* 0x100da1bac */
    *(uint64_t *)(frame + 0x40) = 0x101defa48;  /* 0x100da1bc0 */
    *(uint64_t *)(frame + 0x30) = 0x101defa58;  /* 0x100da1bc4 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100da1bd4 */
    *(uint64_t *)(frame + 0x1c) = 0x767;  /* 0x100da1be0 */
    if (((*(uint32_t *)(0x1020818b8)) == 0x0 ) goto L_100da1c24;  /* 0x100da1bec */
    goto L_100da1bf0;  /* 0x100da1bec */
    *(uint64_t *)(0x1020818b8) = 0x1;  /* 0x100da1bf4 */
    *(uint64_t *)(frame + 0x11c) = ((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0);  /* 0x100da1c0c */
    if (((a0 & 0xffff0fff) - 0x20f < 0x8 ) goto L_100da1f78;  /* 0x100da1c1c */
    goto L_100da1c20;  /* 0x100da1c1c */
    goto L_100da2054;  /* 0x100da1c20 */
L_100da1c24:;
    *(uint8_t *)(0x101dbd0bb) = (0xb5 & ~ 0xa8) | 0x8 ^ 0x5c;  /* 0x100da1c4c */
    *(uint8_t *)(0x101dbd0bb + 0x1) = 0x6c;  /* 0x100da1c5c */
    *(uint8_t *)(0x101dbd0bb + 0x2) = 0xfffffffffffffff7;  /* 0x100da1c70 */
    *(uint8_t *)(0x101dbd0bb + 0x3) = 0x2b;  /* 0x100da1c7c */
    *(uint8_t *)(0x101dbd0bb + 0x4) = (0x95 & ~ 0x1d) | 0x8 ^ 0x88888888;  /* 0x100da1ca4 */
    *(uint8_t *)(0x101dbd0af) = 0x53;  /* 0x100da1cb4 */
    *(uint8_t *)(0x101dbd0af + 0x1) = (0x70 & ~ 0x82) | 0x82 ^ 0x9a;  /* 0x100da1cd4 */
    *(uint8_t *)(0x101dbd0af + 0x2) = 0x6b;  /* 0x100da1ce8 */
    *(uint8_t *)(0x101dbd0af + 0x3) = (0xb2 & ~ 0x10) | 0x0 ^ 0xc4;  /* 0x100da1d0c */
    *(uint8_t *)(0x101dbd0af + 0x4) = 0x74;  /* 0x100da1d1c */
    *(uint8_t *)(0x101dbd0af + 0x5) = (0x94 & ~ 0xe0) | 0x60 ^ 0x5f;  /* 0x100da1d40 */
    /* 0x100da1d50: bfxil w0, w1, #0, #1 */
    *(uint8_t *)(0x101dbd0af + 0x6) = 0xfe;  /* 0x100da1d58 */
    *(uint8_t *)(0x101dbd0a2) = 0x5f;  /* 0x100da1d78 */
    *(uint8_t *)(0x101dbd0a2 + 0x1) = 0x74;  /* 0x100da1d84 */
    *(uint8_t *)(0x101dbd0a2 + 0x2) = 0x77;  /* 0x100da1d9c */
    *(uint8_t *)(0x101dbd0a2 + 0x3) = 0x28;  /* 0x100da1db8 */
    *(uint8_t *)(0x101dbd0a2 + 0x4) = (0xf4 | ~ 0x20) & 0x2b;  /* 0x100da1dd4 */
    *(uint8_t *)(0x101dbd0a2 + 0x5) = 0x47;  /* 0x100da1de8 */
    *(uint8_t *)(0x101dbd0c7) = 0x53;  /* 0x100da1dfc */
    *(uint8_t *)(0x101dbd0c7 + 0x1) = 0xffffff75;  /* 0x100da1e08 */
    *(uint8_t *)(0x101dbd0c7 + 0x2) = 0x8c | (0x43 & ~ 0xcc);  /* 0x100da1e28 */
    *(uint8_t *)(0x101dbd0c7 + 0x3) = 0x75;  /* 0x100da1e40 */
    *(uint8_t *)(0x101dbd0c7 + 0x4) = (0xa2 & ~ 0xd0) | 0x50;  /* 0x100da1e5c */
    *(uint8_t *)(0x101dbd0c7 + 0x5) = 0x3f;  /* 0x100da1e70 */
    *(uint8_t *)(0x101dbd0c7 + 0x6) = 0x0;  /* 0x100da1e80 */
    *(uint8_t *)(0x101dbd091) = 0x25;  /* 0x100da1e9c */
    *(uint8_t *)(0x101dbd091 + 0x1) = 0x73;  /* 0x100da1eac */
    *(uint8_t *)(0x101dbd091 + 0x2) = 0x80 | (0x5f & ~ 0x85);  /* 0x100da1ec8 */
    *(uint8_t *)(0x101dbd091 + 0x3) = (0x47 | ~ 0xcb) & 0xfb;  /* 0x100da1ee4 */
    *(uint8_t *)(0x101dbd091 + 0x4) = 0x25;  /* 0x100da1eec */
    *(uint8_t *)(0x101dbd091 + 0x5) = 0xffffff73;  /* 0x100da1ef8 */
    *(uint8_t *)(0x101dbd091 + 0x6) = 0x25;  /* 0x100da1f08 */
    *(uint8_t *)(0x101dbd091 + 0x7) = 0xffffff73;  /* 0x100da1f14 */
    *(uint8_t *)(0x101dbd091 + 0x8) = 0x25;  /* 0x100da1f20 */
    *(uint8_t *)(0x101dbd091 + 0x9) = 0x73;  /* 0x100da1f34 */
    *(uint8_t *)(0x101dbd091 + 0xa) = 0x0;  /* 0x100da1f44 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100da1f4c */
    *(uint64_t *)(frame + 0x11c) = ((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0);  /* 0x100da1f64 */
    if (((a0 & 0xffff0fff) - 0x20f < 0x8 ) goto L_100da1f78;  /* 0x100da1f74 */
    goto L_100da1c20;  /* 0x100da1f74 */
    *(uint64_t *)(frame + 0xfc) = ((a0 & 0xffff0fff) < 0x213 ? 1 : 0);  /* 0x100da1f80 */
    if (((a0 & 0xffff0fff) < 0x213 ) goto L_100da1fb4;  /* 0x100da1f90 */
    goto L_100da1f94;  /* 0x100da1f90 */
    *(uint64_t *)(frame + 0xec) = ((a0 & 0xffff0fff) == 0x213 ? 1 : 0);  /* 0x100da1f9c */
    if (((a0 & 0xffff0fff) == 0x213 ) goto L_100da2050;  /* 0x100da1fb0 */
    goto L_100da1fd4;  /* 0x100da1fb0 */
    *(uint64_t *)(frame + 0xdc) = ((a0 & 0xffff0fff) == 0x20f ? 1 : 0);  /* 0x100da1fbc */
    if (((a0 & 0xffff0fff) == 0x20f ) goto L_100da2050;  /* 0x100da1fd0 */
    goto L_100da1fd4;  /* 0x100da1fd0 */
    *(uint64_t *)(frame + 0xbc) = ((a0 | (-61445)) & (a0 ^ 0xf004) < 0x211 ? 1 : 0);  /* 0x100da1ff0 */
    if (((a0 | (-61445)) & (a0 ^ 0xf004) < 0x211 ) goto L_100da2024;  /* 0x100da2000 */
    goto L_100da2004;  /* 0x100da2000 */
    *(uint64_t *)(frame + 0xac) = ((a0 | (-61445)) & (a0 ^ 0xf004) == 0x211 ? 1 : 0);  /* 0x100da200c */
    if (((a0 | (-61445)) & (a0 ^ 0xf004) == 0x211 ) goto L_100da2050;  /* 0x100da2020 */
    goto L_100da2044;  /* 0x100da2020 */
    *(uint64_t *)(frame + 0x9c) = ((a0 | (-61445)) & (a0 ^ 0xf004) == 0x210 ? 1 : 0);  /* 0x100da202c */
    uint64_t v8_2034 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101defa18[((a0 | (-61445)) & (a0 ^ 0xf004) == 0x211 ? 1 : 0)])) + ((a0 | (-61445)) & (a0 ^ 0xf004) == 0x210 ? 1 : 0));  /* 0x100da2034 */
    goto *(v8_2034);  /* unresolved indirect jump */  /* 0x100da2040 */
L_100da2054:;
    /* 0x100da2090: ccmp w19, #0, #4, eq */
    *(uint64_t *)(frame + 0x5c) = ((a0 & 0xffff0fff) == 0x0 ? 1 : 0);  /* 0x100da2098 */
    if (((a0 & 0xffff0fff) == 0x0 ) goto L_100da20b8;  /* 0x100da20a8 */
    goto L_100da20ac;  /* 0x100da20a8 */
    goto L_100da20c0;  /* 0x100da20b4 */
L_100da20b8:;
    uint64_t t_20bc = sub_100de31c4(a0 & 0xffff0fff, 0xb8, 0x5d, a3, a4, a5);  /* 0x100da20bc */
L_100da20c0:;
    *(uint64_t *)(frame + 0x0) = ((-32769) csinv 0 & a0 == 0x8000 ? 0x10191c0c2 : 0x101dbd0c7);  /* 0x100da20c0 */
    *(uint64_t *)(frame + 0x8) = t_20bc;  /* 0x100da20c0 */
    uint64_t t_20dc = sub_100d7e744((*(uint64_t *)((dispatch_table_101def9c8[((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0)]) + 0x6a0)) + 0x2a10, 0x40, 0x101dbd091, a3, a4, a5);  /* 0x100da20dc */
    /* 0x100da20e4: ccmp w19, #0, #4, eq */
    *(uint64_t *)(frame + 0x3c) = ((a0 & 0xffff0fff) != 0x0 ? 1 : 0);  /* 0x100da20ec */
    if (((a0 & 0xffff0fff) != 0x0 ) goto L_100da2100;  /* 0x100da20fc */
    goto L_100da2144;  /* 0x100da20fc */
    uint64_t t_2104 = (uint64_t)_strlen((*(uint64_t *)((dispatch_table_101def9c8[((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0)]) + 0x6a0)) + 0x2a10);  /* 0x100da2104 */
    *(uint64_t *)(frame + 0x2c) = (t_2104 == 0x0 ? 1 : 0);  /* 0x100da2110 */
    if ((t_2104 == 0x0 ) goto L_100da2144;  /* 0x100da2120 */
    goto L_100da2124;  /* 0x100da2120 */
    uint64_t v9_2138 = (t_2104 - 0xdba726daad15f6c5) + (*(uint64_t *)((dispatch_table_101def9c8[((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0)]) + 0x6a0)) + 0x2a10;  /* 0x100da2138 */
    *(uint8_t *)(v9_2138 - 0x1 + 0xdba726daad15f6c5) = 0;  /* 0x100da2140 */
    return (*(uint64_t *)((dispatch_table_101def9c8[((a0 & 0xffff0fff) - 0x20f < 0x8 ? 1 : 0)]) + 0x6a0)) + 0x2a10;  /* 0x100da2160 */
}

// ---- 0x100da2164..0x100da2960 (511 insns) ----
uint64_t sub_100da2164(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_2364;
    uint64_t v10_2834;
    uint64_t v10_289c;
    uint64_t v10_28bc;
    uint64_t v10_2908;
    uint64_t v11_2440;
    uint64_t v12_2664;
    uint64_t v8_2540;
    uint64_t v8_257c;
    uint64_t v8_26d4;
    uint64_t v8_2740;
    uint64_t v8_2774;
    uint64_t v8_27d8;
    uint64_t v9_2464;
    uint64_t v9_2488;
    uint64_t v9_24c4;
    uint64_t v9_24e4;
    uint64_t v9_2504;
    uint64_t v9_2524;
    uint64_t v9_25e4;
    uint64_t v9_2600;
    uint64_t v9_26f4;
    uint64_t v9_2704;
    uint64_t v9_2720;
    uint64_t v9_2730;
    uint64_t v9_293c;
L_100da2164:;
    *(uint64_t *)(frame + 0x94) = 0x101defa68;  /* 0x100da217c */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x1020818bc)) == 0x0 ? 1 : 0);  /* 0x100da2194 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100da21a8 */
    *(uint64_t *)(frame + 0x80) = 0x769;  /* 0x100da21b0 */
    *(uint64_t *)(frame + 0x74) = 0x101defa78;  /* 0x100da21bc */
    if (((*(uint32_t *)(0x1020818bc)) == 0x0 ) goto L_100da21c8;  /* 0x100da21c4 */
    goto L_100da2304;  /* 0x100da21c4 */
    *(uint8_t *)(0x101dbd0db) = (0x8a & ~ 0x84) | 0x4 ^ 0x2d;  /* 0x100da21f8 */
    *(uint8_t *)(0x101dbd0db + 0x1) = 0xcc | (0x12 & ~ 0xce);  /* 0x100da2218 */
    *(uint8_t *)(0x101dbd0db + 0x2) = 0xffffff46;  /* 0x100da2224 */
    *(uint8_t *)(0x101dbd0db + 0x3) = 0x7f;  /* 0x100da2238 */
    *(uint8_t *)(0x101dbd0db + 0x4) = 0x93;  /* 0x100da2258 */
    *(uint8_t *)(0x101dbd0db + 0x5) = 0xfffffffffffffffd;  /* 0x100da226c */
    *(uint8_t *)(0x101dbd0db + 0x6) = 0x67;  /* 0x100da2284 */
    *(uint8_t *)(0x101dbd0db + 0x7) = 0x7a;  /* 0x100da229c */
    *(uint8_t *)(0x101dbd0db + 0x8) = (0x7c & ~ 0x33) | 0x3 ^ 0x20;  /* 0x100da22b8 */
    *(uint8_t *)(0x101dbd0db + 0x9) = 0x75;  /* 0x100da22c4 */
    *(uint8_t *)(0x101dbd0db + 0xa) = 0x6e;  /* 0x100da22d4 */
    *(uint8_t *)(0x101dbd0db + 0xb) = 0x64;  /* 0x100da22e0 */
    *(uint8_t *)(0x101dbd0db + 0xc) = (0x98 & ~ 0xe7) | 0x67 ^ 0x7f;  /* 0x100da2300 */
    *(uint64_t *)(0x1020818bc) = 0x1;  /* 0x100da2308 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ? 1 : 0);  /* 0x100da2320 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ) goto L_100da2364;  /* 0x100da2330 */
    goto L_100da2334;  /* 0x100da2330 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da2360;  /* 0x100da2358 */
L_100da235c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da235c */
L_100da2360:;
    goto L_100da2c9c;  /* 0x100da2360 */
L_100da2364:;
    uint64_t t_2364 = sub_10184a068(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), 0x1, 0x101dbd0db, a3, a4, a5);  /* 0x100da2364 */
    *(uint64_t *)(frame + 0xa4) = 0x101defa88;  /* 0x100da2378 */
    /* 0x100da2390: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0 ? 1 : 0);  /* 0x100da2398 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23a8 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23b4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23c0 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23cc */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23d8 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23e4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23f0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da23fc */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(t_2364 + 0xc) + 0x101def000;  /* 0x100da2408 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(t_2364 + 0xc) + 0x101dd9000;  /* 0x100da2414 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(t_2364 + 0xc);  /* 0x100da241c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0 ) goto L_100da2428;  /* 0x100da2424 */
    goto L_100da2494;  /* 0x100da2424 */
    /* 0x100da2430: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0);  /* 0x100da2438 */
    uint64_t v11_2440 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0));  /* 0x100da2440 */
    goto *(v11_2440);  /* unresolved indirect jump */  /* 0x100da2448 */
    /* 0x100da2454: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0 ? 1 : 0);  /* 0x100da245c */
    uint64_t v9_2464 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0 ? 1 : 0));  /* 0x100da2464 */
    goto *(v9_2464);  /* unresolved indirect jump */  /* 0x100da246c */
    /* 0x100da2478: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0);  /* 0x100da2480 */
    uint64_t v9_2488 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0));  /* 0x100da2488 */
    goto *(v9_2488);  /* unresolved indirect jump */  /* 0x100da2490 */
    *(uint64_t *)(frame + 0x60) = (0x1 == (*(uint32_t *)(t_2364)) ? 1 : 0);  /* 0x100da249c */
    goto *(*(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + (0x1 == (*(uint32_t *)(t_2364)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da24ac */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x1 ? 1 : 0);  /* 0x100da24bc */
    uint64_t v9_24c4 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x1 ? 1 : 0));  /* 0x100da24c4 */
    goto *(v9_24c4);  /* unresolved indirect jump */  /* 0x100da24cc */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1504)) == 0x1 ? 1 : 0);  /* 0x100da24dc */
    uint64_t v9_24e4 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1504)) == 0x1 ? 1 : 0));  /* 0x100da24e4 */
    goto *(v9_24e4);  /* unresolved indirect jump */  /* 0x100da24ec */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x1 ? 1 : 0);  /* 0x100da24fc */
    uint64_t v9_2504 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x1 ? 1 : 0));  /* 0x100da2504 */
    goto *(v9_2504);  /* unresolved indirect jump */  /* 0x100da250c */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0);  /* 0x100da251c */
    uint64_t v9_2524 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0));  /* 0x100da2524 */
    goto *(v9_2524);  /* unresolved indirect jump */  /* 0x100da252c */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(t_2364));  /* 0x100da2538 */
    uint64_t v8_2540 = *(uint64_t *)((*(uint32_t *)(t_2364 + 0xc) + 0x101def000) + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(t_2364)));  /* 0x100da2540 */
    goto *(v8_2540);  /* unresolved indirect jump */  /* 0x100da2548 */
    goto L_100da2558;  /* 0x100da2550 */
L_100da2554:;
L_100da2558:;
    return *(uint32_t *)(t_2364);  /* 0x100da255c */
L_100da2560:;
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(t_2364) + 0x101def000;  /* 0x100da256c */
    /* 0x100da2570: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) < 0 ? 1 : 0);  /* 0x100da2578 */
    uint64_t v8_257c = *(uint64_t *)((*(uint32_t *)(t_2364) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) < 0 ? 1 : 0));  /* 0x100da257c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(t_2364) + 0x101def000;  /* 0x100da2590 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(t_2364) + 0x101dd9000;  /* 0x100da2594 */
    *(uint64_t *)(frame + 0x80) = *(uint32_t *)(t_2364);  /* 0x100da259c */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(t_2364) + 0x101def000;  /* 0x100da25a8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(t_2364) + 0x101dd9000;  /* 0x100da25ac */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(t_2364);  /* 0x100da25b0 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(t_2364) + 0x101dd9000;  /* 0x100da25b4 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(t_2364);  /* 0x100da25bc */
    goto *(v8_257c);  /* unresolved indirect jump */  /* 0x100da25c4 */
    /* 0x100da25d4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0);  /* 0x100da25dc */
    uint64_t v9_25e4 = *(uint64_t *)((*(uint32_t *)(t_2364) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0));  /* 0x100da25e4 */
    goto *(v9_25e4);  /* unresolved indirect jump */  /* 0x100da25ec */
    /* 0x100da25f0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) > 0x1 ? 1 : 0);  /* 0x100da25f8 */
    uint64_t v9_2600 = *(uint64_t *)((*(uint32_t *)(t_2364) + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) > 0x1 ? 1 : 0));  /* 0x100da2600 */
    goto *(v9_2600);  /* unresolved indirect jump */  /* 0x100da2608 */
    goto L_100da2630;  /* 0x100da260c */
L_100da2610:;
    /* 0x100da2610: movi d0, #0000000000000000 */
    goto L_100da2640;  /* 0x100da2614 */
L_100da2618:;
    goto L_100da2630;  /* 0x100da261c */
L_100da2620:;
    /* 0x100da2628: fsub s1, s1, s2 */
    /* 0x100da262c: fadd s0, s1, s0 */
L_100da2630:;
    /* 0x100da2634: fsub s0, s0, s1 */
    /* 0x100da2638: fmov s1, #1.00000000 */
    /* 0x100da263c: fmaxnm s0, s0, s1 */
L_100da2640:;
    return *(uint32_t *)(t_2364);  /* 0x100da2644 */
L_100da2648:;
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000;  /* 0x100da2654 */
    uint64_t v12_2664 = *(uint32_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + (*(int16_t *)((*(uint32_t *)(t_2364)) + 0x8)));  /* 0x100da2664 */
    *(uint64_t *)(frame + 0xa0) = (v12_2664 == 0x1 ? 1 : 0);  /* 0x100da267c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da2680 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da2688 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000;  /* 0x100da2694 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da2698 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da26a0 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da26a4 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da26a8 */
    goto *(*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + (v12_2664 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da26b0 */
    /* 0x100da26c0: smull x10, w8, w10 */
    uint64_t v8_26d4 = (0x2aaa0000 >> (*(uint32_t *)(*(uint32_t *)(t_2364)))) + (0x2aaa0000 >> (*(uint32_t *)(*(uint32_t *)(t_2364)))) msub (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da26d4 */
    *(uint16_t *)((*(uint32_t *)(t_2364)) + 0x8) = v8_26d4;  /* 0x100da26d8 */
    *(uint64_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4) = 0x1;  /* 0x100da26e0 */
    *(uint64_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4 + 0x8) = 0;  /* 0x100da26e0 */
    *(uint64_t *)(frame + 0x80) = (a3 == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0);  /* 0x100da26ec */
    uint64_t v9_26f4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + (a3 == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0));  /* 0x100da26f4 */
    goto *(v9_26f4);  /* unresolved indirect jump */  /* 0x100da26fc */
    uint64_t v9_2704 = (*(uint16_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4 + 0x4)) + (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2704 */
    *(uint16_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4 + 0x4) = v9_2704;  /* 0x100da2708 */
    goto L_100da273c;  /* 0x100da270c */
L_100da2710:;
    *(uint64_t *)(frame + 0x80) = (a3 == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0);  /* 0x100da2718 */
    uint64_t v9_2720 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + (a3 == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0));  /* 0x100da2720 */
    goto *(v9_2720);  /* unresolved indirect jump */  /* 0x100da2728 */
    uint64_t v9_2730 = (*(uint16_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4 + 0x6)) + (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2730 */
    *(uint16_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))) + v8_26d4 + 0x6) = v9_2730;  /* 0x100da2734 */
L_100da273c:;
    uint64_t v8_2740 = (*(uint32_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364))))) + (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2740 */
    *(uint64_t *)((*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364)))) = v8_2740;  /* 0x100da2744 */
    return (*(uint32_t *)(t_2364)) + (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da274c */
L_100da2750:;
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000;  /* 0x100da275c */
    uint64_t v8_2774 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0));  /* 0x100da2774 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0);  /* 0x100da2778 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da2784 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da278c */
    goto *(v8_2774);  /* unresolved indirect jump */  /* 0x100da2794 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0));  /* unresolved indirect jump */  /* 0x100da279c */
    return *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x10191c000;  /* 0x100da27ac */
L_100da27b0:;
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000;  /* 0x100da27c0 */
    uint64_t v8_27d8 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0));  /* 0x100da27d8 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0);  /* 0x100da27dc */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da27e8 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da27f0 */
    goto *(v8_27d8);  /* unresolved indirect jump */  /* 0x100da27f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8));  /* unresolved indirect jump */  /* 0x100da2800 */
    return *(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100da2808 */
L_100da280c:;
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000;  /* 0x100da2818 */
    uint64_t v10_2834 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101def000) + ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x102081000)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0));  /* 0x100da2834 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x102081000)) == (*(uint32_t *)(*(uint32_t *)(t_2364))) ? 1 : 0);  /* 0x100da2838 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dd9000;  /* 0x100da2844 */
    *(uint64_t *)(frame + 0xd0) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da284c */
    goto *(v10_2834);  /* unresolved indirect jump */  /* 0x100da2854 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2874 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2884 */
    uint64_t v10_289c = (*(uint32_t *)(*(uint32_t *)(t_2364))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da289c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x2) = v10_289c;  /* 0x100da28a0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28ac */
    uint64_t v10_28bc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28bc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x4) = v10_28bc - (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da28f4 */
    uint64_t v10_2908 = (*(uint32_t *)(*(uint32_t *)(t_2364))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x8)) & (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2908 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x8) = v10_2908 ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2914 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t_2364)));  /* 0x100da2924 */
    uint64_t v9_293c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(t_2364))) | (*(uint32_t *)(*(uint32_t *)(t_2364))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0xa));  /* 0x100da293c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000) + 0xa) = v9_293c;  /* 0x100da2944 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t_2364)) + 0x102081000) = *(uint32_t *)(*(uint32_t *)(t_2364));  /* 0x100da294c */
    return *(uint32_t *)(*(uint32_t *)(t_2364)) + 0x101dbd000;  /* 0x100da295c */
}

// ---- 0x100da2960..0x100da29b0 (20 insns) ----
uint64_t sub_100da2960(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_29ac;
L_100da2960:;
    *(uint64_t *)(frame + 0x4) = 0x101defba8;  /* 0x100da2978 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100da298c */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100da29ac;  /* 0x100da2998 */
    goto L_100da299c;  /* 0x100da2998 */
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8;  /* 0x100da29a8 */
    uint64_t t_29ac = sub_10184a404((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8, a1, a2, a3, a4, a5);  /* 0x100da29ac */
}

// ---- 0x100da29b0..0x100da29f8 (18 insns) ----
uint64_t sub_100da29b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_29f4;
L_100da29b0:;
    *(uint64_t *)(frame + 0x4) = 0x101defbb8;  /* 0x100da29c8 */
    *(uint64_t *)(frame + 0x0) = (a0 == 0x0 ? 1 : 0);  /* 0x100da29d4 */
    if ((a0 == 0x0 ) goto L_100da29f4;  /* 0x100da29e0 */
    goto L_100da29e4;  /* 0x100da29e0 */
    return a0 + 0x8;  /* 0x100da29f0 */
    uint64_t t_29f4 = sub_10184ae74(a0 + 0x8, a1, a2, a3, a4, a5);  /* 0x100da29f4 */
}

// ---- 0x100da29f8..0x100da2a48 (20 insns) ----
uint64_t sub_100da29f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2a44;
L_100da29f8:;
    *(uint64_t *)(frame + 0x4) = 0x101defbc8;  /* 0x100da2a10 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100da2a24 */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100da2a44;  /* 0x100da2a30 */
    goto L_100da2a34;  /* 0x100da2a30 */
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0;  /* 0x100da2a40 */
    uint64_t t_2a44 = sub_10184b1a0((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0, a1, a2, a3, a4, a5);  /* 0x100da2a44 */
}

// ---- 0x100da2a48..0x100da2a90 (18 insns) ----
uint64_t sub_100da2a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2a8c;
L_100da2a48:;
    *(uint64_t *)(frame + 0x4) = 0x101defbd8;  /* 0x100da2a60 */
    *(uint64_t *)(frame + 0x0) = (a0 == 0x0 ? 1 : 0);  /* 0x100da2a6c */
    if ((a0 == 0x0 ) goto L_100da2a8c;  /* 0x100da2a78 */
    goto L_100da2a7c;  /* 0x100da2a78 */
    return a0 + 0xbe0;  /* 0x100da2a88 */
    uint64_t t_2a8c = sub_10184bcec(a0 + 0xbe0, a1, a2, a3, a4, a5);  /* 0x100da2a8c */
}

// ---- 0x100da2a90..0x100da2c9c (131 insns) ----
uint64_t sub_100da2a90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_2af0;
    uint64_t v0_2ae0;
    uint64_t v10_2b78;
    uint64_t v11_2b70;
    uint64_t v11_2b98;
    uint64_t v11_2ba8;
    uint64_t v11_2bb8;
    uint64_t v11_2bd0;
    uint64_t v11_2be4;
    uint64_t v11_2bfc;
    uint64_t v11_2c10;
    uint64_t v11_2c28;
    uint64_t v11_2c3c;
    uint64_t v11_2c54;
    uint64_t v11_2c68;
    uint64_t v12_2bc8;
    uint64_t v12_2bf4;
    uint64_t v12_2c20;
    uint64_t v12_2c4c;
    uint64_t v9_2b34;
    uint64_t v9_2c78;
L_100da2a90:;
    *(uint64_t *)(frame + 0x4) = 0x101defbe8;  /* 0x100da2aa8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ? 1 : 0);  /* 0x100da2ac0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ) goto L_100da2af0;  /* 0x100da2acc */
    goto L_100da2ad0;  /* 0x100da2acc */
    uint64_t v0_2ae0 = ((*(uint8_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8))) + 0x58)) != 0x0 ? *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)) : 0);  /* 0x100da2ae0 */
    return v0_2ae0;  /* 0x100da2aec */
    uint64_t t_2af0 = sub_10184c0c4(v0_2ae0, a1, a2, a3, a4, a5);  /* 0x100da2af0 */
    return t_2af0;  /* 0x100da2b00 */
L_100da2b04:;
    return *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8);  /* 0x100da2b10 */
L_100da2b14:;
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101def000;  /* 0x100da2b20 */
    uint64_t v9_2b34 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x102081000)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) ? 1 : 0);  /* 0x100da2b34 */
    *(uint64_t *)(frame + 0x10) = v9_2b34;  /* 0x100da2b40 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dd9000;  /* 0x100da2b4c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0);  /* 0x100da2b54 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101def000) + v9_2b34));  /* unresolved indirect jump */  /* 0x100da2b5c */
    uint64_t v11_2b70 = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2b70 */
    uint64_t v10_2b78 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000));  /* 0x100da2b78 */
    *(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) = v11_2b70 | v10_2b78;  /* 0x100da2b8c */
    uint64_t v11_2b98 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2b98 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x1) = v11_2b98;  /* 0x100da2b9c */
    uint64_t v11_2ba8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2ba8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x2) = v11_2ba8;  /* 0x100da2bac */
    uint64_t v11_2bb8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bb8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x3) = v11_2bb8;  /* 0x100da2bbc */
    uint64_t v12_2bc8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bc8 */
    uint64_t v11_2bd0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4));  /* 0x100da2bd0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4) = v12_2bc8 & v11_2bd0;  /* 0x100da2bdc */
    uint64_t v11_2be4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2be4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x5) = v11_2be4;  /* 0x100da2be8 */
    uint64_t v12_2bf4 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bf4 */
    uint64_t v11_2bfc = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6));  /* 0x100da2bfc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6) = v11_2bfc | v12_2bf4;  /* 0x100da2c04 */
    uint64_t v11_2c10 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c10 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x7) = v11_2c10;  /* 0x100da2c14 */
    uint64_t v12_2c20 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8));  /* 0x100da2c20 */
    uint64_t v11_2c28 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c28 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8) = v12_2c20 | v11_2c28;  /* 0x100da2c30 */
    uint64_t v11_2c3c = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c3c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x9) = v11_2c3c;  /* 0x100da2c40 */
    uint64_t v12_2c4c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa));  /* 0x100da2c4c */
    uint64_t v11_2c54 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c54 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa) = v12_2c4c | v11_2c54;  /* 0x100da2c5c */
    uint64_t v11_2c68 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xb)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c68 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xb) = v11_2c68;  /* 0x100da2c6c */
    uint64_t v9_2c78 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c78 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xc) = v9_2c78;  /* 0x100da2c7c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x102081000) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0);  /* 0x100da2c84 */
}

// ---- 0x100da2c9c..0x100da2df0 (85 insns) ----
uint64_t sub_100da2c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_2d50;
    uint64_t t_2d60;
    uint64_t t_2d98;
    uint64_t t_2da8;
    uint64_t t_2dc8;
L_100da2c9c:;
    *(uint64_t *)(frame + 0x3c) = 0x101defc08;  /* 0x100da2cc8 */
    *(uint64_t *)(frame + 0x38) = (x21 == 0x0 ? 1 : 0);  /* 0x100da2ce8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100da2cf4 */
    *(uint64_t *)(frame + 0x20) = 0x795;  /* 0x100da2cfc */
    *(uint64_t *)(frame + 0x14) = 0x101defc18;  /* 0x100da2d08 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da2d0c */
    *(uint64_t *)(frame + 0x0) = 0x797;  /* 0x100da2d14 */
    if ((x21 == 0x0 ) goto L_100da2d48;  /* 0x100da2d1c */
    goto L_100da2d20;  /* 0x100da2d1c */
    /* ldr w9, [x23 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((a0 + 0x40) + a1)) == x0 ? 1 : 0);  /* 0x100da2d34 */
    if (((*(uint32_t *)((a0 + 0x40) + a1)) == x0 ) goto L_100da2dd4;  /* 0x100da2d44 */
    goto L_100da2d94;  /* 0x100da2d44 */
    uint64_t t_2d50 = sub_100d7dc8c(0xe0, a1, a2, a3, a4, a5);  /* 0x100da2d50 */
    uint64_t t_2d60 = sub_100c4ba3c(t_2d50, x23 + 0x1168, a2, a3, a4, a5);  /* 0x100da2d60 */
    *(uint64_t *)(a0 + 0x48 + a1) = t_2d60;  /* 0x100da2d68 */
    /* ldr w9, [x23 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((a0 + 0x40) + a1)) == x0 ? 1 : 0);  /* 0x100da2d80 */
    if (((*(uint32_t *)((a0 + 0x40) + a1)) == x0 ) goto L_100da2dd4;  /* 0x100da2d90 */
    goto L_100da2d94;  /* 0x100da2d90 */
    uint64_t t_2d98 = sub_100c4bf00(t_2d50, x23 + 0x1168, a2, a3, a4, a5);  /* 0x100da2d98 */
    /* ldr x8, [x23 + 0x40] (untracked base) */
    uint64_t t_2da8 = sub_100c4edd8(t_2d50, *(uint64_t *)(x0 + 0x28), a2, a3, a4, a5);  /* 0x100da2da8 */
    /* 0x100da2db0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(a0 + 0x8);  /* 0x100da2db4 */
    uint64_t t_2dc8 = sub_100c4eaf4(t_2d50, a0, sp + (*(uint32_t *)(a0 + 0x8)), *(uint32_t *)(a0 + 0x8), a4, a5);  /* 0x100da2dc8 */
    /* ldr w8, [x23 + 0x13a8] (untracked base) */
    *(uint64_t *)(a0 + 0x40 + a1) = x0;  /* 0x100da2dd0 */
    return t_2d50;  /* 0x100da2dec */
}

// ---- 0x100da2df0..0x100da2fd8 (122 insns) ----
uint64_t sub_100da2df0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_2fd4;
L_100da2df0:;
    *(uint64_t *)(frame + 0x24) = 0x101defc28;  /* 0x100da2e08 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x1020818d0)) == 0x0 ? 1 : 0);  /* 0x100da2e20 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100da2e34 */
    *(uint64_t *)(frame + 0x10) = 0x799;  /* 0x100da2e3c */
    *(uint64_t *)(frame + 0x4) = 0x101defc38;  /* 0x100da2e48 */
    if (((*(uint32_t *)(0x1020818d0)) == 0x0 ) goto L_100da2e54;  /* 0x100da2e50 */
    goto L_100da2f74;  /* 0x100da2e50 */
    *(uint8_t *)(0x101dbd125) = 0x23;  /* 0x100da2e70 */
    *(uint8_t *)(0x101dbd125 + 0x1) = 0x76;  /* 0x100da2e88 */
    *(uint8_t *)(0x101dbd125 + 0x2) = 0x42;  /* 0x100da2e98 */
    *(uint8_t *)(0x101dbd125 + 0x3) = 0x61;  /* 0x100da2ea8 */
    *(uint8_t *)(0x101dbd125 + 0x4) = 0xffffff63;  /* 0x100da2eb4 */
    *(uint8_t *)(0x101dbd125 + 0x5) = (0x27 & ~ 0x95) | 0x90 ^ 0xd9;  /* 0x100da2ed8 */
    *(uint8_t *)(0x101dbd125 + 0x6) = (0x45 & ~ 0x22) | 0x22;  /* 0x100da2ef4 */
    *(uint8_t *)(0x101dbd125 + 0x7) = (0x4b & ~ 0x39) | 0x30;  /* 0x100da2f10 */
    *(uint8_t *)(0x101dbd125 + 0x8) = 0x6f;  /* 0x100da2f20 */
    *(uint8_t *)(0x101dbd125 + 0x9) = 0x75;  /* 0x100da2f30 */
    *(uint8_t *)(0x101dbd125 + 0xa) = (0x68 & ~ 0xfb) | 0x93 ^ 0xfffffffd;  /* 0x100da2f50 */
    *(uint8_t *)(0x101dbd125 + 0xb) = 0x64;  /* 0x100da2f60 */
    *(uint8_t *)(0x101dbd125 + 0xc) = 0x0;  /* 0x100da2f70 */
    *(uint64_t *)(0x1020818d0) = 0x1;  /* 0x100da2f78 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ? 1 : 0);  /* 0x100da2f90 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1 ) goto L_100da2fd4;  /* 0x100da2fa0 */
    goto L_100da2fa4;  /* 0x100da2fa0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da2fd0;  /* 0x100da2fc8 */
L_100da2fcc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da2fcc */
L_100da2fd0:;
    goto L_100da2c9c;  /* 0x100da2fd0 */
L_100da2fd4:;
    uint64_t t_2fd4 = sub_10184c484(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), 0x0, 0x101dbd125, a3, a4, a5);  /* 0x100da2fd4 */
}

// ---- 0x100da2fd8..0x100da30f4 (71 insns) ----
uint64_t sub_100da2fd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_3010;
    uint64_t t_301c;
    uint64_t t_3094;
    uint64_t v8_30d0;
L_100da2fd8:;
    *(uint64_t *)(frame + 0x44) = 0x101defc48;  /* 0x100da2ffc */
    uint64_t t_3010 = sub_100da30f4(a0, 0x0, a2, a3, a4, a5);  /* 0x100da3010 */
    uint64_t t_301c = sub_100d9d7c8(*(uint32_t *)(a0 + 0x8c), a0, a2, a3, a4, a5);  /* 0x100da301c */
    /* ldrb w8, [x21 + 0x56] (untracked base) */
    *(uint64_t *)(frame + 0x40) = x0;  /* 0x100da3024 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100da3038 */
    *(uint64_t *)(frame + 0x30) = 0x79d;  /* 0x100da3040 */
    *(uint64_t *)(frame + 0x24) = 0x101defc58;  /* 0x100da304c */
    *(uint64_t *)(frame + 0x14) = 0x101defc68;  /* 0x100da3058 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da305c */
    *(uint64_t *)(frame + 0x0) = 0x7a0;  /* 0x100da3064 */
    goto *(dispatch_101defc48[x0]);  /* table 101defc48, 64 entries; first: 0x100da3074, 0x100da3070, 0x100da30e0, 0x100da30b8, 0x100da30e0, 0x100da30dc ... */  /* 0x100da306c */
    *(uint8_t *)((x21 + 0x1) + 0xfb0) = 0;  /* 0x100da3070 */
    /* 0x100da3084: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((x21 + 0x1) + 0x4f0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28);  /* 0x100da3088 */
    *(uint8_t *)((x21 + 0x1) + 0x4e2) = *(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28);  /* 0x100da3090 */
    uint64_t t_3094 = sub_100da3d68(t_301c, a0, a2, a3, a4, a5);  /* 0x100da3094 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)) ? 1 : 0);  /* 0x100da30a4 */
    if (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)) ) goto L_100da30b8;  /* 0x100da30b4 */
    goto L_100da30e0;  /* 0x100da30b4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)) ? 1 : 0);  /* 0x100da30c8 */
    uint64_t v8_30d0 = dispatch_table_101defc68[((*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)) ? 1 : 0)];  /* 0x100da30d0 */
    goto *(v8_30d0);  /* unresolved indirect jump */  /* 0x100da30d8 */
    return t_3094;  /* 0x100da30f0 */
}

// ---- 0x100da30f4..0x100da3d68 (797 insns) ----
uint64_t sub_100da30f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_397c;
    uint64_t t_3a30;
    uint64_t t_3b08;
    uint64_t t_3b20;
    uint64_t t_3be4;
    uint64_t t_3c24;
    uint64_t t_3cc8;
    uint64_t t_3d30;
    uint64_t t_3d34;
    uint64_t t_3d64;
L_100da30f4:;
    *(uint64_t *)(frame + 0x224) = 0x101defc78;  /* 0x100da3124 */
    *(uint64_t *)(frame + 0x220) = ((*(uint32_t *)(0x1020818d4)) == 0x0 ? 1 : 0);  /* 0x100da314c */
    *(uint64_t *)(frame + 0x214) = 0x101dd9c30;  /* 0x100da3150 */
    *(uint64_t *)(frame + 0x210) = 0x7a2;  /* 0x100da3158 */
    *(uint64_t *)(frame + 0x204) = 0x101defc88;  /* 0x100da3164 */
    *(uint64_t *)(frame + 0x1f4) = 0x101defc98;  /* 0x100da3170 */
    *(uint64_t *)(frame + 0x1e4) = 0x101defca8;  /* 0x100da317c */
    *(uint64_t *)(frame + 0x1d4) = 0x101defcb8;  /* 0x100da3188 */
    *(uint64_t *)(frame + 0x1c4) = 0x101defcc8;  /* 0x100da3194 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dd9c30;  /* 0x100da3198 */
    *(uint64_t *)(frame + 0x1b0) = 0x7a8;  /* 0x100da31a0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dd9c30;  /* 0x100da31a4 */
    *(uint64_t *)(frame + 0x1a0) = 0x7a9;  /* 0x100da31ac */
    *(uint64_t *)(frame + 0x194) = 0x101defcd8;  /* 0x100da31b8 */
    *(uint64_t *)(frame + 0x184) = 0x101defce8;  /* 0x100da31c4 */
    *(uint64_t *)(frame + 0x174) = 0x101defcf8;  /* 0x100da31d0 */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100da31d4 */
    *(uint64_t *)(frame + 0x160) = 0x7ad;  /* 0x100da31dc */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100da31e0 */
    *(uint64_t *)(frame + 0x150) = 0x7c4;  /* 0x100da31e8 */
    *(uint64_t *)(frame + 0x144) = 0x101defd08;  /* 0x100da31f4 */
    *(uint64_t *)(frame + 0x134) = 0x101defd18;  /* 0x100da3200 */
    *(uint64_t *)(frame + 0x124) = 0x101defd28;  /* 0x100da320c */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100da3210 */
    *(uint64_t *)(frame + 0x110) = 0x7b2;  /* 0x100da3218 */
    *(uint64_t *)(frame + 0x104) = 0x101defd38;  /* 0x100da3224 */
    *(uint64_t *)(frame + 0xf4) = 0x101defd48;  /* 0x100da3230 */
    *(uint64_t *)(frame + 0xe4) = 0x101defd58;  /* 0x100da323c */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100da3240 */
    *(uint64_t *)(frame + 0xd0) = 0x7b6;  /* 0x100da3248 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100da324c */
    *(uint64_t *)(frame + 0xc0) = 0x7b8;  /* 0x100da3254 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100da3258 */
    *(uint64_t *)(frame + 0xb0) = 0x7b8;  /* 0x100da325c */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100da3260 */
    *(uint64_t *)(frame + 0xa0) = 0x7b9;  /* 0x100da3268 */
    *(uint64_t *)(frame + 0x94) = 0x101defd68;  /* 0x100da3274 */
    *(uint64_t *)(frame + 0x84) = 0x101defd78;  /* 0x100da3280 */
    *(uint64_t *)(frame + 0x74) = 0x101defd88;  /* 0x100da328c */
    *(uint64_t *)(frame + 0x64) = 0x101defd98;  /* 0x100da3298 */
    *(uint64_t *)(frame + 0x54) = 0x101defda8;  /* 0x100da32a4 */
    *(uint64_t *)(frame + 0x44) = 0x101defdb8;  /* 0x100da32b0 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100da32b4 */
    *(uint64_t *)(frame + 0x30) = 0x7c1;  /* 0x100da32bc */
    *(uint64_t *)(frame + 0x24) = 0x101defdc8;  /* 0x100da32c8 */
    *(uint64_t *)(frame + 0x14) = 0x101defdd8;  /* 0x100da32d4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da32d8 */
    *(uint64_t *)(frame + 0x0) = 0x7c4;  /* 0x100da32e0 */
    if (((*(uint32_t *)(0x1020818d4)) == 0x0 ) goto L_100da3320;  /* 0x100da32e8 */
    goto L_100da32ec;  /* 0x100da32e8 */
    *(uint64_t *)(0x1020818d4) = 0x1;  /* 0x100da32f0 */
    *(uint64_t *)(frame + 0x200) = ((a1 | 0x2) == (a1 ^ 0xfffffffd) ? 1 : 0);  /* 0x100da330c */
    if (((a1 | 0x2) == (a1 ^ 0xfffffffd) ) goto L_100da39e4;  /* 0x100da331c */
    goto L_100da3958;  /* 0x100da331c */
    *(uint8_t *)(0x101dbd190) = 0x7f;  /* 0x100da3340 */
    *(uint8_t *)(0x101dbd190 + 0x1) = 0xffffff66;  /* 0x100da334c */
    *(uint8_t *)(0x101dbd190 + 0x2) = (0x15 & ~ 0xcb) | 0xca ^ 0xb1;  /* 0x100da3370 */
    *(uint8_t *)(0x101dbd190 + 0x3) = 0x77;  /* 0x100da3388 */
    *(uint8_t *)(0x101dbd190 + 0x4) = (0x91 & ~ 0x6c) | 0x6c ^ 0x88888888;  /* 0x100da33a8 */
    *(uint8_t *)(0x101dbd190 + 0x5) = 0x4 | (0xe8 & ~ 0x64);  /* 0x100da33c8 */
    *(uint8_t *)(0x101dbd190 + 0x6) = 0x5d;  /* 0x100da33d8 */
    *(uint8_t *)(0x101dbd190 + 0x7) = 0x20;  /* 0x100da33e8 */
    *(uint8_t *)(0x101dbd190 + 0x8) = 0x46;  /* 0x100da33f8 */
    *(uint8_t *)(0x101dbd190 + 0x9) = 0xffffffffffffffff;  /* 0x100da340c */
    *(uint8_t *)(0x101dbd190 + 0xa) = 0x7b;  /* 0x100da3424 */
    *(uint8_t *)(0x101dbd190 + 0xb) = (0x34 & ~ 0x41) | 0x41;  /* 0x100da3440 */
    *(uint8_t *)(0x101dbd190 + 0xc) = 0x7f;  /* 0x100da3454 */
    *(uint8_t *)(0x101dbd190 + 0xd) = 0xfd;  /* 0x100da3470 */
    *(uint8_t *)(0x101dbd190 + 0xe) = 0x6f;  /* 0x100da3484 */
    *(uint8_t *)(0x101dbd190 + 0xf) = (0x62 & ~ 0xc) | 0xc;  /* 0x100da34a0 */
    *(uint8_t *)(0x101dbd190 + 0x10) = (0x27 & ~ 0xb9) | 0x98 ^ 0xfa;  /* 0x100da34c4 */
    *(uint8_t *)(0x101dbd190 + 0x11) = 0x6f;  /* 0x100da34d4 */
    *(uint8_t *)(0x101dbd190 + 0x12) = 0xad & (0xda | ~ 0xad);  /* 0x100da34f4 */
    *(uint8_t *)(0x101dbd190 + 0x13) = 0x28;  /* 0x100da3504 */
    *(uint8_t *)(0x101dbd190 + 0x14) = 0x33;  /* 0x100da351c */
    *(uint8_t *)(0x101dbd190 + 0x15) = 0xfffffffffffffff7;  /* 0x100da3530 */
    *(uint8_t *)(0x101dbd190 + 0x16) = 0x26;  /* 0x100da3548 */
    *(uint8_t *)(0x101dbd190 + 0x17) = 0x22;  /* 0x100da3558 */
    *(uint8_t *)(0x101dbd190 + 0x18) = 0x3d;  /* 0x100da3570 */
    *(uint8_t *)(0x101dbd190 + 0x19) = (0x91 & ~ 0xa2) | 0x22 ^ 0x13;  /* 0x100da3588 */
    *(uint8_t *)(0x101dbd190 + 0x1a) = 0x82 | (0x29 & ~ 0x83);  /* 0x100da35a8 */
    *(uint8_t *)(0x101dbd190 + 0x1b) = (0x28 & ~ 0x46) | 0x46;  /* 0x100da35c4 */
    *(uint8_t *)(0x101dbd190 + 0x1c) = 0x10 | (0xaf & ~ 0x3c);  /* 0x100da35e4 */
    *(uint8_t *)(0x101dbd190 + 0x1d) = 0x7d;  /* 0x100da35f8 */
    *(uint8_t *)(0x101dbd190 + 0x1e) = 0x7b;  /* 0x100da3610 */
    *(uint8_t *)(0x101dbd190 + 0x1f) = 0x73;  /* 0x100da3620 */
    *(uint8_t *)(0x101dbd190 + 0x20) = 0x77;  /* 0x100da3638 */
    *(uint8_t *)(0x101dbd190 + 0x21) = 0x67;  /* 0x100da364c */
    *(uint8_t *)(0x101dbd190 + 0x22) = (0xd & ~ 0x61) | 0x60;  /* 0x100da3668 */
    *(uint8_t *)(0x101dbd190 + 0x23) = 0x6f;  /* 0x100da3678 */
    *(uint8_t *)(0x101dbd190 + 0x24) = 0x77;  /* 0x100da3688 */
    *(uint8_t *)(0x101dbd190 + 0x25) = 0x4d;  /* 0x100da3698 */
    *(uint8_t *)(0x101dbd190 + 0x26) = 0x6f;  /* 0x100da36a4 */
    *(uint8_t *)(0x101dbd190 + 0x27) = 0xfb & (0x17 | ~ 0x73);  /* 0x100da36bc */
    *(uint8_t *)(0x101dbd190 + 0x28) = 0x61;  /* 0x100da36c8 */
    *(uint8_t *)(0x101dbd190 + 0x29) = 0x7d;  /* 0x100da36dc */
    *(uint8_t *)(0x101dbd190 + 0x2a) = 0xffffffffffffffeb;  /* 0x100da36f0 */
    *(uint8_t *)(0x101dbd190 + 0x2b) = 0xed & (0x97 | ~ 0xad);  /* 0x100da3710 */
    *(uint8_t *)(0x101dbd190 + 0x2c) = 0x20;  /* 0x100da3720 */
    *(uint8_t *)(0x101dbd190 + 0x2d) = 0x70;  /* 0x100da372c */
    *(uint8_t *)(0x101dbd190 + 0x2e) = 0x7e;  /* 0x100da3740 */
    *(uint8_t *)(0x101dbd190 + 0x2f) = 0x65;  /* 0x100da374c */
    *(uint8_t *)(0x101dbd190 + 0x30) = 0x76;  /* 0x100da375c */
    *(uint8_t *)(0x101dbd190 + 0x31) = 0x65;  /* 0x100da376c */
    /* 0x100da377c: bfxil w13, w14, #0, #5 */
    *(uint8_t *)(0x101dbd190 + 0x32) = 0x65;  /* 0x100da3788 */
    *(uint8_t *)(0x101dbd190 + 0x33) = (0x26 & ~ 0xee) | 0xc8 ^ 0xbc;  /* 0x100da37ac */
    *(uint8_t *)(0x101dbd190 + 0x34) = 0x65;  /* 0x100da37bc */
    *(uint8_t *)(0x101dbd190 + 0x35) = (0xd & ~ 0x69) | 0x60;  /* 0x100da37d0 */
    *(uint8_t *)(0x101dbd190 + 0x36) = 0x20;  /* 0x100da37e0 */
    *(uint8_t *)(0x101dbd190 + 0x37) = 0x62;  /* 0x100da37f0 */
    *(uint8_t *)(0x101dbd190 + 0x38) = 0x79;  /* 0x100da3800 */
    *(uint8_t *)(0x101dbd190 + 0x39) = (0x3b & ~ 0x1b) | 0x0;  /* 0x100da381c */
    *(uint8_t *)(0x101dbd190 + 0x3a) = 0x22;  /* 0x100da382c */
    *(uint8_t *)(0x101dbd190 + 0x3b) = 0x25;  /* 0x100da3838 */
    *(uint8_t *)(0x101dbd190 + 0x3c) = 0x73;  /* 0x100da3844 */
    *(uint8_t *)(0x101dbd190 + 0x3d) = 0x22;  /* 0x100da3850 */
    *(uint8_t *)(0x101dbd190 + 0x3e) = 0x3e;  /* 0x100da3864 */
    *(uint8_t *)(0x101dbd190 + 0x3f) = 0xa;  /* 0x100da3874 */
    *(uint8_t *)(0x101dbd190 + 0x40) = 0x40;  /* 0x100da3888 */
    *(uint8_t *)(0x101dbd139) = 0xffffff3c;  /* 0x100da38a4 */
    *(uint8_t *)(0x101dbd139 + 0x1) = 0x4e;  /* 0x100da38b4 */
    *(uint8_t *)(0x101dbd139 + 0x2) = 0x88 | (0x67 & ~ 0xcd);  /* 0x100da38d4 */
    /* 0x100da38e0: bfxil w13, w11, #0, #2 */
    *(uint8_t *)(0x101dbd139 + 0x3) = 0xb0;  /* 0x100da38e4 */
    *(uint8_t *)(0x101dbd139 + 0x4) = 0x4c;  /* 0x100da38f4 */
    *(uint8_t *)(0x101dbd139 + 0x5) = (0xcd & ~ 0xf3) | 0x32;  /* 0x100da3910 */
    *(uint8_t *)(0x101dbd139 + 0x6) = 0x0;  /* 0x100da3920 */
    *(uint64_t *)(dispatch_table_101defc88[((a1 | 0x2) == (a1 ^ 0xfffffffd) ? 1 : 0)]) = 0x1;  /* 0x100da3928 */
    *(uint64_t *)(frame + 0x200) = ((a1 | 0x2) == (a1 ^ 0xfffffffd) ? 1 : 0);  /* 0x100da3944 */
    if (((a1 | 0x2) == (a1 ^ 0xfffffffd) ) goto L_100da39e4;  /* 0x100da3954 */
    goto L_100da3958;  /* 0x100da3954 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ? 1 : 0);  /* 0x100da3964 */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ) goto L_100da39e4;  /* 0x100da3974 */
    goto L_100da3978;  /* 0x100da3974 */
    uint64_t t_397c = sub_100df194c(a0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da397c */
    *(uint64_t *)(frame + 0x1e0) = (t_397c == 0x0 ? 1 : 0);  /* 0x100da3988 */
    if ((t_397c == 0x0 ) goto L_100da39e4;  /* 0x100da3998 */
    goto L_100da399c;  /* 0x100da3998 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(0x80082a0600da5ab9 + 0x17f4)) == 0x4 ? 1 : 0);  /* 0x100da39ac */
    if (((*(uint32_t *)(0x80082a0600da5ab9 + 0x17f4)) == 0x4 ) goto L_100da3c94;  /* 0x100da39bc */
    goto L_100da39c0;  /* 0x100da39bc */
    *(uint64_t *)(frame + 0x1c0) = (a0 == 0x0 ? 1 : 0);  /* 0x100da39c8 */
    if ((a0 == 0x0 ) goto L_100da3cb0;  /* 0x100da39d8 */
    goto L_100da39dc;  /* 0x100da39d8 */
    goto L_100da3cb8;  /* 0x100da39e0 */
L_100da39e4:;
    *(uint64_t *)(frame + 0x140) = (a0 != 0x0 ? 1 : 0) & a1;  /* 0x100da39f0 */
    goto *(dispatch_101defd08[(a0 != 0x0 ? 1 : 0) & a1]);  /* table 101defd08, 64 entries; first: 0x100da3a08, 0x100da3a84, 0x100da3aa4, 0x100da3abc, 0x100da3abc, 0x100da3a08 ... */  /* 0x100da3a04 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ? 1 : 0);  /* 0x100da3a14 */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ) goto L_100da3adc;  /* 0x100da3a28 */
    goto L_100da3a2c;  /* 0x100da3a28 */
    uint64_t t_3a30 = sub_100dd8100(a0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da3a30 */
    *(uint64_t *)(frame + 0xf0) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3a3c */
    if ((a0 == 0x0 ) goto L_100da3afc;  /* 0x100da3a4c */
    goto L_100da3a50;  /* 0x100da3a4c */
    *(uint64_t *)(frame + 0xe0) = *(uint8_t *)(0x80082a0600da5ab9 + 0xfb1);  /* 0x100da3a54 */
    goto *(dispatch_101defd58[*(uint8_t *)(0x80082a0600da5ab9 + 0xfb1)]);  /* table 101defd58, 64 entries; first: 0x100da3a70, 0x100da3a68, 0x100da3b44, 0x100da3b64, 0x100da3b64, 0x100da3d64 ... */  /* 0x100da3a64 */
    *(uint8_t *)(0x80082a0600da5ab9 + 0xfb2) = 0x1;  /* 0x100da3a6c */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfb4) = *(uint32_t *)(a0 + 0x3f0);  /* 0x100da3a74 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfc4) = 0;  /* 0x100da3a78 */
    goto L_100da3b08;  /* 0x100da3a80 */
L_100da3a84:;
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x3e8)) == 0x0 ? 1 : 0);  /* 0x100da3a90 */
    if (((*(uint64_t *)(a0 + 0x3e8)) == 0x0 ) goto L_100da3abc;  /* 0x100da3aa0 */
    goto L_100da3aa4;  /* 0x100da3aa0 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)((*(uint64_t *)(a0 + 0x3e8)) + 0xcd);  /* 0x100da3aa8 */
    goto *(dispatch_101defd28[*(uint8_t *)((*(uint64_t *)(a0 + 0x3e8)) + 0xcd)]);  /* table 101defd28, 64 entries; first: 0x100da3abc, 0x100da3a08, 0x100da3a2c, 0x100da3adc, 0x100da3a50, 0x100da3afc ... */  /* 0x100da3ab8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ? 1 : 0);  /* 0x100da3ac8 */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0 ) goto L_100da3adc;  /* 0x100da3ad8 */
    goto L_100da3a2c;  /* 0x100da3ad8 */
    *(uint64_t *)(frame + 0x90) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3ae8 */
    if ((a0 == 0x0 ) goto L_100da3b64;  /* 0x100da3af8 */
    goto L_100da3b44;  /* 0x100da3af8 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfb4) = 0;  /* 0x100da3b00 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfc4) = 0;  /* 0x100da3b04 */
L_100da3b08:;
    uint64_t t_3b08 = sub_100dd7044(0x0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da3b08 */
    *(uint8_t *)(0x80082a0600da5ab9 + 0xfb3) = 0;  /* 0x100da3b0c */
    *(uint64_t *)(0x80082a0600da5ab9 + 0x1000) = -1;  /* 0x100da3b14 */
    uint64_t t_3b20 = sub_100da4d7c(a0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3b20 */
    *(uint64_t *)(frame + 0x90) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3b30 */
    if ((a0 == 0x0 ) goto L_100da3b64;  /* 0x100da3b40 */
    goto L_100da3b44;  /* 0x100da3b40 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100da3b50 */
    goto L_100da3d64;  /* dispatch[1] */  /* 0x100da3b60 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x80082a0600da5ab9 + 0x4d4)) == 0x0 ? 1 : 0);  /* 0x100da3b70 */
    if (((*(uint32_t *)(0x80082a0600da5ab9 + 0x4d4)) == 0x0 ) goto L_100da3c04;  /* 0x100da3b80 */
    goto L_100da3b84;  /* 0x100da3b80 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) == 0x0 ? 1 : 0);  /* 0x100da3b90 */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) == 0x0 ) goto L_100da3c04;  /* 0x100da3ba0 */
    goto L_100da3ba4;  /* 0x100da3ba0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) + 0x3c0)) == 0x0 ? 1 : 0);  /* 0x100da3bb0 */
    if (((*(uint64_t *)((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) + 0x3c0)) == 0x0 ) goto L_100da3c04;  /* 0x100da3bc0 */
    goto L_100da3bc4;  /* 0x100da3bc0 */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)(0x80082a0600da5ab9 + 0x4e2);  /* 0x100da3bc8 */
    goto *(dispatch_101defdb8[*(uint8_t *)(0x80082a0600da5ab9 + 0x4e2)]);  /* table 101defdb8, 64 entries; first: 0x100da3bdc, 0x100da3c04, 0x100da3c20, 0x100da3c50, 0x100da3c50, 0x100da3c68 ... */  /* 0x100da3bd8 */
    uint64_t t_3be4 = sub_100d9d7c8(0x0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3be4 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3bf0 */
    if ((a0 == 0x0 ) goto L_100da3c50;  /* 0x100da3c00 */
    goto L_100da3c20;  /* 0x100da3c00 */
    *(uint64_t *)(frame + 0x20) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3c0c */
    if ((a0 == 0x0 ) goto L_100da3c50;  /* 0x100da3c1c */
    goto L_100da3c20;  /* 0x100da3c1c */
    uint64_t t_3c24 = sub_100defa3c(0x0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3c24 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(0x0 + 0x14)) | (*(uint32_t *)(a0 + 0x14)) == 0x2000 ? 1 : 0);  /* 0x100da3c3c */
    if (((*(uint32_t *)(0x0 + 0x14)) | (*(uint32_t *)(a0 + 0x14)) == 0x2000 ) goto L_100da3c68;  /* 0x100da3c4c */
    goto L_100da3c50;  /* 0x100da3c4c */
    return t_3c24;  /* 0x100da3c64 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da3c90;  /* 0x100da3c88 */
L_100da3c8c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3c8c */
L_100da3c90:;
    goto L_100def84c;  /* 0x100da3c90 */
L_100da3c94:;
    *(uint64_t *)(frame + 0x190) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3c9c */
    if ((a0 == 0x0 ) goto L_100da3d34;  /* 0x100da3cac */
    goto L_100da3ce8;  /* 0x100da3cac */
L_100da3cb8:;
    *(uint64_t *)(frame + 0x46c) = 0x101dbd139;  /* 0x100da3cbc */
    *(uint64_t *)(frame + 0x474) = *(uint64_t *)(t_397c + 0x8);  /* 0x100da3cbc */
    uint64_t t_3cc8 = sub_100d7ccb8(0x101dbd190, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3cc8 */
    *(uint64_t *)(frame + 0x190) = (a0 == 0x0 ? 1 : 0);  /* 0x100da3cd4 */
    if ((a0 == 0x0 ) goto L_100da3d34;  /* 0x100da3ce4 */
    goto L_100da3ce8;  /* 0x100da3ce4 */
    *(uint64_t *)(frame + 0x180) = ((*(uint64_t *)(a0 + 0x3c0)) == a0 ? 1 : 0);  /* 0x100da3cf4 */
    if (((*(uint64_t *)(a0 + 0x3c0)) == a0 ) goto L_100da3d08;  /* 0x100da3d04 */
    goto L_100da3d34;  /* 0x100da3d04 */
    *(uint64_t *)(frame + 0x170) = ((*(uint32_t *)(a0 + 0x14)) == 0x2000 ? 1 : 0);  /* 0x100da3d14 */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x2000 ) goto L_100da3d28;  /* 0x100da3d24 */
    goto L_100da3d34;  /* 0x100da3d24 */
    uint64_t t_3d30 = sub_100df6670(a0, t_397c, 0xde, 0xb3, a4, a5);  /* 0x100da3d30 */
    uint64_t t_3d34 = sub_100da4b2c(t_3d30, t_397c, 0xde, 0xb3, a4, a5);  /* 0x100da3d34 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da3d60;  /* 0x100da3d58 */
L_100da3d5c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3d5c */
L_100da3d60:;
    goto L_100da4d7c;  /* 0x100da3d60 */
L_100da3d64:;
    uint64_t t_3d64 = sub_10184c830(t_3d34, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3d64 */
}

// ---- 0x100da3d68..0x100da3ddc (29 insns) ----
uint64_t sub_100da3d68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_3dd8;
L_100da3d68:;
    *(uint64_t *)(frame + 0x4) = 0x101defde8;  /* 0x100da3d80 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ? 1 : 0);  /* 0x100da3d98 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ) goto L_100da3dd8;  /* 0x100da3da4 */
    goto L_100da3da8;  /* 0x100da3da4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0) = 0xf;  /* 0x100da3dac */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x1df4) = 0x1;  /* 0x100da3db8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da3dd4;  /* 0x100da3dcc */
L_100da3dd0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3dd0 */
L_100da3dd4:;
    goto L_100dc7ff8;  /* 0x100da3dd4 */
L_100da3dd8:;
    uint64_t t_3dd8 = sub_10184cea8(a0, a1, a2, a3, a4, a5);  /* 0x100da3dd8 */
}

// ---- 0x100da3ddc..0x100da4160 (225 insns) ----
uint64_t sub_100da3ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_3fe4;
    uint64_t t_3fec;
    uint64_t t_4058;
    uint64_t t_4064;
    uint64_t v9_4154;
L_100da3ddc:;
    *(uint64_t *)(frame + 0xec) = 0x101defdf8;  /* 0x100da3e04 */
    /* ldr x8, [x20 + 0x1480] (untracked base) */
    *(uint64_t *)(frame + 0xe8) = (x0 == 0x0 ? 1 : 0);  /* 0x100da3e1c */
    *(uint64_t *)(frame + 0xd4) = 0x101defe08;  /* 0x100da3e2c */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100da3e38 */
    *(uint64_t *)(frame + 0xc0) = 0x7c9;  /* 0x100da3e40 */
    *(uint64_t *)(frame + 0xb4) = 0x101defe18;  /* 0x100da3e54 */
    *(uint64_t *)(frame + 0xa4) = 0x101defe28;  /* 0x100da3e58 */
    *(uint64_t *)(frame + 0x94) = 0x101defe38;  /* 0x100da3e64 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100da3e68 */
    *(uint64_t *)(frame + 0x80) = 0x7cf;  /* 0x100da3e70 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100da3e74 */
    *(uint64_t *)(frame + 0x70) = 0x7d6;  /* 0x100da3e7c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100da3e80 */
    *(uint64_t *)(frame + 0x60) = 0x7d6;  /* 0x100da3e84 */
    *(uint64_t *)(frame + 0x54) = 0x101defe48;  /* 0x100da3e90 */
    *(uint64_t *)(frame + 0x44) = 0x101defe58;  /* 0x100da3e9c */
    *(uint64_t *)(frame + 0x34) = 0x101defe68;  /* 0x100da3ea8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100da3eac */
    *(uint64_t *)(frame + 0x20) = 0x7d4;  /* 0x100da3eb4 */
    *(uint64_t *)(frame + 0x14) = 0x101defe78;  /* 0x100da3ec0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da3ec4 */
    *(uint64_t *)(frame + 0x0) = 0x7d6;  /* 0x100da3ec8 */
    if ((x0 == 0x0 ) goto L_100da3f38;  /* 0x100da3ed0 */
    goto L_100da3ed4;  /* 0x100da3ed0 */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    /* [x20 + 0x14d8] = x0; (untracked base) */  /* 0x100da3ed8 */
    /* ldr w10, [x20 + 0x1508] (untracked base) */
    *(uint64_t *)(frame + 0xd0) = (x0 == x0 ? 1 : 0);  /* 0x100da3ee8 */
    if ((x0 == x0 ) goto L_100da3fb8;  /* 0x100da3ef8 */
    goto L_100da3efc;  /* 0x100da3ef8 */
    *(uint64_t *)(frame + 0xb0) = (x19 == 0x0 ? 1 : 0);  /* 0x100da3f08 */
    if ((x19 == 0x0 ) goto L_100da3fe4;  /* 0x100da3f18 */
    goto L_100da3f1c;  /* 0x100da3f18 */
    /* ldrb w8, [x20 + 0xe8] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = x0;  /* 0x100da3f20 */
    goto *(dispatch_101defe28[x0]);  /* table 101defe28, 64 entries; first: 0x100da3f34, 0x100da3fe8, 0x100da4004, 0x100da403c, 0x100da3f58, 0x100da4090 ... */  /* 0x100da3f30 */
    goto L_100da4008;  /* 0x100da3f34 */
L_100da3f38:;
    /* ldr x8, [x20 + 0x14f8] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100da3f44 */
    if ((x0 == 0x0 ) goto L_100da4090;  /* 0x100da3f54 */
    goto L_100da3f58;  /* 0x100da3f54 */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(x0 + 0x8c)) == x0 ? 1 : 0);  /* 0x100da3f68 */
    if (((*(uint32_t *)(x0 + 0x8c)) == x0 ) goto L_100da3f7c;  /* 0x100da3f78 */
    goto L_100da4090;  /* 0x100da3f78 */
    /* [x20 + 0x14d8] = *(uint32_t *)(x0 + 0x8c); (untracked base) */  /* 0x100da3f7c */
    /* ldr w9, [x20 + 0x1508] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == (*(uint32_t *)(x0 + 0x8c)) ? 1 : 0);  /* 0x100da3f8c */
    if ((x0 == (*(uint32_t *)(x0 + 0x8c)) ) goto L_100da406c;  /* 0x100da3f9c */
    goto L_100da3fa0;  /* 0x100da3f9c */
    /* ldrb w8, [x20 + 0xe8] (untracked base) */
    *(uint64_t *)(frame + 0x10) = x0;  /* 0x100da3fa4 */
    goto *(dispatch_101defe78[x0]);  /* table 101defe78, 64 entries; first: 0x100da400c, 0x100da4090, 0x100da4108, 0x100da413c, 0x100da4134, 0x100da4128 ... */  /* 0x100da3fb4 */
    /* [x20 + 0x0] = 0x1; (untracked base) */  /* 0x100da3fc0 */
    *(uint64_t *)(frame + 0xb0) = (x19 == 0x0 ? 1 : 0);  /* 0x100da3fd0 */
    if ((x19 == 0x0 ) goto L_100da3fe4;  /* 0x100da3fe0 */
    goto L_100da3f1c;  /* 0x100da3fe0 */
    uint64_t t_3fe4 = sub_10184d3c0(a0, a1, a2, a3, a4, a5);  /* 0x100da3fe4 */
    uint64_t t_3fec = sub_100da4160(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100da3fec */
    *(uint64_t *)(frame + 0x90) = t_3fec;  /* 0x100da3ff0 */
    goto *(dispatch_101defe38[t_3fec]);  /* table 101defe38, 64 entries; first: 0x100da4004, 0x100da403c, 0x100da3f58, 0x100da4090, 0x100da4090, 0x100da3f7c ... */  /* 0x100da4000 */
L_100da4008:;
    /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4008 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da4038;  /* 0x100da4030 */
L_100da4034:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da4034 */
L_100da4038:;
    goto L_100d9d7c8;  /* 0x100da4038 */
L_100da403c:;
    /* ldr d0, [x20 + 0xe0] (untracked base) */
    /* ldr d1, [x20 + 0x14f0] (untracked base) */
    /* 0x100da4044: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0xdc) = x0;  /* 0x100da4048 */
    uint64_t t_4058 = sub_100da41d0(x19, fp - x0, x0, a3, a4, a5);  /* 0x100da4058 */
    /* ldr x0, [x20 + 0x1480] (untracked base) */
    uint64_t t_4064 = sub_100da30f4(x0, x0, x0, a3, a4, a5);  /* 0x100da4064 */
    goto L_100da4090;  /* 0x100da4068 */
L_100da406c:;
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100da4074 */
    /* ldrb w8, [x20 + 0xe8] (untracked base) */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100da407c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + x0));  /* unresolved indirect jump */  /* 0x100da408c */
L_100da4090:;
    return t_4064;  /* 0x100da40a4 */
    *(uint64_t *)(frame + 0x26c) = x0 + 0x101def000;  /* 0x100da40b4 */
    *(uint64_t *)(frame + 0x268) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_4064 ? 1 : 0);  /* 0x100da40d0 */
    *(uint64_t *)(frame + 0x25c) = x0 + 0x101dd9000;  /* 0x100da40dc */
    *(uint64_t *)(frame + 0x258) = x0;  /* 0x100da40e4 */
    *(uint64_t *)(frame + 0x24c) = x0 + 0x101def000;  /* 0x100da40f0 */
    *(uint64_t *)(frame + 0x23c) = x0 + 0x101dd9000;  /* 0x100da40f4 */
    *(uint64_t *)(frame + 0x238) = x0;  /* 0x100da40fc */
    goto *(*(uint64_t *)((x0 + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t_4064 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da4104 */
    *(uint64_t *)(frame + 0x248) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_4064 ? 1 : 0);  /* 0x100da4114 */
    goto *(*(uint64_t *)((x0 + 0x101def000) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_4064 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da4124 */
    *(uint8_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + x0) = x0;  /* 0x100da4130 */
    return t_4064;  /* 0x100da4138 */
L_100da413c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d8) = t_4064;  /* 0x100da413c */
    *(uint64_t *)(frame + 0x288) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_4064 ? 1 : 0);  /* 0x100da414c */
    uint64_t v9_4154 = *(uint64_t *)((*(uint64_t *)(frame + 0x28c)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t_4064 ? 1 : 0));  /* 0x100da4154 */
    goto *(v9_4154);  /* unresolved indirect jump */  /* 0x100da415c */
}

// ---- 0x100da4160..0x100da41d0 (28 insns) ----
uint64_t sub_100da4160(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_41cc;
L_100da4160:;
    *(uint64_t *)(frame + 0x4) = 0x101defea8;  /* 0x100da4178 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100da418c */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100da41cc;  /* 0x100da4198 */
    goto L_100da419c;  /* 0x100da4198 */
    /* 0x100da41b0: fmov s2, w8 */
    /* 0x100da41b4: fcmp s1, s2 */
    /* 0x100da41b8: fccmp s0, s2, #8, ge */
    return (a0 >= 0x0 ? 1 : 0);  /* 0x100da41c8 */
    uint64_t t_41cc = sub_10184db10((a0 >= 0x0 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100da41cc */
}

// ---- 0x100da41d0..0x100da4398 (114 insns) ----
uint64_t sub_100da41d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_4394;
    uint64_t v9_4324;
    uint64_t v9_4344;
L_100da41d0:;
    *(uint64_t *)(frame + 0x74) = 0x101defeb8;  /* 0x100da41e8 */
    *(uint64_t *)(frame + 0x70) = (a2 == 0x0 ? 1 : 0);  /* 0x100da41fc */
    *(uint64_t *)(frame + 0x64) = 0x101defec8;  /* 0x100da4208 */
    *(uint64_t *)(frame + 0x54) = 0x101defed8;  /* 0x100da4214 */
    *(uint64_t *)(frame + 0x44) = 0x101defee8;  /* 0x100da4220 */
    *(uint64_t *)(frame + 0x34) = 0x101defef8;  /* 0x100da422c */
    *(uint64_t *)(frame + 0x24) = 0x101deff08;  /* 0x100da4238 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100da4244 */
    *(uint64_t *)(frame + 0x10) = 0x7e4;  /* 0x100da424c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da4250 */
    *(uint64_t *)(frame + 0x0) = 0x7e5;  /* 0x100da4258 */
    if ((a2 == 0x0 ) goto L_100da42a4;  /* 0x100da4260 */
    goto L_100da4264;  /* 0x100da4260 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0xf0)) == a2 ? 1 : 0);  /* 0x100da4270 */
    if (((*(uint32_t *)(a0 + 0xf0)) == a2 ) goto L_100da4388;  /* 0x100da4280 */
    goto L_100da4284;  /* 0x100da4280 */
    *(uint64_t *)(frame + 0x50) = (a2 != (a2 - 0x1) ? 1 : 0);  /* 0x100da4290 */
    if ((a2 != (a2 - 0x1) ) goto L_100da4394;  /* 0x100da42a0 */
    goto L_100da42a4;  /* 0x100da42a0 */
    *(uint64_t *)(a0 + 0xf0) = (*(uint32_t *)(a0 + 0xf0)) ^ 0xe & (*(uint32_t *)(a0 + 0xf0));  /* 0x100da42ac */
    /* 0x100da42b0: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100da42b4: fneg v0.2s, v0.2s */
    *(uint64_t *)(a0 + 0xf4) = d0;  /* 0x100da42b8 */
    /* 0x100da42c4: fcvtzs v1.2s, v1.2s */
    /* 0x100da42c8: scvtf v1.2s, v1.2s */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(a1);  /* 0x100da42cc */
    /* 0x100da42d0: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100da42d4: fcmp s0, #0.0 */
    /* 0x100da42e0: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x40) = (a2 != (a2 - 0x1) ? 0 : (a2 == (a2 - 0x1) ? 1 : 0));  /* 0x100da42e8 */
    goto *(dispatch_101defee8[(a2 != (a2 - 0x1) ? 0 : (a2 == (a2 - 0x1) ? 1 : 0))]);  /* table 101defee8, 64 entries; first: 0x100da42fc, 0x100da4388, 0x100da4358, 0x100da4330, 0x100da4350, 0x100da4358 ... */  /* 0x100da42f8 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100da431c */
    uint64_t v9_4324 = dispatch_table_101defef8[((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0)];  /* 0x100da4324 */
    goto *(v9_4324);  /* unresolved indirect jump */  /* 0x100da432c */
    /* 0x100da4334: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100da433c */
    uint64_t v9_4344 = dispatch_table_101deff08[((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0)];  /* 0x100da4344 */
    goto *(v9_4344);  /* unresolved indirect jump */  /* 0x100da434c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100da4354 */
    /* 0x100da435c: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(a0 + 0x118) = *(uint32_t *)(a0 + 0x118);  /* 0x100da4360 */
    /* 0x100da4370: fadd v0.2s, v0.2s, v2.2s */
    *(uint64_t *)(a0 + 0x138) = *(uint32_t *)(a0 + 0x138);  /* 0x100da4374 */
    /* 0x100da4380: fadd v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(a0 + (*(uint32_t *)(a0 + 0x138))) = *(uint32_t *)(a0 + (*(uint32_t *)(a0 + 0x138)));  /* 0x100da4384 */
    return a0;  /* 0x100da4390 */
    uint64_t t_4394 = sub_10184df04(a0, a1, a2, a3, a4, a5);  /* 0x100da4394 */
}

// ---- 0x100da4398..0x100da48ec (341 insns) ----
uint64_t sub_100da4398(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_46d4;
    uint64_t t_477c;
    uint64_t t_4858;
    uint64_t t_48a4;
    uint64_t v8_47e8;
L_100da4398:;
    *(uint64_t *)(frame + 0x1c4) = 0x101deff18;  /* 0x100da43bc */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1c0) = (x0 == 0x0 ? 1 : 0);  /* 0x100da43e0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101deff28;  /* 0x100da43e4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101deff38;  /* 0x100da43f8 */
    *(uint64_t *)(frame + 0x194) = 0x101deff48;  /* 0x100da43fc */
    *(uint64_t *)(frame + 0x184) = 0x101deff58;  /* 0x100da4410 */
    *(uint64_t *)(frame + 0x174) = 0x101deff68;  /* 0x100da4414 */
    *(uint64_t *)(frame + 0x164) = 0x101deff78;  /* 0x100da4428 */
    *(uint64_t *)(frame + 0x154) = 0x101deff88;  /* 0x100da442c */
    *(uint64_t *)(frame + 0x144) = 0x101deff98;  /* 0x100da4440 */
    *(uint64_t *)(frame + 0x134) = 0x101deffa8;  /* 0x100da4444 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100da4450 */
    *(uint64_t *)(frame + 0x120) = 0x7f1;  /* 0x100da4458 */
    *(uint64_t *)(frame + 0x114) = 0x101deffb8;  /* 0x100da4464 */
    *(uint64_t *)(frame + 0x104) = 0x101deffc8;  /* 0x100da4470 */
    *(uint64_t *)(frame + 0xf4) = 0x101deffd8;  /* 0x100da447c */
    *(uint64_t *)(frame + 0xe4) = 0x101deffe8;  /* 0x100da4488 */
    *(uint64_t *)(frame + 0xd4) = 0x101defff8;  /* 0x100da4494 */
    *(uint64_t *)(frame + 0xc4) = 0x101df0008;  /* 0x100da44a0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100da44a4 */
    *(uint64_t *)(frame + 0xb0) = 0x7f7;  /* 0x100da44ac */
    *(uint64_t *)(frame + 0xa4) = 0x101df0018;  /* 0x100da44b8 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100da44bc */
    *(uint64_t *)(frame + 0x90) = 0x7fb;  /* 0x100da44c4 */
    *(uint64_t *)(frame + 0x84) = 0x101df0028;  /* 0x100da44d0 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100da44d4 */
    *(uint64_t *)(frame + 0x70) = 0x7fb;  /* 0x100da44d8 */
    *(uint64_t *)(frame + 0x64) = 0x101df0038;  /* 0x100da44e4 */
    *(uint64_t *)(frame + 0x54) = 0x101df0048;  /* 0x100da44f0 */
    *(uint64_t *)(frame + 0x44) = 0x101df0058;  /* 0x100da44fc */
    *(uint64_t *)(frame + 0x34) = 0x101df0068;  /* 0x100da4508 */
    *(uint64_t *)(frame + 0x24) = 0x101df0078;  /* 0x100da4514 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100da4518 */
    *(uint64_t *)(frame + 0x10) = 0x801;  /* 0x100da4520 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da4524 */
    *(uint64_t *)(frame + 0x0) = 0x802;  /* 0x100da452c */
    if ((x0 == 0x0 ) goto L_100da454c;  /* 0x100da4534 */
    goto L_100da4538;  /* 0x100da4534 */
    return a0;  /* 0x100da4548 */
    /* ldr w8, [x20 + 0x14bc] (untracked base) */
    *(uint64_t *)(frame + 0x1b0) = (x0 == 0x0 ? 1 : 0);  /* 0x100da4558 */
    if ((x0 == 0x0 ) goto L_100da4588;  /* 0x100da4568 */
    goto L_100da456c;  /* 0x100da4568 */
    /* ldrb w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x1a0) = x0;  /* 0x100da4574 */
    goto *(dispatch_101deff38[x0]);  /* table 101deff38, 64 entries; first: 0x100da4538, 0x100da4588, 0x100da45a8, 0x100da45c0, 0x100da45c0, 0x100da4538 ... */  /* 0x100da4584 */
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    *(uint64_t *)(frame + 0x190) = (x0 == 0x0 ? 1 : 0);  /* 0x100da4594 */
    if ((x0 == 0x0 ) goto L_100da45c0;  /* 0x100da45a4 */
    goto L_100da45a8;  /* 0x100da45a4 */
    *(uint64_t *)(frame + 0x180) = *(uint8_t *)(x0 + 0xd3);  /* 0x100da45ac */
    goto *(dispatch_101deff58[*(uint8_t *)(x0 + 0xd3)]);  /* table 101deff58, 64 entries; first: 0x100da45c0, 0x100da4538, 0x100da4820, 0x100da45d8, 0x100da45f8, 0x100da4758 ... */  /* 0x100da45bc */
    /* ldrb w9, [x20 + 0xb10] (untracked base) */
    *(uint64_t *)(frame + 0x170) = x0;  /* 0x100da45c4 */
    goto *(dispatch_101deff68[x0]);  /* table 101deff68, 64 entries; first: 0x100da4820, 0x100da45d8, 0x100da45f8, 0x100da4758, 0x100da4618, 0x100da4758 ... */  /* 0x100da45d4 */
    /* ldr x0, [x20 + 0x1468] (untracked base) */
    *(uint64_t *)(frame + 0x160) = (x0 == 0x0 ? 1 : 0);  /* 0x100da45e4 */
    if ((x0 == 0x0 ) goto L_100da4758;  /* 0x100da45f4 */
    goto L_100da45f8;  /* 0x100da45f4 */
    *(uint64_t *)(frame + 0x150) = (x21 == 0x0 ? 1 : 0);  /* 0x100da4604 */
    if ((x21 == 0x0 ) goto L_100da4758;  /* 0x100da4614 */
    goto L_100da4618;  /* 0x100da4614 */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x140) = (x0 == 0x4000000 ? 1 : 0);  /* 0x100da4624 */
    if ((x0 == 0x4000000 ) goto L_100da46d4;  /* 0x100da4634 */
    goto L_100da4638;  /* 0x100da4634 */
    /* ldr w8, [x21 + 0x94] (untracked base) */
    /* ldrsw x9, [x20 + 0x1f70] (untracked base) */
    *(uint64_t *)(frame + 0x130) = (x0 > 0x0 ? 1 : 0);  /* 0x100da4648 */
    if ((x0 > 0x0 ) goto L_100da465c;  /* 0x100da4658 */
    goto L_100da4820;  /* 0x100da4658 */
    /* ldr x11, [x20 + 0x1f78] (untracked base) */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(x0 + 0x0)) == x0 ? 1 : 0);  /* 0x100da4678 */
    if (((*(uint32_t *)(x0 + 0x0)) == x0 ) goto L_100da46d4;  /* 0x100da4688 */
    goto L_100da468c;  /* 0x100da4688 */
    *(uint64_t *)(frame + 0x110) = (0x1 == x0 ? 1 : 0);  /* 0x100da4698 */
    if ((0x1 == x0 ) goto L_100da4820;  /* 0x100da46a8 */
    goto L_100da46ac;  /* 0x100da46a8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(x0 + 0x38)) == x0 ? 1 : 0);  /* 0x100da46c0 */
    if (((*(uint32_t *)(x0 + 0x38)) == x0 ) goto L_100da46d4;  /* 0x100da46d0 */
    goto L_100da468c;  /* 0x100da46d0 */
    uint64_t t_46d4 = sub_100da2fd8(x0, a1, a2, a3, a4, a5);  /* 0x100da46d4 */
    /* ldrb w8, [x20 + 0x5f] (untracked base) */
    *(uint64_t *)(frame + 0x2c0) = x0;  /* 0x100da46dc */
    goto *(dispatch_101deffd8[x0]);  /* table 101deffd8, 64 entries; first: 0x100da4718, 0x100da46f0, 0x100da4718, 0x100da4798, 0x100da47bc, 0x100da4800 ... */  /* 0x100da46ec */
    /* ldr w8, [x21 + 0x14] (untracked base) */
    *(uint64_t *)(frame + 0x2b0) = ((x0 | 0x1) == (x0 ^ 0xfffffffe) ? 1 : 0);  /* 0x100da4704 */
    if (((x0 | 0x1) == (x0 ^ 0xfffffffe) ) goto L_100da4798;  /* 0x100da4714 */
    goto L_100da4718;  /* 0x100da4714 */
    /* ldrb w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x270) = x0;  /* 0x100da4720 */
    goto *(dispatch_101df0018[x0]);  /* table 101df0018, 64 entries; first: 0x100da4820, 0x100da4734, 0x100da4774, 0x100da4820, 0x100da4538, 0x100da4838 ... */  /* 0x100da4730 */
    /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4734 */
    /* ldr w8, [x20 + 0x14bc] (untracked base) */
    /* [x20 + 0x14e8] = x0; (untracked base) */  /* 0x100da473c */
    /* ldrb w8, [x20 + 0xb11] (untracked base) */
    *(uint64_t *)(frame + 0x230) = x0;  /* 0x100da4744 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0));  /* unresolved indirect jump */  /* 0x100da4754 */
    *(uint64_t *)(frame + 0x250) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) == 0x0 ? 1 : 0);  /* 0x100da4760 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) == 0x0 ) goto L_100da4820;  /* 0x100da4770 */
    goto L_100da4774;  /* 0x100da4770 */
    uint64_t t_477c = sub_100da30f4(0x0, 0x2, a2, a3, a4, a5);  /* 0x100da477c */
    /* ldrb w8, [x20 + 0xb11] (untracked base) */
    *(uint64_t *)(frame + 0x230) = x0;  /* 0x100da4784 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0));  /* unresolved indirect jump */  /* 0x100da4794 */
    /* ldr s1, [x21 + 0x28] (untracked base) */
    /* ldr s0, [x20 + 0xac0] (untracked base) */
    /* 0x100da47a0: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2a0) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) < 0x0 ? 1 : 0);  /* 0x100da47a8 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) < 0x0 ) goto L_100da4800;  /* 0x100da47b8 */
    goto L_100da47bc;  /* 0x100da47b8 */
    /* ldr s2, [x21 + 0x2c] (untracked base) */
    /* ldr s3, [x21 + 0x68] (untracked base) */
    /* 0x100da47c4: fadd s3, s2, s3 */
    /* ldr s4, [x21 + 0x38] (untracked base) */
    /* 0x100da47cc: fadd s1, s1, s4 */
    /* ldr s4, [x20 + 0xac4] (untracked base) */
    /* 0x100da47d4: fcmp s4, s2 */
    /* 0x100da47dc: fcmp s4, s3 */
    /* 0x100da47e0: fccmp s0, s1, #0, mi */
    uint64_t v8_47e8 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) < 0 ? 1 : 0) & ((*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0)) >= 0x0 ? 1 : 0);  /* 0x100da47e8 */
    *(uint64_t *)(frame + 0x290) = v8_47e8;  /* 0x100da47ec */
    goto *(dispatch_101df0008[v8_47e8]);  /* table 101df0008, 64 entries; first: 0x100da4800, 0x100da4718, 0x100da4820, 0x100da4734, 0x100da4774, 0x100da4820 ... */  /* 0x100da47fc */
    /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4800 */
    /* ldrb w8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x270) = x0;  /* 0x100da480c */
    goto *(dispatch_101df0018[x0]);  /* table 101df0018, 64 entries; first: 0x100da4820, 0x100da4734, 0x100da4774, 0x100da4820, 0x100da4538, 0x100da4838 ... */  /* 0x100da481c */
    /* ldrb w8, [x20 + 0xb11] (untracked base) */
    *(uint64_t *)(frame + 0x230) = x0;  /* 0x100da4824 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + x0));  /* unresolved indirect jump */  /* 0x100da4834 */
    /* ldr w8, [x20 + 0x14bc] (untracked base) */
    *(uint64_t *)(frame + 0x220) = (x0 == x0 ? 1 : 0);  /* 0x100da4844 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da4854 */
    uint64_t t_4858 = sub_100da4b2c(t_477c, 0x2, a2, a3, a4, a5);  /* 0x100da4858 */
    *(uint64_t *)(frame + 0x210) = (x20 == x0 ? 1 : 0);  /* 0x100da486c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + (x20 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da487c */
    *(uint64_t *)(frame + 0x200) = (t_4858 == x0 ? 1 : 0);  /* 0x100da4888 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (t_4858 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da4898 */
    uint64_t t_48a4 = sub_100da4c4c(x20, t_4858, a2, a3, a4, a5);  /* 0x100da48a4 */
    *(uint64_t *)(frame + 0x1f0) = t_48a4;  /* 0x100da48a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + t_48a4));  /* unresolved indirect jump */  /* 0x100da48b8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da48e8;  /* 0x100da48e0 */
L_100da48e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da48e4 */
L_100da48e8:;
    goto L_100da4d7c;  /* 0x100da48e8 */
}

// ---- 0x100da48ec..0x100da4d7c (292 insns) ----
uint64_t sub_100da48ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_4b24;
    uint64_t t_4b28;
    uint64_t v10_4abc;
    uint64_t v10_4c24;
    uint64_t v11_4bd4;
    uint64_t v11_4d08;
    uint64_t v12_4a70;
    uint64_t v12_4aa4;
    uint64_t v12_4bbc;
    uint64_t v8_4ae0;
    uint64_t v8_4b00;
    uint64_t v8_4c5c;
    uint64_t v8_4d10;
L_100da48ec:;
    *(uint64_t *)(frame + 0xb4) = 0x101df0088;  /* 0x100da4908 */
    *(uint64_t *)(frame + 0xb0) = (a1 == 0x400 ? 1 : 0);  /* 0x100da491c */
    *(uint64_t *)(frame + 0xa4) = 0x101df0098;  /* 0x100da492c */
    *(uint64_t *)(frame + 0x94) = 0x101df00a8;  /* 0x100da4938 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100da4944 */
    *(uint64_t *)(frame + 0x80) = 0x810;  /* 0x100da494c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100da4950 */
    *(uint64_t *)(frame + 0x70) = 0x810;  /* 0x100da4954 */
    *(uint64_t *)(frame + 0x64) = 0x101df00b8;  /* 0x100da4960 */
    *(uint64_t *)(frame + 0x54) = 0x101df00c8;  /* 0x100da496c */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100da4970 */
    *(uint64_t *)(frame + 0x40) = 0x80b;  /* 0x100da4978 */
    *(uint64_t *)(frame + 0x34) = 0x101df00d8;  /* 0x100da4984 */
    *(uint64_t *)(frame + 0x24) = 0x101df00e8;  /* 0x100da4990 */
    *(uint64_t *)(frame + 0x14) = 0x101df00f8;  /* 0x100da499c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da49a0 */
    *(uint64_t *)(frame + 0x0) = 0x810;  /* 0x100da49a4 */
    if ((a1 == 0x400 ) goto L_100da49f4;  /* 0x100da49ac */
    goto L_100da49b0;  /* 0x100da49ac */
    *(uint64_t *)(frame + 0xa0) = (a0 == 0x0 ? 1 : 0);  /* 0x100da49b8 */
    if ((a0 == 0x0 ) goto L_100da49cc;  /* 0x100da49c8 */
    goto L_100da4b24;  /* 0x100da49c8 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x800 ? 1 : 0);  /* 0x100da49d8 */
    if ((a1 == 0x800 ) goto L_100da4b08;  /* 0x100da49e8 */
    goto L_100da49ec;  /* 0x100da49e8 */
    goto L_100da4b10;  /* 0x100da49f0 */
L_100da49f4:;
    *(uint64_t *)(frame + 0x60) = ((a1 + (a1 | 0x800)) == 0x1 ? 1 : 0);  /* 0x100da4a0c */
    if (((a1 + (a1 | 0x800)) == 0x1 ) goto L_100da4ab0;  /* 0x100da4a1c */
    goto L_100da4a20;  /* 0x100da4a1c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0 ? 1 : 0);  /* 0x100da4a2c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0 ) goto L_100da4a40;  /* 0x100da4a3c */
    goto L_100da4b14;  /* 0x100da4a3c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x0)) == a0 ? 1 : 0) csinc 0;  /* 0x100da4a68 */
    uint64_t v12_4a70 = dispatch_table_101df00d8[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x0)) == a0 ? 1 : 0) csinc 0];  /* 0x100da4a70 */
    goto *(v12_4a70);  /* unresolved indirect jump */  /* 0x100da4a78 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38)) == a0 ? 1 : 0) csinc 0;  /* 0x100da4a9c */
    uint64_t v12_4aa4 = dispatch_table_101df00d8[((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x38)) == a0 ? 1 : 0) csinc 0];  /* 0x100da4aa4 */
    goto *(v12_4aa4);  /* unresolved indirect jump */  /* 0x100da4aac */
    uint64_t v10_4abc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f80)) ? 1 : 0);  /* 0x100da4abc */
    *(uint64_t *)(frame + 0x20) = v10_4abc;  /* 0x100da4ac0 */
    goto *(dispatch_101df00e8[v10_4abc]);  /* table 101df00e8, 64 entries; first: 0x100da4b14, 0x100da4ad4, 0x100da4aec, 0x100da4b28, 0x100da4b9c, 0x100da4c44 ... */  /* 0x100da4ad0 */
    *(uint64_t *)(frame + 0x10) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f80)) ubfx 0x1f;  /* 0x100da4ad8 */
    uint64_t v8_4ae0 = dispatch_table_101df00f8[(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f80)) ubfx 0x1f];  /* 0x100da4ae0 */
    goto *(v8_4ae0);  /* unresolved indirect jump */  /* 0x100da4ae8 */
    /* 0x100da4af4: umull x9, w11, w9 */
    uint64_t v8_4b00 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f78)) + 0x38)) == a0 ? 1 : 0);  /* 0x100da4b00 */
    goto L_100da4b14;  /* 0x100da4b04 */
L_100da4b08:;
L_100da4b10:;
L_100da4b14:;
    return (0x101df00f8 > (*(uint32_t *)(0x38 + 0x1f80)) ? 1 : 0);  /* 0x100da4b20 */
    uint64_t t_4b24 = sub_10184e428((0x101df00f8 > (*(uint32_t *)(0x38 + 0x1f80)) ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100da4b24 */
    uint64_t t_4b28 = sub_10184e750(t_4b24, a1, a2, a3, a4, a5);  /* 0x100da4b28 */
    *(uint64_t *)(frame + 0xc4) = 0x101df0108;  /* 0x100da4b3c */
    *(uint64_t *)(frame + 0xc0) = (0x101df00f8 < (*(uint32_t *)(0x38 + 0x1f80)) ? 1 : 0);  /* 0x100da4b54 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100da4b64 */
    *(uint64_t *)(frame + 0xb0) = 0x812;  /* 0x100da4b6c */
    *(uint64_t *)(frame + 0xa4) = 0x101df0118;  /* 0x100da4b78 */
    *(uint64_t *)(frame + 0x94) = 0x101df0128;  /* 0x100da4b84 */
    *(uint64_t *)(frame + 0x84) = 0x101df0138;  /* 0x100da4b90 */
    if ((0x101df00f8 < (*(uint32_t *)(0x38 + 0x1f80)) ) goto L_100da4c44;  /* 0x100da4b98 */
    goto L_100da4b9c;  /* 0x100da4b98 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) == 0x0 ? 1 : 0);  /* 0x100da4bb4 */
    uint64_t v12_4bbc = dispatch_table_101df0118[((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) == 0x0 ? 1 : 0)];  /* 0x100da4bbc */
    goto *(v12_4bbc);  /* unresolved indirect jump */  /* 0x100da4bc8 */
    uint64_t v11_4bd4 = ((*(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) madd 0x38 + -0x30)) + 0x14)) == 0x8000000 ? 1 : 0);  /* 0x100da4bd4 */
    *(uint64_t *)(frame + 0x90) = v11_4bd4;  /* 0x100da4bd8 */
    goto *(dispatch_101df0128[v11_4bd4]);  /* table 101df0128, 64 entries; first: 0x100da4c44, 0x100da4bf0, 0x100da4c10, 0x100da4c44, 0x100da4cc8, 0x100da4cd4 ... */  /* 0x100da4bec */
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2 ? 1 : 0);  /* 0x100da4bfc */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2 ) goto L_100da4c44;  /* 0x100da4c0c */
    goto L_100da4c10;  /* 0x100da4c0c */
    uint64_t v10_4c24 = ((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) == 0x0 ? 1 : 0);  /* 0x100da4c24 */
    *(uint64_t *)(frame + 0xa0) = v10_4c24;  /* 0x100da4c28 */
    goto *(dispatch_101df0118[v10_4c24]);  /* table 101df0118, 64 entries; first: 0x100da4bcc, 0x100da4bf0, 0x100da4c44, 0x100da4bf0, 0x100da4c10, 0x100da4c44 ... */  /* 0x100da4c40 */
    return *(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30);  /* 0x100da4c48 */
L_100da4c4c:;
    *(uint64_t *)(frame + 0xc4) = 0x101df0148;  /* 0x100da4c58 */
    uint64_t v8_4c5c = *(uint32_t *)((*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) + 0x14);  /* 0x100da4c5c */
    *(uint64_t *)(frame + 0xc0) = ((v8_4c5c ubfx 0x19) == (*(uint32_t *)(a1 + 0x14)) ubfx 0x19 ? 1 : 0);  /* 0x100da4c78 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100da4c84 */
    *(uint64_t *)(frame + 0xb0) = 0x81b;  /* 0x100da4c8c */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100da4c90 */
    *(uint64_t *)(frame + 0xa0) = 0x818;  /* 0x100da4c98 */
    *(uint64_t *)(frame + 0x94) = 0x101df0158;  /* 0x100da4ca4 */
    *(uint64_t *)(frame + 0x84) = 0x101df0168;  /* 0x100da4cb0 */
    *(uint64_t *)(frame + 0x74) = 0x101df0178;  /* 0x100da4cbc */
    if (((v8_4c5c ubfx 0x19) == (*(uint32_t *)(a1 + 0x14)) ubfx 0x19 ) goto L_100da4cd4;  /* 0x100da4cc4 */
    goto L_100da4cc8;  /* 0x100da4cc4 */
    goto L_100da4d70;  /* 0x100da4cd0 */
L_100da4cd4:;
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > 0x0 ? 1 : 0);  /* 0x100da4cf0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > 0x0 ) goto L_100da4d04;  /* 0x100da4d00 */
    goto L_100da4d70;  /* 0x100da4d00 */
    uint64_t v11_4d08 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - 0x1);  /* 0x100da4d08 */
    uint64_t v8_4d10 = (v11_4d08 == (*(uint64_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) subs 0x1 madd 0x38 + -0x30)) ? 1 : 0);  /* 0x100da4d10 */
    *(uint64_t *)(frame + 0x80) = v8_4d10;  /* 0x100da4d14 */
    goto *(dispatch_101df0168[v8_4d10]);  /* table 101df0168, 64 entries; first: 0x100da4d2c, 0x100da4d70, 0x100da4d4c, 0x100da4d70, 0x100da4ebc, 0x100da4eec ... */  /* 0x100da4d28 */
    *(uint64_t *)(frame + 0x70) = (v11_4d08 == a1 ? 1 : 0);  /* 0x100da4d38 */
    if ((v11_4d08 == a1 ) goto L_100da4d70;  /* 0x100da4d48 */
    goto L_100da4d4c;  /* 0x100da4d48 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - 0x1 > 0x0 ? 1 : 0);  /* 0x100da4d5c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - 0x1 > 0x0 ) goto L_100da4d04;  /* 0x100da4d6c */
    goto L_100da4d70;  /* 0x100da4d6c */
L_100da4d70:;
    return 0x0;  /* 0x100da4d78 */
}

// ---- 0x100da4d7c..0x100da54ec (476 insns) ----
uint64_t sub_100da4d7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_54b8;
    uint64_t t_54e8;
    uint64_t v13_5374;
    uint64_t v13_5424;
    uint64_t v14_530c;
    uint64_t v14_5354;
    uint64_t v15_53a0;
    uint64_t v15_53c0;
    uint64_t v16_53e0;
    uint64_t v16_5400;
    uint64_t v8_5474;
L_100da4d7c:;
    *(uint64_t *)(frame + 0x134) = 0x101df0188;  /* 0x100da4da4 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(0x1020818dc)) == 0x0 ? 1 : 0);  /* 0x100da4dc4 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100da4dd0 */
    *(uint64_t *)(frame + 0x120) = 0x81d;  /* 0x100da4dd8 */
    *(uint64_t *)(frame + 0x114) = 0x101df0198;  /* 0x100da4de4 */
    *(uint64_t *)(frame + 0x104) = 0x101df01a8;  /* 0x100da4df0 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100da4df4 */
    *(uint64_t *)(frame + 0xf0) = 0x820;  /* 0x100da4dfc */
    *(uint64_t *)(frame + 0xe4) = 0x101df01b8;  /* 0x100da4e08 */
    *(uint64_t *)(frame + 0xd4) = 0x101df01c8;  /* 0x100da4e14 */
    *(uint64_t *)(frame + 0xc4) = 0x101df01d8;  /* 0x100da4e20 */
    *(uint64_t *)(frame + 0xb4) = 0x101df01e8;  /* 0x100da4e2c */
    *(uint64_t *)(frame + 0xa4) = 0x101df01f8;  /* 0x100da4e38 */
    *(uint64_t *)(frame + 0x94) = 0x101df0208;  /* 0x100da4e44 */
    *(uint64_t *)(frame + 0x84) = 0x101df0218;  /* 0x100da4e50 */
    *(uint64_t *)(frame + 0x74) = 0x101df0228;  /* 0x100da4e5c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100da4e60 */
    *(uint64_t *)(frame + 0x60) = 0x82a;  /* 0x100da4e68 */
    *(uint64_t *)(frame + 0x54) = 0x101df0238;  /* 0x100da4e74 */
    *(uint64_t *)(frame + 0x44) = 0x101df0248;  /* 0x100da4e80 */
    *(uint64_t *)(frame + 0x34) = 0x101df0258;  /* 0x100da4e8c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100da4e90 */
    *(uint64_t *)(frame + 0x20) = 0x82e;  /* 0x100da4e98 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100da4e9c */
    *(uint64_t *)(frame + 0x10) = 0x82f;  /* 0x100da4ea4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100da4ea8 */
    *(uint64_t *)(frame + 0x0) = 0x830;  /* 0x100da4eb0 */
    if (((*(uint32_t *)(0x1020818dc)) == 0x0 ) goto L_100da4eec;  /* 0x100da4eb8 */
    goto L_100da4ebc;  /* 0x100da4eb8 */
    *(uint64_t *)(0x1020818dc) = 0x1;  /* 0x100da4ec0 */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0 ? 1 : 0);  /* 0x100da4ed8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0 ) goto L_100da544c;  /* 0x100da4ee8 */
    goto L_100da52a8;  /* 0x100da4ee8 */
    *(uint8_t *)(0x101dbd23c) = 0x83 | (0x50 & ~ 0x93);  /* 0x100da4f18 */
    *(uint8_t *)(0x101dbd23c + 0x1) = 0x80 | (0x7b & ~ 0xca);  /* 0x100da4f38 */
    *(uint8_t *)(0x101dbd23c + 0x2) = 0x55;  /* 0x100da4f48 */
    /* 0x100da4f54: bfxil w12, w11, #0, #5 */
    *(uint8_t *)(0x101dbd23c + 0x3) = 0xac;  /* 0x100da4f58 */
    *(uint8_t *)(0x101dbd23c + 0x4) = 0x4c;  /* 0x100da4f68 */
    *(uint8_t *)(0x101dbd23c + 0x5) = (0xb & ~ 0x35) | 0x34;  /* 0x100da4f84 */
    *(uint8_t *)(0x101dbd23c + 0x6) = 0x0;  /* 0x100da4f94 */
    *(uint8_t *)(0x101dbd210) = (0x69 & ~ 0x32) | 0x12;  /* 0x100da4fc0 */
    *(uint8_t *)(0x101dbd210 + 0x1) = 0x7a;  /* 0x100da4fd8 */
    *(uint8_t *)(0x101dbd210 + 0x2) = 0x6f;  /* 0x100da4fe4 */
    *(uint8_t *)(0x101dbd210 + 0x3) = 0x70;  /* 0x100da4ff4 */
    *(uint8_t *)(0x101dbd210 + 0x4) = 0x8a;  /* 0x100da5000 */
    *(uint8_t *)(0x101dbd210 + 0x5) = 0x70;  /* 0x100da500c */
    *(uint8_t *)(0x101dbd210 + 0x6) = (0x48 & ~ 0xd5) | 0x95 ^ 0xc0;  /* 0x100da502c */
    *(uint8_t *)(0x101dbd210 + 0x7) = 0x20;  /* 0x100da503c */
    *(uint8_t *)(0x101dbd210 + 0x8) = 0xffffff43;  /* 0x100da5048 */
    *(uint8_t *)(0x101dbd210 + 0x9) = 0x6c;  /* 0x100da5058 */
    *(uint8_t *)(0x101dbd210 + 0xa) = (0x1c & ~ 0x1b) | 0x3 ^ 0x68;  /* 0x100da5078 */
    *(uint8_t *)(0x101dbd210 + 0xb) = (0xf6 & ~ 0xea) | 0x8 ^ 0x6f;  /* 0x100da509c */
    *(uint8_t *)(0x101dbd210 + 0xc) = 0x65;  /* 0x100da50a8 */
    /* 0x100da50b8: bfxil w1, w16, #0, #1 */
    *(uint8_t *)(0x101dbd210 + 0xd) = 0xae;  /* 0x100da50c0 */
    *(uint8_t *)(0x101dbd210 + 0xe) = 0x18;  /* 0x100da50d8 */
    *(uint8_t *)(0x101dbd210 + 0xf) = 0x79;  /* 0x100da50ec */
    *(uint8_t *)(0x101dbd210 + 0x10) = (0xf4 | ~ 0x7e) & 0x7f;  /* 0x100da5100 */
    *(uint8_t *)(0x101dbd210 + 0x11) = 0x7f;  /* 0x100da5114 */
    *(uint8_t *)(0x101dbd210 + 0x12) = 0x77;  /* 0x100da5128 */
    *(uint8_t *)(0x101dbd210 + 0x13) = (0x68 & ~ 0x27) | 0x7;  /* 0x100da5140 */
    *(uint8_t *)(0x101dbd210 + 0x14) = 0x76;  /* 0x100da514c */
    *(uint8_t *)(0x101dbd210 + 0x15) = 0x65;  /* 0x100da5160 */
    *(uint8_t *)(0x101dbd210 + 0x16) = 0x77;  /* 0x100da5174 */
    *(uint8_t *)(0x101dbd210 + 0x17) = 0xa8 | (0x52 & ~ 0xfa);  /* 0x100da5190 */
    *(uint8_t *)(0x101dbd210 + 0x18) = 0x69;  /* 0x100da51a0 */
    *(uint8_t *)(0x101dbd210 + 0x19) = 0x7f;  /* 0x100da51b8 */
    *(uint8_t *)(0x101dbd210 + 0x1a) = 0x64;  /* 0x100da51c8 */
    *(uint8_t *)(0x101dbd210 + 0x1b) = 0x6f;  /* 0x100da51d8 */
    *(uint8_t *)(0x101dbd210 + 0x1c) = 0x77;  /* 0x100da51e4 */
    *(uint8_t *)(0x101dbd210 + 0x1d) = 0x28;  /* 0x100da51f4 */
    *(uint8_t *)(0x101dbd210 + 0x1e) = 0xffffff22;  /* 0x100da5200 */
    *(uint8_t *)(0x101dbd210 + 0x1f) = 0xda | (0x5 & ~ 0xdf);  /* 0x100da5220 */
    *(uint8_t *)(0x101dbd210 + 0x20) = 0x33333373;  /* 0x100da522c */
    *(uint8_t *)(0x101dbd210 + 0x21) = 0x22;  /* 0x100da523c */
    *(uint8_t *)(0x101dbd210 + 0x22) = 0x29;  /* 0x100da524c */
    *(uint8_t *)(0x101dbd210 + 0x23) = 0x2e;  /* 0x100da5264 */
    *(uint8_t *)(0x101dbd210 + 0x24) = 0x0;  /* 0x100da5274 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100da527c */
    *(uint64_t *)(frame + 0x110) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0 ? 1 : 0);  /* 0x100da5294 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0 ) goto L_100da544c;  /* 0x100da52a4 */
    goto L_100da52a8;  /* 0x100da52a4 */
    /* 0x100da52ac: ccmp w10, #1, #8, ne */
    *(uint64_t *)(frame + 0x100) = (a0 < 0x0 ? 1 : 0) ^ 0x1;  /* 0x100da52b8 */
    goto *(dispatch_101df01a8[(a0 < 0x0 ? 1 : 0) ^ 0x1]);  /* table 101df01a8, 64 entries; first: 0x100da52cc, 0x100da52ec, 0x100da5364, 0x100da531c, 0x100da5388, 0x100da54e8 ... */  /* 0x100da52c8 */
    *(uint64_t *)(frame + 0x50) = (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0);  /* 0x100da52d8 */
    if ((0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ) goto L_100da5460;  /* 0x100da52e8 */
    goto L_100da544c;  /* 0x100da52e8 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100da5308 */
    uint64_t v14_530c = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x60);  /* 0x100da530c */
    goto *(*(uint64_t *)(v14_530c + ((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5318 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100da5328 */
    goto L_100da533c;  /* dispatch[0] */  /* 0x100da5338 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100da5350 */
    uint64_t v14_5354 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x60);  /* 0x100da5354 */
    goto *(*(uint64_t *)(v14_5354 + ((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5360 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) == 0x4000000 ? 1 : 0);  /* 0x100da5370 */
    uint64_t v13_5374 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x50);  /* 0x100da5374 */
    goto *(*(uint64_t *)(v13_5374 + ((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) == 0x4000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5384 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100da539c */
    uint64_t v15_53a0 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x40);  /* 0x100da53a0 */
    goto *(*(uint64_t *)(v15_53a0 + ((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da53ac */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x3c0)) == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0);  /* 0x100da53bc */
    uint64_t v15_53c0 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x30);  /* 0x100da53c0 */
    goto *(*(uint64_t *)(v15_53c0 + ((*(uint64_t *)(a0 + 0x3c0)) == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da53d0 */
    *(uint64_t *)(frame + 0xa0) = (a0 == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0);  /* 0x100da53dc */
    uint64_t v16_53e0 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x20);  /* 0x100da53e0 */
    goto *(*(uint64_t *)(v16_53e0 + (a0 == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da53ec */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0 + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100da53fc */
    uint64_t v16_5400 = *(uint64_t *)((dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)]) + 0x10);  /* 0x100da5400 */
    goto *(*(uint64_t *)(v16_5400 + ((*(uint64_t *)(a0 + 0x3b8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da540c */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100da541c */
    uint64_t v13_5424 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101df0238[(0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)])) + 0x0);  /* 0x100da5424 */
    goto *(v13_5424);  /* unresolved indirect jump */  /* 0x100da542c */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100da5438 */
    goto L_100da5460;  /* dispatch[1] */  /* 0x100da5448 */
    return a0;  /* 0x100da545c */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) == 0x8 ? 1 : 0);  /* 0x100da546c */
    uint64_t v8_5474 = *(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) == 0x8 ? 1 : 0));  /* 0x100da5474 */
    goto *(v8_5474);  /* unresolved indirect jump */  /* 0x100da547c */
    *(uint64_t *)(frame + 0x1b0) = (a0 != 0x0 ? 1 : 0);  /* 0x100da5488 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + (a0 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5498 */
    goto L_100da54ac;  /* 0x100da54a4 */
L_100da54a8:;
L_100da54ac:;
    *(uint64_t *)(frame + 0x16c) = *(uint64_t *)(a0 + 0x8);  /* 0x100da54ac */
    uint64_t t_54b8 = sub_100d7ccb8(0x101dbd210, 0x10, 0x9, a3, a4, a5);  /* 0x100da54b8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da54e4;  /* 0x100da54dc */
L_100da54e0:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da54e0 */
L_100da54e4:;
    goto L_100df2aac;  /* 0x100da54e4 */
L_100da54e8:;
    uint64_t t_54e8 = sub_10184eb24(0x1, a1, 0x9, a3, a4, a5);  /* 0x100da54e8 */
}

// ---- 0x100da54ec..0x100da61e8 (831 insns) ----
uint64_t sub_100da54ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_555c;
    uint64_t t_5568;
    uint64_t v11_5ae4;
    uint64_t v11_5b94;
    uint64_t v11_5dc0;
    uint64_t v11_6134;
    uint64_t v11_614c;
    uint64_t v12_5a3c;
    uint64_t v12_5a5c;
    uint64_t v12_5b0c;
    uint64_t v12_5df8;
    uint64_t v12_5e24;
    uint64_t v12_5e68;
    uint64_t v13_5a98;
    uint64_t v13_5eb0;
    uint64_t v14_5e8c;
    uint64_t v15_5a28;
    uint64_t v15_5ec8;
    uint64_t v15_60a0;
    uint64_t v16_5dd8;
    uint64_t v16_6144;
    uint64_t v16_6170;
    uint64_t v16_618c;
    uint64_t v16_61b8;
    uint64_t v17_5fbc;
    uint64_t v17_6040;
    uint64_t v17_606c;
    uint64_t v17_61e0;
    uint64_t v4_5fd0;
    uint64_t v5_5ed8;
    uint64_t v5_6158;
    uint64_t v6_5f04;
    uint64_t v6_5f2c;
    uint64_t v6_5f50;
    uint64_t v6_5fe4;
    uint64_t v6_60c8;
    uint64_t v6_6114;
    uint64_t v6_617c;
    uint64_t v6_61a0;
    uint64_t v6_61d8;
    uint64_t v7_5f84;
    uint64_t v8_5848;
    uint64_t v8_5c20;
    uint64_t v8_5e38;
    uint64_t v9_592c;
    uint64_t v9_5b4c;
    uint64_t v9_5b6c;
    uint64_t v9_5bbc;
    uint64_t v9_5bdc;
    uint64_t v9_5bfc;
L_100da54ec:;
    *(uint64_t *)(frame + 0x214) = 0x101df0268;  /* 0x100da5514 */
    /* ldr s0, [x23 + 0xcb4] (untracked base) */
    /* ldr s1, [x23 + 0xcb8] (untracked base) */
    /* 0x100da552c: fcmp s0, s1 */
    /* 0x100da5530: fcsel s0, s0, s1, ge */
    /* ldr s1, [x23 + 0xc64] (untracked base) */
    /* 0x100da5538: fcmp s0, s1 */
    /* 0x100da553c: fcsel s0, s0, s1, ge */
    /* [x23 + 0x1454] = x0; (untracked base) */  /* 0x100da5540 */
    uint64_t t_555c = sub_100da5c40(a0, x0, x23 + x0, x23 + x0, a4, a5);  /* 0x100da555c */
    uint64_t t_5568 = sub_100da4b2c(t_555c, x0, x23 + x0, x23 + x0, a4, a5);  /* 0x100da5568 */
    /* 0x100da5574: ccmp x22, #0, #4, ne */
    *(uint64_t *)(frame + 0x210) = (t_5568 != x0 ? 1 : 0);  /* 0x100da557c */
    *(uint64_t *)(frame + 0x204) = x0 + 0x101df0000;  /* 0x100da5598 */
    *(uint64_t *)(frame + 0x1f4) = x0 + 0x101df0000;  /* 0x100da559c */
    *(uint64_t *)(frame + 0x1e4) = x0 + 0x101df0000;  /* 0x100da55b0 */
    *(uint64_t *)(frame + 0x1d4) = x0 + 0x101dd9000;  /* 0x100da55b4 */
    *(uint64_t *)(frame + 0x1d0) = x0;  /* 0x100da55bc */
    *(uint64_t *)(frame + 0x1c4) = x0 + 0x101df0000;  /* 0x100da55c8 */
    *(uint64_t *)(frame + 0x1b4) = x0 + 0x101df0000;  /* 0x100da55d4 */
    *(uint64_t *)(frame + 0x1a4) = x0 + 0x101dd9000;  /* 0x100da55d8 */
    *(uint64_t *)(frame + 0x1a0) = x0;  /* 0x100da55e0 */
    *(uint64_t *)(frame + 0x194) = x0 + 0x101df0000;  /* 0x100da55ec */
    *(uint64_t *)(frame + 0x184) = x0 + 0x101df0000;  /* 0x100da55f8 */
    *(uint64_t *)(frame + 0x174) = x0 + 0x101df0000;  /* 0x100da5604 */
    *(uint64_t *)(frame + 0x164) = x0 + 0x101df0000;  /* 0x100da5610 */
    *(uint64_t *)(frame + 0x154) = x0 + 0x101dd9000;  /* 0x100da5614 */
    *(uint64_t *)(frame + 0x150) = x0;  /* 0x100da561c */
    *(uint64_t *)(frame + 0x144) = x0 + 0x101df0000;  /* 0x100da5628 */
    *(uint64_t *)(frame + 0x134) = x0 + 0x101dd9000;  /* 0x100da562c */
    *(uint64_t *)(frame + 0x130) = x0;  /* 0x100da5634 */
    *(uint64_t *)(frame + 0x124) = x0 + 0x101df0000;  /* 0x100da5640 */
    *(uint64_t *)(frame + 0x114) = x0 + 0x101dd9000;  /* 0x100da5644 */
    *(uint64_t *)(frame + 0x110) = x0;  /* 0x100da564c */
    *(uint64_t *)(frame + 0x104) = x0 + 0x101df0000;  /* 0x100da5658 */
    *(uint64_t *)(frame + 0xf4) = x0 + 0x101df0000;  /* 0x100da5664 */
    *(uint64_t *)(frame + 0xe4) = x0 + 0x101df0000;  /* 0x100da5670 */
    *(uint64_t *)(frame + 0xd4) = x0 + 0x101df0000;  /* 0x100da567c */
    *(uint64_t *)(frame + 0xc4) = x0 + 0x101df0000;  /* 0x100da5688 */
    *(uint64_t *)(frame + 0xb4) = x0 + 0x101df0000;  /* 0x100da5694 */
    *(uint64_t *)(frame + 0xa4) = x0 + 0x101df0000;  /* 0x100da56a0 */
    *(uint64_t *)(frame + 0x94) = x0 + 0x101dd9000;  /* 0x100da56a4 */
    *(uint64_t *)(frame + 0x80) = x0;  /* 0x100da56ac */
    *(uint64_t *)(frame + 0x90) = x0;  /* 0x100da56b4 */
    *(uint64_t *)(frame + 0x84) = x0 + 0x101dd9000;  /* 0x100da56b8 */
    *(uint64_t *)(frame + 0x74) = x0 + 0x101dd9000;  /* 0x100da56bc */
    *(uint64_t *)(frame + 0x70) = x0;  /* 0x100da56c0 */
    *(uint64_t *)(frame + 0x64) = x0 + 0x101df0000;  /* 0x100da56cc */
    *(uint64_t *)(frame + 0x54) = x0 + 0x101df0000;  /* 0x100da56d8 */
    *(uint64_t *)(frame + 0x44) = x0 + 0x101df0000;  /* 0x100da56e4 */
    *(uint64_t *)(frame + 0x34) = x0 + 0x101df0000;  /* 0x100da56f0 */
    *(uint64_t *)(frame + 0x24) = x0 + 0x101dd9000;  /* 0x100da56f4 */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100da56fc */
    *(uint64_t *)(frame + 0x14) = x0 + 0x101df0000;  /* 0x100da5708 */
    *(uint64_t *)(frame + 0x4) = x0 + 0x101dd9000;  /* 0x100da570c */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100da5714 */
    if ((t_5568 != x0 ) goto L_100da5720;  /* 0x100da571c */
    goto L_100da5784;  /* 0x100da571c */
    /* ldr x8, [x22 + 0x3c0] (untracked base) */
    *(uint64_t *)(frame + 0x200) = ((*(uint64_t *)(x0 + 0x3c0)) == t_5568 ? 1 : 0);  /* 0x100da5734 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + ((*(uint64_t *)(x0 + 0x3c0)) == t_5568 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5744 */
    *(uint64_t *)(frame + 0x1f0) = (x0 != t_5568 ? 1 : 0);  /* 0x100da5750 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (x0 != t_5568 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5760 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint64_t *)(x0 + 0x3b8)) == x0 ? 1 : 0);  /* 0x100da5770 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + ((*(uint64_t *)(x0 + 0x3b8)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5780 */
    *(uint64_t *)(frame + 0x1b0) = *(uint8_t *)((x23 + 0x8) + x0 + x0 + 0x28);  /* 0x100da57c0 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + x0 + x0 + 0x28)));  /* unresolved indirect jump */  /* 0x100da57d4 */
    *(uint8_t *)((x23 + 0x8) + x0 + x0 + 0x78) = (x22 != x0 ? 1 : 0) csinc 0;  /* 0x100da57dc */
    *(uint8_t *)((x23 + 0x8) + x0 + x0 + 0x7d) = ((x22 | t_5568) != x0 ? 1 : 0);  /* 0x100da57e0 */
    *(uint64_t *)(frame + 0x190) = *(uint8_t *)((x23 + 0x8) + x0 + x0 - x0);  /* 0x100da57f4 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + x0 + x0 - x0)));  /* unresolved indirect jump */  /* 0x100da5804 */
    /* 0x100da5810: ccmp w9, #0, #0, eq */
    *(uint64_t *)(frame + 0x50) = (t_5568 != x0 ? 1 : 0);  /* 0x100da5818 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (t_5568 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5828 */
    uint64_t v8_5848 = ((*(uint32_t *)(x23 + 0x8)) | x0 == (*(uint32_t *)(x23 + 0x8)) ^ x0 ? 1 : 0) | (*(uint8_t *)((x23 + 0x8) + 0xad)) ^ x0 ^ x0;  /* 0x100da5848 */
    *(uint64_t *)(frame + 0x40) = v8_5848 & x0;  /* 0x100da5850 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + v8_5848 & x0));  /* unresolved indirect jump */  /* 0x100da5864 */
    *(uint64_t *)(frame + 0x30) = *(uint8_t *)((x23 + 0x8) + 0x4b);  /* 0x100da586c */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + 0x4b)));  /* unresolved indirect jump */  /* 0x100da587c */
    *(uint8_t *)((x23 + 0x8) + 0xa9) = x0;  /* 0x100da5884 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0);  /* 0x100da5894 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da58a4 */
    *(uint8_t *)((x23 + 0x8) + 0xaac) = (x0 != x0 ? 1 : 0);  /* 0x100da58b0 */
    *(uint8_t *)((x23 + 0x8) + 0xa8) = (x0 != x0 ? 1 : 0);  /* 0x100da58b4 */
    *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da58b8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0);  /* 0x100da58c4 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da58d4 */
    *(uint64_t *)(frame + 0x140) = (x0 == x0 ? 1 : 0);  /* 0x100da58e4 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da58f4 */
    *(uint64_t *)(frame + 0x1b0) = *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) + 0x28);  /* 0x100da5900 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) + 0x28)));  /* unresolved indirect jump */  /* 0x100da5918 */
    uint64_t v9_592c = (*(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) - x0)) | (*(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0))) & x0;  /* 0x100da592c */
    *(uint64_t *)(frame + 0x190) = *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) - x0);  /* 0x100da5930 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) - x0)));  /* unresolved indirect jump */  /* 0x100da5940 */
    *(uint64_t *)(frame + 0x180) = *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) + 0x46);  /* 0x100da594c */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + x0 + (x0 + x0) + 0x46)));  /* unresolved indirect jump */  /* 0x100da595c */
    *(uint64_t *)(frame + 0x170) = (x0 == x0 ? 1 : 0);  /* 0x100da5968 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da5978 */
    /* 0x100da5984: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x160) = (x0 < 0 ? 1 : 0);  /* 0x100da598c */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (x0 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da599c */
    *(uint64_t *)(frame + 0x140) = ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da59ac */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da59c0 */
    *(uint64_t *)(frame + 0x1c0) = (x0 == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da59d4 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (x0 == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da59e4 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)((x23 + 0x8) + *(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5a00 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + *(uint32_t *)((x23 + 0x8) + x0 + x0))));  /* unresolved indirect jump */  /* 0x100da5a10 */
    *(uint64_t *)(frame + 0x100) = (*(uint8_t *)((x23 + 0x8) + (*(uint32_t *)((x23 + 0x8) + x0 + x0)) + x0)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5a1c */
    uint64_t v15_5a28 = *(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((x23 + 0x8) + (*(uint32_t *)((x23 + 0x8) + x0 + x0)) + x0)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0)));  /* 0x100da5a28 */
    goto *(v15_5a28);  /* unresolved indirect jump */  /* 0x100da5a30 */
    *(uint64_t *)(frame + 0xe0) = (x0 + 0x101df0000) | (*(uint32_t *)((x23 + 0x8) + 0x29ec)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5a34 */
    uint64_t v12_5a3c = *(uint64_t *)((x0 + 0x101df0000) + (x0 + 0x101df0000) | (*(uint32_t *)((x23 + 0x8) + 0x29ec)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0)));  /* 0x100da5a3c */
    goto *(v12_5a3c);  /* unresolved indirect jump */  /* 0x100da5a44 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5a54 */
    uint64_t v12_5a5c = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5a5c */
    goto *(v12_5a5c);  /* unresolved indirect jump */  /* 0x100da5a64 */
    *(uint64_t *)(frame + 0x120) = *(uint8_t *)((x23 + 0x8) + *(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5a74 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + *(uint8_t *)((x23 + 0x8) + *(uint32_t *)((x23 + 0x8) + x0 + x0))));  /* unresolved indirect jump */  /* 0x100da5a88 */
    uint64_t v13_5a98 = ((*(uint32_t *)((x23 + 0x8) + 0x21cc)) ^ (*(uint32_t *)((x23 + 0x8) + x0 + x0)) == (*(uint32_t *)((x23 + 0x8) + 0x21cc)) ? 1 : 0);  /* 0x100da5a98 */
    *(uint64_t *)(frame + 0x100) = (*(uint32_t *)((x23 + 0x8) + x0 + x0)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5aa0 */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + (*(uint32_t *)((x23 + 0x8) + x0 + x0)) & (*(uint32_t *)((x23 + 0x8) + x0 + x0))));  /* unresolved indirect jump */  /* 0x100da5ab4 */
    *(uint64_t *)(frame + 0xf0) = v13_5a98 | (x0 + 0x101df0000);  /* 0x100da5abc */
    goto *(*(uint64_t *)((x0 + 0x101df0000) + v13_5a98 | (x0 + 0x101df0000)));  /* unresolved indirect jump */  /* 0x100da5acc */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5adc */
    uint64_t v11_5ae4 = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5ae4 */
    goto *(v11_5ae4);  /* unresolved indirect jump */  /* 0x100da5aec */
    *(uint64_t *)(x23 + x0) = 0;  /* 0x100da5af4 */
    *(uint64_t *)((x23 + x0) + 0x8) = 0;  /* 0x100da5af4 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5b04 */
    uint64_t v12_5b0c = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5b0c */
    goto *(v12_5b0c);  /* unresolved indirect jump */  /* 0x100da5b14 */
    *(uint8_t *)((x23 + 0x8) + 0xa8) = (v9_592c csinc 0) csinc 0;  /* 0x100da5b3c */
    uint64_t v9_5b4c = (*(uint32_t *)((x23 + 0x8) + x0 + x0)) & (v9_592c csinc 0) cinc (*(uint32_t *)((x23 + 0x8) + x0 + x0)) - (t_5568 == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 0 : (*(uint32_t *)((x23 + 0x8) + x0 + x0)) & (v9_592c csinc 0));  /* 0x100da5b4c */
    *(uint8_t *)((x23 + 0x8) + 0xaac) = v9_5b4c & (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5b54 */
    *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da5b58 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5b64 */
    uint64_t v9_5b6c = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5b6c */
    goto *(v9_5b6c);  /* unresolved indirect jump */  /* 0x100da5b74 */
    *(uint64_t *)(x23 + x0) = 0;  /* 0x100da5b7c */
    *(uint64_t *)((x23 + x0) + 0x8) = 0;  /* 0x100da5b7c */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5b8c */
    uint64_t v11_5b94 = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5b94 */
    goto *(v11_5b94);  /* unresolved indirect jump */  /* 0x100da5b9c */
    *(uint8_t *)((x23 + 0x8) + 0xa8) = v9_592c csinc 0;  /* 0x100da5bac */
    uint64_t v9_5bbc = (x0 + 0x101df0000) & (v9_5b6c csinc 0) cinc (*(uint32_t *)((x23 + 0x8) + x0 + x0)) - (t_5568 == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 0 : (x0 + 0x101df0000) & (v9_5b6c csinc 0));  /* 0x100da5bbc */
    *(uint8_t *)((x23 + 0x8) + 0xaac) = v9_5bbc & (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5bc4 */
    *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da5bc8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5bd4 */
    uint64_t v9_5bdc = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5bdc */
    goto *(v9_5bdc);  /* unresolved indirect jump */  /* 0x100da5be4 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5bf4 */
    uint64_t v9_5bfc = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5bfc */
    goto *(v9_5bfc);  /* unresolved indirect jump */  /* 0x100da5c04 */
    *(uint8_t *)((x23 + 0x8) + 0xa9) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) != (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5c10 */
    uint64_t v8_5c20 = ((*(uint32_t *)((x23 + 0x8) + 0x29f0)) - (*(uint32_t *)((x23 + 0x8) + x0 + x0)) < (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5c20 */
    *(uint8_t *)((x23 + 0x8) + 0xaa) = v8_5c20;  /* 0x100da5c24 */
    return t_5568;  /* 0x100da5c3c */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x110) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5c58 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x100) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5c64 */
    *(uint64_t *)(frame + 0x1e0) = *(uint32_t *)((x23 + 0x8) + x0 + x0);  /* 0x100da5c6c */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xe0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5c78 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)((x23 + 0x8) + x0 + x0);  /* 0x100da5c80 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xc0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5c8c */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xb0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5c98 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xa0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5ca4 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x90) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cb0 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x80) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cbc */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x70) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cc8 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x60) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cd4 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x50) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5ce0 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x40) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cec */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x30) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5cf8 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x20) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d04 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x10) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d10 */
    *(uint64_t *)(sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d1c */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d28 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d34 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d40 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d4c */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d58 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d64 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000;  /* 0x100da5d78 */
    *(uint64_t *)(frame + 0x200) = x0;  /* 0x100da5d88 */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xf0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101dd9000;  /* 0x100da5d8c */
    *(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xd0) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101dd9000;  /* 0x100da5d90 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101dd9000;  /* 0x100da5d94 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((x23 + 0x8) + x0 + x0);  /* 0x100da5d9c */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + x0));  /* unresolved indirect jump */  /* 0x100da5da4 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5db8 */
    uint64_t v11_5dc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0x100)) + ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5dc0 */
    goto *(v11_5dc0);  /* unresolved indirect jump */  /* 0x100da5dc8 */
    uint64_t v16_5dd8 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480)) + 0x15)) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) : 0);  /* 0x100da5dd8 */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5df0 */
    uint64_t v12_5df8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xe0)) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5df8 */
    goto *(v12_5df8);  /* unresolved indirect jump */  /* 0x100da5e00 */
    *(uint64_t *)(frame + 0x1d0) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5e1c */
    uint64_t v12_5e24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xe0)) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0));  /* 0x100da5e24 */
    goto *(v12_5e24);  /* unresolved indirect jump */  /* 0x100da5e2c */
    *(uint64_t *)((x0 + x0) + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) = v16_5dd8;  /* 0x100da5e30 */
    uint64_t v8_5e38 = ((*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0);  /* 0x100da5e38 */
    *(uint64_t *)(frame + 0x80) = v8_5e38;  /* 0x100da5e3c */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38));  /* unresolved indirect jump */  /* 0x100da5e4c */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) = *(uint32_t *)((x23 + 0x8) + x0 + x0);  /* 0x100da5e50 */
    return t_5568;  /* 0x100da5e5c */
L_100da5e60:;
    /* 0x100da5e64: fmov s0, w10 */
    uint64_t v12_5e68 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((x23 + 0x8) + x0 + x0)))) >> (*(uint32_t *)((x23 + 0x8) + x0 + x0));  /* 0x100da5e68 */
    /* 0x100da5e6c: fmov s1, w12 */
    /* 0x100da5e74: fcmp s2, s1 */
    /* 0x100da5e78: fcsel s1, s1, s2, ls */
    /* 0x100da5e7c: fcmp s2, s0 */
    /* 0x100da5e80: fcsel s0, s0, s2, ls */
    /* 0x100da5e84: fmov w12, s0 */
    /* 0x100da5e88: fmov w13, s1 */
    uint64_t v14_5e8c = (*(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xe0)) << (*(uint32_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0xc64));  /* 0x100da5e8c */
    uint64_t v13_5eb0 = (0x12e135fb28e30000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)((x23 + 0x8) + x0 + x0))) + 0xe0))) | (v14_5e8c & ~ 0x12e135fb28e30000);  /* 0x100da5eb0 */
    uint64_t v15_5ec8 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1408)) + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - (*(uint32_t *)(t_5568)));  /* 0x100da5ec8 */
    *(uint64_t *)(frame + 0x360) = *(uint8_t *)(v15_5ec8 + 0xcd);  /* 0x100da5ed0 */
    uint64_t v5_5ed8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0xc0)) + *(uint8_t *)(v15_5ec8 + 0xcd));  /* 0x100da5ed8 */
    goto *(v5_5ed8);  /* unresolved indirect jump */  /* 0x100da5ee8 */
    /* 0x100da5ef0: fadd s2, s4, s2 */
    /* 0x100da5ef4: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x310) = ((*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100da5efc */
    uint64_t v6_5f04 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x70)) + ((*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) < 0 ? 1 : 0));  /* 0x100da5f04 */
    goto *(v6_5f04);  /* unresolved indirect jump */  /* 0x100da5f10 */
    /* 0x100da5f18: fadd s2, s2, s3 */
    /* 0x100da5f1c: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x300) = ((*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100da5f24 */
    uint64_t v6_5f2c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x60)) + ((*(uint64_t *)((x0 + 0x101df0000) + ((x0 + x0) == (*(uint32_t *)((x23 + 0x8) + x0 + x0)) ? 1 : 0))) < 0 ? 1 : 0));  /* 0x100da5f2c */
    goto *(v6_5f2c);  /* unresolved indirect jump */  /* 0x100da5f38 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint16_t *)(v15_5ec8 + 0x280)) == (*(uint32_t *)(v15_5ec8 + 0x21c)) ? 1 : 0);  /* 0x100da5f48 */
    uint64_t v6_5f50 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x50)) + ((*(uint16_t *)(v15_5ec8 + 0x280)) == (*(uint32_t *)(v15_5ec8 + 0x21c)) ? 1 : 0));  /* 0x100da5f50 */
    goto *(v6_5f50);  /* unresolved indirect jump */  /* 0x100da5f58 */
    /* 0x100da5f60: scvtf s3, w16 */
    /* 0x100da5f68: fadd s3, s4, s3 */
    /* 0x100da5f74: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint16_t *)(v15_5ec8 + 0x280)) < (*(uint32_t *)(v15_5ec8 + 0x21c)) ? 1 : 0);  /* 0x100da5f7c */
    uint64_t v7_5f84 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x40)) + ((*(uint16_t *)(v15_5ec8 + 0x280)) < (*(uint32_t *)(v15_5ec8 + 0x21c)) ? 1 : 0));  /* 0x100da5f84 */
    goto *(v7_5f84);  /* unresolved indirect jump */  /* 0x100da5f8c */
    /* 0x100da5f90: scvtf s4, w6 */
    /* 0x100da5f94: fadd s2, s2, s4 */
    /* 0x100da5f9c: scvtf s4, w17 */
    /* 0x100da5fa0: fadd s3, s3, s4 */
    /* 0x100da5fa4: fcmp s0, s3 */
    /* 0x100da5fac: fcmp s1, s2 */
    /* 0x100da5fb4: fcmp s0, s3 */
    uint64_t v17_5fbc = ((*(uint16_t *)(v15_5ec8 + 0x280)) >= 0 ? 1 : 0) csinc 0 cinc (*(uint32_t *)(v15_5ec8 + 0x28)) + (*(uint32_t *)(v15_5ec8 + 0x28));  /* 0x100da5fbc */
    *(uint64_t *)(frame + 0x2d0) = v17_5fbc & (*(uint32_t *)(v15_5ec8 + 0x28));  /* 0x100da5fc4 */
    uint64_t v4_5fd0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x30)) + v17_5fbc & (*(uint32_t *)(v15_5ec8 + 0x28)));  /* 0x100da5fd0 */
    goto *(v4_5fd0);  /* unresolved indirect jump */  /* 0x100da5fd8 */
    *(uint64_t *)(frame + 0x2c0) = x0;  /* 0x100da5fdc */
    uint64_t v6_5fe4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x20)) + x0);  /* 0x100da5fe4 */
    goto *(v6_5fe4);  /* unresolved indirect jump */  /* 0x100da5ff4 */
    *(uint64_t *)(frame + 0x290) = x0;  /* 0x100da5ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + x0));  /* unresolved indirect jump */  /* 0x100da6010 */
    *(uint64_t *)(frame + 0x280) = (v5_5ed8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0);  /* 0x100da6024 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x284)) + (v5_5ed8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100da6034 */
    uint64_t v17_6040 = ((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1480)) == (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0);  /* 0x100da6040 */
    *(uint64_t *)(frame + 0x270) = v17_6040;  /* 0x100da6044 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x274)) + v17_6040));  /* unresolved indirect jump */  /* 0x100da6058 */
    uint64_t v17_606c = ((*(uint64_t *)(v15_5ec8 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1480)) + 0x3c0)) ? 1 : 0);  /* 0x100da606c */
    *(uint64_t *)(frame + 0x260) = v17_606c;  /* 0x100da6070 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x264)) + v17_606c));  /* unresolved indirect jump */  /* 0x100da6088 */
    *(uint64_t *)(frame + 0x250) = ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) == (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0);  /* 0x100da6098 */
    uint64_t v15_60a0 = *(uint64_t *)((*(uint64_t *)(frame + 0x254)) + ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) == (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0));  /* 0x100da60a0 */
    goto *(v15_60a0);  /* unresolved indirect jump */  /* 0x100da60ac */
    /* 0x100da60b0: scvtf s3, w16 */
    /* 0x100da60b4: fadd s2, s2, s3 */
    /* 0x100da60b8: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x2b0) = ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) < 0 ? 1 : 0);  /* 0x100da60c0 */
    uint64_t v6_60c8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x10)) + ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) < 0 ? 1 : 0));  /* 0x100da60c8 */
    goto *(v6_60c8);  /* unresolved indirect jump */  /* 0x100da60d4 */
    *(uint64_t *)(frame + 0x2a0) = x0;  /* 0x100da60d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38))) + x0));  /* unresolved indirect jump */  /* 0x100da60f0 */
    /* 0x100da60f8: fmov s3, w16 */
    /* 0x100da6100: fsub s4, s4, s3 */
    /* 0x100da6104: fcmp s1, s4 */
    *(uint64_t *)(frame + 0x320) = ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) < (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0);  /* 0x100da610c */
    uint64_t v6_6114 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x80)) + ((v16_5dd8 == (*(uint32_t *)(v15_5ec8 + 0x28)) ? v15_5ec8 : v16_5dd8) < (*(uint32_t *)(v15_5ec8 + 0x28)) ? 1 : 0));  /* 0x100da6114 */
    goto *(v6_6114);  /* unresolved indirect jump */  /* 0x100da6120 */
    *(uint64_t *)(frame + 0x240) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0);  /* 0x100da612c */
    uint64_t v11_6134 = *(uint64_t *)((*(uint64_t *)(frame + 0x244)) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0));  /* 0x100da6134 */
    goto *(v11_6134);  /* unresolved indirect jump */  /* 0x100da6140 */
    uint64_t v16_6144 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - (*(uint32_t *)(t_5568)) - (*(uint32_t *)(v15_60a0 + 0x214));  /* 0x100da6144 */
    uint64_t v11_614c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1408)) + v16_6144)) + 0xcd);  /* 0x100da614c */
    *(uint64_t *)(frame + 0x360) = v11_614c;  /* 0x100da6150 */
    uint64_t v5_6158 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0xc0)) + v11_614c);  /* 0x100da6158 */
    goto *(v5_6158);  /* unresolved indirect jump */  /* 0x100da6168 */
    uint64_t v16_6170 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1408)) + v16_6144)) + 0xd4);  /* 0x100da6170 */
    *(uint64_t *)(frame + 0x350) = v16_6170;  /* 0x100da6174 */
    uint64_t v6_617c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0xb0)) + v16_6170);  /* 0x100da617c */
    goto *(v6_617c);  /* unresolved indirect jump */  /* 0x100da6184 */
    uint64_t v16_618c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1408)) + v16_6144)) + 0x14);  /* 0x100da618c */
    *(uint64_t *)(frame + 0x340) = (v16_618c == (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0);  /* 0x100da6198 */
    uint64_t v6_61a0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0xa0)) + (v16_618c == (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0));  /* 0x100da61a0 */
    goto *(v6_61a0);  /* unresolved indirect jump */  /* 0x100da61ac */
    uint64_t v16_61b8 = (v16_618c == (*(uint32_t *)(v15_60a0 + 0x214)) ? v13_5eb0 ^ (0x12e135fb28e30000 & ~ v12_5e68) | (v12_5e68 & ~ 0x12e135fb28e30000) : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((x23 + 0x8) + x0 + x0))));  /* 0x100da61b8 */
    /* 0x100da61bc: fmov s2, w16 */
    /* 0x100da61c4: fsub s3, s3, s2 */
    /* 0x100da61c8: fcmp s0, s3 */
    *(uint64_t *)(frame + 0x330) = (v16_618c < (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0);  /* 0x100da61d0 */
    uint64_t v6_61d8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + v8_5e38)) + 0x90)) + (v16_618c < (*(uint32_t *)(v15_60a0 + 0x214)) ? 1 : 0));  /* 0x100da61d8 */
    uint64_t v17_61e0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x23 + 0x8) + x0 + x0) + 0x101df0000) + 0x1408)) + v16_6144)) + 0x210);  /* 0x100da61e0 */
    goto *(v6_61d8);  /* unresolved indirect jump */  /* 0x100da61e4 */
}

// ---- 0x100da61e8..0x100db33a8 (13424 insns) ----
uint64_t sub_100da61e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5f0];
    uint64_t t_1040;
    uint64_t t_1120;
    uint64_t t_1134;
    uint64_t t_1148;
    uint64_t t_115c;
    uint64_t t_11cc;
    uint64_t t_1274;
    uint64_t t_154;
    uint64_t t_15ac;
    uint64_t t_16c0;
    uint64_t t_16e8;
    uint64_t t_1828;
    uint64_t t_1994;
    uint64_t t_19a8;
    uint64_t t_19c8;
    uint64_t t_1a0;
    uint64_t t_1a98;
    uint64_t t_1abc;
    uint64_t t_1c58;
    uint64_t t_1e30;
    uint64_t t_1e80;
    uint64_t t_1e9c;
    uint64_t t_1fd4;
    uint64_t t_208;
    uint64_t t_20d0;
    uint64_t t_22b8;
    uint64_t t_22dc;
    uint64_t t_250;
    uint64_t t_252c;
    uint64_t t_2530;
    uint64_t t_2534;
    uint64_t t_2538;
    uint64_t t_253c;
    uint64_t t_2540;
    uint64_t t_2544;
    uint64_t t_2548;
    uint64_t t_27bc;
    uint64_t t_2824;
    uint64_t t_2930;
    uint64_t t_2970;
    uint64_t t_29bc;
    uint64_t t_29e0;
    uint64_t t_2a18;
    uint64_t t_2a20;
    uint64_t t_2a70;
    uint64_t t_2aa8;
    uint64_t t_2ab0;
    uint64_t t_2b00;
    uint64_t t_2b34;
    uint64_t t_2b3c;
    uint64_t t_2b50;
    uint64_t t_2b84;
    uint64_t t_2b8c;
    uint64_t t_2bcc;
    uint64_t t_2c64;
    uint64_t t_2cb0;
    uint64_t t_2cb8;
    uint64_t t_2d0;
    uint64_t t_2e50;
    uint64_t t_2e9c;
    uint64_t t_2ea4;
    uint64_t t_2ec0;
    uint64_t t_302c;
    uint64_t t_3094;
    uint64_t t_30a4;
    uint64_t t_30b4;
    uint64_t t_30fc;
    uint64_t t_3110;
    uint64_t t_3114;
    uint64_t t_31ac;
    uint64_t t_32a8;
    uint64_t t_330c;
    uint64_t t_3338;
    uint64_t t_3358;
    uint64_t t_4e0;
    uint64_t t_510;
    uint64_t t_708;
    uint64_t t_774;
    uint64_t t_7b4;
    uint64_t t_7dc;
    uint64_t t_828;
    uint64_t t_874;
    uint64_t t_8b8;
    uint64_t t_8c8;
    uint64_t t_8e8;
    uint64_t t_920;
    uint64_t t_958;
    uint64_t t_968;
    uint64_t t_9b8;
    uint64_t t_9dc;
    uint64_t t_a1c;
    uint64_t t_b4dc;
    uint64_t t_b5c4;
    uint64_t t_b9d0;
    uint64_t t_ba94;
    uint64_t t_bb80;
    uint64_t t_bc68;
    uint64_t t_bc9c;
    uint64_t t_bca4;
    uint64_t t_bda0;
    uint64_t t_bdd8;
    uint64_t t_bde0;
    uint64_t t_bdf4;
    uint64_t t_bec4;
    uint64_t t_bf60;
    uint64_t t_c130;
    uint64_t t_c2e8;
    uint64_t t_c340;
    uint64_t t_c3a8;
    uint64_t t_c3ec;
    uint64_t t_c420;
    uint64_t t_c428;
    uint64_t t_cb90;
    uint64_t t_cbbc;
    uint64_t t_cc18;
    uint64_t t_cf98;
    uint64_t t_cfcc;
    uint64_t t_cfd4;
    uint64_t t_d078;
    uint64_t t_d084;
    uint64_t t_d0b8;
    uint64_t t_d0bc;
    uint64_t t_d0c0;
    uint64_t t_d0c4;
    uint64_t t_d0c8;
    uint64_t t_d0cc;
    uint64_t t_d0d0;
    uint64_t t_d0d4;
    uint64_t t_d0d8;
    uint64_t t_d0dc;
    uint64_t t_d0e0;
    uint64_t t_d0e4;
    uint64_t t_d0e8;
    uint64_t t_d0ec;
    uint64_t t_d0f0;
    uint64_t t_d0f4;
    uint64_t t_d0f8;
    uint64_t t_d0fc;
    uint64_t t_d100;
    uint64_t t_d178;
    uint64_t t_d1b8;
    uint64_t t_d244;
    uint64_t t_d284;
    uint64_t t_d32c;
    uint64_t t_d36c;
    uint64_t t_d3fc;
    uint64_t t_d43c;
    uint64_t t_d580;
    uint64_t t_d5e8;
    uint64_t t_d7c0;
    uint64_t t_d804;
    uint64_t t_dac8;
    uint64_t t_daf0;
    uint64_t t_daf4;
    uint64_t t_daf8;
    uint64_t t_dc00;
    uint64_t t_dd08;
    uint64_t t_df60;
    uint64_t t_e034;
    uint64_t t_e27c;
    uint64_t t_e4f0;
    uint64_t t_e560;
    uint64_t t_e5d4;
    uint64_t t_e5d8;
    uint64_t t_e6b8;
    uint64_t t_e6f0;
    uint64_t t_e6f8;
    uint64_t t_e8e0;
    uint64_t t_e97c;
    uint64_t t_ea18;
    uint64_t t_eaf4;
    uint64_t t_eb18;
    uint64_t t_eb5c;
    uint64_t t_ee04;
    uint64_t t_eeec;
    uint64_t t_efb0;
    uint64_t t_efe8;
    uint64_t t_f0f8;
    uint64_t t_f1f8;
    uint64_t t_f3a8;
    uint64_t t_f3bc;
    uint64_t t_f3dc;
    uint64_t t_f3f0;
    uint64_t t_f564;
    uint64_t t_f670;
    uint64_t t_f83c;
    uint64_t t_f884;
    uint64_t t_f8f4;
    uint64_t t_f900;
    uint64_t t_f928;
    uint64_t t_fa64;
    uint64_t t_fabc;
    uint64_t t_fbc0;
    uint64_t t_fc00;
    uint64_t t_fc0c;
    uint64_t t_fc98;
    uint64_t t_fd14;
    uint64_t t_fd40;
    uint64_t t_fdb8;
    uint64_t t_fe84;
    uint64_t t_ff54;
    uint64_t v0_194;
    uint64_t v0_1984;
    uint64_t v0_19a0;
    uint64_t v0_19c0;
    uint64_t v0_20cc;
    uint64_t v0_27b0;
    uint64_t v0_32a4;
    uint64_t v0_3300;
    uint64_t v0_700;
    uint64_t v0_76c;
    uint64_t v0_7ac;
    uint64_t v0_7d4;
    uint64_t v0_820;
    uint64_t v0_868;
    uint64_t v0_8ac;
    uint64_t v0_8c0;
    uint64_t v0_8e0;
    uint64_t v0_918;
    uint64_t v0_92c;
    uint64_t v0_94c;
    uint64_t v0_960;
    uint64_t v0_974;
    uint64_t v0_994;
    uint64_t v0_9ac;
    uint64_t v0_9d0;
    uint64_t v0_a10;
    uint64_t v0_b6c;
    uint64_t v0_bf88;
    uint64_t v0_c7c;
    uint64_t v0_f1ec;
    uint64_t v0_f8f0;
    uint64_t v0_f8fc;
    uint64_t v0_fd24;
    uint64_t v0_fed0;
    uint64_t v10_1000;
    uint64_t v10_1020;
    uint64_t v10_110;
    uint64_t v10_12f8;
    uint64_t v10_1330;
    uint64_t v10_134;
    uint64_t v10_136c;
    uint64_t v10_1380;
    uint64_t v10_138c;
    uint64_t v10_139c;
    uint64_t v10_13c0;
    uint64_t v10_147c;
    uint64_t v10_14a4;
    uint64_t v10_150c;
    uint64_t v10_1540;
    uint64_t v10_1548;
    uint64_t v10_1850;
    uint64_t v10_186c;
    uint64_t v10_193c;
    uint64_t v10_195c;
    uint64_t v10_1b2c;
    uint64_t v10_1b7c;
    uint64_t v10_1ba4;
    uint64_t v10_1c74;
    uint64_t v10_1c8c;
    uint64_t v10_1ce0;
    uint64_t v10_1d0;
    uint64_t v10_23c8;
    uint64_t v10_23f4;
    uint64_t v10_2568;
    uint64_t v10_25b0;
    uint64_t v10_25d0;
    uint64_t v10_25f4;
    uint64_t v10_2630;
    uint64_t v10_264;
    uint64_t v10_265c;
    uint64_t v10_2684;
    uint64_t v10_2728;
    uint64_t v10_274c;
    uint64_t v10_276c;
    uint64_t v10_2794;
    uint64_t v10_28a8;
    uint64_t v10_28c8;
    uint64_t v10_298;
    uint64_t v10_2988;
    uint64_t v10_2ac8;
    uint64_t v10_2aec;
    uint64_t v10_2bbc;
    uint64_t v10_2bfc;
    uint64_t v10_2c94;
    uint64_t v10_2ca0;
    uint64_t v10_2e84;
    uint64_t v10_2e8c;
    uint64_t v10_2ec;
    uint64_t v10_2ef0;
    uint64_t v10_2ff0;
    uint64_t v10_300c;
    uint64_t v10_304;
    uint64_t v10_3058;
    uint64_t v10_3200;
    uint64_t v10_324;
    uint64_t v10_3244;
    uint64_t v10_326c;
    uint64_t v10_32d4;
    uint64_t v10_336c;
    uint64_t v10_3398;
    uint64_t v10_344;
    uint64_t v10_368;
    uint64_t v10_380;
    uint64_t v10_3b0;
    uint64_t v10_3cc;
    uint64_t v10_408;
    uint64_t v10_43c;
    uint64_t v10_45c;
    uint64_t v10_488;
    uint64_t v10_4a8;
    uint64_t v10_528;
    uint64_t v10_55c;
    uint64_t v10_574;
    uint64_t v10_598;
    uint64_t v10_5c0;
    uint64_t v10_5e0;
    uint64_t v10_5e4;
    uint64_t v10_600;
    uint64_t v10_610;
    uint64_t v10_628;
    uint64_t v10_630;
    uint64_t v10_638;
    uint64_t v10_65c;
    uint64_t v10_6b8;
    uint64_t v10_6d0;
    uint64_t v10_724;
    uint64_t v10_74;
    uint64_t v10_75c;
    uint64_t v10_7f8;
    uint64_t v10_8f0;
    uint64_t v10_908;
    uint64_t v10_934;
    uint64_t v10_97c;
    uint64_t v10_98;
    uint64_t v10_99c;
    uint64_t v10_a54;
    uint64_t v10_a60;
    uint64_t v10_bc8;
    uint64_t v10_c10c;
    uint64_t v10_c27c;
    uint64_t v10_c2a8;
    uint64_t v10_c3b4;
    uint64_t v10_c4c4;
    uint64_t v10_c5d0;
    uint64_t v10_c644;
    uint64_t v10_c68;
    uint64_t v10_c6e8;
    uint64_t v10_cbc;
    uint64_t v10_cd28;
    uint64_t v10_cd38;
    uint64_t v10_cd4c;
    uint64_t v10_cf8;
    uint64_t v10_d58;
    uint64_t v10_d7c;
    uint64_t v10_ddbc;
    uint64_t v10_dddc;
    uint64_t v10_ddf8;
    uint64_t v10_dfc;
    uint64_t v10_e680;
    uint64_t v10_e69c;
    uint64_t v10_e7c0;
    uint64_t v10_e7e8;
    uint64_t v10_e814;
    uint64_t v10_e844;
    uint64_t v10_e898;
    uint64_t v10_e8c;
    uint64_t v10_e8d0;
    uint64_t v10_e8ec;
    uint64_t v10_e920;
    uint64_t v10_e9c8;
    uint64_t v10_e9f0;
    uint64_t v10_ea40;
    uint64_t v10_ea64;
    uint64_t v10_eb34;
    uint64_t v10_ebf4;
    uint64_t v10_ecd0;
    uint64_t v10_ece8;
    uint64_t v10_ed48;
    uint64_t v10_ed88;
    uint64_t v10_edb0;
    uint64_t v10_edc0;
    uint64_t v10_edd4;
    uint64_t v10_ede8;
    uint64_t v10_ef04;
    uint64_t v10_ef3c;
    uint64_t v10_ef6c;
    uint64_t v10_f080;
    uint64_t v10_f110;
    uint64_t v10_f130;
    uint64_t v10_f2f8;
    uint64_t v10_f310;
    uint64_t v10_f33c;
    uint64_t v10_f34;
    uint64_t v10_f42c;
    uint64_t v10_f468;
    uint64_t v10_f498;
    uint64_t v10_f4c0;
    uint64_t v10_f4ec;
    uint64_t v10_f528;
    uint64_t v10_f590;
    uint64_t v10_f5a4;
    uint64_t v10_f698;
    uint64_t v10_f6e4;
    uint64_t v10_f734;
    uint64_t v10_f75c;
    uint64_t v10_f784;
    uint64_t v10_f7a4;
    uint64_t v10_f7bc;
    uint64_t v10_f7d4;
    uint64_t v10_f7ec;
    uint64_t v10_f954;
    uint64_t v10_f990;
    uint64_t v10_f9b8;
    uint64_t v10_fa00;
    uint64_t v10_fb38;
    uint64_t v10_fb40;
    uint64_t v10_fb88;
    uint64_t v10_fbd4;
    uint64_t v10_fc0;
    uint64_t v10_fd04;
    uint64_t v10_fdd0;
    uint64_t v10_fdec;
    uint64_t v10_fe0;
    uint64_t v10_fe00;
    uint64_t v10_fe2c;
    uint64_t v10_fe50;
    uint64_t v10_feb4;
    uint64_t v10_ff20;
    uint64_t v10_ff68;
    uint64_t v10_ffcc;
    uint64_t v11_137c;
    uint64_t v11_1390;
    uint64_t v11_13a4;
    uint64_t v11_1484;
    uint64_t v11_14ac;
    uint64_t v11_1514;
    uint64_t v11_1550;
    uint64_t v11_25d8;
    uint64_t v11_2638;
    uint64_t v11_2730;
    uint64_t v11_32d8;
    uint64_t v11_388;
    uint64_t v11_57c;
    uint64_t v11_590;
    uint64_t v11_5a0;
    uint64_t v11_5c8;
    uint64_t v11_5fc;
    uint64_t v11_618;
    uint64_t v11_640;
    uint64_t v11_a38;
    uint64_t v11_a48;
    uint64_t v11_a74;
    uint64_t v11_ac0;
    uint64_t v11_adc;
    uint64_t v11_aec;
    uint64_t v11_b80;
    uint64_t v11_ba8;
    uint64_t v11_be4;
    uint64_t v11_e074;
    uint64_t v11_e13c;
    uint64_t v11_e190;
    uint64_t v11_e1b8;
    uint64_t v11_e214;
    uint64_t v11_e414;
    uint64_t v11_e418;
    uint64_t v11_e448;
    uint64_t v11_e910;
    uint64_t v11_e924;
    uint64_t v11_e968;
    uint64_t v11_ecf0;
    uint64_t v11_ed04;
    uint64_t v11_ed18;
    uint64_t v11_ed30;
    uint64_t v11_ed78;
    uint64_t v11_f318;
    uint64_t v11_f470;
    uint64_t v11_f4f4;
    uint64_t v11_f5b4;
    uint64_t v11_f5d8;
    uint64_t v11_f650;
    uint64_t v11_f6a0;
    uint64_t v11_f6ec;
    uint64_t v11_f70c;
    uint64_t v11_f73c;
    uint64_t v11_fb48;
    uint64_t v12_2618;
    uint64_t v12_414;
    uint64_t v12_5a8;
    uint64_t v12_b88;
    uint64_t v12_cdc8;
    uint64_t v12_ce3c;
    uint64_t v12_ce50;
    uint64_t v12_ce7c;
    uint64_t v12_cec4;
    uint64_t v12_cf54;
    uint64_t v12_d034;
    uint64_t v12_e220;
    uint64_t v12_e404;
    uint64_t v12_e420;
    uint64_t v12_ed14;
    uint64_t v12_ed38;
    uint64_t v12_ed58;
    uint64_t v12_ed74;
    uint64_t v12_f708;
    uint64_t v13_26d8;
    uint64_t v13_41c;
    uint64_t v13_cdac;
    uint64_t v13_e0cc;
    uint64_t v13_e1b4;
    uint64_t v13_e1f4;
    uint64_t v14_2700;
    uint64_t v14_e09c;
    uint64_t v14_e0bc;
    uint64_t v14_e0f8;
    uint64_t v17_13f0;
    uint64_t v17_141c;
    uint64_t v17_143c;
    uint64_t v17_1458;
    uint64_t v17_1944;
    uint64_t v17_1964;
    uint64_t v17_197c;
    uint64_t v17_19b8;
    uint64_t v17_19f0;
    uint64_t v17_1a14;
    uint64_t v17_1a34;
    uint64_t v17_1a4c;
    uint64_t v17_1fbc;
    uint64_t v17_2024;
    uint64_t v17_20c4;
    uint64_t v17_20e0;
    uint64_t v17_23fc;
    uint64_t v17_2434;
    uint64_t v17_2774;
    uint64_t v17_279c;
    uint64_t v17_27cc;
    uint64_t v17_27ec;
    uint64_t v17_2810;
    uint64_t v17_283c;
    uint64_t v17_2860;
    uint64_t v17_288c;
    uint64_t v17_28b0;
    uint64_t v17_28dc;
    uint64_t v17_3178;
    uint64_t v17_31e4;
    uint64_t v17_3208;
    uint64_t v17_322c;
    uint64_t v17_324c;
    uint64_t v17_3274;
    uint64_t v17_3298;
    uint64_t v17_3324;
    uint64_t v17_3350;
    uint64_t v17_3374;
    uint64_t v17_33a0;
    uint64_t v17_530;
    uint64_t v17_564;
    uint64_t v17_584;
    uint64_t v17_5b0;
    uint64_t v17_5d0;
    uint64_t v17_5ec;
    uint64_t v17_604;
    uint64_t v17_620;
    uint64_t v17_648;
    uint64_t v17_664;
    uint64_t v17_684;
    uint64_t v17_6c0;
    uint64_t v17_6d8;
    uint64_t v17_6f4;
    uint64_t v17_72c;
    uint64_t v17_764;
    uint64_t v17_790;
    uint64_t v17_7cc;
    uint64_t v17_804;
    uint64_t v17_83c;
    uint64_t v17_860;
    uint64_t v17_890;
    uint64_t v17_8d8;
    uint64_t v17_910;
    uint64_t v17_93c;
    uint64_t v17_984;
    uint64_t v17_9a4;
    uint64_t v17_9c8;
    uint64_t v17_a08;
    uint64_t v17_a40;
    uint64_t v17_a6c;
    uint64_t v17_aa4;
    uint64_t v17_ac8;
    uint64_t v17_ae4;
    uint64_t v17_afc;
    uint64_t v17_b28;
    uint64_t v17_b44;
    uint64_t v17_b70;
    uint64_t v17_b90;
    uint64_t v17_bb0;
    uint64_t v17_bd4;
    uint64_t v17_c10;
    uint64_t v17_c34;
    uint64_t v17_c70;
    uint64_t v17_ca0;
    uint64_t v17_cc8;
    uint64_t v17_d00;
    uint64_t v17_d1c;
    uint64_t v17_d40;
    uint64_t v17_d60;
    uint64_t v17_d84;
    uint64_t v17_d89c;
    uint64_t v17_d8d0;
    uint64_t v17_d8f8;
    uint64_t v17_da4;
    uint64_t v17_dd50;
    uint64_t v17_dd78;
    uint64_t v17_dd98;
    uint64_t v17_ddb0;
    uint64_t v17_ddd4;
    uint64_t v17_ddf0;
    uint64_t v17_de0c;
    uint64_t v1_1988;
    uint64_t v1_19a4;
    uint64_t v1_19c4;
    uint64_t v1_27b4;
    uint64_t v1_281c;
    uint64_t v1_31a4;
    uint64_t v1_3304;
    uint64_t v1_508;
    uint64_t v1_704;
    uint64_t v1_770;
    uint64_t v1_7b0;
    uint64_t v1_7d8;
    uint64_t v1_824;
    uint64_t v1_86c;
    uint64_t v1_8b0;
    uint64_t v1_8c4;
    uint64_t v1_8e4;
    uint64_t v1_91c;
    uint64_t v1_950;
    uint64_t v1_964;
    uint64_t v1_9b0;
    uint64_t v1_9d4;
    uint64_t v1_a14;
    uint64_t v20_258c;
    uint64_t v20_2f14;
    uint64_t v20_335c;
    uint64_t v20_77c;
    uint64_t v20_80c;
    uint64_t v20_b4e0;
    uint64_t v20_bef8;
    uint64_t v20_daa8;
    uint64_t v20_ef30;
    uint64_t v20_f13c;
    uint64_t v20_f580;
    uint64_t v20_f984;
    uint64_t v20_fcec;
    uint64_t v21_2844;
    uint64_t v21_2868;
    uint64_t v21_2f7c;
    uint64_t v21_306c;
    uint64_t v21_3194;
    uint64_t v21_c3e4;
    uint64_t v21_da1c;
    uint64_t v22_c00c;
    uint64_t v22_e464;
    uint64_t v23_7b8;
    uint64_t v23_818;
    uint64_t v23_844;
    uint64_t v23_84c;
    uint64_t v23_a68;
    uint64_t v23_e8b4;
    uint64_t v24_7bc;
    uint64_t v24_850;
    uint64_t v24_88c;
    uint64_t v24_bf7c;
    uint64_t v24_e18;
    uint64_t v24_e85c;
    uint64_t v24_f5c;
    uint64_t v25_81c;
    uint64_t v25_ea80;
    uint64_t v25_f718;
    uint64_t v26_f554;
    uint64_t v27_e6b0;
    uint64_t v28_f178;
    uint64_t v28_f6c0;
    uint64_t v2_198c;
    uint64_t v2_27b8;
    uint64_t v2_2820;
    uint64_t v2_2a10;
    uint64_t v2_2aa0;
    uint64_t v2_2b2c;
    uint64_t v2_2b7c;
    uint64_t v2_31a8;
    uint64_t v2_3308;
    uint64_t v2_50c;
    uint64_t v2_870;
    uint64_t v2_8b4;
    uint64_t v2_954;
    uint64_t v2_9b4;
    uint64_t v2_9d8;
    uint64_t v2_a18;
    uint64_t v2_c418;
    uint64_t v2_e6e8;
    uint64_t v3_1990;
    uint64_t v8_1054;
    uint64_t v8_1074;
    uint64_t v8_10f8;
    uint64_t v8_1190;
    uint64_t v8_12c;
    uint64_t v8_13d4;
    uint64_t v8_13e0;
    uint64_t v8_14;
    uint64_t v8_1400;
    uint64_t v8_142c;
    uint64_t v8_1448;
    uint64_t v8_1464;
    uint64_t v8_1570;
    uint64_t v8_158c;
    uint64_t v8_15b8;
    uint64_t v8_15c;
    uint64_t v8_1608;
    uint64_t v8_162c;
    uint64_t v8_1650;
    uint64_t v8_1674;
    uint64_t v8_174;
    uint64_t v8_1774;
    uint64_t v8_17ac;
    uint64_t v8_17e8;
    uint64_t v8_1804;
    uint64_t v8_1830;
    uint64_t v8_1884;
    uint64_t v8_18d4;
    uint64_t v8_18e8;
    uint64_t v8_1974;
    uint64_t v8_19b0;
    uint64_t v8_19e0;
    uint64_t v8_19f8;
    uint64_t v8_1a00;
    uint64_t v8_1a24;
    uint64_t v8_1a54;
    uint64_t v8_1a8;
    uint64_t v8_1aa0;
    uint64_t v8_1ac4;
    uint64_t v8_1b58;
    uint64_t v8_1bc0;
    uint64_t v8_1bf4;
    uint64_t v8_1d24;
    uint64_t v8_1d64;
    uint64_t v8_1d74;
    uint64_t v8_1dd4;
    uint64_t v8_1dec;
    uint64_t v8_1e20;
    uint64_t v8_1e38;
    uint64_t v8_1e8;
    uint64_t v8_1e88;
    uint64_t v8_1ea4;
    uint64_t v8_1edc;
    uint64_t v8_1f0c;
    uint64_t v8_1f84;
    uint64_t v8_1fdc;
    uint64_t v8_2004;
    uint64_t v8_200c;
    uint64_t v8_2014;
    uint64_t v8_204c;
    uint64_t v8_2074;
    uint64_t v8_20a4;
    uint64_t v8_20ac;
    uint64_t v8_20b4;
    uint64_t v8_20d8;
    uint64_t v8_214;
    uint64_t v8_2160;
    uint64_t v8_2184;
    uint64_t v8_21a0;
    uint64_t v8_21ec;
    uint64_t v8_2210;
    uint64_t v8_2250;
    uint64_t v8_2294;
    uint64_t v8_22c0;
    uint64_t v8_22e4;
    uint64_t v8_22fc;
    uint64_t v8_2314;
    uint64_t v8_234;
    uint64_t v8_2340;
    uint64_t v8_2384;
    uint64_t v8_23a4;
    uint64_t v8_2404;
    uint64_t v8_240c;
    uint64_t v8_2424;
    uint64_t v8_2468;
    uint64_t v8_24a8;
    uint64_t v8_24d8;
    uint64_t v8_2514;
    uint64_t v8_2554;
    uint64_t v8_255c;
    uint64_t v8_2574;
    uint64_t v8_258;
    uint64_t v8_2648;
    uint64_t v8_27a8;
    uint64_t v8_27c4;
    uint64_t v8_27dc;
    uint64_t v8_2800;
    uint64_t v8_282c;
    uint64_t v8_284c;
    uint64_t v8_2878;
    uint64_t v8_28d4;
    uint64_t v8_28ec;
    uint64_t v8_28f4;
    uint64_t v8_2948;
    uint64_t v8_2998;
    uint64_t v8_29c4;
    uint64_t v8_29f0;
    uint64_t v8_2a30;
    uint64_t v8_2a54;
    uint64_t v8_2a80;
    uint64_t v8_2b0;
    uint64_t v8_2b10;
    uint64_t v8_2b60;
    uint64_t v8_2bac;
    uint64_t v8_2bec;
    uint64_t v8_2c10;
    uint64_t v8_2c20;
    uint64_t v8_2c74;
    uint64_t v8_2ca4;
    uint64_t v8_2d3c;
    uint64_t v8_2dac;
    uint64_t v8_2dcc;
    uint64_t v8_2de8;
    uint64_t v8_2e0c;
    uint64_t v8_2e34;
    uint64_t v8_2e60;
    uint64_t v8_2e90;
    uint64_t v8_2ec8;
    uint64_t v8_2f40;
    uint64_t v8_2f60;
    uint64_t v8_3034;
    uint64_t v8_3048;
    uint64_t v8_30bc;
    uint64_t v8_30d0;
    uint64_t v8_313c;
    uint64_t v8_3198;
    uint64_t v8_31b0;
    uint64_t v8_31f0;
    uint64_t v8_3210;
    uint64_t v8_321c;
    uint64_t v8_3234;
    uint64_t v8_325c;
    uint64_t v8_327c;
    uint64_t v8_3288;
    uint64_t v8_32b4;
    uint64_t v8_32c0;
    uint64_t v8_3314;
    uint64_t v8_3330;
    uint64_t v8_334c;
    uint64_t v8_360;
    uint64_t v8_4c;
    uint64_t v8_4c0;
    uint64_t v8_51c;
    uint64_t v8_538;
    uint64_t v8_67c;
    uint64_t v8_694;
    uint64_t v8_6ec;
    uint64_t v8_734;
    uint64_t v8_798;
    uint64_t v8_7a4;
    uint64_t v8_7c4;
    uint64_t v8_834;
    uint64_t v8_858;
    uint64_t v8_898;
    uint64_t v8_8a4;
    uint64_t v8_8d0;
    uint64_t v8_90;
    uint64_t v8_9c0;
    uint64_t v8_9e0;
    uint64_t v8_9f0;
    uint64_t v8_a24;
    uint64_t v8_a30;
    uint64_t v8_a80;
    uint64_t v8_a90;
    uint64_t v8_aac;
    uint64_t v8_ab8;
    uint64_t v8_ad4;
    uint64_t v8_af4;
    uint64_t v8_b0;
    uint64_t v8_b04;
    uint64_t v8_b14;
    uint64_t v8_b424;
    uint64_t v8_b438;
    uint64_t v8_b468;
    uint64_t v8_b4c;
    uint64_t v8_b568;
    uint64_t v8_b58;
    uint64_t v8_b5f8;
    uint64_t v8_b618;
    uint64_t v8_b638;
    uint64_t v8_b658;
    uint64_t v8_b678;
    uint64_t v8_b6a8;
    uint64_t v8_b6d8;
    uint64_t v8_b6fc;
    uint64_t v8_b71c;
    uint64_t v8_b740;
    uint64_t v8_b7c8;
    uint64_t v8_b9b8;
    uint64_t v8_bce0;
    uint64_t v8_bd18;
    uint64_t v8_bec;
    uint64_t v8_becc;
    uint64_t v8_bf34;
    uint64_t v8_bf6c;
    uint64_t v8_bfc;
    uint64_t v8_bfe0;
    uint64_t v8_c1cc;
    uint64_t v8_c20c;
    uint64_t v8_c250;
    uint64_t v8_c2c8;
    uint64_t v8_c2f8;
    uint64_t v8_c36c;
    uint64_t v8_c37c;
    uint64_t v8_c388;
    uint64_t v8_c3d4;
    uint64_t v8_c3fc;
    uint64_t v8_c438;
    uint64_t v8_c448;
    uint64_t v8_c454;
    uint64_t v8_c4c;
    uint64_t v8_c670;
    uint64_t v8_c8;
    uint64_t v8_c8a0;
    uint64_t v8_c8ac;
    uint64_t v8_cae0;
    uint64_t v8_cb18;
    uint64_t v8_cb80;
    uint64_t v8_cca8;
    uint64_t v8_ccf0;
    uint64_t v8_cdc;
    uint64_t v8_d000;
    uint64_t v8_d058;
    uint64_t v8_d08;
    uint64_t v8_d10c;
    uint64_t v8_d120;
    uint64_t v8_d12c;
    uint64_t v8_d140;
    uint64_t v8_d18;
    uint64_t v8_d194;
    uint64_t v8_d1e0;
    uint64_t v8_d20c;
    uint64_t v8_d260;
    uint64_t v8_d2b8;
    uint64_t v8_d2c;
    uint64_t v8_d2f4;
    uint64_t v8_d348;
    uint64_t v8_d394;
    uint64_t v8_d3c4;
    uint64_t v8_d418;
    uint64_t v8_d58c;
    uint64_t v8_d5d8;
    uint64_t v8_d5f4;
    uint64_t v8_d628;
    uint64_t v8_d644;
    uint64_t v8_d780;
    uint64_t v8_d79c;
    uint64_t v8_d810;
    uint64_t v8_d844;
    uint64_t v8_d884;
    uint64_t v8_d8a4;
    uint64_t v8_d8b8;
    uint64_t v8_d8cc;
    uint64_t v8_d8d8;
    uint64_t v8_d8e8;
    uint64_t v8_d900;
    uint64_t v8_d934;
    uint64_t v8_d94;
    uint64_t v8_d958;
    uint64_t v8_da24;
    uint64_t v8_da90;
    uint64_t v8_dae0;
    uint64_t v8_db0c;
    uint64_t v8_db4;
    uint64_t v8_dbd0;
    uint64_t v8_dbe8;
    uint64_t v8_dc18;
    uint64_t v8_dc28;
    uint64_t v8_dc40;
    uint64_t v8_dc50;
    uint64_t v8_dc70;
    uint64_t v8_dd0;
    uint64_t v8_decc;
    uint64_t v8_dee8;
    uint64_t v8_df0c;
    uint64_t v8_df28;
    uint64_t v8_df40;
    uint64_t v8_df68;
    uint64_t v8_dfac;
    uint64_t v8_e24c;
    uint64_t v8_e28;
    uint64_t v8_e370;
    uint64_t v8_e390;
    uint64_t v8_e398;
    uint64_t v8_e3b4;
    uint64_t v8_e3c;
    uint64_t v8_e3c8;
    uint64_t v8_e3e4;
    uint64_t v8_e480;
    uint64_t v8_e4c;
    uint64_t v8_e5c;
    uint64_t v8_e600;
    uint64_t v8_e64c;
    uint64_t v8_e660;
    uint64_t v8_e6c8;
    uint64_t v8_e714;
    uint64_t v8_e728;
    uint64_t v8_e75c;
    uint64_t v8_e770;
    uint64_t v8_e794;
    uint64_t v8_e8;
    uint64_t v8_e870;
    uint64_t v8_e884;
    uint64_t v8_ea20;
    uint64_t v8_eaa0;
    uint64_t v8_ead8;
    uint64_t v8_eb0c;
    uint64_t v8_eb64;
    uint64_t v8_eb7c;
    uint64_t v8_eba0;
    uint64_t v8_ebd0;
    uint64_t v8_ec04;
    uint64_t v8_ecc8;
    uint64_t v8_ee34;
    uint64_t v8_ee54;
    uint64_t v8_ee74;
    uint64_t v8_eeb4;
    uint64_t v8_ef48;
    uint64_t v8_ef78;
    uint64_t v8_ef90;
    uint64_t v8_efc4;
    uint64_t v8_effc;
    uint64_t v8_f000;
    uint64_t v8_f01c;
    uint64_t v8_f03c;
    uint64_t v8_f040;
    uint64_t v8_f058;
    uint64_t v8_f078;
    uint64_t v8_f0dc;
    uint64_t v8_f108;
    uint64_t v8_f180;
    uint64_t v8_f190;
    uint64_t v8_f1a8;
    uint64_t v8_f1b0;
    uint64_t v8_f1c8;
    uint64_t v8_f1d0;
    uint64_t v8_f204;
    uint64_t v8_f220;
    uint64_t v8_f234;
    uint64_t v8_f25c;
    uint64_t v8_f278;
    uint64_t v8_f2b0;
    uint64_t v8_f2cc;
    uint64_t v8_f2f0;
    uint64_t v8_f334;
    uint64_t v8_f3f8;
    uint64_t v8_f418;
    uint64_t v8_f420;
    uint64_t v8_f430;
    uint64_t v8_f490;
    uint64_t v8_f4b8;
    uint64_t v8_f53c;
    uint64_t v8_f56c;
    uint64_t v8_f5bc;
    uint64_t v8_f5d0;
    uint64_t v8_f63c;
    uint64_t v8_f6c;
    uint64_t v8_f74;
    uint64_t v8_f81c;
    uint64_t v8_f844;
    uint64_t v8_f860;
    uint64_t v8_f88c;
    uint64_t v8_f8a8;
    uint64_t v8_f8bc;
    uint64_t v8_f8d8;
    uint64_t v8_f908;
    uint64_t v8_f918;
    uint64_t v8_f930;
    uint64_t v8_f98;
    uint64_t v8_f9c8;
    uint64_t v8_f9d8;
    uint64_t v8_fa18;
    uint64_t v8_fa40;
    uint64_t v8_fa70;
    uint64_t v8_fa8c;
    uint64_t v8_fac4;
    uint64_t v8_fb5c;
    uint64_t v8_fbc8;
    uint64_t v8_fc18;
    uint64_t v8_fc44;
    uint64_t v8_fc58;
    uint64_t v8_fc7c;
    uint64_t v8_fca4;
    uint64_t v8_fcd0;
    uint64_t v8_fcfc;
    uint64_t v8_fd60;
    uint64_t v8_fd7c;
    uint64_t v8_fd98;
    uint64_t v8_fed8;
    uint64_t v8_ff3c;
    uint64_t v8_ff5c;
    uint64_t v8_ff90;
    uint64_t v8_ffac;
    uint64_t v8_ffe4;
    uint64_t v9_100;
    uint64_t v9_1018;
    uint64_t v9_105c;
    uint64_t v9_107c;
    uint64_t v9_108;
    uint64_t v9_10b0;
    uint64_t v9_10e8;
    uint64_t v9_1108;
    uint64_t v9_1184;
    uint64_t v9_118c;
    uint64_t v9_11b4;
    uint64_t v9_11d8;
    uint64_t v9_11f8;
    uint64_t v9_1210;
    uint64_t v9_1230;
    uint64_t v9_124;
    uint64_t v9_1254;
    uint64_t v9_12b8;
    uint64_t v9_13b8;
    uint64_t v9_13e8;
    uint64_t v9_1410;
    uint64_t v9_1434;
    uint64_t v9_1450;
    uint64_t v9_14d4;
    uint64_t v9_1578;
    uint64_t v9_159c;
    uint64_t v9_15c8;
    uint64_t v9_1610;
    uint64_t v9_1634;
    uint64_t v9_1658;
    uint64_t v9_167c;
    uint64_t v9_16a0;
    uint64_t v9_1708;
    uint64_t v9_1728;
    uint64_t v9_1744;
    uint64_t v9_177c;
    uint64_t v9_17a8;
    uint64_t v9_17c4;
    uint64_t v9_17e4;
    uint64_t v9_180c;
    uint64_t v9_188c;
    uint64_t v9_18b0;
    uint64_t v9_18d0;
    uint64_t v9_18f0;
    uint64_t v9_1934;
    uint64_t v9_1954;
    uint64_t v9_19e8;
    uint64_t v9_1a08;
    uint64_t v9_1a2c;
    uint64_t v9_1a44;
    uint64_t v9_1ae0;
    uint64_t v9_1af8;
    uint64_t v9_1b24;
    uint64_t v9_1b60;
    uint64_t v9_1b74;
    uint64_t v9_1b90;
    uint64_t v9_1b9c;
    uint64_t v9_1bc8;
    uint64_t v9_1be0;
    uint64_t v9_1bfc;
    uint64_t v9_1c;
    uint64_t v9_1c8;
    uint64_t v9_1cd0;
    uint64_t v9_1d60;
    uint64_t v9_1d98;
    uint64_t v9_1e0c;
    uint64_t v9_1ee4;
    uint64_t v9_1f0;
    uint64_t v9_1f1c;
    uint64_t v9_1f80;
    uint64_t v9_1fb4;
    uint64_t v9_201c;
    uint64_t v9_2054;
    uint64_t v9_20bc;
    uint64_t v9_210c;
    uint64_t v9_214c;
    uint64_t v9_21a8;
    uint64_t v9_21c;
    uint64_t v9_21f4;
    uint64_t v9_2220;
    uint64_t v9_2258;
    uint64_t v9_229c;
    uint64_t v9_2348;
    uint64_t v9_238c;
    uint64_t v9_23c;
    uint64_t v9_23c0;
    uint64_t v9_23ec;
    uint64_t v9_242c;
    uint64_t v9_2470;
    uint64_t v9_24b0;
    uint64_t v9_24e0;
    uint64_t v9_251c;
    uint64_t v9_2564;
    uint64_t v9_2588;
    uint64_t v9_25ec;
    uint64_t v9_2688;
    uint64_t v9_26b0;
    uint64_t v9_2744;
    uint64_t v9_2754;
    uint64_t v9_2764;
    uint64_t v9_277c;
    uint64_t v9_278c;
    uint64_t v9_27e4;
    uint64_t v9_2808;
    uint64_t v9_2834;
    uint64_t v9_2854;
    uint64_t v9_2880;
    uint64_t v9_28a0;
    uint64_t v9_28c4;
    uint64_t v9_28fc;
    uint64_t v9_290;
    uint64_t v9_291c;
    uint64_t v9_2944;
    uint64_t v9_2960;
    uint64_t v9_2980;
    uint64_t v9_29a0;
    uint64_t v9_29cc;
    uint64_t v9_29f8;
    uint64_t v9_2a0c;
    uint64_t v9_2a38;
    uint64_t v9_2a5c;
    uint64_t v9_2a88;
    uint64_t v9_2a9c;
    uint64_t v9_2ac0;
    uint64_t v9_2ae4;
    uint64_t v9_2b18;
    uint64_t v9_2b68;
    uint64_t v9_2b8;
    uint64_t v9_2bb4;
    uint64_t v9_2bf4;
    uint64_t v9_2c28;
    uint64_t v9_2c50;
    uint64_t v9_2c7c;
    uint64_t v9_2c98;
    uint64_t v9_2cd8;
    uint64_t v9_2d04;
    uint64_t v9_2d44;
    uint64_t v9_2d64;
    uint64_t v9_2d94;
    uint64_t v9_2db4;
    uint64_t v9_2dd4;
    uint64_t v9_2df0;
    uint64_t v9_2e14;
    uint64_t v9_2e3c;
    uint64_t v9_2e4;
    uint64_t v9_2e68;
    uint64_t v9_2e80;
    uint64_t v9_2ed0;
    uint64_t v9_2ee8;
    uint64_t v9_2f10;
    uint64_t v9_3004;
    uint64_t v9_3050;
    uint64_t v9_3078;
    uint64_t v9_30e8;
    uint64_t v9_314c;
    uint64_t v9_3170;
    uint64_t v9_31b8;
    uint64_t v9_31c;
    uint64_t v9_31dc;
    uint64_t v9_31f8;
    uint64_t v9_3224;
    uint64_t v9_323c;
    uint64_t v9_3264;
    uint64_t v9_3290;
    uint64_t v9_32e8;
    uint64_t v9_32f4;
    uint64_t v9_3348;
    uint64_t v9_33c;
    uint64_t v9_34;
    uint64_t v9_3a0;
    uint64_t v9_3a8;
    uint64_t v9_3c4;
    uint64_t v9_3e4;
    uint64_t v9_434;
    uint64_t v9_44c;
    uint64_t v9_454;
    uint64_t v9_478;
    uint64_t v9_480;
    uint64_t v9_4a0;
    uint64_t v9_4c8;
    uint64_t v9_53c;
    uint64_t v9_554;
    uint64_t v9_64;
    uint64_t v9_660;
    uint64_t v9_670;
    uint64_t v9_678;
    uint64_t v9_68c;
    uint64_t v9_698;
    uint64_t v9_6b0;
    uint64_t v9_6e0;
    uint64_t v9_6e8;
    uint64_t v9_71c;
    uint64_t v9_738;
    uint64_t v9_74c;
    uint64_t v9_754;
    uint64_t v9_78;
    uint64_t v9_788;
    uint64_t v9_7a8;
    uint64_t v9_7f0;
    uint64_t v9_884;
    uint64_t v9_8a8;
    uint64_t v9_8ec;
    uint64_t v9_8fc;
    uint64_t v9_928;
    uint64_t v9_970;
    uint64_t v9_990;
    uint64_t v9_9e4;
    uint64_t v9_9fc;
    uint64_t v9_a04;
    uint64_t v9_a20;
    uint64_t v9_a84;
    uint64_t v9_a9c;
    uint64_t v9_b08;
    uint64_t v9_b20;
    uint64_t v9_b38;
    uint64_t v9_b4a4;
    uint64_t v9_b4e8;
    uint64_t v9_b520;
    uint64_t v9_b530;
    uint64_t v9_b54c;
    uint64_t v9_b588;
    uint64_t v9_b5d8;
    uint64_t v9_b60;
    uint64_t v9_b68;
    uint64_t v9_b6a0;
    uint64_t v9_b8f0;
    uint64_t v9_b92c;
    uint64_t v9_ba0;
    uint64_t v9_bc0;
    uint64_t v9_bcfc;
    uint64_t v9_bf0;
    uint64_t v9_c08;
    uint64_t v9_c168;
    uint64_t v9_c28;
    uint64_t v9_c280;
    uint64_t v9_c350;
    uint64_t v9_c5f0;
    uint64_t v9_c60;
    uint64_t v9_c694;
    uint64_t v9_c6b4;
    uint64_t v9_c94;
    uint64_t v9_cabc;
    uint64_t v9_cf0;
    uint64_t v9_d090;
    uint64_t v9_d14;
    uint64_t v9_d2ac;
    uint64_t v9_d2e8;
    uint64_t v9_d34;
    uint64_t v9_d3c;
    uint64_t v9_d50;
    uint64_t v9_d51c;
    uint64_t v9_d70c;
    uint64_t v9_d74;
    uint64_t v9_d7a0;
    uint64_t v9_d8ac;
    uint64_t v9_d8dc;
    uint64_t v9_d99c;
    uint64_t v9_d9c;
    uint64_t v9_dbc;
    uint64_t v9_dc94;
    uint64_t v9_dcb8;
    uint64_t v9_dcd0;
    uint64_t v9_dd24;
    uint64_t v9_dd40;
    uint64_t v9_dd64;
    uint64_t v9_dd8;
    uint64_t v9_dd88;
    uint64_t v9_ddc0;
    uint64_t v9_dde8;
    uint64_t v9_de04;
    uint64_t v9_de14;
    uint64_t v9_de2c;
    uint64_t v9_de84;
    uint64_t v9_de8c;
    uint64_t v9_dea8;
    uint64_t v9_df4;
    uint64_t v9_dffc;
    uint64_t v9_e044;
    uint64_t v9_e358;
    uint64_t v9_e38;
    uint64_t v9_e3c0;
    uint64_t v9_e4a8;
    uint64_t v9_e64;
    uint64_t v9_e678;
    uint64_t v9_e6d4;
    uint64_t v9_e730;
    uint64_t v9_e778;
    uint64_t v9_e79c;
    uint64_t v9_e7b8;
    uint64_t v9_e7e0;
    uint64_t v9_e80c;
    uint64_t v9_e86c;
    uint64_t v9_e89c;
    uint64_t v9_e8d4;
    uint64_t v9_e8e4;
    uint64_t v9_e90;
    uint64_t v9_e93c;
    uint64_t v9_e948;
    uint64_t v9_e9cc;
    uint64_t v9_e9e0;
    uint64_t v9_ea8c;
    uint64_t v9_eab8;
    uint64_t v9_eae0;
    uint64_t v9_eb08;
    uint64_t v9_eb2c;
    uint64_t v9_eb84;
    uint64_t v9_eba8;
    uint64_t v9_ebcc;
    uint64_t v9_ebec;
    uint64_t v9_ec18;
    uint64_t v9_ec34;
    uint64_t v9_ec4;
    uint64_t v9_ec58;
    uint64_t v9_ec74;
    uint64_t v9_ec90;
    uint64_t v9_ecac;
    uint64_t v9_ed90;
    uint64_t v9_eda8;
    uint64_t v9_edc;
    uint64_t v9_ede0;
    uint64_t v9_ee18;
    uint64_t v9_ee3c;
    uint64_t v9_ee5c;
    uint64_t v9_ee7c;
    uint64_t v9_eec4;
    uint64_t v9_eefc;
    uint64_t v9_ef28;
    uint64_t v9_ef38;
    uint64_t v9_ef68;
    uint64_t v9_ef98;
    uint64_t v9_efcc;
    uint64_t v9_f024;
    uint64_t v9_f060;
    uint64_t v9_f074;
    uint64_t v9_f09c;
    uint64_t v9_f0a0;
    uint64_t v9_f0d8;
    uint64_t v9_f104;
    uint64_t v9_f134;
    uint64_t v9_f14;
    uint64_t v9_f144;
    uint64_t v9_f160;
    uint64_t v9_f198;
    uint64_t v9_f1b8;
    uint64_t v9_f1d8;
    uint64_t v9_f20c;
    uint64_t v9_f23c;
    uint64_t v9_f280;
    uint64_t v9_f2c;
    uint64_t v9_f2d4;
    uint64_t v9_f3cc;
    uint64_t v9_f50c;
    uint64_t v9_f518;
    uint64_t v9_f520;
    uint64_t v9_f544;
    uint64_t v9_f588;
    uint64_t v9_f760;
    uint64_t v9_f77c;
    uint64_t v9_f79c;
    uint64_t v9_f7c;
    uint64_t v9_f7c0;
    uint64_t v9_f7d8;
    uint64_t v9_f7f0;
    uint64_t v9_f800;
    uint64_t v9_f824;
    uint64_t v9_f868;
    uint64_t v9_f8a4;
    uint64_t v9_f8c4;
    uint64_t v9_f8e0;
    uint64_t v9_f910;
    uint64_t v9_f94c;
    uint64_t v9_f9b0;
    uint64_t v9_f9e0;
    uint64_t v9_f9f8;
    uint64_t v9_fa0;
    uint64_t v9_fa20;
    uint64_t v9_fa3c;
    uint64_t v9_fa78;
    uint64_t v9_fa9c;
    uint64_t v9_fad4;
    uint64_t v9_fb64;
    uint64_t v9_fb8;
    uint64_t v9_fb80;
    uint64_t v9_fba8;
    uint64_t v9_fc20;
    uint64_t v9_fc40;
    uint64_t v9_fc60;
    uint64_t v9_fcac;
    uint64_t v9_fd68;
    uint64_t v9_fd8;
    uint64_t v9_fda0;
    uint64_t v9_fdc8;
    uint64_t v9_fdf0;
    uint64_t v9_fe18;
    uint64_t v9_fe24;
    uint64_t v9_fe48;
    uint64_t v9_fe6c;
    uint64_t v9_fe98;
    uint64_t v9_fec8;
    uint64_t v9_fee0;
    uint64_t v9_ff04;
    uint64_t v9_ff14;
    uint64_t v9_ff44;
    uint64_t v9_ff8;
    uint64_t v9_ffc4;
    uint64_t v9_ffe0;
    uint64_t v9_fffc;
L_100da61e8:;
    *(uint64_t *)(frame + 0x1d8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100da6228 */
    *(uint64_t *)(frame + 0x31d0) = 0x101df0558;  /* 0x100da6238 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint32_t *)(0x1020818e0)) == 0x0 ? 1 : 0);  /* 0x100da6250 */
    *(uint64_t *)(frame + 0x31c0) = 0x101dd9c30;  /* 0x100da6264 */
    *(uint64_t *)(frame + 0x1bc) = 0x86e;  /* 0x100da626c */
    *(uint64_t *)(frame + 0x31b0) = 0x101df0568;  /* 0x100da6280 */
    *(uint64_t *)(frame + 0x31a0) = 0x101df0578;  /* 0x100da6284 */
    *(uint64_t *)(frame + 0x3190) = 0x101dd9c30;  /* 0x100da6288 */
    *(uint64_t *)(frame + 0x18c) = 0x8bc;  /* 0x100da6298 */
    *(uint64_t *)(frame + 0x3180) = 0x101df0588;  /* 0x100da629c */
    *(uint64_t *)(frame + 0x3170) = 0x101df0598;  /* 0x100da62a8 */
    *(uint64_t *)(frame + 0x3160) = 0x101dd9c30;  /* 0x100da62ac */
    *(uint64_t *)(frame + 0x15c) = 0x875;  /* 0x100da62b4 */
    *(uint64_t *)(frame + 0x3150) = 0x101df05a8;  /* 0x100da62c8 */
    *(uint64_t *)(frame + 0x3140) = 0x101df05b8;  /* 0x100da62cc */
    *(uint64_t *)(frame + 0x3130) = 0x101df05c8;  /* 0x100da62e0 */
    *(uint64_t *)(frame + 0x3120) = 0x101df05d8;  /* 0x100da62e4 */
    *(uint64_t *)(frame + 0x3110) = 0x101df05e8;  /* 0x100da62f8 */
    *(uint64_t *)(frame + 0x3100) = 0x101df05f8;  /* 0x100da62fc */
    *(uint64_t *)(frame + 0x30f0) = 0x101df0608;  /* 0x100da6310 */
    *(uint64_t *)(frame + 0x30e0) = 0x101df0618;  /* 0x100da6314 */
    *(uint64_t *)(frame + 0x30d0) = 0x101df0628;  /* 0x100da6328 */
    *(uint64_t *)(frame + 0x30c0) = 0x101df0638;  /* 0x100da632c */
    *(uint64_t *)(frame + 0x30b0) = 0x101df0648;  /* 0x100da6340 */
    *(uint64_t *)(frame + 0x30a0) = 0x101df0658;  /* 0x100da6344 */
    *(uint64_t *)(frame + 0x3090) = 0x101df0668;  /* 0x100da6358 */
    *(uint64_t *)(frame + 0x3080) = 0x101df0678;  /* 0x100da635c */
    *(uint64_t *)(frame + 0x3070) = 0x101dd9c30;  /* 0x100da6360 */
    *(uint64_t *)(frame + 0x306c) = 0x88d;  /* 0x100da6370 */
    *(uint64_t *)(frame + 0x3060) = 0x101df0688;  /* 0x100da6374 */
    *(uint64_t *)(frame + 0x3050) = 0x101df0698;  /* 0x100da6380 */
    *(uint64_t *)(frame + 0x3040) = 0x101dd9c30;  /* 0x100da6384 */
    *(uint64_t *)(frame + 0x303c) = 0x892;  /* 0x100da638c */
    *(uint64_t *)(frame + 0x3030) = 0x101df06a8;  /* 0x100da63a0 */
    *(uint64_t *)(frame + 0x3020) = 0x101df06b8;  /* 0x100da63a4 */
    *(uint64_t *)(frame + 0x3010) = 0x101df06c8;  /* 0x100da63b8 */
    *(uint64_t *)(frame + 0x3000) = 0x101df06d8;  /* 0x100da63bc */
    *(uint64_t *)(frame + 0x2ff0) = 0x101df06e8;  /* 0x100da63d0 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101df06f8;  /* 0x100da63d4 */
    *(uint64_t *)(frame + 0x2fd0) = 0x101df0708;  /* 0x100da63e8 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101df0718;  /* 0x100da63ec */
    *(uint64_t *)(frame + 0x2fb0) = 0x101df0728;  /* 0x100da6400 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101df0738;  /* 0x100da6404 */
    *(uint64_t *)(frame + 0x2f90) = 0x101df0748;  /* 0x100da6418 */
    *(uint64_t *)(frame + 0x2f80) = 0x101df0758;  /* 0x100da641c */
    *(uint64_t *)(frame + 0x2f70) = 0x101df0768;  /* 0x100da6428 */
    *(uint64_t *)(frame + 0x2f60) = 0x101dd9c30;  /* 0x100da642c */
    *(uint64_t *)(frame + 0x2f5c) = 0x8a3;  /* 0x100da6434 */
    *(uint64_t *)(frame + 0x2f50) = 0x101df0778;  /* 0x100da6440 */
    *(uint64_t *)(frame + 0x2f40) = 0x101dd9c30;  /* 0x100da6444 */
    *(uint64_t *)(frame + 0x2f3c) = 0x8a5;  /* 0x100da644c */
    *(uint64_t *)(frame + 0x2f30) = 0x101df0788;  /* 0x100da6460 */
    *(uint64_t *)(frame + 0x2f20) = 0x101df0798;  /* 0x100da6464 */
    *(uint64_t *)(frame + 0x2f10) = 0x101dd9c30;  /* 0x100da6468 */
    *(uint64_t *)(frame + 0x2f0c) = 0x8a8;  /* 0x100da6478 */
    *(uint64_t *)(frame + 0x2f00) = 0x101df07a8;  /* 0x100da647c */
    *(uint64_t *)(frame + 0x2ef0) = 0x101df07b8;  /* 0x100da6488 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101dd9c30;  /* 0x100da648c */
    *(uint64_t *)(frame + 0x2edc) = 0x8ab;  /* 0x100da6494 */
    *(uint64_t *)(frame + 0x2ed0) = 0x101df07c8;  /* 0x100da64a8 */
    *(uint64_t *)(frame + 0x2ec0) = 0x101df07d8;  /* 0x100da64ac */
    *(uint64_t *)(frame + 0x2eb0) = 0x101df07e8;  /* 0x100da64b8 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101dd9c30;  /* 0x100da64bc */
    *(uint64_t *)(frame + 0x2e9c) = 0x8b0;  /* 0x100da64c4 */
    *(uint64_t *)(frame + 0x2e90) = 0x101dd9c30;  /* 0x100da64c8 */
    *(uint64_t *)(frame + 0x2e8c) = 0x8b1;  /* 0x100da64d8 */
    *(uint64_t *)(frame + 0x2e80) = 0x101df07f8;  /* 0x100da64dc */
    *(uint64_t *)(frame + 0x2e70) = 0x101df0808;  /* 0x100da64f0 */
    *(uint64_t *)(frame + 0x2e60) = 0x101df0818;  /* 0x100da64f4 */
    *(uint64_t *)(frame + 0x2e50) = 0x101dd9c30;  /* 0x100da64f8 */
    *(uint64_t *)(frame + 0x2e4c) = 0x8b6;  /* 0x100da6500 */
    *(uint64_t *)(frame + 0x2e40) = 0x101dd9c30;  /* 0x100da6504 */
    *(uint64_t *)(frame + 0x2e3c) = 0x8b6;  /* 0x100da6508 */
    *(uint64_t *)(frame + 0x2e30) = 0x101dd9c30;  /* 0x100da650c */
    *(uint64_t *)(frame + 0x2e2c) = 0x8b7;  /* 0x100da6514 */
    *(uint64_t *)(frame + 0x2e20) = 0x101df0828;  /* 0x100da6520 */
    *(uint64_t *)(frame + 0x2e10) = 0x101df0838;  /* 0x100da652c */
    *(uint64_t *)(frame + 0x2e00) = 0x101dd9c30;  /* 0x100da6530 */
    *(uint64_t *)(frame + 0x2dfc) = 0x8ba;  /* 0x100da6538 */
    *(uint64_t *)(frame + 0x2df0) = 0x101dd9c30;  /* 0x100da653c */
    *(uint64_t *)(frame + 0x2dec) = 0x8bb;  /* 0x100da6544 */
    *(uint64_t *)(frame + 0x2de0) = 0x101df0848;  /* 0x100da6550 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101df0858;  /* 0x100da655c */
    *(uint64_t *)(frame + 0x2dc0) = 0x101df0868;  /* 0x100da6568 */
    *(uint64_t *)(frame + 0x2db0) = 0x101df0878;  /* 0x100da6574 */
    *(uint64_t *)(frame + 0x2da0) = 0x101dd9c30;  /* 0x100da6578 */
    *(uint64_t *)(frame + 0x2d9c) = 0x8c2;  /* 0x100da6580 */
    *(uint64_t *)(frame + 0x2d90) = 0x101df0888;  /* 0x100da658c */
    *(uint64_t *)(frame + 0x2d80) = 0x101dd9c30;  /* 0x100da6590 */
    *(uint64_t *)(frame + 0x2d7c) = 0x8c4;  /* 0x100da6598 */
    *(uint64_t *)(frame + 0x2d70) = 0x101df0898;  /* 0x100da65a4 */
    *(uint64_t *)(frame + 0x2d60) = 0x101df08a8;  /* 0x100da65b0 */
    *(uint64_t *)(frame + 0x2d50) = 0x101dd9c30;  /* 0x100da65b4 */
    *(uint64_t *)(frame + 0x2d4c) = 0x8c7;  /* 0x100da65bc */
    *(uint64_t *)(frame + 0x2d40) = 0x101dd9c30;  /* 0x100da65c0 */
    *(uint64_t *)(frame + 0x2d3c) = 0x8c8;  /* 0x100da65c8 */
    *(uint64_t *)(frame + 0x2d30) = 0x101df08b8;  /* 0x100da65d4 */
    *(uint64_t *)(frame + 0x2d20) = 0x101df08c8;  /* 0x100da65e0 */
    *(uint64_t *)(frame + 0x2d10) = 0x101df08d8;  /* 0x100da65ec */
    *(uint64_t *)(frame + 0x2d00) = 0x101df08e8;  /* 0x100da65f8 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101df08f8;  /* 0x100da6604 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101dd9c30;  /* 0x100da6608 */
    *(uint64_t *)(frame + 0x2cdc) = 0x8d0;  /* 0x100da6610 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101df0908;  /* 0x100da661c */
    *(uint64_t *)(frame + 0x2cc0) = 0x101dd9c30;  /* 0x100da6620 */
    *(uint64_t *)(frame + 0x2cbc) = 0x8d2;  /* 0x100da6628 */
    *(uint64_t *)(frame + 0x2cb0) = 0x101df0918;  /* 0x100da6634 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101dd9c30;  /* 0x100da6638 */
    *(uint64_t *)(frame + 0x2c9c) = 0x8d9;  /* 0x100da6640 */
    *(uint64_t *)(frame + 0x2c90) = 0x101df0928;  /* 0x100da664c */
    *(uint64_t *)(frame + 0x2c80) = 0x101df0938;  /* 0x100da6658 */
    *(uint64_t *)(frame + 0x2c70) = 0x101df0948;  /* 0x100da6664 */
    *(uint64_t *)(frame + 0x2c60) = 0x101df0958;  /* 0x100da6670 */
    *(uint64_t *)(frame + 0x2c50) = 0x101dd9c30;  /* 0x100da6674 */
    *(uint64_t *)(frame + 0x2c4c) = 0x8db;  /* 0x100da667c */
    *(uint64_t *)(frame + 0x2c40) = 0x101df0968;  /* 0x100da6688 */
    *(uint64_t *)(frame + 0x2c30) = 0x101df0978;  /* 0x100da6694 */
    *(uint64_t *)(frame + 0x2c20) = 0x101df0988;  /* 0x100da66a0 */
    *(uint64_t *)(frame + 0x2c10) = 0x101df0998;  /* 0x100da66ac */
    *(uint64_t *)(frame + 0x2c00) = 0x101dd9c30;  /* 0x100da66b0 */
    *(uint64_t *)(frame + 0x2bfc) = 0x8e0;  /* 0x100da66b8 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101df09a8;  /* 0x100da66c4 */
    *(uint64_t *)(frame + 0x2be0) = 0x101dd9c30;  /* 0x100da66c8 */
    *(uint64_t *)(frame + 0x2bdc) = 0x8e2;  /* 0x100da66d0 */
    *(uint64_t *)(frame + 0x2bd0) = 0x101df09b8;  /* 0x100da66dc */
    *(uint64_t *)(frame + 0x2bc0) = 0x101dd9c30;  /* 0x100da66e0 */
    *(uint64_t *)(frame + 0x2bbc) = 0x8e4;  /* 0x100da66e8 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101df09c8;  /* 0x100da66f4 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101df09d8;  /* 0x100da6700 */
    *(uint64_t *)(frame + 0x2b90) = 0x101df09e8;  /* 0x100da670c */
    *(uint64_t *)(frame + 0x2b80) = 0x101df09f8;  /* 0x100da6718 */
    *(uint64_t *)(frame + 0x2b70) = 0x101dd9c30;  /* 0x100da671c */
    *(uint64_t *)(frame + 0x2b6c) = 0x8e9;  /* 0x100da6724 */
    *(uint64_t *)(frame + 0x2b60) = 0x101df0a08;  /* 0x100da6730 */
    *(uint64_t *)(frame + 0x2b50) = 0x101dd9c30;  /* 0x100da6734 */
    *(uint64_t *)(frame + 0x2b4c) = 0x8eb;  /* 0x100da673c */
    *(uint64_t *)(frame + 0x2b40) = 0x101df0a18;  /* 0x100da6748 */
    *(uint64_t *)(frame + 0x2b30) = 0x101dd9c30;  /* 0x100da674c */
    *(uint64_t *)(frame + 0x2b2c) = 0x8f2;  /* 0x100da6754 */
    *(uint64_t *)(frame + 0x2b20) = 0x101df0a28;  /* 0x100da6760 */
    *(uint64_t *)(frame + 0x2b10) = 0x101dd9c30;  /* 0x100da6764 */
    *(uint64_t *)(frame + 0x2b0c) = 0x8ef;  /* 0x100da676c */
    *(uint64_t *)(frame + 0x2b00) = 0x101df0a38;  /* 0x100da6778 */
    *(uint64_t *)(frame + 0x2af0) = 0x101dd9c30;  /* 0x100da677c */
    *(uint64_t *)(frame + 0x2aec) = 0x8f1;  /* 0x100da6784 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101dd9c30;  /* 0x100da6788 */
    *(uint64_t *)(frame + 0x2adc) = 0x8f2;  /* 0x100da678c */
    *(uint64_t *)(frame + 0x2ad0) = 0x101df0a48;  /* 0x100da6798 */
    *(uint64_t *)(frame + 0x2ac0) = 0x101df0a58;  /* 0x100da67a4 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101df0a68;  /* 0x100da67b0 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101df0a78;  /* 0x100da67bc */
    *(uint64_t *)(frame + 0x2a90) = 0x101df0a88;  /* 0x100da67c8 */
    *(uint64_t *)(frame + 0x2a80) = 0x101df0a98;  /* 0x100da67d4 */
    *(uint64_t *)(frame + 0x2a70) = 0x101dd9c30;  /* 0x100da67d8 */
    *(uint64_t *)(frame + 0x2a6c) = 0x8fa;  /* 0x100da67e0 */
    *(uint64_t *)(frame + 0x2a60) = 0x101df0aa8;  /* 0x100da67ec */
    *(uint64_t *)(frame + 0x2a50) = 0x101dd9c30;  /* 0x100da67f0 */
    *(uint64_t *)(frame + 0x2a4c) = 0x8fc;  /* 0x100da67f8 */
    *(uint64_t *)(frame + 0x2a40) = 0x101df0ab8;  /* 0x100da6804 */
    *(uint64_t *)(frame + 0x2a30) = 0x101df0ac8;  /* 0x100da6810 */
    *(uint64_t *)(frame + 0x2a20) = 0x101dd9c30;  /* 0x100da6814 */
    *(uint64_t *)(frame + 0x2a1c) = 0x8ff;  /* 0x100da681c */
    *(uint64_t *)(frame + 0x2a10) = 0x101df0ad8;  /* 0x100da6828 */
    *(uint64_t *)(frame + 0x2a00) = 0x101dd9c30;  /* 0x100da682c */
    *(uint64_t *)(frame + 0x29fc) = 0x901;  /* 0x100da6834 */
    *(uint64_t *)(frame + 0x29f0) = 0x101dd9c30;  /* 0x100da6838 */
    *(uint64_t *)(frame + 0x29ec) = 0x902;  /* 0x100da6840 */
    *(uint64_t *)(frame + 0x29e0) = 0x101df0ae8;  /* 0x100da684c */
    *(uint64_t *)(frame + 0x29d0) = 0x101df0af8;  /* 0x100da6858 */
    *(uint64_t *)(frame + 0x29c0) = 0x101dd9c30;  /* 0x100da685c */
    *(uint64_t *)(frame + 0x29bc) = 0x909;  /* 0x100da6864 */
    *(uint64_t *)(frame + 0x29b0) = 0x101df0b08;  /* 0x100da6870 */
    *(uint64_t *)(frame + 0x29a0) = 0x101dd9c30;  /* 0x100da6874 */
    *(uint64_t *)(frame + 0x299c) = 0x90a;  /* 0x100da687c */
    *(uint64_t *)(frame + 0x2990) = 0x101dd9c30;  /* 0x100da6880 */
    *(uint64_t *)(frame + 0x298c) = 0x90a;  /* 0x100da6884 */
    *(uint64_t *)(frame + 0x2980) = 0x101df0b18;  /* 0x100da6890 */
    *(uint64_t *)(frame + 0x2970) = 0x101dd9c30;  /* 0x100da6894 */
    *(uint64_t *)(frame + 0x296c) = 0x90c;  /* 0x100da689c */
    *(uint64_t *)(frame + 0x2960) = 0x101df0b28;  /* 0x100da68a8 */
    *(uint64_t *)(frame + 0x2950) = 0x101dd9c30;  /* 0x100da68ac */
    *(uint64_t *)(frame + 0x294c) = 0x90c;  /* 0x100da68b0 */
    *(uint64_t *)(frame + 0x2940) = 0x101df0b38;  /* 0x100da68bc */
    *(uint64_t *)(frame + 0x2930) = 0x101dd9c30;  /* 0x100da68c0 */
    *(uint64_t *)(frame + 0x292c) = 0x915;  /* 0x100da68c8 */
    *(uint64_t *)(frame + 0x2920) = 0x101df0b48;  /* 0x100da68d4 */
    *(uint64_t *)(frame + 0x2910) = 0x101df0b58;  /* 0x100da68e0 */
    *(uint64_t *)(frame + 0x2900) = 0x101df0b68;  /* 0x100da68ec */
    *(uint64_t *)(frame + 0x28f0) = 0x101dd9c30;  /* 0x100da68f0 */
    *(uint64_t *)(frame + 0x28ec) = 0x913;  /* 0x100da68f8 */
    *(uint64_t *)(frame + 0x28e0) = 0x101dd9c30;  /* 0x100da68fc */
    *(uint64_t *)(frame + 0x28dc) = 0x914;  /* 0x100da6904 */
    *(uint64_t *)(frame + 0x28d0) = 0x101df0b78;  /* 0x100da6910 */
    *(uint64_t *)(frame + 0x28c0) = 0x101dd9c30;  /* 0x100da6914 */
    *(uint64_t *)(frame + 0x28bc) = 0x915;  /* 0x100da6918 */
    *(uint64_t *)(frame + 0x28b0) = 0x101df0b88;  /* 0x100da6924 */
    *(uint64_t *)(frame + 0x28a0) = 0x101dd9c30;  /* 0x100da6928 */
    *(uint64_t *)(frame + 0x289c) = 0x917;  /* 0x100da6930 */
    *(uint64_t *)(frame + 0x2890) = 0x101df0b98;  /* 0x100da693c */
    *(uint64_t *)(frame + 0x2880) = 0x101dd9c30;  /* 0x100da6940 */
    *(uint64_t *)(frame + 0x287c) = 0x919;  /* 0x100da6948 */
    *(uint64_t *)(frame + 0x2870) = 0x101df0ba8;  /* 0x100da6954 */
    *(uint64_t *)(frame + 0x2860) = 0x101dd9c30;  /* 0x100da6958 */
    *(uint64_t *)(frame + 0x285c) = 0x91b;  /* 0x100da6960 */
    *(uint64_t *)(frame + 0x2850) = 0x101df0bb8;  /* 0x100da696c */
    *(uint64_t *)(frame + 0x2840) = 0x101df0bc8;  /* 0x100da6978 */
    *(uint64_t *)(frame + 0x2830) = 0x101dd9c30;  /* 0x100da697c */
    *(uint64_t *)(frame + 0x282c) = 0x91e;  /* 0x100da6984 */
    *(uint64_t *)(frame + 0x2820) = 0x101df0bd8;  /* 0x100da6990 */
    *(uint64_t *)(frame + 0x2810) = 0x101df0be8;  /* 0x100da699c */
    *(uint64_t *)(frame + 0x2800) = 0x101dd9c30;  /* 0x100da69a0 */
    *(uint64_t *)(frame + 0x27fc) = 0x921;  /* 0x100da69a8 */
    *(uint64_t *)(frame + 0x27f0) = 0x101dd9c30;  /* 0x100da69ac */
    *(uint64_t *)(frame + 0x27ec) = 0x922;  /* 0x100da69b4 */
    *(uint64_t *)(frame + 0x27e0) = 0x101df0bf8;  /* 0x100da69c0 */
    *(uint64_t *)(frame + 0x27d0) = 0x101dd9c30;  /* 0x100da69c4 */
    *(uint64_t *)(frame + 0x27cc) = 0x927;  /* 0x100da69cc */
    *(uint64_t *)(frame + 0x27c0) = 0x101df0c08;  /* 0x100da69d8 */
    *(uint64_t *)(frame + 0x27b0) = 0x101df0c18;  /* 0x100da69e4 */
    *(uint64_t *)(frame + 0x27a0) = 0x101dd9c30;  /* 0x100da69e8 */
    *(uint64_t *)(frame + 0x279c) = 0x927;  /* 0x100da69ec */
    *(uint64_t *)(frame + 0x2790) = 0x101df0c28;  /* 0x100da69f8 */
    *(uint64_t *)(frame + 0x2780) = 0x101dd9c30;  /* 0x100da69fc */
    *(uint64_t *)(frame + 0x277c) = 0x929;  /* 0x100da6a04 */
    *(uint64_t *)(frame + 0x2770) = 0x101dd9c30;  /* 0x100da6a08 */
    *(uint64_t *)(frame + 0x276c) = 0x92b;  /* 0x100da6a18 */
    *(uint64_t *)(frame + 0x2760) = 0x101df0c38;  /* 0x100da6a1c */
    *(uint64_t *)(frame + 0x2750) = 0x101df0c48;  /* 0x100da6a28 */
    *(uint64_t *)(frame + 0x2740) = 0x101dd9c30;  /* 0x100da6a2c */
    *(uint64_t *)(frame + 0x273c) = 0x92d;  /* 0x100da6a34 */
    *(uint64_t *)(frame + 0x2730) = 0x101df0c58;  /* 0x100da6a40 */
    *(uint64_t *)(frame + 0x2720) = 0x101dd9c30;  /* 0x100da6a44 */
    *(uint64_t *)(frame + 0x271c) = 0x92f;  /* 0x100da6a4c */
    *(uint64_t *)(frame + 0x2710) = 0x101df0c68;  /* 0x100da6a58 */
    *(uint64_t *)(frame + 0x2700) = 0x101dd9c30;  /* 0x100da6a5c */
    *(uint64_t *)(frame + 0x26fc) = 0x931;  /* 0x100da6a64 */
    *(uint64_t *)(frame + 0x26f0) = 0x101df0c78;  /* 0x100da6a70 */
    *(uint64_t *)(frame + 0x26e0) = 0x101dd9c30;  /* 0x100da6a74 */
    *(uint64_t *)(frame + 0x26dc) = 0x934;  /* 0x100da6a7c */
    *(uint64_t *)(frame + 0x26d0) = 0x101dd9c30;  /* 0x100da6a80 */
    *(uint64_t *)(frame + 0x26cc) = 0x95a;  /* 0x100da6a90 */
    *(uint64_t *)(frame + 0x26c0) = 0x101df0c88;  /* 0x100da6a94 */
    *(uint64_t *)(frame + 0x26b0) = 0x101dd9c30;  /* 0x100da6a98 */
    *(uint64_t *)(frame + 0x26ac) = 0x93d;  /* 0x100da6aa8 */
    *(uint64_t *)(frame + 0x26a0) = 0x101df0c98;  /* 0x100da6aac */
    *(uint64_t *)(frame + 0x2690) = 0x101dd9c30;  /* 0x100da6ab0 */
    *(uint64_t *)(frame + 0x268c) = 0x939;  /* 0x100da6ac0 */
    *(uint64_t *)(frame + 0x2680) = 0x101df0ca8;  /* 0x100da6ac4 */
    *(uint64_t *)(frame + 0x2670) = 0x101df0cb8;  /* 0x100da6ad0 */
    *(uint64_t *)(frame + 0x2660) = 0x101dd9c30;  /* 0x100da6ad4 */
    *(uint64_t *)(frame + 0x265c) = 0x93d;  /* 0x100da6ad8 */
    *(uint64_t *)(frame + 0x2650) = 0x101df0cc8;  /* 0x100da6ae4 */
    *(uint64_t *)(frame + 0x2640) = 0x101dd9c30;  /* 0x100da6ae8 */
    *(uint64_t *)(frame + 0x263c) = 0x93d;  /* 0x100da6aec */
    *(uint64_t *)(frame + 0x2630) = 0x101df0cd8;  /* 0x100da6af8 */
    *(uint64_t *)(frame + 0x2620) = 0x101df0ce8;  /* 0x100da6b04 */
    *(uint64_t *)(frame + 0x2610) = 0x101df0cf8;  /* 0x100da6b10 */
    *(uint64_t *)(frame + 0x25fc) = 0x941;  /* 0x100da6b18 */
    *(uint64_t *)(frame + 0x25ec) = 0x942;  /* 0x100da6b20 */
    *(uint64_t *)(frame + 0x25dc) = 0x943;  /* 0x100da6b28 */
    *(uint64_t *)(frame + 0x25d0) = 0x101df0d08;  /* 0x100da6b34 */
    *(uint64_t *)(frame + 0x25bc) = 0x948;  /* 0x100da6b3c */
    *(uint64_t *)(frame + 0x25b0) = 0x101df0d18;  /* 0x100da6b50 */
    *(uint64_t *)(frame + 0x25a0) = 0x101df0d28;  /* 0x100da6b54 */
    *(uint64_t *)(frame + 0x258c) = 0x957;  /* 0x100da6b5c */
    *(uint64_t *)(frame + 0x2580) = 0x101df0d38;  /* 0x100da6b68 */
    *(uint64_t *)(frame + 0x2570) = 0x101df0d48;  /* 0x100da6b74 */
    *(uint64_t *)(frame + 0x2560) = 0x101df0d58;  /* 0x100da6b80 */
    *(uint64_t *)(frame + 0x254c) = 0x952;  /* 0x100da6b88 */
    *(uint64_t *)(frame + 0x2540) = 0x101df0d68;  /* 0x100da6b94 */
    *(uint64_t *)(frame + 0x252c) = 0x94f;  /* 0x100da6b9c */
    *(uint64_t *)(frame + 0x2520) = 0x101df0d78;  /* 0x100da6ba8 */
    *(uint64_t *)(frame + 0x250c) = 0x951;  /* 0x100da6bb0 */
    *(uint64_t *)(frame + 0x24fc) = 0x952;  /* 0x100da6bb4 */
    *(uint64_t *)(frame + 0x24f0) = 0x101df0d88;  /* 0x100da6bc8 */
    *(uint64_t *)(frame + 0x24e0) = 0x101df0d98;  /* 0x100da6bcc */
    *(uint64_t *)(frame + 0x24cc) = 0x955;  /* 0x100da6bd4 */
    *(uint64_t *)(frame + 0x24c0) = 0x101df0da8;  /* 0x100da6be0 */
    *(uint64_t *)(frame + 0x24b0) = 0x101df0db8;  /* 0x100da6bec */
    *(uint64_t *)(frame + 0x24a0) = 0x101df0dc8;  /* 0x100da6bf8 */
    *(uint64_t *)(frame + 0x2490) = 0x101df0dd8;  /* 0x100da6c04 */
    *(uint64_t *)(frame + 0x2480) = 0x101df0de8;  /* 0x100da6c10 */
    *(uint64_t *)(frame + 0x246c) = 0x95c;  /* 0x100da6c18 */
    *(uint64_t *)(frame + 0x2460) = 0x101df0df8;  /* 0x100da6c24 */
    *(uint64_t *)(frame + 0x2450) = 0x101df0e08;  /* 0x100da6c30 */
    *(uint64_t *)(frame + 0x2440) = 0x101df0e18;  /* 0x100da6c3c */
    *(uint64_t *)(frame + 0x242c) = 0x960;  /* 0x100da6c44 */
    *(uint64_t *)(frame + 0x2420) = 0x101df0e28;  /* 0x100da6c50 */
    *(uint64_t *)(frame + 0x240c) = 0x962;  /* 0x100da6c58 */
    *(uint64_t *)(frame + 0x2400) = 0x101df0e38;  /* 0x100da6c64 */
    *(uint64_t *)(frame + 0x1b7c) = 0x9ee;  /* 0x100da6c74 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101df1488;  /* 0x100da6c88 */
    *(uint64_t *)(frame + 0x19a0) = 0x101df1568;  /* 0x100da6c8c */
    *(uint64_t *)(frame + 0x1980) = 0x101df1588;  /* 0x100da6c98 */
    *(uint64_t *)(frame + 0x17e0) = 0x101dd9c30;  /* 0x100da6c9c */
    *(uint64_t *)(frame + 0x16cc) = 0xa3a;  /* 0x100da6ca4 */
    *(uint64_t *)(frame + 0x1640) = 0x101df17e8;  /* 0x100da6cb8 */
    *(uint64_t *)(frame + 0x1550) = 0x101df1888;  /* 0x100da6cbc */
    *(uint64_t *)(frame + 0x120c) = 0xa92;  /* 0x100da6cc4 */
    *(uint64_t *)(frame + 0x10a0) = 0x101df1bd8;  /* 0x100da6cd0 */
    *(uint64_t *)(frame + 0xf30) = 0x101df1cd8;  /* 0x100da6ce4 */
    *(uint64_t *)(frame + 0xcc0) = 0x101df1eb8;  /* 0x100da6cf0 */
    *(uint64_t *)(frame + 0xcac) = 0xae6;  /* 0x100da6cf8 */
    *(uint64_t *)(frame + 0xc6c) = 0xae6;  /* 0x100da6cfc */
    *(uint64_t *)(frame + 0xc4c) = 0xae8;  /* 0x100da6d04 */
    *(uint64_t *)(frame + 0xc40) = 0x101df1f08;  /* 0x100da6d10 */
    *(uint64_t *)(frame + 0xc30) = 0x101dd9c30;  /* 0x100da6d14 */
    *(uint64_t *)(frame + 0xc60) = 0x101df1ef8;  /* 0x100da6d20 */
    *(uint64_t *)(frame + 0xc50) = 0x101dd9c30;  /* 0x100da6d2c */
    *(uint64_t *)(frame + 0x2600) = 0x101dd9c30;  /* 0x100da6d30 */
    *(uint64_t *)(frame + 0xc90) = 0x101df1ed8;  /* 0x100da6d34 */
    *(uint64_t *)(frame + 0xc80) = 0x101df1ee8;  /* 0x100da6d40 */
    *(uint64_t *)(frame + 0xc70) = 0x101dd9c30;  /* 0x100da6d44 */
    *(uint64_t *)(frame + 0xca0) = 0x101df1ec8;  /* 0x100da6d50 */
    *(uint64_t *)(frame + 0xcb0) = 0x101dd9c30;  /* 0x100da6d5c */
    *(uint64_t *)(frame + 0x25f0) = 0x101dd9c30;  /* 0x100da6d60 */
    *(uint64_t *)(frame + 0xce0) = 0x101df1ea8;  /* 0x100da6d64 */
    *(uint64_t *)(frame + 0xccc) = 0xae0;  /* 0x100da6d6c */
    *(uint64_t *)(frame + 0xcd0) = 0x101dd9c30;  /* 0x100da6d74 */
    *(uint64_t *)(frame + 0xd1c) = 0xadb;  /* 0x100da6d78 */
    *(uint64_t *)(frame + 0xcec) = 0xade;  /* 0x100da6d80 */
    *(uint64_t *)(frame + 0xcf0) = 0x101dd9c30;  /* 0x100da6d8c */
    *(uint64_t *)(frame + 0xd10) = 0x101df1e88;  /* 0x100da6d90 */
    *(uint64_t *)(frame + 0xd00) = 0x101df1e98;  /* 0x100da6d9c */
    *(uint64_t *)(frame + 0x25e0) = 0x101dd9c30;  /* 0x100da6da8 */
    *(uint64_t *)(frame + 0xd40) = 0x101df1e68;  /* 0x100da6dac */
    *(uint64_t *)(frame + 0xd30) = 0x101df1e78;  /* 0x100da6db8 */
    *(uint64_t *)(frame + 0xd20) = 0x101dd9c30;  /* 0x100da6dbc */
    *(uint64_t *)(frame + 0xd60) = 0x101df1e58;  /* 0x100da6dc8 */
    *(uint64_t *)(frame + 0xd50) = 0x101dd9c30;  /* 0x100da6dcc */
    *(uint64_t *)(frame + 0xd4c) = 0xad8;  /* 0x100da6dd4 */
    *(uint64_t *)(frame + 0xde0) = 0x101df1de8;  /* 0x100da6de0 */
    *(uint64_t *)(frame + 0xd70) = 0x101dd9c30;  /* 0x100da6de4 */
    *(uint64_t *)(frame + 0xd6c) = 0xad6;  /* 0x100da6dec */
    *(uint64_t *)(frame + 0xd90) = 0x101df1e38;  /* 0x100da6df8 */
    *(uint64_t *)(frame + 0xd80) = 0x101df1e48;  /* 0x100da6e04 */
    *(uint64_t *)(frame + 0xdb0) = 0x101df1e18;  /* 0x100da6e10 */
    *(uint64_t *)(frame + 0xda0) = 0x101df1e28;  /* 0x100da6e1c */
    *(uint64_t *)(frame + 0xdd0) = 0x101df1df8;  /* 0x100da6e28 */
    *(uint64_t *)(frame + 0xdc0) = 0x101df1e08;  /* 0x100da6e34 */
    *(uint64_t *)(frame + 0xe00) = 0x101df1dd8;  /* 0x100da6e40 */
    *(uint64_t *)(frame + 0xdf0) = 0x101dd9c30;  /* 0x100da6e44 */
    *(uint64_t *)(frame + 0xdec) = 0xacd;  /* 0x100da6e4c */
    *(uint64_t *)(frame + 0xe20) = 0x101dd9c30;  /* 0x100da6e50 */
    *(uint64_t *)(frame + 0xe1c) = 0xaca;  /* 0x100da6e58 */
    *(uint64_t *)(frame + 0xe10) = 0x101df1dc8;  /* 0x100da6e64 */
    *(uint64_t *)(frame + 0xf00) = 0x101df1cf8;  /* 0x100da6e70 */
    *(uint64_t *)(frame + 0xe30) = 0x101dd9c30;  /* 0x100da6e74 */
    *(uint64_t *)(frame + 0xe2c) = 0xac9;  /* 0x100da6e7c */
    *(uint64_t *)(frame + 0xe50) = 0x101df1da8;  /* 0x100da6e88 */
    *(uint64_t *)(frame + 0xe40) = 0x101df1db8;  /* 0x100da6e94 */
    *(uint64_t *)(frame + 0xe70) = 0x101df1d88;  /* 0x100da6ea0 */
    *(uint64_t *)(frame + 0xe60) = 0x101df1d98;  /* 0x100da6eac */
    *(uint64_t *)(frame + 0xe90) = 0x101df1d68;  /* 0x100da6eb8 */
    *(uint64_t *)(frame + 0xe80) = 0x101df1d78;  /* 0x100da6ec4 */
    *(uint64_t *)(frame + 0xeb0) = 0x101df1d48;  /* 0x100da6ed0 */
    *(uint64_t *)(frame + 0xea0) = 0x101df1d58;  /* 0x100da6edc */
    *(uint64_t *)(frame + 0xed0) = 0x101df1d28;  /* 0x100da6ee8 */
    *(uint64_t *)(frame + 0xec0) = 0x101df1d38;  /* 0x100da6ef4 */
    *(uint64_t *)(frame + 0xef0) = 0x101df1d08;  /* 0x100da6f00 */
    *(uint64_t *)(frame + 0xee0) = 0x101df1d18;  /* 0x100da6f0c */
    *(uint64_t *)(frame + 0xf20) = 0x101df1ce8;  /* 0x100da6f18 */
    *(uint64_t *)(frame + 0xf10) = 0x101dd9c30;  /* 0x100da6f20 */
    *(uint64_t *)(frame + 0xf0c) = 0xab9;  /* 0x100da6f24 */
    *(uint64_t *)(frame + 0x25c0) = 0x101dd9c30;  /* 0x100da6f28 */
    *(uint64_t *)(frame + 0xf50) = 0x101df1cc8;  /* 0x100da6f2c */
    *(uint64_t *)(frame + 0xf40) = 0x101dd9c30;  /* 0x100da6f38 */
    *(uint64_t *)(frame + 0xf3c) = 0xab9;  /* 0x100da6f3c */
    *(uint64_t *)(frame + 0xf70) = 0x101dd9c30;  /* 0x100da6f40 */
    *(uint64_t *)(frame + 0xf6c) = 0xab3;  /* 0x100da6f48 */
    *(uint64_t *)(frame + 0xf60) = 0x101df1cb8;  /* 0x100da6f54 */
    *(uint64_t *)(frame + 0xf90) = 0x101dd9c30;  /* 0x100da6f58 */
    *(uint64_t *)(frame + 0xf8c) = 0xab1;  /* 0x100da6f60 */
    *(uint64_t *)(frame + 0xf80) = 0x101df1ca8;  /* 0x100da6f6c */
    *(uint64_t *)(frame + 0xfb0) = 0x101df1c88;  /* 0x100da6f74 */
    *(uint64_t *)(frame + 0xfa0) = 0x101df1c98;  /* 0x100da6f80 */
    *(uint64_t *)(frame + 0xfcc) = 0xaad;  /* 0x100da6f88 */
    *(uint64_t *)(frame + 0xfc0) = 0x101df1c78;  /* 0x100da6f94 */
    *(uint64_t *)(frame + 0xffc) = 0xaab;  /* 0x100da6fa0 */
    *(uint64_t *)(frame + 0xff0) = 0x101df1c58;  /* 0x100da6fa4 */
    *(uint64_t *)(frame + 0xfe0) = 0x101df1c68;  /* 0x100da6fb0 */
    *(uint64_t *)(frame + 0xfd0) = 0x101dd9c30;  /* 0x100da6fb4 */
    *(uint64_t *)(frame + 0x1010) = 0x101dd9c30;  /* 0x100da6fc0 */
    *(uint64_t *)(frame + 0x100c) = 0xaa9;  /* 0x100da6fc8 */
    *(uint64_t *)(frame + 0x1000) = 0x101dd9c30;  /* 0x100da6fcc */
    *(uint64_t *)(frame + 0x1070) = 0x101df1c08;  /* 0x100da6fd8 */
    *(uint64_t *)(frame + 0x1020) = 0x101dd9c30;  /* 0x100da6fdc */
    *(uint64_t *)(frame + 0x101c) = 0xaa8;  /* 0x100da6fe4 */
    *(uint64_t *)(frame + 0x1040) = 0x101df1c38;  /* 0x100da6ff0 */
    *(uint64_t *)(frame + 0x1030) = 0x101df1c48;  /* 0x100da6ffc */
    *(uint64_t *)(frame + 0x1060) = 0x101df1c18;  /* 0x100da7008 */
    *(uint64_t *)(frame + 0x1050) = 0x101df1c28;  /* 0x100da7014 */
    *(uint64_t *)(frame + 0x1090) = 0x101df1be8;  /* 0x100da701c */
    *(uint64_t *)(frame + 0x1080) = 0x101df1bf8;  /* 0x100da7028 */
    *(uint64_t *)(frame + 0x10bc) = 0xa9e;  /* 0x100da7030 */
    *(uint64_t *)(frame + 0x10b0) = 0x101df1bc8;  /* 0x100da703c */
    *(uint64_t *)(frame + 0x10c0) = 0x101dd9c30;  /* 0x100da7044 */
    *(uint64_t *)(frame + 0x10dc) = 0xa9c;  /* 0x100da7048 */
    *(uint64_t *)(frame + 0x10d0) = 0x101df1bb8;  /* 0x100da7054 */
    *(uint64_t *)(frame + 0x10e0) = 0x101dd9c30;  /* 0x100da705c */
    *(uint64_t *)(frame + 0x113c) = 0xa96;  /* 0x100da7060 */
    *(uint64_t *)(frame + 0x10ec) = 0xa9b;  /* 0x100da7068 */
    *(uint64_t *)(frame + 0x10f0) = 0x101dd9c30;  /* 0x100da7074 */
    *(uint64_t *)(frame + 0x1110) = 0x101df1b98;  /* 0x100da7078 */
    *(uint64_t *)(frame + 0x1100) = 0x101df1ba8;  /* 0x100da7084 */
    *(uint64_t *)(frame + 0x1130) = 0x101df1b78;  /* 0x100da7090 */
    *(uint64_t *)(frame + 0x1120) = 0x101df1b88;  /* 0x100da709c */
    *(uint64_t *)(frame + 0x1150) = 0x101df1b68;  /* 0x100da70a8 */
    *(uint64_t *)(frame + 0x1160) = 0x101dd9c30;  /* 0x100da70b4 */
    *(uint64_t *)(frame + 0x115c) = 0xa94;  /* 0x100da70b8 */
    *(uint64_t *)(frame + 0x1140) = 0x101dd9c30;  /* 0x100da70bc */
    *(uint64_t *)(frame + 0x2590) = 0x101dd9c30;  /* 0x100da70c0 */
    *(uint64_t *)(frame + 0x1170) = 0x101df1b58;  /* 0x100da70c4 */
    *(uint64_t *)(frame + 0x1180) = 0x101dd9c30;  /* 0x100da70d0 */
    *(uint64_t *)(frame + 0x117c) = 0xa94;  /* 0x100da70d4 */
    *(uint64_t *)(frame + 0x11a0) = 0x101df1b48;  /* 0x100da70d8 */
    *(uint64_t *)(frame + 0x118c) = 0xa91;  /* 0x100da70e0 */
    *(uint64_t *)(frame + 0x1190) = 0x101dd9c30;  /* 0x100da70ec */
    *(uint64_t *)(frame + 0x1200) = 0x101df1b08;  /* 0x100da70f0 */
    *(uint64_t *)(frame + 0x11c0) = 0x101dd9c30;  /* 0x100da70f4 */
    *(uint64_t *)(frame + 0x11bc) = 0xa94;  /* 0x100da70f8 */
    *(uint64_t *)(frame + 0x11b0) = 0x101df1b38;  /* 0x100da7104 */
    *(uint64_t *)(frame + 0x11e0) = 0x101df1b28;  /* 0x100da7110 */
    *(uint64_t *)(frame + 0x11d0) = 0x101dd9c30;  /* 0x100da7114 */
    *(uint64_t *)(frame + 0x11cc) = 0xa8d;  /* 0x100da711c */
    *(uint64_t *)(frame + 0x11f0) = 0x101df1b18;  /* 0x100da7128 */
    *(uint64_t *)(frame + 0x1210) = 0x101dd9c30;  /* 0x100da7134 */
    *(uint64_t *)(frame + 0x2550) = 0x101dd9c30;  /* 0x100da7138 */
    *(uint64_t *)(frame + 0x1220) = 0x101df1af8;  /* 0x100da713c */
    *(uint64_t *)(frame + 0x1230) = 0x101dd9c30;  /* 0x100da7148 */
    *(uint64_t *)(frame + 0x122c) = 0xa94;  /* 0x100da714c */
    *(uint64_t *)(frame + 0x1260) = 0x101df1ad8;  /* 0x100da7150 */
    *(uint64_t *)(frame + 0x1250) = 0x101dd9c30;  /* 0x100da7154 */
    *(uint64_t *)(frame + 0x124c) = 0xa94;  /* 0x100da7158 */
    *(uint64_t *)(frame + 0x1240) = 0x101df1ae8;  /* 0x100da7164 */
    *(uint64_t *)(frame + 0x1280) = 0x101df1ac8;  /* 0x100da7170 */
    *(uint64_t *)(frame + 0x1270) = 0x101dd9c30;  /* 0x100da7178 */
    *(uint64_t *)(frame + 0x126c) = 0xa94;  /* 0x100da717c */
    *(uint64_t *)(frame + 0x12cc) = 0xa7d;  /* 0x100da7180 */
    *(uint64_t *)(frame + 0x12c0) = 0x101df1a98;  /* 0x100da718c */
    *(uint64_t *)(frame + 0x1290) = 0x101dd9c30;  /* 0x100da7190 */
    *(uint64_t *)(frame + 0x128c) = 0xa94;  /* 0x100da7194 */
    *(uint64_t *)(frame + 0x12b0) = 0x101df1aa8;  /* 0x100da71a0 */
    *(uint64_t *)(frame + 0x12a0) = 0x101df1ab8;  /* 0x100da71ac */
    *(uint64_t *)(frame + 0x132c) = 0xa94;  /* 0x100da71b4 */
    *(uint64_t *)(frame + 0x12e0) = 0x101df1a88;  /* 0x100da71c0 */
    *(uint64_t *)(frame + 0x12d0) = 0x101dd9c30;  /* 0x100da71c4 */
    *(uint64_t *)(frame + 0x1300) = 0x101df1a68;  /* 0x100da71d0 */
    *(uint64_t *)(frame + 0x12f0) = 0x101df1a78;  /* 0x100da71dc */
    *(uint64_t *)(frame + 0x1320) = 0x101df1a48;  /* 0x100da71e8 */
    *(uint64_t *)(frame + 0x1310) = 0x101df1a58;  /* 0x100da71f4 */
    *(uint64_t *)(frame + 0x14f0) = 0x101df18d8;  /* 0x100da7200 */
    *(uint64_t *)(frame + 0x1340) = 0x101dd9c30;  /* 0x100da7204 */
    *(uint64_t *)(frame + 0x133c) = 0xa77;  /* 0x100da7208 */
    *(uint64_t *)(frame + 0x1330) = 0x101dd9c30;  /* 0x100da720c */
    *(uint64_t *)(frame + 0x13a0) = 0x101df19f8;  /* 0x100da7218 */
    *(uint64_t *)(frame + 0x1350) = 0x101dd9c30;  /* 0x100da721c */
    *(uint64_t *)(frame + 0x134c) = 0xa75;  /* 0x100da7224 */
    *(uint64_t *)(frame + 0x1370) = 0x101df1a28;  /* 0x100da7230 */
    *(uint64_t *)(frame + 0x1360) = 0x101df1a38;  /* 0x100da723c */
    *(uint64_t *)(frame + 0x1390) = 0x101df1a08;  /* 0x100da7248 */
    *(uint64_t *)(frame + 0x1380) = 0x101df1a18;  /* 0x100da7254 */
    *(uint64_t *)(frame + 0x1400) = 0x101df19a8;  /* 0x100da7260 */
    *(uint64_t *)(frame + 0x13b0) = 0x101dd9c30;  /* 0x100da7264 */
    *(uint64_t *)(frame + 0x13ac) = 0xa6f;  /* 0x100da726c */
    *(uint64_t *)(frame + 0x13d0) = 0x101df19d8;  /* 0x100da7278 */
    *(uint64_t *)(frame + 0x13c0) = 0x101df19e8;  /* 0x100da7284 */
    *(uint64_t *)(frame + 0x13f0) = 0x101df19b8;  /* 0x100da7290 */
    *(uint64_t *)(frame + 0x13e0) = 0x101df19c8;  /* 0x100da729c */
    *(uint64_t *)(frame + 0x1460) = 0x101df1958;  /* 0x100da72a8 */
    *(uint64_t *)(frame + 0x1410) = 0x101dd9c30;  /* 0x100da72ac */
    *(uint64_t *)(frame + 0x140c) = 0xa69;  /* 0x100da72b4 */
    *(uint64_t *)(frame + 0x1430) = 0x101df1988;  /* 0x100da72c0 */
    *(uint64_t *)(frame + 0x1420) = 0x101df1998;  /* 0x100da72cc */
    *(uint64_t *)(frame + 0x1450) = 0x101df1968;  /* 0x100da72d8 */
    *(uint64_t *)(frame + 0x1440) = 0x101df1978;  /* 0x100da72e4 */
    *(uint64_t *)(frame + 0x14e0) = 0x101df18e8;  /* 0x100da72f0 */
    *(uint64_t *)(frame + 0x1470) = 0x101dd9c30;  /* 0x100da72f4 */
    *(uint64_t *)(frame + 0x146c) = 0xa63;  /* 0x100da72fc */
    *(uint64_t *)(frame + 0x1490) = 0x101df1938;  /* 0x100da7308 */
    *(uint64_t *)(frame + 0x1480) = 0x101df1948;  /* 0x100da7314 */
    *(uint64_t *)(frame + 0x14b0) = 0x101df1918;  /* 0x100da7320 */
    *(uint64_t *)(frame + 0x14a0) = 0x101df1928;  /* 0x100da732c */
    *(uint64_t *)(frame + 0x14d0) = 0x101df18f8;  /* 0x100da7338 */
    *(uint64_t *)(frame + 0x14c0) = 0x101df1908;  /* 0x100da7344 */
    *(uint64_t *)(frame + 0x14fc) = 0xa77;  /* 0x100da7350 */
    *(uint64_t *)(frame + 0x1500) = 0x101dd9c30;  /* 0x100da735c */
    *(uint64_t *)(frame + 0x1520) = 0x101df18b8;  /* 0x100da7360 */
    *(uint64_t *)(frame + 0x1510) = 0x101df18c8;  /* 0x100da736c */
    *(uint64_t *)(frame + 0x1540) = 0x101df1898;  /* 0x100da7378 */
    *(uint64_t *)(frame + 0x1530) = 0x101df18a8;  /* 0x100da7384 */
    *(uint64_t *)(frame + 0x1570) = 0x101df1878;  /* 0x100da7390 */
    *(uint64_t *)(frame + 0x155c) = 0xa52;  /* 0x100da7398 */
    *(uint64_t *)(frame + 0x1560) = 0x101dd9c30;  /* 0x100da73a4 */
    *(uint64_t *)(frame + 0x1590) = 0x101df1868;  /* 0x100da73a8 */
    *(uint64_t *)(frame + 0x157c) = 0xa50;  /* 0x100da73b0 */
    *(uint64_t *)(frame + 0x1580) = 0x101dd9c30;  /* 0x100da73bc */
    *(uint64_t *)(frame + 0x15b0) = 0x101df1858;  /* 0x100da73c0 */
    *(uint64_t *)(frame + 0x159c) = 0xa4e;  /* 0x100da73c8 */
    *(uint64_t *)(frame + 0x15a0) = 0x101dd9c30;  /* 0x100da73d4 */
    *(uint64_t *)(frame + 0x15f0) = 0x101df1828;  /* 0x100da73d8 */
    *(uint64_t *)(frame + 0x15bc) = 0xa4c;  /* 0x100da73e0 */
    *(uint64_t *)(frame + 0x15c0) = 0x101dd9c30;  /* 0x100da73ec */
    *(uint64_t *)(frame + 0x15e0) = 0x101df1838;  /* 0x100da73f0 */
    *(uint64_t *)(frame + 0x15d0) = 0x101df1848;  /* 0x100da73fc */
    *(uint64_t *)(frame + 0x1610) = 0x101df1818;  /* 0x100da7408 */
    *(uint64_t *)(frame + 0x15fc) = 0xa47;  /* 0x100da7410 */
    *(uint64_t *)(frame + 0x1600) = 0x101dd9c30;  /* 0x100da741c */
    *(uint64_t *)(frame + 0x2530) = 0x101dd9c30;  /* 0x100da7420 */
    *(uint64_t *)(frame + 0x1630) = 0x101df17f8;  /* 0x100da7424 */
    *(uint64_t *)(frame + 0x1620) = 0x101df1808;  /* 0x100da7430 */
    *(uint64_t *)(frame + 0x165c) = 0xa41;  /* 0x100da7438 */
    *(uint64_t *)(frame + 0x164c) = 0xa42;  /* 0x100da7440 */
    *(uint64_t *)(frame + 0x1650) = 0x101dd9c30;  /* 0x100da744c */
    *(uint64_t *)(frame + 0x1680) = 0x101df17c8;  /* 0x100da7450 */
    *(uint64_t *)(frame + 0x1670) = 0x101df17d8;  /* 0x100da745c */
    *(uint64_t *)(frame + 0x1660) = 0x101dd9c30;  /* 0x100da7464 */
    *(uint64_t *)(frame + 0x169c) = 0xa3f;  /* 0x100da7468 */
    *(uint64_t *)(frame + 0x168c) = 0xa3e;  /* 0x100da7470 */
    *(uint64_t *)(frame + 0x1690) = 0x101dd9c30;  /* 0x100da747c */
    *(uint64_t *)(frame + 0x2510) = 0x101dd9c30;  /* 0x100da7480 */
    *(uint64_t *)(frame + 0x16c0) = 0x101df17a8;  /* 0x100da7484 */
    *(uint64_t *)(frame + 0x16b0) = 0x101df17b8;  /* 0x100da7490 */
    *(uint64_t *)(frame + 0x16a0) = 0x101dd9c30;  /* 0x100da7494 */
    *(uint64_t *)(frame + 0x16dc) = 0xa3b;  /* 0x100da749c */
    *(uint64_t *)(frame + 0x16e0) = 0x101dd9c30;  /* 0x100da74a8 */
    *(uint64_t *)(frame + 0x16d0) = 0x101dd9c30;  /* 0x100da74ac */
    *(uint64_t *)(frame + 0x1950) = 0x101df15a8;  /* 0x100da74b0 */
    *(uint64_t *)(frame + 0x175c) = 0xa31;  /* 0x100da74b8 */
    *(uint64_t *)(frame + 0x16f0) = 0x101dd9c30;  /* 0x100da74bc */
    *(uint64_t *)(frame + 0x16ec) = 0xa38;  /* 0x100da74c4 */
    *(uint64_t *)(frame + 0x1710) = 0x101df1788;  /* 0x100da74d0 */
    *(uint64_t *)(frame + 0x1700) = 0x101df1798;  /* 0x100da74dc */
    *(uint64_t *)(frame + 0x1730) = 0x101df1768;  /* 0x100da74e8 */
    *(uint64_t *)(frame + 0x1720) = 0x101df1778;  /* 0x100da74f4 */
    *(uint64_t *)(frame + 0x1750) = 0x101df1748;  /* 0x100da7500 */
    *(uint64_t *)(frame + 0x1740) = 0x101df1758;  /* 0x100da750c */
    *(uint64_t *)(frame + 0x17dc) = 0xa2b;  /* 0x100da7514 */
    *(uint64_t *)(frame + 0x1770) = 0x101df1738;  /* 0x100da7520 */
    *(uint64_t *)(frame + 0x1760) = 0x101dd9c30;  /* 0x100da7524 */
    *(uint64_t *)(frame + 0x1790) = 0x101df1718;  /* 0x100da7530 */
    *(uint64_t *)(frame + 0x1780) = 0x101df1728;  /* 0x100da753c */
    *(uint64_t *)(frame + 0x17b0) = 0x101df16f8;  /* 0x100da7548 */
    *(uint64_t *)(frame + 0x17a0) = 0x101df1708;  /* 0x100da7554 */
    *(uint64_t *)(frame + 0x17d0) = 0x101df16d8;  /* 0x100da7560 */
    *(uint64_t *)(frame + 0x17c0) = 0x101df16e8;  /* 0x100da756c */
    *(uint64_t *)(frame + 0x18c0) = 0x101df1608;  /* 0x100da7578 */
    *(uint64_t *)(frame + 0x17f0) = 0x101dd9c30;  /* 0x100da757c */
    *(uint64_t *)(frame + 0x17ec) = 0xa29;  /* 0x100da7584 */
    *(uint64_t *)(frame + 0x1810) = 0x101df16b8;  /* 0x100da7590 */
    *(uint64_t *)(frame + 0x1800) = 0x101df16c8;  /* 0x100da759c */
    *(uint64_t *)(frame + 0x1830) = 0x101df1698;  /* 0x100da75a8 */
    *(uint64_t *)(frame + 0x1820) = 0x101df16a8;  /* 0x100da75b4 */
    *(uint64_t *)(frame + 0x1850) = 0x101df1678;  /* 0x100da75c0 */
    *(uint64_t *)(frame + 0x1840) = 0x101df1688;  /* 0x100da75cc */
    *(uint64_t *)(frame + 0x1870) = 0x101df1658;  /* 0x100da75d8 */
    *(uint64_t *)(frame + 0x1860) = 0x101df1668;  /* 0x100da75e4 */
    *(uint64_t *)(frame + 0x1890) = 0x101df1638;  /* 0x100da75f0 */
    *(uint64_t *)(frame + 0x1880) = 0x101df1648;  /* 0x100da75fc */
    *(uint64_t *)(frame + 0x18b0) = 0x101df1618;  /* 0x100da7608 */
    *(uint64_t *)(frame + 0x18a0) = 0x101df1628;  /* 0x100da7614 */
    *(uint64_t *)(frame + 0x1940) = 0x101df15b8;  /* 0x100da761c */
    *(uint64_t *)(frame + 0x18dc) = 0xa19;  /* 0x100da7624 */
    *(uint64_t *)(frame + 0x18d0) = 0x101dd9c30;  /* 0x100da7628 */
    *(uint64_t *)(frame + 0x18cc) = 0xa1a;  /* 0x100da762c */
    *(uint64_t *)(frame + 0x191c) = 0xa15;  /* 0x100da7634 */
    *(uint64_t *)(frame + 0x18f0) = 0x101df15f8;  /* 0x100da7640 */
    *(uint64_t *)(frame + 0x18e0) = 0x101dd9c30;  /* 0x100da7644 */
    *(uint64_t *)(frame + 0x1910) = 0x101df15d8;  /* 0x100da7650 */
    *(uint64_t *)(frame + 0x1900) = 0x101df15e8;  /* 0x100da765c */
    *(uint64_t *)(frame + 0x1930) = 0x101df15c8;  /* 0x100da7668 */
    *(uint64_t *)(frame + 0x1920) = 0x101dd9c30;  /* 0x100da7674 */
    *(uint64_t *)(frame + 0x2500) = 0x101dd9c30;  /* 0x100da7678 */
    *(uint64_t *)(frame + 0x1960) = 0x101df1598;  /* 0x100da767c */
    *(uint64_t *)(frame + 0x1970) = 0x101dd9c30;  /* 0x100da7688 */
    *(uint64_t *)(frame + 0x196c) = 0xa1a;  /* 0x100da768c */
    *(uint64_t *)(frame + 0x24d0) = 0x101dd9c30;  /* 0x100da7690 */
    *(uint64_t *)(frame + 0x1990) = 0x101df1578;  /* 0x100da7694 */
    *(uint64_t *)(frame + 0x19b0) = 0x101dd9c30;  /* 0x100da76a0 */
    *(uint64_t *)(frame + 0x19ac) = 0xa1a;  /* 0x100da76a4 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101df1498;  /* 0x100da76a8 */
    *(uint64_t *)(frame + 0x1a30) = 0x101dd9c30;  /* 0x100da76ac */
    *(uint64_t *)(frame + 0x1a2c) = 0xa1a;  /* 0x100da76b0 */
    *(uint64_t *)(frame + 0x19c0) = 0x101dd9c30;  /* 0x100da76b4 */
    *(uint64_t *)(frame + 0x19bc) = 0xa0b;  /* 0x100da76bc */
    *(uint64_t *)(frame + 0x19e0) = 0x101df1548;  /* 0x100da76c8 */
    *(uint64_t *)(frame + 0x19d0) = 0x101df1558;  /* 0x100da76d4 */
    *(uint64_t *)(frame + 0x1a00) = 0x101df1528;  /* 0x100da76e0 */
    *(uint64_t *)(frame + 0x19f0) = 0x101df1538;  /* 0x100da76ec */
    *(uint64_t *)(frame + 0x1a20) = 0x101df1508;  /* 0x100da76f8 */
    *(uint64_t *)(frame + 0x1a10) = 0x101df1518;  /* 0x100da7704 */
    *(uint64_t *)(frame + 0x1a6c) = 0xa1a;  /* 0x100da7710 */
    *(uint64_t *)(frame + 0x1a40) = 0x101dd9c30;  /* 0x100da7714 */
    *(uint64_t *)(frame + 0x1a3c) = 0xa02;  /* 0x100da771c */
    *(uint64_t *)(frame + 0x1a60) = 0x101df14e8;  /* 0x100da7728 */
    *(uint64_t *)(frame + 0x1a50) = 0x101df14f8;  /* 0x100da7734 */
    *(uint64_t *)(frame + 0x1a8c) = 0x9fd;  /* 0x100da773c */
    *(uint64_t *)(frame + 0x1a80) = 0x101df14d8;  /* 0x100da7748 */
    *(uint64_t *)(frame + 0x1a70) = 0x101dd9c30;  /* 0x100da774c */
    *(uint64_t *)(frame + 0x1aa0) = 0x101df14c8;  /* 0x100da7758 */
    *(uint64_t *)(frame + 0x1a90) = 0x101dd9c30;  /* 0x100da7764 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101df14a8;  /* 0x100da7768 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101df14b8;  /* 0x100da7774 */
    *(uint64_t *)(frame + 0x2470) = 0x101dd9c30;  /* 0x100da7780 */
    *(uint64_t *)(frame + 0x1b00) = 0x101df1478;  /* 0x100da7784 */
    *(uint64_t *)(frame + 0x1aec) = 0x9f7;  /* 0x100da778c */
    *(uint64_t *)(frame + 0x1af0) = 0x101dd9c30;  /* 0x100da7794 */
    *(uint64_t *)(frame + 0x1b1c) = 0x9f4;  /* 0x100da7798 */
    *(uint64_t *)(frame + 0x1b0c) = 0x9f5;  /* 0x100da77a0 */
    *(uint64_t *)(frame + 0x1b10) = 0x101dd9c30;  /* 0x100da77ac */
    *(uint64_t *)(frame + 0x2430) = 0x101dd9c30;  /* 0x100da77b0 */
    *(uint64_t *)(frame + 0x1b60) = 0x101df1438;  /* 0x100da77b4 */
    *(uint64_t *)(frame + 0x1b30) = 0x101df1468;  /* 0x100da77c0 */
    *(uint64_t *)(frame + 0x1b20) = 0x101dd9c30;  /* 0x100da77c4 */
    *(uint64_t *)(frame + 0x1b50) = 0x101df1448;  /* 0x100da77d0 */
    *(uint64_t *)(frame + 0x1b40) = 0x101df1458;  /* 0x100da77dc */
    *(uint64_t *)(frame + 0x1b70) = 0x101df1428;  /* 0x100da77e8 */
    *(uint64_t *)(frame + 0x1b80) = 0x101dd9c30;  /* 0x100da77f4 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101df1418;  /* 0x100da77f8 */
    *(uint64_t *)(frame + 0x1b8c) = 0x9ed;  /* 0x100da7800 */
    *(uint64_t *)(frame + 0x1b90) = 0x101dd9c30;  /* 0x100da780c */
    *(uint64_t *)(frame + 0x1be0) = 0x101df13e8;  /* 0x100da7810 */
    *(uint64_t *)(frame + 0x1bac) = 0x9eb;  /* 0x100da7818 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101dd9c30;  /* 0x100da7824 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101df13f8;  /* 0x100da7828 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101df1408;  /* 0x100da7834 */
    *(uint64_t *)(frame + 0x1c60) = 0x101df1388;  /* 0x100da7840 */
    *(uint64_t *)(frame + 0x1c3c) = 0x9e2;  /* 0x100da7848 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101dd9c30;  /* 0x100da784c */
    *(uint64_t *)(frame + 0x1bec) = 0x9e7;  /* 0x100da7854 */
    *(uint64_t *)(frame + 0x1c10) = 0x101df13c8;  /* 0x100da7860 */
    *(uint64_t *)(frame + 0x1c00) = 0x101df13d8;  /* 0x100da786c */
    *(uint64_t *)(frame + 0x1c30) = 0x101df13a8;  /* 0x100da7878 */
    *(uint64_t *)(frame + 0x1c20) = 0x101df13b8;  /* 0x100da7884 */
    *(uint64_t *)(frame + 0x1c50) = 0x101df1398;  /* 0x100da7890 */
    *(uint64_t *)(frame + 0x1c40) = 0x101dd9c30;  /* 0x100da789c */
    *(uint64_t *)(frame + 0x1cc0) = 0x101df1358;  /* 0x100da78a0 */
    *(uint64_t *)(frame + 0x1c7c) = 0x9de;  /* 0x100da78a8 */
    *(uint64_t *)(frame + 0x1c70) = 0x101dd9c30;  /* 0x100da78ac */
    *(uint64_t *)(frame + 0x1c6c) = 0x9df;  /* 0x100da78b4 */
    *(uint64_t *)(frame + 0x1c9c) = 0x9dc;  /* 0x100da78bc */
    *(uint64_t *)(frame + 0x1c90) = 0x101df1378;  /* 0x100da78c8 */
    *(uint64_t *)(frame + 0x1c80) = 0x101dd9c30;  /* 0x100da78cc */
    *(uint64_t *)(frame + 0x1cb0) = 0x101df1368;  /* 0x100da78d8 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101dd9c30;  /* 0x100da78e4 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101df1348;  /* 0x100da78e8 */
    *(uint64_t *)(frame + 0x1ccc) = 0x9d8;  /* 0x100da78f0 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101dd9c30;  /* 0x100da78fc */
    *(uint64_t *)(frame + 0x2410) = 0x101dd9c30;  /* 0x100da7900 */
    *(uint64_t *)(frame + 0x1d00) = 0x101df1328;  /* 0x100da7904 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101df1338;  /* 0x100da7910 */
    *(uint64_t *)(frame + 0x1d1c) = 0x9d3;  /* 0x100da7918 */
    *(uint64_t *)(frame + 0x1d10) = 0x101df1318;  /* 0x100da7924 */
    *(uint64_t *)(frame + 0x1db0) = 0x101df12a8;  /* 0x100da7930 */
    *(uint64_t *)(frame + 0x1d40) = 0x101df12f8;  /* 0x100da7934 */
    *(uint64_t *)(frame + 0x1d30) = 0x101df1308;  /* 0x100da7940 */
    *(uint64_t *)(frame + 0x1d20) = 0x101dd9c30;  /* 0x100da7944 */
    *(uint64_t *)(frame + 0x1d60) = 0x101df12e8;  /* 0x100da7950 */
    *(uint64_t *)(frame + 0x1d50) = 0x101dd9c30;  /* 0x100da7954 */
    *(uint64_t *)(frame + 0x1d4c) = 0x9d0;  /* 0x100da795c */
    *(uint64_t *)(frame + 0x1da0) = 0x101df12b8;  /* 0x100da7968 */
    *(uint64_t *)(frame + 0x1d70) = 0x101dd9c30;  /* 0x100da796c */
    *(uint64_t *)(frame + 0x1d6c) = 0x9ce;  /* 0x100da7974 */
    *(uint64_t *)(frame + 0x1d90) = 0x101df12c8;  /* 0x100da7980 */
    *(uint64_t *)(frame + 0x1d80) = 0x101df12d8;  /* 0x100da798c */
    *(uint64_t *)(frame + 0x1dbc) = 0x9c9;  /* 0x100da799c */
    *(uint64_t *)(frame + 0x1dc0) = 0x101dd9c30;  /* 0x100da79a4 */
    *(uint64_t *)(frame + 0x1ddc) = 0x9c7;  /* 0x100da79a8 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101df1298;  /* 0x100da79b4 */
    *(uint64_t *)(frame + 0x1f30) = 0x101df1168;  /* 0x100da79c0 */
    *(uint64_t *)(frame + 0x1e20) = 0x101df1258;  /* 0x100da79c4 */
    *(uint64_t *)(frame + 0x1df0) = 0x101df1288;  /* 0x100da79d0 */
    *(uint64_t *)(frame + 0x1de0) = 0x101dd9c30;  /* 0x100da79d4 */
    *(uint64_t *)(frame + 0x1e10) = 0x101df1268;  /* 0x100da79e0 */
    *(uint64_t *)(frame + 0x1e00) = 0x101df1278;  /* 0x100da79ec */
    *(uint64_t *)(frame + 0x1ee0) = 0x101df11a8;  /* 0x100da79f8 */
    *(uint64_t *)(frame + 0x1e30) = 0x101dd9c30;  /* 0x100da79fc */
    *(uint64_t *)(frame + 0x1e2c) = 0x9c2;  /* 0x100da7a04 */
    *(uint64_t *)(frame + 0x1e50) = 0x101df1238;  /* 0x100da7a10 */
    *(uint64_t *)(frame + 0x1e40) = 0x101df1248;  /* 0x100da7a1c */
    *(uint64_t *)(frame + 0x1e70) = 0x101df1218;  /* 0x100da7a28 */
    *(uint64_t *)(frame + 0x1e60) = 0x101df1228;  /* 0x100da7a34 */
    *(uint64_t *)(frame + 0x1e90) = 0x101df11f8;  /* 0x100da7a40 */
    *(uint64_t *)(frame + 0x1e80) = 0x101df1208;  /* 0x100da7a4c */
    *(uint64_t *)(frame + 0x1eb0) = 0x101df11d8;  /* 0x100da7a58 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101df11e8;  /* 0x100da7a64 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101df11b8;  /* 0x100da7a70 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101df11c8;  /* 0x100da7a7c */
    *(uint64_t *)(frame + 0x1f20) = 0x101df1178;  /* 0x100da7a88 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101dd9c30;  /* 0x100da7a8c */
    *(uint64_t *)(frame + 0x1eec) = 0x9b7;  /* 0x100da7a94 */
    *(uint64_t *)(frame + 0x1f10) = 0x101df1188;  /* 0x100da7aa0 */
    *(uint64_t *)(frame + 0x1f00) = 0x101df1198;  /* 0x100da7aac */
    *(uint64_t *)(frame + 0x1f4c) = 0x9b1;  /* 0x100da7abc */
    *(uint64_t *)(frame + 0x1f40) = 0x101dd9c30;  /* 0x100da7ac0 */
    *(uint64_t *)(frame + 0x1f3c) = 0x9b1;  /* 0x100da7ac4 */
    *(uint64_t *)(frame + 0x1f70) = 0x101df1148;  /* 0x100da7ac8 */
    *(uint64_t *)(frame + 0x1f60) = 0x101df1158;  /* 0x100da7ad4 */
    *(uint64_t *)(frame + 0x1f50) = 0x101dd9c30;  /* 0x100da7adc */
    *(uint64_t *)(frame + 0x1f8c) = 0x9ab;  /* 0x100da7ae0 */
    *(uint64_t *)(frame + 0x1f80) = 0x101df1138;  /* 0x100da7aec */
    *(uint64_t *)(frame + 0x1f90) = 0x101dd9c30;  /* 0x100da7af4 */
    *(uint64_t *)(frame + 0x1fbc) = 0x9a8;  /* 0x100da7af8 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101dd9c30;  /* 0x100da7afc */
    *(uint64_t *)(frame + 0x1fac) = 0x9b1;  /* 0x100da7b00 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101df1128;  /* 0x100da7b0c */
    *(uint64_t *)(frame + 0x1fcc) = 0x9a8;  /* 0x100da7b18 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101dd9c30;  /* 0x100da7b24 */
    *(uint64_t *)(frame + 0x2120) = 0x101df1018;  /* 0x100da7b28 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101df1108;  /* 0x100da7b2c */
    *(uint64_t *)(frame + 0x1fe0) = 0x101df1118;  /* 0x100da7b38 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101dd9c30;  /* 0x100da7b3c */
    *(uint64_t *)(frame + 0x2050) = 0x101df10b8;  /* 0x100da7b48 */
    *(uint64_t *)(frame + 0x2000) = 0x101dd9c30;  /* 0x100da7b4c */
    *(uint64_t *)(frame + 0x1ffc) = 0x9a4;  /* 0x100da7b54 */
    *(uint64_t *)(frame + 0x2020) = 0x101df10e8;  /* 0x100da7b60 */
    *(uint64_t *)(frame + 0x2010) = 0x101df10f8;  /* 0x100da7b6c */
    *(uint64_t *)(frame + 0x2040) = 0x101df10c8;  /* 0x100da7b78 */
    *(uint64_t *)(frame + 0x2030) = 0x101df10d8;  /* 0x100da7b84 */
    *(uint64_t *)(frame + 0x2070) = 0x101df10a8;  /* 0x100da7b90 */
    *(uint64_t *)(frame + 0x2060) = 0x101dd9c30;  /* 0x100da7b94 */
    *(uint64_t *)(frame + 0x205c) = 0x99e;  /* 0x100da7b9c */
    *(uint64_t *)(frame + 0x20f0) = 0x101df1038;  /* 0x100da7ba8 */
    *(uint64_t *)(frame + 0x2080) = 0x101dd9c30;  /* 0x100da7bac */
    *(uint64_t *)(frame + 0x207c) = 0x99c;  /* 0x100da7bb4 */
    *(uint64_t *)(frame + 0x20a0) = 0x101df1088;  /* 0x100da7bc0 */
    *(uint64_t *)(frame + 0x2090) = 0x101df1098;  /* 0x100da7bcc */
    *(uint64_t *)(frame + 0x20c0) = 0x101df1068;  /* 0x100da7bd8 */
    *(uint64_t *)(frame + 0x20b0) = 0x101df1078;  /* 0x100da7be4 */
    *(uint64_t *)(frame + 0x20e0) = 0x101df1048;  /* 0x100da7bf0 */
    *(uint64_t *)(frame + 0x20d0) = 0x101df1058;  /* 0x100da7bfc */
    *(uint64_t *)(frame + 0x2110) = 0x101dd9c30;  /* 0x100da7c00 */
    *(uint64_t *)(frame + 0x210c) = 0x993;  /* 0x100da7c08 */
    *(uint64_t *)(frame + 0x2100) = 0x101df1028;  /* 0x100da7c14 */
    *(uint64_t *)(frame + 0x212c) = 0x991;  /* 0x100da7c24 */
    *(uint64_t *)(frame + 0x2130) = 0x101dd9c30;  /* 0x100da7c2c */
    *(uint64_t *)(frame + 0x214c) = 0x98f;  /* 0x100da7c30 */
    *(uint64_t *)(frame + 0x2140) = 0x101df1008;  /* 0x100da7c3c */
    *(uint64_t *)(frame + 0x21c0) = 0x101df0fb8;  /* 0x100da7c48 */
    *(uint64_t *)(frame + 0x2170) = 0x101df0fe8;  /* 0x100da7c4c */
    *(uint64_t *)(frame + 0x2160) = 0x101df0ff8;  /* 0x100da7c58 */
    *(uint64_t *)(frame + 0x2150) = 0x101dd9c30;  /* 0x100da7c5c */
    *(uint64_t *)(frame + 0x2190) = 0x101df0fd8;  /* 0x100da7c68 */
    *(uint64_t *)(frame + 0x2180) = 0x101dd9c30;  /* 0x100da7c6c */
    *(uint64_t *)(frame + 0x217c) = 0x98c;  /* 0x100da7c74 */
    *(uint64_t *)(frame + 0x21b0) = 0x101df0fc8;  /* 0x100da7c80 */
    *(uint64_t *)(frame + 0x21a0) = 0x101dd9c30;  /* 0x100da7c84 */
    *(uint64_t *)(frame + 0x219c) = 0x98a;  /* 0x100da7c8c */
    *(uint64_t *)(frame + 0x21cc) = 0x987;  /* 0x100da7c9c */
    *(uint64_t *)(frame + 0x21d0) = 0x101dd9c30;  /* 0x100da7ca4 */
    *(uint64_t *)(frame + 0x21ec) = 0x985;  /* 0x100da7ca8 */
    *(uint64_t *)(frame + 0x21e0) = 0x101df0fa8;  /* 0x100da7cb4 */
    *(uint64_t *)(frame + 0x2240) = 0x101df0f68;  /* 0x100da7cc0 */
    *(uint64_t *)(frame + 0x2210) = 0x101df0f88;  /* 0x100da7cc4 */
    *(uint64_t *)(frame + 0x2200) = 0x101df0f98;  /* 0x100da7cd0 */
    *(uint64_t *)(frame + 0x21f0) = 0x101dd9c30;  /* 0x100da7cd4 */
    *(uint64_t *)(frame + 0x2230) = 0x101dd9c30;  /* 0x100da7cd8 */
    *(uint64_t *)(frame + 0x222c) = 0x981;  /* 0x100da7ce0 */
    *(uint64_t *)(frame + 0x2220) = 0x101df0f78;  /* 0x100da7cec */
    *(uint64_t *)(frame + 0x224c) = 0x97f;  /* 0x100da7cfc */
    *(uint64_t *)(frame + 0x2250) = 0x101dd9c30;  /* 0x100da7d04 */
    *(uint64_t *)(frame + 0x226c) = 0x97d;  /* 0x100da7d08 */
    *(uint64_t *)(frame + 0x2260) = 0x101df0f58;  /* 0x100da7d14 */
    *(uint64_t *)(frame + 0x2320) = 0x101df0eb8;  /* 0x100da7d20 */
    *(uint64_t *)(frame + 0x22d0) = 0x101df0ef8;  /* 0x100da7d24 */
    *(uint64_t *)(frame + 0x2280) = 0x101df0f48;  /* 0x100da7d30 */
    *(uint64_t *)(frame + 0x2270) = 0x101dd9c30;  /* 0x100da7d34 */
    *(uint64_t *)(frame + 0x22a0) = 0x101df0f28;  /* 0x100da7d40 */
    *(uint64_t *)(frame + 0x2290) = 0x101df0f38;  /* 0x100da7d4c */
    *(uint64_t *)(frame + 0x22c0) = 0x101df0f08;  /* 0x100da7d58 */
    *(uint64_t *)(frame + 0x22b0) = 0x101df0f18;  /* 0x100da7d64 */
    *(uint64_t *)(frame + 0x2310) = 0x101df0ec8;  /* 0x100da7d70 */
    *(uint64_t *)(frame + 0x22e0) = 0x101dd9c30;  /* 0x100da7d74 */
    *(uint64_t *)(frame + 0x22dc) = 0x975;  /* 0x100da7d7c */
    *(uint64_t *)(frame + 0x2300) = 0x101df0ed8;  /* 0x100da7d88 */
    *(uint64_t *)(frame + 0x22f0) = 0x101df0ee8;  /* 0x100da7d94 */
    *(uint64_t *)(frame + 0x23f0) = 0x101dd9c30;  /* 0x100da7d98 */
    *(uint64_t *)(frame + 0x235c) = 0x96d;  /* 0x100da7da0 */
    *(uint64_t *)(frame + 0x2330) = 0x101dd9c30;  /* 0x100da7da4 */
    *(uint64_t *)(frame + 0x232c) = 0x970;  /* 0x100da7dac */
    *(uint64_t *)(frame + 0x2350) = 0x101df0e98;  /* 0x100da7db8 */
    *(uint64_t *)(frame + 0x2340) = 0x101df0ea8;  /* 0x100da7dc4 */
    *(uint64_t *)(frame + 0x237c) = 0x96b;  /* 0x100da7dcc */
    *(uint64_t *)(frame + 0x2370) = 0x101df0e88;  /* 0x100da7dd8 */
    *(uint64_t *)(frame + 0x2360) = 0x101dd9c30;  /* 0x100da7ddc */
    *(uint64_t *)(frame + 0x23a0) = 0x101df0e68;  /* 0x100da7de4 */
    *(uint64_t *)(frame + 0x2390) = 0x101df0e78;  /* 0x100da7df0 */
    *(uint64_t *)(frame + 0x2380) = 0x101dd9c30;  /* 0x100da7df4 */
    *(uint64_t *)(frame + 0x23c0) = 0x101df0e58;  /* 0x100da7e00 */
    *(uint64_t *)(frame + 0x23b0) = 0x101dd9c30;  /* 0x100da7e04 */
    *(uint64_t *)(frame + 0x23ac) = 0x968;  /* 0x100da7e0c */
    *(uint64_t *)(frame + 0x23ec) = 0x964;  /* 0x100da7e10 */
    *(uint64_t *)(frame + 0x23d0) = 0x101dd9c30;  /* 0x100da7e1c */
    *(uint64_t *)(frame + 0x23cc) = 0x966;  /* 0x100da7e24 */
    *(uint64_t *)(frame + 0x23e0) = 0x101df0e48;  /* 0x100da7e28 */
    *(uint64_t *)(frame + 0xc2c) = 0xaea;  /* 0x100da7e30 */
    *(uint64_t *)(frame + 0xc20) = 0x101df1f18;  /* 0x100da7e3c */
    *(uint64_t *)(frame + 0xc10) = 0x101df1f28;  /* 0x100da7e48 */
    *(uint64_t *)(frame + 0xc00) = 0x101dd9c30;  /* 0x100da7e4c */
    *(uint64_t *)(frame + 0xbfc) = 0xaee;  /* 0x100da7e54 */
    *(uint64_t *)(frame + 0xbf0) = 0x101dd9c30;  /* 0x100da7e58 */
    *(uint64_t *)(frame + 0xbec) = 0xaee;  /* 0x100da7e5c */
    *(uint64_t *)(frame + 0xbe0) = 0x101df1f38;  /* 0x100da7e68 */
    *(uint64_t *)(frame + 0xbd0) = 0x101dd9c30;  /* 0x100da7e6c */
    *(uint64_t *)(frame + 0xbcc) = 0xaf0;  /* 0x100da7e74 */
    *(uint64_t *)(frame + 0xbc0) = 0x101df1f48;  /* 0x100da7e80 */
    *(uint64_t *)(frame + 0xbb0) = 0x101dd9c30;  /* 0x100da7e84 */
    *(uint64_t *)(frame + 0xbac) = 0xaf2;  /* 0x100da7e8c */
    *(uint64_t *)(frame + 0xba0) = 0x101dd9c30;  /* 0x100da7e90 */
    *(uint64_t *)(frame + 0xb9c) = 0xaf3;  /* 0x100da7ea0 */
    *(uint64_t *)(frame + 0xb90) = 0x101df1f58;  /* 0x100da7ea4 */
    *(uint64_t *)(frame + 0xb80) = 0x101df1f68;  /* 0x100da7eb0 */
    *(uint64_t *)(frame + 0xb70) = 0x101dd9c30;  /* 0x100da7eb4 */
    *(uint64_t *)(frame + 0xb6c) = 0xaf7;  /* 0x100da7ebc */
    *(uint64_t *)(frame + 0xb60) = 0x101df1f78;  /* 0x100da7ec8 */
    *(uint64_t *)(frame + 0xb50) = 0x101dd9c30;  /* 0x100da7ecc */
    *(uint64_t *)(frame + 0xb4c) = 0xb02;  /* 0x100da7ed4 */
    *(uint64_t *)(frame + 0xb40) = 0x101df1f88;  /* 0x100da7ee8 */
    *(uint64_t *)(frame + 0xb30) = 0x101df1f98;  /* 0x100da7eec */
    *(uint64_t *)(frame + 0xb20) = 0x101dd9c30;  /* 0x100da7ef0 */
    *(uint64_t *)(frame + 0xb1c) = 0xafb;  /* 0x100da7f00 */
    *(uint64_t *)(frame + 0xb10) = 0x101df1fa8;  /* 0x100da7f04 */
    *(uint64_t *)(frame + 0xb00) = 0x101dd9c30;  /* 0x100da7f08 */
    *(uint64_t *)(frame + 0xafc) = 0xafe;  /* 0x100da7f10 */
    *(uint64_t *)(frame + 0xaf0) = 0x101dd9c30;  /* 0x100da7f14 */
    *(uint64_t *)(frame + 0xaec) = 0xafe;  /* 0x100da7f18 */
    *(uint64_t *)(frame + 0xae0) = 0x101dd9c30;  /* 0x100da7f1c */
    *(uint64_t *)(frame + 0xadc) = 0xb02;  /* 0x100da7f20 */
    *(uint64_t *)(frame + 0xad0) = 0x101df1fb8;  /* 0x100da7f2c */
    *(uint64_t *)(frame + 0xac0) = 0x101dd9c30;  /* 0x100da7f30 */
    *(uint64_t *)(frame + 0xabc) = 0xb01;  /* 0x100da7f38 */
    *(uint64_t *)(frame + 0xab0) = 0x101dd9c30;  /* 0x100da7f3c */
    *(uint64_t *)(frame + 0xaac) = 0xb02;  /* 0x100da7f48 */
    *(uint64_t *)(frame + 0xaa0) = 0x101df1fc8;  /* 0x100da7f4c */
    *(uint64_t *)(frame + 0xa90) = 0x101dd9c30;  /* 0x100da7f50 */
    *(uint64_t *)(frame + 0xa8c) = 0xb04;  /* 0x100da7f60 */
    *(uint64_t *)(frame + 0xa80) = 0x101df1fd8;  /* 0x100da7f64 */
    *(uint64_t *)(frame + 0xa70) = 0x101df1fe8;  /* 0x100da7f78 */
    *(uint64_t *)(frame + 0xa60) = 0x101df1ff8;  /* 0x100da7f7c */
    *(uint64_t *)(frame + 0xa50) = 0x101df2008;  /* 0x100da7f88 */
    *(uint64_t *)(frame + 0xa40) = 0x101dd9c30;  /* 0x100da7f8c */
    *(uint64_t *)(frame + 0xa3c) = 0xb0a;  /* 0x100da7f94 */
    *(uint64_t *)(frame + 0xa30) = 0x101df2018;  /* 0x100da7fa8 */
    *(uint64_t *)(frame + 0xa20) = 0x101df2028;  /* 0x100da7fac */
    *(uint64_t *)(frame + 0xa10) = 0x101df2038;  /* 0x100da7fc0 */
    *(uint64_t *)(frame + 0xa00) = 0x101df2048;  /* 0x100da7fc4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101df2058;  /* 0x100da7fd0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101dd9c30;  /* 0x100da7fd4 */
    *(uint64_t *)(frame + 0x9dc) = 0xb10;  /* 0x100da7fdc */
    *(uint64_t *)(frame + 0x9d0) = 0x101df2068;  /* 0x100da7ff0 */
    *(uint64_t *)(frame + 0x9c0) = 0x101df2078;  /* 0x100da7ff4 */
    *(uint64_t *)(frame + 0x9b0) = 0x101df2088;  /* 0x100da8000 */
    *(uint64_t *)(frame + 0x9a0) = 0x101dd9c30;  /* 0x100da8004 */
    *(uint64_t *)(frame + 0x99c) = 0xb15;  /* 0x100da800c */
    *(uint64_t *)(frame + 0x990) = 0x101dd9c30;  /* 0x100da8010 */
    *(uint64_t *)(frame + 0x98c) = 0xb15;  /* 0x100da8014 */
    *(uint64_t *)(frame + 0x980) = 0x101df2098;  /* 0x100da8020 */
    *(uint64_t *)(frame + 0x970) = 0x101df20a8;  /* 0x100da802c */
    *(uint64_t *)(frame + 0x960) = 0x101df20b8;  /* 0x100da8038 */
    *(uint64_t *)(frame + 0x950) = 0x101dd9c30;  /* 0x100da803c */
    *(uint64_t *)(frame + 0x94c) = 0xb1a;  /* 0x100da8044 */
    *(uint64_t *)(frame + 0x940) = 0x101df20c8;  /* 0x100da8050 */
    *(uint64_t *)(frame + 0x930) = 0x101dd9c30;  /* 0x100da8054 */
    *(uint64_t *)(frame + 0x92c) = 0xb1b;  /* 0x100da805c */
    *(uint64_t *)(frame + 0x920) = 0x101df20d8;  /* 0x100da8068 */
    *(uint64_t *)(frame + 0x910) = 0x101dd9c30;  /* 0x100da806c */
    *(uint64_t *)(frame + 0x90c) = 0xb1d;  /* 0x100da8074 */
    *(uint64_t *)(frame + 0x900) = 0x101df20e8;  /* 0x100da8080 */
    *(uint64_t *)(frame + 0x8f0) = 0x101dd9c30;  /* 0x100da8084 */
    *(uint64_t *)(frame + 0x8ec) = 0xb1f;  /* 0x100da808c */
    *(uint64_t *)(frame + 0x8e0) = 0x101df20f8;  /* 0x100da8098 */
    *(uint64_t *)(frame + 0x8d0) = 0x101df2108;  /* 0x100da80a4 */
    *(uint64_t *)(frame + 0x8c0) = 0x101df2118;  /* 0x100da80b0 */
    *(uint64_t *)(frame + 0x8b0) = 0x101df2128;  /* 0x100da80bc */
    *(uint64_t *)(frame + 0x8a0) = 0x101df2138;  /* 0x100da80c8 */
    *(uint64_t *)(frame + 0x890) = 0x101df2148;  /* 0x100da80d4 */
    *(uint64_t *)(frame + 0x880) = 0x101df2158;  /* 0x100da80e0 */
    *(uint64_t *)(frame + 0x870) = 0x101df2168;  /* 0x100da80ec */
    *(uint64_t *)(frame + 0x860) = 0x101dd9c30;  /* 0x100da80f0 */
    *(uint64_t *)(frame + 0x85c) = 0xb49;  /* 0x100da80f8 */
    *(uint64_t *)(frame + 0x850) = 0x101df2178;  /* 0x100da8104 */
    *(uint64_t *)(frame + 0x840) = 0x101df2188;  /* 0x100da8110 */
    *(uint64_t *)(frame + 0x830) = 0x101dd9c30;  /* 0x100da8114 */
    *(uint64_t *)(frame + 0x82c) = 0xb2c;  /* 0x100da811c */
    *(uint64_t *)(frame + 0x820) = 0x101df2198;  /* 0x100da8128 */
    *(uint64_t *)(frame + 0x810) = 0x101df21a8;  /* 0x100da8134 */
    *(uint64_t *)(frame + 0x800) = 0x101df21b8;  /* 0x100da8140 */
    *(uint64_t *)(frame + 0x7f0) = 0x101df21c8;  /* 0x100da814c */
    *(uint64_t *)(frame + 0x7e0) = 0x101df21d8;  /* 0x100da8158 */
    *(uint64_t *)(frame + 0x7d0) = 0x101dd9c30;  /* 0x100da815c */
    *(uint64_t *)(frame + 0x7cc) = 0xb31;  /* 0x100da8164 */
    *(uint64_t *)(frame + 0x7c0) = 0x101df21e8;  /* 0x100da8170 */
    *(uint64_t *)(frame + 0x7b0) = 0x101df21f8;  /* 0x100da817c */
    *(uint64_t *)(frame + 0x7a0) = 0x101df2208;  /* 0x100da8188 */
    *(uint64_t *)(frame + 0x790) = 0x101dd9c30;  /* 0x100da818c */
    *(uint64_t *)(frame + 0x78c) = 0xb35;  /* 0x100da8194 */
    *(uint64_t *)(frame + 0x780) = 0x101df2218;  /* 0x100da81a0 */
    *(uint64_t *)(frame + 0x770) = 0x101df2228;  /* 0x100da81ac */
    *(uint64_t *)(frame + 0x760) = 0x101dd9c30;  /* 0x100da81b0 */
    *(uint64_t *)(frame + 0x75c) = 0xb39;  /* 0x100da81b8 */
    *(uint64_t *)(frame + 0x750) = 0x101dd9c30;  /* 0x100da81bc */
    *(uint64_t *)(frame + 0x74c) = 0xb3b;  /* 0x100da81c4 */
    *(uint64_t *)(frame + 0x740) = 0x101dd9c30;  /* 0x100da81c8 */
    *(uint64_t *)(frame + 0x73c) = 0xb49;  /* 0x100da81cc */
    *(uint64_t *)(frame + 0x730) = 0x101df2238;  /* 0x100da81d8 */
    *(uint64_t *)(frame + 0x720) = 0x101df2248;  /* 0x100da81e4 */
    *(uint64_t *)(frame + 0x710) = 0x101df2258;  /* 0x100da81f0 */
    *(uint64_t *)(frame + 0x700) = 0x101df2268;  /* 0x100da81fc */
    *(uint64_t *)(frame + 0x6f0) = 0x101df2278;  /* 0x100da8208 */
    *(uint64_t *)(frame + 0x6e0) = 0x101dd9c30;  /* 0x100da820c */
    *(uint64_t *)(frame + 0x6dc) = 0xb46;  /* 0x100da8214 */
    *(uint64_t *)(frame + 0x6d0) = 0x101dd9c30;  /* 0x100da8218 */
    *(uint64_t *)(frame + 0x6c0) = 0x101df2288;  /* 0x100da8224 */
    *(uint64_t *)(frame + 0x6b0) = 0x101df2298;  /* 0x100da8230 */
    *(uint64_t *)(frame + 0x6a0) = 0x101df22a8;  /* 0x100da823c */
    *(uint64_t *)(frame + 0x6cc) = 0xb46;  /* 0x100da8248 */
    *(uint64_t *)(frame + 0x690) = 0x101df22b8;  /* 0x100da824c */
    *(uint64_t *)(frame + 0x680) = 0x101dd9c30;  /* 0x100da8250 */
    *(uint64_t *)(frame + 0x67c) = 0xb46;  /* 0x100da8254 */
    *(uint64_t *)(frame + 0x670) = 0x101df22c8;  /* 0x100da8260 */
    *(uint64_t *)(frame + 0x660) = 0x101dd9c30;  /* 0x100da8264 */
    *(uint64_t *)(frame + 0x65c) = 0xb48;  /* 0x100da826c */
    *(uint64_t *)(frame + 0x650) = 0x101dd9c30;  /* 0x100da8270 */
    *(uint64_t *)(frame + 0x64c) = 0xb49;  /* 0x100da8274 */
    *(uint64_t *)(frame + 0x640) = 0x101df22d8;  /* 0x100da8280 */
    *(uint64_t *)(frame + 0x630) = 0x101dd9c30;  /* 0x100da8284 */
    *(uint64_t *)(frame + 0x62c) = 0xb4c;  /* 0x100da828c */
    *(uint64_t *)(frame + 0x620) = 0x101df22e8;  /* 0x100da8298 */
    *(uint64_t *)(frame + 0x610) = 0x101df22f8;  /* 0x100da82a4 */
    *(uint64_t *)(frame + 0x600) = 0x101df2308;  /* 0x100da82b0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101dd9c30;  /* 0x100da82b4 */
    *(uint64_t *)(frame + 0x5ec) = 0xb50;  /* 0x100da82bc */
    *(uint64_t *)(frame + 0x5e0) = 0x101df2318;  /* 0x100da82c8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101df2328;  /* 0x100da82d4 */
    *(uint64_t *)(frame + 0x5c0) = 0x101df2338;  /* 0x100da82e0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101dd9c30;  /* 0x100da82e4 */
    *(uint64_t *)(frame + 0x5ac) = 0xb54;  /* 0x100da82ec */
    *(uint64_t *)(frame + 0x5a0) = 0x101df2348;  /* 0x100da82f8 */
    *(uint64_t *)(frame + 0x590) = 0x101dd9c30;  /* 0x100da82fc */
    *(uint64_t *)(frame + 0x58c) = 0xb56;  /* 0x100da8304 */
    *(uint64_t *)(frame + 0x580) = 0x101df2358;  /* 0x100da8310 */
    *(uint64_t *)(frame + 0x570) = 0x101df2368;  /* 0x100da831c */
    *(uint64_t *)(frame + 0x560) = 0x101dd9c30;  /* 0x100da8320 */
    *(uint64_t *)(frame + 0x55c) = 0xb59;  /* 0x100da8328 */
    *(uint64_t *)(frame + 0x550) = 0x101df2378;  /* 0x100da8334 */
    *(uint64_t *)(frame + 0x540) = 0x101df2388;  /* 0x100da8340 */
    *(uint64_t *)(frame + 0x530) = 0x101dd9c30;  /* 0x100da8344 */
    *(uint64_t *)(frame + 0x52c) = 0xb5c;  /* 0x100da834c */
    *(uint64_t *)(frame + 0x520) = 0x101dd9c30;  /* 0x100da8350 */
    *(uint64_t *)(frame + 0x51c) = 0xb5d;  /* 0x100da8358 */
    *(uint64_t *)(frame + 0x510) = 0x101df2398;  /* 0x100da8364 */
    *(uint64_t *)(frame + 0x500) = 0x101df23a8;  /* 0x100da8370 */
    *(uint64_t *)(frame + 0x4f0) = 0x101dd9c30;  /* 0x100da8374 */
    *(uint64_t *)(frame + 0x4ec) = 0xb60;  /* 0x100da837c */
    *(uint64_t *)(frame + 0x4e0) = 0x101dd9c30;  /* 0x100da8380 */
    *(uint64_t *)(frame + 0x4dc) = 0xb61;  /* 0x100da8388 */
    *(uint64_t *)(frame + 0x4d0) = 0x101df23b8;  /* 0x100da8394 */
    *(uint64_t *)(frame + 0x4c0) = 0x101df23c8;  /* 0x100da83a0 */
    *(uint64_t *)(frame + 0x4b0) = 0x101dd9c30;  /* 0x100da83a4 */
    *(uint64_t *)(frame + 0x4ac) = 0xb64;  /* 0x100da83ac */
    *(uint64_t *)(frame + 0x4a0) = 0x101dd9c30;  /* 0x100da83b0 */
    *(uint64_t *)(frame + 0x49c) = 0xb67;  /* 0x100da83b8 */
    *(uint64_t *)(frame + 0x490) = 0x101df23d8;  /* 0x100da83c4 */
    *(uint64_t *)(frame + 0x480) = 0x101dd9c30;  /* 0x100da83c8 */
    *(uint64_t *)(frame + 0x47c) = 0xb6a;  /* 0x100da83d0 */
    *(uint64_t *)(frame + 0x470) = 0x101df23e8;  /* 0x100da83dc */
    *(uint64_t *)(frame + 0x460) = 0x101dd9c30;  /* 0x100da83e0 */
    *(uint64_t *)(frame + 0x45c) = 0xb69;  /* 0x100da83e8 */
    *(uint64_t *)(frame + 0x450) = 0x101dd9c30;  /* 0x100da83ec */
    *(uint64_t *)(frame + 0x44c) = 0xb6a;  /* 0x100da83f8 */
    *(uint64_t *)(frame + 0x440) = 0x101df23f8;  /* 0x100da83fc */
    *(uint64_t *)(frame + 0x430) = 0x101df2408;  /* 0x100da8410 */
    *(uint64_t *)(frame + 0x420) = 0x101df2418;  /* 0x100da8414 */
    *(uint64_t *)(frame + 0x410) = 0x101dd9c30;  /* 0x100da8418 */
    *(uint64_t *)(frame + 0x40c) = 0xb6f;  /* 0x100da8420 */
    *(uint64_t *)(frame + 0x400) = 0x101dd9c30;  /* 0x100da8424 */
    *(uint64_t *)(frame + 0x3fc) = 0xb70;  /* 0x100da842c */
    *(uint64_t *)(frame + 0x3f0) = 0x101df2428;  /* 0x100da8440 */
    *(uint64_t *)(frame + 0x3e0) = 0x101df2438;  /* 0x100da8444 */
    *(uint64_t *)(frame + 0x3d0) = 0x101dd9c30;  /* 0x100da8448 */
    *(uint64_t *)(frame + 0x3cc) = 0xb73;  /* 0x100da8458 */
    *(uint64_t *)(frame + 0x3c0) = 0x101df2448;  /* 0x100da845c */
    *(uint64_t *)(frame + 0x3b0) = 0x101df2458;  /* 0x100da8468 */
    *(uint64_t *)(frame + 0x3a0) = 0x101dd9c30;  /* 0x100da846c */
    *(uint64_t *)(frame + 0x39c) = 0xb76;  /* 0x100da8474 */
    *(uint64_t *)(frame + 0x390) = 0x101dd9c30;  /* 0x100da8478 */
    *(uint64_t *)(frame + 0x38c) = 0xb78;  /* 0x100da8488 */
    *(uint64_t *)(frame + 0x380) = 0x101df2468;  /* 0x100da848c */
    *(uint64_t *)(frame + 0x370) = 0x101df2478;  /* 0x100da84a0 */
    *(uint64_t *)(frame + 0x360) = 0x101df2488;  /* 0x100da84a4 */
    *(uint64_t *)(frame + 0x350) = 0x101dd9c30;  /* 0x100da84a8 */
    *(uint64_t *)(frame + 0x34c) = 0xb7b;  /* 0x100da84b8 */
    *(uint64_t *)(frame + 0x340) = 0x101df2498;  /* 0x100da84bc */
    *(uint64_t *)(frame + 0x330) = 0x101dd9c30;  /* 0x100da84c0 */
    *(uint64_t *)(frame + 0x32c) = 0xb7e;  /* 0x100da84c8 */
    *(uint64_t *)(frame + 0x320) = 0x101dd9c30;  /* 0x100da84cc */
    *(uint64_t *)(frame + 0x31c) = 0xb7e;  /* 0x100da84d0 */
    *(uint64_t *)(frame + 0x310) = 0x101dd9c30;  /* 0x100da84d4 */
    *(uint64_t *)(frame + 0x30c) = 0xb7f;  /* 0x100da84dc */
    *(uint64_t *)(frame + 0x300) = 0x101df24a8;  /* 0x100da84e8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101df24b8;  /* 0x100da84f4 */
    *(uint64_t *)(frame + 0x2e0) = 0x101dd9c30;  /* 0x100da84f8 */
    *(uint64_t *)(frame + 0x2dc) = 0xb82;  /* 0x100da8500 */
    *(uint64_t *)(frame + 0x2d0) = 0x101df24c8;  /* 0x100da850c */
    *(uint64_t *)(frame + 0x2c0) = 0x101df24d8;  /* 0x100da8518 */
    *(uint64_t *)(frame + 0x2b0) = 0x101df24e8;  /* 0x100da8524 */
    *(uint64_t *)(frame + 0x2a0) = 0x101dd9c30;  /* 0x100da8528 */
    *(uint64_t *)(frame + 0x29c) = 0xb86;  /* 0x100da8530 */
    *(uint64_t *)(frame + 0x290) = 0x101dd9c30;  /* 0x100da8534 */
    *(uint64_t *)(frame + 0x28c) = 0xb87;  /* 0x100da853c */
    *(uint64_t *)(frame + 0x280) = 0x101dd9c30;  /* 0x100da8540 */
    *(uint64_t *)(frame + 0x27c) = 0xb88;  /* 0x100da8548 */
    *(uint64_t *)(frame + 0x270) = 0x101df24f8;  /* 0x100da8554 */
    *(uint64_t *)(frame + 0x260) = 0x101df2508;  /* 0x100da8560 */
    *(uint64_t *)(frame + 0x250) = 0x101df2518;  /* 0x100da856c */
    *(uint64_t *)(frame + 0x240) = 0x101df2528;  /* 0x100da8578 */
    *(uint64_t *)(frame + 0x230) = 0x101df2538;  /* 0x100da8584 */
    *(uint64_t *)(frame + 0x220) = 0x101dd9c30;  /* 0x100da8588 */
    *(uint64_t *)(frame + 0x21c) = 0xb90;  /* 0x100da8590 */
    *(uint64_t *)(frame + 0x210) = 0x101df2548;  /* 0x100da859c */
    *(uint64_t *)(frame + 0x200) = 0x101dd9c30;  /* 0x100da85a0 */
    *(uint64_t *)(frame + 0x1fc) = 0xb92;  /* 0x100da85a8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101df2558;  /* 0x100da85b4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dd9c30;  /* 0x100da85b8 */
    *(uint64_t *)(frame + 0x1dc) = 0xb92;  /* 0x100da85bc */
    *(uint64_t *)(frame + 0x1d0) = 0x101dd9c30;  /* 0x100da85c0 */
    *(uint64_t *)(frame + 0x1cc) = 0xb93;  /* 0x100da85c8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df2568;  /* 0x100da85d4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101df2578;  /* 0x100da85e0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101df2588;  /* 0x100da85ec */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100da85f0 */
    *(uint64_t *)(frame + 0x18c) = 0xb97;  /* 0x100da85f8 */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100da85fc */
    *(uint64_t *)(frame + 0x17c) = 0xb98;  /* 0x100da8604 */
    *(uint64_t *)(frame + 0x170) = 0x101df2598;  /* 0x100da8610 */
    *(uint64_t *)(frame + 0x160) = 0x101df25a8;  /* 0x100da861c */
    *(uint64_t *)(frame + 0x150) = 0x101dd9c30;  /* 0x100da8620 */
    *(uint64_t *)(frame + 0x14c) = 0xb9b;  /* 0x100da8628 */
    *(uint64_t *)(frame + 0x140) = 0x101df25b8;  /* 0x100da8634 */
    *(uint64_t *)(frame + 0x130) = 0x101df25c8;  /* 0x100da8640 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100da8644 */
    *(uint64_t *)(frame + 0x11c) = 0xb9e;  /* 0x100da864c */
    *(uint64_t *)(frame + 0x110) = 0x101df25d8;  /* 0x100da8658 */
    *(uint64_t *)(frame + 0x100) = 0x101df25e8;  /* 0x100da8664 */
    *(uint64_t *)(frame + 0xf0) = 0x101df25f8;  /* 0x100da8670 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100da8674 */
    *(uint64_t *)(frame + 0xdc) = 0xba3;  /* 0x100da867c */
    *(uint64_t *)(frame + 0xd0) = 0x101df2608;  /* 0x100da8688 */
    *(uint64_t *)(frame + 0xc0) = 0x101df2618;  /* 0x100da8694 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100da8698 */
    *(uint64_t *)(frame + 0xac) = 0xba6;  /* 0x100da86a0 */
    *(uint64_t *)(frame + 0xa0) = 0x101df2628;  /* 0x100da86ac */
    if (((*(uint32_t *)(0x1020818e0)) == 0x0 ) goto L_100da86b8;  /* 0x100da86b4 */
    goto L_100dab33c;  /* 0x100da86b4 */
    *(uint8_t *)(0x101dbd770) = 0x23;  /* 0x100da86d4 */
    *(uint8_t *)(0x101dbd770 + 0x1) = 0x23;  /* 0x100da86e4 */
    *(uint8_t *)(0x101dbd770 + 0x2) = 0x4e;  /* 0x100da86f8 */
    *(uint8_t *)(0x101dbd770 + 0x3) = 0x61;  /* 0x100da870c */
    *(uint8_t *)(0x101dbd770 + 0x4) = 0xfb & (0xd | ~ 0x7b);  /* 0x100da8730 */
    *(uint8_t *)(0x101dbd770 + 0x5) = 0x55;  /* 0x100da8740 */
    *(uint8_t *)(0x101dbd770 + 0x6) = 0x70;  /* 0x100da8754 */
    *(uint8_t *)(0x101dbd770 + 0x7) = 0x64;  /* 0x100da8760 */
    *(uint8_t *)(0x101dbd770 + 0x8) = 0x61;  /* 0x100da876c */
    *(uint8_t *)(0x101dbd770 + 0x9) = 0x74;  /* 0x100da877c */
    *(uint8_t *)(0x101dbd770 + 0xa) = 0x65;  /* 0x100da8790 */
    *(uint8_t *)(0x101dbd770 + 0xb) = 0x44444457;  /* 0x100da879c */
    *(uint8_t *)(0x101dbd770 + 0xc) = 0x7b;  /* 0x100da87b8 */
    *(uint8_t *)(0x101dbd770 + 0xd) = 0x6e;  /* 0x100da87c8 */
    *(uint8_t *)(0x101dbd770 + 0xe) = 0x64;  /* 0x100da87d8 */
    *(uint8_t *)(0x101dbd770 + 0xf) = 0x6f;  /* 0x100da87e8 */
    *(uint8_t *)(0x101dbd770 + 0x10) = 0x77;  /* 0x100da87f8 */
    *(uint8_t *)(0x101dbd770 + 0x11) = 0xffffff69;  /* 0x100da8804 */
    *(uint8_t *)(0x101dbd770 + 0x12) = 0x9999996e;  /* 0x100da8810 */
    *(uint8_t *)(0x101dbd770 + 0x13) = 0x67;  /* 0x100da8820 */
    *(uint8_t *)(0x101dbd770 + 0x14) = 0x0;  /* 0x100da8834 */
    *(uint64_t *)(0x101dbd6f0) = 0x27b;  /* 0x100da8864 */
    *(uint64_t *)(0x101dbd6f0 + 0x8) = 0x49d19670;  /* 0x100da8864 */
    *(uint64_t *)(0x101dbd6f0 + 0x8) = 0x228 | ~ (0xc9742e28 | ~ 0xc9742c54);  /* 0x100da8894 */
    *(uint64_t *)(0x101dbd6f0 + 0x10) = 0x12031c32;  /* 0x100da8894 */
    *(uint64_t *)(0x101dbd6f0 + 0x10) = 0x27f;  /* 0x100da88b4 */
    *(uint64_t *)(0x101dbd6f0 + 0x18) = 0xef198309;  /* 0x100da88b4 */
    *(uint64_t *)(0x101dbd6f0 + 0x18) = (0xa12a609 & ~ 0xd9958522) | (0xd9958522 & ~ 0xa12a609) ^ 0xd38721ab;  /* 0x100da88e8 */
    *(uint64_t *)(0x101dbd6f0 + 0x20) = 0x133d9e2b9;  /* 0x100da88e8 */
    *(uint8_t *)(0x101dbd5bc) = 0x52;  /* 0x100da8904 */
    *(uint8_t *)(0x101dbd5bc + 0x1) = 0x69;  /* 0x100da8910 */
    *(uint8_t *)(0x101dbd5bc + 0x2) = 0xfffffffffffffff7;  /* 0x100da8924 */
    *(uint8_t *)(0x101dbd5bc + 0x3) = 0x6b;  /* 0x100da8940 */
    *(uint8_t *)(0x101dbd5bc + 0x4) = (0x5d & ~ 0x12) | 0x2 ^ 0x3b;  /* 0x100da8960 */
    *(uint8_t *)(0x101dbd5bc + 0x5) = 0x0;  /* 0x100da8970 */
    *(uint8_t *)(0x101dbd610) = (0xe4 & ~ 0xb6) | 0x12;  /* 0x100da899c */
    *(uint8_t *)(0x101dbd610 + 0x1) = 0x65;  /* 0x100da89ac */
    *(uint8_t *)(0x101dbd610 + 0x2) = 0x6d;  /* 0x100da89b8 */
    *(uint8_t *)(0x101dbd610 + 0x3) = (0x9 & ~ 0x68) | 0x60;  /* 0x100da89d4 */
    *(uint8_t *)(0x101dbd610 + 0x4) = (0xae | ~ 0x21) & 0x71;  /* 0x100da89ec */
    *(uint8_t *)(0x101dbd610 + 0x5) = 0x23;  /* 0x100da8a08 */
    *(uint8_t *)(0x101dbd610 + 0x6) = 0x77;  /* 0x100da8a10 */
    *(uint8_t *)(0x101dbd610 + 0x7) = 0x7f;  /* 0x100da8a24 */
    *(uint8_t *)(0x101dbd610 + 0x8) = 0x20;  /* 0x100da8a30 */
    *(uint8_t *)(0x101dbd610 + 0x9) = 0x43;  /* 0x100da8a44 */
    *(uint8_t *)(0x101dbd610 + 0xa) = 0x74;  /* 0x100da8a54 */
    *(uint8_t *)(0x101dbd610 + 0xb) = 0x5;  /* 0x100da8a6c */
    *(uint8_t *)(0x101dbd610 + 0xc) = 0xac;  /* 0x100da8a88 */
    /* 0x100da8a94: bfxil w8, w9, #0, #1 */
    *(uint8_t *)(0x101dbd610 + 0xd) = 0x2a;  /* 0x100da8a98 */
    *(uint8_t *)(0x101dbd610 + 0xe) = (0x12 & ~ 0xd) | 0xd ^ 0x4c;  /* 0x100da8abc */
    *(uint8_t *)(0x101dbd610 + 0xf) = 0x68;  /* 0x100da8ad0 */
    *(uint8_t *)(0x101dbd610 + 0x10) = 0x69;  /* 0x100da8ae0 */
    *(uint8_t *)(0x101dbd610 + 0x11) = 0x6e;  /* 0x100da8af8 */
    *(uint8_t *)(0x101dbd610 + 0x12) = 0xffffff74;  /* 0x100da8b04 */
    *(uint8_t *)(0x101dbd610 + 0x13) = 0x3a;  /* 0x100da8b14 */
    *(uint8_t *)(0x101dbd610 + 0x14) = (0xa6 & ~ 0x86) | 0x0;  /* 0x100da8b30 */
    *(uint8_t *)(0x101dbd610 + 0x15) = 0x4 | (0xb8 & ~ 0x24);  /* 0x100da8b54 */
    *(uint8_t *)(0x101dbd610 + 0x16) = 0x7e;  /* 0x100da8b6c */
    *(uint8_t *)(0x101dbd610 + 0x17) = 0x69;  /* 0x100da8b80 */
    *(uint8_t *)(0x101dbd610 + 0x18) = 0xffffffffffffffff;  /* 0x100da8b94 */
    *(uint8_t *)(0x101dbd610 + 0x19) = 0x6b;  /* 0x100da8ba8 */
    *(uint8_t *)(0x101dbd610 + 0x1a) = 0x39;  /* 0x100da8bbc */
    *(uint8_t *)(0x101dbd610 + 0x1b) = 0x77;  /* 0x100da8bd8 */
    *(uint8_t *)(0x101dbd610 + 0x1c) = (0x3b & ~ 0x55) | 0x44;  /* 0x100da8bf0 */
    *(uint8_t *)(0x101dbd610 + 0x1d) = 0x79;  /* 0x100da8c00 */
    *(uint8_t *)(0x101dbd610 + 0x1e) = (0xd2 & ~ 0x5c) | 0xc ^ 0xfffffff9;  /* 0x100da8c20 */
    *(uint8_t *)(0x101dbd610 + 0x1f) = 0x69;  /* 0x100da8c38 */
    *(uint8_t *)(0x101dbd610 + 0x20) = 0x65;  /* 0x100da8c44 */
    *(uint8_t *)(0x101dbd610 + 0x21) = 0x72;  /* 0x100da8c50 */
    *(uint8_t *)(0x101dbd610 + 0x22) = 0x7f;  /* 0x100da8c64 */
    *(uint8_t *)(0x101dbd610 + 0x23) = 0x34;  /* 0x100da8c80 */
    *(uint8_t *)(0x101dbd610 + 0x24) = (0xe9 | ~ 0x62) & 0x76;  /* 0x100da8c9c */
    *(uint8_t *)(0x101dbd610 + 0x25) = 0x10 | (0x8e & ~ 0x1e);  /* 0x100da8cc4 */
    *(uint8_t *)(0x101dbd610 + 0x26) = (0xaf & ~ 0x8f) | 0x0;  /* 0x100da8ce0 */
    *(uint8_t *)(0x101dbd610 + 0x27) = 0x73;  /* 0x100da8cf0 */
    *(uint8_t *)(0x101dbd610 + 0x28) = 0x67;  /* 0x100da8d04 */
    *(uint8_t *)(0x101dbd610 + 0x29) = 0x6c;  /* 0x100da8d1c */
    *(uint8_t *)(0x101dbd610 + 0x2a) = (0x2f & ~ 0x4a) | 0x40;  /* 0x100da8d38 */
    *(uint8_t *)(0x101dbd610 + 0x2b) = 0x63;  /* 0x100da8d4c */
    *(uint8_t *)(0x101dbd610 + 0x2c) = 0x74;  /* 0x100da8d58 */
    *(uint8_t *)(0x101dbd610 + 0x2d) = (0x50 & ~ 0xad) | 0xad ^ 0xdddddddd;  /* 0x100da8d70 */
    *(uint8_t *)(0x101dbd610 + 0x2e) = (0x21 & ~ 0x4f) | 0x4e;  /* 0x100da8d94 */
    *(uint8_t *)(0x101dbd610 + 0x2f) = 0x65;  /* 0x100da8da8 */
    *(uint8_t *)(0x101dbd610 + 0x30) = 0xffffff77;  /* 0x100da8db4 */
    *(uint8_t *)(0x101dbd610 + 0x31) = 0x76;  /* 0x100da8dd0 */
    *(uint8_t *)(0x101dbd610 + 0x32) = 0x6d;  /* 0x100da8de0 */
    *(uint8_t *)(0x101dbd610 + 0x33) = 0x6f;  /* 0x100da8dec */
    *(uint8_t *)(0x101dbd610 + 0x34) = 0x75;  /* 0x100da8df8 */
    *(uint8_t *)(0x101dbd610 + 0x35) = 0x7b;  /* 0x100da8e14 */
    *(uint8_t *)(0x101dbd610 + 0x36) = 0x65;  /* 0x100da8e24 */
    *(uint8_t *)(0x101dbd610 + 0x37) = 0x37;  /* 0x100da8e38 */
    *(uint8_t *)(0x101dbd610 + 0x38) = 0x67;  /* 0x100da8e50 */
    *(uint8_t *)(0x101dbd610 + 0x39) = (0xe5 & ~ 0x90) | 0x10;  /* 0x100da8e68 */
    *(uint8_t *)(0x101dbd610 + 0x3a) = 0x74;  /* 0x100da8e78 */
    *(uint8_t *)(0x101dbd610 + 0x3b) = 0xffffff74;  /* 0x100da8e84 */
    *(uint8_t *)(0x101dbd610 + 0x3c) = 0x80 | (0x71 & ~ 0xe1);  /* 0x100da8e9c */
    *(uint8_t *)(0x101dbd610 + 0x3d) = 0xffffff6e;  /* 0x100da8ea8 */
    *(uint8_t *)(0x101dbd610 + 0x3e) = 0xffffff2e;  /* 0x100da8eb4 */
    *(uint8_t *)(0x101dbd610 + 0x3f) = 0x0;  /* 0x100da8ec8 */
    *(uint8_t *)(0x101dbd5b1) = (0x7a & ~ 0xa0) | 0x80 ^ 0x96;  /* 0x100da8ef8 */
    *(uint8_t *)(0x101dbd5b1 + 0x1) = 0x77;  /* 0x100da8f0c */
    *(uint8_t *)(0x101dbd5b1 + 0x2) = 0x66;  /* 0x100da8f1c */
    *(uint8_t *)(0x101dbd5b1 + 0x3) = 0xab & (0xd4 | ~ 0xa0);  /* 0x100da8f34 */
    *(uint8_t *)(0x101dbd5b1 + 0x4) = 0xb;  /* 0x100da8f50 */
    *(uint8_t *)(0x101dbd2a0) = 0xb5 & (0x4a | ~ 0x4);  /* 0x100da8f7c */
    *(uint8_t *)(0x101dbd2a0 + 0x1) = 0x65;  /* 0x100da8f88 */
    *(uint8_t *)(0x101dbd2a0 + 0x2) = 0x77;  /* 0x100da8f98 */
    *(uint8_t *)(0x101dbd2a0 + 0x3) = 0x4f;  /* 0x100da8fb0 */
    *(uint8_t *)(0x101dbd2a0 + 0x4) = 0x72;  /* 0x100da8fbc */
    *(uint8_t *)(0x101dbd2a0 + 0x5) = 0x77;  /* 0x100da8fd0 */
    *(uint8_t *)(0x101dbd2a0 + 0x6) = 0x2d;  /* 0x100da8fe8 */
    *(uint8_t *)(0x101dbd2a0 + 0x7) = 0x15;  /* 0x100da9004 */
    *(uint8_t *)(0x101dbd2a0 + 0x8) = (0x8a & ~ 0xa2) | 0x20;  /* 0x100da9020 */
    *(uint8_t *)(0x101dbd2a0 + 0x9) = 0x29;  /* 0x100da9030 */
    *(uint8_t *)(0x101dbd2a0 + 0xa) = 0x3a;  /* 0x100da903c */
    *(uint8_t *)(0x101dbd2a0 + 0xb) = 0x20;  /* 0x100da9048 */
    *(uint8_t *)(0x101dbd2a0 + 0xc) = 0x43;  /* 0x100da9054 */
    *(uint8_t *)(0x101dbd2a0 + 0xd) = 0x6c;  /* 0x100da9060 */
    *(uint8_t *)(0x101dbd2a0 + 0xe) = 0x75;  /* 0x100da9078 */
    *(uint8_t *)(0x101dbd2a0 + 0xf) = 0x61;  /* 0x100da9084 */
    *(uint8_t *)(0x101dbd2a0 + 0x10) = 0x72;  /* 0x100da9094 */
    *(uint8_t *)(0x101dbd2a0 + 0x11) = 0x3d;  /* 0x100da90ac */
    *(uint8_t *)(0x101dbd2a0 + 0x12) = (0xbe & ~ 0xdd) | 0x41;  /* 0x100da90c8 */
    *(uint8_t *)(0x101dbd2a0 + 0x13) = 0x74;  /* 0x100da90d8 */
    *(uint8_t *)(0x101dbd2a0 + 0x14) = 0x69;  /* 0x100da90e8 */
    *(uint8_t *)(0x101dbd2a0 + 0x15) = 0xffffff76;  /* 0x100da90f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x16) = 0x65;  /* 0x100da9108 */
    *(uint8_t *)(0x101dbd2a0 + 0x17) = 0x49;  /* 0x100da9114 */
    *(uint8_t *)(0x101dbd2a0 + 0x18) = (0x7a & ~ 0x3e) | 0x4;  /* 0x100da912c */
    *(uint8_t *)(0x101dbd2a0 + 0x19) = 0xa;  /* 0x100da9144 */
    *(uint8_t *)(0x101dbd2a0 + 0x1a) = 0x29;  /* 0x100da9154 */
    *(uint8_t *)(0x101dbd2a0 + 0x1b) = 0x20;  /* 0x100da9164 */
    *(uint8_t *)(0x101dbd2a0 + 0x1c) = 0x62;  /* 0x100da9174 */
    *(uint8_t *)(0x101dbd2a0 + 0x1d) = 0xffffff65;  /* 0x100da9180 */
    *(uint8_t *)(0x101dbd2a0 + 0x1e) = 0x67;  /* 0x100da9194 */
    *(uint8_t *)(0x101dbd2a0 + 0x1f) = (0xc4 & ~ 0x31) | 0x31 ^ 0x94;  /* 0x100da91b8 */
    *(uint8_t *)(0x101dbd2a0 + 0x20) = 0x75;  /* 0x100da91c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x21) = 0x7f;  /* 0x100da91d8 */
    *(uint8_t *)(0x101dbd2a0 + 0x22) = 0x65;  /* 0x100da91e8 */
    *(uint8_t *)(0x101dbd2a0 + 0x23) = 0xffffff20;  /* 0x100da91f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x24) = 0x69;  /* 0x100da9200 */
    *(uint8_t *)(0x101dbd2a0 + 0x25) = (0x32 | ~ 0xb9) & 0xfd;  /* 0x100da9220 */
    *(uint8_t *)(0x101dbd2a0 + 0x26) = (0x5f | ~ 0x80) & 0xa0;  /* 0x100da9234 */
    *(uint8_t *)(0x101dbd2a0 + 0x27) = 0x69;  /* 0x100da9244 */
    *(uint8_t *)(0x101dbd2a0 + 0x28) = 0x73;  /* 0x100da9254 */
    *(uint8_t *)(0x101dbd2a0 + 0x29) = 0x6e;  /* 0x100da9264 */
    *(uint8_t *)(0x101dbd2a0 + 0x2a) = (0xde & ~ 0xca) | 0x0 ^ 0x33333333;  /* 0x100da927c */
    *(uint8_t *)(0x101dbd2a0 + 0x2b) = 0x74;  /* 0x100da928c */
    *(uint8_t *)(0x101dbd2a0 + 0x2c) = 0x20;  /* 0x100da929c */
    *(uint8_t *)(0x101dbd2a0 + 0x2d) = (0x9c & ~ 0xbd) | 0x21 ^ 0x4c;  /* 0x100da92b8 */
    *(uint8_t *)(0x101dbd2a0 + 0x2e) = 0x61;  /* 0x100da92c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x2f) = 0x72;  /* 0x100da92d0 */
    *(uint8_t *)(0x101dbd2a0 + 0x30) = (0xa1 & ~ 0xda) | 0x5a ^ 0x10;  /* 0x100da92f0 */
    *(uint8_t *)(0x101dbd2a0 + 0x31) = 0x6f;  /* 0x100da9304 */
    *(uint8_t *)(0x101dbd2a0 + 0x32) = (0xa7 | ~ 0x3c) & 0x7c;  /* 0x100da931c */
    *(uint8_t *)(0x101dbd2a0 + 0x33) = (0x34 & ~ 0x14) | 0x0;  /* 0x100da9334 */
    *(uint8_t *)(0x101dbd2a0 + 0x34) = 0x61;  /* 0x100da9340 */
    *(uint8_t *)(0x101dbd2a0 + 0x35) = 0x95;  /* 0x100da935c */
    *(uint8_t *)(0x101dbd2a0 + 0x36) = 0x79;  /* 0x100da9370 */
    *(uint8_t *)(0x101dbd2a0 + 0x37) = 0x76;  /* 0x100da937c */
    *(uint8_t *)(0x101dbd2a0 + 0x38) = 0x65;  /* 0x100da9388 */
    *(uint8_t *)(0x101dbd2a0 + 0x39) = 0x20;  /* 0x100da9394 */
    *(uint8_t *)(0x101dbd2a0 + 0x3a) = 0x65;  /* 0x100da93a8 */
    *(uint8_t *)(0x101dbd2a0 + 0x3b) = (0x15 & ~ 0x7b) | 0x6a;  /* 0x100da93c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3c) = 0x79;  /* 0x100da93d4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3d) = 0xba & (0xc5 | ~ 0xa8);  /* 0x100da93f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3e) = (0x15 & ~ 0x7a) | 0x6a;  /* 0x100da940c */
    *(uint8_t *)(0x101dbd2a0 + 0x3f) = (0x7d | ~ 0xf0) & 0xf2;  /* 0x100da9428 */
    *(uint8_t *)(0x101dbd2a0 + 0x40) = 0x65;  /* 0x100da9434 */
    *(uint8_t *)(0x101dbd2a0 + 0x41) = 0xdf & (0xb2 | ~ 0x93);  /* 0x100da9454 */
    *(uint8_t *)(0x101dbd2a0 + 0x42) = 0xa;  /* 0x100da9460 */
    *(uint8_t *)(0x101dbd2a0 + 0x43) = 0x0;  /* 0x100da9470 */
    *(uint8_t *)(0x101dbd3d0) = 0x5b;  /* 0x100da948c */
    *(uint8_t *)(0x101dbd3d0 + 0x1) = 0x6666666e;  /* 0x100da9498 */
    *(uint8_t *)(0x101dbd3d0 + 0x2) = 0x61;  /* 0x100da94a4 */
    *(uint8_t *)(0x101dbd3d0 + 0x3) = 0x23;  /* 0x100da94c0 */
    *(uint8_t *)(0x101dbd3d0 + 0x4) = 0x5d;  /* 0x100da94d4 */
    *(uint8_t *)(0x101dbd3d0 + 0x5) = 0x20;  /* 0x100da94e4 */
    *(uint8_t *)(0x101dbd3d0 + 0x6) = 0x2e;  /* 0x100da9500 */
    *(uint8_t *)(0x101dbd3d0 + 0x7) = (0xd5 & ~ 0xb4) | 0x20;  /* 0x100da951c */
    *(uint8_t *)(0x101dbd3d0 + 0x8) = 0x76;  /* 0x100da9528 */
    *(uint8_t *)(0x101dbd3d0 + 0x9) = 0x55;  /* 0x100da9538 */
    *(uint8_t *)(0x101dbd3d0 + 0xa) = 0x72;  /* 0x100da9554 */
    *(uint8_t *)(0x101dbd3d0 + 0xb) = 0x6e;  /* 0x100da9570 */
    *(uint8_t *)(0x101dbd3d0 + 0xc) = 0x19;  /* 0x100da958c */
    *(uint8_t *)(0x101dbd3d0 + 0xd) = (0x6c & ~ 0xf3) | 0x93 ^ 0xeb;  /* 0x100da95b4 */
    *(uint8_t *)(0x101dbd3d0 + 0xe) = 0x8 | (0xd6 & ~ 0x4c);  /* 0x100da95d0 */
    *(uint8_t *)(0x101dbd3d0 + 0xf) = 0x43;  /* 0x100da95dc */
    *(uint8_t *)(0x101dbd3d0 + 0x10) = 0x61;  /* 0x100da95e8 */
    *(uint8_t *)(0x101dbd3d0 + 0x11) = 0x6e;  /* 0x100da95f4 */
    *(uint8_t *)(0x101dbd3d0 + 0x12) = (0x2b & ~ 0xe4) | 0xc4 ^ 0xac;  /* 0x100da9618 */
    *(uint8_t *)(0x101dbd3d0 + 0x13) = (0x78 & ~ 0xb4) | 0x84 ^ 0xa9;  /* 0x100da9634 */
    *(uint8_t *)(0x101dbd3d0 + 0x14) = 0x83;  /* 0x100da964c */
    *(uint8_t *)(0x101dbd3d0 + 0x15) = 0x77;  /* 0x100da9664 */
    *(uint8_t *)(0x101dbd3d0 + 0x16) = 0x65;  /* 0x100da9674 */
    *(uint8_t *)(0x101dbd3d0 + 0x17) = 0x71;  /* 0x100da9680 */
    *(uint8_t *)(0x101dbd3d0 + 0x18) = 0x75;  /* 0x100da968c */
    *(uint8_t *)(0x101dbd3d0 + 0x19) = 0x65;  /* 0x100da9698 */
    *(uint8_t *)(0x101dbd3d0 + 0x1a) = (0x63 | ~ 0xef) & 0xff;  /* 0x100da96ac */
    *(uint8_t *)(0x101dbd3d0 + 0x1b) = (0xc6 | ~ 0x4d) & 0x7d;  /* 0x100da96c8 */
    *(uint8_t *)(0x101dbd3d0 + 0x1c) = 0x7e;  /* 0x100da96e0 */
    *(uint8_t *)(0x101dbd3d0 + 0x1d) = 0xaa;  /* 0x100da96f8 */
    *(uint8_t *)(0x101dbd3d0 + 0x1e) = (0xe8 & ~ 0xd7) | 0x17 ^ 0x35;  /* 0x100da9718 */
    *(uint8_t *)(0x101dbd3d0 + 0x1f) = 0x0;  /* 0x100da9730 */
    *(uint8_t *)(0x101dbd4f0) = 0x5b;  /* 0x100da9744 */
    *(uint8_t *)(0x101dbd4f0 + 0x1) = 0x7f;  /* 0x100da9754 */
    *(uint8_t *)(0x101dbd4f0 + 0x2) = 0x75;  /* 0x100da9768 */
    *(uint8_t *)(0x101dbd4f0 + 0x3) = (0x7a & ~ 0xd6) | 0x84 ^ 0xda;  /* 0x100da9788 */
    *(uint8_t *)(0x101dbd4f0 + 0x4) = 0x5d;  /* 0x100da9798 */
    *(uint8_t *)(0x101dbd4f0 + 0x5) = 0x3a;  /* 0x100da97b0 */
    *(uint8_t *)(0x101dbd4f0 + 0x6) = 0x6e;  /* 0x100da97c4 */
    *(uint8_t *)(0x101dbd4f0 + 0x7) = 0x61;  /* 0x100da97d4 */
    *(uint8_t *)(0x101dbd4f0 + 0x8) = 0xa;  /* 0x100da97ec */
    *(uint8_t *)(0x101dbd4f0 + 0x9) = 0x49;  /* 0x100da97fc */
    *(uint8_t *)(0x101dbd4f0 + 0xa) = 0x6e;  /* 0x100da980c */
    *(uint8_t *)(0x101dbd4f0 + 0xb) = 0xfffffffffffffff9;  /* 0x100da9820 */
    *(uint8_t *)(0x101dbd4f0 + 0xc) = (0xe & ~ 0xc8) | 0xc0 ^ 0xb2;  /* 0x100da9840 */
    *(uint8_t *)(0x101dbd4f0 + 0xd) = (0x7c & ~ 0x2e) | 0x2;  /* 0x100da9858 */
    *(uint8_t *)(0x101dbd4f0 + 0xe) = (0x7d & ~ 0x18) | 0x0;  /* 0x100da986c */
    *(uint8_t *)(0x101dbd4f0 + 0xf) = 0x2 | (0xbd & ~ 0x33);  /* 0x100da9888 */
    *(uint8_t *)(0x101dbd4f0 + 0x10) = 0x75;  /* 0x100da9898 */
    *(uint8_t *)(0x101dbd4f0 + 0x11) = 0x65;  /* 0x100da98a8 */
    *(uint8_t *)(0x101dbd4f0 + 0x12) = 0x7f;  /* 0x100da98bc */
    *(uint8_t *)(0x101dbd4f0 + 0x13) = 0x89;  /* 0x100da98d4 */
    *(uint8_t *)(0x101dbd4f0 + 0x14) = (0x46 & ~ 0x7c) | 0x38;  /* 0x100da98f0 */
    *(uint8_t *)(0x101dbd4f0 + 0x15) = 0x20;  /* 0x100da98fc */
    *(uint8_t *)(0x101dbd4f0 + 0x16) = 0x66;  /* 0x100da990c */
    *(uint8_t *)(0x101dbd4f0 + 0x17) = 0x72;  /* 0x100da9918 */
    *(uint8_t *)(0x101dbd4f0 + 0x18) = (0x1b | ~ 0x8b) & 0xef;  /* 0x100da9934 */
    *(uint8_t *)(0x101dbd4f0 + 0x19) = 0x6d;  /* 0x100da9940 */
    *(uint8_t *)(0x101dbd4f0 + 0x1a) = 0x20;  /* 0x100da994c */
    *(uint8_t *)(0x101dbd4f0 + 0x1b) = 0x7f;  /* 0x100da9960 */
    *(uint8_t *)(0x101dbd4f0 + 0x1c) = 0x6f;  /* 0x100da9974 */
    *(uint8_t *)(0x101dbd4f0 + 0x1d) = 0x77;  /* 0x100da9988 */
    *(uint8_t *)(0x101dbd4f0 + 0x1e) = (0x52 | ~ 0xc8) & 0xed;  /* 0x100da99a0 */
    *(uint8_t *)(0x101dbd4f0 + 0x1f) = (0x1b & ~ 0xbc) | 0xa4 ^ 0x8b;  /* 0x100da99bc */
    *(uint8_t *)(0x101dbd4f0 + 0x20) = 0x20;  /* 0x100da99cc */
    *(uint8_t *)(0x101dbd4f0 + 0x21) = 0x7f;  /* 0x100da99e0 */
    *(uint8_t *)(0x101dbd4f0 + 0x22) = 0xffffff69;  /* 0x100da99ec */
    *(uint8_t *)(0x101dbd4f0 + 0x23) = 0x6e;  /* 0x100da99fc */
    *(uint8_t *)(0x101dbd4f0 + 0x24) = 0x64;  /* 0x100da9a08 */
    *(uint8_t *)(0x101dbd4f0 + 0x25) = 0x6f;  /* 0x100da9a14 */
    *(uint8_t *)(0x101dbd4f0 + 0x26) = (0xa1 & ~ 0x84) | 0x4 ^ 0x52;  /* 0x100da9a30 */
    *(uint8_t *)(0x101dbd4f0 + 0x27) = (0xad & ~ 0xef) | 0x42 ^ 0x62;  /* 0x100da9a4c */
    *(uint8_t *)(0x101dbd4f0 + 0x28) = 0x22;  /* 0x100da9a5c */
    *(uint8_t *)(0x101dbd4f0 + 0x29) = 0xffffff25;  /* 0x100da9a68 */
    *(uint8_t *)(0x101dbd4f0 + 0x2a) = 0x73;  /* 0x100da9a80 */
    *(uint8_t *)(0x101dbd4f0 + 0x2b) = 0x23;  /* 0x100da9a94 */
    *(uint8_t *)(0x101dbd4f0 + 0x2c) = 0x2c;  /* 0x100da9aa4 */
    *(uint8_t *)(0x101dbd4f0 + 0x2d) = (0x34 & ~ 0x14) | 0x0;  /* 0x100da9abc */
    *(uint8_t *)(0x101dbd4f0 + 0x2e) = (0x54 & ~ 0x71) | 0x21 ^ 0x49;  /* 0x100da9adc */
    *(uint8_t *)(0x101dbd4f0 + 0x2f) = 0xffffffffffffffe1;  /* 0x100da9af0 */
    *(uint8_t *)(0x101dbd4f0 + 0x30) = 0x79;  /* 0x100da9b00 */
    *(uint8_t *)(0x101dbd4f0 + 0x31) = 0x65;  /* 0x100da9b10 */
    *(uint8_t *)(0x101dbd4f0 + 0x32) = 0x72;  /* 0x100da9b24 */
    *(uint8_t *)(0x101dbd4f0 + 0x33) = 0x3d;  /* 0x100da9b34 */
    *(uint8_t *)(0x101dbd4f0 + 0x34) = 0x3f;  /* 0x100da9b48 */
    *(uint8_t *)(0x101dbd4f0 + 0x35) = (0x86 & ~ 0xcc) | 0x48 ^ 0x2e;  /* 0x100da9b5c */
    *(uint8_t *)(0x101dbd4f0 + 0x36) = 0xcccccc0a;  /* 0x100da9b7c */
    *(uint8_t *)(0x101dbd4f0 + 0x37) = 0xd;  /* 0x100da9b94 */
    *(uint8_t *)(0x101dbd5c9) = 0x0 | (0xfa & ~ 0x48);  /* 0x100da9bb0 */
    *(uint8_t *)(0x101dbd5c9 + 0x1) = 0x69;  /* 0x100da9bc4 */
    *(uint8_t *)(0x101dbd5c9 + 0x2) = 0x64;  /* 0x100da9bd0 */
    *(uint8_t *)(0x101dbd5c9 + 0x3) = (0x1d & ~ 0x79) | 0x60;  /* 0x100da9bfc */
    *(uint8_t *)(0x101dbd5c9 + 0x4) = 0x82 | (0x3d & ~ 0xae);  /* 0x100da9c1c */
    *(uint8_t *)(0x101dbd5c9 + 0x5) = (0x4d & ~ 0x28) | 0x20;  /* 0x100da9c28 */
    *(uint8_t *)(0x101dbd5c9 + 0x6) = 0x0;  /* 0x100da9c34 */
    *(uint8_t *)(0x101dbd470) = 0x5b;  /* 0x100da9c50 */
    *(uint8_t *)(0x101dbd470 + 0x1) = (0x37 | ~ 0xa6) & 0xee;  /* 0x100da9c68 */
    *(uint8_t *)(0x101dbd470 + 0x2) = 0x69;  /* 0x100da9c80 */
    *(uint8_t *)(0x101dbd470 + 0x3) = (0xc9 & ~ 0xbf) | 0x36;  /* 0x100da9c9c */
    *(uint8_t *)(0x101dbd470 + 0x4) = 0x5d;  /* 0x100da9cb8 */
    *(uint8_t *)(0x101dbd470 + 0x5) = 0x20;  /* 0x100da9cc8 */
    *(uint8_t *)(0x101dbd470 + 0x6) = (0x3b | ~ 0x8a) & 0xce;  /* 0x100da9cd8 */
    *(uint8_t *)(0x101dbd470 + 0x7) = 0x61;  /* 0x100da9ce4 */
    *(uint8_t *)(0x101dbd470 + 0x8) = 0x76;  /* 0x100da9cf0 */
    *(uint8_t *)(0x101dbd470 + 0x9) = 0x5d;  /* 0x100da9d04 */
    *(uint8_t *)(0x101dbd470 + 0xa) = 0xffffff6f;  /* 0x100da9d10 */
    *(uint8_t *)(0x101dbd470 + 0xb) = 0x76;  /* 0x100da9d1c */
    *(uint8_t *)(0x101dbd470 + 0xc) = 0x75;  /* 0x100da9d3c */
    *(uint8_t *)(0x101dbd470 + 0xd) = 0x52;  /* 0x100da9d4c */
    *(uint8_t *)(0x101dbd470 + 0xe) = 0x65;  /* 0x100da9d5c */
    /* 0x100da9d64: bfxil w10, w12, #0, #6 */
    *(uint8_t *)(0x101dbd470 + 0xf) = 0x80;  /* 0x100da9d6c */
    *(uint8_t *)(0x101dbd470 + 0x10) = 0x75;  /* 0x100da9d7c */
    *(uint8_t *)(0x101dbd470 + 0x11) = (0x95 & ~ 0xf0) | 0x60;  /* 0x100da9d98 */
    *(uint8_t *)(0x101dbd470 + 0x12) = (0x97 & ~ 0xe4) | 0x60;  /* 0x100da9dc0 */
    *(uint8_t *)(0x101dbd470 + 0x13) = (0x97 & ~ 0xe3) | 0x60;  /* 0x100da9dd8 */
    *(uint8_t *)(0x101dbd470 + 0x14) = (0x8a & ~ 0xb0) | 0x30;  /* 0x100da9de8 */
    *(uint8_t *)(0x101dbd470 + 0x15) = 0x20;  /* 0x100da9df4 */
    *(uint8_t *)(0x101dbd470 + 0x16) = 0x63;  /* 0x100da9e10 */
    *(uint8_t *)(0x101dbd470 + 0x17) = 0x12 | (0x89 & ~ 0x1a);  /* 0x100da9e30 */
    *(uint8_t *)(0x101dbd470 + 0x18) = 0x6b;  /* 0x100da9e44 */
    *(uint8_t *)(0x101dbd470 + 0x19) = 0x90;  /* 0x100da9e58 */
    *(uint8_t *)(0x101dbd470 + 0x1a) = 0x70;  /* 0x100da9e64 */
    *(uint8_t *)(0x101dbd470 + 0x1b) = 0x20;  /* 0x100da9e7c */
    *(uint8_t *)(0x101dbd470 + 0x1c) = (0xd5 | ~ 0x64) & 0x6e;  /* 0x100da9e8c */
    *(uint8_t *)(0x101dbd470 + 0x1d) = 0x61;  /* 0x100da9e98 */
    *(uint8_t *)(0x101dbd470 + 0x1e) = 0x76;  /* 0x100da9ea8 */
    *(uint8_t *)(0x101dbd470 + 0x1f) = 0x7f;  /* 0x100da9ebc */
    *(uint8_t *)(0x101dbd470 + 0x20) = 0x65;  /* 0x100da9ecc */
    *(uint8_t *)(0x101dbd470 + 0x21) = 0x63;  /* 0x100da9edc */
    *(uint8_t *)(0x101dbd470 + 0x22) = 0x75;  /* 0x100da9ef4 */
    *(uint8_t *)(0x101dbd470 + 0x23) = 0x52;  /* 0x100da9f08 */
    *(uint8_t *)(0x101dbd470 + 0x24) = (0xe8 & ~ 0x8d) | 0x5;  /* 0x100da9f24 */
    *(uint8_t *)(0x101dbd470 + 0x25) = 0x6c;  /* 0x100da9f34 */
    *(uint8_t *)(0x101dbd470 + 0x26) = 0x20;  /* 0x100da9f44 */
    *(uint8_t *)(0x101dbd470 + 0x27) = 0x66;  /* 0x100da9f50 */
    *(uint8_t *)(0x101dbd470 + 0x28) = 0x6f;  /* 0x100da9f5c */
    *(uint8_t *)(0x101dbd470 + 0x29) = 0x52;  /* 0x100da9f78 */
    *(uint8_t *)(0x101dbd470 + 0x2a) = 0x6e;  /* 0x100da9f90 */
    *(uint8_t *)(0x101dbd470 + 0x2b) = 0x67;  /* 0x100da9fa8 */
    /* 0x100da9fb8: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101dbd470 + 0x2c) = 0x80;  /* 0x100da9fc0 */
    *(uint8_t *)(0x101dbd470 + 0x2d) = 0x6d;  /* 0x100da9fcc */
    *(uint8_t *)(0x101dbd470 + 0x2e) = 0xfffffffffffffff7;  /* 0x100da9fe0 */
    *(uint8_t *)(0x101dbd470 + 0x2f) = (0xc & ~ 0x7c) | 0x70;  /* 0x100da9ff8 */
    *(uint8_t *)(0x101dbd470 + 0x30) = 0x61;  /* 0x100daa004 */
    *(uint8_t *)(0x101dbd470 + 0x31) = (0xf2 & ~ 0xcc) | 0xc ^ 0x5a;  /* 0x100daa024 */
    *(uint8_t *)(0x101dbd470 + 0x32) = 0xff;  /* 0x100daa03c */
    *(uint8_t *)(0x101dbd470 + 0x33) = 0xffffff6d;  /* 0x100daa048 */
    *(uint8_t *)(0x101dbd470 + 0x34) = (0x85 & ~ 0xea) | 0x6a;  /* 0x100daa060 */
    *(uint8_t *)(0x101dbd470 + 0x35) = 0x76;  /* 0x100daa070 */
    *(uint8_t *)(0x101dbd470 + 0x36) = 0xffffffffffffffef;  /* 0x100daa084 */
    *(uint8_t *)(0x101dbd470 + 0x37) = 0x7f;  /* 0x100daa098 */
    *(uint8_t *)(0x101dbd470 + 0x38) = 0x0;  /* 0x100daa0a4 */
    *(uint8_t *)(0x101dbd590) = 0x11111150;  /* 0x100daa0c0 */
    *(uint8_t *)(0x101dbd590 + 0x1) = (0xc9 & ~ 0xdf) | 0x16 ^ 0x64;  /* 0x100daa0dc */
    *(uint8_t *)(0x101dbd590 + 0x2) = 0x65;  /* 0x100daa0f0 */
    *(uint8_t *)(0x101dbd590 + 0x3) = 0x73;  /* 0x100daa104 */
    *(uint8_t *)(0x101dbd590 + 0x4) = (0x94 & ~ 0xe7) | 0x63;  /* 0x100daa12c */
    *(uint8_t *)(0x101dbd590 + 0x5) = 0xff & (0x43 | ~ 0x63);  /* 0x100daa140 */
    *(uint8_t *)(0x101dbd590 + 0x6) = (0xc6 & ~ 0xcc) | 0x8 ^ 0x4f;  /* 0x100daa154 */
    *(uint8_t *)(0x101dbd590 + 0x7) = 0x53;  /* 0x100daa164 */
    *(uint8_t *)(0x101dbd590 + 0x8) = (0x27 & ~ 0x11) | 0x10 ^ 0x75;  /* 0x100daa180 */
    *(uint8_t *)(0x101dbd590 + 0x9) = 0x66;  /* 0x100daa194 */
    *(uint8_t *)(0x101dbd590 + 0xa) = 0x89;  /* 0x100daa1ac */
    /* 0x100daa1b8: bfxil w14, w11, #0, #5 */
    *(uint8_t *)(0x101dbd590 + 0xb) = 0x70;  /* 0x100daa1c0 */
    *(uint8_t *)(0x101dbd590 + 0xc) = 0x20;  /* 0x100daa1d0 */
    *(uint8_t *)(0x101dbd590 + 0xd) = 0x61;  /* 0x100daa1dc */
    *(uint8_t *)(0x101dbd590 + 0xe) = 0x62;  /* 0x100daa1ec */
    *(uint8_t *)(0x101dbd590 + 0xf) = 0x8e;  /* 0x100daa204 */
    *(uint8_t *)(0x101dbd590 + 0x10) = (0x4d & ~ 0x3f) | 0x32;  /* 0x100daa21c */
    *(uint8_t *)(0x101dbd590 + 0x11) = 0x74;  /* 0x100daa22c */
    *(uint8_t *)(0x101dbd590 + 0x12) = 0x20;  /* 0x100daa238 */
    *(uint8_t *)(0x101dbd590 + 0x13) = 0x33333370;  /* 0x100daa244 */
    *(uint8_t *)(0x101dbd590 + 0x14) = 0x69;  /* 0x100daa254 */
    *(uint8_t *)(0x101dbd590 + 0x15) = 0x63;  /* 0x100daa268 */
    *(uint8_t *)(0x101dbd590 + 0x16) = 0x6b;  /* 0x100daa27c */
    *(uint8_t *)(0x101dbd590 + 0x17) = 0x79;  /* 0x100daa290 */
    *(uint8_t *)(0x101dbd590 + 0x18) = 0x7e;  /* 0x100daa2a8 */
    *(uint8_t *)(0x101dbd590 + 0x19) = 0x67;  /* 0x100daa2b8 */
    *(uint8_t *)(0x101dbd590 + 0x1a) = (0x6e & ~ 0x40) | 0x0;  /* 0x100daa2f8 */
    *(uint8_t *)(0x101dbd590 + 0x1b) = 0xd5 | (0x2a & ~ 0xd5);  /* 0x100daa30c */
    *(uint8_t *)(0x101dbd690) = 0xbe & (0xe9 | ~ 0xaa);  /* 0x100daa320 */
    *(uint8_t *)(0x101dbd690 + 0x1) = 0x6c;  /* 0x100daa32c */
    *(uint8_t *)(0x101dbd690 + 0x2) = 0x79;  /* 0x100daa340 */
    *(uint8_t *)(0x101dbd690 + 0x3) = 0x63;  /* 0x100daa350 */
    *(uint8_t *)(0x101dbd690 + 0x4) = (0x48 & ~ 0x23) | 0x23;  /* 0x100daa36c */
    *(uint8_t *)(0x101dbd690 + 0x5) = 0x1d | (0xc2 & ~ 0x1d);  /* 0x100daa38c */
    *(uint8_t *)(0x101dbd690 + 0x6) = (0x3b & ~ 0x1e) | 0x4;  /* 0x100daa3a0 */
    *(uint8_t *)(0x101dbd690 + 0x7) = (0x89 & ~ 0xf1) | 0x70 ^ 0xb;  /* 0x100daa3bc */
    *(uint8_t *)(0x101dbd690 + 0x8) = 0x20;  /* 0x100daa3c8 */
    *(uint8_t *)(0x101dbd690 + 0x9) = 0xbd;  /* 0x100daa3d4 */
    *(uint8_t *)(0x101dbd690 + 0xa) = 0x75;  /* 0x100daa3e4 */
    *(uint8_t *)(0x101dbd690 + 0xb) = (0x18 & ~ 0x6c) | 0x64;  /* 0x100daa3fc */
    *(uint8_t *)(0x101dbd690 + 0xc) = (0x13 & ~ 0x67) | 0x64;  /* 0x100daa418 */
    *(uint8_t *)(0x101dbd690 + 0xd) = (0x8d & ~ 0xe2) | 0x62;  /* 0x100daa434 */
    *(uint8_t *)(0x101dbd690 + 0xe) = 0x6e;  /* 0x100daa440 */
    *(uint8_t *)(0x101dbd690 + 0xf) = 0x20;  /* 0x100daa450 */
    *(uint8_t *)(0x101dbd690 + 0x10) = 0x74;  /* 0x100daa45c */
    *(uint8_t *)(0x101dbd690 + 0x11) = 0x6f;  /* 0x100daa46c */
    *(uint8_t *)(0x101dbd690 + 0x12) = 0x20;  /* 0x100daa480 */
    *(uint8_t *)(0x101dbd690 + 0x13) = 0x62;  /* 0x100daa48c */
    *(uint8_t *)(0x101dbd690 + 0x14) = 0x72;  /* 0x100daa49c */
    *(uint8_t *)(0x101dbd690 + 0x15) = 0x65;  /* 0x100daa4a8 */
    *(uint8_t *)(0x101dbd690 + 0x16) = 0x8e;  /* 0x100daa4c0 */
    *(uint8_t *)(0x101dbd690 + 0x17) = 0x6666666b;  /* 0x100daa4cc */
    *(uint8_t *)(0x101dbd690 + 0x18) = 0x75;  /* 0x100daa4e0 */
    *(uint8_t *)(0x101dbd690 + 0x19) = 0x6b;  /* 0x100daa4f8 */
    *(uint8_t *)(0x101dbd690 + 0x1a) = (0xae & ~ 0x96) | 0x10 ^ 0x56;  /* 0x100daa51c */
    *(uint8_t *)(0x101dbd690 + 0x1b) = (0x2f & ~ 0x21) | 0x0 ^ 0x2e;  /* 0x100daa540 */
    *(uint8_t *)(0x101dbd690 + 0x1c) = 0xffffff64;  /* 0x100daa54c */
    *(uint8_t *)(0x101dbd690 + 0x1d) = 0xdddddd65;  /* 0x100daa558 */
    *(uint8_t *)(0x101dbd690 + 0x1e) = 0xffffff62;  /* 0x100daa564 */
    *(uint8_t *)(0x101dbd690 + 0x1f) = 0x75;  /* 0x100daa574 */
    *(uint8_t *)(0x101dbd690 + 0x20) = 0x6f;  /* 0x100daa590 */
    *(uint8_t *)(0x101dbd690 + 0x21) = 0x67;  /* 0x100daa5a4 */
    *(uint8_t *)(0x101dbd690 + 0x22) = (0x25 & ~ 0x40) | 0x40;  /* 0x100daa5c0 */
    *(uint8_t *)(0x101dbd690 + 0x23) = 0x7e;  /* 0x100daa5d4 */
    *(uint8_t *)(0x101dbd690 + 0x24) = (0x3c & ~ 0x4b) | 0x43 ^ 0x56;  /* 0x100daa600 */
    *(uint8_t *)(0x101dbd690 + 0x25) = 0x76;  /* 0x100daa618 */
    *(uint8_t *)(0x101dbd690 + 0x26) = (0xa2 & ~ 0x8a) | 0x8;  /* 0x100daa628 */
    *(uint8_t *)(0x101dbd690 + 0x27) = 0x72;  /* 0x100daa640 */
    *(uint8_t *)(0x101dbd690 + 0x28) = 0x82 | (0x7c & ~ 0xe6);  /* 0x100daa65c */
    *(uint8_t *)(0x101dbd690 + 0x29) = (0x59 & ~ 0x6b) | 0x22 ^ 0x5f;  /* 0x100daa680 */
    *(uint8_t *)(0x101dbd690 + 0x2a) = 0x61;  /* 0x100daa68c */
    /* 0x100daa6a0: bfxil w10, w12, #0, #6 */
    *(uint8_t *)(0x101dbd690 + 0x2b) = 0x4f;  /* 0x100daa6a4 */
    *(uint8_t *)(0x101dbd690 + 0x2c) = 0x20;  /* 0x100daa6b0 */
    *(uint8_t *)(0x101dbd690 + 0x2d) = (0x1d & ~ 0x6a) | 0x62;  /* 0x100daa6cc */
    *(uint8_t *)(0x101dbd690 + 0x2e) = (0x56 & ~ 0x79) | 0x29;  /* 0x100daa6d8 */
    *(uint8_t *)(0x101dbd690 + 0x2f) = 0x20;  /* 0x100daa6e4 */
    *(uint8_t *)(0x101dbd690 + 0x30) = 0x43;  /* 0x100daa700 */
    *(uint8_t *)(0x101dbd690 + 0x31) = (0x71 & ~ 0x5) | 0x4;  /* 0x100daa710 */
    *(uint8_t *)(0x101dbd690 + 0x32) = 0x7a;  /* 0x100daa728 */
    *(uint8_t *)(0x101dbd690 + 0x33) = 0x6d;  /* 0x100daa73c */
    *(uint8_t *)(0x101dbd690 + 0x34) = 0x2b;  /* 0x100daa748 */
    *(uint8_t *)(0x101dbd690 + 0x35) = 0xfffffffffffffffb;  /* 0x100daa75c */
    *(uint8_t *)(0x101dbd690 + 0x36) = 0x68;  /* 0x100daa768 */
    *(uint8_t *)(0x101dbd690 + 0x37) = (0x2f & ~ 0x46) | 0x40;  /* 0x100daa77c */
    *(uint8_t *)(0x101dbd690 + 0x38) = 0x66;  /* 0x100daa79c */
    *(uint8_t *)(0x101dbd690 + 0x39) = (0x45 & ~ 0xe9) | 0xa8 ^ 0xd8;  /* 0x100daa7bc */
    *(uint8_t *)(0x101dbd690 + 0x3a) = (0xcb & ~ 0xe2) | 0x20;  /* 0x100daa7d8 */
    *(uint8_t *)(0x101dbd690 + 0x3b) = (0x17 & ~ 0x8d) | 0x88 ^ 0x9a;  /* 0x100daa7ec */
    *(uint8_t *)(0x101dbd550) = 0x48;  /* 0x100daa80c */
    *(uint8_t *)(0x101dbd550 + 0x1) = 0xaaaaaa6f;  /* 0x100daa818 */
    *(uint8_t *)(0x101dbd550 + 0x2) = 0x76;  /* 0x100daa830 */
    *(uint8_t *)(0x101dbd550 + 0x3) = 0x7f;  /* 0x100daa848 */
    *(uint8_t *)(0x101dbd550 + 0x4) = 0x72;  /* 0x100daa858 */
    *(uint8_t *)(0x101dbd550 + 0x5) = 0x67;  /* 0x100daa86c */
    *(uint8_t *)(0x101dbd550 + 0x6) = 0x8 | (0xb7 & ~ 0x2c);  /* 0x100daa888 */
    *(uint8_t *)(0x101dbd550 + 0x7) = 0x49;  /* 0x100daa894 */
    *(uint8_t *)(0x101dbd550 + 0x8) = (0xdb & ~ 0xf) | 0x4 ^ 0xb0;  /* 0x100daa8b4 */
    *(uint8_t *)(0x101dbd550 + 0x9) = 0xffffffffffffffff;  /* 0x100daa8c8 */
    *(uint8_t *)(0x101dbd550 + 0xa) = 0x20;  /* 0x100daa8d4 */
    *(uint8_t *)(0x101dbd550 + 0xb) = 0x30;  /* 0x100daa8e0 */
    *(uint8_t *)(0x101dbd550 + 0xc) = 0x78;  /* 0x100daa8f0 */
    *(uint8_t *)(0x101dbd550 + 0xd) = 0x25;  /* 0x100daa8fc */
    *(uint8_t *)(0x101dbd550 + 0xe) = 0x30;  /* 0x100daa90c */
    *(uint8_t *)(0x101dbd550 + 0xf) = 0x38;  /* 0x100daa918 */
    *(uint8_t *)(0x101dbd550 + 0x10) = 0x24 | (0xdb & ~ 0x7c);  /* 0x100daa930 */
    *(uint8_t *)(0x101dbd550 + 0x11) = 0x0;  /* 0x100daa940 */
    *(uint8_t *)(0x101dbd392) = 0x44;  /* 0x100daa95c */
    *(uint8_t *)(0x101dbd392 + 0x1) = 0x65;  /* 0x100daa968 */
    *(uint8_t *)(0x101dbd392 + 0x2) = 0xfffffffffffffffb;  /* 0x100daa97c */
    *(uint8_t *)(0x101dbd392 + 0x3) = 0x75;  /* 0x100daa98c */
    *(uint8_t *)(0x101dbd392 + 0x4) = 0x67;  /* 0x100daa99c */
    *(uint8_t *)(0x101dbd392 + 0x5) = 0xffffff23;  /* 0x100daa9a8 */
    *(uint8_t *)(0x101dbd392 + 0x6) = 0x23;  /* 0x100daa9b4 */
    *(uint8_t *)(0x101dbd392 + 0x7) = 0x44;  /* 0x100daa9c0 */
    *(uint8_t *)(0x101dbd392 + 0x8) = 0xffffff65;  /* 0x100daa9cc */
    *(uint8_t *)(0x101dbd392 + 0x9) = 0x6e;  /* 0x100daa9e4 */
    *(uint8_t *)(0x101dbd392 + 0xa) = 0x61;  /* 0x100daa9f4 */
    *(uint8_t *)(0x101dbd392 + 0xb) = 0xfd;  /* 0x100daaa14 */
    *(uint8_t *)(0x101dbd392 + 0xc) = (0x97 & ~ 0x21) | 0x20 ^ 0xda;  /* 0x100daaa34 */
    *(uint8_t *)(0x101dbd392 + 0xd) = 0x74;  /* 0x100daaa40 */
    *(uint8_t *)(0x101dbd392 + 0xe) = 0x0;  /* 0x100daaa50 */
    *(uint8_t *)(0x101dbd410) = 0x5b;  /* 0x100daaa70 */
    *(uint8_t *)(0x101dbd410 + 0x1) = 0x6f;  /* 0x100daaa88 */
    *(uint8_t *)(0x101dbd410 + 0x2) = 0x61;  /* 0x100daaa94 */
    *(uint8_t *)(0x101dbd410 + 0x3) = 0x76;  /* 0x100daaaa0 */
    *(uint8_t *)(0x101dbd410 + 0x4) = 0x5d;  /* 0x100daaab4 */
    *(uint8_t *)(0x101dbd410 + 0x5) = 0x46;  /* 0x100daaac4 */
    *(uint8_t *)(0x101dbd410 + 0x6) = 0x4e;  /* 0x100daaad4 */
    *(uint8_t *)(0x101dbd410 + 0x7) = (0x3d & ~ 0x77) | 0x42 ^ 0x2b;  /* 0x100daaaf8 */
    *(uint8_t *)(0x101dbd410 + 0x8) = 0xffffff76;  /* 0x100daab04 */
    *(uint8_t *)(0x101dbd410 + 0x9) = 0x4d;  /* 0x100daab10 */
    *(uint8_t *)(0x101dbd410 + 0xa) = 0x6f;  /* 0x100daab20 */
    *(uint8_t *)(0x101dbd410 + 0xb) = 0x76;  /* 0x100daab2c */
    *(uint8_t *)(0x101dbd410 + 0xc) = 0xffffff65;  /* 0x100daab38 */
    *(uint8_t *)(0x101dbd410 + 0xd) = 0x52;  /* 0x100daab58 */
    *(uint8_t *)(0x101dbd410 + 0xe) = 0x69;  /* 0x100daab68 */
    *(uint8_t *)(0x101dbd410 + 0xf) = 0xac;  /* 0x100daab7c */
    *(uint8_t *)(0x101dbd410 + 0x10) = 0x80 | (0x2b & ~ 0xa1);  /* 0x100daaba0 */
    *(uint8_t *)(0x101dbd410 + 0x11) = 0x45;  /* 0x100daabc0 */
    *(uint8_t *)(0x101dbd410 + 0x12) = (0x1b & ~ 0x85) | 0x84 ^ 0xed;  /* 0x100daabe4 */
    *(uint8_t *)(0x101dbd410 + 0x13) = (0x4d & ~ 0x1b) | 0x12 ^ 0x22222222;  /* 0x100daac04 */
    *(uint8_t *)(0x101dbd410 + 0x14) = (0x1e & ~ 0xfa) | 0xe0 ^ 0xa2;  /* 0x100daac14 */
    *(uint8_t *)(0x101dbd410 + 0x15) = 0x6f;  /* 0x100daac24 */
    *(uint8_t *)(0x101dbd410 + 0x16) = 0x72;  /* 0x100daac30 */
    /* 0x100daac3c: bfxil w15, w14, #0, #2 */
    *(uint8_t *)(0x101dbd410 + 0x17) = 0x8b;  /* 0x100daac40 */
    *(uint8_t *)(0x101dbd410 + 0x18) = 0x61;  /* 0x100daac50 */
    *(uint8_t *)(0x101dbd410 + 0x19) = 0x72;  /* 0x100daac5c */
    *(uint8_t *)(0x101dbd410 + 0x1a) = (0x98 | ~ 0x3) & 0x67;  /* 0x100daac78 */
    *(uint8_t *)(0x101dbd410 + 0x1b) = 0x34;  /* 0x100daac8c */
    *(uint8_t *)(0x101dbd410 + 0x1c) = (0xa & ~ 0x2f) | 0x25;  /* 0x100daaca8 */
    *(uint8_t *)(0x101dbd410 + 0x1d) = 0x64;  /* 0x100daacb4 */
    *(uint8_t *)(0x101dbd410 + 0x1e) = 0xa;  /* 0x100daacc4 */
    *(uint8_t *)(0x101dbd410 + 0x1f) = 0x6b;  /* 0x100daacdc */
    *(uint8_t *)(0x101dbd3a8) = 0x3c;  /* 0x100daacfc */
    *(uint8_t *)(0x101dbd3a8 + 0x1) = (0xde & ~ 0x90) | 0x0;  /* 0x100daad24 */
    *(uint8_t *)(0x101dbd3a8 + 0x2) = (0xc & ~ 0x59) | 0x51;  /* 0x100daad3c */
    *(uint8_t *)(0x101dbd3a8 + 0x3) = (0x74 & ~ 0x38) | 0x8;  /* 0x100daad4c */
    *(uint8_t *)(0x101dbd3a8 + 0x4) = 0x7d;  /* 0x100daad64 */
    *(uint8_t *)(0x101dbd3a8 + 0x5) = 0x3e;  /* 0x100daad74 */
    *(uint8_t *)(0x101dbd3a8 + 0x6) = (0x5 & ~ 0x53) | 0x52 ^ 0x56;  /* 0x100daada4 */
    *(uint64_t *)(0x101dbd730) = 0x20c;  /* 0x100daadcc */
    *(uint64_t *)(0x101dbd730 + 0x8) = 0x1dc24fa1;  /* 0x100daadcc */
    *(uint64_t *)(0x101dbd730 + 0x8) = 0x20e;  /* 0x100daadf0 */
    *(uint64_t *)(0x101dbd730 + 0x10) = (0x8 | ~ 0x4c54830b) & (0x4c54830b | ~ 0x8);  /* 0x100daadf0 */
    *(uint64_t *)(0x101dbd730 + 0x10) = 0x201;  /* 0x100daae18 */
    *(uint64_t *)(0x101dbd730 + 0x18) = (0x8 | ~ 0x4c54830b) ^ 0x20e4d7f2;  /* 0x100daae18 */
    *(uint64_t *)(0x101dbd730 + 0x18) = (0x1f898807 & ~ 0x1f898a03) | (0x1f898a03 & ~ 0x1f898807);  /* 0x100daae2c */
    *(uint8_t *)(0x101dbd340) = 0x28;  /* 0x100daae4c */
    *(uint8_t *)(0x101dbd340 + 0x1) = 0xee;  /* 0x100daae64 */
    *(uint8_t *)(0x101dbd340 + 0x2) = 0x65;  /* 0x100daae74 */
    *(uint8_t *)(0x101dbd340 + 0x3) = 0x62;  /* 0x100daae84 */
    *(uint8_t *)(0x101dbd340 + 0x4) = 0x7f;  /* 0x100daae98 */
    /* 0x100daaea4: bfxil w14, w15, #0, #5 */
    *(uint8_t *)(0x101dbd340 + 0x5) = 0x78;  /* 0x100daaea8 */
    *(uint8_t *)(0x101dbd340 + 0x6) = 0x20;  /* 0x100daaeb8 */
    *(uint8_t *)(0x101dbd340 + 0x7) = 0x4c;  /* 0x100daaec8 */
    *(uint8_t *)(0x101dbd340 + 0x8) = 0x7f;  /* 0x100daaee0 */
    *(uint8_t *)(0x101dbd340 + 0x9) = 0x77;  /* 0x100daaef4 */
    *(uint8_t *)(0x101dbd340 + 0xa) = 0xffffff3a;  /* 0x100daaf00 */
    *(uint8_t *)(0x101dbd340 + 0xb) = 0xa8;  /* 0x100daaf18 */
    *(uint8_t *)(0x101dbd340 + 0xc) = 0x41;  /* 0x100daaf2c */
    *(uint8_t *)(0x101dbd340 + 0xd) = 0x75;  /* 0x100daaf38 */
    /* 0x100daaf40: bfxil w14, w16, #0, #4 */
    *(uint8_t *)(0x101dbd340 + 0xe) = 0x78;  /* 0x100daaf48 */
    *(uint8_t *)(0x101dbd340 + 0xf) = 0x6f;  /* 0x100daaf54 */
    *(uint8_t *)(0x101dbd340 + 0x10) = 0x3f;  /* 0x100daaf6c */
    *(uint8_t *)(0x101dbd340 + 0x11) = 0xbf & (0x4a | ~ 0x2e);  /* 0x100daaf8c */
    *(uint8_t *)(0x101dbd340 + 0x12) = 0x69;  /* 0x100daafa4 */
    *(uint8_t *)(0x101dbd340 + 0x13) = 0x73;  /* 0x100daafb8 */
    *(uint8_t *)(0x101dbd340 + 0x14) = 0xbf & (0xd2 | ~ 0xb3);  /* 0x100daafcc */
    *(uint8_t *)(0x101dbd340 + 0x15) = 0xffffffffffffffee;  /* 0x100daafe0 */
    *(uint8_t *)(0x101dbd340 + 0x16) = 0x6c;  /* 0x100daafec */
    *(uint8_t *)(0x101dbd340 + 0x17) = 0x65;  /* 0x100dab004 */
    *(uint8_t *)(0x101dbd340 + 0x18) = 0x64;  /* 0x100dab010 */
    *(uint8_t *)(0x101dbd340 + 0x19) = 0xffffffffffffffe7;  /* 0x100dab024 */
    *(uint8_t *)(0x101dbd340 + 0x1a) = (0x51 & ~ 0x65) | 0x24 ^ 0x47;  /* 0x100dab03c */
    *(uint8_t *)(0x101dbd340 + 0x1b) = 0xffffffffffffffff;  /* 0x100dab050 */
    *(uint8_t *)(0x101dbd340 + 0x1c) = 0x6d;  /* 0x100dab060 */
    *(uint8_t *)(0x101dbd340 + 0x1d) = 0x98 | (0x27 & ~ 0xbd);  /* 0x100dab07c */
    *(uint8_t *)(0x101dbd340 + 0x1e) = (0x57 | ~ 0x88) & 0xa8;  /* 0x100dab094 */
    *(uint8_t *)(0x101dbd340 + 0x1f) = 0xb0;  /* 0x100dab0ac */
    *(uint8_t *)(0x101dbd340 + 0x20) = 0x7d;  /* 0x100dab0c0 */
    *(uint8_t *)(0x101dbd340 + 0x21) = 0x47;  /* 0x100dab0cc */
    *(uint8_t *)(0x101dbd340 + 0x22) = 0x75;  /* 0x100dab0dc */
    *(uint8_t *)(0x101dbd340 + 0x23) = 0x69;  /* 0x100dab0e8 */
    *(uint8_t *)(0x101dbd340 + 0x24) = 0xbb;  /* 0x100dab0f4 */
    *(uint8_t *)(0x101dbd340 + 0x25) = 0x65;  /* 0x100dab104 */
    *(uint8_t *)(0x101dbd340 + 0x26) = 0x62;  /* 0x100dab110 */
    *(uint8_t *)(0x101dbd340 + 0x27) = (0xdc & ~ 0xa9) | 0x21;  /* 0x100dab12c */
    *(uint8_t *)(0x101dbd340 + 0x28) = 0x7f;  /* 0x100dab140 */
    *(uint8_t *)(0x101dbd340 + 0x29) = 0x5d;  /* 0x100dab154 */
    *(uint8_t *)(0x101dbd340 + 0x2a) = 0xffffff6f;  /* 0x100dab160 */
    *(uint8_t *)(0x101dbd340 + 0x2b) = 0x67;  /* 0x100dab16c */
    *(uint8_t *)(0x101dbd340 + 0x2c) = 0x46;  /* 0x100dab17c */
    *(uint8_t *)(0x101dbd340 + 0x2d) = 0x6c;  /* 0x100dab188 */
    *(uint8_t *)(0x101dbd340 + 0x2e) = 0xffffffffffffffe3;  /* 0x100dab19c */
    *(uint8_t *)(0x101dbd340 + 0x2f) = (0x95 & ~ 0xf2) | 0x62;  /* 0x100dab1c4 */
    *(uint8_t *)(0x101dbd340 + 0x30) = 0x73;  /* 0x100dab1d0 */
    *(uint8_t *)(0x101dbd340 + 0x31) = 0x7d;  /* 0x100dab1e4 */
    *(uint8_t *)(0x101dbd340 + 0x32) = (0xe6 & ~ 0x87) | 0x1;  /* 0x100dab1f4 */
    *(uint8_t *)(0x101dbd340 + 0x33) = 0x67;  /* 0x100dab208 */
    *(uint8_t *)(0x101dbd340 + 0x34) = 0x76;  /* 0x100dab220 */
    *(uint8_t *)(0x101dbd340 + 0x35) = 0x65;  /* 0x100dab230 */
    *(uint8_t *)(0x101dbd340 + 0x36) = 0x72;  /* 0x100dab23c */
    *(uint8_t *)(0x101dbd340 + 0x37) = 0x20;  /* 0x100dab254 */
    *(uint8_t *)(0x101dbd340 + 0x38) = (0x5a & ~ 0x68) | 0x20;  /* 0x100dab270 */
    *(uint8_t *)(0x101dbd340 + 0x39) = 0xff & (0x98 | ~ 0xb8);  /* 0x100dab290 */
    *(uint8_t *)(0x101dbd340 + 0x3a) = (0xa1 & ~ 0xc7) | 0x46;  /* 0x100dab2a0 */
    *(uint8_t *)(0x101dbd340 + 0x3b) = 0x7a;  /* 0x100dab2b4 */
    *(uint8_t *)(0x101dbd340 + 0x3c) = 0x9a;  /* 0x100dab2cc */
    *(uint8_t *)(0x101dbd340 + 0x3d) = 0x6d;  /* 0x100dab2d8 */
    *(uint8_t *)(0x101dbd340 + 0x3e) = 0x98 | (0x23 & ~ 0xb9);  /* 0x100dab2f8 */
    *(uint8_t *)(0x101dbd340 + 0x3f) = (0x93 & ~ 0xe0) | 0x60;  /* 0x100dab314 */
    *(uint8_t *)(0x101dbd340 + 0x40) = (0xf5 | ~ 0x23) & 0x2b;  /* 0x100dab320 */
    *(uint8_t *)(0x101dbd340 + 0x41) = 0xa;  /* 0x100dab32c */
    *(uint8_t *)(0x101dbd340 + 0x42) = 0x0;  /* 0x100dab338 */
    *(uint64_t *)(0x1020818e0) = 0x1;  /* 0x100dab340 */
    *(uint64_t *)(frame + 0x20) = (sp - 0x3) - 0x10 - 0x10;  /* 0x100dab350 */
    *(uint64_t *)(frame + 0x10) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100dab364 */
    *(uint64_t *)(frame + 0x28) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100dab370 */
    *(uint64_t *)(frame + 0x0) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100dab37c */
    *(uint64_t *)(frame + 0x58) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100dab388 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x100dab3a8 */
    goto L_100dab3bc;  /* dispatch[0] */  /* 0x100dab3b8 */
    *(uint64_t *)(frame + 0x19c) = ((*(int32_t *)(0x7a + 0x26f8)) > 0x0 ? 1 : 0);  /* 0x100dab3c8 */
    if (((*(int32_t *)(0x7a + 0x26f8)) > 0x0 ) goto L_100dab4e0;  /* 0x100dab3d8 */
    goto L_100dab3dc;  /* 0x100dab3d8 */
    *(uint64_t *)(frame + 0x17c) = ((*(int32_t *)(0x7a + 0x26f8)) == 0x0 ? 1 : 0);  /* 0x100dab3fc */
    if (((*(int32_t *)(0x7a + 0x26f8)) == 0x0 ) goto L_100dab480;  /* 0x100dab40c */
    goto L_100dab410;  /* 0x100dab40c */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100dab41c */
    uint64_t v8_b424 = dispatch_table_101df0598[((*(uint32_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4)) == 0x0 ? 1 : 0)];  /* 0x100dab424 */
    goto *(v8_b424);  /* unresolved indirect jump */  /* 0x100dab42c */
    uint64_t v8_b438 = ((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x20 == (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab438 */
    *(uint64_t *)(frame + 0x314c) = v8_b438;  /* 0x100dab43c */
    goto *(dispatch_101df05a8[v8_b438]);  /* table 101df05a8, 64 entries; first: 0x100dab410, 0x100dab480, 0x100dad0d4, 0x100dab49c, 0x100dab4c0, 0x100dab5c8 ... */  /* 0x100dab44c */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x20 + 0x10) */  /* 0x100dab45c */
    uint64_t v8_b468 = ((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x20 + 0x20 == (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab468 */
    *(uint64_t *)(frame + 0x314c) = v8_b468;  /* 0x100dab46c */
    goto *(dispatch_101df05a8[v8_b468]);  /* table 101df05a8, 64 entries; first: 0x100dab410, 0x100dab480, 0x100dad0d4, 0x100dab49c, 0x100dab4c0, 0x100dab5c8 ... */  /* 0x100dab47c */
    *(uint64_t *)(frame + 0x313c) = *(uint8_t *)(0x8d);  /* 0x100dab488 */
    goto *(dispatch_101df05b8[*(uint8_t *)(0x8d)]);  /* table 101df05b8, 64 entries; first: 0x100dad0d4, 0x100dab49c, 0x100dab4c0, 0x100dab5c8, 0x100dab4dc, 0x100dab604 ... */  /* 0x100dab498 */
    /* 0x100dab4a0: fcmp s0, #0.0 */
    uint64_t v9_b4a4 = ((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x20 + 0x20 > (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab4a4 */
    *(uint64_t *)(frame + 0x312c) = v9_b4a4;  /* 0x100dab4ac */
    goto *(dispatch_101df05c8[v9_b4a4]);  /* table 101df05c8, 64 entries; first: 0x100dab4c0, 0x100dab5c8, 0x100dab4dc, 0x100dab604, 0x100dab5e4, 0x100dab604 ... */  /* 0x100dab4bc */
    *(uint64_t *)(frame + 0x311c) = ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab4c8 */
    if (((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ) goto L_100dab604;  /* 0x100dab4d8 */
    goto L_100dab4dc;  /* 0x100dab4d8 */
    uint64_t t_b4dc = sub_10184fbd8(0x7a, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x20, 0x67, 0xd2, 0x2c, 0xb);  /* 0x100dab4dc */
    uint64_t v20_b4e0 = (dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) - (*(uint32_t *)(0x8d + 0x20));  /* 0x100dab4e0 */
    uint64_t v9_b4e8 = ((dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) > (dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) ? 1 : 0);  /* 0x100dab4e8 */
    *(uint64_t *)(frame + 0x2dcc) = v9_b4e8;  /* 0x100dab4ec */
    goto *(dispatch_101df0858[v9_b4e8]);  /* table 101df0858, 64 entries; first: 0x100dab504, 0x100dab5c4, 0x100dab52c, 0x100dab548, 0x100dad0bc, 0x100dab564 ... */  /* 0x100dab500 */
    *(uint64_t *)(frame + 0x2dbc) = ((*(uint32_t *)((*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + 0x4)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab518 */
    uint64_t v9_b520 = dispatch_table_101df0868[((*(uint32_t *)((*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + 0x4)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab520 */
    goto *(v9_b520);  /* unresolved indirect jump */  /* 0x100dab528 */
    uint64_t v9_b530 = ((dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) > (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab530 */
    *(uint64_t *)(frame + 0x2d8c) = v9_b530;  /* 0x100dab534 */
    goto *(dispatch_101df0888[v9_b530]);  /* table 101df0888, 64 entries; first: 0x100dab3dc, 0x100dab5a0, 0x100dabdec, 0x100dabd9c, 0x100dabdc8, 0x100dabde4 ... */  /* 0x100dab544 */
    uint64_t v9_b54c = (v20_b4e0 < (dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) ? 1 : 0);  /* 0x100dab54c */
    *(uint64_t *)(frame + 0x2dac) = v9_b54c;  /* 0x100dab550 */
    goto *(dispatch_101df0878[v9_b54c]);  /* table 101df0878, 64 entries; first: 0x100dad0bc, 0x100dab564, 0x100dab3dc, 0x100dab5a0, 0x100dabdec, 0x100dabd9c ... */  /* 0x100dab560 */
    uint64_t v8_b568 = (dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) - (dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]);  /* 0x100dab568 */
    _memmove((*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0, (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)));  /* 0x100dab574 */
    *(uint64_t *)(0x7a + 0x26f8) = (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20));  /* 0x100dab580 */
    uint64_t v9_b588 = ((dispatch_table_101df05d8[((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)]) > (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab588 */
    *(uint64_t *)(frame + 0x2d8c) = v9_b588;  /* 0x100dab58c */
    goto *(dispatch_101df0888[v9_b588]);  /* table 101df0888, 64 entries; first: 0x100dab3dc, 0x100dab5a0, 0x100dabdec, 0x100dabd9c, 0x100dabdc8, 0x100dabde4 ... */  /* 0x100dab59c */
    *(uint64_t *)(frame + 0x2dcc) = (v20_b4e0 > (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab5b0 */
    if ((v20_b4e0 > (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ) goto L_100dab5c4;  /* 0x100dab5c0 */
    goto L_100dab504;  /* 0x100dab5c0 */
    uint64_t t_b5c4 = sub_101861108(0, (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dab5c4 */
    *(uint64_t *)(frame + 0x310c) = ((*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab5d0 */
    uint64_t v9_b5d8 = dispatch_table_101df05e8[((*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab5d8 */
    goto *(v9_b5d8);  /* unresolved indirect jump */  /* 0x100dab5e0 */
    *(uint64_t *)(frame + 0x30fc) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) == (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab5f0 */
    uint64_t v8_b5f8 = dispatch_table_101df05f8[((*(uint32_t *)(v20_b4e0 + 0x13ac)) == (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab5f8 */
    goto *(v8_b5f8);  /* unresolved indirect jump */  /* 0x100dab600 */
    /* 0x100dab608: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30ec) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab610 */
    uint64_t v8_b618 = dispatch_table_101df0608[((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab618 */
    goto *(v8_b618);  /* unresolved indirect jump */  /* 0x100dab620 */
    /* 0x100dab628: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30dc) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab630 */
    uint64_t v8_b638 = dispatch_table_101df0618[((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab638 */
    goto *(v8_b638);  /* unresolved indirect jump */  /* 0x100dab640 */
    /* 0x100dab648: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30cc) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab650 */
    uint64_t v8_b658 = dispatch_table_101df0628[((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab658 */
    goto *(v8_b658);  /* unresolved indirect jump */  /* 0x100dab660 */
    /* 0x100dab668: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30bc) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab670 */
    uint64_t v8_b678 = dispatch_table_101df0638[((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab678 */
    goto *(v8_b678);  /* unresolved indirect jump */  /* 0x100dab680 */
    /* 0x100dab688: fcmp s1, #0.0 */
    /* 0x100dab694: fmov s0, #1.00000000 */
    /* 0x100dab698: fcmp s1, s0 */
    uint64_t v9_b6a0 = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0) ^ ((*(uint32_t *)(v20_b4e0 + 0x13ac)) > (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab6a0 */
    uint64_t v8_b6a8 = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) >= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0) csinc 0 ^ (*(uint32_t *)(v20_b4e0 + 0xc4c));  /* 0x100dab6a8 */
    *(uint64_t *)(frame + 0x30ac) = v9_b6a0 | v8_b6a8;  /* 0x100dab6b0 */
    goto *(dispatch_101df0648[v9_b6a0 | v8_b6a8]);  /* table 101df0648, 64 entries; first: 0x100dab6c4, 0x100dad0e0, 0x100dab6e4, 0x100dad0c8, 0x100dab708, 0x100dad0c8 ... */  /* 0x100dab6c0 */
    /* 0x100dab6c8: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x309c) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab6d0 */
    uint64_t v8_b6d8 = dispatch_table_101df0658[((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab6d8 */
    goto *(v8_b6d8);  /* unresolved indirect jump */  /* 0x100dab6e0 */
    /* 0x100dab6e8: fmov s1, #1.00000000 */
    /* 0x100dab6ec: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x308c) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab6f4 */
    uint64_t v8_b6fc = dispatch_table_101df0668[((*(uint32_t *)(v20_b4e0 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab6fc */
    goto *(v8_b6fc);  /* unresolved indirect jump */  /* 0x100dab704 */
    /* 0x100dab70c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x307c) = ((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab714 */
    uint64_t v8_b71c = dispatch_table_101df0678[((*(uint32_t *)(v20_b4e0 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)];  /* 0x100dab71c */
    goto *(v8_b71c);  /* unresolved indirect jump */  /* 0x100dab724 */
    *(uint64_t *)(frame + 0x305c) = ((*(uint32_t *)(v20_b4e0 + 0xc78)) + (*(uint32_t *)(v20_b4e0 + 0xc64)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab738 */
    uint64_t v8_b740 = dispatch_table_101df0688[((*(uint32_t *)(v20_b4e0 + 0xc78)) + (*(uint32_t *)(v20_b4e0 + 0xc64)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0)];  /* 0x100dab740 */
    goto *(v8_b740);  /* unresolved indirect jump */  /* 0x100dab748 */
    *(uint64_t *)(frame + 0x304c) = ((*(uint32_t *)(v20_b4e0 + 0xd18)) > (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab758 */
    if (((*(uint32_t *)(v20_b4e0 + 0xd18)) > (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dad0ec;  /* 0x100dab768 */
    goto L_100dab76c;  /* 0x100dab768 */
    *(uint64_t *)(frame + 0x302c) = ((*(uint32_t *)(v20_b4e0 + 0xd0c)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab778 */
    if (((*(uint32_t *)(v20_b4e0 + 0xd0c)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dab7c4;  /* 0x100dab788 */
    goto L_100dab78c;  /* 0x100dab788 */
    *(uint64_t *)(frame + 0x301c) = ((*(uint32_t *)(v20_b4e0 + 0xd0c)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab794 */
    if (((*(uint32_t *)(v20_b4e0 + 0xd0c)) < (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dab9b4;  /* 0x100dab7a4 */
    goto L_100dab7a8;  /* 0x100dab7a4 */
    *(uint64_t *)(frame + 0x300c) = ((*(uint32_t *)(v20_b4e0 + 0xd0c)) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab7b0 */
    if (((*(uint32_t *)(v20_b4e0 + 0xd0c)) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dab7e0;  /* 0x100dab7c0 */
    goto L_100dab9d0;  /* 0x100dab7c0 */
    uint64_t v8_b7c8 = ((dispatch_table_101df06c8[((*(uint32_t *)(v20_b4e0 + 0xd0c)) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0)]) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab7c8 */
    *(uint64_t *)(frame + 0x2fec) = v8_b7c8;  /* 0x100dab7cc */
    goto *(dispatch_101df06e8[v8_b7c8]);  /* table 101df06e8, 64 entries; first: 0x100dab9d0, 0x100dab7e0, 0x100dab860, 0x100dab7f8, 0x100dab810, 0x100dab860 ... */  /* 0x100dab7dc */
    *(uint64_t *)(frame + 0x2fdc) = *(uint8_t *)(v20_b4e0 + 0x7c);  /* 0x100dab7e4 */
    goto *(dispatch_101df06f8[*(uint8_t *)(v20_b4e0 + 0x7c)]);  /* table 101df06f8, 64 entries; first: 0x100dab860, 0x100dab7f8, 0x100dab810, 0x100dab860, 0x100dab828, 0x100dab860 ... */  /* 0x100dab7f4 */
    *(uint64_t *)(frame + 0x2fcc) = *(uint8_t *)(v20_b4e0 + 0x7d);  /* 0x100dab7fc */
    goto *(dispatch_101df0708[*(uint8_t *)(v20_b4e0 + 0x7d)]);  /* table 101df0708, 64 entries; first: 0x100dab810, 0x100dab860, 0x100dab828, 0x100dab860, 0x100dab840, 0x100dab860 ... */  /* 0x100dab80c */
    *(uint64_t *)(frame + 0x2fbc) = *(uint8_t *)(v20_b4e0 + 0x7e);  /* 0x100dab814 */
    goto *(dispatch_101df0718[*(uint8_t *)(v20_b4e0 + 0x7e)]);  /* table 101df0718, 64 entries; first: 0x100dab828, 0x100dab860, 0x100dab840, 0x100dab860, 0x100dab860, 0x100dad100 ... */  /* 0x100dab824 */
    *(uint64_t *)(frame + 0x2fac) = *(uint8_t *)(v20_b4e0 + 0x7f);  /* 0x100dab82c */
    goto *(dispatch_101df0728[*(uint8_t *)(v20_b4e0 + 0x7f)]);  /* table 101df0728, 64 entries; first: 0x100dab840, 0x100dab860, 0x100dab860, 0x100dad100, 0x100dab8a8, 0x100dab888 ... */  /* 0x100dab83c */
    *(uint64_t *)(frame + 0x2f9c) = ((*(uint64_t *)(v20_b4e0 + 0x27b0)) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab84c */
    if (((*(uint64_t *)(v20_b4e0 + 0x27b0)) == (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dad100;  /* 0x100dab85c */
    goto L_100dab860;  /* 0x100dab85c */
    /* 0x100dab868: fmov s0, #1.00000000 */
    /* 0x100dab86c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x2f8c) = ((*(uint64_t *)(v20_b4e0 + 0x27b0)) > (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab874 */
    if (((*(uint64_t *)(v20_b4e0 + 0x27b0)) > (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dab888;  /* 0x100dab884 */
    goto L_100dab8a8;  /* 0x100dab884 */
    /* 0x100dab88c: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x2f7c) = ((*(uint64_t *)(v20_b4e0 + 0x27b0)) != (*(uint32_t *)(v20_b4e0 + 0xc64)) ? 1 : 0);  /* 0x100dab894 */
    if (((*(uint64_t *)(v20_b4e0 + 0x27b0)) != (*(uint32_t *)(v20_b4e0 + 0xc64)) ) goto L_100dad0f4;  /* 0x100dab8a4 */
    goto L_100dab8a8;  /* 0x100dab8a4 */
    *(uint64_t *)(frame + 0x2f6c) = ((*(uint32_t *)(v20_b4e0 + 0x8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab8bc */
    if (((*(uint32_t *)(v20_b4e0 + 0x8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dab928;  /* 0x100dab8cc */
    goto L_100dab8d0;  /* 0x100dab8cc */
    *(uint8_t *)(v20_b4e0 + 0x52) = *(uint32_t *)(v20_b4e0 + 0xc44);  /* 0x100dab8d4 */
    *(uint64_t *)(v20_b4e0 + 0x8) = (*(uint32_t *)(v20_b4e0 + 0x8)) & (*(uint32_t *)(v20_b4e0 + 0xc44));  /* 0x100dab8dc */
    *(uint64_t *)(frame + 0x2f4c) = ((*(uint32_t *)(v20_b4e0 + 0x8)) & (*(uint32_t *)(v20_b4e0 + 0xc44)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab8e8 */
    uint64_t v9_b8f0 = dispatch_table_101df0778[((*(uint32_t *)(v20_b4e0 + 0x8)) & (*(uint32_t *)(v20_b4e0 + 0xc44)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0)];  /* 0x100dab8f0 */
    goto *(v9_b8f0);  /* unresolved indirect jump */  /* 0x100dab8f8 */
    *(uint8_t *)(v20_b4e0 + 0x53) = 0;  /* 0x100dab8fc */
    *(uint64_t *)(v20_b4e0 + 0x8) = (*(uint32_t *)(v20_b4e0 + 0x8)) & (*(uint32_t *)(v20_b4e0 + 0xc44)) & (*(uint32_t *)(v20_b4e0 + 0xc44));  /* 0x100dab904 */
    *(uint64_t *)(frame + 0x2f2c) = ((*(uint64_t *)(v20_b4e0 + 0xbc8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab914 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbc8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dab994;  /* 0x100dab924 */
    goto L_100dab964;  /* 0x100dab924 */
    uint64_t v9_b92c = ((dispatch_table_101df0788[((*(uint64_t *)(v20_b4e0 + 0xbc8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0)]) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab92c */
    *(uint64_t *)(frame + 0x2f4c) = v9_b92c;  /* 0x100dab930 */
    goto *(dispatch_101df0778[v9_b92c]);  /* table 101df0778, 64 entries; first: 0x100dab8fc, 0x100dab944, 0x100dab964, 0x100dab994, 0x100dab994, 0x100dab9d4 ... */  /* 0x100dab940 */
    *(uint64_t *)(frame + 0x2f2c) = ((*(uint64_t *)(v20_b4e0 + 0xbc8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab950 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbc8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dab994;  /* 0x100dab960 */
    goto L_100dab964;  /* 0x100dab960 */
    /* 0x100dab978: ccmp x8, x16, #4, ne */
    *(uint64_t *)(frame + 0x2f1c) = ((*(uint64_t *)(v20_b4e0 + 0xbe0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab980 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbe0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dab9d4;  /* 0x100dab990 */
    goto L_100dab994;  /* 0x100dab990 */
    *(uint64_t *)(frame + 0x2efc) = ((*(uint64_t *)(v20_b4e0 + 0xbd0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab9a0 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbd0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100daba34;  /* 0x100dab9b0 */
    goto L_100daba04;  /* 0x100dab9b0 */
    uint64_t v8_b9b8 = ((dispatch_table_101df07a8[((*(uint64_t *)(v20_b4e0 + 0xbd0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0)]) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab9b8 */
    *(uint64_t *)(frame + 0x2ffc) = v8_b9b8;  /* 0x100dab9bc */
    goto *(dispatch_101df06d8[v8_b9b8]);  /* table 101df06d8, 64 entries; first: 0x100dab9d0, 0x100dab7e0, 0x100dab9d0, 0x100dab7e0, 0x100dab860, 0x100dab7f8 ... */  /* 0x100dab9cc */
    uint64_t t_b9d0 = sub_10185a95c(t_b5c4, (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dab9d0 */
    *(uint64_t *)(v20_b4e0 + 0xbe0) = *(uint32_t *)(v20_b4e0 + 0xc44) + 0x100e42000;  /* 0x100dab9e0 */
    *(uint64_t *)(frame + 0x2efc) = ((*(uint64_t *)(v20_b4e0 + 0xbd0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dab9f0 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbd0)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100daba34;  /* 0x100daba00 */
    goto L_100daba04;  /* 0x100daba00 */
    /* 0x100daba18: ccmp x8, x16, #4, ne */
    *(uint64_t *)(frame + 0x2eec) = ((*(uint64_t *)(v20_b4e0 + 0xbe8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100daba20 */
    if (((*(uint64_t *)(v20_b4e0 + 0xbe8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabac0;  /* 0x100daba30 */
    goto L_100daba34;  /* 0x100daba30 */
    *(uint64_t *)(frame + 0x2ecc) = *(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0xc44)));  /* 0x100daba40 */
    goto *(dispatch_101df07c8[*(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0xc44)))]);  /* table 101df07c8, 64 entries; first: 0x100daba54, 0x100dabaf0, 0x100dad0f8, 0x100daba74, 0x100daba94, 0x100dabb10 ... */  /* 0x100daba50 */
    *(uint64_t *)(frame + 0x2ebc) = ((*(uint32_t *)(v20_b4e0 + 0x26d8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100daba60 */
    if (((*(uint32_t *)(v20_b4e0 + 0x26d8)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100daba74;  /* 0x100daba70 */
    goto L_100dad0f8;  /* 0x100daba70 */
    *(uint64_t *)(frame + 0x2eac) = ((*(uint64_t *)(v20_b4e0 + 0x28)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100daba80 */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) == (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabb10;  /* 0x100daba90 */
    goto L_100daba94;  /* 0x100daba90 */
    uint64_t t_ba94 = sub_100dfd758(*(uint64_t *)(v20_b4e0 + 0x28), (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100daba94 */
    *(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0xc44))) = *(uint32_t *)(v20_b4e0 + 0xc44);  /* 0x100daba9c */
    /* 0x100dabaa4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2e7c) = ((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dabaac */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabb38;  /* 0x100dababc */
    goto L_100dabbcc;  /* 0x100dababc */
    *(uint64_t *)(v20_b4e0 + 0xbe8) = *(uint32_t *)(v20_b4e0 + 0x26b4) + 0x100e42000;  /* 0x100dabacc */
    *(uint64_t *)(frame + 0x2ecc) = *(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4)));  /* 0x100dabadc */
    goto *(dispatch_101df07c8[*(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4)))]);  /* table 101df07c8, 64 entries; first: 0x100daba54, 0x100dabaf0, 0x100dad0f8, 0x100daba74, 0x100daba94, 0x100dabb10 ... */  /* 0x100dabaec */
    /* 0x100dabaf4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2e7c) = ((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dabafc */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabb38;  /* 0x100dabb0c */
    goto L_100dabbcc;  /* 0x100dabb0c */
    *(uint8_t *)(v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) = *(uint32_t *)(v20_b4e0 + 0x26b4);  /* 0x100dabb14 */
    /* 0x100dabb1c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2e7c) = ((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dabb24 */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabb38;  /* 0x100dabb34 */
    goto L_100dabbcc;  /* 0x100dabb34 */
    /* 0x100dabb3c: fsub s0, s0, s1 */
    *(uint64_t *)(v20_b4e0 + 0x26b4) = *(uint32_t *)(v20_b4e0 + 0x20);  /* 0x100dabb40 */
    /* 0x100dabb44: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2e6c) = ((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ? 1 : 0);  /* 0x100dabb4c */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) > (*(uint32_t *)(v20_b4e0 + 0xc44)) ) goto L_100dabbcc;  /* 0x100dabb5c */
    goto L_100dabb60;  /* 0x100dabb5c */
    *(uint64_t *)(frame + 0x2e5c) = ((*(uint64_t *)(v20_b4e0 + 0x28)) == (*(uint32_t *)(v20_b4e0 + 0x20)) ? 1 : 0);  /* 0x100dabb6c */
    if (((*(uint64_t *)(v20_b4e0 + 0x28)) == (*(uint32_t *)(v20_b4e0 + 0x20)) ) goto L_100dabc14;  /* 0x100dabb7c */
    goto L_100dabb80;  /* 0x100dabb7c */
    uint64_t t_bb80 = sub_100d9b310(*(uint64_t *)(v20_b4e0 + 0x28), (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dabb80 */
    *(uint64_t *)(v20_b4e0 + 0x26b4) = 0;  /* 0x100dabb84 */
    /* 0x100dabb8c: fcvt d1, s0 */
    /* 0x100dabb94: fadd d1, d2, d1 */
    *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabb98 */
    *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabba4 */
    *(uint16_t *)(*(uint32_t *)(v20_b4e0 + 0xc44) + 0x7a) = 0;  /* 0x100dabba8 */
    *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabbac */
    *(uint64_t *)(frame + 0x2e1c) = (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabbb8 */
    goto *(dispatch_101df0828[(*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))]);  /* table 101df0828, 64 entries; first: 0x100dabc10, 0x100dabc64, 0x100dabc90, 0x100dabca8, 0x100dabd44, 0x100dabd6c ... */  /* 0x100dabbc8 */
    /* 0x100dabbd0: fcvt d1, s0 */
    /* 0x100dabbd8: fadd d1, d2, d1 */
    *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabbdc */
    *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabbe8 */
    *(uint16_t *)(*(uint32_t *)(v20_b4e0 + 0xc44) + 0x7a) = 0;  /* 0x100dabbec */
    *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabbf0 */
    *(uint64_t *)(frame + 0x2e1c) = (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabbfc */
    goto *(dispatch_101df0828[(*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))]);  /* table 101df0828, 64 entries; first: 0x100dabc10, 0x100dabc64, 0x100dabc90, 0x100dabca8, 0x100dabd44, 0x100dabd6c ... */  /* 0x100dabc0c */
    goto L_100dabcb4;  /* 0x100dabc10 */
L_100dabc14:;
    *(uint8_t *)(v20_b4e0 + 0xb4) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabc18 */
    *(uint64_t *)(v20_b4e0 + 0x26b4) = 0;  /* 0x100dabc1c */
    /* 0x100dabc24: fcvt d1, s0 */
    /* 0x100dabc2c: fadd d1, d2, d1 */
    *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabc30 */
    *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabc3c */
    *(uint16_t *)(*(uint32_t *)(v20_b4e0 + 0xc44) + 0x7a) = 0;  /* 0x100dabc40 */
    *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabc44 */
    *(uint64_t *)(frame + 0x2e1c) = (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabc50 */
    goto *(dispatch_101df0828[(*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))]);  /* table 101df0828, 64 entries; first: 0x100dabc10, 0x100dabc64, 0x100dabc90, 0x100dabca8, 0x100dabd44, 0x100dabd6c ... */  /* 0x100dabc60 */
    uint64_t t_bc68 = sub_100d7dc8c(*(uint32_t *)(0x7a + 0x13a0), (*(uint64_t *)(0x7a + 0x2700)) + v20_b4e0 + (*(uint32_t *)(0x8d + 0x20)), v8_b568 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dabc68 */
    *(uint64_t *)(frame + 0x2e0c) = ((*(uint64_t *)(0x7a + 0x2608)) == (*(uint32_t *)(0x7a + 0x13a0)) ? 1 : 0);  /* 0x100dabc7c */
    if (((*(uint64_t *)(0x7a + 0x2608)) == (*(uint32_t *)(0x7a + 0x13a0)) ) goto L_100dabca8;  /* 0x100dabc8c */
    goto L_100dabc90;  /* 0x100dabc8c */
    uint64_t t_bc9c = (uint64_t)_memcpy(t_bc68, *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)));  /* 0x100dabc9c */
    uint64_t t_bca4 = sub_100d7dea4(*(uint64_t *)(0x7a + 0x2608), *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)), 0xd2, 0x2c, 0xb);  /* 0x100dabca4 */
    *(uint64_t *)(0x7a + 0x2604) = 0;  /* 0x100dabcac */
L_100dabcb4:;
    *(uint64_t *)(0x7a + 0x2600) = 0;  /* 0x100dabcb4 */
    /* 0x100dabcc4: fsub s1, s0, s1 */
    /* 0x100dabccc: fadd s1, s2, s1 */
    *(uint64_t *)(0x7a + 0x29ec) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabcd0 */
    *(uint64_t *)((*(int32_t *)(0x7a + 0x29e4) + 0x7a) + 0x28f4) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabcd4 */
    uint64_t v8_bce0 = (*(int32_t *)(0x7a + 0x29e4)) ^ (*(uint32_t *)(0x7a + 0x29ec)) + (*(int32_t *)(0x7a + 0x29e4)) & (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabce0 */
    /* 0x100dabcec: smull x9, w8, w9 */
    uint64_t v9_bcfc = (0x88880000 >> (*(uint32_t *)(0x7a + 0x29ec))) + v8_bce0 >> (*(uint32_t *)(0x7a + 0x29ec)) + (0x88880000 >> (*(uint32_t *)(0x7a + 0x29ec))) + v8_bce0;  /* 0x100dabcfc */
    *(uint64_t *)(0x7a + 0x29e4) = v9_bcfc msub (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd08 */
    uint64_t v8_bd18 = ((*(uint32_t *)(0x7a + 0x29e8)) < (*(uint32_t *)(0x7a + 0x29ec)) ? *(uint32_t *)(0x7a + 0x29e8) : *(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd18 */
    *(uint64_t *)(0x7a + 0x29e8) = v8_bd18 + (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd20 */
    /* 0x100dabd28: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2ddc) = ((*(uint32_t *)(0x7a + 0x29e8)) > (*(uint32_t *)(0x7a + 0x29ec)) ? 1 : 0);  /* 0x100dabd30 */
    if (((*(uint32_t *)(0x7a + 0x29e8)) > (*(uint32_t *)(0x7a + 0x29ec)) ) goto L_100dabd6c;  /* 0x100dabd40 */
    goto L_100dabd44;  /* 0x100dabd40 */
    /* 0x100dabd48: fmov s0, w8 */
    *(uint64_t *)(0x7a + 0xb8) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabd4c */
    *(uint64_t *)(frame + 0x2d6c) = (*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd58 */
    goto *(dispatch_101df0898[(*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec))]);  /* table 101df0898, 64 entries; first: 0x100dabdec, 0x100dabd9c, 0x100dabdc8, 0x100dabde4, 0x100dad0f0, 0x100dabe1c ... */  /* 0x100dabd68 */
    /* 0x100dabd6c: scvtf s1, w8 */
    /* 0x100dabd70: fdiv s0, s0, s1 */
    /* 0x100dabd74: fmov s1, #1.00000000 */
    /* 0x100dabd78: fdiv s0, s1, s0 */
    *(uint64_t *)(0x7a + 0xb8) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabd7c */
    *(uint64_t *)(frame + 0x2d6c) = (*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd88 */
    goto *(dispatch_101df0898[(*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec))]);  /* table 101df0898, 64 entries; first: 0x100dabdec, 0x100dabd9c, 0x100dabdc8, 0x100dabde4, 0x100dad0f0, 0x100dabe1c ... */  /* 0x100dabd98 */
    uint64_t t_bda0 = sub_100d7dc8c(*(uint32_t *)(0x7a + 0x29ec), *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)), 0xd2, 0x2c, 0xb);  /* 0x100dabda0 */
    *(uint64_t *)(frame + 0x2d5c) = ((*(uint64_t *)(0x7a + 0x13f0)) == (*(uint32_t *)(0x7a + 0x29ec)) ? 1 : 0);  /* 0x100dabdb4 */
    if (((*(uint64_t *)(0x7a + 0x13f0)) == (*(uint32_t *)(0x7a + 0x29ec)) ) goto L_100dabde4;  /* 0x100dabdc4 */
    goto L_100dabdc8;  /* 0x100dabdc4 */
    uint64_t t_bdd8 = (uint64_t)_memcpy(t_bda0, *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)));  /* 0x100dabdd8 */
    uint64_t t_bde0 = sub_100d7dea4(*(uint64_t *)(0x7a + 0x13f0), *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabde0 */
    *(uint64_t *)(0x7a + 0x13ec) = 0;  /* 0x100dabde8 */
    *(uint64_t *)(0x7a + 0x13e8) = 0;  /* 0x100dabdec */
    uint64_t t_bdf4 = sub_100db33a8(*(uint8_t *)(0x7a + 0x5a), *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabdf4 */
    *(uint64_t *)(frame + 0x2d2c) = ((*(uint32_t *)(v20_b4e0 + 0x1fa0)) == (*(uint32_t *)(0x7a + 0x29ec)) ? 1 : 0);  /* 0x100dabe08 */
    if (((*(uint32_t *)(v20_b4e0 + 0x1fa0)) == (*(uint32_t *)(0x7a + 0x29ec)) ) goto L_100dabe1c;  /* 0x100dabe18 */
    goto L_100dad0f0;  /* 0x100dabe18 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(v20_b4e0 + 0x1fa8))) + 0x4) = 0x5;  /* 0x100dabe30 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(v20_b4e0 + 0x1fa8))) + 0xc) = 0;  /* 0x100dabe34 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(v20_b4e0 + 0x1fa8))) + 0x10) = *(uint64_t *)(v20_b4e0 + 0x10);  /* 0x100dabe3c */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(v20_b4e0 + 0x1fa8))) + 0x18) = *(uint64_t *)(v20_b4e0 + 0x18);  /* 0x100dabe44 */
    /* 0x100dabe48: fmov s0, w8 */
    /* 0x100dabe4c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2d1c) = ((*(uint32_t *)(v20_b4e0 + 0x1fa0)) > (*(uint32_t *)(0x7a + 0x29ec)) ? 1 : 0);  /* 0x100dabe54 */
    if (((*(uint32_t *)(v20_b4e0 + 0x1fa0)) > (*(uint32_t *)(0x7a + 0x29ec)) ) goto L_100dabe68;  /* 0x100dabe64 */
    goto L_100dad0cc;  /* 0x100dabe64 */
    /* 0x100dabe6c: fmov s0, w8 */
    /* 0x100dabe70: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2d0c) = ((*(uint32_t *)(v20_b4e0 + 0x1fa0)) <= (*(uint32_t *)(0x7a + 0x29ec)) ? 1 : 0);  /* 0x100dabe78 */
    if (((*(uint32_t *)(v20_b4e0 + 0x1fa0)) <= (*(uint32_t *)(0x7a + 0x29ec)) ) goto L_100dad0cc;  /* 0x100dabe88 */
    goto L_100dabe8c;  /* 0x100dabe88 */
    *(uint64_t *)(frame + 0x2cfc) = ((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x5 ? 1 : 0);  /* 0x100dabea0 */
    if (((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x5 ) goto L_100dac068;  /* 0x100dabeb0 */
    goto L_100dabeb4;  /* 0x100dabeb0 */
    *(uint64_t *)(t_bdf4 + 0xc0) = *(uint32_t *)(t_bdf4 + 0xd0);  /* 0x100dabebc */
    *(uint64_t *)(t_bdf4 + 0xd0) = 0;  /* 0x100dabec0 */
    *(uint64_t *)(t_bdf4 + 0xd8) = 0;  /* 0x100dabec0 */
    uint64_t t_bec4 = sub_100e43460(t_bdf4, *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabec4 */
    uint64_t v8_becc = ((v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) == (v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) + (*(int32_t *)(v20_b4e0 + 0x1fa0)) ? 1 : 0);  /* 0x100dabecc */
    *(uint64_t *)(frame + 0x2cec) = v8_becc;  /* 0x100dabed0 */
    goto *(dispatch_101df08f8[v8_becc]);  /* table 101df08f8, 64 entries; first: 0x100dabeb4, 0x100dabee4, 0x100dabf20, 0x100dac0a0, 0x100dabfac, 0x100dabf54 ... */  /* 0x100dabee0 */
    uint64_t v20_bef8 = (*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | (*(uint32_t *)(t_bdf4 + 0xd0)) + (*(uint32_t *)(t_bdf4 + 0xd0));  /* 0x100dabef8 */
    *(uint64_t *)(frame + 0x2ccc) = ((*(int32_t *)(v20_b4e0 + 0x1130)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dabf0c */
    if (((*(int32_t *)(v20_b4e0 + 0x1130)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ) goto L_100dac0a0;  /* 0x100dabf1c */
    goto L_100dabf20;  /* 0x100dabf1c */
    uint64_t v8_bf34 = *(uint64_t *)((*(uint64_t *)((v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) + (*(int32_t *)(v20_b4e0 + 0x1fa0)))) + 0x2d8);  /* 0x100dabf34 */
    *(uint64_t *)(frame + 0x2cac) = (v8_bf34 == v20_b4e0 ? 1 : 0);  /* 0x100dabf40 */
    if ((v8_bf34 == v20_b4e0 ) goto L_100dabf54;  /* 0x100dabf50 */
    goto L_100dabfac;  /* 0x100dabf50 */
    uint64_t t_bf60 = sub_100c5d034(*(uint64_t *)((v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) + (*(int32_t *)(v20_b4e0 + 0x1fa0))), *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dabf60 */
    uint64_t v8_bf6c = ((*(int32_t *)(v20_b4e0 + 0x1130)) << (*(uint32_t *)(t_bdf4 + 0xd0)) - (*(uint32_t *)(t_bdf4 + 0xd0)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dabf6c */
    *(uint64_t *)(frame + 0x2c5c) = v8_bf6c;  /* 0x100dabf70 */
    uint64_t v24_bf7c = (*(int32_t *)(v20_b4e0 + 0x1130)) << (*(uint32_t *)(t_bdf4 + 0xd0)) - (*(uint32_t *)(t_bdf4 + 0xd0)) - (*(uint32_t *)(t_bdf4 + 0xd0));  /* 0x100dabf7c */
    goto *(dispatch_101df0958[v8_bf6c]);  /* table 101df0958, 64 entries; first: 0x100dabf88, 0x100dac030, 0x100dac0d0, 0x100dac118, 0x100dac180, 0x100dac154 ... */  /* 0x100dabf84 */
    uint64_t v0_bf88 = *(uint64_t *)((v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) + (*(int32_t *)(v20_b4e0 + 0x1fa0)) + (*(uint32_t *)(t_bdf4 + 0xd0)));  /* 0x100dabf88 */
    *(uint64_t *)(frame + 0x2cac) = ((*(uint64_t *)(v0_bf88 + 0x2d8)) == v20_b4e0 ? 1 : 0);  /* 0x100dabf98 */
    if (((*(uint64_t *)(v0_bf88 + 0x2d8)) == v20_b4e0 ) goto L_100dabf54;  /* 0x100dabfa8 */
    goto L_100dabfac;  /* 0x100dabfa8 */
    *(uint64_t *)(frame + 0x2c8c) = ((*(uint64_t *)(v0_bf88 + 0x2b0)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dabfb8 */
    if (((*(uint64_t *)(v0_bf88 + 0x2b0)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ) goto L_100dad0b8;  /* 0x100dabfc8 */
    goto L_100dabfcc;  /* 0x100dabfc8 */
    *(uint64_t *)(frame + 0x2c7c) = ((*(uint32_t *)((*(uint64_t *)(v0_bf88 + 0x2b0)) + 0xa4)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dabfd8 */
    uint64_t v8_bfe0 = dispatch_table_101df0938[((*(uint32_t *)((*(uint64_t *)(v0_bf88 + 0x2b0)) + 0xa4)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0)];  /* 0x100dabfe0 */
    goto *(v8_bfe0);  /* unresolved indirect jump */  /* 0x100dabfe8 */
    *(uint64_t *)(frame + 0x2c6c) = ((v20_bef8 >> (*(uint32_t *)(t_bdf4 + 0xd0))) == (*(uint8_t *)(v0_bf88 + 0x51)) ? 1 : 0);  /* 0x100dabff8 */
    if (((v20_bef8 >> (*(uint32_t *)(t_bdf4 + 0xd0))) == (*(uint8_t *)(v0_bf88 + 0x51)) ) goto L_100dac00c;  /* 0x100dac008 */
    goto L_100dad0c0;  /* 0x100dac008 */
    uint64_t v22_c00c = (v20_b4e0 + (*(uint32_t *)(v20_b4e0 + 0x26b4))) + (*(int32_t *)(v20_b4e0 + 0x1fa0)) + (*(uint32_t *)(t_bdf4 + 0xd0)) + (*(uint32_t *)(t_bdf4 + 0xd0));  /* 0x100dac00c */
    *(uint64_t *)(frame + 0x2c5c) = (v24_bf7c == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dac018 */
    if ((v24_bf7c == (*(uint32_t *)(t_bdf4 + 0xd0)) ) goto L_100dac030;  /* 0x100dac02c */
    goto L_100dabf88;  /* 0x100dac02c */
    *(uint64_t *)(frame + 0x2c3c) = ((*(int32_t *)(v20_b4e0 + 0x1fa0)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0);  /* 0x100dac04c */
    if (((*(int32_t *)(v20_b4e0 + 0x1fa0)) == (*(uint32_t *)(t_bdf4 + 0xd0)) ) goto L_100dac118;  /* 0x100dac064 */
    goto L_100dac0d0;  /* 0x100dac064 */
    *(uint64_t *)(frame + 0x2ccc) = ((*(int32_t *)(v20_b4e0 + 0x1130)) == 0x7f7fffff ? 1 : 0);  /* 0x100dac08c */
    if (((*(int32_t *)(v20_b4e0 + 0x1130)) == 0x7f7fffff ) goto L_100dac0a0;  /* 0x100dac09c */
    goto L_100dabf20;  /* 0x100dac09c */
    *(uint64_t *)(frame + 0x2c3c) = ((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x7f7fffff ? 1 : 0);  /* 0x100dac0b4 */
    if (((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x7f7fffff ) goto L_100dac118;  /* 0x100dac0cc */
    goto L_100dac0d0;  /* 0x100dac0cc */
    /* 0x100dac0d8: fadd v2.2s, v1.2s, v2.2s */
    /* 0x100dac0e0: fcmgt v2.4s, v0.4s, v1.4s */
    /* 0x100dac0e4: xtn v2.4h, v2.4s */
    /* 0x100dac0e8: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100dac0ec: xtn v3.4h, v3.4s */
    /* 0x100dac0f4: sshll v2.4s, v2.4h, #0 */
    /* 0x100dac0f8: bit v0.16b, v1.16b, v2.16b */
    *(uint64_t *)(frame + 0x2c1c) = ((*(uint64_t *)(v20_b4e0 + 0x1fa8)) == (*(uint64_t *)(v20_b4e0 + 0x1fa8)) + (*(int32_t *)(v20_b4e0 + 0x1fa0)) ? 1 : 0);  /* 0x100dac104 */
    uint64_t v10_c10c = dispatch_table_101df0988[((*(uint64_t *)(v20_b4e0 + 0x1fa8)) == (*(uint64_t *)(v20_b4e0 + 0x1fa8)) + (*(int32_t *)(v20_b4e0 + 0x1fa0)) ? 1 : 0)];  /* 0x100dac10c */
    goto *(v10_c10c);  /* unresolved indirect jump */  /* 0x100dac114 */
    *(uint64_t *)(v20_b4e0 + 0x11a0) = *(uint32_t *)((dispatch_table_101df0968[((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x7f7fffff ? 1 : 0)]) + 0x8);  /* 0x100dac11c */
    *(uint64_t *)(v20_b4e0 + 0x1190) = *(uint32_t *)(v20_b4e0 + 0xd58);  /* 0x100dac124 */
    uint64_t t_c130 = sub_100c4b1f4(v20_b4e0 + (*(uint32_t *)((dispatch_table_101df0968[((*(int32_t *)(v20_b4e0 + 0x1fa0)) == 0x7f7fffff ? 1 : 0)]) + 0x8)), *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac130 */
    *(uint64_t *)(v20_b4e0 + 0x119c) = *(uint8_t *)(v20_b4e0 + 0xd54);  /* 0x100dac138 */
    *(uint64_t *)(frame + 0x2c2c) = *(uint8_t *)(v20_b4e0 + 0xd55);  /* 0x100dac140 */
    goto *(dispatch_101df0978[*(uint8_t *)(v20_b4e0 + 0xd55)]);  /* table 101df0978, 64 entries; first: 0x100dac180, 0x100dac154, 0x100dac0d0, 0x100dac118, 0x100dac180, 0x100dac1ec ... */  /* 0x100dac150 */
    uint64_t v9_c168 = ((*(uint32_t *)(*(uint64_t *)(v20_b4e0 + 0x40))) | (*(uint32_t *)(v20_b4e0 + 0xd5c)) == (*(uint32_t *)(*(uint64_t *)(v20_b4e0 + 0x40))) ^ (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac168 */
    *(uint64_t *)(frame + 0x2c0c) = v9_c168;  /* 0x100dac16c */
    goto *(dispatch_101df0998[v9_c168]);  /* table 101df0998, 64 entries; first: 0x100dac180, 0x100dac1ec, 0x100dac198, 0x100dac20c, 0x100dac234, 0x100dac1b8 ... */  /* 0x100dac17c */
    *(uint64_t *)(frame + 0x2bec) = *(uint8_t *)(v20_b4e0 + 0xd56);  /* 0x100dac184 */
    goto *(dispatch_101df09a8[*(uint8_t *)(v20_b4e0 + 0xd56)]);  /* table 101df09a8, 64 entries; first: 0x100dac198, 0x100dac20c, 0x100dac234, 0x100dac1b8, 0x100dac2c0, 0x100dac270 ... */  /* 0x100dac194 */
    *(uint64_t *)(frame + 0x2bcc) = ((*(uint32_t *)(v20_b4e0 + 0xc)) == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac1a4 */
    if (((*(uint32_t *)(v20_b4e0 + 0xc)) == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ) goto L_100dac1b8;  /* 0x100dac1b4 */
    goto L_100dac234;  /* 0x100dac1b4 */
    *(uint64_t *)(v20_b4e0 + 0x1198) = *(uint32_t *)(v20_b4e0 + 0xd5c);  /* 0x100dac1bc */
    uint64_t v8_c1cc = (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0xc)) | (*(uint32_t *)(v20_b4e0 + 0xd5c));  /* 0x100dac1cc */
    *(uint64_t *)(frame + 0x2bac) = (v8_c1cc == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac1d8 */
    if ((v8_c1cc == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ) goto L_100dac270;  /* 0x100dac1e8 */
    goto L_100dac2c0;  /* 0x100dac1e8 */
    *(uint64_t *)(v20_b4e0 + 0x119c) = (dispatch_table_101df09c8[(v8_c1cc == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0)]) | (*(uint32_t *)(v20_b4e0 + 0xd5c));  /* 0x100dac1f0 */
    *(uint64_t *)(frame + 0x2bec) = *(uint8_t *)(v20_b4e0 + 0xd56);  /* 0x100dac1f8 */
    goto *(dispatch_101df09a8[*(uint8_t *)(v20_b4e0 + 0xd56)]);  /* table 101df09a8, 64 entries; first: 0x100dac198, 0x100dac20c, 0x100dac234, 0x100dac1b8, 0x100dac2c0, 0x100dac270 ... */  /* 0x100dac208 */
    uint64_t v8_c20c = (dispatch_table_101df09c8[(v8_c1cc == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0)]) | (*(uint32_t *)(v20_b4e0 + 0xd5c)) | (*(uint32_t *)(v20_b4e0 + 0xd5c));  /* 0x100dac20c */
    *(uint64_t *)(v20_b4e0 + 0x119c) = v8_c20c;  /* 0x100dac210 */
    *(uint64_t *)(frame + 0x2bcc) = ((*(uint32_t *)(v20_b4e0 + 0xc)) == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac220 */
    if (((*(uint32_t *)(v20_b4e0 + 0xc)) == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ) goto L_100dac1b8;  /* 0x100dac230 */
    goto L_100dac234;  /* 0x100dac230 */
    *(uint64_t *)(v20_b4e0 + 0x119c) = v8_c20c | (*(uint32_t *)(v20_b4e0 + 0xd5c));  /* 0x100dac238 */
    *(uint64_t *)(v20_b4e0 + 0x1198) = *(uint32_t *)(v20_b4e0 + 0xd5c);  /* 0x100dac240 */
    uint64_t v8_c250 = (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0xc)) | (*(uint32_t *)(v20_b4e0 + 0xd5c));  /* 0x100dac250 */
    *(uint64_t *)(frame + 0x2bac) = (v8_c250 == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac25c */
    if ((v8_c250 == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ) goto L_100dac270;  /* 0x100dac26c */
    goto L_100dac2c0;  /* 0x100dac26c */
    uint64_t v10_c27c = ((*(int32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1130)) == (*(uint32_t *)(v20_b4e0 + 0xd5c)) ? 1 : 0);  /* 0x100dac27c */
    uint64_t v9_c280 = (*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1138)) + (*(int32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1130));  /* 0x100dac280 */
    *(uint64_t *)(frame + 0x2b9c) = v10_c27c;  /* 0x100dac284 */
    goto *(dispatch_101df09d8[v10_c27c]);  /* table 101df09d8, 64 entries; first: 0x100dac298, 0x100dac2c0, 0x100dac298, 0x100dac2c0, 0x100dac2e8, 0x100dac2e0 ... */  /* 0x100dac294 */
    *(uint8_t *)(dispatch_table_101df09d8[v10_c27c] + 0x50) = *(uint32_t *)(v20_b4e0 + 0xd5c);  /* 0x100dac2a0 */
    uint64_t v10_c2a8 = ((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1138)) == v9_c280 ? 1 : 0);  /* 0x100dac2a8 */
    *(uint64_t *)(frame + 0x2b8c) = v10_c2a8;  /* 0x100dac2ac */
    goto *(dispatch_101df09e8[v10_c2a8]);  /* table 101df09e8, 64 entries; first: 0x100dac298, 0x100dac2c0, 0x100dac2e8, 0x100dac2e0, 0x100dac310, 0x100dac328 ... */  /* 0x100dac2bc */
    /* 0x100dac2c4: fcmp s0, #0.0 */
    uint64_t v8_c2c8 = ((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1138)) != v9_c280 ? 1 : 0);  /* 0x100dac2c8 */
    *(uint64_t *)(frame + 0x2b7c) = v8_c2c8;  /* 0x100dac2cc */
    goto *(dispatch_101df09f8[v8_c2c8]);  /* table 101df09f8, 64 entries; first: 0x100dac2e8, 0x100dac2e0, 0x100dac310, 0x100dac328, 0x100dac368, 0x100dac3ac ... */  /* 0x100dac2dc */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0xc40) = *(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1128);  /* 0x100dac2e0 */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1128) = 0;  /* 0x100dac2e4 */
    uint64_t t_c2e8 = sub_100dd9fc0(t_c130, *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac2e8 */
    /* 0x100dac2f4: fcmp s8, #0.0 */
    uint64_t v8_c2f8 = ((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1138)) > v9_c280 ? 1 : 0);  /* 0x100dac2f8 */
    *(uint64_t *)(frame + 0x2b5c) = v8_c2f8;  /* 0x100dac2fc */
    goto *(dispatch_101df0a08[v8_c2f8]);  /* table 101df0a08, 64 entries; first: 0x100dac310, 0x100dac328, 0x100dac368, 0x100dac3ac, 0x100dac3cc, 0x100dac3dc ... */  /* 0x100dac30c */
    /* 0x100dac314: fcmp s0, #0.0 */
    /* 0x100dac318: fmov s1, #20.00000000 */
    /* 0x100dac31c: fcsel s8, s0, s1, gt */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0xc40) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac320 */
L_100dac328:;
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1154) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac32c */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1150) = 0;  /* 0x100dac330 */
    /* 0x100dac334: movi d1, #0000000000000000 */
    /* 0x100dac33c: fmov s0, s8 */
    uint64_t t_c340 = sub_100dda41c(t_c2e8, *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac340 */
    uint64_t v9_c350 = ((*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30)) == (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f34)) ? 1 : 0);  /* 0x100dac350 */
    *(uint64_t *)(frame + 0x2b3c) = v9_c350;  /* 0x100dac354 */
    goto *(dispatch_101df0a18[v9_c350]);  /* table 101df0a18, 64 entries; first: 0x100dac368, 0x100dac3ac, 0x100dac3cc, 0x100dac3dc, 0x100dac414, 0x100dac42c ... */  /* 0x100dac364 */
    uint64_t v8_c36c = (*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38)) + (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30));  /* 0x100dac36c */
    *(uint64_t *)(v8_c36c + 0x8) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac374 */
    *(uint64_t *)(v8_c36c + 0x10) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac374 */
    uint64_t v8_c37c = (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30)) + (*(uint32_t *)(t_c2e8 + 0x1c));  /* 0x100dac37c */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30) = v8_c37c;  /* 0x100dac380 */
    uint64_t v8_c388 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1140)) + 0x8);  /* 0x100dac388 */
    *(uint64_t *)(frame + 0x2acc) = (v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac394 */
    if ((v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ) goto L_100dac3a8;  /* 0x100dac3a4 */
    goto L_100dac474;  /* 0x100dac3a4 */
    uint64_t t_c3a8 = sub_101858f60(t_c340, *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac3a8 */
    uint64_t v10_c3b4 = ((dispatch_table_101df0a48[(v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac3b4 */
    *(uint64_t *)(frame + 0x2b1c) = v10_c3b4;  /* 0x100dac3b8 */
    goto *(dispatch_101df0a28[v10_c3b4]);  /* table 101df0a28, 64 entries; first: 0x100dac3cc, 0x100dac3dc, 0x100dac414, 0x100dac42c, 0x100dac474, 0x100dac3a8 ... */  /* 0x100dac3c8 */
    uint64_t v8_c3d4 = (dispatch_table_101df0a48[(v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) + (dispatch_table_101df0a48[(v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) cinc (*(uint32_t *)(t_c2e8 + 0x1c));  /* 0x100dac3d4 */
    goto L_100dac3e0;  /* 0x100dac3d8 */
L_100dac3dc:;
L_100dac3e0:;
    uint64_t v21_c3e4 = ((*(uint32_t *)(t_c2e8 + 0x1c)) > (dispatch_table_101df0a48[(v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) + (*(uint32_t *)(t_c2e8 + 0x1c)) ? *(uint32_t *)(t_c2e8 + 0x1c) : (dispatch_table_101df0a48[(v8_c388 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) + (*(uint32_t *)(t_c2e8 + 0x1c)));  /* 0x100dac3e4 */
    uint64_t t_c3ec = sub_100d7dc8c(v21_c3e4 sbfiz (*(uint32_t *)(t_c2e8 + 0x1c)), *(uint32_t *)(v20_b4e0 + 0x13a8), (v20_bef8 != (*(uint32_t *)(t_bdf4 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac3ec */
    uint64_t v8_c3fc = ((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac3fc */
    *(uint64_t *)(frame + 0x2afc) = v8_c3fc;  /* 0x100dac400 */
    goto *(dispatch_101df0a38[v8_c3fc]);  /* table 101df0a38, 64 entries; first: 0x100dac414, 0x100dac42c, 0x100dac474, 0x100dac3a8, 0x100dac4ac, 0x100dac4d0 ... */  /* 0x100dac410 */
    uint64_t v2_c418 = (*(int32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30)) << (*(uint32_t *)(t_c2e8 + 0x1c));  /* 0x100dac418 */
    uint64_t t_c420 = (uint64_t)_memcpy(t_c3ec, *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38), v2_c418);  /* 0x100dac420 */
    uint64_t t_c428 = sub_100d7dea4(*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38), *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38), v2_c418, 0xd2, 0x2c, 0xb);  /* 0x100dac428 */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f34) = v21_c3e4;  /* 0x100dac430 */
    uint64_t v8_c438 = t_c3ec + (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30));  /* 0x100dac438 */
    *(uint64_t *)(v8_c438 + 0x8) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac440 */
    *(uint64_t *)(v8_c438 + 0x10) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac440 */
    uint64_t v8_c448 = (*(uint32_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30)) + (*(uint32_t *)(t_c2e8 + 0x1c));  /* 0x100dac448 */
    *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f30) = v8_c448;  /* 0x100dac44c */
    uint64_t v8_c454 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1140)) + 0x8);  /* 0x100dac454 */
    *(uint64_t *)(frame + 0x2acc) = (v8_c454 == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac460 */
    if ((v8_c454 == (*(uint32_t *)(t_c2e8 + 0x1c)) ) goto L_100dac3a8;  /* 0x100dac470 */
    goto L_100dac474;  /* 0x100dac470 */
    *(uint8_t *)(*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) = *(uint32_t *)(t_c2e8 + 0x1c);  /* 0x100dac480 */
    *(uint64_t *)(frame + 0x2abc) = ((*(int32_t *)(0x7a + 0x1fa0)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac498 */
    if (((*(int32_t *)(0x7a + 0x1fa0)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ) goto L_100dac4d0;  /* 0x100dac4a8 */
    goto L_100dac4ac;  /* 0x100dac4a8 */
    *(uint8_t *)((dispatch_table_101df0a58[((*(int32_t *)(0x7a + 0x1fa0)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0)]) + 0x58) = 0;  /* 0x100dac4b0 */
    *(uint64_t *)(frame + 0x2a9c) = ((*(uint64_t *)(0x7a + 0x1fa8)) == (*(uint64_t *)(0x7a + 0x1fa8)) + (*(int32_t *)(0x7a + 0x1fa0)) ? 1 : 0);  /* 0x100dac4bc */
    uint64_t v10_c4c4 = dispatch_table_101df0a78[((*(uint64_t *)(0x7a + 0x1fa8)) == (*(uint64_t *)(0x7a + 0x1fa8)) + (*(int32_t *)(0x7a + 0x1fa0)) ? 1 : 0)];  /* 0x100dac4c4 */
    goto *(v10_c4c4);  /* unresolved indirect jump */  /* 0x100dac4cc */
    *(uint64_t *)(frame + 0x2aac) = *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0xe18);  /* 0x100dac4d4 */
    goto *(dispatch_101df0a68[*(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0xe18)]);  /* table 101df0a68, 64 entries; first: 0x100dac50c, 0x100dac4e8, 0x100dac4ac, 0x100dac4d0, 0x100dac50c, 0x100dac5b8 ... */  /* 0x100dac4e4 */
    *(uint64_t *)(frame + 0x2a8c) = ((*(uint32_t *)(0x7a + 0x21ec)) == (*(uint32_t *)(0x7a + 0x14d4)) ? 1 : 0);  /* 0x100dac4f8 */
    if (((*(uint32_t *)(0x7a + 0x21ec)) == (*(uint32_t *)(0x7a + 0x14d4)) ) goto L_100dac5b8;  /* 0x100dac508 */
    goto L_100dac50c;  /* 0x100dac508 */
    *(uint64_t *)(frame + 0x2a3c) = *(uint8_t *)(0x7a + 0x81);  /* 0x100dac510 */
    goto *(dispatch_101df0ab8[*(uint8_t *)(0x7a + 0x81)]);  /* table 101df0ab8, 64 entries; first: 0x100dac524, 0x100dac72c, 0x100dac744, 0x100dac790, 0x100dac7b0, 0x100dac768 ... */  /* 0x100dac520 */
    *(uint64_t *)(0x7a + 0x14b4) = 0;  /* 0x100dac524 */
    *(uint64_t *)(frame + 0x29dc) = ((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac534 */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ) goto L_100dac7d0;  /* 0x100dac544 */
    goto L_100dac548;  /* 0x100dac544 */
    *(uint64_t *)(frame + 0x29cc) = ((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ? 1 : 0);  /* 0x100dac554 */
    if (((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(t_c2e8 + 0x1c)) ) goto L_100dac5fc;  /* 0x100dac564 */
    goto L_100dac568;  /* 0x100dac564 */
    *(uint64_t *)(frame + 0x29ac) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0);  /* 0x100dac574 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ) goto L_100dac628;  /* 0x100dac584 */
    goto L_100dac588;  /* 0x100dac584 */
    /* 0x100dac590: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac594 */
    *(uint64_t *)(frame + 0x295c) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0);  /* 0x100dac5a4 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ) goto L_100dac65c;  /* 0x100dac5b4 */
    goto L_100dac828;  /* 0x100dac5b4 */
    *(uint64_t *)(frame + 0x2a7c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0);  /* 0x100dac5c8 */
    uint64_t v10_c5d0 = dispatch_table_101df0a98[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0)];  /* 0x100dac5d0 */
    goto *(v10_c5d0);  /* unresolved indirect jump */  /* 0x100dac5d8 */
    *(uint64_t *)(frame + 0x2a5c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0);  /* 0x100dac5e8 */
    uint64_t v9_c5f0 = dispatch_table_101df0aa8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0)];  /* 0x100dac5f0 */
    goto *(v9_c5f0);  /* unresolved indirect jump */  /* 0x100dac5f8 */
    *(uint64_t *)(0x7a + 0x14c0) = 0;  /* 0x100dac600 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac604 */
    *(uint16_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac608 */
    *(uint64_t *)(frame + 0x293c) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0);  /* 0x100dac614 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ) goto L_100dac860;  /* 0x100dac624 */
    goto L_100dac68c;  /* 0x100dac624 */
    *(uint64_t *)(0x7a + 0x14cc) = 0;  /* 0x100dac628 */
    /* 0x100dac634: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac638 */
    uint64_t v10_c644 = ((*(uint32_t *)(0x7a + 0x14d4)) == (dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) ? 1 : 0);  /* 0x100dac644 */
    *(uint64_t *)(frame + 0x295c) = v10_c644;  /* 0x100dac648 */
    goto *(dispatch_101df0b28[v10_c644]);  /* table 101df0b28, 64 entries; first: 0x100dac828, 0x100dac65c, 0x100dac68c, 0x100dac860, 0x100dac6ac, 0x100dac6cc ... */  /* 0x100dac658 */
    *(uint64_t *)(0x7a + 0x14c0) = dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)];  /* 0x100dac65c */
    *(uint64_t *)(0x7a + 0x14c4) = 0;  /* 0x100dac660 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac664 */
    *(uint16_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac668 */
    uint64_t v8_c670 = ((dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0);  /* 0x100dac670 */
    *(uint64_t *)(frame + 0x293c) = v8_c670;  /* 0x100dac674 */
    goto *(dispatch_101df0b38[v8_c670]);  /* table 101df0b38, 64 entries; first: 0x100dac68c, 0x100dac860, 0x100dac6ac, 0x100dac6cc, 0x100dac6cc, 0x100dad050 ... */  /* 0x100dac688 */
    uint64_t v9_c694 = ((*(uint32_t *)(0x7a + 0x14d8)) == (dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) ? 1 : 0);  /* 0x100dac694 */
    *(uint64_t *)(frame + 0x291c) = v9_c694;  /* 0x100dac698 */
    goto *(dispatch_101df0b48[v9_c694]);  /* table 101df0b48, 64 entries; first: 0x100dac6ac, 0x100dac6cc, 0x100dac6cc, 0x100dad050, 0x100dad070, 0x100dad07c ... */  /* 0x100dac6a8 */
    uint64_t v9_c6b4 = ((*(uint32_t *)(0x7a + 0x1504)) == (dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) ? 1 : 0);  /* 0x100dac6b4 */
    *(uint64_t *)(frame + 0x290c) = v9_c6b4;  /* 0x100dac6b8 */
    goto *(dispatch_101df0b58[v9_c6b4]);  /* table 101df0b58, 64 entries; first: 0x100dac6cc, 0x100dad050, 0x100dad070, 0x100dad07c, 0x100dad0ac, 0x100dad0b0 ... */  /* 0x100dac6c8 */
L_100dac6d0:;
    /* 0x100dac6d8: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14dc) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac6dc */
    goto L_100dac86c;  /* 0x100dac6e0 */
L_100dac6e4:;
    *(uint64_t *)((dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) + 0x14d8) = *(uint32_t *)(0x7a + 0x20);  /* 0x100dac6e4 */
    uint64_t v10_c6e8 = *(uint32_t *)((dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)]) + 0x1508);  /* 0x100dac6e8 */
    *(uint64_t *)(frame + 0x2a5c) = (v10_c6e8 == (*(uint32_t *)(0x7a + 0x20)) ? 1 : 0);  /* 0x100dac6f4 */
    if ((v10_c6e8 == (*(uint32_t *)(0x7a + 0x20)) ) goto L_100dac708;  /* 0x100dac704 */
    goto L_100dac50c;  /* 0x100dac704 */
    *(uint8_t *)(dispatch_table_101df0b38[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0)] + *(uint32_t *)(0x7a + 0x14dc)) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac710 */
    *(uint64_t *)(frame + 0x2a3c) = *(uint8_t *)(0x7a + 0x81);  /* 0x100dac718 */
    goto *(dispatch_101df0ab8[*(uint8_t *)(0x7a + 0x81)]);  /* table 101df0ab8, 64 entries; first: 0x100dac524, 0x100dac72c, 0x100dac744, 0x100dac790, 0x100dac7b0, 0x100dac768 ... */  /* 0x100dac728 */
    *(uint64_t *)(frame + 0x2a2c) = *(uint8_t *)(0x7a + 0xfc);  /* 0x100dac730 */
    goto *(dispatch_101df0ac8[*(uint8_t *)(0x7a + 0xfc)]);  /* table 101df0ac8, 64 entries; first: 0x100dac744, 0x100dac790, 0x100dac7b0, 0x100dac768, 0x100dac548, 0x100dac7d0 ... */  /* 0x100dac740 */
    *(uint64_t *)(0x7a + 0x14b4) = 0;  /* 0x100dac744 */
    *(uint64_t *)(frame + 0x2a0c) = ((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)) ? 1 : 0);  /* 0x100dac754 */
    if (((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)) ) goto L_100dac768;  /* 0x100dac764 */
    goto L_100dac7b0;  /* 0x100dac764 */
    *(uint64_t *)(0x7a + 0x14b4) = *(uint32_t *)(0x7a + 0x14c0);  /* 0x100dac76c */
    *(uint64_t *)(frame + 0x29dc) = ((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)) ? 1 : 0);  /* 0x100dac77c */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)) ) goto L_100dac7d0;  /* 0x100dac78c */
    goto L_100dac548;  /* 0x100dac78c */
    *(uint64_t *)(frame + 0x2a0c) = ((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)) ? 1 : 0);  /* 0x100dac79c */
    if (((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)) ) goto L_100dac768;  /* 0x100dac7ac */
    goto L_100dac7b0;  /* 0x100dac7ac */
    *(uint64_t *)(frame + 0x29dc) = ((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)) ? 1 : 0);  /* 0x100dac7bc */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)) ) goto L_100dac7d0;  /* 0x100dac7cc */
    goto L_100dac548;  /* 0x100dac7cc */
    /* 0x100dac7d4: movi d0, #0000000000000000 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac7d8 */
    *(uint64_t *)(frame + 0x297c) = ((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(0x7a + 0x14dc)) ? 1 : 0);  /* 0x100dac7e4 */
    if (((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(0x7a + 0x14dc)) ) goto L_100daca30;  /* 0x100dac7f4 */
    goto L_100dac7f8;  /* 0x100dac7f4 */
    /* 0x100dac800: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac804 */
    *(uint64_t *)(frame + 0x295c) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0);  /* 0x100dac814 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ) goto L_100dac65c;  /* 0x100dac824 */
    goto L_100dac828;  /* 0x100dac824 */
    /* 0x100dac82c: fadd s0, s0, s1 */
    *(uint64_t *)(0x7a + 0x14cc) = *(uint32_t *)(0x7a + 0x14cc);  /* 0x100dac830 */
    *(uint64_t *)(0x7a + 0x14c0) = *(uint32_t *)(0x7a + 0x14bc);  /* 0x100dac834 */
    *(uint64_t *)(0x7a + 0x14c4) = 0;  /* 0x100dac838 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac83c */
    *(uint16_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac840 */
    *(uint64_t *)(frame + 0x293c) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14cc)) ? 1 : 0);  /* 0x100dac84c */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14cc)) ) goto L_100dac860;  /* 0x100dac85c */
    goto L_100dac68c;  /* 0x100dac85c */
L_100dac868:;
L_100dac86c:;
    /* 0x100dac870: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x1520) = *(uint32_t *)(0x7a + 0x1520);  /* 0x100dac874 */
    *(uint64_t *)(0x7a + 0x1504) = *(uint32_t *)(0x7a + 0x14cc);  /* 0x100dac878 */
    *(uint64_t *)(0x7a + 0x14d8) = 0;  /* 0x100dac87c */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x12d) = 0;  /* 0x100dac880 */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x128) = 0;  /* 0x100dac884 */
    uint64_t v8_c8a0 = ((*(uint32_t *)(0x7a + 0x2544)) == (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0) ^ ((*(uint32_t *)(0x7a + 0x14cc)) == (*(uint32_t *)(0x7a + 0x2544)) ? 1 : 0);  /* 0x100dac8a0 */
    uint64_t v8_c8ac = v8_c8a0 | ((*(uint32_t *)(0x7a + 0x2544)) != (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0) csinc 0 ^ (*(uint32_t *)(0x7a + 0x1520));  /* 0x100dac8ac */
    *(uint64_t *)(frame + 0x28ac) = v8_c8ac;  /* 0x100dac8b0 */
    goto *(dispatch_101df0b88[v8_c8ac]);  /* table 101df0b88, 64 entries; first: 0x100dac8c4, 0x100dac934, 0x100dac948, 0x100dac8dc, 0x100dac96c, 0x100dac908 ... */  /* 0x100dac8c0 */
    *(uint64_t *)(0x7a + 0x2544) = 0;  /* 0x100dac8c4 */
    *(uint64_t *)(frame + 0x288c) = *(uint32_t *)(0x7a + 0x20);  /* 0x100dac8c8 */
    goto *(dispatch_101df0b98[*(uint32_t *)(0x7a + 0x20)]);  /* table 101df0b98, 64 entries; first: 0x100dac948, 0x100dac8dc, 0x100dac96c, 0x100dac908, 0x100dac994, 0x100dac9bc ... */  /* 0x100dac8d8 */
    *(uint64_t *)(0x7a + 0x1df0) = 0;  /* 0x100dac8dc */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0xa3c) = 0;  /* 0x100dac8e0 */
    *(uint64_t *)(frame + 0x286c) = ((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)) ? 1 : 0);  /* 0x100dac8f4 */
    if (((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)) ) goto L_100dac908;  /* 0x100dac904 */
    goto L_100dac96c;  /* 0x100dac904 */
    *(uint64_t *)(0x7a + 0x1508) = 0;  /* 0x100dac90c */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x159) = 0;  /* 0x100dac910 */
    *(uint64_t *)(frame + 0x284c) = ((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0);  /* 0x100dac920 */
    if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)) ) goto L_100dac9bc;  /* 0x100dac930 */
    goto L_100dac994;  /* 0x100dac930 */
    *(uint64_t *)(frame + 0x288c) = *(uint32_t *)(0x7a + 0x1520);  /* 0x100dac934 */
    goto *(dispatch_101df0b98[*(uint32_t *)(0x7a + 0x1520)]);  /* table 101df0b98, 64 entries; first: 0x100dac948, 0x100dac8dc, 0x100dac96c, 0x100dac908, 0x100dac994, 0x100dac9bc ... */  /* 0x100dac944 */
    *(uint64_t *)(frame + 0x286c) = ((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)) ? 1 : 0);  /* 0x100dac958 */
    if (((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)) ) goto L_100dac908;  /* 0x100dac968 */
    goto L_100dac96c;  /* 0x100dac968 */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x159) = 0;  /* 0x100dac970 */
    *(uint64_t *)(frame + 0x284c) = ((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0);  /* 0x100dac980 */
    if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)) ) goto L_100dac9bc;  /* 0x100dac990 */
    goto L_100dac994;  /* 0x100dac990 */
    /* 0x100dac99c: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x283c) = ((*(uint32_t *)(0x7a + 0x2400)) < (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0);  /* 0x100dac9a4 */
    if (((*(uint32_t *)(0x7a + 0x2400)) < (*(uint32_t *)(0x7a + 0x1520)) ) goto L_100daca5c;  /* 0x100dac9b8 */
    goto L_100dac9bc;  /* 0x100dac9b8 */
    *(uint64_t *)(0x7a + 0x2410) = *(uint32_t *)(0x7a + 0x2400);  /* 0x100dac9bc */
    *(uint64_t *)(frame + 0x281c) = ((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x1110)) ? 1 : 0);  /* 0x100dac9cc */
    if (((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x1110)) ) goto L_100daca7c;  /* 0x100dac9dc */
    goto L_100dac9e0;  /* 0x100dac9dc */
    /* 0x100dac9e8: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x280c) = ((*(uint64_t *)(0x7a + 0x1468)) < (*(uint32_t *)(0x7a + 0x1110)) ? 1 : 0);  /* 0x100dac9f0 */
    if (((*(uint64_t *)(0x7a + 0x1468)) < (*(uint32_t *)(0x7a + 0x1110)) ) goto L_100dacab8;  /* 0x100daca00 */
    goto L_100daca04;  /* 0x100daca00 */
    *(uint64_t *)(0x7a + 0x2414) = *(uint32_t *)((*(uint64_t *)(0x7a + 0x1468)) + 0x10);  /* 0x100daca08 */
    *(uint64_t *)(0x7a + 0x2404) = *(uint32_t *)(0x7a + 0x2400);  /* 0x100daca14 */
    *(uint64_t *)(frame + 0x27dc) = ((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1110)) ? 1 : 0);  /* 0x100daca1c */
    if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1110)) ) goto L_100dacadc;  /* 0x100daca2c */
    goto L_100dacaa4;  /* 0x100daca2c */
    *(uint64_t *)(0x7a + 0x14c0) = 0;  /* 0x100daca34 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100daca38 */
    *(uint16_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100daca3c */
    *(uint64_t *)(frame + 0x293c) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100daca48 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ) goto L_100dac860;  /* 0x100daca58 */
    goto L_100dac68c;  /* 0x100daca58 */
    *(uint64_t *)(frame + 0x281c) = ((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100daca68 */
    if (((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x2408)) ) goto L_100daca7c;  /* 0x100daca78 */
    goto L_100dac9e0;  /* 0x100daca78 */
    *(uint64_t *)(0x7a + 0x2414) = 0;  /* 0x100daca7c */
    *(uint64_t *)(0x7a + 0x2404) = *(uint32_t *)(0x7a + 0x14d4);  /* 0x100daca88 */
    *(uint64_t *)(frame + 0x27dc) = ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100daca90 */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ) goto L_100dacadc;  /* 0x100dacaa0 */
    goto L_100dacaa4;  /* 0x100dacaa0 */
    /* 0x100dacaa4: fadd s0, s0, s1 */
    *(uint64_t *)(0x7a + 0x2408) = *(uint32_t *)(0x7a + 0x2408);  /* 0x100dacaa8 */
    *(uint64_t *)(0x7a + 0x240c) = 0;  /* 0x100dacaac */
    *(uint64_t *)(0x7a + 0x2400) = 0;  /* 0x100dacab0 */
    goto L_100dacb38;  /* 0x100dacab4 */
L_100dacab8:;
    uint64_t v9_cabc = ((dispatch_table_101df0bf8[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0)]) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacabc */
    *(uint64_t *)(0x7a + 0x2404) = dispatch_table_101df0bf8[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0)];  /* 0x100dacac0 */
    *(uint64_t *)(frame + 0x27dc) = v9_cabc;  /* 0x100dacac8 */
    goto *(dispatch_101df0bf8[v9_cabc]);  /* table 101df0bf8, 64 entries; first: 0x100dacaa4, 0x100dacadc, 0x100dacb38, 0x100dacaf8, 0x100dacb30, 0x100dacb38 ... */  /* 0x100dacad8 */
    /* 0x100dacadc: fcmp s1, #0.0 */
    uint64_t v8_cae0 = ((dispatch_table_101df0bf8[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0)]) > (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacae0 */
    *(uint64_t *)(frame + 0x27bc) = v8_cae0;  /* 0x100dacae4 */
    goto *(dispatch_101df0c08[v8_cae0]);  /* table 101df0c08, 64 entries; first: 0x100dacb38, 0x100dacaf8, 0x100dacb30, 0x100dacb38, 0x100dacb8c, 0x100dacb94 ... */  /* 0x100dacaf4 */
    /* 0x100dacafc: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x240c) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb00 */
    /* 0x100dacb04: fadd s0, s0, s0 */
    /* 0x100dacb08: fmov s2, #0.25000000 */
    /* 0x100dacb0c: fcmp s0, s2 */
    /* 0x100dacb10: fcsel s0, s2, s0, ls */
    /* 0x100dacb14: fcmp s1, s0 */
    uint64_t v8_cb18 = ((dispatch_table_101df0bf8[((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0)]) < (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacb18 */
    *(uint64_t *)(frame + 0x27ac) = v8_cb18;  /* 0x100dacb1c */
    goto *(dispatch_101df0c18[v8_cb18]);  /* table 101df0c18, 64 entries; first: 0x100dacb30, 0x100dacb38, 0x100dacb8c, 0x100dacb94, 0x100dacc5c, 0x100daccb4 ... */  /* 0x100dacb2c */
    /* 0x100dacb30: movi d0, #0000000000000000 */
    *(uint64_t *)(0x7a + 0x2408) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb34 */
L_100dacb38:;
    *(uint64_t *)(0x7a + 0x2254) = *(uint32_t *)(0x7a + 0x2250);  /* 0x100dacb3c */
    *(uint64_t *)(0x7a + *(uint32_t *)(0x7a + 0x240c)) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb48 */
    *(uint16_t *)((*(uint32_t *)(t_c2e8 + 0x1c) + 0x7a) + (*(uint32_t *)(0x7a + 0x240c))) = 0;  /* 0x100dacb54 */
    *(uint64_t *)(0x7a + 0x225c) = 0;  /* 0x100dacb58 */
    *(uint64_t *)(0x7a + 0x25e8) = 0;  /* 0x100dacb5c */
    *(uint64_t *)(frame + 0x278c) = ((*(uint32_t *)(t_c2e8 + 0x8)) | (*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacb78 */
    uint64_t v8_cb80 = dispatch_table_101df0c28[((*(uint32_t *)(t_c2e8 + 0x8)) | (*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0)];  /* 0x100dacb80 */
    goto *(v8_cb80);  /* unresolved indirect jump */  /* 0x100dacb88 */
    uint64_t t_cb90 = sub_100d7b0b4(t_c2e8, *(uint64_t *)((*(uint32_t *)(v20_b4e0 + 0xc)) + (*(uint32_t *)(v20_b4e0 + 0xc)) | 0x7f7fffff + 0x7f7fffff + 0x1f38), v2_c418, 0xd2, 0x2c, 0xb);  /* 0x100dacb90 */
    /* 0x100dacb9c: movi d8, #0000000000000000 */
    /* 0x100dacba0: fmov s9, #1.00000000 */
L_100dacba8:;
    /* 0x100dacbb0: fcsel s10, s9, s8, ne */
    uint64_t t_cbbc = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), v2_c418, 0xd2, 0x2c, 0xb);  /* 0x100dacbbc */
    *(uint8_t *)(t_cbbc) = *(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c));  /* 0x100dacbc0 */
    *(uint64_t *)(t_cbbc + 0xc) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacbc4 */
    *(uint64_t *)(frame + 0x274c) = ((*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacbd0 */
    if (((*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)) ) goto L_100dacbec;  /* 0x100dacbe0 */
    goto L_100dacbe4;  /* 0x100dacbe0 */
    goto L_100dacba8;  /* 0x100dacbe8 */
L_100dacbec:;
    /* 0x100dacbf0: fcmp s0, #0.0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa54) = ((*(uint32_t *)(0x7a + 0x240c)) != (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacbfc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa60) = *(uint32_t *)(t_c2e8 + 0xe8);  /* 0x100dacc00 */
    /* 0x100dacc04: fcmp s1, #0.0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa64) = ((*(uint32_t *)(0x7a + 0x240c)) != (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacc0c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa70) = *(uint32_t *)(t_c2e8 + 0xe8);  /* 0x100dacc10 */
    uint64_t t_cc18 = sub_100dedb60(t_cbbc, (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), v2_c418, 0xd2, 0x2c, 0xb);  /* 0x100dacc18 */
    *(uint64_t *)(t_c2e8 + 0xf8) = t_cc18;  /* 0x100dacc1c */
    *(uint8_t *)(t_c2e8 + 0xf4) = t_cc18 ubfx (*(uint32_t *)(t_c2e8 + 0xe8));  /* 0x100dacc24 */
    *(uint8_t *)(t_c2e8 + 0xf5) = t_cc18 ubfx (*(uint32_t *)(t_c2e8 + 0xe8));  /* 0x100dacc2c */
    *(uint8_t *)(t_c2e8 + 0xf6) = t_cc18 ubfx (*(uint32_t *)(t_c2e8 + 0xe8));  /* 0x100dacc34 */
    *(uint8_t *)(t_c2e8 + 0xf7) = t_cc18 >> (*(uint32_t *)(t_c2e8 + 0xe8));  /* 0x100dacc3c */
    *(uint64_t *)(frame + 0x275c) = ((*(uint32_t *)(t_c2e8 + 0xf8)) == t_cc18 ? 1 : 0);  /* 0x100dacc48 */
    if (((*(uint32_t *)(t_c2e8 + 0xf8)) == t_cc18 ) goto L_100daccb4;  /* 0x100dacc58 */
    goto L_100dacc5c;  /* 0x100dacc58 */
    *(uint64_t *)(t_c2e8 + 0x1520) = *(uint32_t *)(t_c2e8 + 0x1398);  /* 0x100dacc60 */
    /* 0x100dacc68: ccmp w0, #0, #4, eq */
    *(uint64_t *)(frame + 0x272c) = ((*(uint32_t *)(t_c2e8 + 0xf8)) != (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacc70 */
    if (((*(uint32_t *)(t_c2e8 + 0xf8)) != (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dacc84;  /* 0x100dacc80 */
    goto L_100daccd4;  /* 0x100dacc80 */
    *(uint64_t *)(t_c2e8 + 0x1528) = *(uint32_t *)(t_c2e8 + 0x1398);  /* 0x100dacc88 */
    *(uint64_t *)(frame + 0x270c) = ((*(uint32_t *)(t_c2e8 + 0x4)) | (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacca0 */
    uint64_t v8_cca8 = dispatch_table_101df0c68[((*(uint32_t *)(t_c2e8 + 0x4)) | (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100dacca8 */
    goto *(v8_cca8);  /* unresolved indirect jump */  /* 0x100daccb0 */
    /* 0x100daccb8: ccmp w0, #0, #4, eq */
    *(uint64_t *)(frame + 0x272c) = ((*(uint32_t *)(t_c2e8 + 0xf8)) != (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100daccc0 */
    if (((*(uint32_t *)(t_c2e8 + 0xf8)) != (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dacc84;  /* 0x100daccd0 */
    goto L_100daccd4;  /* 0x100daccd0 */
    *(uint64_t *)(frame + 0x270c) = ((*(uint32_t *)(t_c2e8 + 0x4)) | (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacce8 */
    uint64_t v8_ccf0 = dispatch_table_101df0c68[((*(uint32_t *)(t_c2e8 + 0x4)) | (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100daccf0 */
    goto *(v8_ccf0);  /* unresolved indirect jump */  /* 0x100daccf8 */
    *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398))) = 0;  /* 0x100dacd0c */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0xc) = 0;  /* 0x100dacd10 */
    *(uint64_t *)(frame + 0x26ec) = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacd20 */
    uint64_t v10_cd28 = dispatch_table_101df0c78[((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100dacd28 */
    goto *(v10_cd28);  /* unresolved indirect jump */  /* 0x100dacd30 */
    uint64_t v10_cd38 = (t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dacd38 */
    *(uint8_t *)(v10_cd38) = 0;  /* 0x100dacd3c */
    *(uint64_t *)(v10_cd38 + 0xc) = 0;  /* 0x100dacd40 */
    uint64_t v10_cd4c = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacd4c */
    *(uint64_t *)(frame + 0x26ec) = v10_cd4c;  /* 0x100dacd50 */
    goto *(dispatch_101df0c78[v10_cd4c]);  /* table 101df0c78, 64 entries; first: 0x100dacd34, 0x100dacd64, 0x100db26c0, 0x100dacd9c, 0x100dacdb8, 0x100dace28 ... */  /* 0x100dacd60 */
    *(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) = *(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x4);  /* 0x100dacd7c */
    *(uint64_t *)(frame + 0x26bc) = *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x8);  /* 0x100dacd84 */
    goto *(dispatch_101df0c88[*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x8)]);  /* table 101df0c88, 64 entries; first: 0x100db26c0, 0x100dacd9c, 0x100dacdb8, 0x100dace28, 0x100dace68, 0x100dacde0 ... */  /* 0x100dacd98 */
    /* 0x100dacd9c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x269c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) < 0 ? 1 : 0);  /* 0x100dacda4 */
    uint64_t v13_cdac = dispatch_table_101df0c98[((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) < 0 ? 1 : 0)];  /* 0x100dacdac */
    goto *(v13_cdac);  /* unresolved indirect jump */  /* 0x100dacdb4 */
    /* 0x100dacdbc: fadd s0, s0, s1 */
    *(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) = *(uint32_t *)(t_c2e8 + 0x18);  /* 0x100dacdc0 */
    /* 0x100dacdc4: fcmp s0, #0.0 */
    uint64_t v12_cdc8 = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacdc8 */
    *(uint64_t *)(frame + 0x267c) = v12_cdc8;  /* 0x100dacdcc */
    goto *(dispatch_101df0ca8[v12_cdc8]);  /* table 101df0ca8, 64 entries; first: 0x100dace68, 0x100dacde0, 0x100dace48, 0x100dacdfc, 0x100dace68, 0x100dad024 ... */  /* 0x100dacddc */
    *(uint64_t *)(frame + 0x266c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) < (*(uint32_t *)(t_c2e8 + 0x18)) ? 1 : 0);  /* 0x100dacde8 */
    if (((*(uint32_t *)(t_c2e8 + 0x1398)) < (*(uint32_t *)(t_c2e8 + 0x18)) ) goto L_100dacdfc;  /* 0x100dacdf8 */
    goto L_100dace48;  /* 0x100dacdf8 */
    *(uint64_t *)(t_c2e8 + 0x1530) = *(uint32_t *)(t_c2e8 + 0x1398);  /* 0x100dace00 */
    *(uint64_t *)(frame + 0x262c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dace10 */
    if (((*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dace8c;  /* 0x100dace24 */
    goto L_100db26ec;  /* 0x100dace24 */
    *(uint64_t *)(dispatch_table_101df0cd8[((*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)]) = 0;  /* 0x100dace28 */
    *(uint64_t *)(frame + 0x266c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) < (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dace34 */
    uint64_t v12_ce3c = dispatch_table_101df0cb8[((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) < (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100dace3c */
    goto *(v12_ce3c);  /* unresolved indirect jump */  /* 0x100dace44 */
    uint64_t v12_ce50 = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) < (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dace50 */
    *(uint64_t *)(frame + 0x264c) = v12_ce50;  /* 0x100dace54 */
    goto *(dispatch_101df0cc8[v12_ce50]);  /* table 101df0cc8, 64 entries; first: 0x100dace68, 0x100dad024, 0x100db26ec, 0x100dace8c, 0x100dacfe0, 0x100dacf94 ... */  /* 0x100dace64 */
    *(uint64_t *)(frame + 0x262c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dace74 */
    uint64_t v12_ce7c = dispatch_table_101df0cd8[((*(uint32_t *)(t_c2e8 + 0x1398)) + (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100dace7c */
    goto *(v12_ce7c);  /* unresolved indirect jump */  /* 0x100dace88 */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x9) = *(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x5);  /* 0x100dacea0 */
    *(uint64_t *)(frame + 0x247c) = *(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x5);  /* 0x100dacea8 */
    goto *(dispatch_101df0de8[*(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x5)]);  /* table 101df0de8, 64 entries; first: 0x100dacf20, 0x100dacebc, 0x100dacefc, 0x100dacf68, 0x100dae9d8, 0x100daea7c ... */  /* 0x100daceb8 */
    uint64_t v12_cec4 = (*(uint8_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) | ~ (*(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x5));  /* 0x100dacec4 */
    *(uint8_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) = v12_cec4;  /* 0x100dacecc */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + -0x1) = v12_cec4;  /* 0x100daced0 */
    *(uint64_t *)(frame + 0x245c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacee0 */
    if (((*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dacf68;  /* 0x100dacef8 */
    goto L_100dacefc;  /* 0x100dacef8 */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) + -0x9) = *(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) + -0x5);  /* 0x100dacf04 */
    *(uint64_t *)(frame + 0x247c) = 0x101df0df8;  /* 0x100dacf08 */
    goto *(dispatch_101df0de8[0x101df0df8]);  /* table 101df0de8, 64 entries; first: 0x100dacf20, 0x100dacebc, 0x100dacefc, 0x100dacf68, 0x100dae9d8, 0x100daea7c ... */  /* 0x100dacf1c */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) + -0x5) = *(uint32_t *)(t_c2e8 + 0x1398);  /* 0x100dacf24 */
    *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398))) = (*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)))) | ~ 0x101df0df8;  /* 0x100dacf38 */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) + -0x1) = (*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)))) | ~ 0x101df0df8;  /* 0x100dacf3c */
    *(uint64_t *)(frame + 0x245c) = ((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacf4c */
    uint64_t v12_cf54 = dispatch_table_101df0df8[((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)];  /* 0x100dacf54 */
    goto *(v12_cf54);  /* unresolved indirect jump */  /* 0x100dacf64 */
    *(uint64_t *)(frame + 0x261c) = (*(uint32_t *)(t_c2e8 + 0x1ddc)) >> (*(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dacf7c */
    goto *(dispatch_101df0ce8[(*(uint32_t *)(t_c2e8 + 0x1ddc)) >> (*(uint32_t *)(t_c2e8 + 0x1398))]);  /* table 101df0ce8, 64 entries; first: 0x100dacfe0, 0x100dacf94, 0x100dacfc0, 0x100dacfd8, 0x100dae8a8, 0x100dae854 ... */  /* 0x100dacf90 */
    uint64_t t_cf98 = sub_100d7dc8c(*(uint32_t *)(t_c2e8 + 0x1398), (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), v2_c418, 0xd2, 0x2c, 0xb);  /* 0x100dacf98 */
    *(uint64_t *)(frame + 0x260c) = ((*(uint64_t *)(t_c2e8 + 0x1de0)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dacfac */
    if (((*(uint64_t *)(t_c2e8 + 0x1de0)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dacfd8;  /* 0x100dacfbc */
    goto L_100dacfc0;  /* 0x100dacfbc */
    uint64_t t_cfcc = (uint64_t)_memcpy(t_cf98, *(uint64_t *)(t_c2e8 + 0x1de0), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)));  /* 0x100dacfcc */
    uint64_t t_cfd4 = sub_100d7dea4(*(uint64_t *)(t_c2e8 + 0x1de0), *(uint64_t *)(t_c2e8 + 0x1de0), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dacfd4 */
    *(uint64_t *)(t_c2e8 + 0x1ddc) = 0;  /* 0x100dacfdc */
    *(uint64_t *)(t_c2e8 + 0x1dd8) = 0;  /* 0x100dacfe4 */
    *(uint64_t *)(frame + 0x70) = (*(uint32_t *)(0x7a + 0x240c)) + (*(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dacff0 */
    uint64_t v8_d000 = *(uint16_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)));  /* 0x100dad000 */
    *(uint64_t *)(frame + 0x25cc) = (v8_d000 == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dad010 */
    if ((v8_d000 == (*(uint32_t *)(t_c2e8 + 0x1398)) ) goto L_100dae854;  /* 0x100dad020 */
    goto L_100dae8a8;  /* 0x100dad020 */
    *(uint64_t *)(t_c2e8 + 0x1530) = *(uint32_t *)(t_c2e8 + 0x1398);  /* 0x100dad028 */
    uint64_t v12_d034 = ((dispatch_table_101df0d08[(v8_d000 == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0)]) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dad034 */
    *(uint64_t *)(frame + 0x262c) = v12_d034;  /* 0x100dad038 */
    goto *(dispatch_101df0cd8[v12_d034]);  /* table 101df0cd8, 64 entries; first: 0x100db26ec, 0x100dace8c, 0x100dacfe0, 0x100dacf94, 0x100dacfc0, 0x100dacfd8 ... */  /* 0x100dad04c */
    uint64_t v8_d058 = ((*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x27f4)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dad058 */
    *(uint64_t *)(frame + 0x28fc) = v8_d058;  /* 0x100dad05c */
    goto *(dispatch_101df0b68[v8_d058]);  /* table 101df0b68, 64 entries; first: 0x100dad070, 0x100dad07c, 0x100dad0ac, 0x100dad0b0, 0x100dac8c4, 0x100dac934 ... */  /* 0x100dad06c */
    uint64_t t_d078 = sub_100d7ccb8(*(uint32_t *)(t_c2e8 + 0x1398) + 0x101dbd000, *(uint64_t *)(t_c2e8 + 0x1de0), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad078 */
    uint64_t t_d084 = sub_100d9d7c8(*(uint32_t *)(t_c2e8 + 0x1398), *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad084 */
    uint64_t v9_d090 = ((*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x14d4)) == (*(uint32_t *)(t_c2e8 + 0x1398)) ? 1 : 0);  /* 0x100dad090 */
    *(uint64_t *)(frame + 0x28cc) = v9_d090;  /* 0x100dad098 */
    goto *(dispatch_101df0b78[v9_d090]);  /* table 101df0b78, 64 entries; first: 0x100dad0ac, 0x100dad0b0, 0x100dac8c4, 0x100dac934, 0x100dac948, 0x100dac8dc ... */  /* 0x100dad0a8 */
    goto L_100dac6d0;  /* 0x100dad0ac */
L_100dad0b0:;
    goto L_100dac868;  /* 0x100dad0b4 */
L_100dad0b8:;
    uint64_t t_d0b8 = sub_101853360(t_d084, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0b8 */
    uint64_t t_d0bc = sub_10184f278(t_d0b8, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0bc */
    uint64_t t_d0c0 = sub_101852c5c(t_d0bc, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c0 */
    uint64_t t_d0c4 = sub_101860644(t_d0c0, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c4 */
    uint64_t t_d0c8 = sub_10185df08(t_d0c4, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c8 */
    uint64_t t_d0cc = sub_1018593d4(t_d0c8, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0cc */
    uint64_t t_d0d0 = sub_1018614dc(t_d0cc, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d0 */
    uint64_t t_d0d4 = sub_10184f6d8(t_d0d0, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d4 */
    uint64_t t_d0d8 = sub_10185fd38(t_d0d4, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d8 */
    uint64_t t_d0dc = sub_10185f3cc(t_d0d8, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0dc */
    uint64_t t_d0e0 = sub_10185ea60(t_d0dc, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e0 */
    uint64_t t_d0e4 = sub_10185d5c8(t_d0e0, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e4 */
    uint64_t t_d0e8 = sub_10185c684(t_d0e4, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e8 */
    uint64_t t_d0ec = sub_10185bb60(t_d0e8, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0ec */
    uint64_t t_d0f0 = sub_101852764(t_d0ec, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f0 */
    uint64_t t_d0f4 = sub_101859dcc(t_d0f0, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f4 */
    uint64_t t_d0f8 = sub_10185224c(t_d0f4, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f8 */
    uint64_t t_d0fc = sub_10185057c(t_d0f8, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0fc */
    uint64_t t_d100 = sub_10185135c(t_d0fc, *(uint32_t *)(t_c2e8 + 0x1398), (*(int32_t *)(t_c2e8 + 0x1dd8)) << (*(uint32_t *)(t_c2e8 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad100 */
    uint64_t v8_d10c = (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x14)) | (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20));  /* 0x100dad10c */
    *(uint64_t *)(frame + 0x14cc) = (v8_d10c == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad118 */
    uint64_t v8_d120 = dispatch_table_101df18f8[(v8_d10c == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0)];  /* 0x100dad120 */
    goto *(v8_d120);  /* unresolved indirect jump */  /* 0x100dad128 */
    uint64_t v8_d12c = (*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20));  /* 0x100dad12c */
    uint64_t v8_d140 = ((*(uint32_t *)(v8_d12c)) | (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) == (*(uint32_t *)(v8_d12c)) ^ (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad140 */
    *(uint64_t *)(frame + 0x14bc) = v8_d140;  /* 0x100dad144 */
    goto *(dispatch_101df1908[v8_d140]);  /* table 101df1908, 64 entries; first: 0x100dad1d0, 0x100dad158, 0x100dad190, 0x100dad16c, 0x100dad190, 0x100dad1f8 ... */  /* 0x100dad154 */
    *(uint64_t *)(frame + 0x14ac) = t_c2e8;  /* 0x100dad158 */
    goto *(dispatch_101df1918[t_c2e8]);  /* table 101df1918, 64 entries; first: 0x100dad190, 0x100dad16c, 0x100dad190, 0x100dad1f8, 0x100dad1ac, 0x100dad1d0 ... */  /* 0x100dad168 */
    uint64_t t_d178 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad178 */
    *(uint64_t *)(frame + 0x149c) = t_d178;  /* 0x100dad17c */
    goto *(dispatch_101df1928[t_d178]);  /* table 101df1928, 64 entries; first: 0x100dad190, 0x100dad1f8, 0x100dad1ac, 0x100dad1d0, 0x100dad1d0, 0x100dad1f8 ... */  /* 0x100dad18c */
    uint64_t v8_d194 = ((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad194 */
    *(uint64_t *)(frame + 0x148c) = v8_d194;  /* 0x100dad198 */
    goto *(dispatch_101df1938[v8_d194]);  /* table 101df1938, 64 entries; first: 0x100dad1ac, 0x100dad1d0, 0x100dad1d0, 0x100dad1f8, 0x100dad29c, 0x100dad224 ... */  /* 0x100dad1a8 */
    uint64_t t_d1b8 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad1b8 */
    *(uint64_t *)(frame + 0x147c) = t_d1b8;  /* 0x100dad1bc */
    goto *(dispatch_101df1948[t_d1b8]);  /* table 101df1948, 64 entries; first: 0x100dad1d0, 0x100dad1f8, 0x100dad29c, 0x100dad224, 0x100dad25c, 0x100dad238 ... */  /* 0x100dad1cc */
    uint64_t v8_d1e0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad1e0 */
    *(uint64_t *)(frame + 0x145c) = v8_d1e0;  /* 0x100dad1e4 */
    goto *(dispatch_101df1958[v8_d1e0]);  /* table 101df1958, 64 entries; first: 0x100dad29c, 0x100dad224, 0x100dad25c, 0x100dad238, 0x100dad25c, 0x100dad2d0 ... */  /* 0x100dad1f4 */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xa8) = 0;  /* 0x100dad1f8 */
    uint64_t v8_d20c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad20c */
    *(uint64_t *)(frame + 0x145c) = v8_d20c;  /* 0x100dad210 */
    goto *(dispatch_101df1958[v8_d20c]);  /* table 101df1958, 64 entries; first: 0x100dad29c, 0x100dad224, 0x100dad25c, 0x100dad238, 0x100dad25c, 0x100dad2d0 ... */  /* 0x100dad220 */
    *(uint64_t *)(frame + 0x144c) = t_c2e8;  /* 0x100dad224 */
    goto *(dispatch_101df1968[t_c2e8]);  /* table 101df1968, 64 entries; first: 0x100dad25c, 0x100dad238, 0x100dad25c, 0x100dad2d0, 0x100dad278, 0x100dad29c ... */  /* 0x100dad234 */
    uint64_t t_d244 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad244 */
    *(uint64_t *)(frame + 0x143c) = t_d244;  /* 0x100dad248 */
    goto *(dispatch_101df1978[t_d244]);  /* table 101df1978, 64 entries; first: 0x100dad25c, 0x100dad2d0, 0x100dad278, 0x100dad29c, 0x100dad29c, 0x100dad2d0 ... */  /* 0x100dad258 */
    uint64_t v8_d260 = ((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad260 */
    *(uint64_t *)(frame + 0x142c) = v8_d260;  /* 0x100dad264 */
    goto *(dispatch_101df1988[v8_d260]);  /* table 101df1988, 64 entries; first: 0x100dad278, 0x100dad29c, 0x100dad29c, 0x100dad2d0, 0x100dad384, 0x100dad30c ... */  /* 0x100dad274 */
    uint64_t t_d284 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad284 */
    *(uint64_t *)(frame + 0x141c) = t_d284;  /* 0x100dad288 */
    goto *(dispatch_101df1998[t_d284]);  /* table 101df1998, 64 entries; first: 0x100dad29c, 0x100dad2d0, 0x100dad384, 0x100dad30c, 0x100dad344, 0x100dad320 ... */  /* 0x100dad298 */
    uint64_t v9_d2ac = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) | (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20));  /* 0x100dad2ac */
    uint64_t v8_d2b8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) + v9_d2ac == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad2b8 */
    *(uint64_t *)(frame + 0x13fc) = v8_d2b8;  /* 0x100dad2bc */
    goto *(dispatch_101df19a8[v8_d2b8]);  /* table 101df19a8, 64 entries; first: 0x100dad384, 0x100dad30c, 0x100dad344, 0x100dad320, 0x100dad344, 0x100dad3ac ... */  /* 0x100dad2cc */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20);  /* 0x100dad2d4 */
    uint64_t v9_d2e8 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) | (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20));  /* 0x100dad2e8 */
    uint64_t v8_d2f4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) + v9_d2e8 == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad2f4 */
    *(uint64_t *)(frame + 0x13fc) = v8_d2f4;  /* 0x100dad2f8 */
    goto *(dispatch_101df19a8[v8_d2f4]);  /* table 101df19a8, 64 entries; first: 0x100dad384, 0x100dad30c, 0x100dad344, 0x100dad320, 0x100dad344, 0x100dad3ac ... */  /* 0x100dad308 */
    *(uint64_t *)(frame + 0x13ec) = t_c2e8;  /* 0x100dad30c */
    goto *(dispatch_101df19b8[t_c2e8]);  /* table 101df19b8, 64 entries; first: 0x100dad344, 0x100dad320, 0x100dad344, 0x100dad3ac, 0x100dad360, 0x100dad384 ... */  /* 0x100dad31c */
    uint64_t t_d32c = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad32c */
    *(uint64_t *)(frame + 0x13dc) = t_d32c;  /* 0x100dad330 */
    goto *(dispatch_101df19c8[t_d32c]);  /* table 101df19c8, 64 entries; first: 0x100dad344, 0x100dad3ac, 0x100dad360, 0x100dad384, 0x100dad384, 0x100dad3ac ... */  /* 0x100dad340 */
    uint64_t v8_d348 = ((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad348 */
    *(uint64_t *)(frame + 0x13cc) = v8_d348;  /* 0x100dad34c */
    goto *(dispatch_101df19d8[v8_d348]);  /* table 101df19d8, 64 entries; first: 0x100dad360, 0x100dad384, 0x100dad384, 0x100dad3ac, 0x100db108c, 0x100dad3dc ... */  /* 0x100dad35c */
    uint64_t t_d36c = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad36c */
    *(uint64_t *)(frame + 0x13bc) = t_d36c;  /* 0x100dad370 */
    goto *(dispatch_101df19e8[t_d36c]);  /* table 101df19e8, 64 entries; first: 0x100dad384, 0x100dad3ac, 0x100db108c, 0x100dad3dc, 0x100dad414, 0x100dad3f0 ... */  /* 0x100dad380 */
    uint64_t v8_d394 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad394 */
    *(uint64_t *)(frame + 0x139c) = v8_d394;  /* 0x100dad398 */
    goto *(dispatch_101df19f8[v8_d394]);  /* table 101df19f8, 64 entries; first: 0x100db108c, 0x100dad3dc, 0x100dad414, 0x100dad3f0, 0x100dad414, 0x100dad454 ... */  /* 0x100dad3a8 */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20);  /* 0x100dad3b0 */
    uint64_t v8_d3c4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad3c4 */
    *(uint64_t *)(frame + 0x139c) = v8_d3c4;  /* 0x100dad3c8 */
    goto *(dispatch_101df19f8[v8_d3c4]);  /* table 101df19f8, 64 entries; first: 0x100db108c, 0x100dad3dc, 0x100dad414, 0x100dad3f0, 0x100dad414, 0x100dad454 ... */  /* 0x100dad3d8 */
    *(uint64_t *)(frame + 0x138c) = t_c2e8;  /* 0x100dad3dc */
    goto *(dispatch_101df1a08[t_c2e8]);  /* table 101df1a08, 64 entries; first: 0x100dad414, 0x100dad3f0, 0x100dad414, 0x100dad454, 0x100dad430, 0x100db108c ... */  /* 0x100dad3ec */
    uint64_t t_d3fc = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad3fc */
    *(uint64_t *)(frame + 0x137c) = t_d3fc;  /* 0x100dad400 */
    goto *(dispatch_101df1a18[t_d3fc]);  /* table 101df1a18, 64 entries; first: 0x100dad414, 0x100dad454, 0x100dad430, 0x100db108c, 0x100db108c, 0x100dad454 ... */  /* 0x100dad410 */
    uint64_t v8_d418 = ((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad418 */
    *(uint64_t *)(frame + 0x136c) = v8_d418;  /* 0x100dad41c */
    goto *(dispatch_101df1a28[v8_d418]);  /* table 101df1a28, 64 entries; first: 0x100dad430, 0x100db108c, 0x100db108c, 0x100dad454, 0x100db10c4, 0x100db11a0 ... */  /* 0x100dad42c */
    uint64_t t_d43c = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad43c */
    *(uint64_t *)(frame + 0x135c) = t_d43c;  /* 0x100dad440 */
    goto *(dispatch_101df1a38[t_d43c]);  /* table 101df1a38, 64 entries; first: 0x100db108c, 0x100dad454, 0x100db10c4, 0x100db11a0, 0x100db11a0, 0x100db10f8 ... */  /* 0x100dad450 */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20);  /* 0x100dad458 */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xb0) = *(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + 0x20);  /* 0x100dad460 */
    *(uint64_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0xc4) = 0x7f7fffff;  /* 0x100dad46c */
    /* 0x100dad474: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0x131c) = ((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) != 0x7f7fffff ? 1 : 0);  /* 0x100dad47c */
    /* 0x100dad488: movi d8, #0000000000000000 */
    if (((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) != 0x7f7fffff ) goto L_100db11a0;  /* 0x100dad490 */
    goto L_100db10c4;  /* 0x100dad490 */
    *(uint64_t *)(frame + 0xe8c) = *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfc);  /* 0x100dad498 */
    goto *(dispatch_101df1d68[*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfc)]);  /* table 101df1d68, 64 entries; first: 0x100dad4ac, 0x100db1840, 0x100dad4c4, 0x100db1840, 0x100dad4e8, 0x100dad530 ... */  /* 0x100dad4a8 */
    *(uint64_t *)(frame + 0xe7c) = *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfe);  /* 0x100dad4b0 */
    goto *(dispatch_101df1d78[*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfe)]);  /* table 101df1d78, 64 entries; first: 0x100dad4c4, 0x100db1840, 0x100dad4e8, 0x100dad530, 0x100dad504, 0x100dad55c ... */  /* 0x100dad4c0 */
    *(uint64_t *)(frame + 0xe6c) = ((*(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x8)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad4d4 */
    if (((*(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x8)) == 0x7f7fffff ) goto L_100dad530;  /* 0x100dad4e4 */
    goto L_100dad4e8;  /* 0x100dad4e4 */
    *(uint64_t *)(frame + 0xe5c) = *(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfd);  /* 0x100dad4e8 */
    goto *(dispatch_101df1d98[*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0xfd)]);  /* table 101df1d98, 64 entries; first: 0x100dad504, 0x100dad55c, 0x100dad55c, 0x100dad54c, 0x100dad54c, 0x100dad55c ... */  /* 0x100dad500 */
    *(uint64_t *)(frame + 0xe4c) = ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x7f7fffff)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad514 */
    uint64_t v9_d51c = dispatch_table_101df1da8[((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x7f7fffff)) == 0x7f7fffff ? 1 : 0)];  /* 0x100dad51c */
    goto *(v9_d51c);  /* unresolved indirect jump */  /* 0x100dad52c */
    *(uint64_t *)(frame + 0xe3c) = 0x7f7fffff;  /* 0x100dad530 */
    goto *(dispatch_101df1db8[0x7f7fffff]);  /* table 101df1db8, 64 entries; first: 0x100dad54c, 0x100dad55c, 0x100db1860, 0x100dad5a8, 0x100db189c, 0x100db187c ... */  /* 0x100dad548 */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x2088) = ((*(uint32_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x14d4)) != 0x7f7fffff ? 1 : 0);  /* 0x100dad55c */
    uint64_t t_d580 = sub_100dd86b0(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad580 */
    *(uint64_t *)((t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + 0x208c) = 0x7f7fffff;  /* 0x100dad584 */
    uint64_t v8_d58c = (*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0x7f7fffff;  /* 0x100dad58c */
    *(uint64_t *)(frame + 0xe0c) = *(uint8_t *)(v8_d58c + 0x49);  /* 0x100dad594 */
    goto *(dispatch_101df1dc8[*(uint8_t *)(v8_d58c + 0x49)]);  /* table 101df1dc8, 64 entries; first: 0x100db1860, 0x100dad5a8, 0x100db189c, 0x100db187c, 0x100db189c, 0x100db2530 ... */  /* 0x100dad5a4 */
    *(uint8_t *)(v8_d58c + 0x9) = 0x7f7fffff;  /* 0x100dad5ac */
    *(uint64_t *)(frame + 0xddc) = ((*(uint64_t *)(v8_d58c + -0x48)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad5bc */
    if (((*(uint64_t *)(v8_d58c + -0x48)) == 0x7f7fffff ) goto L_100db2530;  /* 0x100dad5cc */
    goto L_100db189c;  /* 0x100dad5cc */
    uint64_t v8_d5d8 = (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x2180)) | (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x217c));  /* 0x100dad5d8 */
    uint64_t t_d5e8 = sub_100dee008(v8_d5d8 & 0x7f7fffff, t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad5e8 */
    uint64_t v8_d5f4 = ((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x2188)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad5f4 */
    *(uint64_t *)(frame + 0x204c) = v8_d5f4;  /* 0x100dad5f8 */
    goto *(dispatch_101df10b8[v8_d5f4]);  /* table 101df10b8, 64 entries; first: 0x100daf308, 0x100dad610, 0x100daf4d0, 0x100dad634, 0x100daf4d0, 0x100daf3e8 ... */  /* 0x100dad60c */
    *(uint64_t *)(frame + 0x203c) = *(uint8_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x7f7fffff);  /* 0x100dad620 */
    uint64_t v8_d628 = dispatch_table_101df10c8[*(uint8_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x7f7fffff)];  /* 0x100dad628 */
    goto *(v8_d628);  /* unresolved indirect jump */  /* 0x100dad630 */
    uint64_t v8_d644 = ((*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x21a8)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad644 */
    *(uint64_t *)(frame + 0x202c) = v8_d644;  /* 0x100dad648 */
    goto *(dispatch_101df10d8[v8_d644]);  /* table 101df10d8, 64 entries; first: 0x100daf4d0, 0x100daf3e8, 0x100daf328, 0x100daf34c, 0x100daf3dc, 0x100daf3e8 ... */  /* 0x100dad658 */
    *(uint64_t *)(frame + 0x54c) = (*(uint32_t *)(0x7f7fffff + 0x1434)) >> 0x7f7fffff;  /* 0x100dad664 */
    goto *(dispatch_101df2378[(*(uint32_t *)(0x7f7fffff + 0x1434)) >> 0x7f7fffff]);  /* table 101df2378, 64 entries; first: 0x100dad678, 0x100db29dc, 0x100db2a08, 0x100db2a48, 0x100dad698, 0x100db2a6c ... */  /* 0x100dad674 */
    *(uint64_t *)(0x7f7fffff + 0x1430) = 0;  /* 0x100dad678 */
    *(uint64_t *)(frame + 0x50c) = (*(uint32_t *)(0x7f7fffff + 0x1f84)) >> 0x7f7fffff;  /* 0x100dad684 */
    goto *(dispatch_101df2398[(*(uint32_t *)(0x7f7fffff + 0x1f84)) >> 0x7f7fffff]);  /* table 101df2398, 64 entries; first: 0x100dad698, 0x100db2a6c, 0x100db2a98, 0x100db2ad8, 0x100dad6b8, 0x100db2afc ... */  /* 0x100dad694 */
    *(uint64_t *)(0x7f7fffff + 0x1f80) = 0;  /* 0x100dad698 */
    *(uint64_t *)(frame + 0x4cc) = (*(uint32_t *)(0x7f7fffff + 0x1f54)) >> 0x7f7fffff;  /* 0x100dad6a4 */
    goto *(dispatch_101df23b8[(*(uint32_t *)(0x7f7fffff + 0x1f54)) >> 0x7f7fffff]);  /* table 101df23b8, 64 entries; first: 0x100dad6b8, 0x100db2afc, 0x100db2b28, 0x100db2b40, 0x100dad6d8, 0x100db2b4c ... */  /* 0x100dad6b4 */
    *(uint64_t *)(0x7f7fffff + 0x1f50) = 0;  /* 0x100dad6b8 */
    *(uint64_t *)(frame + 0x48c) = ((*(uint32_t *)(0x7f7fffff + 0x1f54)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad6c4 */
    if (((*(uint32_t *)(0x7f7fffff + 0x1f54)) == 0x7f7fffff ) goto L_100db2b4c;  /* 0x100dad6d4 */
    goto L_100dad6d8;  /* 0x100dad6d4 */
    *(uint64_t *)(*(uint64_t *)(0x7f7fffff + 0x1f58) + wzr) = 0x7f7fffff;  /* 0x100dad6e0 */
    *(uint64_t *)(0x7f7fffff + 0x1f50) = (*(uint32_t *)(0x7f7fffff + 0x1f50)) + 0x7f7fffff;  /* 0x100dad6ec */
    *(uint64_t *)(frame + 0x43c) = (*(uint32_t *)(0x7f7fffff + 0x1f50)) >> 0x7f7fffff;  /* 0x100dad6f4 */
    goto *(dispatch_101df23f8[(*(uint32_t *)(0x7f7fffff + 0x1f50)) >> 0x7f7fffff]);  /* table 101df23f8, 64 entries; first: 0x100db2c0c, 0x100db2bcc, 0x100db2c38, 0x100db2c60, 0x100db2c8c, 0x100db2ce8 ... */  /* 0x100dad704 */
    uint64_t v9_d70c = (*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0x14));  /* 0x100dad70c */
    /* 0x100dad718: fcmp s0, s1 */
    /* 0x100dad728: fcmp s2, s3 */
    *(uint64_t *)(frame + 0xfdc) = ((*(uint32_t *)(0x7f7fffff + 0x1f54)) > 0x7f7fffff ? 1 : 0) csinc 0;  /* 0x100dad730 */
    goto *(dispatch_101df1c68[((*(uint32_t *)(0x7f7fffff + 0x1f54)) > 0x7f7fffff ? 1 : 0) csinc 0]);  /* table 101df1c68, 64 entries; first: 0x100dad744, 0x100db1308, 0x100db1588, 0x100db1340, 0x100db138c, 0x100db146c ... */  /* 0x100dad740 */
    /* 0x100dad74c: fadd s0, s0, s4 */
    /* 0x100dad750: fadd s6, s2, s5 */
    /* 0x100dad754: fadd s2, s1, s4 */
    /* 0x100dad758: fadd s3, s3, s5 */
    /* 0x100dad75c: fadd s1, s8, s6 */
    /* 0x100dad760: fadd s3, s8, s3 */
    *(uint64_t *)(frame + 0xfbc) = *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0x98);  /* 0x100dad768 */
    goto *(dispatch_101df1c78[*(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) + 0x98)]);  /* table 101df1c78, 64 entries; first: 0x100db1588, 0x100db1340, 0x100db138c, 0x100db146c, 0x100db1494, 0x100db14e4 ... */  /* 0x100dad778 */
    uint64_t v8_d780 = *(uint8_t *)((*(uint32_t *)(0x7a + 0x240c)) + *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c));  /* 0x100dad780 */
    *(uint64_t *)(frame + 0xc8c) = v8_d780;  /* 0x100dad784 */
    goto *(dispatch_101df1ed8[v8_d780]);  /* table 101df1ed8, 64 entries; first: 0x100db1dfc, 0x100dad798, 0x100dad7c0, 0x100db1dfc, 0x100db1da8, 0x100db1e1c ... */  /* 0x100dad794 */
    uint64_t v8_d79c = *(uint32_t *)((*(uint32_t *)(0x7a + 0x240c)) + *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c));  /* 0x100dad79c */
    uint64_t v9_d7a0 = v8_d79c ^ (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c));  /* 0x100dad7a0 */
    *(uint64_t *)(frame + 0xc7c) = (v9_d7a0 == v8_d79c ? 1 : 0);  /* 0x100dad7ac */
    if ((v9_d7a0 == v8_d79c ) goto L_100db1dfc;  /* 0x100dad7bc */
    goto L_100dad7c0;  /* 0x100dad7bc */
    uint64_t t_d7c0 = sub_100df2714(t_d5e8, t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad7c0 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xab8) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad7c8 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xabc) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad7cc */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xe0) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad7d0 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xe8) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad7d0 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xcc) = 0;  /* 0x100dad7d4 */
    *(uint64_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xd4) = 0;  /* 0x100dad7d4 */
    *(uint8_t *)((*(uint64_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x6a0)) + 0xb3) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad7dc */
    *(uint64_t *)((*(uint32_t *)(0x7a + 0x240c)) + 0xd4) = 0;  /* 0x100dad7e0 */
    *(uint64_t *)(frame + 0xc5c) = *(uint8_t *)(0x7f7fffff + 0xfd);  /* 0x100dad7ec */
    goto *(dispatch_101df1ef8[*(uint8_t *)(0x7f7fffff + 0xfd)]);  /* table 101df1ef8, 64 entries; first: 0x100db1da8, 0x100db1e1c, 0x100db1e7c, 0x100db1e48, 0x100db1eb4, 0x100db1e98 ... */  /* 0x100dad7fc */
    uint64_t t_d804 = sub_100e42c74(*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad804 */
    uint64_t v8_d810 = ((*(uint16_t *)(0x7f7fffff + 0x174)) == (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c)) ? 1 : 0);  /* 0x100dad810 */
    *(uint64_t *)(frame + 0x12bc) = v8_d810;  /* 0x100dad814 */
    goto *(dispatch_101df1a98[v8_d810]);  /* table 101df1a98, 64 entries; first: 0x100db1a54, 0x100db1a3c, 0x100db1a54, 0x100db22ac, 0x100db22d0, 0x100db2358 ... */  /* 0x100dad824 */
    *(uint64_t *)(0x7f7fffff + 0x2058) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad830 */
    *(uint64_t *)(0x7f7fffff + 0x2060) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad834 */
    *(uint64_t *)(0x7f7fffff + 0x204c) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c);  /* 0x100dad83c */
    /* 0x100dad840: fcmp s8, #0.0 */
    uint64_t v8_d844 = ((*(uint16_t *)(0x7f7fffff + 0x174)) != (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c)) ? 1 : 0);  /* 0x100dad844 */
    *(uint64_t *)(frame + 0x116c) = v8_d844;  /* 0x100dad848 */
    goto *(dispatch_101df1b58[v8_d844]);  /* table 101df1b58, 64 entries; first: 0x100db11a0, 0x100db2268, 0x100db11c4, 0x100db0ed4, 0x100db1208, 0x100db11e8 ... */  /* 0x100dad858 */
    *(uint64_t *)(frame + 0xb8c) = *(uint8_t *)((*(uint32_t *)(0x7a + 0x240c)) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad860 */
    goto *(dispatch_101df1f58[*(uint8_t *)((*(uint32_t *)(0x7a + 0x240c)) + *(uint32_t *)(t_c2e8 + 0x1398))]);  /* table 101df1f58, 64 entries; first: 0x100dad874, 0x100db1f90, 0x100dad8a4, 0x100dad900, 0x100db1fc4, 0x100db202c ... */  /* 0x100dad870 */
    *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + *(uint32_t *)(t_c2e8 + 0x1398)) = 0;  /* 0x100dad874 */
    *(uint16_t *)(0x7f7fffff + *(uint32_t *)(t_c2e8 + 0x1398)) = 0;  /* 0x100dad878 */
    /* 0x100dad880: fcmp s0, #0.0 */
    uint64_t v8_d884 = ((*(uint16_t *)(0x7f7fffff + 0x174)) >= (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + 0x12c)) ? 1 : 0);  /* 0x100dad884 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x88) + *(uint32_t *)(t_c2e8 + 0x1398)) = v8_d884;  /* 0x100dad88c */
    *(uint64_t *)(frame + 0xb7c) = v8_d884;  /* 0x100dad890 */
    uint64_t v17_d89c = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad89c */
    goto *(dispatch_101df1f68[v8_d884]);  /* table 101df1f68, 64 entries; first: 0x100dad8a4, 0x100dad900, 0x100db1fc4, 0x100db202c, 0x100db2064, 0x100db20cc ... */  /* 0x100dad8a0 */
    uint64_t v8_d8a4 = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8a4 */
    *(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)) + *(uint32_t *)(t_c2e8 + 0x1398)) = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8a8 */
    uint64_t v9_d8ac = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8ac */
    *(uint64_t *)(*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c)) + *(uint32_t *)(t_c2e8 + 0x1398)) = v9_d8ac;  /* 0x100dad8b0 */
    uint64_t v8_d8b8 = (v8_d8a4 == (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398))) ? 1 : 0);  /* 0x100dad8b8 */
    *(uint8_t *)(0x7f7fffff + *(uint32_t *)(t_c2e8 + 0x1398)) = v8_d8b8;  /* 0x100dad8bc */
    *(uint64_t *)(frame + 0xa9c) = *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8c4 */
    uint64_t v8_d8cc = dispatch_table_101df1fc8[*(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + *(uint32_t *)(t_c2e8 + 0x1398))];  /* 0x100dad8cc */
    uint64_t v17_d8d0 = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8d0 */
    goto *(v8_d8cc);  /* unresolved indirect jump */  /* 0x100dad8d4 */
    uint64_t v8_d8d8 = (*(uint32_t *)(t_c2e8 + 0x1398)) & (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398)));  /* 0x100dad8d8 */
    uint64_t v9_d8dc = (*(uint32_t *)(t_c2e8 + 0x1398)) ^ (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398)));  /* 0x100dad8dc */
    uint64_t v8_d8e8 = ((v9_d8dc + v8_d8d8) == (*(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398))) ? 1 : 0);  /* 0x100dad8e8 */
    *(uint64_t *)(frame + 0xa7c) = v8_d8e8;  /* 0x100dad8ec */
    uint64_t v17_d8f8 = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad8f8 */
    goto *(dispatch_101df1fd8[v8_d8e8]);  /* table 101df1fd8, 64 entries; first: 0x100dad85c, 0x100dad970, 0x100dad998, 0x100dae5d8, 0x100dad9c0, 0x100dada18 ... */  /* 0x100dad8fc */
    uint64_t v8_d900 = *(uint32_t *)((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(t_c2e8 + 0x1398));  /* 0x100dad900 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50) + v9_d8dc + v8_d8d8) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad90c */
    *(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)) + v9_d8dc + v8_d8d8) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad910 */
    *(uint64_t *)(*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + *(uint32_t *)(0x7a + 0x240c)) + v9_d8dc + v8_d8d8) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad918 */
    *(uint8_t *)(0x7f7fffff + v9_d8dc + v8_d8d8) = (v8_d900 == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dad924 */
    *(uint64_t *)(frame + 0xa9c) = *(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + v9_d8dc + v8_d8d8);  /* 0x100dad92c */
    uint64_t v8_d934 = dispatch_table_101df1fc8[*(uint8_t *)((*(uint32_t *)(t_c2e8 + 0x1398)) - (*(uint32_t *)(t_c2e8 + 0x1398)) + v9_d8dc + v8_d8d8)];  /* 0x100dad934 */
    goto *(v8_d934);  /* unresolved indirect jump */  /* 0x100dad93c */
    *(uint8_t *)(0x7f7fffff + *(uint32_t *)(0x7f7fffff + 0x13a0)) = 0;  /* 0x100dad944 */
    uint64_t v8_d958 = ((v9_d8dc + v8_d8d8) ^ (*(uint32_t *)(0x7f7fffff + 0x13a0)) + (v9_d8dc + v8_d8d8) & (*(uint32_t *)(0x7f7fffff + 0x13a0)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dad958 */
    *(uint64_t *)(frame + 0xa7c) = v8_d958;  /* 0x100dad95c */
    goto *(dispatch_101df1fd8[v8_d958]);  /* table 101df1fd8, 64 entries; first: 0x100dad85c, 0x100dad970, 0x100dad998, 0x100dae5d8, 0x100dad9c0, 0x100dada18 ... */  /* 0x100dad96c */
    *(uint64_t *)(frame + 0xa6c) = ((*(uint32_t *)(0x7f7fffff + 0x1410)) > (*(int32_t *)(0x7f7fffff + 0x1400)) ? 1 : 0);  /* 0x100dad984 */
    if (((*(uint32_t *)(0x7f7fffff + 0x1410)) > (*(int32_t *)(0x7f7fffff + 0x1400)) ) goto L_100dae5d8;  /* 0x100dad994 */
    goto L_100dad998;  /* 0x100dad994 */
    uint64_t v9_d99c = *(uint8_t *)((dispatch_table_101df1fe8[((*(uint32_t *)(0x7f7fffff + 0x1410)) > (*(int32_t *)(0x7f7fffff + 0x1400)) ? 1 : 0)]) + 0x2);  /* 0x100dad99c */
    *(uint64_t *)(frame + 0xa5c) = v9_d99c;  /* 0x100dad9a0 */
    /* 0x100dad9b0: fmov s10, w10 */
    goto *(dispatch_101df1ff8[v9_d99c]);  /* table 101df1ff8, 64 entries; first: 0x100dad9c0, 0x100dada18, 0x100dad9e8, 0x100dada18, 0x100dada3c, 0x100dadaec ... */  /* 0x100dad9bc */
    /* 0x100dad9c4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xa4c) = ((*(uint32_t *)(0x7f7fffff + 0x1410)) < 0 ? 1 : 0);  /* 0x100dad9cc */
    /* 0x100dad9dc: fmov s10, w10 */
    if (((*(uint32_t *)(0x7f7fffff + 0x1410)) < 0 ) goto L_100dada18;  /* 0x100dad9e4 */
    goto L_100dad9e8;  /* 0x100dad9e4 */
    /* 0x100dad9ec: fcvt s1, d1 */
    /* 0x100dad9f0: fsub s10, s1, s0 */
    *(uint64_t *)(frame + 0xa2c) = ((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dada04 */
    if (((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ) goto L_100dadaec;  /* 0x100dada14 */
    goto L_100dada3c;  /* 0x100dada14 */
    uint64_t v21_da1c = (t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (dispatch_table_101df2018[((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0)]);  /* 0x100dada1c */
    uint64_t v8_da24 = ((dispatch_table_101df2018[((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0)]) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dada24 */
    *(uint64_t *)(frame + 0xa2c) = v8_da24;  /* 0x100dada28 */
    goto *(dispatch_101df2018[v8_da24]);  /* table 101df2018, 64 entries; first: 0x100dada3c, 0x100dadaec, 0x100dadb18, 0x100dadb34, 0x100dada70, 0x100dadaa8 ... */  /* 0x100dada38 */
    *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xcd) = *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xcc);  /* 0x100dada44 */
    *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xcc) = 0;  /* 0x100dada48 */
    *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xce) = 0;  /* 0x100dada4c */
    *(uint16_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xdc) = *(uint16_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xda);  /* 0x100dada54 */
    *(uint16_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xda) = 0;  /* 0x100dada58 */
    *(uint64_t *)(frame + 0xa0c) = *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xcc);  /* 0x100dada5c */
    goto *(dispatch_101df2038[*(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0xcc)]);  /* table 101df2038, 64 entries; first: 0x100dada70, 0x100dadaa8, 0x100dada88, 0x100dadaa8, 0x100dadaa8, 0x100dadac8 ... */  /* 0x100dada6c */
    *(uint64_t *)(frame + 0x9fc) = *(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x434);  /* 0x100dada74 */
    goto *(dispatch_101df2048[*(uint8_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x434)]);  /* table 101df2048, 64 entries; first: 0x100dada88, 0x100dadaa8, 0x100dadaa8, 0x100dadac8, 0x100dada3c, 0x100dadaec ... */  /* 0x100dada84 */
    /* 0x100dada8c: fcmp s0, s10 */
    uint64_t v8_da90 = ((dispatch_table_101df2018[((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0)]) < 0 ? 1 : 0);  /* 0x100dada90 */
    *(uint64_t *)(frame + 0x9ec) = v8_da90;  /* 0x100dada94 */
    goto *(dispatch_101df2058[v8_da90]);  /* table 101df2058, 64 entries; first: 0x100dadaa8, 0x100dadac8, 0x100dada3c, 0x100dadaec, 0x100dadb54, 0x100dadb74 ... */  /* 0x100dadaa4 */
    uint64_t v20_daa8 = (t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))) + (*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c));  /* 0x100dadaa8 */
    *(uint64_t *)(frame + 0x9cc) = (v20_daa8 == v21_da1c ? 1 : 0);  /* 0x100dadab4 */
    if ((v20_daa8 == v21_da1c ) goto L_100dadaec;  /* 0x100dadac4 */
    goto L_100dada3c;  /* 0x100dadac4 */
    uint64_t t_dac8 = sub_100d9d404(*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398))), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadac8 */
    *(uint64_t *)(frame + 0x9cc) = ((v20_daa8 + (*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c))) == v21_da1c ? 1 : 0);  /* 0x100dadad8 */
    uint64_t v8_dae0 = dispatch_table_101df2068[((v20_daa8 + (*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c))) == v21_da1c ? 1 : 0)];  /* 0x100dadae0 */
    goto *(v8_dae0);  /* unresolved indirect jump */  /* 0x100dadae8 */
    uint64_t t_daf0 = sub_100da54ec(*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c) + 0x7f7fffff, t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf0 */
    uint64_t t_daf4 = sub_100da3ddc(t_daf0, t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf4 */
    uint64_t t_daf8 = sub_100da4b2c(t_daf4, t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf8 */
    *(uint64_t *)(frame + 0xa1c) = (t_daf8 == (*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c)) ? 1 : 0);  /* 0x100dadb04 */
    uint64_t v8_db0c = dispatch_table_101df2028[(t_daf8 == (*(uint32_t *)((*(uint64_t *)(t_c2e8 + (*(uint32_t *)(t_c2e8 + 0x1398)))) + 0x28c)) ? 1 : 0)];  /* 0x100dadb0c */
    goto *(v8_db0c);  /* unresolved indirect jump */  /* 0x100dadb14 */
    /* 0x100dadb20: fmov s2, #6.00000000 */
    /* 0x100dadb24: fmadd s0, s1, s2, s0 */
    /* 0x100dadb28: fmov s1, #1.00000000 */
    /* 0x100dadb2c: fminnm s0, s0, s1 */
    goto L_100dadb90;  /* 0x100dadb30 */
L_100dadb34:;
    *(uint64_t *)(frame + 0x9bc) = ((*(uint64_t *)(0x7f7fffff + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x20)) ? 1 : 0);  /* 0x100dadb40 */
    if (((*(uint64_t *)(0x7f7fffff + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x20)) ) goto L_100dadb74;  /* 0x100dadb50 */
    goto L_100dadb54;  /* 0x100dadb50 */
    /* 0x100dadb58: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x9ac) = ((*(uint64_t *)(0x7f7fffff + 0x2190)) > (*(uint32_t *)(0x7f7fffff + 0x20)) ? 1 : 0);  /* 0x100dadb60 */
    if (((*(uint64_t *)(0x7f7fffff + 0x2190)) > (*(uint32_t *)(0x7f7fffff + 0x20)) ) goto L_100dadb18;  /* 0x100dadb70 */
    goto L_100dadb74;  /* 0x100dadb70 */
    /* 0x100dadb7c: fmov s2, #-10.00000000 */
    /* 0x100dadb80: fmadd s0, s1, s2, s0 */
    /* 0x100dadb84: fcmp s0, #0.0 */
    /* 0x100dadb88: movi d1, #0000000000000000 */
    /* 0x100dadb8c: fcsel s0, s0, s1, ge */
L_100dadb90:;
    *(uint64_t *)(0x7f7fffff + 0x21cc) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadb90 */
    *(uint64_t *)(0x7f7fffff + 0x2418) = 0;  /* 0x100dadb94 */
    *(uint64_t *)(0x7f7fffff + 0x29f8) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadb9c */
    /* 0x100dadba0: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(0x7f7fffff + 0x29f0) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadba4 */
    *(uint64_t *)(0x7f7fffff + *(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) = *(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96);  /* 0x100dadbb0 */
    *(uint64_t *)(0x7f7fffff + 0x269c) = *(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa6);  /* 0x100dadbb8 */
    *(uint16_t *)((*(uint64_t *)(frame + 0x38)) + 0x96) = 0;  /* 0x100dadbbc */
    uint64_t v8_dbd0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadbd0 */
    *(uint64_t *)(frame + 0x97c) = v8_dbd0;  /* 0x100dadbd4 */
    goto *(dispatch_101df2098[v8_dbd0]);  /* table 101df2098, 64 entries; first: 0x100dadbe8, 0x100dadc88, 0x100dadc68, 0x100dadc18, 0x100dadc68, 0x100dadcfc ... */  /* 0x100dadbe4 */
    uint64_t v8_dbe8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96));  /* 0x100dadbe8 */
    /* 0x100dadbf4: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0);  /* 0x100dadbf8 */
    uint64_t t_dc00 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadc00 */
    *(uint64_t *)(frame + 0x96c) = t_dc00;  /* 0x100dadc04 */
    goto *(dispatch_101df20a8[t_dc00]);  /* table 101df20a8, 64 entries; first: 0x100dadc68, 0x100dadc18, 0x100dadc68, 0x100dadcfc, 0x100dadd00, 0x100dadc88 ... */  /* 0x100dadc14 */
    uint64_t v8_dc18 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0));  /* 0x100dadc18 */
    /* 0x100dadc24: fsub s0, s0, s1 */
    uint64_t v8_dc28 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x490));  /* 0x100dadc28 */
    /* 0x100dadc34: fsub s1, s1, s2 */
    /* 0x100dadc38: fmul s1, s1, s1 */
    /* 0x100dadc3c: fmadd s0, s0, s0, s1 */
    uint64_t v8_dc40 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x494));  /* 0x100dadc40 */
    /* 0x100dadc48: fmul s1, s1, s1 */
    /* 0x100dadc4c: fcmp s0, s1 */
    uint64_t v8_dc50 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) > (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadc50 */
    *(uint64_t *)(frame + 0x95c) = v8_dc50;  /* 0x100dadc54 */
    goto *(dispatch_101df20b8[v8_dc50]);  /* table 101df20b8, 64 entries; first: 0x100dadc68, 0x100dadcfc, 0x100dadd00, 0x100dadc88, 0x100dadcac, 0x100dadd30 ... */  /* 0x100dadc64 */
    /* 0x100dadc6c: fcmp s0, #0.0 */
    uint64_t v8_dc70 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) > (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadc70 */
    *(uint64_t *)(frame + 0x93c) = v8_dc70;  /* 0x100dadc74 */
    goto *(dispatch_101df20c8[v8_dc70]);  /* table 101df20c8, 64 entries; first: 0x100dadd00, 0x100dadc88, 0x100dadcac, 0x100dadd30, 0x100dadd58, 0x100dadcd0 ... */  /* 0x100dadc84 */
    uint64_t v9_dc94 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c50)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0)) ? 1 : 0);  /* 0x100dadc94 */
    *(uint64_t *)(frame + 0x91c) = v9_dc94;  /* 0x100dadc98 */
    goto *(dispatch_101df20d8[v9_dc94]);  /* table 101df20d8, 64 entries; first: 0x100dadcac, 0x100dadd30, 0x100dadd58, 0x100dadcd0, 0x100dadda0, 0x100dadd80 ... */  /* 0x100dadca8 */
    /* 0x100dadcac: movi d1, #0000000000000000 */
    uint64_t v9_dcb8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0)) ? 1 : 0);  /* 0x100dadcb8 */
    *(uint64_t *)(frame + 0x8fc) = v9_dcb8;  /* 0x100dadcbc */
    goto *(dispatch_101df20e8[v9_dcb8]);  /* table 101df20e8, 64 entries; first: 0x100dadd58, 0x100dadcd0, 0x100dadda0, 0x100dadd80, 0x100dadda0, 0x100dadfb8 ... */  /* 0x100dadccc */
    uint64_t v9_dcd0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0));  /* 0x100dadcd0 */
    *(uint64_t *)(frame + 0x8dc) = ((*(uint64_t *)(frame + 0x38)) == (*(uint32_t *)(v9_dcd0)) ? 1 : 0);  /* 0x100dadce4 */
    if (((*(uint64_t *)(frame + 0x38)) == (*(uint32_t *)(v9_dcd0)) ) goto L_100dadd80;  /* 0x100dadcf8 */
    goto L_100dadda0;  /* 0x100dadcf8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a0) = 0;  /* 0x100dadcfc */
    /* 0x100dadd00: movi d0, #0000000000000000 */
    uint64_t t_dd08 = sub_100e41b50(*(uint32_t *)(v9_dcd0), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadd08 */
    *(uint64_t *)(frame + 0x91c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c50)) == (*(uint32_t *)(v9_dcd0)) ? 1 : 0);  /* 0x100dadd1c */
    uint64_t v9_dd24 = dispatch_table_101df20d8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c50)) == (*(uint32_t *)(v9_dcd0)) ? 1 : 0)];  /* 0x100dadd24 */
    goto *(v9_dd24);  /* unresolved indirect jump */  /* 0x100dadd2c */
    uint64_t v9_dd40 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 1 : 0);  /* 0x100dadd40 */
    *(uint64_t *)(frame + 0x8fc) = v9_dd40;  /* 0x100dadd44 */
    uint64_t v17_dd50 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100dadd50 */
    goto *(dispatch_101df20e8[v9_dd40]);  /* table 101df20e8, 64 entries; first: 0x100dadd58, 0x100dadcd0, 0x100dadda0, 0x100dadd80, 0x100dadda0, 0x100dadfb8 ... */  /* 0x100dadd54 */
    /* 0x100dadd58: movi d0, #0000000000000000 */
    uint64_t v9_dd64 = ((*(uint64_t *)(frame + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 1 : 0);  /* 0x100dadd64 */
    *(uint64_t *)(frame + 0x8dc) = v9_dd64;  /* 0x100dadd68 */
    uint64_t v17_dd78 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100dadd78 */
    goto *(dispatch_101df20f8[v9_dd64]);  /* table 101df20f8, 64 entries; first: 0x100dadda0, 0x100dadd80, 0x100dadda0, 0x100dadfb8, 0x100daddb8, 0x100dadfb8 ... */  /* 0x100dadd7c */
    uint64_t v9_dd88 = ((*(uint64_t *)(frame + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 1 : 0);  /* 0x100dadd88 */
    *(uint64_t *)(frame + 0x8cc) = v9_dd88;  /* 0x100dadd8c */
    uint64_t v17_dd98 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100dadd98 */
    goto *(dispatch_101df2108[v9_dd88]);  /* table 101df2108, 64 entries; first: 0x100dadda0, 0x100dadfb8, 0x100daddb8, 0x100dadfb8, 0x100dadddc, 0x100daddf8 ... */  /* 0x100dadd9c */
    *(uint64_t *)(frame + 0x8bc) = *(uint8_t *)((*(uint64_t *)(frame + 0x38)) + 0xcf);  /* 0x100dadda4 */
    uint64_t v17_ddb0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100daddb0 */
    goto *(dispatch_101df2118[*(uint8_t *)((*(uint64_t *)(frame + 0x38)) + 0xcf)]);  /* table 101df2118, 64 entries; first: 0x100daddb8, 0x100dadfb8, 0x100dadddc, 0x100daddf8, 0x100dade14, 0x100dadfb8 ... */  /* 0x100daddb4 */
    /* 0x100daddb8: fcmp s0, #0.0 */
    uint64_t v10_ddbc = ((*(uint64_t *)(frame + 0x38)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 1 : 0);  /* 0x100daddbc */
    uint64_t v9_ddc0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100daddc0 */
    *(uint64_t *)(frame + 0x8ac) = v10_ddbc;  /* 0x100daddc8 */
    uint64_t v17_ddd4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100daddd4 */
    goto *(dispatch_101df2128[v10_ddbc]);  /* table 101df2128, 64 entries; first: 0x100dadddc, 0x100daddf8, 0x100dade14, 0x100dadfb8, 0x100dade14, 0x100dadf40 ... */  /* 0x100daddd8 */
    uint64_t v10_dddc = (*(uint8_t *)(v9_ddc0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100dadddc */
    *(uint64_t *)(frame + 0x89c) = v10_dddc;  /* 0x100dadde0 */
    uint64_t v9_dde8 = (*(uint8_t *)(v9_ddc0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100dadde8 */
    uint64_t v17_ddf0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100daddf0 */
    goto *(dispatch_101df2138[v9_dde8]);  /* table 101df2138, 64 entries; first: 0x100dade14, 0x100dadfb8, 0x100dade14, 0x100dadf40, 0x100dadfb8, 0x100dadf5c ... */  /* 0x100daddf4 */
    uint64_t v10_ddf8 = dispatch_table_101df2138[v9_dde8] & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100daddf8 */
    *(uint64_t *)(frame + 0x88c) = v10_ddf8;  /* 0x100daddfc */
    uint64_t v9_de04 = dispatch_table_101df2138[v9_dde8] & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100dade04 */
    uint64_t v17_de0c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)));  /* 0x100dade0c */
    goto *(dispatch_101df2148[v9_de04]);  /* table 101df2148, 64 entries; first: 0x100dade14, 0x100dadf40, 0x100dadfb8, 0x100dadf5c, 0x100dadfb8, 0x100dae23c ... */  /* 0x100dade10 */
    uint64_t v9_de14 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100dade14 */
    /* 0x100dade20: movi d2, #0000000000000000 */
    /* 0x100dade24: fcsel s3, s2, s0, ne */
    /* 0x100dade28: fcsel s1, s0, s1, ne */
    uint64_t v9_de2c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0))));  /* 0x100dade2c */
    /* 0x100dade30: fabs s4, s1 */
    /* 0x100dade34: fmov s5, #30.00000000 */
    /* 0x100dade38: fdiv s4, s4, s5 */
    /* 0x100dade3c: fabs s0, s0 */
    /* 0x100dade40: fdiv s0, s0, s5 */
    /* 0x100dade44: fcsel s0, s2, s0, ne */
    /* 0x100dade4c: fmov v5.2s, #-30.00000000 */
    /* 0x100dade50: fdiv v5.2s, v2.2s, v5.2s */
    /* 0x100dade58: fadd v0.2s, v2.2s, v5.2s */
    /* 0x100dade5c: fadd v0.2s, v4.2s, v0.2s */
    *(uint64_t *)(v9_de2c) = *(uint32_t *)(v9_de2c);  /* 0x100dade60 */
    /* 0x100dade6c: fadd s9, s1, s2 */
    /* 0x100dade74: fadd s8, s3, s1 */
    /* 0x100dade78: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + (*(uint32_t *)(v9_de2c))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8);  /* 0x100dade7c */
    /* 0x100dade80: fcmp s9, #0.0 */
    uint64_t v9_de84 = ((*(uint8_t *)(v9_de14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 1 : 0);  /* 0x100dade84 */
    /* 0x100dade88: fcmp s8, #0.0 */
    uint64_t v9_de8c = ((*(uint8_t *)(v9_de14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v9_dcd0)))) ? 0 : v9_de84);  /* 0x100dade8c */
    *(uint64_t *)(frame + 0x84c) = v9_de8c;  /* 0x100dade90 */
    goto *(dispatch_101df2178[v9_de8c]);  /* table 101df2178, 64 entries; first: 0x100dadea4, 0x100dadfb8, 0x100dadec0, 0x100dae05c, 0x100dae19c, 0x100dae2b8 ... */  /* 0x100dadea0 */
    uint64_t v9_dea8 = ((*(uint64_t *)(frame + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadea8 */
    *(uint64_t *)(frame + 0x83c) = v9_dea8;  /* 0x100dadeac */
    goto *(dispatch_101df2188[v9_dea8]);  /* table 101df2188, 64 entries; first: 0x100dadec0, 0x100dae05c, 0x100dae19c, 0x100dae2b8, 0x100dae158, 0x100dae090 ... */  /* 0x100dadebc */
    uint64_t v8_decc = ((*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadecc */
    *(uint64_t *)(frame + 0x71c) = v8_decc;  /* 0x100daded0 */
    goto *(dispatch_101df2248[v8_decc]);  /* table 101df2248, 64 entries; first: 0x100dadfb8, 0x100dadee4, 0x100dadf00, 0x100dae2d8, 0x100dae30c, 0x100dae3b0 ... */  /* 0x100dadee0 */
    /* 0x100dadee4: fcmp s9, #0.0 */
    uint64_t v8_dee8 = ((*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadee8 */
    *(uint64_t *)(frame + 0x70c) = v8_dee8;  /* 0x100dadeec */
    goto *(dispatch_101df2258[v8_dee8]);  /* table 101df2258, 64 entries; first: 0x100dadf00, 0x100dae2d8, 0x100dae30c, 0x100dae3b0, 0x100dadf24, 0x100dae388 ... */  /* 0x100dadefc */
    /* 0x100dadf08: fcmp s8, #0.0 */
    uint64_t v8_df0c = ((*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadf0c */
    *(uint64_t *)(frame + 0x6ec) = v8_df0c;  /* 0x100dadf10 */
    goto *(dispatch_101df2278[v8_df0c]);  /* table 101df2278, 64 entries; first: 0x100dadf24, 0x100dae388, 0x100dae32c, 0x100dae4e8, 0x100dae3e0, 0x100dae4b4 ... */  /* 0x100dadf20 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dadf24 */
    uint64_t v8_df28 = 0 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8));  /* 0x100dadf28 */
    *(uint64_t *)(frame + 0x66c) = v8_df28;  /* 0x100dadf2c */
    goto *(dispatch_101df22c8[v8_df28]);  /* table 101df22c8, 64 entries; first: 0x100dae344, 0x100dae558, 0x100db28b8, 0x100dadfd8, 0x100db28e4, 0x100db2954 ... */  /* 0x100dadf3c */
    uint64_t v8_df40 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x4a8));  /* 0x100dadf40 */
    *(uint64_t *)(frame + 0x87c) = *(uint8_t *)(v8_df40);  /* 0x100dadf48 */
    goto *(dispatch_101df2158[*(uint8_t *)(v8_df40)]);  /* table 101df2158, 64 entries; first: 0x100dadfb8, 0x100dadf5c, 0x100dadfb8, 0x100dae23c, 0x100dadea4, 0x100dadfb8 ... */  /* 0x100dadf58 */
    uint64_t t_df60 = sub_100e41b50(*(uint64_t *)(frame + 0x38), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadf60 */
    uint64_t v8_df68 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x2b8));  /* 0x100dadf68 */
    /* 0x100dadf78: fmadd s1, s1, s2, s0 */
    /* 0x100dadf7c: fmov s2, #2.50000000 */
    /* 0x100dadf80: fcmp s1, s2 */
    /* 0x100dadf84: fcsel s2, s2, s1, gt */
    /* 0x100dadf88: fmov s3, #0.50000000 */
    /* 0x100dadf8c: fcmp s1, s3 */
    /* 0x100dadf90: fcsel s1, s3, s2, mi */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x2b8) = 0x3dcccccd;  /* 0x100dadf94 */
    *(uint64_t *)(frame + 0x86c) = ((*(uint64_t *)(frame + 0x38)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x3c0)) ? 1 : 0);  /* 0x100dadfa4 */
    uint64_t v8_dfac = dispatch_table_101df2168[((*(uint64_t *)(frame + 0x38)) == (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x3c0)) ? 1 : 0)];  /* 0x100dadfac */
    goto *(v8_dfac);  /* unresolved indirect jump */  /* 0x100dadfb4 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > 0x3dcccccd ? 1 : 0);  /* 0x100dadfc4 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > 0x3dcccccd ) goto L_100dadfd8;  /* 0x100dadfd4 */
    goto L_100db28b8;  /* 0x100dadfd4 */
    /* 0x100dadfe4: fcmp s0, #0.0 */
    /* 0x100dadfec: fcmp s0, s10 */
    *(uint64_t *)(frame + 0x60c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0 ? 0 : ((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0x3dcccccd ? 1 : 0));  /* 0x100dadff4 */
    uint64_t v9_dffc = dispatch_table_101df22f8[((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0 ? 0 : ((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0x3dcccccd ? 1 : 0))];  /* 0x100dadffc */
    goto *(v9_dffc);  /* unresolved indirect jump */  /* 0x100dae004 */
    *(uint64_t *)(frame + 0x5fc) = (0x3dcccccd < (*(int32_t *)(0x7f7fffff + 0x22b8)) ? 1 : 0);  /* 0x100dae014 */
    if ((0x3dcccccd < (*(int32_t *)(0x7f7fffff + 0x22b8)) ) goto L_100dae028;  /* 0x100dae024 */
    goto L_100dae5d4;  /* 0x100dae024 */
    uint64_t t_e034 = sub_100d063bc(0x3dcccccd madd (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)), t_c2e8, 0x7f7fffff, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae034 */
    uint64_t v9_e044 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr) + 0x3dcccccd) < (*(uint32_t *)(0x7f7fffff + 0x22e0)) ? 1 : 0);  /* 0x100dae044 */
    *(uint64_t *)(frame + 0x5dc) = v9_e044;  /* 0x100dae048 */
    goto *(dispatch_101df2318[v9_e044]);  /* table 101df2318, 64 entries; first: 0x100db28b8, 0x100db337c, 0x100db2894, 0x100db2970, 0x100db290c, 0x100db292c ... */  /* 0x100dae058 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = 0;  /* 0x100dae064 */
    *(uint64_t *)(t_e034) = 0;  /* 0x100dae068 */
    /* 0x100dae070: fcmp s9, #0.0 */
    uint64_t v11_e074 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr) + 0x3dcccccd) != (*(uint32_t *)(0x7f7fffff + 0x22e0)) ? 1 : 0);  /* 0x100dae074 */
    *(uint64_t *)(frame + 0x80c) = v11_e074;  /* 0x100dae078 */
    goto *(dispatch_101df21a8[v11_e074]);  /* table 101df21a8, 64 entries; first: 0x100dae158, 0x100dae090, 0x100dae0bc, 0x100dae110, 0x100dae110, 0x100dae0ec ... */  /* 0x100dae08c */
    uint64_t v14_e09c = (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr));  /* 0x100dae09c */
    *(uint64_t *)(frame + 0x7fc) = (v14_e09c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) ? 1 : 0);  /* 0x100dae0a8 */
    if ((v14_e09c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) ) goto L_100dae110;  /* 0x100dae0b8 */
    goto L_100dae0bc;  /* 0x100dae0b8 */
    uint64_t v14_e0bc = (*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr));  /* 0x100dae0bc */
    /* 0x100dae0c4: fcmp s1, #0.0 */
    uint64_t v13_e0cc = (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x14)) & (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae0cc */
    /* 0x100dae0d0: ccmp w13, #0x10, #4, ne */
    *(uint64_t *)(frame + 0x7ec) = (v14_e09c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) ? 1 : 0);  /* 0x100dae0d8 */
    if ((v14_e09c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) ) goto L_100dae0ec;  /* 0x100dae0e8 */
    goto L_100dae110;  /* 0x100dae0e8 */
    uint64_t v14_e0f8 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0)) + 0x14)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae0f8 */
    *(uint64_t *)(frame + 0x7dc) = v14_e0f8;  /* 0x100dae0fc */
    goto *(dispatch_101df21d8[v14_e0f8]);  /* table 101df21d8, 64 entries; first: 0x100dae0bc, 0x100dae110, 0x100dae174, 0x100dae130, 0x100dae1dc, 0x100dae364 ... */  /* 0x100dae10c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0);  /* 0x100dae110 */
    *(uint64_t *)(frame + 0x7bc) = (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) & (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae118 */
    goto *(dispatch_101df21e8[(*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + xzr)) & (*(uint32_t *)(v14_e0bc + 0xa0))]);  /* table 101df21e8, 64 entries; first: 0x100dae174, 0x100dae130, 0x100dae1dc, 0x100dae364, 0x100dae200, 0x100dae3fc ... */  /* 0x100dae12c */
    /* 0x100dae138: fcmp s8, #0.0 */
    uint64_t v11_e13c = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0)) + 0x14)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae13c */
    *(uint64_t *)(frame + 0x80c) = v11_e13c;  /* 0x100dae140 */
    goto *(dispatch_101df21a8[v11_e13c]);  /* table 101df21a8, 64 entries; first: 0x100dae158, 0x100dae090, 0x100dae0bc, 0x100dae110, 0x100dae110, 0x100dae0ec ... */  /* 0x100dae154 */
    *(uint64_t *)(frame + 0x7bc) = (*(uint32_t *)(v14_e0bc + 0xa0)) & (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae15c */
    goto *(dispatch_101df21e8[(*(uint32_t *)(v14_e0bc + 0xa0)) & (*(uint32_t *)(v14_e0bc + 0xa0))]);  /* table 101df21e8, 64 entries; first: 0x100dae174, 0x100dae130, 0x100dae1dc, 0x100dae364, 0x100dae200, 0x100dae3fc ... */  /* 0x100dae170 */
    *(uint64_t *)(frame + 0x81c) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x18))) | (*(uint64_t *)(t_e034)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae188 */
    uint64_t v11_e190 = dispatch_table_101df2198[((*(uint64_t *)(*(uint64_t *)(frame + 0x18))) | (*(uint64_t *)(t_e034)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0)];  /* 0x100dae190 */
    goto *(v11_e190);  /* unresolved indirect jump */  /* 0x100dae198 */
    /* 0x100dae1a0: ccmp x9, x10, #4, ne */
    uint64_t v13_e1b4 = ((*(uint64_t *)(t_e034)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ? 0 : ((*(uint64_t *)(*(uint64_t *)(frame + 0x18))) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0));  /* 0x100dae1b4 */
    uint64_t v11_e1b8 = ((*(uint64_t *)(t_e034)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ? ((*(uint64_t *)(*(uint64_t *)(frame + 0x18))) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0) : (*(uint32_t *)(v14_e0bc + 0xa0)) csinc 0);  /* 0x100dae1b8 */
    *(uint64_t *)(frame + 0x7ac) = (v11_e1b8 - v13_e1b4) & (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae1c4 */
    goto *(dispatch_101df21f8[(v11_e1b8 - v13_e1b4) & (*(uint32_t *)(v14_e0bc + 0xa0))]);  /* table 101df21f8, 64 entries; first: 0x100dae1dc, 0x100dae364, 0x100dae200, 0x100dae3fc, 0x100dae43c, 0x100dae48c ... */  /* 0x100dae1d8 */
    *(uint64_t *)(frame + 0x79c) = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae1ec */
    uint64_t v13_e1f4 = dispatch_table_101df2208[((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0)];  /* 0x100dae1f4 */
    goto *(v13_e1f4);  /* unresolved indirect jump */  /* 0x100dae1fc */
    /* 0x100dae200: fcmp s9, #0.0 */
    /* 0x100dae210: fcmp s9, #0.0 */
    uint64_t v11_e214 = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) == (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0) csinc 0 cinc (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae214 */
    /* 0x100dae21c: fcmp s8, #0.0 */
    uint64_t v12_e220 = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) != (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x13a8)) ? 1 : 0);  /* 0x100dae220 */
    *(uint64_t *)(frame + 0x77c) = (v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220;  /* 0x100dae228 */
    goto *(dispatch_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]);  /* table 101df2218, 64 entries; first: 0x100dae43c, 0x100dae48c, 0x100dae460, 0x100dae48c, 0x100dadec0, 0x100dadfb8 ... */  /* 0x100dae238 */
    /* 0x100dae23c: fdiv s1, s1, s0 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(v14_e0bc + 0xa0);  /* 0x100dae240 */
    /* 0x100dae244: fmov s0, #1.00000000 */
    /* 0x100dae248: fsub s0, s0, s1 */
    uint64_t v8_e24c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) - (*(uint32_t *)(v14_e0bc + 0xa0));  /* 0x100dae24c */
    /* 0x100dae254: fmul v0.2s, v1.2s, v0.s[0] */
    /* 0x100dae25c: fsub v3.2s, v3.2s, v2.2s */
    /* 0x100dae260: fmul v0.2s, v0.2s, v3.2s */
    /* 0x100dae264: fdiv v0.2s, v0.2s, v1.2s */
    /* 0x100dae268: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8)) = *(uint32_t *)(v8_e24c);  /* 0x100dae270 */
    uint64_t t_e27c = sub_100da41d0(*(uint64_t *)(frame + 0x38), *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae27c */
    /* 0x100dae288: fmul v0.4s, v0.4s, v1.s[0] */
    /* 0x100dae28c: fcvtzs v0.4s, v0.4s */
    /* 0x100dae290: scvtf v0.4s, v0.4s */
    *(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x30) = *(uint32_t *)(v14_e0bc + 0xa0);  /* 0x100dae294 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae2a4 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v14_e0bc + 0xa0)) ) goto L_100dadfd8;  /* 0x100dae2b4 */
    goto L_100db28b8;  /* 0x100dae2b4 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae2c4 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v14_e0bc + 0xa0)) ) goto L_100dadfd8;  /* 0x100dae2d4 */
    goto L_100db28b8;  /* 0x100dae2d4 */
    /* 0x100dae2dc: fcmp s1, #0.0 */
    /* 0x100dae2f0: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x6fc) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae2f8 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ) goto L_100dae3b0;  /* 0x100dae308 */
    goto L_100dae30c;  /* 0x100dae308 */
    /* 0x100dae30c: fcmp s1, #0.0 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dae314 */
    *(uint64_t *)(frame + 0x6bc) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ? 1 : 0);  /* 0x100dae318 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(v14_e0bc + 0xa0)) ) goto L_100dae4e8;  /* 0x100dae328 */
    goto L_100dae32c;  /* 0x100dae328 */
    *(uint64_t *)(frame + 0x66c) = *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dae330 */
    goto *(dispatch_101df22c8[*(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101df22c8, 64 entries; first: 0x100dae344, 0x100dae558, 0x100db28b8, 0x100dadfd8, 0x100db28e4, 0x100db2954 ... */  /* 0x100dae340 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae350 */
    uint64_t v9_e358 = dispatch_table_101df22d8[((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0)];  /* 0x100dae358 */
    goto *(v9_e358);  /* unresolved indirect jump */  /* 0x100dae360 */
    uint64_t v8_e370 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae370 */
    *(uint64_t *)(frame + 0x72c) = v8_e370;  /* 0x100dae374 */
    goto *(dispatch_101df2238[v8_e370]);  /* table 101df2238, 64 entries; first: 0x100dadec0, 0x100dadfb8, 0x100dadfb8, 0x100dadee4, 0x100dadf00, 0x100dae2d8 ... */  /* 0x100dae384 */
    /* 0x100dae38c: fcmp s0, #0.0 */
    uint64_t v8_e390 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae390 */
    *(uint8_t *)(0x101df22d8) = v8_e390;  /* 0x100dae394 */
    uint64_t v8_e398 = v8_e390 & (*(uint32_t *)((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) + 0xa4));  /* 0x100dae398 */
    *(uint64_t *)(frame + 0x66c) = v8_e398;  /* 0x100dae39c */
    goto *(dispatch_101df22c8[v8_e398]);  /* table 101df22c8, 64 entries; first: 0x100dae344, 0x100dae558, 0x100db28b8, 0x100dadfd8, 0x100db28e4, 0x100db2954 ... */  /* 0x100dae3ac */
    /* 0x100dae3b0: fcmp s1, #0.0 */
    uint64_t v8_e3b4 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3b4 */
    /* 0x100dae3bc: fcmp s2, #0.0 */
    uint64_t v9_e3c0 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3c0 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10) = v9_e3c0;  /* 0x100dae3c4 */
    uint64_t v8_e3c8 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 0 : v8_e3b4);  /* 0x100dae3c8 */
    *(uint64_t *)(frame + 0x6ac) = v8_e3c8;  /* 0x100dae3cc */
    goto *(dispatch_101df2298[v8_e3c8]);  /* table 101df2298, 64 entries; first: 0x100dae3e0, 0x100dae4b4, 0x100dae32c, 0x100dae4e8, 0x100dae32c, 0x100dae4e8 ... */  /* 0x100dae3dc */
    /* 0x100dae3e0: fcmp s1, #0.0 */
    uint64_t v8_e3e4 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3e4 */
    *(uint64_t *)(frame + 0x68c) = v8_e3e4;  /* 0x100dae3e8 */
    goto *(dispatch_101df22b8[v8_e3e4]);  /* table 101df22b8, 64 entries; first: 0x100dae32c, 0x100dae4e8, 0x100dae344, 0x100dae558, 0x100db28b8, 0x100dadfd8 ... */  /* 0x100dae3f8 */
    *(uint64_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x1498) = dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220];  /* 0x100dae3fc */
    /* 0x100dae400: fcmp s9, #0.0 */
    uint64_t v12_e404 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae404 */
    /* 0x100dae410: fcmp s9, #0.0 */
    uint64_t v11_e414 = (v12_e404 csinc 0) cinc (*(uint32_t *)((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) + 0xa4));  /* 0x100dae414 */
    uint64_t v11_e418 = v11_e414 + (*(uint32_t *)((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0xa0)) ? v9_e358 : 0x101df22d8) + 0xa4));  /* 0x100dae418 */
    /* 0x100dae41c: fcmp s8, #0.0 */
    uint64_t v12_e420 = ((dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) != (dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) ? 1 : 0);  /* 0x100dae420 */
    *(uint64_t *)(frame + 0x77c) = v11_e418 & v12_e420;  /* 0x100dae428 */
    goto *(dispatch_101df2218[v11_e418 & v12_e420]);  /* table 101df2218, 64 entries; first: 0x100dae43c, 0x100dae48c, 0x100dae460, 0x100dae48c, 0x100dadec0, 0x100dadfb8 ... */  /* 0x100dae438 */
    /* 0x100dae444: fcmp s1, s2 */
    uint64_t v11_e448 = ((dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) == (dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) ? 1 : 0);  /* 0x100dae448 */
    *(uint64_t *)(frame + 0x76c) = v11_e448;  /* 0x100dae44c */
    goto *(dispatch_101df2228[v11_e448]);  /* table 101df2228, 64 entries; first: 0x100dae460, 0x100dae48c, 0x100dadec0, 0x100dadfb8, 0x100dadfb8, 0x100dadee4 ... */  /* 0x100dae45c */
    /* 0x100dae460: fcmp s1, s2 */
    uint64_t v22_e464 = ((dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) > (dispatch_table_101df2218[(v11_e214 + (*(uint32_t *)(v14_e0bc + 0xa0))) & v12_e220]) ? 0x101df22b8 : 0x101df22d8);  /* 0x100dae464 */
    *(uint64_t *)(frame + 0x71c) = ((*(uint32_t *)(v22_e464 + 0x14)) == (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0)) ? 1 : 0);  /* 0x100dae478 */
    uint64_t v8_e480 = dispatch_table_101df2248[((*(uint32_t *)(v22_e464 + 0x14)) == (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0)) ? 1 : 0)];  /* 0x100dae480 */
    goto *(v8_e480);  /* unresolved indirect jump */  /* 0x100dae488 */
    *(uint64_t *)(v8_e480 + 0x14a4) = *(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0);  /* 0x100dae48c */
    *(uint64_t *)(v8_e480 + 0x14a8) = *(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0);  /* 0x100dae490 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0)) ? 1 : 0);  /* 0x100dae4a0 */
    uint64_t v9_e4a8 = dispatch_table_101df22d8[((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0)) ? 1 : 0)];  /* 0x100dae4a8 */
    goto *(v9_e4a8);  /* unresolved indirect jump */  /* 0x100dae4b0 */
    /* 0x100dae4b4: dup v1.2s, v0.s[1] */
    /* 0x100dae4b8: fcmgt v0.2s, v0.2s, v1.2s */
    /* 0x100dae4bc: fmov w8, s0 */
    *(uint8_t *)(0x101df22d8 + (*(uint32_t *)(0x7f7fffff + 0x22e0)) & (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0))) = 0;  /* 0x100dae4c4 */
    *(uint64_t *)(frame + 0x69c) = 0xb8 & (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0));  /* 0x100dae4d0 */
    goto *(dispatch_101df22a8[0xb8 & (*(uint32_t *)(dispatch_table_101df22b8[v8_e3e4] + 0x14b0))]);  /* table 101df22a8, 64 entries; first: 0x100dae32c, 0x100dae4e8, 0x100dae32c, 0x100dae4e8, 0x100dae344, 0x100dae558 ... */  /* 0x100dae4e4 */
    /* 0x100dae4ec: fmov s0, s9 */
    uint64_t t_e4f0 = sub_100e41b50(v22_e464, *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae4f0 */
    /* 0x100dae4fc: fsub s0, s0, s1 */
    /* 0x100dae508: fmul s0, s0, s1 */
    /* 0x100dae510: fadd s1, s1, s1 */
    /* 0x100dae514: fcmp s1, s0 */
    /* 0x100dae518: fcsel s0, s1, s0, mi */
    /* 0x100dae51c: fcvtzs s0, s0 */
    /* 0x100dae520: scvtf s0, s0 */
    /* 0x100dae528: fmsub s0, s9, s0, s1 */
    *(uint64_t *)(v22_e464 + 0xa8) = *(uint32_t *)(v22_e464 + 0x98);  /* 0x100dae52c */
    *(uint64_t *)(v22_e464 + 0xb0) = 0;  /* 0x100dae530 */
    *(uint64_t *)(v22_e464 + 0xb8) = 0;  /* 0x100dae534 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x49c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x3a8);  /* 0x100dae53c */
    *(uint64_t *)(frame + 0x66c) = *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dae544 */
    goto *(dispatch_101df22c8[*(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10)]);  /* table 101df22c8, 64 entries; first: 0x100dae344, 0x100dae558, 0x100db28b8, 0x100dadfd8, 0x100db28e4, 0x100db2954 ... */  /* 0x100dae554 */
    /* 0x100dae55c: fmov s0, s8 */
    uint64_t t_e560 = sub_100e41b50(v22_e464, *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae560 */
    /* 0x100dae56c: fsub s0, s0, s1 */
    /* 0x100dae578: fmul s0, s0, s1 */
    /* 0x100dae580: fmov s2, #5.00000000 */
    /* 0x100dae584: fmul s1, s1, s2 */
    /* 0x100dae588: fcmp s1, s0 */
    /* 0x100dae58c: fcsel s0, s1, s0, mi */
    /* 0x100dae590: fcvtzs s0, s0 */
    /* 0x100dae594: scvtf s0, s0 */
    /* 0x100dae59c: fmsub s0, s8, s0, s1 */
    *(uint64_t *)(v22_e464 + 0xac) = *(uint32_t *)(v22_e464 + 0x9c);  /* 0x100dae5a0 */
    *(uint64_t *)(v22_e464 + 0xb4) = 0;  /* 0x100dae5a4 */
    *(uint64_t *)(v22_e464 + 0xbc) = 0;  /* 0x100dae5a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x49c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x38)) + 0x96)) + 0x3a8);  /* 0x100dae5b0 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v22_e464 + 0x9c)) ? 1 : 0);  /* 0x100dae5c0 */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(v22_e464 + 0x9c)) ) goto L_100dadfd8;  /* 0x100dae5d0 */
    goto L_100db28b8;  /* 0x100dae5d0 */
    uint64_t t_e5d4 = sub_1018563f4(t_e560, *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae5d4 */
    uint64_t t_e5d8 = sub_101856f50(t_e5d4, *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae5d8 */
    *(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x4) = *(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x6);  /* 0x100dae5e8 */
    *(uint64_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0xc);  /* 0x100dae5f4 */
    *(uint64_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x10) = *(uint32_t *)(v22_e464 + 0x9c);  /* 0x100dae5f4 */
    *(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x6) = 0;  /* 0x100dae5f8 */
    uint64_t v8_e600 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0xc)) == (*(uint32_t *)(v22_e464 + 0x9c)) ? 1 : 0);  /* 0x100dae600 */
    *(uint64_t *)(frame + 0x256c) = v8_e600;  /* 0x100dae604 */
    goto *(dispatch_101df0d48[v8_e600]);  /* table 101df0d48, 64 entries; first: 0x100dae618, 0x100dae7ac, 0x100dae63c, 0x100dae678, 0x100dae698, 0x100dae6a8 ... */  /* 0x100dae614 */
    *(uint64_t *)(frame + 0x255c) = ((*(uint32_t *)(0x7f7fffff + 0x1dd8)) == (*(uint32_t *)(0x7f7fffff + 0x1ddc)) ? 1 : 0);  /* 0x100dae628 */
    if (((*(uint32_t *)(0x7f7fffff + 0x1dd8)) == (*(uint32_t *)(0x7f7fffff + 0x1ddc)) ) goto L_100dae678;  /* 0x100dae638 */
    goto L_100dae63c;  /* 0x100dae638 */
    *(uint64_t *)(*(uint64_t *)(0x7f7fffff + 0x1de0) + *(uint32_t *)(0x7f7fffff + 0x1dd8)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae644 */
    uint64_t v8_e64c = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae64c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = v8_e64c;  /* 0x100dae650 */
    uint64_t v8_e660 = ((*(uint32_t *)(v22_e464 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae660 */
    *(uint64_t *)(frame + 0x24ec) = v8_e660;  /* 0x100dae664 */
    goto *(dispatch_101df0d88[v8_e660]);  /* table 101df0d88, 64 entries; first: 0x100dae7ac, 0x100dae78c, 0x100dae7ac, 0x100dae7f8, 0x100dae7d0, 0x100dae824 ... */  /* 0x100dae674 */
    uint64_t v9_e678 = dispatch_table_101df0d88[v8_e660] + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae678 */
    uint64_t v10_e680 = (dispatch_table_101df0d88[v8_e660] == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae680 */
    *(uint64_t *)(frame + 0x253c) = v10_e680;  /* 0x100dae684 */
    goto *(dispatch_101df0d68[v10_e680]);  /* table 101df0d68, 64 entries; first: 0x100dae698, 0x100dae6a8, 0x100dae6e4, 0x100dae744, 0x100dae7ac, 0x100dae78c ... */  /* 0x100dae694 */
    uint64_t v10_e69c = dispatch_table_101df0d88[v8_e660] cinc (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae69c */
    goto L_100dae6ac;  /* 0x100dae6a4 */
L_100dae6a8:;
L_100dae6ac:;
    uint64_t v27_e6b0 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) > v9_e678 ? *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))) : v9_e678);  /* 0x100dae6b0 */
    uint64_t t_e6b8 = sub_100d7dc8c(v27_e6b0 sbfiz (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))), *(uint64_t *)(frame + 0x8), *(uint32_t *)(v8_e24c), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae6b8 */
    uint64_t v8_e6c8 = ((*(uint64_t *)(0x7f7fffff + 0x1de0)) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae6c8 */
    *(uint64_t *)(frame + 0x251c) = v8_e6c8;  /* 0x100dae6cc */
    uint64_t v9_e6d4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2400);  /* 0x100dae6d4 */
    goto *(*(uint64_t *)(v9_e6d4 + v8_e6c8));  /* unresolved indirect jump */  /* 0x100dae6e0 */
    uint64_t v2_e6e8 = (*(int32_t *)(0x7f7fffff + 0x1dd8)) << (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae6e8 */
    uint64_t t_e6f0 = (uint64_t)_memcpy(t_e6b8, *(uint64_t *)(0x7f7fffff + 0x1de0), v2_e6e8);  /* 0x100dae6f0 */
    uint64_t t_e6f8 = sub_100d7dea4(*(uint64_t *)(0x7f7fffff + 0x1de0), *(uint64_t *)(0x7f7fffff + 0x1de0), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae6f8 */
    *(uint64_t *)(0x7f7fffff + 0x1ddc) = v27_e6b0;  /* 0x100dae700 */
    *(uint64_t *)(t_e6b8 + *(uint32_t *)(0x7f7fffff + 0x1dd8)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae70c */
    uint64_t v8_e714 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae714 */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = v8_e714;  /* 0x100dae718 */
    uint64_t v8_e728 = ((*(uint32_t *)(v22_e464 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae728 */
    *(uint64_t *)(frame + 0x24ec) = v8_e728;  /* 0x100dae72c */
    uint64_t v9_e730 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23d0);  /* 0x100dae730 */
    goto *(*(uint64_t *)(v9_e730 + v8_e728));  /* unresolved indirect jump */  /* 0x100dae740 */
    *(uint64_t *)(0x7f7fffff + 0x1ddc) = sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae748 */
    *(uint64_t *)(t_e6b8 + *(uint32_t *)(0x7f7fffff + 0x1dd8)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae754 */
    uint64_t v8_e75c = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae75c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = v8_e75c;  /* 0x100dae760 */
    uint64_t v8_e770 = ((*(uint32_t *)(v22_e464 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae770 */
    *(uint64_t *)(frame + 0x24ec) = v8_e770;  /* 0x100dae774 */
    uint64_t v9_e778 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23d0);  /* 0x100dae778 */
    goto *(*(uint64_t *)(v9_e778 + v8_e770));  /* unresolved indirect jump */  /* 0x100dae788 */
    uint64_t v8_e794 = ((*(uint32_t *)(*(uint64_t *)(frame + 0x38))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae794 */
    *(uint64_t *)(frame + 0x24dc) = v8_e794;  /* 0x100dae798 */
    uint64_t v9_e79c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23c0);  /* 0x100dae79c */
    goto *(*(uint64_t *)(v9_e79c + v8_e794));  /* unresolved indirect jump */  /* 0x100dae7a8 */
    uint64_t v9_e7b8 = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae7b8 */
    *(uint64_t *)(frame + 0x24bc) = v9_e7b8;  /* 0x100dae7bc */
    uint64_t v10_e7c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23a0);  /* 0x100dae7c0 */
    goto *(*(uint64_t *)(v10_e7c0 + v9_e7b8));  /* unresolved indirect jump */  /* 0x100dae7cc */
    /* 0x100dae7dc: ccmp w9, w8, #4, ge */
    uint64_t v9_e7e0 = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) <= (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae7e0 */
    *(uint64_t *)(frame + 0x257c) = v9_e7e0;  /* 0x100dae7e4 */
    uint64_t v10_e7e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2460);  /* 0x100dae7e8 */
    goto *(*(uint64_t *)(v10_e7e8 + v9_e7e0));  /* unresolved indirect jump */  /* 0x100dae7f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x8);  /* 0x100dae7fc */
    uint64_t v9_e80c = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae80c */
    *(uint64_t *)(frame + 0x24bc) = v9_e80c;  /* 0x100dae810 */
    uint64_t v10_e814 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23a0);  /* 0x100dae814 */
    goto *(*(uint64_t *)(v10_e814 + v9_e80c));  /* unresolved indirect jump */  /* 0x100dae820 */
    *(uint16_t *)(sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) + 0x7f7fffff) = (*(uint32_t *)(v14_e0bc + 0xa0)) csinv 0;  /* 0x100dae83c */
    *(uint64_t *)(frame + 0x25ac) = ((*(uint32_t *)(v14_e0bc + 0xa0)) < (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0);  /* 0x100dae840 */
    uint64_t v10_e844 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2490);  /* 0x100dae844 */
    goto *(*(uint64_t *)(v10_e844 + ((*(uint32_t *)(v14_e0bc + 0xa0)) < (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dae850 */
    uint64_t v24_e85c = (0x1020f8000 & (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + (0x1020f8000 | (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))));  /* 0x100dae85c */
    *(uint64_t *)(frame + 0x24ac) = (v24_e85c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae868 */
    uint64_t v9_e86c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2390);  /* 0x100dae86c */
    uint64_t v8_e870 = *(uint64_t *)(v9_e86c + (v24_e85c == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0));  /* 0x100dae870 */
    goto *(v8_e870);  /* unresolved indirect jump */  /* 0x100dae878 */
    uint64_t v8_e884 = *(uint16_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + v24_e85c - (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))));  /* 0x100dae884 */
    *(uint64_t *)(frame + 0x25cc) = (v8_e884 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae894 */
    uint64_t v10_e898 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x24b0);  /* 0x100dae898 */
    uint64_t v9_e89c = *(uint64_t *)(v10_e898 + (v8_e884 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0));  /* 0x100dae89c */
    goto *(v9_e89c);  /* unresolved indirect jump */  /* 0x100dae8a4 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(0x7f7fffff + 0x1dd8);  /* 0x100dae8a8 */
    uint64_t v23_e8b4 = (v24_e85c - (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) madd (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae8b4 */
    /* 0x100dae8c4: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x257c) = (v8_e884 <= (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae8cc */
    uint64_t v10_e8d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2460);  /* 0x100dae8d0 */
    uint64_t v9_e8d4 = *(uint64_t *)(v10_e8d0 + (v8_e884 <= (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0));  /* 0x100dae8d4 */
    goto *(v9_e8d4);  /* unresolved indirect jump */  /* 0x100dae8dc */
    uint64_t t_e8e0 = sub_101853ea8(t_e6f8, *(uint64_t *)(0x7f7fffff + 0x1de0), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae8e0 */
    uint64_t v9_e8e4 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) >> (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae8e4 */
    *(uint64_t *)(frame + 0x259c) = v9_e8e4;  /* 0x100dae8e8 */
    uint64_t v10_e8ec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2480);  /* 0x100dae8ec */
    goto *(*(uint64_t *)(v10_e8ec + v9_e8e4));  /* unresolved indirect jump */  /* 0x100dae8f8 */
    *(uint64_t *)(frame + 0x249c) = ((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0);  /* 0x100dae90c */
    uint64_t v11_e910 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2380);  /* 0x100dae910 */
    goto *(*(uint64_t *)(v11_e910 + ((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dae91c */
    uint64_t v10_e920 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) & (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae920 */
    uint64_t v11_e924 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ^ (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae924 */
    uint64_t v9_e93c = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) << (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae93c */
    *(uint16_t *)(*(uint64_t *)(0x7f7fffff + 0x1de0) + v9_e93c) = (v11_e924 + v10_e920) csinv 0;  /* 0x100dae940 */
    *(uint64_t *)(frame + 0x248c) = (v8_e884 > (v11_e924 + v10_e920) ? 1 : 0);  /* 0x100dae944 */
    uint64_t v9_e948 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2370);  /* 0x100dae948 */
    goto *(*(uint64_t *)(v9_e948 + (v8_e884 > (v11_e924 + v10_e920) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dae954 */
    *(uint64_t *)(frame + 0x249c) = ((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (v11_e924 + v10_e920) ? 1 : 0);  /* 0x100dae964 */
    uint64_t v11_e968 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2380);  /* 0x100dae968 */
    goto *(*(uint64_t *)(v11_e968 + ((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (v11_e924 + v10_e920) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dae978 */
    uint64_t t_e97c = sub_101853b10(t_e8e0, *(uint64_t *)(0x7f7fffff + 0x1de0), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae97c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100dae98c */
    *(uint64_t *)(0x7f7fffff + 0x1dc8) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100dae990 */
    *(uint64_t *)(0x7f7fffff + 0x1de0) = *(uint64_t *)(0x7f7fffff + 0x1dd0);  /* 0x100dae99c */
    *(uint64_t *)(0x7f7fffff + 0x1dd0) = *(uint64_t *)(0x7f7fffff + 0x1de0);  /* 0x100dae9a0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb3) = 0;  /* 0x100dae9b4 */
    *(uint64_t *)(frame + 0x244c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100dae9c4 */
    uint64_t v10_e9c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2330);  /* 0x100dae9c8 */
    uint64_t v9_e9cc = *(uint64_t *)(v10_e9c8 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0));  /* 0x100dae9cc */
    goto *(v9_e9cc);  /* unresolved indirect jump */  /* 0x100dae9d4 */
    uint64_t v9_e9e0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100dae9e0 */
    *(uint64_t *)(frame + 0x243c) = (v9_e9e0 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100dae9ec */
    uint64_t v10_e9f0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2320);  /* 0x100dae9f0 */
    goto *(*(uint64_t *)(v10_e9f0 + (v9_e9e0 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dae9fc */
L_100daea10:;
    uint64_t t_ea18 = sub_100dec45c(*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8) + 0x101dbd000) + *(uint32_t *)(0x7f7fffff + 0x1dc8)), *(uint32_t *)(0x7f7fffff + 0x1dc8), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daea18 */
    *(uint64_t *)(frame + 0x241c) = t_ea18;  /* 0x100daea1c */
    uint64_t v8_ea20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2300);  /* 0x100daea20 */
    goto *(*(uint64_t *)(v8_ea20 + t_ea18));  /* unresolved indirect jump */  /* 0x100daea2c */
    *(uint64_t *)(frame + 0x23fc) = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daea3c */
    uint64_t v10_ea40 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22e0);  /* 0x100daea40 */
    goto *(*(uint64_t *)(v10_ea40 + ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daea4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x48) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daea50 */
    *(uint64_t *)(frame + 0x23fc) = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daea60 */
    uint64_t v10_ea64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22e0);  /* 0x100daea64 */
    goto *(*(uint64_t *)(v10_ea64 + ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daea70 */
    goto L_100daea10;  /* 0x100daea78 */
L_100daea7c:;
    uint64_t v25_ea80 = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ands (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daea80 */
    *(uint64_t *)(frame + 0x23dc) = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daea88 */
    uint64_t v9_ea8c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22c0);  /* 0x100daea8c */
    goto *(*(uint64_t *)(v9_ea8c + ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daea98 */
    uint64_t v8_eaa0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daeaa0 */
    *(uint64_t *)(frame + 0x23dc) = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeab4 */
    uint64_t v9_eab8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22c0);  /* 0x100daeab8 */
    goto *(*(uint64_t *)(v9_eab8 + ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daeac4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c0) = 0;  /* 0x100daeac8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c8) = 0;  /* 0x100daeacc */
    uint64_t v8_ead8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daead8 */
    *(uint64_t *)(frame + 0x238c) = v8_ead8;  /* 0x100daeadc */
    uint64_t v9_eae0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2270);  /* 0x100daeae0 */
    *(uint64_t *)(frame + 0x78) = (v8_eaa0 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))) ands v8_eaa0;  /* 0x100daeae8 */
    goto *(*(uint64_t *)(v9_eae0 + v8_ead8));  /* unresolved indirect jump */  /* 0x100daeaf0 */
    uint64_t t_eaf4 = sub_100df6ffc(t_ea18, *(uint32_t *)(0x7f7fffff + 0x1dc8), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeaf4 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x5a) = 0;  /* 0x100daeaf8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68) = 0;  /* 0x100daeafc */
    *(uint64_t *)(frame + 0x236c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98);  /* 0x100daeb04 */
    uint64_t v9_eb08 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2250);  /* 0x100daeb08 */
    uint64_t v8_eb0c = *(uint64_t *)(v9_eb08 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98));  /* 0x100daeb0c */
    goto *(v8_eb0c);  /* unresolved indirect jump */  /* 0x100daeb14 */
    uint64_t t_eb18 = sub_100df78d4(t_eaf4, *(uint32_t *)(0x7f7fffff + 0x1dc8), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeb18 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xdc) = 0;  /* 0x100daeb1c */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98) = 0;  /* 0x100daeb20 */
    uint64_t v9_eb2c = ((*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeb2c */
    *(uint64_t *)(frame + 0x234c) = v9_eb2c;  /* 0x100daeb30 */
    uint64_t v10_eb34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2230);  /* 0x100daeb34 */
    goto *(*(uint64_t *)(v10_eb34 + v9_eb2c));  /* unresolved indirect jump */  /* 0x100daeb40 */
L_100daeb54:;
    uint64_t t_eb5c = sub_100dec45c(*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8) + 0x101dbd000) + *(uint32_t *)(0x7f7fffff + 0x1dc8)), *(uint32_t *)(0x7f7fffff + 0x1dc8), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeb5c */
    *(uint64_t *)(frame + 0x23bc) = t_eb5c;  /* 0x100daeb60 */
    uint64_t v8_eb64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22a0);  /* 0x100daeb64 */
    goto *(*(uint64_t *)(v8_eb64 + t_eb5c));  /* unresolved indirect jump */  /* 0x100daeb70 */
    uint64_t v8_eb7c = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeb7c */
    *(uint64_t *)(frame + 0x239c) = v8_eb7c;  /* 0x100daeb80 */
    uint64_t v9_eb84 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2280);  /* 0x100daeb84 */
    goto *(*(uint64_t *)(v9_eb84 + v8_eb7c));  /* unresolved indirect jump */  /* 0x100daeb90 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x48) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daeb94 */
    uint64_t v8_eba0 = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeba0 */
    *(uint64_t *)(frame + 0x239c) = v8_eba0;  /* 0x100daeba4 */
    uint64_t v9_eba8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2280);  /* 0x100daeba8 */
    goto *(*(uint64_t *)(v9_eba8 + v8_eba0));  /* unresolved indirect jump */  /* 0x100daebb4 */
    goto L_100daeb54;  /* 0x100daebb8 */
L_100daebbc:;
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x5a) = 0;  /* 0x100daebbc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68) = 0;  /* 0x100daebc0 */
    *(uint64_t *)(frame + 0x236c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98);  /* 0x100daebc8 */
    uint64_t v9_ebcc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2250);  /* 0x100daebcc */
    uint64_t v8_ebd0 = *(uint64_t *)(v9_ebcc + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98));  /* 0x100daebd0 */
    goto *(v8_ebd0);  /* unresolved indirect jump */  /* 0x100daebd8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xdc) = 0;  /* 0x100daebdc */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98) = 0;  /* 0x100daebe0 */
    uint64_t v9_ebec = ((*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daebec */
    *(uint64_t *)(frame + 0x234c) = v9_ebec;  /* 0x100daebf0 */
    uint64_t v10_ebf4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2230);  /* 0x100daebf4 */
    goto *(*(uint64_t *)(v10_ebf4 + v9_ebec));  /* unresolved indirect jump */  /* 0x100daec00 */
    uint64_t v8_ec04 = (*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) - (*(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daec04 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58) = v8_ec04;  /* 0x100daec08 */
    *(uint64_t *)(frame + 0x233c) = (v8_ec04 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daec14 */
    uint64_t v9_ec18 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2220);  /* 0x100daec18 */
    goto *(*(uint64_t *)(v9_ec18 + (v8_ec04 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daec24 */
    *(uint64_t *)(frame + 0x231c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2);  /* 0x100daec30 */
    uint64_t v9_ec34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2200);  /* 0x100daec34 */
    goto *(*(uint64_t *)(v9_ec34 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)));  /* unresolved indirect jump */  /* 0x100daec40 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daec4c */
    *(uint64_t *)(frame + 0x231c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2);  /* 0x100daec54 */
    uint64_t v9_ec58 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2200);  /* 0x100daec58 */
    goto *(*(uint64_t *)(v9_ec58 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)));  /* unresolved indirect jump */  /* 0x100daec64 */
    *(uint64_t *)(frame + 0x230c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3);  /* 0x100daec70 */
    uint64_t v9_ec74 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21f0);  /* 0x100daec74 */
    goto *(*(uint64_t *)(v9_ec74 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3)));  /* unresolved indirect jump */  /* 0x100daec80 */
    *(uint64_t *)(frame + 0x22fc) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100daec8c */
    uint64_t v9_ec90 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21e0);  /* 0x100daec90 */
    goto *(*(uint64_t *)(v9_ec90 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))));  /* unresolved indirect jump */  /* 0x100daec9c */
    *(uint64_t *)(frame + 0x22ec) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1);  /* 0x100daeca8 */
    uint64_t v9_ecac = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21d0);  /* 0x100daecac */
    goto *(*(uint64_t *)(v9_ecac + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1)));  /* unresolved indirect jump */  /* 0x100daecb8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2) = 0;  /* 0x100daecbc */
    uint64_t v8_ecc8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) < (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daecc8 */
    *(uint64_t *)(frame + 0x22cc) = v8_ecc8;  /* 0x100daeccc */
    uint64_t v10_ecd0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21b0);  /* 0x100daecd0 */
    goto *(*(uint64_t *)(v10_ecd0 + v8_ecc8));  /* unresolved indirect jump */  /* 0x100daecdc */
    uint64_t v10_ece8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daece8 */
    *(uint64_t *)(frame + 0x22bc) = v10_ece8;  /* 0x100daecec */
    uint64_t v11_ecf0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21a0);  /* 0x100daecf0 */
    goto *(*(uint64_t *)(v11_ecf0 + v10_ece8));  /* unresolved indirect jump */  /* 0x100daed00 */
    uint64_t v11_ed04 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3c0);  /* 0x100daed04 */
    *(uint64_t *)(frame + 0x22ac) = (v11_ed04 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0);  /* 0x100daed10 */
    uint64_t v12_ed14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2190);  /* 0x100daed14 */
    uint64_t v11_ed18 = *(uint64_t *)(v12_ed14 + (v11_ed04 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0));  /* 0x100daed18 */
    goto *(v11_ed18);  /* unresolved indirect jump */  /* 0x100daed20 */
    uint64_t v11_ed30 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daed30 */
    *(uint64_t *)(frame + 0x229c) = v11_ed30;  /* 0x100daed34 */
    uint64_t v12_ed38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2180);  /* 0x100daed38 */
    goto *(*(uint64_t *)(v12_ed38 + v11_ed30));  /* unresolved indirect jump */  /* 0x100daed44 */
    uint64_t v10_ed48 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3b0);  /* 0x100daed48 */
    *(uint64_t *)(frame + 0x228c) = (v10_ed48 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daed54 */
    uint64_t v12_ed58 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2170);  /* 0x100daed58 */
    goto *(*(uint64_t *)(v12_ed58 + (v10_ed48 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daed64 */
    *(uint64_t *)(frame + 0x227c) = (v10_ed48 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0);  /* 0x100daed70 */
    uint64_t v12_ed74 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2160);  /* 0x100daed74 */
    uint64_t v11_ed78 = *(uint64_t *)(v12_ed74 + (v10_ed48 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0));  /* 0x100daed78 */
    goto *(v11_ed78);  /* unresolved indirect jump */  /* 0x100daed80 */
    *(uint64_t *)(v10_ed48 + 0x3e8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8);  /* 0x100daed84 */
    uint64_t v10_ed88 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8);  /* 0x100daed88 */
    uint64_t v9_ed90 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daed90 */
    uint64_t v9_eda8 = (v9_ed90 csinc 0) & (v9_ed90 ^ (v10_ed88 != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)) ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daeda8 */
    *(uint64_t *)(frame + 0x225c) = v9_eda8;  /* 0x100daedac */
    uint64_t v10_edb0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2140);  /* 0x100daedb0 */
    goto *(*(uint64_t *)(v10_edb0 + v9_eda8));  /* unresolved indirect jump */  /* 0x100daedbc */
    uint64_t v10_edc0 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8);  /* 0x100daedc0 */
    uint64_t v10_edd4 = ((*(uint64_t *)(v10_edb0 + v9_eda8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0) ^ (v10_edc0 != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daedd4 */
    uint64_t v9_ede0 = ((*(uint64_t *)(v10_edb0 + v9_eda8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0) csinc 0 & (v10_edd4 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100daede0 */
    *(uint64_t *)(frame + 0x225c) = v9_ede0;  /* 0x100daede4 */
    uint64_t v10_ede8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2140);  /* 0x100daede8 */
    goto *(*(uint64_t *)(v10_ede8 + v9_ede0));  /* unresolved indirect jump */  /* 0x100daedf4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8) = 0;  /* 0x100daedf8 */
    uint64_t t_ee04 = sub_100da4b2c(t_eb5c, *(uint32_t *)(0x7f7fffff + 0x1dc8), v2_e6e8, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daee04 */
    *(uint64_t *)(frame + 0x223c) = (t_ee04 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee14 */
    uint64_t v9_ee18 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2120);  /* 0x100daee18 */
    goto *(*(uint64_t *)(v9_ee18 + (t_ee04 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100daee24 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188) = 0;  /* 0x100daee28 */
    uint64_t v8_ee34 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee34 */
    *(uint64_t *)(frame + 0x221c) = v8_ee34;  /* 0x100daee38 */
    uint64_t v9_ee3c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2100);  /* 0x100daee3c */
    goto *(*(uint64_t *)(v9_ee3c + v8_ee34));  /* unresolved indirect jump */  /* 0x100daee48 */
    uint64_t v8_ee54 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee54 */
    *(uint64_t *)(frame + 0x221c) = v8_ee54;  /* 0x100daee58 */
    uint64_t v9_ee5c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2100);  /* 0x100daee5c */
    goto *(*(uint64_t *)(v9_ee5c + v8_ee54));  /* unresolved indirect jump */  /* 0x100daee68 */
    uint64_t v8_ee74 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee74 */
    *(uint64_t *)(frame + 0x220c) = v8_ee74;  /* 0x100daee78 */
    uint64_t v9_ee7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20f0);  /* 0x100daee7c */
    goto *(*(uint64_t *)(v9_ee7c + v8_ee74));  /* unresolved indirect jump */  /* 0x100daee88 */
    /* 0x100daee94: fmov s2, #-10.00000000 */
    /* 0x100daee98: fmadd s0, s1, s2, s0 */
    /* 0x100daee9c: fcmp s0, #0.0 */
    /* 0x100daeea0: movi d1, #0000000000000000 */
    /* 0x100daeea4: fcsel s0, s0, s1, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18);  /* 0x100daeea8 */
    /* 0x100daeeb0: fcmp s1, #0.0 */
    uint64_t v8_eeb4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeeb4 */
    /* 0x100daeeb8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x21fc) = v8_eeb4 csinc 0;  /* 0x100daeec0 */
    uint64_t v9_eec4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20e0);  /* 0x100daeec4 */
    goto *(*(uint64_t *)(v9_eec4 + v8_eeb4 csinc 0));  /* unresolved indirect jump */  /* 0x100daeed0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190) = 0;  /* 0x100daeed4 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daeed8 */
    uint64_t t_eeec = sub_100d8078c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeeec */
    uint64_t v9_eefc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daeefc */
    *(uint64_t *)(frame + 0x21dc) = v9_eefc;  /* 0x100daef00 */
    uint64_t v10_ef04 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20c0);  /* 0x100daef04 */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daef0c */
    goto *(*(uint64_t *)(v10_ef04 + v9_eefc));  /* unresolved indirect jump */  /* 0x100daef14 */
    uint64_t v9_ef28 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef28 */
    uint64_t v20_ef30 = (v9_ef28 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef30 */
    uint64_t v9_ef38 = (t_ee04 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef38 */
    uint64_t v10_ef3c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef3c */
    *(uint64_t *)(frame + 0x21bc) = v9_ef38;  /* 0x100daef44 */
    uint64_t v8_ef48 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20a0);  /* 0x100daef48 */
    goto *(*(uint64_t *)(v8_ef48 + v9_ef38));  /* unresolved indirect jump */  /* 0x100daef54 */
    uint64_t v9_ef68 = (t_ee04 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef68 */
    uint64_t v10_ef6c = (*(uint64_t *)(v8_ef48 + v9_ef38)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef6c */
    *(uint64_t *)(frame + 0x21bc) = v9_ef68;  /* 0x100daef74 */
    uint64_t v8_ef78 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20a0);  /* 0x100daef78 */
    goto *(*(uint64_t *)(v8_ef78 + v9_ef68));  /* unresolved indirect jump */  /* 0x100daef84 */
    uint64_t v8_ef90 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef90 */
    *(uint64_t *)(frame + 0x21ac) = v8_ef90;  /* 0x100daef94 */
    uint64_t v9_ef98 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2090);  /* 0x100daef98 */
    goto *(*(uint64_t *)(v9_ef98 + v8_ef90));  /* unresolved indirect jump */  /* 0x100daefa4 */
    uint64_t t_efb0 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t_eeec, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daefb0 */
    uint64_t v8_efc4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daefc4 */
    *(uint64_t *)(frame + 0x218c) = v8_efc4;  /* 0x100daefc8 */
    uint64_t v9_efcc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2070);  /* 0x100daefcc */
    goto *(*(uint64_t *)(v9_efcc + v8_efc4));  /* unresolved indirect jump */  /* 0x100daefd8 */
    uint64_t t_efe8 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t_eeec, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daefe8 */
    *(uint64_t *)(frame + 0x216c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daeff8 */
    uint64_t v8_effc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2050);  /* 0x100daeffc */
    uint64_t v8_f000 = *(uint64_t *)(v8_effc + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf000 */
    goto *(v8_f000);  /* unresolved indirect jump */  /* 0x100daf008 */
    uint64_t v8_f01c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf01c */
    *(uint64_t *)(frame + 0x218c) = v8_f01c;  /* 0x100daf020 */
    uint64_t v9_f024 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2070);  /* 0x100daf024 */
    goto *(*(uint64_t *)(v9_f024 + v8_f01c));  /* unresolved indirect jump */  /* 0x100daf030 */
    *(uint64_t *)(frame + 0x216c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf038 */
    uint64_t v8_f03c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2050);  /* 0x100daf03c */
    uint64_t v8_f040 = *(uint64_t *)(v8_f03c + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf040 */
    goto *(v8_f040);  /* unresolved indirect jump */  /* 0x100daf048 */
    uint64_t v8_f058 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf058 */
    *(uint64_t *)(frame + 0x215c) = v8_f058;  /* 0x100daf05c */
    uint64_t v9_f060 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2040);  /* 0x100daf060 */
    goto *(*(uint64_t *)(v9_f060 + v8_f058));  /* unresolved indirect jump */  /* 0x100daf06c */
    uint64_t v9_f074 = (t_ee04 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf074 */
    uint64_t v8_f078 = (t_ee04 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf078 */
    *(uint64_t *)(frame + 0x213c) = v9_f074;  /* 0x100daf07c */
    uint64_t v10_f080 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2020);  /* 0x100daf080 */
    goto *(*(uint64_t *)(v10_f080 + v9_f074));  /* unresolved indirect jump */  /* 0x100daf08c */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf090 */
    *(uint64_t *)(frame + 0x211c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf098 */
    uint64_t v9_f09c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2000);  /* 0x100daf09c */
    uint64_t v9_f0a0 = *(uint64_t *)(v9_f09c + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf0a0 */
    goto *(v9_f0a0);  /* unresolved indirect jump */  /* 0x100daf0a8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0b8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0c8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0cc */
    *(uint64_t *)(frame + 0x20fc) = v8_f078 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf0d4 */
    uint64_t v9_f0d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fe0);  /* 0x100daf0d8 */
    uint64_t v8_f0dc = *(uint64_t *)(v9_f0d8 + v8_f078 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)));  /* 0x100daf0dc */
    goto *(v8_f0dc);  /* unresolved indirect jump */  /* 0x100daf0e4 */
    uint64_t t_f0f8 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t_eeec, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf0f8 */
    uint64_t v9_f104 = (t_ee04 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf104 */
    uint64_t v8_f108 = (t_ee04 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : t_f0f8);  /* 0x100daf108 */
    *(uint64_t *)(frame + 0x213c) = v9_f104;  /* 0x100daf10c */
    uint64_t v10_f110 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2020);  /* 0x100daf110 */
    goto *(*(uint64_t *)(v10_f110 + v9_f104));  /* unresolved indirect jump */  /* 0x100daf11c */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf12c */
    uint64_t v10_f130 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf130 */
    uint64_t v9_f134 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | ~ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf134 */
    uint64_t v20_f13c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : v10_f130 | ~ v9_f134);  /* 0x100daf13c */
    *(uint64_t *)(frame + 0x211c) = t_f0f8;  /* 0x100daf140 */
    uint64_t v9_f144 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2000);  /* 0x100daf144 */
    goto *(*(uint64_t *)(v9_f144 + t_f0f8));  /* unresolved indirect jump */  /* 0x100daf150 */
    *(uint64_t *)(frame + 0x20fc) = v8_f108 | v20_f13c;  /* 0x100daf15c */
    uint64_t v9_f160 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fe0);  /* 0x100daf160 */
    goto *(*(uint64_t *)(v9_f160 + v8_f108 | v20_f13c));  /* unresolved indirect jump */  /* 0x100daf16c */
    uint64_t v28_f178 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf178 */
    *(uint64_t *)(frame + 0x20ec) = v28_f178;  /* 0x100daf17c */
    uint64_t v8_f180 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fd0);  /* 0x100daf180 */
    goto *(*(uint64_t *)(v8_f180 + v28_f178));  /* unresolved indirect jump */  /* 0x100daf18c */
    uint64_t v8_f190 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0xcd);  /* 0x100daf190 */
    *(uint64_t *)(frame + 0x20dc) = v8_f190;  /* 0x100daf194 */
    uint64_t v9_f198 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fc0);  /* 0x100daf198 */
    goto *(*(uint64_t *)(v9_f198 + v8_f190));  /* unresolved indirect jump */  /* 0x100daf1a4 */
    uint64_t v8_f1a8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x3c0);  /* 0x100daf1a8 */
    uint64_t v8_f1b0 = (v8_f1a8 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) ? 1 : 0);  /* 0x100daf1b0 */
    *(uint64_t *)(frame + 0x20cc) = v8_f1b0;  /* 0x100daf1b4 */
    uint64_t v9_f1b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fb0);  /* 0x100daf1b8 */
    goto *(*(uint64_t *)(v9_f1b8 + v8_f1b0));  /* unresolved indirect jump */  /* 0x100daf1c4 */
    uint64_t v8_f1c8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x14);  /* 0x100daf1c8 */
    uint64_t v8_f1d0 = (v8_f1c8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf1d0 */
    *(uint64_t *)(frame + 0x20bc) = v8_f1d0;  /* 0x100daf1d4 */
    uint64_t v9_f1d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fa0);  /* 0x100daf1d8 */
    goto *(*(uint64_t *)(v9_f1d8 + v8_f1d0));  /* unresolved indirect jump */  /* 0x100daf1e4 */
    uint64_t v0_f1ec = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1408)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf1ec */
    uint64_t t_f1f8 = sub_100e42984(v0_f1ec, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf1f8 */
    uint64_t v8_f204 = (t_f1f8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf204 */
    *(uint64_t *)(frame + 0x20ac) = v8_f204;  /* 0x100daf208 */
    uint64_t v9_f20c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f90);  /* 0x100daf20c */
    goto *(*(uint64_t *)(v9_f20c + v8_f204));  /* unresolved indirect jump */  /* 0x100daf218 */
    *(uint64_t *)(frame + 0x209c) = v20_f13c;  /* 0x100daf21c */
    uint64_t v8_f220 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f80);  /* 0x100daf220 */
    goto *(*(uint64_t *)(v8_f220 + v20_f13c));  /* unresolved indirect jump */  /* 0x100daf22c */
    uint64_t v8_f234 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf234 */
    *(uint64_t *)(frame + 0x208c) = v8_f234;  /* 0x100daf238 */
    uint64_t v9_f23c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f70);  /* 0x100daf23c */
    goto *(*(uint64_t *)(v9_f23c + v8_f234));  /* unresolved indirect jump */  /* 0x100daf248 */
    /* 0x100daf24c: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf250 */
    uint64_t v8_f25c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf25c */
    /* 0x100daf260: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf268 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0) = v8_f25c;  /* 0x100daf26c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8) = v8_f25c;  /* 0x100daf270 */
    uint64_t v8_f278 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf278 */
    *(uint64_t *)(frame + 0x206c) = v8_f278;  /* 0x100daf27c */
    uint64_t v9_f280 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f50);  /* 0x100daf280 */
    goto *(*(uint64_t *)(v9_f280 + v8_f278));  /* unresolved indirect jump */  /* 0x100daf290 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190) = *(uint64_t *)(t_f1f8 + 0x3c0);  /* 0x100daf298 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188) = *(uint64_t *)(t_f1f8 + 0x3c0);  /* 0x100daf29c */
    /* 0x100daf2a0: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf2a4 */
    uint64_t v8_f2b0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) cinc (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf2b0 */
    /* 0x100daf2b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf2bc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0) = v8_f2b0;  /* 0x100daf2c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8) = v8_f2b0;  /* 0x100daf2c4 */
    uint64_t v8_f2cc = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf2cc */
    *(uint64_t *)(frame + 0x206c) = v8_f2cc;  /* 0x100daf2d0 */
    uint64_t v9_f2d4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f50);  /* 0x100daf2d4 */
    goto *(*(uint64_t *)(v9_f2d4 + v8_f2cc));  /* unresolved indirect jump */  /* 0x100daf2e4 */
    uint64_t v8_f2f0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf2f0 */
    *(uint64_t *)(frame + 0x204c) = v8_f2f0;  /* 0x100daf2f4 */
    uint64_t v10_f2f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f30);  /* 0x100daf2f8 */
    goto *(*(uint64_t *)(v10_f2f8 + v8_f2f0));  /* unresolved indirect jump */  /* 0x100daf304 */
    uint64_t v10_f310 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf310 */
    *(uint64_t *)(frame + 0x201c) = v10_f310;  /* 0x100daf314 */
    uint64_t v11_f318 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f00);  /* 0x100daf318 */
    goto *(*(uint64_t *)(v11_f318 + v10_f310));  /* unresolved indirect jump */  /* 0x100daf324 */
    uint64_t v8_f334 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf334 */
    *(uint64_t *)(frame + 0x1f7c) = v8_f334;  /* 0x100daf338 */
    uint64_t v10_f33c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e60);  /* 0x100daf33c */
    goto *(*(uint64_t *)(v10_f33c + v8_f334));  /* unresolved indirect jump */  /* 0x100daf348 */
    /* 0x100daf354: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0);  /* 0x100daf358 */
    /* 0x100daf368: fadd s0, s0, s2 */
    /* 0x100daf374: fdiv s0, s0, s2 */
    /* 0x100daf378: fmov s2, #1.00000000 */
    /* 0x100daf37c: fcmp s0, s2 */
    /* 0x100daf380: fcsel s2, s2, s0, gt */
    /* 0x100daf384: fcmp s0, #0.0 */
    /* 0x100daf388: movi d0, #0000000000000000 */
    /* 0x100daf38c: fcsel s0, s0, s2, mi */
    /* 0x100daf390: fcmp s1, s0 */
    /* 0x100daf394: fcsel s0, s1, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) = 0x3d4ccccd;  /* 0x100daf398 */
    uint64_t t_f3a8 = sub_100dec9d8(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3a8 */
    uint64_t t_f3bc = sub_100dec9d8(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3bc */
    *(uint64_t *)(frame + 0x200c) = v28_f178 csinc 0;  /* 0x100daf3c8 */
    uint64_t v9_f3cc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ef0);  /* 0x100daf3cc */
    goto *(*(uint64_t *)(v9_f3cc + v28_f178 csinc 0));  /* unresolved indirect jump */  /* 0x100daf3d8 */
    uint64_t t_f3dc = sub_100e42af4(t_f3a8 subs t_f3bc, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) = 0x3d4ccccd;  /* 0x100daf3e4 */
    uint64_t t_f3f0 = sub_100dec45c(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3f0 */
    *(uint64_t *)(frame + 0x1fec) = t_f3f0;  /* 0x100daf3f4 */
    uint64_t v8_f3f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ed0);  /* 0x100daf3f8 */
    goto *(*(uint64_t *)(v8_f3f8 + t_f3f0));  /* unresolved indirect jump */  /* 0x100daf404 */
    /* 0x100daf40c: fmov s1, #1.00000000 */
    /* 0x100daf410: fcmp s0, s1 */
    uint64_t v8_f418 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf418 */
    /* 0x100daf41c: ccmp w8, #0, #4, mi */
    uint64_t v8_f420 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf420 */
    *(uint64_t *)(frame + 0x1fdc) = v8_f420 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf428 */
    uint64_t v10_f42c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ec0);  /* 0x100daf42c */
    uint64_t v8_f430 = *(uint64_t *)(v10_f42c + v8_f420 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)));  /* 0x100daf430 */
    goto *(v8_f430);  /* unresolved indirect jump */  /* 0x100daf438 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188) = 0;  /* 0x100daf448 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) = 0;  /* 0x100daf44c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = 0x21500000000;  /* 0x100daf45c */
    uint64_t v10_f468 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf468 */
    *(uint64_t *)(frame + 0x1f2c) = v10_f468;  /* 0x100daf46c */
    uint64_t v11_f470 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf470 */
    goto *(*(uint64_t *)(v11_f470 + v10_f468));  /* unresolved indirect jump */  /* 0x100daf47c */
    uint64_t v8_f490 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf490 */
    *(uint64_t *)(frame + 0x1f9c) = v8_f490;  /* 0x100daf494 */
    uint64_t v10_f498 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e80);  /* 0x100daf498 */
    goto *(*(uint64_t *)(v10_f498 + v8_f490));  /* unresolved indirect jump */  /* 0x100daf4a4 */
    uint64_t v8_f4b8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf4b8 */
    *(uint64_t *)(frame + 0x1f7c) = v8_f4b8;  /* 0x100daf4bc */
    uint64_t v10_f4c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e60);  /* 0x100daf4c0 */
    goto *(*(uint64_t *)(v10_f4c0 + v8_f4b8));  /* unresolved indirect jump */  /* 0x100daf4cc */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = 0x21500000000;  /* 0x100daf4e0 */
    uint64_t v10_f4ec = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf4ec */
    *(uint64_t *)(frame + 0x1f2c) = v10_f4ec;  /* 0x100daf4f0 */
    uint64_t v11_f4f4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf4f4 */
    goto *(*(uint64_t *)(v11_f4f4 + v10_f4ec));  /* unresolved indirect jump */  /* 0x100daf500 */
    uint64_t v9_f50c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x14);  /* 0x100daf50c */
    uint64_t v9_f518 = v9_f50c + (v9_f50c | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)));  /* 0x100daf518 */
    uint64_t v9_f520 = (v9_f518 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf520 */
    *(uint64_t *)(frame + 0x1f1c) = v9_f520;  /* 0x100daf524 */
    uint64_t v10_f528 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e00);  /* 0x100daf528 */
    goto *(*(uint64_t *)(v10_f528 + v9_f520));  /* unresolved indirect jump */  /* 0x100daf534 */
    uint64_t v8_f53c = ((v10_ef6c & (*(uint64_t *)(v8_ef48 + v9_ef38))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf53c */
    *(uint64_t *)(frame + 0x1f0c) = v8_f53c;  /* 0x100daf540 */
    uint64_t v9_f544 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1df0);  /* 0x100daf544 */
    goto *(*(uint64_t *)(v9_f544 + v8_f53c));  /* unresolved indirect jump */  /* 0x100daf550 */
    uint64_t v26_f554 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf554 */
    uint64_t t_f564 = sub_100dec9d8(v26_f554, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf564 */
    *(uint64_t *)(frame + 0x1efc) = t_f564;  /* 0x100daf568 */
    uint64_t v8_f56c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1de0);  /* 0x100daf56c */
    goto *(*(uint64_t *)(v8_f56c + t_f564));  /* unresolved indirect jump */  /* 0x100daf578 */
    uint64_t v20_f580 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf580 */
    uint64_t v9_f588 = (v20_f580 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf588 */
    *(uint64_t *)(frame + 0x1edc) = v9_f588;  /* 0x100daf58c */
    uint64_t v10_f590 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1dc0);  /* 0x100daf590 */
    goto *(*(uint64_t *)(v10_f590 + v9_f588));  /* unresolved indirect jump */  /* 0x100daf59c */
    uint64_t v10_f5a4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf5a4 */
    uint64_t v11_f5b4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180));  /* 0x100daf5b4 */
    uint64_t v8_f5bc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) : v10_f5a4);  /* 0x100daf5bc */
    uint64_t v8_f5d0 = ((v11_f5b4 | ~ v8_f5bc) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf5d0 */
    *(uint64_t *)(frame + 0x1f6c) = v8_f5d0;  /* 0x100daf5d4 */
    uint64_t v11_f5d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e50);  /* 0x100daf5d8 */
    goto *(*(uint64_t *)(v11_f5d8 + v8_f5d0));  /* unresolved indirect jump */  /* 0x100daf5e4 */
    /* 0x100daf5f0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0);  /* 0x100daf5f4 */
    /* 0x100daf604: fadd s0, s0, s2 */
    /* 0x100daf610: fdiv s0, s0, s2 */
    /* 0x100daf614: fmov s2, #1.00000000 */
    /* 0x100daf618: fcmp s0, s2 */
    /* 0x100daf61c: fcsel s2, s2, s0, gt */
    /* 0x100daf620: fcmp s0, #0.0 */
    /* 0x100daf624: movi d0, #0000000000000000 */
    /* 0x100daf628: fcsel s0, s0, s2, mi */
    /* 0x100daf62c: fcmp s1, s0 */
    /* 0x100daf630: fcsel s0, s1, s0, ge */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) = 0x3d4ccccd;  /* 0x100daf634 */
    uint64_t v8_f63c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf63c */
    *(uint64_t *)(frame + 0x1f5c) = (v26_f554 | (v8_f63c + 0x3d4ccccd)) & 0x3d4ccccd;  /* 0x100daf64c */
    uint64_t v11_f650 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e40);  /* 0x100daf650 */
    goto *(*(uint64_t *)(v11_f650 + (v26_f554 | (v8_f63c + 0x3d4ccccd)) & 0x3d4ccccd));  /* unresolved indirect jump */  /* 0x100daf660 */
    /* 0x100daf66c: cneg w0, w8, eq */
    uint64_t t_f670 = sub_100e42af4(t_f564, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf670 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = 0x2153d4ccccd;  /* 0x100daf68c */
    uint64_t v10_f698 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf698 */
    *(uint64_t *)(frame + 0x1f2c) = v10_f698;  /* 0x100daf69c */
    uint64_t v11_f6a0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf6a0 */
    goto *(*(uint64_t *)(v11_f6a0 + v10_f698));  /* unresolved indirect jump */  /* 0x100daf6ac */
    uint64_t v28_f6c0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) != 0x3d4ccccd ? 1 : 0);  /* 0x100daf6c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188) = 0;  /* 0x100daf6c4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) = 0;  /* 0x100daf6c8 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = 0x2153d4ccccd;  /* 0x100daf6d8 */
    uint64_t v10_f6e4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf6e4 */
    *(uint64_t *)(frame + 0x1f2c) = v10_f6e4;  /* 0x100daf6e8 */
    uint64_t v11_f6ec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf6ec */
    goto *(*(uint64_t *)(v11_f6ec + v10_f6e4));  /* unresolved indirect jump */  /* 0x100daf6f8 */
    uint64_t v12_f708 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf8)) ^ (*(uint64_t *)(v11_f6ec + v10_f6e4));  /* 0x100daf708 */
    uint64_t v11_f70c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf8)) | (*(uint64_t *)(v11_f6ec + v10_f6e4));  /* 0x100daf70c */
    uint64_t v25_f718 = ((v11_f70c & ~ v12_f708) == (*(uint64_t *)(v11_f6ec + v10_f6e4)) ? 0 : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0));  /* 0x100daf718 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) = 0x2153d4ccccd;  /* 0x100daf728 */
    uint64_t v10_f734 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf734 */
    *(uint64_t *)(frame + 0x1f2c) = v10_f734;  /* 0x100daf738 */
    uint64_t v11_f73c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf73c */
    goto *(*(uint64_t *)(v11_f73c + v10_f734));  /* unresolved indirect jump */  /* 0x100daf748 */
    *(uint64_t *)(frame + 0x1ecc) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd);  /* 0x100daf758 */
    uint64_t v10_f75c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1db0);  /* 0x100daf75c */
    uint64_t v9_f760 = *(uint64_t *)(v10_f75c + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd));  /* 0x100daf760 */
    goto *(v9_f760);  /* unresolved indirect jump */  /* 0x100daf770 */
    uint64_t v9_f77c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf77c */
    *(uint64_t *)(frame + 0x1ebc) = v9_f77c;  /* 0x100daf780 */
    uint64_t v10_f784 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1da0);  /* 0x100daf784 */
    goto *(*(uint64_t *)(v10_f784 + v9_f77c));  /* unresolved indirect jump */  /* 0x100daf790 */
    uint64_t v9_f79c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xba8)) > 0x3d4ccccd ? 1 : 0);  /* 0x100daf79c */
    *(uint64_t *)(frame + 0x1eac) = v9_f79c;  /* 0x100daf7a0 */
    uint64_t v10_f7a4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d90);  /* 0x100daf7a4 */
    goto *(*(uint64_t *)(v10_f7a4 + v9_f79c));  /* unresolved indirect jump */  /* 0x100daf7b0 */
    *(uint64_t *)(frame + 0x1e9c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf4);  /* 0x100daf7b8 */
    uint64_t v10_f7bc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d80);  /* 0x100daf7bc */
    uint64_t v9_f7c0 = *(uint64_t *)(v10_f7bc + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf4));  /* 0x100daf7c0 */
    goto *(v9_f7c0);  /* unresolved indirect jump */  /* 0x100daf7c8 */
    *(uint64_t *)(frame + 0x1e8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5);  /* 0x100daf7d0 */
    uint64_t v10_f7d4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d70);  /* 0x100daf7d4 */
    uint64_t v9_f7d8 = *(uint64_t *)(v10_f7d4 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5));  /* 0x100daf7d8 */
    goto *(v9_f7d8);  /* unresolved indirect jump */  /* 0x100daf7e0 */
    *(uint64_t *)(frame + 0x1e7c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf7);  /* 0x100daf7e8 */
    uint64_t v10_f7ec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d60);  /* 0x100daf7ec */
    uint64_t v9_f7f0 = *(uint64_t *)(v10_f7ec + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf7));  /* 0x100daf7f0 */
    goto *(v9_f7f0);  /* unresolved indirect jump */  /* 0x100daf7f8 */
    *(uint64_t *)(frame + 0x1e6c) = 0x3d4ccccd;  /* 0x100daf7fc */
    uint64_t v9_f800 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d50);  /* 0x100daf800 */
    goto *(*(uint64_t *)(v9_f800 + 0x3d4ccccd));  /* unresolved indirect jump */  /* 0x100daf80c */
    /* 0x100daf818: fcmp d0, d1 */
    uint64_t v8_f81c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xba8)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf81c */
    *(uint64_t *)(frame + 0x1e5c) = v8_f81c;  /* 0x100daf820 */
    uint64_t v9_f824 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d40);  /* 0x100daf824 */
    goto *(*(uint64_t *)(v9_f824 + v8_f81c));  /* unresolved indirect jump */  /* 0x100daf830 */
    uint64_t t_f83c = sub_100dec4fc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf83c */
    *(uint64_t *)(frame + 0x1e4c) = t_f83c;  /* 0x100daf840 */
    uint64_t v8_f844 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d30);  /* 0x100daf844 */
    goto *(*(uint64_t *)(v8_f844 + t_f83c));  /* unresolved indirect jump */  /* 0x100daf850 */
    uint64_t v8_f860 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c80)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf860 */
    *(uint64_t *)(frame + 0x1e3c) = v8_f860;  /* 0x100daf864 */
    uint64_t v9_f868 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d20);  /* 0x100daf868 */
    goto *(*(uint64_t *)(v9_f868 + v8_f860));  /* unresolved indirect jump */  /* 0x100daf874 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd) = 0;  /* 0x100daf878 */
    uint64_t t_f884 = sub_100dece68(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf884 */
    *(uint64_t *)(frame + 0x1e1c) = t_f884;  /* 0x100daf888 */
    uint64_t v8_f88c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d00);  /* 0x100daf88c */
    goto *(*(uint64_t *)(v8_f88c + t_f884));  /* unresolved indirect jump */  /* 0x100daf898 */
    *(uint64_t *)(frame + 0x1e0c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd);  /* 0x100daf8a0 */
    uint64_t v9_f8a4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cf0);  /* 0x100daf8a4 */
    uint64_t v8_f8a8 = *(uint64_t *)(v9_f8a4 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd));  /* 0x100daf8a8 */
    goto *(v8_f8a8);  /* unresolved indirect jump */  /* 0x100daf8b0 */
    uint64_t v8_f8bc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14cc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf8bc */
    *(uint64_t *)(frame + 0x1dfc) = v8_f8bc;  /* 0x100daf8c0 */
    uint64_t v9_f8c4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ce0);  /* 0x100daf8c4 */
    goto *(*(uint64_t *)(v9_f8c4 + v8_f8bc));  /* unresolved indirect jump */  /* 0x100daf8d0 */
    uint64_t v8_f8d8 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf8d8 */
    *(uint64_t *)(frame + 0x1dec) = v8_f8d8;  /* 0x100daf8dc */
    uint64_t v9_f8e0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cd0);  /* 0x100daf8e0 */
    goto *(*(uint64_t *)(v9_f8e0 + v8_f8d8));  /* unresolved indirect jump */  /* 0x100daf8ec */
    uint64_t v0_f8f0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf8f0 */
    uint64_t t_f8f4 = sub_100da4160(v0_f8f0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf8f4 */
    uint64_t v0_f8fc = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf8fc */
    uint64_t t_f900 = sub_100da4160(v0_f8fc, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf900 */
    uint64_t v8_f908 = t_f900 & (t_f8f4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)));  /* 0x100daf908 */
    uint64_t v9_f910 = t_f8f4 & (t_f900 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)));  /* 0x100daf910 */
    uint64_t v8_f918 = (v8_f908 | v9_f910) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf918 */
    uint64_t t_f928 = sub_100dec45c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t_c2e8 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf928 */
    *(uint64_t *)(frame + 0x1dcc) = t_f928;  /* 0x100daf92c */
    uint64_t v8_f930 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cb0);  /* 0x100daf930 */
    goto *(*(uint64_t *)(v8_f930 + t_f928));  /* unresolved indirect jump */  /* 0x100daf93c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd) = 0;  /* 0x100daf940 */
    uint64_t v9_f94c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf94c */
    *(uint64_t *)(frame + 0x1dac) = v9_f94c;  /* 0x100daf950 */
    uint64_t v10_f954 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c90);  /* 0x100daf954 */
    goto *(*(uint64_t *)(v10_f954 + v9_f94c));  /* unresolved indirect jump */  /* 0x100daf960 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf96c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0) = t_f8f4;  /* 0x100daf970 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf978 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf97c */
    uint64_t v20_f984 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf984 */
    *(uint64_t *)(frame + 0x1ecc) = *(uint8_t *)(v20_f984);  /* 0x100daf98c */
    uint64_t v10_f990 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1db0);  /* 0x100daf990 */
    goto *(*(uint64_t *)(v10_f990 + *(uint8_t *)(v20_f984)));  /* unresolved indirect jump */  /* 0x100daf9a4 */
    uint64_t v9_f9b0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9b0 */
    *(uint64_t *)(frame + 0x1dac) = v9_f9b0;  /* 0x100daf9b4 */
    uint64_t v10_f9b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c90);  /* 0x100daf9b8 */
    goto *(*(uint64_t *)(v10_f9b8 + v9_f9b0));  /* unresolved indirect jump */  /* 0x100daf9c4 */
    uint64_t v8_f9c8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) + 0x14);  /* 0x100daf9c8 */
    uint64_t v8_f9d8 = ((v8_f9c8 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9d8 */
    *(uint64_t *)(frame + 0x1d9c) = v8_f9d8;  /* 0x100daf9dc */
    uint64_t v9_f9e0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c80);  /* 0x100daf9e0 */
    goto *(*(uint64_t *)(v9_f9e0 + v8_f9d8));  /* unresolved indirect jump */  /* 0x100daf9ec */
    uint64_t v9_f9f8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9f8 */
    *(uint64_t *)(frame + 0x1d8c) = v9_f9f8;  /* 0x100daf9fc */
    uint64_t v10_fa00 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c70);  /* 0x100dafa00 */
    goto *(*(uint64_t *)(v10_fa00 + v9_f9f8));  /* unresolved indirect jump */  /* 0x100dafa0c */
    /* 0x100dafa10: movi d0, #0000000000000000 */
    uint64_t v8_fa18 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa18 */
    *(uint64_t *)(frame + 0x1d5c) = v8_fa18;  /* 0x100dafa1c */
    uint64_t v9_fa20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c40);  /* 0x100dafa20 */
    /* 0x100dafa28: movi d1, #0000000000000000 */
    goto *(*(uint64_t *)(v9_fa20 + v8_fa18));  /* unresolved indirect jump */  /* 0x100dafa30 */
    *(uint64_t *)(frame + 0x1d7c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5);  /* 0x100dafa38 */
    uint64_t v9_fa3c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c60);  /* 0x100dafa3c */
    uint64_t v8_fa40 = *(uint64_t *)(v9_fa3c + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5));  /* 0x100dafa40 */
    /* 0x100dafa44: movi d0, #0000000000000000 */
    /* 0x100dafa48: movi d1, #0000000000000000 */
    goto *(v8_fa40);  /* unresolved indirect jump */  /* 0x100dafa50 */
    uint64_t t_fa64 = sub_100de9cd0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafa64 */
    uint64_t v8_fa70 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa70 */
    *(uint64_t *)(frame + 0x1d5c) = v8_fa70;  /* 0x100dafa74 */
    uint64_t v9_fa78 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c40);  /* 0x100dafa78 */
    goto *(*(uint64_t *)(v9_fa78 + v8_fa70));  /* unresolved indirect jump */  /* 0x100dafa84 */
    /* 0x100dafa88: fcmp s0, #0.0 */
    uint64_t v8_fa8c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa8c */
    /* 0x100dafa90: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x1d3c) = v8_fa8c csinc 0;  /* 0x100dafa98 */
    uint64_t v9_fa9c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c20);  /* 0x100dafa9c */
    goto *(*(uint64_t *)(v9_fa9c + v8_fa8c csinc 0));  /* unresolved indirect jump */  /* 0x100dafaa8 */
    uint64_t t_fabc = sub_100de9cd0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafabc */
    /* 0x100dafac0: fcmp s0, #0.0 */
    uint64_t v8_fac4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafac4 */
    /* 0x100dafac8: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x1d3c) = v8_fac4 csinc 0;  /* 0x100dafad0 */
    uint64_t v9_fad4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c20);  /* 0x100dafad4 */
    goto *(*(uint64_t *)(v9_fad4 + v8_fac4 csinc 0));  /* unresolved indirect jump */  /* 0x100dafae0 */
    /* 0x100dafaec: fmov s3, w8 */
    /* 0x100dafaf0: fmul s2, s2, s3 */
    /* 0x100dafaf8: fcmp s3, s4 */
    /* 0x100dafafc: fcsel s3, s3, s4, mi */
    /* 0x100dafb00: fmul s2, s2, s3 */
    /* 0x100dafb04: fmul s0, s0, s2 */
    /* 0x100dafb08: fmul s1, s1, s2 */
    /* 0x100dafb10: fadd s0, s2, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4);  /* 0x100dafb14 */
    /* 0x100dafb1c: fadd s1, s2, s1 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafb28 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafb2c */
    /* 0x100dafb30: fcvtzs w8, s0 */
    /* 0x100dafb34: fcvtzs w9, s1 */
    uint64_t v10_fb38 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafb38 */
    uint64_t v10_fb40 = (v10_fb38 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb40 */
    *(uint64_t *)(frame + 0x1d2c) = v10_fb40;  /* 0x100dafb44 */
    uint64_t v11_fb48 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c10);  /* 0x100dafb48 */
    goto *(*(uint64_t *)(v11_fb48 + v10_fb40));  /* unresolved indirect jump */  /* 0x100dafb54 */
    uint64_t v8_fb5c = (v25_f718 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb5c */
    *(uint64_t *)(frame + 0x1d0c) = v8_fb5c;  /* 0x100dafb60 */
    uint64_t v9_fb64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bf0);  /* 0x100dafb64 */
    goto *(*(uint64_t *)(v9_fb64 + v8_fb5c));  /* unresolved indirect jump */  /* 0x100dafb70 */
    uint64_t v9_fb80 = ((*(uint64_t *)(v20_f984 + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb80 */
    *(uint64_t *)(frame + 0x1cfc) = v9_fb80;  /* 0x100dafb84 */
    uint64_t v10_fb88 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1be0);  /* 0x100dafb88 */
    goto *(*(uint64_t *)(v10_fb88 + v9_fb80));  /* unresolved indirect jump */  /* 0x100dafb94 */
    *(uint64_t *)(frame + 0x1cec) = ((*(uint64_t *)((*(uint64_t *)(v20_f984 + 0x1fb8)) + 0x3c0)) == v25_f718 ? 1 : 0);  /* 0x100dafba4 */
    uint64_t v9_fba8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bd0);  /* 0x100dafba8 */
    goto *(*(uint64_t *)(v9_fba8 + ((*(uint64_t *)((*(uint64_t *)(v20_f984 + 0x1fb8)) + 0x3c0)) == v25_f718 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dafbb4 */
    uint64_t t_fbc0 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafbc0 */
    uint64_t v8_fbc8 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafbc8 */
    *(uint64_t *)(frame + 0x1cdc) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100dafbd0 */
    uint64_t v10_fbd4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bc0);  /* 0x100dafbd4 */
    goto *(*(uint64_t *)(v10_fbd4 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* unresolved indirect jump */  /* 0x100dafbe0 */
    *(uint8_t *)(v8_fbc8 + 0xfb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafbe8 */
    *(uint16_t *)(v8_fbc8 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafbf4 */
    uint64_t t_fc00 = sub_100da4d7c(v25_f718, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc00 */
    uint64_t t_fc0c = sub_100da30f4(v25_f718, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc0c */
    uint64_t v8_fc18 = (0x1020f8000 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafc18 */
    *(uint64_t *)(frame + 0x1cbc) = v8_fc18;  /* 0x100dafc1c */
    uint64_t v9_fc20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ba0);  /* 0x100dafc20 */
    goto *(*(uint64_t *)(v9_fc20 + v8_fc18));  /* unresolved indirect jump */  /* 0x100dafc2c */
    *(uint64_t *)(frame + 0x1cac) = (0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafc3c */
    uint64_t v9_fc40 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b90);  /* 0x100dafc40 */
    uint64_t v8_fc44 = *(uint64_t *)(v9_fc40 + (0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0));  /* 0x100dafc44 */
    goto *(v8_fc44);  /* unresolved indirect jump */  /* 0x100dafc4c */
    uint64_t v8_fc58 = ((*(uint16_t *)(0x1020f8000 + 0x176)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafc58 */
    *(uint64_t *)(frame + 0x1c8c) = v8_fc58;  /* 0x100dafc5c */
    uint64_t v9_fc60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b70);  /* 0x100dafc60 */
    goto *(*(uint64_t *)(v9_fc60 + v8_fc58));  /* unresolved indirect jump */  /* 0x100dafc70 */
    *(uint64_t *)(v20_f984 + 0x2190) = 0;  /* 0x100dafc74 */
    *(uint64_t *)(frame + 0x1c5c) = v8_f918 | 0x3d4ccccd;  /* 0x100dafc78 */
    uint64_t v8_fc7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafc7c */
    goto *(*(uint64_t *)(v8_fc7c + v8_f918 | 0x3d4ccccd));  /* unresolved indirect jump */  /* 0x100dafc8c */
    uint64_t t_fc98 = sub_100dc8c90(0x1020f8000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc98 */
    uint64_t v8_fca4 = ((*(uint16_t *)(0x1020f8000 + 0x176)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafca4 */
    *(uint64_t *)(frame + 0x1c8c) = v8_fca4;  /* 0x100dafca8 */
    uint64_t v9_fcac = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b70);  /* 0x100dafcac */
    goto *(*(uint64_t *)(v9_fcac + v8_fca4));  /* unresolved indirect jump */  /* 0x100dafcbc */
    *(uint64_t *)(v20_f984 + 0x1fc4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafcc4 */
    *(uint64_t *)(v20_f984 + 0x2190) = 0;  /* 0x100dafcc8 */
    *(uint64_t *)(frame + 0x1c5c) = v8_f918 | 0x3d4ccccd;  /* 0x100dafccc */
    uint64_t v8_fcd0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafcd0 */
    goto *(*(uint64_t *)(v8_fcd0 + v8_f918 | 0x3d4ccccd));  /* unresolved indirect jump */  /* 0x100dafce0 */
    uint64_t v20_fcec = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafcec */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2) = 0;  /* 0x100dafcf0 */
    uint64_t v8_fcfc = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafcfc */
    *(uint64_t *)(frame + 0x22cc) = v8_fcfc;  /* 0x100dafd00 */
    uint64_t v10_fd04 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21b0);  /* 0x100dafd04 */
    goto *(*(uint64_t *)(v10_fd04 + v8_fcfc));  /* unresolved indirect jump */  /* 0x100dafd10 */
    uint64_t t_fd14 = sub_101854240(t_fc98, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafd14 */
    /* 0x100dafd18: scvtf s8, w9 */
    /* 0x100dafd1c: scvtf s9, w8 */
    uint64_t v0_fd24 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) + 0x3c0);  /* 0x100dafd24 */
    /* 0x100dafd2c: fadd s0, s0, s9 */
    /* 0x100dafd30: fadd s1, s1, s8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(v0_fd24 + 0x28);  /* 0x100dafd38 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + 0x8) = *(uint32_t *)(v0_fd24 + 0x28);  /* 0x100dafd38 */
    uint64_t t_fd40 = sub_100da41d0(v0_fd24, *(uint64_t *)(frame + 0x48), *(uint32_t *)(v0_fd24 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafd40 */
    /* 0x100dafd48: fsub s0, s0, s9 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4);  /* 0x100dafd4c */
    /* 0x100dafd54: fsub s0, s0, s8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafd58 */
    uint64_t v8_fd60 = ((v8_eaa0 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))) ands v8_eaa0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafd60 */
    *(uint64_t *)(frame + 0x1d0c) = v8_fd60;  /* 0x100dafd64 */
    uint64_t v9_fd68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bf0);  /* 0x100dafd68 */
    goto *(*(uint64_t *)(v9_fd68 + v8_fd60));  /* unresolved indirect jump */  /* 0x100dafd74 */
    *(uint64_t *)(frame + 0x1c5c) = v8_f918 | 0x3d4ccccd;  /* 0x100dafd78 */
    uint64_t v8_fd7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafd7c */
    goto *(*(uint64_t *)(v8_fd7c + v8_f918 | 0x3d4ccccd));  /* unresolved indirect jump */  /* 0x100dafd8c */
    uint64_t v8_fd98 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafd98 */
    *(uint64_t *)(frame + 0x1c4c) = v8_fd98;  /* 0x100dafd9c */
    uint64_t v9_fda0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b30);  /* 0x100dafda0 */
    goto *(*(uint64_t *)(v9_fda0 + v8_fd98));  /* unresolved indirect jump */  /* 0x100dafdac */
    uint64_t t_fdb8 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(v0_fd24 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafdb8 */
    uint64_t v9_fdc8 = ((*(uint64_t *)(v20_fcec + 0x3b0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafdc8 */
    *(uint64_t *)(frame + 0x1c2c) = v9_fdc8;  /* 0x100dafdcc */
    uint64_t v10_fdd0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b10);  /* 0x100dafdd0 */
    goto *(*(uint64_t *)(v10_fdd0 + v9_fdc8));  /* unresolved indirect jump */  /* 0x100dafde0 */
    uint64_t v10_fdec = (*(uint16_t *)(v20_fcec + 0x174)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafdec */
    uint64_t v9_fdf0 = (*(uint16_t *)(v20_fcec + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafdf0 */
    *(uint64_t *)(frame + 0x1c1c) = (v9_fdf0 == v10_fdec ? 1 : 0);  /* 0x100dafdfc */
    uint64_t v10_fe00 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b00);  /* 0x100dafe00 */
    goto *(*(uint64_t *)(v10_fe00 + (v9_fdf0 == v10_fdec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dafe0c */
    uint64_t v9_fe18 = (*(uint32_t *)(v20_fcec + 0x14)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafe18 */
    uint64_t v9_fe24 = (v9_fe18 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafe24 */
    *(uint64_t *)(frame + 0x1c0c) = v9_fe24;  /* 0x100dafe28 */
    uint64_t v10_fe2c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1af0);  /* 0x100dafe2c */
    goto *(*(uint64_t *)(v10_fe2c + v9_fe24));  /* unresolved indirect jump */  /* 0x100dafe38 */
    uint64_t v9_fe48 = ((*(uint64_t *)((*(uint64_t *)(v20_fcec + 0x3b0)) + 0x3b0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafe48 */
    *(uint64_t *)(frame + 0x1c2c) = v9_fe48;  /* 0x100dafe4c */
    uint64_t v10_fe50 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b10);  /* 0x100dafe50 */
    goto *(*(uint64_t *)(v10_fe50 + v9_fe48));  /* unresolved indirect jump */  /* 0x100dafe5c */
    *(uint64_t *)(frame + 0x1bfc) = ((*(uint64_t *)(v20_fcec + 0x3b0)) == v20_fcec ? 1 : 0);  /* 0x100dafe68 */
    uint64_t v9_fe6c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ae0);  /* 0x100dafe6c */
    goto *(*(uint64_t *)(v9_fe6c + ((*(uint64_t *)(v20_fcec + 0x3b0)) == v20_fcec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dafe78 */
    uint64_t t_fe84 = sub_100da30f4(*(uint64_t *)(v20_fcec + 0x3b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(v0_fd24 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafe84 */
    uint64_t v9_fe98 = (*(uint16_t *)(v20_fcec + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafe98 */
    /* 0x100dafea4: bics wzr, w9, w8 */
    *(uint64_t *)(frame + 0x1bdc) = ((*(uint64_t *)(v20_fcec + 0x3b0)) == v20_fcec ? 1 : 0);  /* 0x100dafeb0 */
    uint64_t v10_feb4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ac0);  /* 0x100dafeb4 */
    goto *(*(uint64_t *)(v10_feb4 + ((*(uint64_t *)(v20_fcec + 0x3b0)) == v20_fcec ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dafec4 */
    uint64_t v9_fec8 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafec8 */
    uint64_t v0_fed0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) - v9_fec8 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafed0 */
    uint64_t v8_fed8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafed8 */
    *(uint64_t *)(frame + 0x1bbc) = v8_fed8;  /* 0x100dafedc */
    uint64_t v9_fee0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1aa0);  /* 0x100dafee0 */
    goto *(*(uint64_t *)(v9_fee0 + v8_fed8));  /* unresolved indirect jump */  /* 0x100dafeec */
    *(uint64_t *)(v20_fcec + 0x3f4) = 0;  /* 0x100dafef0 */
    goto L_100daff54;  /* 0x100dafef8 */
L_100dafefc:;
    uint64_t v9_ff04 = (*(uint16_t *)(v20_fcec + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daff04 */
    /* 0x100daff10: bics wzr, w9, w8 */
    uint64_t v9_ff14 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daff14 */
    *(uint64_t *)(frame + 0x1bdc) = v9_ff14;  /* 0x100daff1c */
    uint64_t v10_ff20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ac0);  /* 0x100daff20 */
    goto *(*(uint64_t *)(v10_ff20 + v9_ff14));  /* unresolved indirect jump */  /* 0x100daff30 */
    uint64_t v8_ff3c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daff3c */
    *(uint64_t *)(frame + 0x1bcc) = v8_ff3c;  /* 0x100daff40 */
    uint64_t v9_ff44 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ab0);  /* 0x100daff44 */
    goto *(*(uint64_t *)(v9_ff44 + v8_ff3c));  /* unresolved indirect jump */  /* 0x100daff50 */
L_100daff54:;
    uint64_t t_ff54 = sub_100e42c74(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(v0_fd24 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100daff54 */
    uint64_t v8_ff5c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daff5c */
    *(uint64_t *)(frame + 0x1b9c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100daff64 */
    uint64_t v10_ff68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a80);  /* 0x100daff68 */
    goto *(*(uint64_t *)(v10_ff68 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* unresolved indirect jump */  /* 0x100daff74 */
    *(uint16_t *)(v8_ff5c + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100daff80 */
    *(uint64_t *)(frame + 0x1b6c) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100daff8c */
    uint64_t v8_ff90 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100daff90 */
    goto *(*(uint64_t *)(v8_ff90 + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0));  /* unresolved indirect jump */  /* 0x100daff9c */
    *(uint64_t *)(frame + 0x1b6c) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100daffa8 */
    uint64_t v8_ffac = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100daffac */
    goto *(*(uint64_t *)(v8_ffac + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0));  /* unresolved indirect jump */  /* 0x100daffb8 */
    uint64_t v9_ffc4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daffc4 */
    *(uint64_t *)(frame + 0x1b5c) = v9_ffc4;  /* 0x100daffc8 */
    uint64_t v10_ffcc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a40);  /* 0x100daffcc */
    goto *(*(uint64_t *)(v10_ffcc + v9_ffc4));  /* unresolved indirect jump */  /* 0x100daffd8 */
    uint64_t v9_ffe0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daffe0 */
    uint64_t v8_ffe4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daffe4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = (v8_ffe4 == v9_ffe0 ? 1 : 0);  /* 0x100dafff4 */
    *(uint64_t *)(frame + 0x1b4c) = (v8_ffe4 == v9_ffe0 ? 1 : 0);  /* 0x100dafff8 */
    uint64_t v9_fffc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a30);  /* 0x100dafffc */
    goto *(*(uint64_t *)(v9_fffc + (v8_ffe4 == v9_ffe0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db0008 */
    uint64_t v8_14 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0014 */
    *(uint64_t *)(frame + 0x1b3c) = v8_14;  /* 0x100db0018 */
    uint64_t v9_1c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a20);  /* 0x100db001c */
    goto *(*(uint64_t *)(v9_1c + v8_14));  /* unresolved indirect jump */  /* 0x100db0028 */
    *(uint64_t *)(frame + 0x1b2c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100db0030 */
    uint64_t v9_34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a10);  /* 0x100db0034 */
    goto *(*(uint64_t *)(v9_34 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))));  /* unresolved indirect jump */  /* 0x100db0040 */
    uint64_t v8_4c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db004c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = v8_4c;  /* 0x100db0054 */
    uint64_t v9_64 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0064 */
    *(uint64_t *)(frame + 0x1afc) = (v9_64 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0070 */
    uint64_t v10_74 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db0074 */
    uint64_t v9_78 = *(uint64_t *)(v10_74 + (v9_64 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0));  /* 0x100db0078 */
    goto *(v9_78);  /* unresolved indirect jump */  /* 0x100db0080 */
    uint64_t v8_90 = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0090 */
    *(uint64_t *)(frame + 0x1adc) = v8_90;  /* 0x100db0094 */
    uint64_t v10_98 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19c0);  /* 0x100db0098 */
    goto *(*(uint64_t *)(v10_98 + v8_90));  /* unresolved indirect jump */  /* 0x100db00a4 */
    *(uint8_t *)((*(uint64_t *)(v10_98 + v8_90)) + 0xfb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db00ac */
    uint64_t v8_b0 = (*(uint64_t *)(v10_98 + v8_90)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db00b0 */
    *(uint16_t *)(v8_b0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db00b8 */
    *(uint64_t *)(frame + 0x1b6c) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100db00c4 */
    uint64_t v8_c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100db00c8 */
    goto *(*(uint64_t *)(v8_c8 + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0));  /* unresolved indirect jump */  /* 0x100db00d4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = 0;  /* 0x100db00dc */
    uint64_t v8_e8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db00e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = v8_e8;  /* 0x100db00f0 */
    uint64_t v9_100 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0100 */
    uint64_t v9_108 = (v9_100 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0108 */
    *(uint64_t *)(frame + 0x1afc) = v9_108;  /* 0x100db010c */
    uint64_t v10_110 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db0110 */
    goto *(*(uint64_t *)(v10_110 + v9_108));  /* unresolved indirect jump */  /* 0x100db011c */
    uint64_t v9_124 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xc)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0124 */
    uint64_t v8_12c = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db012c */
    *(uint64_t *)(frame + 0x1adc) = v8_12c;  /* 0x100db0130 */
    uint64_t v10_134 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19c0);  /* 0x100db0134 */
    goto *(*(uint64_t *)(v10_134 + v8_12c));  /* unresolved indirect jump */  /* 0x100db0144 */
    uint64_t t_154 = sub_100dec9d8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0154 */
    *(uint64_t *)(frame + 0x1acc) = t_154;  /* 0x100db0158 */
    uint64_t v8_15c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19b0);  /* 0x100db015c */
    goto *(*(uint64_t *)(v8_15c + t_154));  /* unresolved indirect jump */  /* 0x100db016c */
    *(uint64_t *)(frame + 0x1abc) = v9_124;  /* 0x100db0170 */
    uint64_t v8_174 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19a0);  /* 0x100db0174 */
    goto *(*(uint64_t *)(v8_174 + v9_124));  /* unresolved indirect jump */  /* 0x100db0180 */
    uint64_t v0_194 = ((*(uint8_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x51)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0194 */
    uint64_t t_1a0 = sub_100dec9d8(v0_194, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db01a0 */
    *(uint64_t *)(frame + 0x1aac) = t_1a0;  /* 0x100db01a4 */
    uint64_t v8_1a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1990);  /* 0x100db01a8 */
    goto *(*(uint64_t *)(v8_1a8 + t_1a0));  /* unresolved indirect jump */  /* 0x100db01b4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db01bc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db01bc */
    uint64_t v9_1c8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db01c8 */
    *(uint64_t *)(frame + 0x18bc) = v9_1c8;  /* 0x100db01cc */
    uint64_t v10_1d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db01d0 */
    goto *(*(uint64_t *)(v10_1d0 + v9_1c8));  /* unresolved indirect jump */  /* 0x100db01dc */
    uint64_t v8_1e8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x27f4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db01e8 */
    *(uint64_t *)(frame + 0x1a9c) = v8_1e8;  /* 0x100db01ec */
    uint64_t v9_1f0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1980);  /* 0x100db01f0 */
    goto *(*(uint64_t *)(v9_1f0 + v8_1e8));  /* unresolved indirect jump */  /* 0x100db01fc */
    uint64_t t_208 = sub_100d7ccb8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0208 */
    uint64_t v8_214 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0214 */
    *(uint64_t *)(frame + 0x1a7c) = v8_214;  /* 0x100db0218 */
    uint64_t v9_21c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1960);  /* 0x100db021c */
    goto *(*(uint64_t *)(v9_21c + v8_214));  /* unresolved indirect jump */  /* 0x100db0228 */
    uint64_t v8_234 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fc4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0234 */
    *(uint64_t *)(frame + 0x1a5c) = v8_234;  /* 0x100db0238 */
    uint64_t v9_23c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1940);  /* 0x100db023c */
    goto *(*(uint64_t *)(v9_23c + v8_234));  /* unresolved indirect jump */  /* 0x100db0248 */
    uint64_t t_250 = sub_100e42c74(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0250 */
    uint64_t v8_258 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0258 */
    *(uint64_t *)(frame + 0x1a4c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100db0260 */
    uint64_t v10_264 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1930);  /* 0x100db0264 */
    goto *(*(uint64_t *)(v10_264 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* unresolved indirect jump */  /* 0x100db0270 */
    *(uint16_t *)(v8_258 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db027c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db0284 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db0284 */
    uint64_t v9_290 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0290 */
    *(uint64_t *)(frame + 0x18bc) = v9_290;  /* 0x100db0294 */
    uint64_t v10_298 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db0298 */
    goto *(*(uint64_t *)(v10_298 + v9_290));  /* unresolved indirect jump */  /* 0x100db02a4 */
    uint64_t v8_2b0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db02b0 */
    *(uint64_t *)(frame + 0x1a7c) = v8_2b0;  /* 0x100db02b4 */
    uint64_t v9_2b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1960);  /* 0x100db02b8 */
    goto *(*(uint64_t *)(v9_2b8 + v8_2b0));  /* unresolved indirect jump */  /* 0x100db02c4 */
    uint64_t t_2d0 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db02d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db02d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db02d8 */
    uint64_t v9_2e4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db02e4 */
    *(uint64_t *)(frame + 0x18bc) = v9_2e4;  /* 0x100db02e8 */
    uint64_t v10_2ec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db02ec */
    goto *(*(uint64_t *)(v10_2ec + v9_2e4));  /* unresolved indirect jump */  /* 0x100db02f8 */
    *(uint64_t *)(frame + 0x18ac) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100db0300 */
    uint64_t v10_304 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1790);  /* 0x100db0304 */
    goto *(*(uint64_t *)(v10_304 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))));  /* unresolved indirect jump */  /* 0x100db0310 */
    uint64_t v9_31c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db031c */
    *(uint64_t *)(frame + 0x189c) = v9_31c;  /* 0x100db0320 */
    uint64_t v10_324 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1780);  /* 0x100db0324 */
    goto *(*(uint64_t *)(v10_324 + v9_31c));  /* unresolved indirect jump */  /* 0x100db0330 */
    uint64_t v9_33c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db033c */
    *(uint64_t *)(frame + 0x163c) = v9_33c;  /* 0x100db0340 */
    uint64_t v10_344 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0344 */
    goto *(*(uint64_t *)(v10_344 + v9_33c));  /* unresolved indirect jump */  /* 0x100db0350 */
    uint64_t v8_360 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0360 */
    *(uint64_t *)(frame + 0x162c) = v8_360;  /* 0x100db0364 */
    uint64_t v10_368 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1510);  /* 0x100db0368 */
    goto *(*(uint64_t *)(v10_368 + v8_360));  /* unresolved indirect jump */  /* 0x100db0374 */
    uint64_t v10_380 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0380 */
    *(uint64_t *)(frame + 0x188c) = v10_380;  /* 0x100db0384 */
    uint64_t v11_388 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1770);  /* 0x100db0388 */
    goto *(*(uint64_t *)(v11_388 + v10_380));  /* unresolved indirect jump */  /* 0x100db0394 */
    uint64_t v9_3a0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db03a0 */
    uint64_t v9_3a8 = (v9_3a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db03a8 */
    *(uint64_t *)(frame + 0x187c) = v9_3a8;  /* 0x100db03ac */
    uint64_t v10_3b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1760);  /* 0x100db03b0 */
    goto *(*(uint64_t *)(v10_3b0 + v9_3a8));  /* unresolved indirect jump */  /* 0x100db03bc */
    uint64_t v9_3c4 = ((v8_eaa0 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))) ands v8_eaa0 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db03c4 */
    *(uint64_t *)(frame + 0x186c) = v9_3c4;  /* 0x100db03c8 */
    uint64_t v10_3cc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1750);  /* 0x100db03cc */
    goto *(*(uint64_t *)(v10_3cc + v9_3c4));  /* unresolved indirect jump */  /* 0x100db03d8 */
    *(uint64_t *)(frame + 0x184c) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100db03e0 */
    uint64_t v9_3e4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1730);  /* 0x100db03e4 */
    goto *(*(uint64_t *)(v9_3e4 + *(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* unresolved indirect jump */  /* 0x100db03f0 */
    uint64_t v10_408 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0408 */
    uint64_t v12_414 = ((*(uint32_t *)(v10_408)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0414 */
    *(uint64_t *)(frame + 0x183c) = v12_414;  /* 0x100db0418 */
    uint64_t v13_41c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1720);  /* 0x100db041c */
    goto *(*(uint64_t *)(v13_41c + v12_414));  /* unresolved indirect jump */  /* 0x100db0428 */
    uint64_t v9_434 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0434 */
    *(uint64_t *)(frame + 0x1a1c) = v9_434;  /* 0x100db0438 */
    uint64_t v10_43c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1900);  /* 0x100db043c */
    goto *(*(uint64_t *)(v10_43c + v9_434));  /* unresolved indirect jump */  /* 0x100db0448 */
    uint64_t v9_44c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) + 0x3c0);  /* 0x100db044c */
    uint64_t v9_454 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) == v9_44c ? 1 : 0);  /* 0x100db0454 */
    *(uint64_t *)(frame + 0x1a0c) = v9_454;  /* 0x100db0458 */
    uint64_t v10_45c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18f0);  /* 0x100db045c */
    goto *(*(uint64_t *)(v10_45c + v9_454));  /* unresolved indirect jump */  /* 0x100db0468 */
    uint64_t v9_478 = (*(uint32_t *)(v9_124 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0478 */
    uint64_t v9_480 = (v9_478 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0480 */
    *(uint64_t *)(frame + 0x19fc) = v9_480;  /* 0x100db0484 */
    uint64_t v10_488 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18e0);  /* 0x100db0488 */
    goto *(*(uint64_t *)(v10_488 + v9_480));  /* unresolved indirect jump */  /* 0x100db0494 */
    uint64_t v9_4a0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db04a0 */
    *(uint64_t *)(frame + 0x19ec) = v9_4a0;  /* 0x100db04a4 */
    uint64_t v10_4a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18d0);  /* 0x100db04a8 */
    goto *(*(uint64_t *)(v10_4a8 + v9_4a0));  /* unresolved indirect jump */  /* 0x100db04b4 */
    uint64_t v8_4c0 = ((*(uint32_t *)(v9_124 + 0x90)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db04c0 */
    *(uint64_t *)(frame + 0x19dc) = v8_4c0;  /* 0x100db04c4 */
    uint64_t v9_4c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18c0);  /* 0x100db04c8 */
    goto *(*(uint64_t *)(v9_4c8 + v8_4c0));  /* unresolved indirect jump */  /* 0x100db04d4 */
    uint64_t t_4e0 = sub_100da30f4(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db04e0 */
    /* 0x100db04ec: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100db04fc: fsub v0.4s, v0.4s, v2.4s */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0504 */
    uint64_t v1_508 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0508 */
    uint64_t v2_50c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db050c */
    uint64_t t_510 = sub_100df6970(*(uint32_t *)(v9_124 + 0x90), v1_508, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0510 */
    uint64_t v8_51c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db051c */
    *(uint64_t *)(frame + 0x19cc) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56);  /* 0x100db0524 */
    uint64_t v10_528 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18b0);  /* 0x100db0528 */
    uint64_t v17_530 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0530 */
    goto *(*(uint64_t *)(v10_528 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56)));  /* unresolved indirect jump */  /* 0x100db0534 */
    uint64_t v8_538 = v8_51c + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0538 */
    uint64_t v9_53c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db053c */
    *(uint16_t *)(v8_538) = v9_53c;  /* 0x100db0540 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db0548 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db0548 */
    uint64_t v9_554 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0554 */
    *(uint64_t *)(frame + 0x18bc) = v9_554;  /* 0x100db0558 */
    uint64_t v10_55c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db055c */
    uint64_t v17_564 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0564 */
    goto *(*(uint64_t *)(v10_55c + v9_554));  /* unresolved indirect jump */  /* 0x100db0568 */
    uint64_t v10_574 = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1f70)) > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0574 */
    *(uint64_t *)(frame + 0x199c) = v10_574;  /* 0x100db0578 */
    uint64_t v11_57c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1880);  /* 0x100db057c */
    uint64_t v17_584 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0584 */
    goto *(*(uint64_t *)(v11_57c + v10_574));  /* unresolved indirect jump */  /* 0x100db0588 */
    uint64_t v11_590 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0590 */
    /* 0x100db0594: smaddl x10, w9, w11, x10 */
    uint64_t v10_598 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1f78)) + -0x30);  /* 0x100db0598 */
    uint64_t v11_5a0 = (v10_598 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db05a0 */
    *(uint64_t *)(frame + 0x198c) = v11_5a0;  /* 0x100db05a4 */
    uint64_t v12_5a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1870);  /* 0x100db05a8 */
    uint64_t v17_5b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05b0 */
    goto *(*(uint64_t *)(v12_5a8 + v11_5a0));  /* unresolved indirect jump */  /* 0x100db05b4 */
    uint64_t v10_5c0 = ((*(uint32_t *)(v10_598 + 0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db05c0 */
    *(uint64_t *)(frame + 0x197c) = v10_5c0;  /* 0x100db05c4 */
    uint64_t v11_5c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1860);  /* 0x100db05c8 */
    uint64_t v17_5d0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05d0 */
    goto *(*(uint64_t *)(v11_5c8 + v10_5c0));  /* unresolved indirect jump */  /* 0x100db05d4 */
    *(uint64_t *)(frame + 0x195c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54);  /* 0x100db05dc */
    uint64_t v10_5e0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1840);  /* 0x100db05e0 */
    uint64_t v10_5e4 = *(uint64_t *)(v10_5e0 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54));  /* 0x100db05e4 */
    uint64_t v17_5ec = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05ec */
    goto *(v10_5e4);  /* unresolved indirect jump */  /* 0x100db05f0 */
    *(uint64_t *)(frame + 0x194c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55);  /* 0x100db05f8 */
    uint64_t v11_5fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1830);  /* 0x100db05fc */
    uint64_t v10_600 = *(uint64_t *)(v11_5fc + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55));  /* 0x100db0600 */
    uint64_t v17_604 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0604 */
    goto *(v10_600);  /* unresolved indirect jump */  /* 0x100db0608 */
    uint64_t v10_610 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0610 */
    *(uint64_t *)(frame + 0x193c) = v10_610;  /* 0x100db0614 */
    uint64_t v11_618 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1820);  /* 0x100db0618 */
    uint64_t v17_620 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0620 */
    goto *(*(uint64_t *)(v11_618 + v10_610));  /* unresolved indirect jump */  /* 0x100db0624 */
    uint64_t v10_628 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) + 0x14);  /* 0x100db0628 */
    uint64_t v10_630 = v10_628 | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0630 */
    uint64_t v10_638 = (v10_630 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0638 */
    *(uint64_t *)(frame + 0x192c) = v10_638;  /* 0x100db063c */
    uint64_t v11_640 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1810);  /* 0x100db0640 */
    uint64_t v17_648 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0648 */
    goto *(*(uint64_t *)(v11_640 + v10_638));  /* unresolved indirect jump */  /* 0x100db064c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) + 0x3f0) = 0;  /* 0x100db0650 */
    *(uint64_t *)(frame + 0x190c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54);  /* 0x100db0658 */
    uint64_t v10_65c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17f0);  /* 0x100db065c */
    uint64_t v9_660 = *(uint64_t *)(v10_65c + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54));  /* 0x100db0660 */
    uint64_t v17_664 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0664 */
    goto *(v9_660);  /* unresolved indirect jump */  /* 0x100db0668 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb4) = 0;  /* 0x100db066c */
    uint64_t v9_670 = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0670 */
    *(uint64_t *)(frame + 0x18fc) = v9_670;  /* 0x100db0674 */
    uint64_t v9_678 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17e0);  /* 0x100db0678 */
    uint64_t v8_67c = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db067c */
    uint64_t v17_684 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0684 */
    goto *(*(uint64_t *)(v9_678 + v8_67c));  /* unresolved indirect jump */  /* 0x100db0688 */
    uint64_t v9_68c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db068c */
    *(uint8_t *)((*(uint64_t *)(v9_678 + v8_67c)) + 0xfb0) = v9_68c;  /* 0x100db0690 */
    uint64_t v8_694 = (*(uint64_t *)(v9_678 + v8_67c)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0694 */
    uint64_t v9_698 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0698 */
    *(uint16_t *)(v8_694) = v9_698;  /* 0x100db069c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db06a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db06a4 */
    uint64_t v9_6b0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db06b0 */
    *(uint64_t *)(frame + 0x18bc) = v9_6b0;  /* 0x100db06b4 */
    uint64_t v10_6b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db06b8 */
    uint64_t v17_6c0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06c0 */
    goto *(*(uint64_t *)(v10_6b8 + v9_6b0));  /* unresolved indirect jump */  /* 0x100db06c4 */
    *(uint64_t *)(frame + 0x190c) = *(uint64_t *)(v10_6b8 + v9_6b0);  /* 0x100db06cc */
    uint64_t v10_6d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17f0);  /* 0x100db06d0 */
    uint64_t v17_6d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06d8 */
    goto *(*(uint64_t *)(v10_6d0 + *(uint64_t *)(v10_6b8 + v9_6b0)));  /* unresolved indirect jump */  /* 0x100db06dc */
    uint64_t v9_6e0 = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db06e0 */
    *(uint64_t *)(frame + 0x18ec) = v9_6e0;  /* 0x100db06e4 */
    uint64_t v9_6e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17d0);  /* 0x100db06e8 */
    uint64_t v8_6ec = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db06ec */
    uint64_t v17_6f4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06f4 */
    goto *(*(uint64_t *)(v9_6e8 + v8_6ec));  /* unresolved indirect jump */  /* 0x100db06f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb4) = 0;  /* 0x100db06fc */
    uint64_t v0_700 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0700 */
    uint64_t v1_704 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0704 */
    uint64_t t_708 = sub_100da30f4(v0_700, v1_704, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0708 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db0710 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db0710 */
    uint64_t v9_71c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db071c */
    *(uint64_t *)(frame + 0x18bc) = v9_71c;  /* 0x100db0720 */
    uint64_t v10_724 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db0724 */
    uint64_t v17_72c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db072c */
    goto *(*(uint64_t *)(v10_724 + v9_71c));  /* unresolved indirect jump */  /* 0x100db0730 */
    uint64_t v8_734 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0734 */
    uint64_t v9_738 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0738 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v9_738) = v8_734;  /* 0x100db073c */
    uint64_t v9_74c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db074c */
    uint64_t v9_754 = (v9_74c == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0754 */
    *(uint64_t *)(frame + 0x1afc) = v9_754;  /* 0x100db0758 */
    uint64_t v10_75c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db075c */
    uint64_t v17_764 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0764 */
    goto *(*(uint64_t *)(v10_75c + v9_754));  /* unresolved indirect jump */  /* 0x100db0768 */
    uint64_t v0_76c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db076c */
    uint64_t v1_770 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0770 */
    uint64_t t_774 = sub_100dec45c(v0_76c, v1_770, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0774 */
    uint64_t v20_77c = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db077c */
    *(uint64_t *)(frame + 0x185c) = t_774 | v20_77c;  /* 0x100db0784 */
    uint64_t v9_788 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1740);  /* 0x100db0788 */
    uint64_t v17_790 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0790 */
    goto *(*(uint64_t *)(v9_788 + t_774 | v20_77c));  /* unresolved indirect jump */  /* 0x100db0794 */
    uint64_t v8_798 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0798 */
    uint64_t v8_7a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07a4 */
    uint64_t v9_7a8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07a8 */
    uint64_t v0_7ac = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v8_798)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v9_7a8 : v8_7a4);  /* 0x100db07ac */
    uint64_t v1_7b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07b0 */
    uint64_t t_7b4 = sub_100dec45c(v0_7ac, v1_7b0, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db07b4 */
    uint64_t v23_7b8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07b8 */
    uint64_t v24_7bc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07bc */
    *(uint64_t *)(frame + 0x181c) = t_7b4;  /* 0x100db07c0 */
    uint64_t v8_7c4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1700);  /* 0x100db07c4 */
    uint64_t v17_7cc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07cc */
    goto *(*(uint64_t *)(v8_7c4 + t_7b4));  /* unresolved indirect jump */  /* 0x100db07d0 */
    uint64_t v0_7d4 = v9_7a8 - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db07d4 */
    uint64_t v1_7d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07d8 */
    uint64_t t_7dc = sub_100df2aac(v0_7d4, v1_7d8, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db07dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = 0;  /* 0x100db07e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = 0;  /* 0x100db07e4 */
    uint64_t v9_7f0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db07f0 */
    *(uint64_t *)(frame + 0x18bc) = v9_7f0;  /* 0x100db07f4 */
    uint64_t v10_7f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db07f8 */
    uint64_t v17_804 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0804 */
    goto *(*(uint64_t *)(v10_7f8 + v9_7f0));  /* unresolved indirect jump */  /* 0x100db0808 */
    uint64_t v20_80c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db080c */
    uint64_t v23_818 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0818 */
    uint64_t v25_81c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db081c */
    uint64_t v0_820 = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v20_80c)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v25_81c : v23_818);  /* 0x100db0820 */
    uint64_t v1_824 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0824 */
    uint64_t t_828 = sub_100dec45c(v0_820, v1_824, v2_50c, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0828 */
    *(uint64_t *)(frame + 0x182c) = t_828;  /* 0x100db0830 */
    uint64_t v8_834 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1710);  /* 0x100db0834 */
    uint64_t v17_83c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db083c */
    goto *(*(uint64_t *)(v8_834 + t_828));  /* unresolved indirect jump */  /* 0x100db0840 */
    uint64_t v23_844 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0844 */
    goto L_100db0960;  /* 0x100db0848 */
L_100db084c:;
    uint64_t v23_84c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db084c */
    uint64_t v24_850 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0850 */
    *(uint64_t *)(frame + 0x180c) = t_828;  /* 0x100db0854 */
    uint64_t v8_858 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16f0);  /* 0x100db0858 */
    uint64_t v17_860 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0860 */
    goto *(*(uint64_t *)(v8_858 + t_828));  /* unresolved indirect jump */  /* 0x100db0864 */
    uint64_t v0_868 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0868 */
    uint64_t v1_86c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db086c */
    uint64_t v2_870 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0870 */
    uint64_t t_874 = sub_100dec9d8(v0_868, v1_86c, v2_870, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0874 */
    *(uint64_t *)(frame + 0x17fc) = t_874 | v20_80c;  /* 0x100db0880 */
    uint64_t v9_884 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16e0);  /* 0x100db0884 */
    uint64_t v24_88c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db088c */
    uint64_t v17_890 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0890 */
    goto *(*(uint64_t *)(v9_884 + t_874 | v20_80c));  /* unresolved indirect jump */  /* 0x100db0894 */
    uint64_t v8_898 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0898 */
    uint64_t v8_8a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08a4 */
    uint64_t v9_8a8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08a8 */
    uint64_t v0_8ac = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v8_898)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v9_8a8 : v8_8a4);  /* 0x100db08ac */
    uint64_t v1_8b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08b0 */
    uint64_t v2_8b4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08b4 */
    uint64_t t_8b8 = sub_100dec9d8(v0_8ac, v1_8b0, v2_8b4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db08b8 */
    uint64_t v0_8c0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08c0 */
    uint64_t v1_8c4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08c4 */
    uint64_t t_8c8 = sub_100dec45c(v0_8c0, v1_8c4, v2_8b4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db08c8 */
    *(uint64_t *)(frame + 0x17cc) = t_8c8;  /* 0x100db08cc */
    uint64_t v8_8d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16b0);  /* 0x100db08d0 */
    uint64_t v17_8d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08d8 */
    goto *(*(uint64_t *)(v8_8d0 + t_8c8));  /* unresolved indirect jump */  /* 0x100db08dc */
    uint64_t v0_8e0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08e0 */
    uint64_t v1_8e4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08e4 */
    uint64_t t_8e8 = sub_100dec45c(v0_8e0, v1_8e4, v2_8b4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db08e8 */
    uint64_t v9_8ec = t_8e8 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08ec */
    uint64_t v10_8f0 = v20_80c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08f0 */
    uint64_t v9_8fc = (v9_8ec | v10_8f0) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08fc */
    *(uint64_t *)(frame + 0x17bc) = (t_8e8 ^ v20_80c) | v9_8fc;  /* 0x100db0904 */
    uint64_t v10_908 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16a0);  /* 0x100db0908 */
    uint64_t v17_910 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0910 */
    goto *(*(uint64_t *)(v10_908 + (t_8e8 ^ v20_80c) | v9_8fc));  /* unresolved indirect jump */  /* 0x100db0914 */
    uint64_t v0_918 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0918 */
    uint64_t v1_91c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db091c */
    uint64_t t_920 = sub_100dec45c(v0_918, v1_91c, v2_8b4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0920 */
    uint64_t v9_928 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0928 */
    uint64_t v0_92c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db092c */
    *(uint64_t *)(frame + 0x179c) = t_920;  /* 0x100db0930 */
    uint64_t v10_934 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1680);  /* 0x100db0934 */
    uint64_t v17_93c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db093c */
    goto *(*(uint64_t *)(v10_934 + t_920));  /* unresolved indirect jump */  /* 0x100db0940 */
    uint64_t v0_94c = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v20_80c)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v25_81c : t_8b8);  /* 0x100db094c */
    uint64_t v1_950 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0950 */
    uint64_t v2_954 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0954 */
    uint64_t t_958 = sub_100dec9d8(v0_94c, v1_950, v2_954, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0958 */
L_100db0960:;
    uint64_t v0_960 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0960 */
    uint64_t v1_964 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0964 */
    uint64_t t_968 = sub_100dec45c(v0_960, v1_964, v2_954, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0968 */
    uint64_t v9_970 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0970 */
    uint64_t v0_974 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0974 */
    *(uint64_t *)(frame + 0x17ac) = t_968;  /* 0x100db0978 */
    uint64_t v10_97c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1690);  /* 0x100db097c */
    uint64_t v17_984 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0984 */
    goto *(*(uint64_t *)(v10_97c + t_968));  /* unresolved indirect jump */  /* 0x100db0988 */
    uint64_t v9_990 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0990 */
    uint64_t v0_994 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0994 */
    *(uint64_t *)(frame + 0x178c) = v0_974;  /* 0x100db0998 */
    uint64_t v10_99c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1670);  /* 0x100db099c */
    uint64_t v17_9a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09a4 */
    goto *(*(uint64_t *)(v10_99c + v0_974));  /* unresolved indirect jump */  /* 0x100db09a8 */
    uint64_t v0_9ac = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09ac */
    uint64_t v1_9b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09b0 */
    uint64_t v2_9b4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09b4 */
    uint64_t t_9b8 = sub_100dec9d8(v0_9ac, v1_9b0, v2_9b4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db09b8 */
    *(uint64_t *)(frame + 0x177c) = t_9b8;  /* 0x100db09bc */
    uint64_t v8_9c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1660);  /* 0x100db09c0 */
    uint64_t v17_9c8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09c8 */
    goto *(*(uint64_t *)(v8_9c0 + t_9b8));  /* unresolved indirect jump */  /* 0x100db09cc */
    uint64_t v0_9d0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d0 */
    uint64_t v1_9d4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d4 */
    uint64_t v2_9d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d8 */
    uint64_t t_9dc = sub_100dec9d8(v0_9d0, v1_9d4, v2_9d8, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db09dc */
    uint64_t v8_9e0 = t_9dc ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09e0 */
    uint64_t v9_9e4 = v20_80c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09e4 */
    uint64_t v8_9f0 = (v8_9e0 | v9_9e4) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09f0 */
    *(uint64_t *)(frame + 0x176c) = (t_9dc ^ v20_80c) | v8_9f0;  /* 0x100db09f8 */
    uint64_t v9_9fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1650);  /* 0x100db09fc */
    uint64_t v9_a04 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a04 */
    uint64_t v17_a08 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a08 */
    goto *(*(uint64_t *)(v9_9fc + (t_9dc ^ v20_80c) | v8_9f0));  /* unresolved indirect jump */  /* 0x100db0a0c */
    uint64_t v0_a10 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a10 */
    uint64_t v1_a14 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a14 */
    uint64_t v2_a18 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a18 */
    uint64_t t_a1c = sub_100dec9d8(v0_a10, v1_a14, v2_a18, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db0a1c */
    uint64_t v9_a20 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a20 */
    uint64_t v8_a24 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a24 */
    uint64_t v8_a30 = ((*(uint32_t *)(v8_a24)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 0 : t_958);  /* 0x100db0a30 */
    *(uint64_t *)(frame + 0x174c) = v8_a30;  /* 0x100db0a34 */
    uint64_t v11_a38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1630);  /* 0x100db0a38 */
    uint64_t v17_a40 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a40 */
    goto *(*(uint64_t *)(v11_a38 + v8_a30));  /* unresolved indirect jump */  /* 0x100db0a44 */
    uint64_t v11_a48 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a48 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0a50 */
    uint64_t v10_a54 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a54 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24) = v10_a54;  /* 0x100db0a58 */
    *(uint64_t *)(frame + 0x172c) = t_a1c;  /* 0x100db0a5c */
    uint64_t v10_a60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1610);  /* 0x100db0a60 */
    uint64_t v23_a68 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a68 */
    uint64_t v17_a6c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a6c */
    goto *(*(uint64_t *)(v10_a60 + t_a1c));  /* unresolved indirect jump */  /* 0x100db0a70 */
    uint64_t v11_a74 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0a78 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24) = v11_a74;  /* 0x100db0a7c */
    uint64_t v8_a80 = v9_a20 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a80 */
    uint64_t v9_a84 = v24_88c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a84 */
    uint64_t v8_a90 = (v8_a80 | v9_a84) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a90 */
    *(uint64_t *)(frame + 0x16ac) = (v8_a80 ^ v9_a84) | v8_a90;  /* 0x100db0a98 */
    uint64_t v9_a9c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0a9c */
    uint64_t v17_aa4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0aa4 */
    goto *(*(uint64_t *)(v9_a9c + (v8_a80 ^ v9_a84) | v8_a90));  /* unresolved indirect jump */  /* 0x100db0aa8 */
    uint64_t v8_aac = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0aac */
    uint64_t v8_ab8 = ((*(uint32_t *)(v8_aac)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 0 : v23_a68);  /* 0x100db0ab8 */
    *(uint64_t *)(frame + 0x174c) = v8_ab8;  /* 0x100db0abc */
    uint64_t v11_ac0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1630);  /* 0x100db0ac0 */
    uint64_t v17_ac8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ac8 */
    goto *(*(uint64_t *)(v11_ac0 + v8_ab8));  /* unresolved indirect jump */  /* 0x100db0acc */
    uint64_t v8_ad4 = ((*(uint32_t *)(v8_aac)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0ad4 */
    *(uint64_t *)(frame + 0x171c) = v8_ad4;  /* 0x100db0ad8 */
    uint64_t v11_adc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1600);  /* 0x100db0adc */
    uint64_t v17_ae4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ae4 */
    goto *(*(uint64_t *)(v11_adc + v8_ad4));  /* unresolved indirect jump */  /* 0x100db0ae8 */
    uint64_t v11_aec = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0aec */
    *(uint64_t *)(frame + 0x16fc) = t_a1c;  /* 0x100db0af0 */
    uint64_t v8_af4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15e0);  /* 0x100db0af4 */
    uint64_t v17_afc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0afc */
    goto *(*(uint64_t *)(v8_af4 + t_a1c));  /* unresolved indirect jump */  /* 0x100db0b00 */
    uint64_t v8_b04 = v9_a9c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b04 */
    uint64_t v9_b08 = v24_88c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b08 */
    uint64_t v8_b14 = (v8_b04 | v9_b08) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b14 */
    *(uint64_t *)(frame + 0x16ac) = (v8_b04 ^ v9_b08) | v8_b14;  /* 0x100db0b1c */
    uint64_t v9_b20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0b20 */
    uint64_t v17_b28 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b28 */
    goto *(*(uint64_t *)(v9_b20 + (v8_b04 ^ v9_b08) | v8_b14));  /* unresolved indirect jump */  /* 0x100db0b2c */
    *(uint64_t *)(frame + 0x166c) = v23_a68 | v11_aec;  /* 0x100db0b34 */
    uint64_t v9_b38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1550);  /* 0x100db0b38 */
    uint64_t v17_b44 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b44 */
    goto *(*(uint64_t *)(v9_b38 + v23_a68 | v11_aec));  /* unresolved indirect jump */  /* 0x100db0b48 */
    uint64_t v8_b4c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b4c */
    uint64_t v8_b58 = ((*(uint32_t *)(v8_b4c)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0b58 */
    *(uint64_t *)(frame + 0x173c) = v8_b58;  /* 0x100db0b5c */
    uint64_t v9_b60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1620);  /* 0x100db0b60 */
    uint64_t v9_b68 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b68 */
    uint64_t v0_b6c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b6c */
    uint64_t v17_b70 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b70 */
    goto *(*(uint64_t *)(v9_b60 + v8_b58));  /* unresolved indirect jump */  /* 0x100db0b74 */
    uint64_t v11_b80 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : v0_b6c);  /* 0x100db0b80 */
    *(uint64_t *)(frame + 0x170c) = v11_b80;  /* 0x100db0b84 */
    uint64_t v12_b88 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15f0);  /* 0x100db0b88 */
    uint64_t v17_b90 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b90 */
    goto *(*(uint64_t *)(v12_b88 + v11_b80));  /* unresolved indirect jump */  /* 0x100db0b94 */
    uint64_t v9_ba0 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : 0x1020f8000 | v9_b68);  /* 0x100db0ba0 */
    *(uint64_t *)(frame + 0x16bc) = v9_ba0;  /* 0x100db0ba4 */
    uint64_t v11_ba8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15a0);  /* 0x100db0ba8 */
    uint64_t v17_bb0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0bb0 */
    goto *(*(uint64_t *)(v11_ba8 + v9_ba0));  /* unresolved indirect jump */  /* 0x100db0bb4 */
    uint64_t v9_bc0 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : v0_b6c | v23_a68);  /* 0x100db0bc0 */
    *(uint64_t *)(frame + 0x167c) = v9_bc0;  /* 0x100db0bc4 */
    uint64_t v10_bc8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1560);  /* 0x100db0bc8 */
    uint64_t v17_bd4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0bd4 */
    goto *(*(uint64_t *)(v10_bc8 + v9_bc0));  /* unresolved indirect jump */  /* 0x100db0bd8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0be0 */
    uint64_t v11_be4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0be4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24) = v11_be4;  /* 0x100db0be8 */
    uint64_t v8_bec = (*(uint64_t *)(v10_bc8 + v9_bc0)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bec */
    uint64_t v9_bf0 = 0x1020f8000 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bf0 */
    uint64_t v8_bfc = (v8_bec | v9_bf0) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bfc */
    *(uint64_t *)(frame + 0x16ac) = (v8_bec ^ v9_bf0) | v8_bfc;  /* 0x100db0c04 */
    uint64_t v9_c08 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0c08 */
    uint64_t v17_c10 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c10 */
    goto *(*(uint64_t *)(v9_c08 + (v8_bec ^ v9_bf0) | v8_bfc));  /* unresolved indirect jump */  /* 0x100db0c14 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c1c */
    *(uint64_t *)(frame + 0x166c) = v23_a68 | v11_be4;  /* 0x100db0c24 */
    uint64_t v9_c28 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1550);  /* 0x100db0c28 */
    uint64_t v17_c34 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c34 */
    goto *(*(uint64_t *)(v9_c28 + v23_a68 | v11_be4));  /* unresolved indirect jump */  /* 0x100db0c38 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c48 */
    uint64_t v8_c4c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100db0c54 */
    uint64_t v9_c60 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0c60 */
    *(uint64_t *)(frame + 0x163c) = v9_c60;  /* 0x100db0c64 */
    uint64_t v10_c68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0c68 */
    uint64_t v17_c70 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c70 */
    goto *(*(uint64_t *)(v10_c68 + v9_c60));  /* unresolved indirect jump */  /* 0x100db0c74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = v10_c68;  /* 0x100db0c78 */
    uint64_t v0_c7c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24) = v0_c7c;  /* 0x100db0c80 */
    *(uint64_t *)(frame + 0x16bc) = (v10_c68 != v10_c68 ? 0 : 0x1020f8000 | (*(uint64_t *)(v10_c68 + v9_c60)));  /* 0x100db0c90 */
    uint64_t v9_c94 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15a0);  /* 0x100db0c94 */
    uint64_t v17_ca0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ca0 */
    goto *(*(uint64_t *)(v9_c94 + (v10_c68 != v10_c68 ? 0 : 0x1020f8000 | (*(uint64_t *)(v10_c68 + v9_c60)))));  /* unresolved indirect jump */  /* 0x100db0ca4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c) = v10_c68;  /* 0x100db0ca8 */
    *(uint64_t *)(frame + 0x167c) = (v10_c68 != v10_c68 ? 0 : v0_c7c | v23_a68);  /* 0x100db0cb8 */
    uint64_t v10_cbc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1560);  /* 0x100db0cbc */
    uint64_t v17_cc8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0cc8 */
    goto *(*(uint64_t *)(v10_cbc + (v10_c68 != v10_c68 ? 0 : v0_c7c | v23_a68)));  /* unresolved indirect jump */  /* 0x100db0ccc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = v10_c68;  /* 0x100db0cd0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = v10_c68;  /* 0x100db0cd8 */
    uint64_t v8_cdc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0cdc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100db0ce4 */
    uint64_t v9_cf0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0cf0 */
    *(uint64_t *)(frame + 0x163c) = v9_cf0;  /* 0x100db0cf4 */
    uint64_t v10_cf8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0cf8 */
    uint64_t v17_d00 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d00 */
    goto *(*(uint64_t *)(v10_cf8 + v9_cf0));  /* unresolved indirect jump */  /* 0x100db0d04 */
    uint64_t v8_d08 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d08 */
    *(uint64_t *)(frame + 0x161c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v8_d08);  /* 0x100db0d10 */
    uint64_t v9_d14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1500);  /* 0x100db0d14 */
    uint64_t v8_d18 = *(uint64_t *)(v9_d14 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + v8_d08));  /* 0x100db0d18 */
    uint64_t v17_d1c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d1c */
    goto *(v8_d18);  /* unresolved indirect jump */  /* 0x100db0d20 */
    uint64_t v8_d2c = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d2c */
    *(uint64_t *)(frame + 0x160c) = v8_d2c;  /* 0x100db0d30 */
    uint64_t v9_d34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14f0);  /* 0x100db0d34 */
    uint64_t v9_d3c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d3c */
    uint64_t v17_d40 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d40 */
    goto *(*(uint64_t *)(v9_d34 + v8_d2c));  /* unresolved indirect jump */  /* 0x100db0d44 */
    uint64_t v9_d50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d50 */
    *(uint64_t *)(frame + 0x15ec) = v9_d50;  /* 0x100db0d54 */
    uint64_t v10_d58 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14d0);  /* 0x100db0d58 */
    uint64_t v17_d60 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d60 */
    goto *(*(uint64_t *)(v10_d58 + v9_d50));  /* unresolved indirect jump */  /* 0x100db0d64 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) = *(uint64_t *)(v10_d58 + v9_d50);  /* 0x100db0d68 */
    uint64_t v9_d74 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d74 */
    *(uint64_t *)(frame + 0x15ec) = v9_d74;  /* 0x100db0d78 */
    uint64_t v10_d7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14d0);  /* 0x100db0d7c */
    uint64_t v17_d84 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d84 */
    goto *(*(uint64_t *)(v10_d7c + v9_d74));  /* unresolved indirect jump */  /* 0x100db0d88 */
    uint64_t v8_d94 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0d94 */
    *(uint64_t *)(frame + 0x15dc) = v8_d94;  /* 0x100db0d98 */
    uint64_t v9_d9c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14c0);  /* 0x100db0d9c */
    uint64_t v17_da4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0da4 */
    goto *(*(uint64_t *)(v9_d9c + v8_d94));  /* unresolved indirect jump */  /* 0x100db0da8 */
    /* 0x100db0db0: fcmp s0, #0.0 */
    uint64_t v8_db4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0db4 */
    *(uint64_t *)(frame + 0x15cc) = v8_db4;  /* 0x100db0db8 */
    uint64_t v9_dbc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14b0);  /* 0x100db0dbc */
    goto *(*(uint64_t *)(v9_dbc + v8_db4));  /* unresolved indirect jump */  /* 0x100db0dc8 */
    /* 0x100db0dcc: fcmp s0, #0.0 */
    uint64_t v8_dd0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0dd0 */
    *(uint64_t *)(frame + 0x15ac) = v8_dd0;  /* 0x100db0dd4 */
    uint64_t v9_dd8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1490);  /* 0x100db0dd8 */
    goto *(*(uint64_t *)(v9_dd8 + v8_dd0));  /* unresolved indirect jump */  /* 0x100db0de4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x38) = 0;  /* 0x100db0de8 */
    uint64_t v9_df4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0);  /* 0x100db0df4 */
    *(uint64_t *)(frame + 0x158c) = v9_df4;  /* 0x100db0df8 */
    uint64_t v10_dfc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1470);  /* 0x100db0dfc */
    goto *(*(uint64_t *)(v10_dfc + v9_df4));  /* unresolved indirect jump */  /* 0x100db0e08 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40) = 0;  /* 0x100db0e0c */
    uint64_t v24_e18 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c));  /* 0x100db0e18 */
    uint64_t v8_e28 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c));  /* 0x100db0e28 */
    *(uint64_t *)(frame + 0x156c) = (v8_e28 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0);  /* 0x100db0e34 */
    uint64_t v9_e38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1450);  /* 0x100db0e38 */
    uint64_t v8_e3c = *(uint64_t *)(v9_e38 + (v8_e28 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0));  /* 0x100db0e3c */
    goto *(v8_e3c);  /* unresolved indirect jump */  /* 0x100db0e44 */
    uint64_t v8_e4c = *(uint32_t *)(v24_e18 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c));  /* 0x100db0e4c */
    uint64_t v8_e5c = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 0 : *(uint8_t *)(v24_e18 + 0x9a));  /* 0x100db0e5c */
    *(uint64_t *)(frame + 0x154c) = v8_e5c;  /* 0x100db0e60 */
    uint64_t v9_e64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1430);  /* 0x100db0e64 */
    goto *(*(uint64_t *)(v9_e64 + v8_e5c));  /* unresolved indirect jump */  /* 0x100db0e70 */
    *(uint64_t *)(v24_e18 + 0xa8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c);  /* 0x100db0e80 */
    *(uint64_t *)(v24_e18 + 0x9c) = 0;  /* 0x100db0e84 */
    *(uint64_t *)(frame + 0x14ec) = (v23_a68 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0);  /* 0x100db0e88 */
    uint64_t v10_e8c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13d0);  /* 0x100db0e8c */
    uint64_t v9_e90 = *(uint64_t *)(v10_e8c + (v23_a68 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0));  /* 0x100db0e90 */
    goto *(v9_e90);  /* unresolved indirect jump */  /* 0x100db0e98 */
    *(uint64_t *)(v24_e18 + 0xb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c);  /* 0x100db0e9c */
    *(uint64_t *)(v24_e18 + 0xc4) = 0x7f7fffff;  /* 0x100db0ea8 */
    /* 0x100db0eac: movi d8, #0000000000000000 */
    *(uint8_t *)(v24_e18 + 0x9a) = 0;  /* 0x100db0eb0 */
    *(uint64_t *)(frame + 0x114c) = ((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0);  /* 0x100db0ec0 */
    uint64_t v9_ec4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db0ec4 */
    goto *(*(uint64_t *)(v9_ec4 + ((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db0ed0 */
    *(uint64_t *)(frame + 0x112c) = *(uint8_t *)(v24_e18 + 0x98);  /* 0x100db0ed8 */
    uint64_t v9_edc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1010);  /* 0x100db0edc */
    goto *(*(uint64_t *)(v9_edc + *(uint8_t *)(v24_e18 + 0x98)));  /* unresolved indirect jump */  /* 0x100db0ee8 */
    /* 0x100db0ef4: fsub s0, s0, s1 */
    /* 0x100db0ef8: fcmp s0, #0.0 */
    /* 0x100db0efc: movi d1, #0000000000000000 */
    /* 0x100db0f00: fcsel s0, s1, s0, ls */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff);  /* 0x100db0f04 */
    /* 0x100db0f08: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x15ac) = ((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0);  /* 0x100db0f10 */
    uint64_t v9_f14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1490);  /* 0x100db0f14 */
    goto *(*(uint64_t *)(v9_f14 + ((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db0f20 */
    uint64_t v9_f2c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db0f2c */
    *(uint64_t *)(frame + 0x158c) = v9_f2c;  /* 0x100db0f30 */
    uint64_t v10_f34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1470);  /* 0x100db0f34 */
    goto *(*(uint64_t *)(v10_f34 + v9_f2c));  /* unresolved indirect jump */  /* 0x100db0f40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f44 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x44);  /* 0x100db0f4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40) = 0;  /* 0x100db0f50 */
    uint64_t v24_f5c = (*(uint64_t *)(v24_e18 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff));  /* 0x100db0f5c */
    uint64_t v8_f6c = (*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff));  /* 0x100db0f6c */
    uint64_t v8_f74 = (v8_f6c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db0f74 */
    *(uint64_t *)(frame + 0x156c) = v8_f74;  /* 0x100db0f78 */
    uint64_t v9_f7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1450);  /* 0x100db0f7c */
    goto *(*(uint64_t *)(v9_f7c + v8_f74));  /* unresolved indirect jump */  /* 0x100db0f88 */
    uint64_t v8_f98 = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 0 : *(uint8_t *)(v24_f5c + 0x9a));  /* 0x100db0f98 */
    *(uint64_t *)(frame + 0x154c) = v8_f98;  /* 0x100db0f9c */
    uint64_t v9_fa0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1430);  /* 0x100db0fa0 */
    goto *(*(uint64_t *)(v9_fa0 + v8_f98));  /* unresolved indirect jump */  /* 0x100db0fac */
    uint64_t v9_fb8 = ((*(uint32_t *)(v24_f5c + 0xa8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db0fb8 */
    *(uint64_t *)(frame + 0x153c) = v9_fb8;  /* 0x100db0fbc */
    uint64_t v10_fc0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1420);  /* 0x100db0fc0 */
    goto *(*(uint64_t *)(v10_fc0 + v9_fb8));  /* unresolved indirect jump */  /* 0x100db0fcc */
    uint64_t v9_fd8 = ((*(uint32_t *)(v24_f5c + 0xb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db0fd8 */
    *(uint64_t *)(frame + 0x152c) = v9_fd8;  /* 0x100db0fdc */
    uint64_t v10_fe0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1410);  /* 0x100db0fe0 */
    goto *(*(uint64_t *)(v10_fe0 + v9_fd8));  /* unresolved indirect jump */  /* 0x100db0fec */
    uint64_t v9_ff8 = ((*(uint32_t *)(v24_f5c + 0x9c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db0ff8 */
    *(uint64_t *)(frame + 0x151c) = v9_ff8;  /* 0x100db0ffc */
    uint64_t v10_1000 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1400);  /* 0x100db1000 */
    goto *(*(uint64_t *)(v10_1000 + v9_ff8));  /* unresolved indirect jump */  /* 0x100db100c */
    uint64_t v9_1018 = ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db1018 */
    *(uint64_t *)(frame + 0x150c) = v9_1018;  /* 0x100db101c */
    uint64_t v10_1020 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13f0);  /* 0x100db1020 */
    /* 0x100db1028: movi d8, #0000000000000000 */
    goto *(*(uint64_t *)(v10_1020 + v9_1018));  /* unresolved indirect jump */  /* 0x100db1030 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = *(uint32_t *)(v24_f5c + 0xa8);  /* 0x100db1034 */
    uint64_t t_1040 = sub_100d7ccb8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff) + 0x101dbd000, v1_a14, v2_a18, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1040 */
    /* 0x100db1050: ccmn w8, #1, #0, ne */
    uint64_t v8_1054 = ((*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db1054 */
    *(uint64_t *)(frame + 0x132c) = v8_1054;  /* 0x100db1058 */
    uint64_t v9_105c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1200);  /* 0x100db105c */
    goto *(*(uint64_t *)(v9_105c + v8_1054));  /* unresolved indirect jump */  /* 0x100db1068 */
    uint64_t v8_1074 = ((*(uint64_t *)(v24_f5c + 0x1e0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) ? 1 : 0);  /* 0x100db1074 */
    *(uint64_t *)(frame + 0x14ec) = v8_1074;  /* 0x100db1078 */
    uint64_t v9_107c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13c0);  /* 0x100db107c */
    goto *(*(uint64_t *)(v9_107c + v8_1074));  /* unresolved indirect jump */  /* 0x100db1088 */
    *(uint64_t *)(v24_f5c + 0xb0) = *(uint32_t *)(v24_f5c + 0xa8);  /* 0x100db1090 */
    *(uint64_t *)(v24_f5c + 0xc4) = 0x7f7fffff;  /* 0x100db109c */
    /* 0x100db10a4: ccmn w8, #1, #0, ne */
    *(uint64_t *)(frame + 0x132c) = ((*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) != 0x7f7fffff ? 1 : 0);  /* 0x100db10ac */
    uint64_t v9_10b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1200);  /* 0x100db10b0 */
    /* 0x100db10b8: movi d8, #0000000000000000 */
    goto *(*(uint64_t *)(v9_10b0 + ((*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) != 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db10c0 */
    *(uint64_t *)(frame + 0x131c) = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + 0x14)) | 0x7f7fffff == 0x7f7fffff ? 1 : 0);  /* 0x100db10e4 */
    uint64_t v9_10e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11f0);  /* 0x100db10e8 */
    goto *(*(uint64_t *)(v9_10e8 + ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + 0x14)) | 0x7f7fffff == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db10f4 */
    uint64_t v8_10f8 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) + 0x2190);  /* 0x100db10f8 */
    *(uint64_t *)(frame + 0x130c) = (v8_10f8 == 0x7f7fffff ? 1 : 0);  /* 0x100db1104 */
    uint64_t v9_1108 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11e0);  /* 0x100db1108 */
    goto *(*(uint64_t *)(v9_1108 + (v8_10f8 == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1114 */
    uint64_t t_1120 = sub_100dec45c(0x7f7fffff, 0x7f7fffff, v2_a18, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1120 */
    *(uint64_t *)(frame + 0x88) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100db1124 */
    uint64_t t_1134 = sub_100dec45c(0x7f7fffff, 0x7f7fffff, v2_a18, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1134 */
    uint64_t t_1148 = sub_100dec9d8(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1148 */
    uint64_t t_115c = sub_100dec9d8(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db115c */
    *(uint64_t *)(frame + 0x68) = t_1148;  /* 0x100db1168 */
    uint64_t v9_1184 = (t_1120 ^ t_1134) + (t_1120 ^ t_1134) ^ (t_1148 ^ t_115c) - (t_1120 ^ t_1134) & (t_1148 ^ t_115c) ^ 0x7f7fffff & 0x7f7fffff;  /* 0x100db1184 */
    *(uint64_t *)(frame + 0x12fc) = v9_1184;  /* 0x100db1188 */
    uint64_t v9_118c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11d0);  /* 0x100db118c */
    uint64_t v8_1190 = (t_1120 ^ t_1134) + (t_1120 ^ t_1134) ^ (t_1148 ^ t_115c) - (t_1120 ^ t_1134) & (t_1148 ^ t_115c) ^ 0x7f7fffff & 0x7f7fffff;  /* 0x100db1190 */
    goto *(*(uint64_t *)(v9_118c + v8_1190));  /* unresolved indirect jump */  /* 0x100db119c */
    *(uint8_t *)(v24_f5c + 0x9a) = 0;  /* 0x100db11a0 */
    *(uint64_t *)(frame + 0x115c) = ((*(uint32_t *)(v24_f5c + 0xa8)) == 0x7f7fffff ? 1 : 0);  /* 0x100db11b0 */
    uint64_t v9_11b4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db11b4 */
    goto *(*(uint64_t *)(v9_11b4 + ((*(uint32_t *)(v24_f5c + 0xa8)) == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db11c0 */
    uint64_t t_11cc = sub_100dd86b0(*(uint32_t *)(v24_f5c + 0xa8), *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db11cc */
    *(uint64_t *)(frame + 0x113c) = *(uint8_t *)(v24_f5c + 0x98);  /* 0x100db11d4 */
    uint64_t v9_11d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1010);  /* 0x100db11d8 */
    goto *(*(uint64_t *)(v9_11d8 + *(uint8_t *)(v24_f5c + 0x98)));  /* unresolved indirect jump */  /* 0x100db11e4 */
    *(uint64_t *)(frame + 0x112c) = ((*(uint32_t *)(v24_f5c + 0x4)) == 0x7f7fffff ? 1 : 0);  /* 0x100db11f4 */
    uint64_t v9_11f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1000);  /* 0x100db11f8 */
    goto *(*(uint64_t *)(v9_11f8 + ((*(uint32_t *)(v24_f5c + 0x4)) == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1204 */
    *(uint64_t *)(frame + 0x10bc) = *(uint8_t *)(v24_f5c + 0x98);  /* 0x100db120c */
    uint64_t v9_1210 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf90);  /* 0x100db1210 */
    goto *(*(uint64_t *)(v9_1210 + *(uint8_t *)(v24_f5c + 0x98)));  /* unresolved indirect jump */  /* 0x100db121c */
    *(uint64_t *)(frame + 0x10ac) = ((*(uint32_t *)(v24_f5c + 0x48)) == 0x7f7fffff ? 1 : 0);  /* 0x100db122c */
    uint64_t v9_1230 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf80);  /* 0x100db1230 */
    goto *(*(uint64_t *)(v9_1230 + ((*(uint32_t *)(v24_f5c + 0x48)) == 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db123c */
    /* 0x100db1248: ccmp x23, #0, #4, eq */
    *(uint64_t *)(frame + 0x109c) = ((*(uint32_t *)(v24_f5c + 0x14)) != 0x7f7fffff ? 1 : 0);  /* 0x100db1250 */
    uint64_t v9_1254 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf70);  /* 0x100db1254 */
    goto *(*(uint64_t *)(v9_1254 + ((*(uint32_t *)(v24_f5c + 0x14)) != 0x7f7fffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1260 */
    /* 0x100db1268: ld1r {v0.4s}, [x8] */
    *(uint64_t *)(frame + 0x88) = 0x7f7fffff;  /* 0x100db126c */
    uint64_t t_1274 = sub_100dd0d5c(v23_a68, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1274 */
    /* 0x100db1288: cmeq v16.4s, v2.4s, #0 */
    /* 0x100db128c: xtn v5.4h, v16.4s */
    /* 0x100db1298: dup v6.4h, v5.h[1] */
    /* 0x100db12ac: umov w8, v5.h[0] */
    *(uint64_t *)(frame + 0x108c) = 0x1018ec000 & (*(uint32_t *)(v23_a68 + 0x98));  /* 0x100db12b4 */
    uint64_t v9_12b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf60);  /* 0x100db12b8 */
    goto *(*(uint64_t *)(v9_12b8 + 0x1018ec000 & (*(uint32_t *)(v23_a68 + 0x98))));  /* unresolved indirect jump */  /* 0x100db12c8 */
    /* 0x100db12dc: fcmp s0, s1 */
    /* 0x100db12ec: fcmp s2, s3 */
    *(uint64_t *)(frame + 0xfec) = ((*(uint32_t *)(v24_f5c + 0x14)) > 0x7f7fffff ? 1 : 0) csinc 0;  /* 0x100db12f4 */
    uint64_t v10_12f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xec0);  /* 0x100db12f8 */
    goto *(*(uint64_t *)(v10_12f8 + ((*(uint32_t *)(v24_f5c + 0x14)) > 0x7f7fffff ? 1 : 0) csinc 0));  /* unresolved indirect jump */  /* 0x100db1304 */
    /* 0x100db1308: movi d1, #0000000000000000 */
    /* 0x100db1314: fadd s0, s1, s2 */
    /* 0x100db1318: fadd s3, s1, s3 */
    /* 0x100db131c: fadd s2, s1, s2 */
    /* 0x100db1320: fadd s1, s8, s3 */
    /* 0x100db1324: fadd s3, s8, s3 */
    *(uint64_t *)(frame + 0xfcc) = *(uint8_t *)(v24_f5c + 0x98);  /* 0x100db132c */
    uint64_t v10_1330 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xea0);  /* 0x100db1330 */
    goto *(*(uint64_t *)(v10_1330 + *(uint8_t *)(v24_f5c + 0x98)));  /* unresolved indirect jump */  /* 0x100db133c */
    uint64_t v10_136c = (*(uint32_t *)(v24_f5c + 0x9c)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db136c */
    *(uint64_t *)(frame + 0xfbc) = (v10_136c == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db1378 */
    uint64_t v11_137c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe90);  /* 0x100db137c */
    uint64_t v10_1380 = *(uint64_t *)(v11_137c + (v10_136c == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0));  /* 0x100db1380 */
    goto *(v10_1380);  /* unresolved indirect jump */  /* 0x100db1388 */
    uint64_t v10_138c = (*(uint32_t *)(v24_f5c + 0xa8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db138c */
    uint64_t v11_1390 = (*(uint32_t *)(v24_f5c + 0xa8)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db1390 */
    uint64_t v10_139c = ((v11_1390 & v10_138c) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db139c */
    *(uint64_t *)(frame + 0xf6c) = v10_139c;  /* 0x100db13a0 */
    uint64_t v11_13a4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe40);  /* 0x100db13a4 */
    goto *(*(uint64_t *)(v11_13a4 + v10_139c));  /* unresolved indirect jump */  /* 0x100db13b0 */
    uint64_t v9_13b8 = ((*(uint32_t *)(v24_f5c + 0xa8)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db13b8 */
    *(uint64_t *)(frame + 0xf3c) = v9_13b8;  /* 0x100db13bc */
    uint64_t v10_13c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe10);  /* 0x100db13c0 */
    goto *(*(uint64_t *)(v10_13c0 + v9_13b8));  /* unresolved indirect jump */  /* 0x100db13cc */
    uint64_t v8_13d4 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db13d4 */
    /* 0x100db13d8: fmov s6, w8 */
    /* 0x100db13dc: fcmp s5, s6 */
    uint64_t v8_13e0 = ((*(uint32_t *)(v24_f5c + 0xa8)) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db13e0 */
    *(uint64_t *)(frame + 0xf2c) = v8_13e0;  /* 0x100db13e4 */
    uint64_t v9_13e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe00);  /* 0x100db13e8 */
    uint64_t v17_13f0 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db13f0 */
    goto *(*(uint64_t *)(v9_13e8 + v8_13e0));  /* unresolved indirect jump */  /* 0x100db13f4 */
    /* 0x100db13f8: fadd s1, s4, s5 */
    /* 0x100db13fc: fcmp s0, s2 */
    uint64_t v8_1400 = ((*(uint32_t *)(v24_f5c + 0xa8)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db1400 */
    /* 0x100db1404: fcmp s1, s1 */
    *(uint64_t *)(frame + 0xf0c) = v8_1400 csinc 0;  /* 0x100db140c */
    uint64_t v9_1410 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db1410 */
    /* 0x100db1418: fmov s3, s1 */
    uint64_t v17_141c = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db141c */
    goto *(*(uint64_t *)(v9_1410 + v8_1400 csinc 0));  /* unresolved indirect jump */  /* 0x100db1420 */
    uint64_t v8_142c = ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db142c */
    *(uint64_t *)(frame + 0x111c) = v8_142c;  /* 0x100db1430 */
    uint64_t v9_1434 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xff0);  /* 0x100db1434 */
    uint64_t v17_143c = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db143c */
    goto *(*(uint64_t *)(v9_1434 + v8_142c));  /* unresolved indirect jump */  /* 0x100db1440 */
    uint64_t v8_1448 = (v23_a68 != (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db1448 */
    *(uint64_t *)(frame + 0x110c) = v8_1448;  /* 0x100db144c */
    uint64_t v9_1450 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfe0);  /* 0x100db1450 */
    uint64_t v17_1458 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db1458 */
    goto *(*(uint64_t *)(v9_1450 + v8_1448));  /* unresolved indirect jump */  /* 0x100db145c */
    uint64_t v8_1464 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4) + 0x101dbd000;  /* 0x100db1464 */
    goto L_100db16d8;  /* 0x100db1468 */
L_100db146c:;
    /* 0x100db1474: fmov s7, w10 */
    /* 0x100db1478: fcmp s6, s7 */
    uint64_t v10_147c = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db147c */
    *(uint64_t *)(frame + 0xfac) = v10_147c;  /* 0x100db1480 */
    uint64_t v11_1484 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe80);  /* 0x100db1484 */
    goto *(*(uint64_t *)(v11_1484 + v10_147c));  /* unresolved indirect jump */  /* 0x100db1490 */
    /* 0x100db149c: fmov s7, w10 */
    /* 0x100db14a0: fcmp s6, s7 */
    uint64_t v10_14a4 = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db14a4 */
    *(uint64_t *)(frame + 0xf8c) = v10_14a4;  /* 0x100db14a8 */
    uint64_t v11_14ac = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe60);  /* 0x100db14ac */
    goto *(*(uint64_t *)(v11_14ac + v10_14a4));  /* unresolved indirect jump */  /* 0x100db14b8 */
    *(uint16_t *)(v24_f5c + 0x5a) = *(uint32_t *)(v8_1464 + 0x4);  /* 0x100db14c0 */
    *(uint64_t *)(v24_f5c + 0x68) = 0;  /* 0x100db14c4 */
    *(uint64_t *)(frame + 0x10dc) = *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4));  /* 0x100db14d0 */
    uint64_t v9_14d4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfb0);  /* 0x100db14d4 */
    goto *(*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4))));  /* unresolved indirect jump */  /* 0x100db14e0 */
    /* 0x100db14e4: fmov s6, #1.00000000 */
    /* 0x100db14e8: fadd s6, s0, s6 */
    /* 0x100db14ec: fcmp s6, s2 */
    /* 0x100db14f0: fcsel s6, s6, s2, mi */
    /* 0x100db14f4: fsub s6, s6, s5 */
    *(uint64_t *)(*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) = *(uint32_t *)(v8_1464 + 0x4);  /* 0x100db14f8 */
    /* 0x100db1504: fmov s7, w10 */
    /* 0x100db1508: fcmp s6, s7 */
    uint64_t v10_150c = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db150c */
    *(uint64_t *)(frame + 0xf8c) = v10_150c;  /* 0x100db1510 */
    uint64_t v11_1514 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe60);  /* 0x100db1514 */
    goto *(*(uint64_t *)(v11_1514 + v10_150c));  /* unresolved indirect jump */  /* 0x100db1520 */
    /* 0x100db1524: fadd s6, s1, s3 */
    /* 0x100db1528: fmov s7, #0.50000000 */
    /* 0x100db152c: fmul s6, s6, s7 */
    /* 0x100db1530: fsub s6, s6, s4 */
    *(uint64_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4) = *(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4);  /* 0x100db1534 */
    uint64_t v10_1540 = (v9_14d4 | (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4))) & (v9_14d4 ^ (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)));  /* 0x100db1540 */
    uint64_t v10_1548 = (v10_1540 == (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db1548 */
    *(uint64_t *)(frame + 0xf6c) = v10_1548;  /* 0x100db154c */
    uint64_t v11_1550 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe40);  /* 0x100db1550 */
    goto *(*(uint64_t *)(v11_1550 + v10_1548));  /* unresolved indirect jump */  /* 0x100db155c */
    /* 0x100db1568: fmov s6, w8 */
    /* 0x100db156c: fcmp s4, s6 */
    uint64_t v8_1570 = (v10_1540 != (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db1570 */
    *(uint64_t *)(frame + 0xf5c) = v8_1570;  /* 0x100db1574 */
    uint64_t v9_1578 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe30);  /* 0x100db1578 */
    goto *(*(uint64_t *)(v9_1578 + v8_1570));  /* unresolved indirect jump */  /* 0x100db1584 */
    /* 0x100db1588: fcmp s0, s2 */
    uint64_t v8_158c = (v10_1540 > (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db158c */
    /* 0x100db1590: fcmp s1, s3 */
    *(uint64_t *)(frame + 0xf0c) = v8_158c csinc 0;  /* 0x100db1598 */
    uint64_t v9_159c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db159c */
    goto *(*(uint64_t *)(v9_159c + v8_158c csinc 0));  /* unresolved indirect jump */  /* 0x100db15a8 */
    uint64_t t_15ac = sub_1018579f8(t_1274, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db15ac */
    /* 0x100db15b0: fadd s0, s5, s4 */
    /* 0x100db15b4: fcmp s0, s0 */
    uint64_t v8_15b8 = (v10_1540 > (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db15b8 */
    /* 0x100db15bc: fcmp s1, s3 */
    *(uint64_t *)(frame + 0xf0c) = v8_15b8 csinc 0;  /* 0x100db15c4 */
    uint64_t v9_15c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db15c8 */
    /* 0x100db15d0: fmov s2, s0 */
    goto *(*(uint64_t *)(v9_15c8 + v8_15b8 csinc 0));  /* unresolved indirect jump */  /* 0x100db15d8 */
    /* 0x100db15e4: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100db15f0: fsub v1.4s, v4.4s, v2.4s */
    /* 0x100db15f4: fsub v0.2s, v0.2s, v3.2s */
    /* 0x100db15fc: fadd v3.4s, v1.4s, v0.4s */
    /* 0x100db1604: fcmp s0, s3 */
    uint64_t v8_1608 = (v10_1540 < (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db1608 */
    *(uint64_t *)(frame + 0x107c) = v8_1608;  /* 0x100db160c */
    uint64_t v9_1610 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf50);  /* 0x100db1610 */
    goto *(*(uint64_t *)(v9_1610 + v8_1608));  /* unresolved indirect jump */  /* 0x100db161c */
    /* 0x100db1628: fcmp s0, s1 */
    uint64_t v8_162c = (v10_1540 < (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db162c */
    *(uint64_t *)(frame + 0x106c) = v8_162c;  /* 0x100db1630 */
    uint64_t v9_1634 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf40);  /* 0x100db1634 */
    goto *(*(uint64_t *)(v9_1634 + v8_162c));  /* unresolved indirect jump */  /* 0x100db1640 */
    /* 0x100db164c: fcmp s0, s1 */
    uint64_t v8_1650 = (v10_1540 > (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db1650 */
    *(uint64_t *)(frame + 0x105c) = v8_1650;  /* 0x100db1654 */
    uint64_t v9_1658 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf30);  /* 0x100db1658 */
    goto *(*(uint64_t *)(v9_1658 + v8_1650));  /* unresolved indirect jump */  /* 0x100db1664 */
    /* 0x100db1670: fcmp s0, s1 */
    uint64_t v8_1674 = (v10_1540 > (*(uint32_t *)((*(uint64_t *)(v9_14d4 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v8_1464 + 0x4)))) + 0x4)) ? 1 : 0);  /* 0x100db1674 */
    *(uint64_t *)(frame + 0x104c) = v8_1674;  /* 0x100db1678 */
    uint64_t v9_167c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf20);  /* 0x100db167c */
    goto *(*(uint64_t *)(v9_167c + v8_1674));  /* unresolved indirect jump */  /* 0x100db1688 */
    *(uint64_t *)(frame + 0x103c) = ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db169c */
    uint64_t v9_16a0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf10);  /* 0x100db16a0 */
    goto *(*(uint64_t *)(v9_16a0 + ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db16ac */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db16b8 */
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db16bc */
    uint64_t t_16c0 = sub_100d7ccb8(*(uint32_t *)(v23_a68 + 0x404) + 0x101dbd000, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db16c0 */
    goto L_100db1c10;  /* 0x100db16d0 */
L_100db16d4:;
L_100db16d8:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = *(uint64_t *)(v23_a68 + 0x8);  /* 0x100db16dc */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x8) = *(uint32_t *)(v24_f5c + 0x14);  /* 0x100db16dc */
    uint64_t t_16e8 = sub_100d7ccb8(*(uint32_t *)(v23_a68 + 0x404) + 0x101dbd000, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db16e8 */
    *(uint16_t *)(v24_f5c + 0x5a) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db16f4 */
    *(uint64_t *)(v24_f5c + 0x68) = 0;  /* 0x100db16f8 */
    *(uint64_t *)(frame + 0x10ec) = *(uint8_t *)(v24_f5c + *(uint32_t *)(v23_a68 + 0x404));  /* 0x100db1704 */
    uint64_t v9_1708 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfb0);  /* 0x100db1708 */
    goto *(*(uint64_t *)(v9_1708 + *(uint8_t *)(v24_f5c + *(uint32_t *)(v23_a68 + 0x404))));  /* unresolved indirect jump */  /* 0x100db1714 */
    *(uint8_t *)(v24_f5c) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db171c */
    *(uint64_t *)(frame + 0x10cc) = *(uint8_t *)(v24_f5c + 0x98);  /* 0x100db1724 */
    uint64_t v9_1728 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf90);  /* 0x100db1728 */
    goto *(*(uint64_t *)(v9_1728 + *(uint8_t *)(v24_f5c + 0x98)));  /* unresolved indirect jump */  /* 0x100db1734 */
    *(uint64_t *)(frame + 0x100c) = (v23_a68 != (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1740 */
    uint64_t v9_1744 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xed0);  /* 0x100db1744 */
    /* 0x100db174c: movi d0, #0000000000000000 */
    /* 0x100db1750: movi d1, #0000000000000000 */
    /* 0x100db1754: movi d2, #0000000000000000 */
    /* 0x100db1758: movi d3, #0000000000000000 */
    goto *(*(uint64_t *)(v9_1744 + (v23_a68 != (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1760 */
    *(uint64_t *)(v24_f5c + 0xb4) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1764 */
    *(uint64_t *)(v24_f5c + 0xbc) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1764 */
    *(uint64_t *)(v24_f5c + 0xbc) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1768 */
    *(uint64_t *)(v24_f5c + 0xc4) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1768 */
    uint64_t v8_1774 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xa8)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1774 */
    *(uint64_t *)(frame + 0xf0c) = v8_1774;  /* 0x100db1778 */
    uint64_t v9_177c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdd0);  /* 0x100db177c */
    goto *(*(uint64_t *)(v9_177c + v8_1774));  /* unresolved indirect jump */  /* 0x100db178c */
    *(uint64_t *)(frame + 0xefc) = ((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2058)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db17a4 */
    uint64_t v9_17a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdc0);  /* 0x100db17a8 */
    uint64_t v8_17ac = *(uint64_t *)(v9_17a8 + ((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2058)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0));  /* 0x100db17ac */
    goto *(v8_17ac);  /* unresolved indirect jump */  /* 0x100db17b4 */
    *(uint64_t *)(frame + 0xeec) = (t_1134 == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db17c0 */
    uint64_t v9_17c4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdb0);  /* 0x100db17c4 */
    goto *(*(uint64_t *)(v9_17c4 + (t_1134 == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db17d0 */
    *(uint64_t *)(frame + 0xedc) = ((*(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2190)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db17e0 */
    uint64_t v9_17e4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xda0);  /* 0x100db17e4 */
    uint64_t v8_17e8 = *(uint64_t *)(v9_17e4 + ((*(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2190)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0));  /* 0x100db17e8 */
    goto *(v8_17e8);  /* unresolved indirect jump */  /* 0x100db17f0 */
    uint64_t v8_1804 = ((*(uint32_t *)(t_1134 + 0x14)) | (*(uint32_t *)(v23_a68 + 0x404)) == (*(uint32_t *)(t_1134 + 0x14)) ^ (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1804 */
    *(uint64_t *)(frame + 0xecc) = v8_1804;  /* 0x100db1808 */
    uint64_t v9_180c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd90);  /* 0x100db180c */
    goto *(*(uint64_t *)(v9_180c + v8_1804));  /* unresolved indirect jump */  /* 0x100db1818 */
    uint64_t t_1828 = sub_100dec9d8(*(uint32_t *)(v23_a68 + 0x404), *(uint32_t *)(v23_a68 + 0x404), *(uint32_t *)(v23_a68 + 0x404), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x2c, 0xb);  /* 0x100db1828 */
    *(uint64_t *)(frame + 0xebc) = t_1828;  /* 0x100db182c */
    uint64_t v8_1830 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd80);  /* 0x100db1830 */
    goto *(*(uint64_t *)(v8_1830 + t_1828));  /* unresolved indirect jump */  /* 0x100db183c */
    *(uint64_t *)(frame + 0xe2c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0x49);  /* 0x100db184c */
    uint64_t v10_1850 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcf0);  /* 0x100db1850 */
    goto *(*(uint64_t *)(v10_1850 + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0x49)));  /* unresolved indirect jump */  /* 0x100db185c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0x9) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0xa);  /* 0x100db1864 */
    *(uint64_t *)(frame + 0xe1c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0xa);  /* 0x100db1868 */
    uint64_t v10_186c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xce0);  /* 0x100db186c */
    goto *(*(uint64_t *)(v10_186c + *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0xa)));  /* unresolved indirect jump */  /* 0x100db1878 */
    uint64_t v8_1884 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + -0x48)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1884 */
    *(uint64_t *)(frame + 0xdfc) = v8_1884;  /* 0x100db1888 */
    uint64_t v9_188c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcc0);  /* 0x100db188c */
    goto *(*(uint64_t *)(v9_188c + v8_1884));  /* unresolved indirect jump */  /* 0x100db1898 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3) = 0;  /* 0x100db189c */
    *(uint64_t *)(frame + 0xdec) = ((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db18ac */
    uint64_t v9_18b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcb0);  /* 0x100db18b0 */
    goto *(*(uint64_t *)(v9_18b0 + ((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db18bc */
    *(uint64_t *)(frame + 0xddc) = ((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x14)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db18cc */
    uint64_t v9_18d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xca0);  /* 0x100db18d0 */
    uint64_t v8_18d4 = *(uint64_t *)(v9_18d0 + ((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x14)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0));  /* 0x100db18d4 */
    goto *(v8_18d4);  /* unresolved indirect jump */  /* 0x100db18dc */
    uint64_t v8_18e8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db18e8 */
    *(uint64_t *)(frame + 0xdcc) = v8_18e8;  /* 0x100db18ec */
    uint64_t v9_18f0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc90);  /* 0x100db18f0 */
    goto *(*(uint64_t *)(v9_18f0 + v8_18e8));  /* unresolved indirect jump */  /* 0x100db18fc */
    /* 0x100db1908: fmov s1, w8 */
    /* 0x100db190c: fmul s0, s0, s1 */
    /* 0x100db1918: fmov s2, #0.50000000 */
    /* 0x100db191c: fmadd s0, s0, s1, s2 */
    /* 0x100db1920: fcvtzs s0, s0 */
    /* 0x100db1924: scvtf s10, s0 */
    uint64_t v9_1934 = ((*(uint16_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x174)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 1 : 0);  /* 0x100db1934 */
    *(uint64_t *)(frame + 0xdbc) = v9_1934;  /* 0x100db1938 */
    uint64_t v10_193c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc80);  /* 0x100db193c */
    uint64_t v17_1944 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1944 */
    goto *(*(uint64_t *)(v10_193c + v9_1934));  /* unresolved indirect jump */  /* 0x100db1948 */
    uint64_t v9_1954 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xa8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 0 : *(uint8_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x17a));  /* 0x100db1954 */
    *(uint64_t *)(frame + 0xdac) = v9_1954;  /* 0x100db1958 */
    uint64_t v10_195c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc70);  /* 0x100db195c */
    uint64_t v17_1964 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1964 */
    goto *(*(uint64_t *)(v10_195c + v9_1954));  /* unresolved indirect jump */  /* 0x100db1968 */
    *(uint64_t *)(frame + 0xd5c) = *(uint32_t *)(frame + 0xa8);  /* 0x100db1970 */
    uint64_t v8_1974 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc20);  /* 0x100db1974 */
    uint64_t v17_197c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db197c */
    goto *(*(uint64_t *)(v8_1974 + *(uint32_t *)(frame + 0xa8)));  /* unresolved indirect jump */  /* 0x100db1980 */
    uint64_t v0_1984 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1984 */
    uint64_t v1_1988 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1988 */
    uint64_t v2_198c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db198c */
    uint64_t v3_1990 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1990 */
    uint64_t t_1994 = sub_100de9cd0(v0_1984, v1_1988, v2_198c, v3_1990, 0x2c, 0xb);  /* 0x100db1994 */
    /* 0x100db1998: fmov s9, s0 */
    /* 0x100db199c: fmov s8, s1 */
    uint64_t v0_19a0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19a0 */
    uint64_t v1_19a4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19a4 */
    uint64_t t_19a8 = sub_100dec45c(v0_19a0, v1_19a4, v2_198c, v3_1990, 0x2c, 0xb);  /* 0x100db19a8 */
    *(uint64_t *)(frame + 0xd4c) = t_19a8;  /* 0x100db19ac */
    uint64_t v8_19b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc10);  /* 0x100db19b0 */
    uint64_t v17_19b8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19b8 */
    goto *(*(uint64_t *)(v8_19b0 + t_19a8));  /* unresolved indirect jump */  /* 0x100db19bc */
    uint64_t v0_19c0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19c0 */
    uint64_t v1_19c4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19c4 */
    uint64_t t_19c8 = sub_100dec45c(v0_19c0, v1_19c4, v2_198c, v3_1990, 0x2c, 0xb);  /* 0x100db19c8 */
    /* 0x100db19d0: fmov s0, #1.00000000 */
    /* 0x100db19d4: fmov s1, #10.00000000 */
    /* 0x100db19d8: fcsel s0, s1, s0, ne */
    /* 0x100db19dc: fcmp s9, #0.0 */
    uint64_t v8_19e0 = (t_19c8 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 1 : 0);  /* 0x100db19e0 */
    *(uint64_t *)(frame + 0xd2c) = v8_19e0;  /* 0x100db19e4 */
    uint64_t v9_19e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbf0);  /* 0x100db19e8 */
    uint64_t v17_19f0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db19f0 */
    goto *(*(uint64_t *)(v9_19e8 + v8_19e0));  /* unresolved indirect jump */  /* 0x100db19f4 */
    uint64_t v8_19f8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) + 0x1fc4);  /* 0x100db19f8 */
    uint64_t v8_1a00 = (v8_19f8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 1 : 0);  /* 0x100db1a00 */
    *(uint64_t *)(frame + 0x12fc) = v8_1a00;  /* 0x100db1a04 */
    uint64_t v9_1a08 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11c0);  /* 0x100db1a08 */
    *(uint64_t *)(frame + 0x70) = t_19c8;  /* 0x100db1a10 */
    uint64_t v17_1a14 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1a14 */
    goto *(*(uint64_t *)(v9_1a08 + v8_1a00));  /* unresolved indirect jump */  /* 0x100db1a18 */
    uint64_t v8_1a24 = ((*(uint16_t *)((v8_f918 | 0x3d4ccccd) + 0x174)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 1 : 0);  /* 0x100db1a24 */
    *(uint64_t *)(frame + 0x12dc) = v8_1a24;  /* 0x100db1a28 */
    uint64_t v9_1a2c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11a0);  /* 0x100db1a2c */
    uint64_t v17_1a34 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1a34 */
    goto *(*(uint64_t *)(v9_1a2c + v8_1a24));  /* unresolved indirect jump */  /* 0x100db1a38 */
    *(uint64_t *)(frame + 0x12cc) = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + 0x17a);  /* 0x100db1a40 */
    uint64_t v9_1a44 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1190);  /* 0x100db1a44 */
    uint64_t v17_1a4c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0));  /* 0x100db1a4c */
    goto *(*(uint64_t *)(v9_1a44 + *(uint8_t *)((v8_f918 | 0x3d4ccccd) + 0x17a)));  /* unresolved indirect jump */  /* 0x100db1a50 */
    uint64_t v8_1a54 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) + 0x1fc4);  /* 0x100db1a54 */
    /* 0x100db1a64: fsub s0, s0, s1 */
    /* 0x100db1a6c: fsub s0, s0, s1 */
    /* 0x100db1a78: fsub s1, s1, s2 */
    /* 0x100db1a7c: fadd s0, s0, s1 */
    /* 0x100db1a80: fcmp s0, #0.0 */
    /* 0x100db1a84: movi d1, #0000000000000000 */
    /* 0x100db1a88: fcsel s8, s1, s0, ls */
    uint64_t t_1a98 = sub_100dec9d8(*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1a98 */
    *(uint64_t *)(frame + 0x123c) = t_1a98;  /* 0x100db1a9c */
    uint64_t v8_1aa0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1100);  /* 0x100db1aa0 */
    goto *(*(uint64_t *)(v8_1aa0 + t_1a98));  /* unresolved indirect jump */  /* 0x100db1aac */
    uint64_t t_1abc = sub_100dec9d8(*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1abc */
    *(uint64_t *)(frame + 0x121c) = t_1abc;  /* 0x100db1ac0 */
    uint64_t v8_1ac4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10e0);  /* 0x100db1ac4 */
    goto *(*(uint64_t *)(v8_1ac4 + t_1abc));  /* unresolved indirect jump */  /* 0x100db1ad0 */
    *(uint64_t *)(frame + 0x120c) = (v8_eaa0 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))) ands v8_eaa0;  /* 0x100db1adc */
    uint64_t v9_1ae0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10d0);  /* 0x100db1ae0 */
    goto *(*(uint64_t *)(v9_1ae0 + (v8_eaa0 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))) ands v8_eaa0));  /* unresolved indirect jump */  /* 0x100db1aec */
    *(uint64_t *)(frame + 0x11cc) = t_19c8;  /* 0x100db1af4 */
    uint64_t v9_1af8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1090);  /* 0x100db1af8 */
    /* 0x100db1b00: movi d8, #0000000000000000 */
    goto *(*(uint64_t *)(v9_1af8 + t_19c8));  /* unresolved indirect jump */  /* 0x100db1b08 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0xc) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + 0x44);  /* 0x100db1b10 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x4) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + 0x44);  /* 0x100db1b14 */
    /* 0x100db1b20: fcmp s0, s1 */
    uint64_t v9_1b24 = ((*(uint16_t *)((v8_f918 | 0x3d4ccccd) + 0x174)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0))) ? 1 : 0);  /* 0x100db1b24 */
    *(uint64_t *)(frame + 0x11bc) = v9_1b24;  /* 0x100db1b28 */
    uint64_t v10_1b2c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1080);  /* 0x100db1b2c */
    goto *(*(uint64_t *)(v10_1b2c + v9_1b24));  /* unresolved indirect jump */  /* 0x100db1b38 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) + 0x2058) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8);  /* 0x100db1b40 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x7f7fffff)) + 0x204c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8);  /* 0x100db1b48 */
    *(uint8_t *)(v24_f5c + 0x9a) = 0;  /* 0x100db1b4c */
    uint64_t v8_1b58 = ((*(uint32_t *)(v24_f5c + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b58 */
    *(uint64_t *)(frame + 0x116c) = v8_1b58;  /* 0x100db1b5c */
    uint64_t v9_1b60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db1b60 */
    goto *(*(uint64_t *)(v9_1b60 + v8_1b58));  /* unresolved indirect jump */  /* 0x100db1b6c */
    uint64_t v9_1b74 = ((*(uint64_t *)(v9_1b60 + v8_1b58)) < (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b74 */
    *(uint64_t *)(frame + 0xd9c) = v9_1b74;  /* 0x100db1b78 */
    uint64_t v10_1b7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc60);  /* 0x100db1b7c */
    goto *(*(uint64_t *)(v10_1b7c + v9_1b74));  /* unresolved indirect jump */  /* 0x100db1b88 */
    uint64_t v9_1b90 = (*(uint64_t *)(v9_1b60 + v8_1b58)) | (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8));  /* 0x100db1b90 */
    uint64_t v9_1b9c = ((*(uint64_t *)(v9_1b60 + v8_1b58)) + v9_1b90 == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b9c */
    *(uint64_t *)(frame + 0xd7c) = v9_1b9c;  /* 0x100db1ba0 */
    uint64_t v10_1ba4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc40);  /* 0x100db1ba4 */
    goto *(*(uint64_t *)(v10_1ba4 + v9_1b9c));  /* unresolved indirect jump */  /* 0x100db1bb0 */
    /* 0x100db1bbc: fcmp s9, #0.0 */
    uint64_t v8_1bc0 = ((*(uint64_t *)(v9_1b60 + v8_1b58)) + v9_1b90 != (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1bc0 */
    *(uint64_t *)(frame + 0xd2c) = v8_1bc0;  /* 0x100db1bc4 */
    uint64_t v9_1bc8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbf0);  /* 0x100db1bc8 */
    goto *(*(uint64_t *)(v9_1bc8 + v8_1bc0));  /* unresolved indirect jump */  /* 0x100db1bd4 */
    *(uint64_t *)(frame + 0xd1c) = *(uint8_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xc8);  /* 0x100db1bdc */
    uint64_t v9_1be0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbe0);  /* 0x100db1be0 */
    goto *(*(uint64_t *)(v9_1be0 + *(uint8_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xc8)));  /* unresolved indirect jump */  /* 0x100db1bec */
    /* 0x100db1bf0: fcmp s8, #0.0 */
    uint64_t v8_1bf4 = ((*(uint64_t *)(v9_1b60 + v8_1b58)) + v9_1b90 != (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1bf4 */
    *(uint64_t *)(frame + 0xcfc) = v8_1bf4;  /* 0x100db1bf8 */
    uint64_t v9_1bfc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbc0);  /* 0x100db1bfc */
    goto *(*(uint64_t *)(v9_1bfc + v8_1bf4));  /* unresolved indirect jump */  /* 0x100db1c08 */
L_100db1c10:;
    /* 0x100db1c10: ext v0.16b, v3.16b, v3.16b, #8 */
    /* 0x100db1c14: fsub v0.2s, v0.2s, v3.2s */
    /* 0x100db1c1c: fmov s2, #0.50000000 */
    /* 0x100db1c20: fmul s1, s1, s2 */
    /* 0x100db1c28: dup v1.4s, v1.s[0] */
    /* 0x100db1c2c: fcmgt v2.4s, v1.4s, v0.4s */
    /* 0x100db1c30: bif v0.16b, v1.16b, v2.16b */
    /* 0x100db1c34: fadd v1.4s, v3.4s, v0.4s */
    /* 0x100db1c38: fsub v0.4s, v3.4s, v0.4s */
    /* 0x100db1c48: bit v0.16b, v1.16b, v16.16b */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = 0xff7fffff;  /* 0x100db1c50 */
    uint64_t t_1c58 = sub_100ceeda8((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x3dcccccd, *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1c58 */
    *(uint64_t *)(v24_f5c + 0x4) = 0;  /* 0x100db1c5c */
    /* 0x100db1c70: fcmp s0, s1 */
    uint64_t v10_1c74 = ((*(uint64_t *)(v9_1b60 + v8_1b58)) + v9_1b90 > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1c74 */
    /* 0x100db1c80: fcmp s2, s3 */
    *(uint64_t *)(frame + 0xffc) = v10_1c74 csinc 0;  /* 0x100db1c88 */
    uint64_t v10_1c8c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xec0);  /* 0x100db1c8c */
    goto *(*(uint64_t *)(v10_1c8c + v10_1c74 csinc 0));  /* unresolved indirect jump */  /* 0x100db1c98 */
    /* 0x100db1ca4: fmov s1, #1.00000000 */
    /* 0x100db1ca8: fmov s2, #-1.00000000 */
    /* 0x100db1cac: fcsel s1, s2, s1, eq */
    /* 0x100db1cb0: fmadd s0, s1, s10, s0 */
    /* 0x100db1cb4: fcvtzs s0, s0 */
    /* 0x100db1cb8: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xa8) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98);  /* 0x100db1cbc */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb0) = 0;  /* 0x100db1cc0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb8) = 0;  /* 0x100db1cc4 */
    uint64_t v9_1cd0 = (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v24_f5c + 0x14)) | (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98));  /* 0x100db1cd0 */
    *(uint64_t *)(frame + 0xd7c) = (v9_1cd0 == (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98)) ? 1 : 0);  /* 0x100db1cdc */
    uint64_t v10_1ce0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc40);  /* 0x100db1ce0 */
    goto *(*(uint64_t *)(v10_1ce0 + (v9_1cd0 == (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1cec */
    /* 0x100db1cf8: fmov s1, #1.00000000 */
    /* 0x100db1cfc: fmov s2, #-1.00000000 */
    /* 0x100db1d00: fcsel s1, s2, s1, eq */
    /* 0x100db1d04: fmadd s0, s1, s10, s0 */
    /* 0x100db1d08: fcvtzs s0, s0 */
    /* 0x100db1d0c: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xac) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c);  /* 0x100db1d10 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb4) = 0;  /* 0x100db1d14 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xbc) = 0;  /* 0x100db1d18 */
    *(uint64_t *)(frame + 0xd5c) = *(uint32_t *)(frame + 0xa8);  /* 0x100db1d20 */
    uint64_t v8_1d24 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc20);  /* 0x100db1d24 */
    goto *(*(uint64_t *)(v8_1d24 + *(uint32_t *)(frame + 0xa8)));  /* unresolved indirect jump */  /* 0x100db1d30 */
    /* 0x100db1d38: fmul s2, s9, s10 */
    /* 0x100db1d3c: fmadd s1, s2, s0, s1 */
    /* 0x100db1d40: fcvtzs s1, s1 */
    /* 0x100db1d44: scvtf s1, s1 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xa8) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98);  /* 0x100db1d48 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb0) = 0;  /* 0x100db1d4c */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb8) = 0;  /* 0x100db1d50 */
    /* 0x100db1d54: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xcfc) = ((*(uint32_t *)(v24_f5c + 0x14)) != (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c)) ? 1 : 0);  /* 0x100db1d5c */
    uint64_t v9_1d60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbc0);  /* 0x100db1d60 */
    uint64_t v8_1d64 = *(uint64_t *)(v9_1d60 + ((*(uint32_t *)(v24_f5c + 0x14)) != (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c)) ? 1 : 0));  /* 0x100db1d64 */
    goto *(v8_1d64);  /* unresolved indirect jump */  /* 0x100db1d6c */
    *(uint64_t *)(frame + 0xcdc) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100db1d70 */
    uint64_t v8_1d74 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xba0);  /* 0x100db1d74 */
    goto *(*(uint64_t *)(v8_1d74 + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0));  /* unresolved indirect jump */  /* 0x100db1d80 */
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) = 0;  /* 0x100db1d84 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xd4) = 0;  /* 0x100db1d88 */
    *(uint64_t *)(frame + 0xc7c) = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xfd);  /* 0x100db1d94 */
    uint64_t v9_1d98 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb40);  /* 0x100db1d98 */
    goto *(*(uint64_t *)(v9_1d98 + *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xfd)));  /* unresolved indirect jump */  /* 0x100db1da4 */
    goto L_100db1e24;  /* 0x100db1dac */
L_100db1db0:;
    /* 0x100db1db4: fmul s2, s8, s10 */
    /* 0x100db1db8: fmadd s0, s2, s0, s1 */
    /* 0x100db1dbc: fcvtzs s0, s0 */
    /* 0x100db1dc0: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xac) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c);  /* 0x100db1dc4 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb4) = 0;  /* 0x100db1dc8 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xbc) = 0;  /* 0x100db1dcc */
    *(uint64_t *)(frame + 0xcdc) = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0;  /* 0x100db1dd0 */
    uint64_t v8_1dd4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xba0);  /* 0x100db1dd4 */
    goto *(*(uint64_t *)(v8_1dd4 + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) csinc 0));  /* unresolved indirect jump */  /* 0x100db1de0 */
    *(uint64_t *)(frame + 0xcbc) = *(uint32_t *)(frame + 0x90);  /* 0x100db1de8 */
    uint64_t v8_1dec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb80);  /* 0x100db1dec */
    goto *(*(uint64_t *)(v8_1dec + *(uint32_t *)(frame + 0x90)));  /* unresolved indirect jump */  /* 0x100db1df8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xd4) = 0;  /* 0x100db1dfc */
    *(uint64_t *)(frame + 0xc7c) = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xfd);  /* 0x100db1e08 */
    uint64_t v9_1e0c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb40);  /* 0x100db1e0c */
    goto *(*(uint64_t *)(v9_1e0c + *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xfd)));  /* unresolved indirect jump */  /* 0x100db1e18 */
    uint64_t v8_1e20 = (*(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x59)) ^ (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c));  /* 0x100db1e20 */
L_100db1e24:;
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xb6a) = v8_1e20 & (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c));  /* 0x100db1e28 */
    uint64_t t_1e30 = sub_100da4160((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c)), *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1e30 */
    *(uint64_t *)(frame + 0xc5c) = t_1e30;  /* 0x100db1e34 */
    uint64_t v8_1e38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb20);  /* 0x100db1e38 */
    goto *(*(uint64_t *)(v8_1e38 + t_1e30));  /* unresolved indirect jump */  /* 0x100db1e44 */
    /* 0x100db1e4c: fcmge v1.2s, v0.2s, #0.0 */
    /* 0x100db1e50: fcvtzs v2.2s, v0.2s */
    /* 0x100db1e54: scvtf v3.2s, v2.2s */
    /* 0x100db1e58: fcmeq v0.2s, v0.2s, v3.2s */
    /* 0x100db1e70: scvtf v0.2s, v0.2s */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x2420) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0);  /* 0x100db1e74 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0);  /* 0x100db1e78 */
    uint64_t t_1e80 = sub_100da4160((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0)), *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1e80 */
    *(uint64_t *)(frame + 0xc3c) = t_1e80;  /* 0x100db1e84 */
    uint64_t v8_1e88 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb00);  /* 0x100db1e88 */
    goto *(*(uint64_t *)(v8_1e88 + t_1e80));  /* unresolved indirect jump */  /* 0x100db1e94 */
    uint64_t t_1e9c = sub_100da4160((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0)), *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1e9c */
    *(uint64_t *)(frame + 0xc2c) = t_1e9c;  /* 0x100db1ea0 */
    uint64_t v8_1ea4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaf0);  /* 0x100db1ea4 */
    goto *(*(uint64_t *)(v8_1ea4 + t_1e9c));  /* unresolved indirect jump */  /* 0x100db1eb0 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xcc) = 0;  /* 0x100db1eb4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xd4) = 0;  /* 0x100db1eb4 */
    /* 0x100db1eb8: movi d0, #0000000000000000 */
    /* 0x100db1ec0: fmul s1, s0, s0 */
    /* 0x100db1ec4: fmadd s1, s0, s0, s1 */
    /* 0x100db1ecc: fmov s2, #9.00000000 */
    /* 0x100db1ed0: fmov s3, #4.00000000 */
    /* 0x100db1ed4: fcsel s2, s3, s2, eq */
    /* 0x100db1ed8: fcmp s1, s2 */
    uint64_t v8_1edc = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0)) ? 1 : 0);  /* 0x100db1edc */
    *(uint64_t *)(frame + 0xbfc) = v8_1edc;  /* 0x100db1ee0 */
    uint64_t v9_1ee4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xac0);  /* 0x100db1ee4 */
    /* 0x100db1eec: movi d1, #0000000000000000 */
    goto *(*(uint64_t *)(v9_1ee4 + v8_1edc));  /* unresolved indirect jump */  /* 0x100db1ef4 */
    /* 0x100db1f00: fadd s2, s2, s3 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x241c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20);  /* 0x100db1f04 */
    /* 0x100db1f08: fcmp s0, #0.0 */
    uint64_t v8_1f0c = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) != (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0)) ? 1 : 0);  /* 0x100db1f0c */
    /* 0x100db1f10: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xbdc) = v8_1f0c csinc 0;  /* 0x100db1f18 */
    uint64_t v9_1f1c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaa0);  /* 0x100db1f1c */
    goto *(*(uint64_t *)(v9_1f1c + v8_1f0c csinc 0));  /* unresolved indirect jump */  /* 0x100db1f28 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = 0;  /* 0x100db1f30 */
    *(uint64_t *)(frame + 0xa8) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f50 */
    *(uint64_t *)(frame + 0x70) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f5c */
    *(uint64_t *)(frame + 0x78) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f5c */
    *(uint64_t *)(frame + 0x90) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f68 */
    *(uint64_t *)(frame + 0x98) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f68 */
    *(uint64_t *)(frame + 0x68) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1f70 */
    *(uint64_t *)(frame + 0xbac) = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + xzr);  /* 0x100db1f7c */
    uint64_t v9_1f80 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa70);  /* 0x100db1f80 */
    uint64_t v8_1f84 = *(uint64_t *)(v9_1f80 + *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + xzr));  /* 0x100db1f84 */
    goto *(v8_1f84);  /* unresolved indirect jump */  /* 0x100db1f8c */
    /* 0x100db1f94: fcmp s0, #0.0 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) < 0 ? 1 : 0);  /* 0x100db1f9c */
    *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = 0;  /* 0x100db1fa0 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = 0;  /* 0x100db1fa8 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1fac */
    *(uint64_t *)(frame + 0xb7c) = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) < 0 ? 1 : 0);  /* 0x100db1fb0 */
    uint64_t v9_1fb4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa40);  /* 0x100db1fb4 */
    uint64_t v17_1fbc = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db1fbc */
    goto *(*(uint64_t *)(v9_1fb4 + ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db1fc0 */
    /* 0x100db1fc8: fadd s0, s0, s1 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20);  /* 0x100db1fcc */
    uint64_t t_1fd4 = sub_100da4160((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)), *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db1fd4 */
    *(uint64_t *)(frame + 0xaec) = t_1fd4;  /* 0x100db1fd8 */
    uint64_t v8_1fdc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9b0);  /* 0x100db1fdc */
    goto *(*(uint64_t *)(v8_1fdc + t_1fd4));  /* unresolved indirect jump */  /* 0x100db1fe8 */
    /* 0x100db1fec: movi d0, #0000000000000000 */
    /* 0x100db1ff8: fcmp s1, s0 */
    /* 0x100db1ffc: fcsel s0, s1, s0, ge */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2000 */
    uint64_t v8_2004 = *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2004 */
    uint64_t v8_200c = (v8_2004 == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))) ? 1 : 0);  /* 0x100db200c */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = v8_200c;  /* 0x100db2010 */
    uint64_t v8_2014 = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2014 */
    *(uint64_t *)(frame + 0xabc) = v8_2014;  /* 0x100db2018 */
    uint64_t v9_201c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db201c */
    uint64_t v17_2024 = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2024 */
    goto *(*(uint64_t *)(v9_201c + v8_2014));  /* unresolved indirect jump */  /* 0x100db2028 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = 0;  /* 0x100db202c */
    /* 0x100db203c: fsub d0, d0, d1 */
    /* 0x100db2040: fcvt s0, d0 */
    /* 0x100db2048: fcmp s1, s0 */
    uint64_t v8_204c = (v8_2004 > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))) ? 1 : 0);  /* 0x100db204c */
    *(uint64_t *)(frame + 0xb5c) = v8_204c;  /* 0x100db2050 */
    uint64_t v9_2054 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa20);  /* 0x100db2054 */
    goto *(*(uint64_t *)(v9_2054 + v8_204c));  /* unresolved indirect jump */  /* 0x100db2060 */
    goto L_100db2168;  /* 0x100db206c */
L_100db2070:;
    uint64_t v8_2074 = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2074 */
    /* 0x100db2080: fsub s0, s0, s2 */
    /* 0x100db2084: fsub s1, s1, s3 */
    /* 0x100db2088: fmul s1, s1, s1 */
    /* 0x100db208c: fmadd s0, s0, s0, s1 */
    /* 0x100db2098: fcmp s1, s0 */
    /* 0x100db209c: fcsel s0, s1, s0, ge */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db20a0 */
    uint64_t v8_20a4 = *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db20a4 */
    uint64_t v8_20ac = (v8_20a4 == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))) ? 1 : 0);  /* 0x100db20ac */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = v8_20ac;  /* 0x100db20b0 */
    uint64_t v8_20b4 = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db20b4 */
    *(uint64_t *)(frame + 0xabc) = v8_20b4;  /* 0x100db20b8 */
    uint64_t v9_20bc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db20bc */
    uint64_t v17_20c4 = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db20c4 */
    goto *(*(uint64_t *)(v9_20bc + v8_20b4));  /* unresolved indirect jump */  /* 0x100db20c8 */
    uint64_t v0_20cc = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)));  /* 0x100db20cc */
    uint64_t t_20d0 = sub_100da4160(v0_20cc, *(uint64_t *)(frame + 0x48), *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x3fc), v3_1990, 0x2c, 0xb);  /* 0x100db20d0 */
    *(uint64_t *)(frame + 0xb4c) = t_20d0;  /* 0x100db20d4 */
    uint64_t v8_20d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa10);  /* 0x100db20d8 */
    uint64_t v17_20e0 = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db20e0 */
    goto *(*(uint64_t *)(v8_20d8 + t_20d0));  /* unresolved indirect jump */  /* 0x100db20e4 */
    /* 0x100db20e8: movi d0, #0000000000000000 */
    /* 0x100db20ec: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100db20f4: fmadd s0, s0, s0, s1 */
    /* 0x100db20fc: fmul s1, s1, s1 */
    /* 0x100db2100: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xb2c) = (v8_20a4 < 0 ? 1 : 0);  /* 0x100db2108 */
    uint64_t v9_210c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9f0);  /* 0x100db210c */
    goto *(*(uint64_t *)(v9_210c + (v8_20a4 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2118 */
    /* 0x100db2128: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100db212c: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100db2134: fmadd s0, s0, s0, s1 */
    /* 0x100db213c: fmul s1, s1, s1 */
    /* 0x100db2140: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xb2c) = (v8_20a4 < 0 ? 1 : 0);  /* 0x100db2148 */
    uint64_t v9_214c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9f0);  /* 0x100db214c */
    goto *(*(uint64_t *)(v9_214c + (v8_20a4 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2158 */
    uint64_t v8_2160 = *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2160 */
L_100db2168:;
    *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = v8_2160 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x6c));  /* 0x100db2168 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x13a0);  /* 0x100db2174 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xe0);  /* 0x100db2180 */
    uint64_t v8_2184 = *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2184 */
    *(uint16_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = v8_2184;  /* 0x100db2188 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = 0;  /* 0x100db2190 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) = (v8_2184 == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x13a0)) ? 1 : 0);  /* 0x100db219c */
    uint64_t v8_21a0 = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db21a0 */
    *(uint64_t *)(frame + 0xabc) = v8_21a0;  /* 0x100db21a4 */
    uint64_t v9_21a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db21a8 */
    goto *(*(uint64_t *)(v9_21a8 + v8_21a0));  /* unresolved indirect jump */  /* 0x100db21b4 */
    /* 0x100db21c0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xcc) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8);  /* 0x100db21c4 */
    /* 0x100db21d0: fmul s2, s1, s1 */
    /* 0x100db21d4: fmadd s2, s0, s0, s2 */
    /* 0x100db21dc: fmov s3, #9.00000000 */
    /* 0x100db21e0: fmov s4, #4.00000000 */
    /* 0x100db21e4: fcsel s3, s4, s3, eq */
    /* 0x100db21e8: fcmp s2, s3 */
    uint64_t v8_21ec = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8)) ? 1 : 0);  /* 0x100db21ec */
    *(uint64_t *)(frame + 0xbfc) = v8_21ec;  /* 0x100db21f0 */
    uint64_t v9_21f4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xac0);  /* 0x100db21f4 */
    goto *(*(uint64_t *)(v9_21f4 + v8_21ec));  /* unresolved indirect jump */  /* 0x100db2200 */
    /* 0x100db2204: movi d2, #0000000000000000 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x241c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8);  /* 0x100db2208 */
    /* 0x100db220c: fcmp s0, #0.0 */
    uint64_t v8_2210 = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) != (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8)) ? 1 : 0);  /* 0x100db2210 */
    /* 0x100db2214: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xbdc) = v8_2210 csinc 0;  /* 0x100db221c */
    uint64_t v9_2220 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaa0);  /* 0x100db2220 */
    goto *(*(uint64_t *)(v9_2220 + v8_2210 csinc 0));  /* unresolved indirect jump */  /* 0x100db222c */
    /* 0x100db2230: fneg s8, s8 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2058) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8);  /* 0x100db223c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2060) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8);  /* 0x100db2240 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x204c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8);  /* 0x100db2248 */
    /* 0x100db224c: fcmp s8, #0.0 */
    uint64_t v8_2250 = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xf8)) != (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0xab8)) ? 1 : 0);  /* 0x100db2250 */
    *(uint64_t *)(frame + 0x118c) = v8_2250;  /* 0x100db2254 */
    uint64_t v9_2258 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1050);  /* 0x100db2258 */
    goto *(*(uint64_t *)(v9_2258 + v8_2250));  /* unresolved indirect jump */  /* 0x100db2264 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xc4) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x220);  /* 0x100db226c */
    /* 0x100db2274: fadd s0, s8, s0 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xc8) = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xc8);  /* 0x100db2278 */
    /* 0x100db2280: fadd s0, s8, s0 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0) = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0);  /* 0x100db2284 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db2288 */
    uint64_t v8_2294 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0)) ? 1 : 0);  /* 0x100db2294 */
    *(uint64_t *)(frame + 0x116c) = v8_2294;  /* 0x100db2298 */
    uint64_t v9_229c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db229c */
    goto *(*(uint64_t *)(v9_229c + v8_2294));  /* unresolved indirect jump */  /* 0x100db22a8 */
    uint64_t t_22b8 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db22b8 */
    *(uint64_t *)(frame + 0x12bc) = t_22b8;  /* 0x100db22bc */
    uint64_t v8_22c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1180);  /* 0x100db22c0 */
    goto *(*(uint64_t *)(v8_22c0 + t_22b8));  /* unresolved indirect jump */  /* 0x100db22cc */
    uint64_t t_22dc = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db22dc */
    *(uint64_t *)(frame + 0x129c) = t_22dc;  /* 0x100db22e0 */
    uint64_t v8_22e4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1160);  /* 0x100db22e4 */
    goto *(*(uint64_t *)(v8_22e4 + t_22dc));  /* unresolved indirect jump */  /* 0x100db22f0 */
    *(uint64_t *)(frame + 0x127c) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db22f8 */
    uint64_t v8_22fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1140);  /* 0x100db22fc */
    goto *(*(uint64_t *)(v8_22fc + (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))));  /* unresolved indirect jump */  /* 0x100db2308 */
    *(uint64_t *)(frame + 0x125c) = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2310 */
    uint64_t v8_2314 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1120);  /* 0x100db2314 */
    goto *(*(uint64_t *)(v8_2314 + (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))));  /* unresolved indirect jump */  /* 0x100db2320 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xac) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa4);  /* 0x100db2328 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xb4) = 0;  /* 0x100db232c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xbc) = 0;  /* 0x100db2330 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db2334 */
    uint64_t v8_2340 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa4)) ? 1 : 0);  /* 0x100db2340 */
    *(uint64_t *)(frame + 0x116c) = v8_2340;  /* 0x100db2344 */
    uint64_t v9_2348 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db2348 */
    goto *(*(uint64_t *)(v9_2348 + v8_2340));  /* unresolved indirect jump */  /* 0x100db2354 */
    /* 0x100db2364: fsub s1, s1, s2 */
    /* 0x100db2368: fsub s0, s0, s1 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xac) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db236c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xb4) = 0;  /* 0x100db2370 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xbc) = 0;  /* 0x100db2374 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db2378 */
    uint64_t v8_2384 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2384 */
    *(uint64_t *)(frame + 0x116c) = v8_2384;  /* 0x100db2388 */
    uint64_t v9_238c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db238c */
    goto *(*(uint64_t *)(v9_238c + v8_2384));  /* unresolved indirect jump */  /* 0x100db2398 */
    *(uint8_t *)((*(uint64_t *)(v9_238c + v8_2384)) + 0xfb0) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db23a0 */
    uint64_t v8_23a4 = (*(uint64_t *)(v9_238c + v8_2384)) + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db23a4 */
    *(uint16_t *)(v8_23a4) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db23ac */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x18) = 0;  /* 0x100db23b4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x20) = 0;  /* 0x100db23b4 */
    uint64_t v9_23c0 = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db23c0 */
    *(uint64_t *)(frame + 0x18dc) = v9_23c0;  /* 0x100db23c4 */
    uint64_t v10_23c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db23c8 */
    goto *(*(uint64_t *)(v10_23c8 + v9_23c0));  /* unresolved indirect jump */  /* 0x100db23d4 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0xc) = 0;  /* 0x100db23d8 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x4) = 0;  /* 0x100db23dc */
    /* 0x100db23e8: fcmp s0, s1 */
    uint64_t v9_23ec = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db23ec */
    *(uint64_t *)(frame + 0x11fc) = v9_23ec;  /* 0x100db23f0 */
    uint64_t v10_23f4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10c0);  /* 0x100db23f4 */
    uint64_t v17_23fc = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x8);  /* 0x100db23fc */
    goto *(*(uint64_t *)(v10_23f4 + v9_23ec));  /* unresolved indirect jump */  /* 0x100db2400 */
    uint64_t v8_2404 = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x8);  /* 0x100db2404 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2058) = v8_2404;  /* 0x100db2408 */
    uint64_t v8_240c = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x8);  /* 0x100db240c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x204c) = v8_240c;  /* 0x100db2410 */
    /* 0x100db2414: movi d8, #0000000000000000 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db2418 */
    uint64_t v8_2424 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x8)) ? 1 : 0);  /* 0x100db2424 */
    *(uint64_t *)(frame + 0x116c) = v8_2424;  /* 0x100db2428 */
    uint64_t v9_242c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db242c */
    uint64_t v17_2434 = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + -0x14)) + 0x8);  /* 0x100db2434 */
    goto *(*(uint64_t *)(v9_242c + v8_2424));  /* unresolved indirect jump */  /* 0x100db2438 */
    /* 0x100db2448: fsub s1, s1, s2 */
    /* 0x100db244c: fadd s0, s0, s1 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xac) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db2450 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xb4) = 0;  /* 0x100db2454 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xbc) = 0;  /* 0x100db2458 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db245c */
    uint64_t v8_2468 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2468 */
    *(uint64_t *)(frame + 0x116c) = v8_2468;  /* 0x100db246c */
    uint64_t v9_2470 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db2470 */
    goto *(*(uint64_t *)(v9_2470 + v8_2468));  /* unresolved indirect jump */  /* 0x100db247c */
    *(uint64_t *)((*(uint64_t *)(v9_2470 + v8_2468)) + 0x8) = 0;  /* 0x100db2480 */
    *(uint64_t *)(*(uint64_t *)(v9_2470 + v8_2468)) = 0;  /* 0x100db2484 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2058) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db248c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x204c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db2494 */
    /* 0x100db2498: movi d8, #0000000000000000 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db249c */
    uint64_t v8_24a8 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db24a8 */
    *(uint64_t *)(frame + 0x116c) = v8_24a8;  /* 0x100db24ac */
    uint64_t v9_24b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db24b0 */
    goto *(*(uint64_t *)(v9_24b0 + v8_24a8));  /* unresolved indirect jump */  /* 0x100db24bc */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xac) = 0;  /* 0x100db24c0 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xb4) = 0;  /* 0x100db24c4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xbc) = 0;  /* 0x100db24c8 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db24cc */
    uint64_t v8_24d8 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db24d8 */
    *(uint64_t *)(frame + 0x116c) = v8_24d8;  /* 0x100db24dc */
    uint64_t v9_24e0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db24e0 */
    goto *(*(uint64_t *)(v9_24e0 + v8_24d8));  /* unresolved indirect jump */  /* 0x100db24ec */
    *(uint64_t *)((*(uint64_t *)(v9_24e0 + v8_24d8)) + 0x8) = 0;  /* 0x100db24f0 */
    *(uint64_t *)(*(uint64_t *)(v9_24e0 + v8_24d8)) = 0;  /* 0x100db24f4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2058) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db24fc */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x204c) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db2504 */
    *(uint8_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x9a) = 0;  /* 0x100db2508 */
    uint64_t v8_2514 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2514 */
    *(uint64_t *)(frame + 0x116c) = v8_2514;  /* 0x100db2518 */
    uint64_t v9_251c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db251c */
    goto *(*(uint64_t *)(v9_251c + v8_2514));  /* unresolved indirect jump */  /* 0x100db2528 */
    uint64_t t_252c = sub_1018586d0(*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xa8), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db252c */
    uint64_t t_2530 = sub_1018574d4(t_252c, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2530 */
    uint64_t t_2534 = sub_101855924(t_2530, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2534 */
    uint64_t t_2538 = sub_101858018(t_2534, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2538 */
    uint64_t t_253c = sub_101855e04(t_2538, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db253c */
    uint64_t t_2540 = sub_101854e40(t_253c, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2540 */
    uint64_t t_2544 = sub_1018549c0(t_2540, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2544 */
    uint64_t t_2548 = sub_1018553e8(t_2544, *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0xd0), v3_1990, 0x2c, 0xb);  /* 0x100db2548 */
    uint64_t v8_2554 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x13a8)) | (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2554 */
    uint64_t v8_255c = v9_251c cinc (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db255c */
    uint64_t v9_2564 = v8_255c * (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2564 */
    uint64_t v10_2568 = v9_2564 >> (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2568 */
    uint64_t v8_2574 = (v10_2568 + v9_2564) msub (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2574 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x24e) = v8_2574;  /* 0x100db2578 */
    uint64_t v9_2588 = ((*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x26f8)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2588 */
    uint64_t v20_258c = (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x26f8));  /* 0x100db258c */
    *(uint64_t *)(frame + 0xec) = v9_2588;  /* 0x100db2590 */
    goto *(dispatch_101df25f8[v9_2588]);  /* table 101df25f8, 64 entries; first: 0x100db254c, 0x100db2f00, 0x100db2f2c, 0x100db2f9c, 0x100db2f4c, 0x100db2f6c ... */  /* 0x100db25a0 */
    uint64_t v10_25b0 = ((*(int8_t *)(v20_258c + 0x24e)) == (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db25b0 */
    *(uint64_t *)(frame + 0x10c) = v10_25b0;  /* 0x100db25b4 */
    goto *(dispatch_101df25d8[v10_25b0]);  /* table 101df25d8, 64 entries; first: 0x100db3358, 0x100db332c, 0x100db2f00, 0x100db25a4, 0x100db254c, 0x100db2f00 ... */  /* 0x100db25c4 */
    uint64_t v10_25d0 = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) < (*(uint32_t *)(v20_258c + 0x13c8)) ? 1 : 0);  /* 0x100db25d0 */
    *(uint64_t *)(frame + 0x26c) = v10_25d0;  /* 0x100db25d4 */
    uint64_t v11_25d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x130);  /* 0x100db25d8 */
    goto *(*(uint64_t *)(v11_25d8 + v10_25d0));  /* unresolved indirect jump */  /* 0x100db25e4 */
    uint64_t v9_25ec = ((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) < (*(uint32_t *)(v20_258c + 0x13c8)) ? 1 : 0);  /* 0x100db25ec */
    *(uint64_t *)(frame + 0x20c) = v9_25ec;  /* 0x100db25f0 */
    uint64_t v10_25f4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd0);  /* 0x100db25f4 */
    goto *(*(uint64_t *)(v10_25f4 + v9_25ec));  /* unresolved indirect jump */  /* 0x100db2600 */
    /* 0x100db260c: umaddl x10, w8, w11, x10 */
    *(uint64_t *)(frame + 0x25c) = *(uint8_t *)((*(uint64_t *)(v20_258c + 0x13d0)) + 0x5);  /* 0x100db2614 */
    uint64_t v12_2618 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x120);  /* 0x100db2618 */
    goto *(*(uint64_t *)(v12_2618 + *(uint8_t *)((*(uint64_t *)(v20_258c + 0x13d0)) + 0x5)));  /* unresolved indirect jump */  /* 0x100db2624 */
    uint64_t v10_2630 = ((*(int8_t *)((*(uint64_t *)(v20_258c + 0x13d0)) + 0x4)) > (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2630 */
    *(uint64_t *)(frame + 0x24c) = v10_2630;  /* 0x100db2634 */
    uint64_t v11_2638 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x110);  /* 0x100db2638 */
    goto *(*(uint64_t *)(v11_2638 + v10_2630));  /* unresolved indirect jump */  /* 0x100db2644 */
    uint64_t v8_2648 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224)) + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2648 */
    *(uint64_t *)(v20_258c + 0x13bc) = v8_2648;  /* 0x100db264c */
    *(uint64_t *)(frame + 0x20c) = (v8_2648 < (*(uint64_t *)(v10_25f4 + v9_25ec)) ? 1 : 0);  /* 0x100db2658 */
    uint64_t v10_265c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd0);  /* 0x100db265c */
    goto *(*(uint64_t *)(v10_265c + (v8_2648 < (*(uint64_t *)(v10_25f4 + v9_25ec)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2668 */
    /* 0x100db2674: umaddl x8, w8, w10, x9 */
    *(uint64_t *)(v20_258c) = *(uint32_t *)(v8_2648);  /* 0x100db267c */
    uint64_t v10_2684 = (*(uint8_t *)(v8_2648 + 0x4)) & (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2684 */
    uint64_t v9_2688 = (*(uint8_t *)(v8_2648 + 0x4)) | (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224));  /* 0x100db2688 */
    *(uint8_t *)(v8_2648 + 0x4) = v10_2684 + v9_2688;  /* 0x100db2690 */
    *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20))) = *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x224);  /* 0x100db2698 */
    /* 0x100db26a4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1dc) = (v8_2648 > (*(uint64_t *)(v10_25f4 + v9_25ec)) ? 1 : 0);  /* 0x100db26ac */
    uint64_t v9_26b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db26b0 */
    goto *(*(uint64_t *)(v9_26b0 + (v8_2648 > (*(uint64_t *)(v10_25f4 + v9_25ec)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db26bc */
    *(uint64_t *)(v12_2618) = *(uint32_t *)(v20_258c + 0x2838);  /* 0x100db26c4 */
    *(uint64_t *)(frame + 0x264c) = (v9_26b0 == (*(uint32_t *)(v20_258c + 0x2838)) ? 1 : 0);  /* 0x100db26d4 */
    uint64_t v13_26d8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2510);  /* 0x100db26d8 */
    goto *(*(uint64_t *)(v13_26d8 + (v9_26b0 == (*(uint32_t *)(v20_258c + 0x2838)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db26e8 */
    *(uint64_t *)(v11_2638) = *(uint32_t *)(v11_2638 + -0x4);  /* 0x100db26f4 */
    *(uint64_t *)(frame + 0x26dc) = *(uint8_t *)(v11_2638 + -0x8);  /* 0x100db26fc */
    uint64_t v14_2700 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x25a0);  /* 0x100db2700 */
    goto *(*(uint64_t *)(v14_2700 + *(uint8_t *)(v11_2638 + -0x8)));  /* unresolved indirect jump */  /* 0x100db2710 */
    uint64_t v10_2728 = ((*(int32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + 0x1f0c)) == (*(uint32_t *)(v11_2638 + -0x4)) ? 1 : 0);  /* 0x100db2728 */
    *(uint64_t *)(frame + 0x1bc) = v10_2728;  /* 0x100db272c */
    uint64_t v11_2730 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x80);  /* 0x100db2730 */
    goto *(*(uint64_t *)(v11_2730 + v10_2728));  /* unresolved indirect jump */  /* 0x100db2740 */
    uint64_t v9_2744 = (*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + (*(int32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + 0x1f0c));  /* 0x100db2744 */
    uint64_t v10_274c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db274c */
    *(uint64_t *)(v9_2744 + v10_274c) = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2750 */
    uint64_t v9_2754 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2754 */
    *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4))) = v9_2754;  /* 0x100db2758 */
    uint64_t v9_2764 = ((*(uint8_t *)(v20_258c + 0x247)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2764 */
    *(uint64_t *)(frame + 0x18c) = v9_2764;  /* 0x100db2768 */
    uint64_t v10_276c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db276c */
    uint64_t v17_2774 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2774 */
    goto *(*(uint64_t *)(v10_276c + v9_2764));  /* unresolved indirect jump */  /* 0x100db2778 */
    uint64_t v9_277c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db277c */
    *(uint64_t *)(*(uint8_t *)(v20_258c + 0x247)) = v9_277c;  /* 0x100db2780 */
    uint64_t v9_278c = ((*(uint8_t *)(v20_258c + 0x247)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db278c */
    *(uint64_t *)(frame + 0x18c) = v9_278c;  /* 0x100db2790 */
    uint64_t v10_2794 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db2794 */
    uint64_t v17_279c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db279c */
    goto *(*(uint64_t *)(v10_2794 + v9_278c));  /* unresolved indirect jump */  /* 0x100db27a0 */
    uint64_t v8_27a8 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27a8 */
    *(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2418) = v8_27a8;  /* 0x100db27ac */
    uint64_t v0_27b0 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27b0 */
    uint64_t v1_27b4 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27b4 */
    uint64_t v2_27b8 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27b8 */
    uint64_t t_27bc = sub_100dec9d8(v0_27b0, v1_27b4, v2_27b8, v3_1990, 0x2c, 0xb);  /* 0x100db27bc */
    *(uint64_t *)(frame + 0x3fc) = t_27bc;  /* 0x100db27c0 */
    uint64_t v8_27c4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2c0);  /* 0x100db27c4 */
    uint64_t v17_27cc = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27cc */
    goto *(*(uint64_t *)(v8_27c4 + t_27bc));  /* unresolved indirect jump */  /* 0x100db27d0 */
    uint64_t v8_27dc = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db27dc */
    *(uint64_t *)(frame + 0x3dc) = v8_27dc;  /* 0x100db27e0 */
    uint64_t v9_27e4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2a0);  /* 0x100db27e4 */
    uint64_t v17_27ec = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db27ec */
    goto *(*(uint64_t *)(v9_27e4 + v8_27dc));  /* unresolved indirect jump */  /* 0x100db27f0 */
    *(uint8_t *)(v20_258c + 0x831) = 0;  /* 0x100db27f4 */
    uint64_t v8_2800 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2800 */
    *(uint64_t *)(frame + 0x3dc) = v8_2800;  /* 0x100db2804 */
    uint64_t v9_2808 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2a0);  /* 0x100db2808 */
    uint64_t v17_2810 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2810 */
    goto *(*(uint64_t *)(v9_2808 + v8_2800));  /* unresolved indirect jump */  /* 0x100db2814 */
    uint64_t v1_281c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db281c */
    uint64_t v2_2820 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2820 */
    uint64_t t_2824 = sub_100decfe4(*(uint8_t *)(v20_258c + 0x832), v1_281c, v2_2820, v3_1990, 0x2c, 0xb);  /* 0x100db2824 */
    uint64_t v8_282c = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x14c0)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 0 : t_2824);  /* 0x100db282c */
    *(uint64_t *)(frame + 0x3cc) = v8_282c;  /* 0x100db2830 */
    uint64_t v9_2834 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x290);  /* 0x100db2834 */
    uint64_t v17_283c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db283c */
    goto *(*(uint64_t *)(v9_2834 + v8_282c));  /* unresolved indirect jump */  /* 0x100db2840 */
    uint64_t v21_2844 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2844 */
    uint64_t v8_284c = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db284c */
    *(uint64_t *)(frame + 0x38c) = v8_284c;  /* 0x100db2850 */
    uint64_t v9_2854 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db2854 */
    uint64_t v17_2860 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2860 */
    goto *(*(uint64_t *)(v9_2854 + v8_284c));  /* unresolved indirect jump */  /* 0x100db2864 */
    uint64_t v21_2868 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db2868 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x14c0);  /* 0x100db286c */
    *(uint8_t *)(v20_258c + 0x831) = 0;  /* 0x100db2870 */
    uint64_t v8_2878 = ((*(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2878 */
    *(uint64_t *)(frame + 0x38c) = v8_2878;  /* 0x100db287c */
    uint64_t v9_2880 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db2880 */
    uint64_t v17_288c = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db288c */
    goto *(*(uint64_t *)(v9_2880 + v8_2878));  /* unresolved indirect jump */  /* 0x100db2890 */
    *(uint8_t *)(v20_258c + 0x2) = 0;  /* 0x100db2894 */
    uint64_t v9_28a0 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28a0 */
    *(uint64_t *)(frame + 0x59c) = v9_28a0;  /* 0x100db28a4 */
    uint64_t v10_28a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x460);  /* 0x100db28a8 */
    uint64_t v17_28b0 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db28b0 */
    goto *(*(uint64_t *)(v10_28a8 + v9_28a0));  /* unresolved indirect jump */  /* 0x100db28b4 */
    uint64_t v9_28c4 = ((*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x22a8)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28c4 */
    uint64_t v10_28c8 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db28c8 */
    /* 0x100db28cc: smaddl x20, w8, w10, x21 */
    *(uint64_t *)(frame + 0x63c) = v9_28c4;  /* 0x100db28d0 */
    uint64_t v8_28d4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x500);  /* 0x100db28d4 */
    uint64_t v17_28dc = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930);  /* 0x100db28dc */
    goto *(*(uint64_t *)(v8_28d4 + v9_28c4));  /* unresolved indirect jump */  /* 0x100db28e0 */
    /* 0x100db28e8: fcmp s0, #0.0 */
    uint64_t v8_28ec = ((*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x22a8)) >= (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x6a0)) + (*(uint32_t *)(v11_2638 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28ec */
    /* 0x100db28f0: fcmp s0, s10 */
    uint64_t v8_28f4 = ((*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x22a8)) >= 0 ? 0 : v8_28ec);  /* 0x100db28f4 */
    *(uint64_t *)(frame + 0x5dc) = v8_28f4;  /* 0x100db28f8 */
    uint64_t v9_28fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4a0);  /* 0x100db28fc */
    goto *(*(uint64_t *)(v9_28fc + v8_28f4));  /* unresolved indirect jump */  /* 0x100db2908 */
    *(uint64_t *)(frame + 0x5bc) = ((v21_2868 + (*(uint32_t *)(v21_2868 + 0x8))) == v20_258c ? 1 : 0);  /* 0x100db2918 */
    uint64_t v9_291c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x480);  /* 0x100db291c */
    goto *(*(uint64_t *)(v9_291c + ((v21_2868 + (*(uint32_t *)(v21_2868 + 0x8))) == v20_258c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2928 */
    uint64_t t_2930 = sub_100d06634(v21_2868 + (*(uint32_t *)(v21_2868 + 0x8)), v1_281c, v2_2820, v3_1990, 0x2c, 0xb);  /* 0x100db2930 */
    *(uint64_t *)(frame + 0x5bc) = ((v21_2868 + (*(uint32_t *)(v21_2868 + 0x8))) + (*(uint32_t *)(v21_2868 + 0x8)) == v20_258c ? 1 : 0);  /* 0x100db2940 */
    uint64_t v9_2944 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x480);  /* 0x100db2944 */
    uint64_t v8_2948 = *(uint64_t *)(v9_2944 + ((v21_2868 + (*(uint32_t *)(v21_2868 + 0x8))) + (*(uint32_t *)(v21_2868 + 0x8)) == v20_258c ? 1 : 0));  /* 0x100db2948 */
    goto *(v8_2948);  /* unresolved indirect jump */  /* 0x100db2950 */
    *(uint64_t *)(frame + 0x5ec) = *(uint8_t *)(v20_258c + 0x2);  /* 0x100db295c */
    uint64_t v9_2960 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4b0);  /* 0x100db2960 */
    goto *(*(uint64_t *)(v9_2960 + *(uint8_t *)(v20_258c + 0x2)));  /* unresolved indirect jump */  /* 0x100db296c */
    uint64_t t_2970 = sub_100d9d0cc(t_2930, v1_281c, v2_2820, v3_1990, 0x2c, 0xb);  /* 0x100db2970 */
    *(uint8_t *)(v20_258c + 0x2) = 0;  /* 0x100db2974 */
    uint64_t v9_2980 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1fb8)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2980 */
    *(uint64_t *)(frame + 0x59c) = v9_2980;  /* 0x100db2984 */
    uint64_t v10_2988 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x460);  /* 0x100db2988 */
    goto *(*(uint64_t *)(v10_2988 + v9_2980));  /* unresolved indirect jump */  /* 0x100db2994 */
    uint64_t v8_2998 = *(uint8_t *)((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1fb8)) + 0xcd);  /* 0x100db2998 */
    *(uint64_t *)(frame + 0x58c) = v8_2998;  /* 0x100db299c */
    uint64_t v9_29a0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x450);  /* 0x100db29a0 */
    goto *(*(uint64_t *)(v9_29a0 + v8_2998));  /* unresolved indirect jump */  /* 0x100db29ac */
    uint64_t t_29bc = sub_100db60ec(*(uint32_t *)(v21_2868 + 0x8), *(uint32_t *)(v21_2868 + 0x8), v2_2820, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db29bc */
    uint64_t v8_29c4 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1434)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db29c4 */
    *(uint64_t *)(frame + 0x56c) = v8_29c4;  /* 0x100db29c8 */
    uint64_t v9_29cc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x430);  /* 0x100db29cc */
    goto *(*(uint64_t *)(v9_29cc + v8_29c4));  /* unresolved indirect jump */  /* 0x100db29d8 */
    uint64_t t_29e0 = sub_100d7dc8c(*(uint32_t *)(v21_2868 + 0x8), *(uint32_t *)(v21_2868 + 0x8), v2_2820, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db29e0 */
    uint64_t v8_29f0 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1438)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db29f0 */
    *(uint64_t *)(frame + 0x55c) = v8_29f0;  /* 0x100db29f4 */
    uint64_t v9_29f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x420);  /* 0x100db29f8 */
    goto *(*(uint64_t *)(v9_29f8 + v8_29f0));  /* unresolved indirect jump */  /* 0x100db2a04 */
    uint64_t v9_2a0c = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1430)) << (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2a0c */
    uint64_t v2_2a10 = v9_2a0c - (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1430));  /* 0x100db2a10 */
    uint64_t t_2a18 = (uint64_t)_memcpy(t_29e0, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1438), v2_2a10);  /* 0x100db2a18 */
    uint64_t t_2a20 = sub_100d7dea4(*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1438), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1438), v2_2a10, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2a20 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1430) = 0;  /* 0x100db2a28 */
    uint64_t v8_2a30 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f84)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2a30 */
    *(uint64_t *)(frame + 0x52c) = v8_2a30;  /* 0x100db2a34 */
    uint64_t v9_2a38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3f0);  /* 0x100db2a38 */
    goto *(*(uint64_t *)(v9_2a38 + v8_2a30));  /* unresolved indirect jump */  /* 0x100db2a44 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1430) = 0;  /* 0x100db2a4c */
    uint64_t v8_2a54 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f84)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2a54 */
    *(uint64_t *)(frame + 0x52c) = v8_2a54;  /* 0x100db2a58 */
    uint64_t v9_2a5c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3f0);  /* 0x100db2a5c */
    goto *(*(uint64_t *)(v9_2a5c + v8_2a54));  /* unresolved indirect jump */  /* 0x100db2a68 */
    uint64_t t_2a70 = sub_100d7dc8c(*(uint32_t *)(v21_2868 + 0x8), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1438), v2_2a10, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2a70 */
    uint64_t v8_2a80 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f88)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2a80 */
    *(uint64_t *)(frame + 0x51c) = v8_2a80;  /* 0x100db2a84 */
    uint64_t v9_2a88 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3e0);  /* 0x100db2a88 */
    goto *(*(uint64_t *)(v9_2a88 + v8_2a80));  /* unresolved indirect jump */  /* 0x100db2a94 */
    uint64_t v9_2a9c = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f80)) << (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2a9c */
    uint64_t v2_2aa0 = v9_2a9c - (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f80));  /* 0x100db2aa0 */
    uint64_t t_2aa8 = (uint64_t)_memcpy(t_2a70, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f88), v2_2aa0);  /* 0x100db2aa8 */
    uint64_t t_2ab0 = sub_100d7dea4(*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f88), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f88), v2_2aa0, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2ab0 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f80) = 0;  /* 0x100db2ab8 */
    uint64_t v9_2ac0 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f54)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2ac0 */
    *(uint64_t *)(frame + 0x4ec) = v9_2ac0;  /* 0x100db2ac4 */
    uint64_t v10_2ac8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3b0);  /* 0x100db2ac8 */
    goto *(*(uint64_t *)(v10_2ac8 + v9_2ac0));  /* unresolved indirect jump */  /* 0x100db2ad4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f80) = 0;  /* 0x100db2adc */
    uint64_t v9_2ae4 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f54)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2ae4 */
    *(uint64_t *)(frame + 0x4ec) = v9_2ae4;  /* 0x100db2ae8 */
    uint64_t v10_2aec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3b0);  /* 0x100db2aec */
    goto *(*(uint64_t *)(v10_2aec + v9_2ae4));  /* unresolved indirect jump */  /* 0x100db2af8 */
    uint64_t t_2b00 = sub_100d7dc8c(*(uint32_t *)(v21_2868 + 0x8), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f88), v2_2aa0, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2b00 */
    uint64_t v8_2b10 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2b10 */
    *(uint64_t *)(frame + 0x4dc) = v8_2b10;  /* 0x100db2b14 */
    uint64_t v9_2b18 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3a0);  /* 0x100db2b18 */
    goto *(*(uint64_t *)(v9_2b18 + v8_2b10));  /* unresolved indirect jump */  /* 0x100db2b24 */
    uint64_t v2_2b2c = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) << (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2b2c */
    uint64_t t_2b34 = (uint64_t)_memcpy(t_2b00, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b2c);  /* 0x100db2b34 */
    uint64_t t_2b3c = sub_100d7dea4(*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b2c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2b3c */
    /* 0x100db2b44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2b48 */
    uint64_t t_2b50 = sub_100d7dc8c(*(uint32_t *)(v21_2868 + 0x8), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b2c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2b50 */
    uint64_t v8_2b60 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2b60 */
    *(uint64_t *)(frame + 0x48c) = v8_2b60;  /* 0x100db2b64 */
    uint64_t v9_2b68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x350);  /* 0x100db2b68 */
    goto *(*(uint64_t *)(v9_2b68 + v8_2b60));  /* unresolved indirect jump */  /* 0x100db2b74 */
    uint64_t v2_2b7c = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) << (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2b7c */
    uint64_t t_2b84 = (uint64_t)_memcpy(t_2b50, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b7c);  /* 0x100db2b84 */
    uint64_t t_2b8c = sub_100d7dea4(*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2b8c */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f54) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2b98 */
    *(uint64_t *)(t_2b50 + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2ba4 */
    uint64_t v8_2bac = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) + (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2bac */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50) = v8_2bac;  /* 0x100db2bb0 */
    uint64_t v9_2bb4 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2bb4 */
    *(uint64_t *)(frame + 0x45c) = v9_2bb4;  /* 0x100db2bb8 */
    uint64_t v10_2bbc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x320);  /* 0x100db2bbc */
    goto *(*(uint64_t *)(v10_2bbc + v9_2bb4));  /* unresolved indirect jump */  /* 0x100db2bc8 */
    uint64_t t_2bcc = sub_101856d34(t_2b8c, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2bcc */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f54) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2bd8 */
    *(uint64_t *)(t_2b50 + *(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2be4 */
    uint64_t v8_2bec = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) + (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2bec */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50) = v8_2bec;  /* 0x100db2bf0 */
    uint64_t v9_2bf4 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f50)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2bf4 */
    *(uint64_t *)(frame + 0x45c) = v9_2bf4;  /* 0x100db2bf8 */
    uint64_t v10_2bfc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x320);  /* 0x100db2bfc */
    goto *(*(uint64_t *)(v10_2bfc + v9_2bf4));  /* unresolved indirect jump */  /* 0x100db2c08 */
    uint64_t v8_2c10 = (*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58)) + v8_2bec;  /* 0x100db2c10 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1e00) = *(uint32_t *)(v8_2c10 + -0x4);  /* 0x100db2c18 */
    uint64_t v8_2c20 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f64)) >> (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2c20 */
    *(uint64_t *)(frame + 0x44c) = v8_2c20;  /* 0x100db2c24 */
    uint64_t v9_2c28 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x310);  /* 0x100db2c28 */
    goto *(*(uint64_t *)(v9_2c28 + v8_2c20));  /* unresolved indirect jump */  /* 0x100db2c34 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60) = 0;  /* 0x100db2c38 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2c44 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831);  /* 0x100db2c4c */
    uint64_t v9_2c50 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2c50 */
    goto *(*(uint64_t *)(v9_2c50 + *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831)));  /* unresolved indirect jump */  /* 0x100db2c5c */
    uint64_t t_2c64 = sub_100d7dc8c(*(uint32_t *)(v21_2868 + 0x8), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f58), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2c64 */
    uint64_t v8_2c74 = ((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f68)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2c74 */
    *(uint64_t *)(frame + 0x43c) = v8_2c74;  /* 0x100db2c78 */
    uint64_t v9_2c7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x300);  /* 0x100db2c7c */
    goto *(*(uint64_t *)(v9_2c7c + v8_2c74));  /* unresolved indirect jump */  /* 0x100db2c88 */
    uint64_t v10_2c94 = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60)) & (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2c94 */
    uint64_t v9_2c98 = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60)) & (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2c98 */
    /* 0x100db2c9c: smull x9, w9, w10 */
    uint64_t v10_2ca0 = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60)) & (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2ca0 */
    uint64_t v8_2ca4 = (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60)) | (*(uint32_t *)(v21_2868 + 0x8));  /* 0x100db2ca4 */
    /* 0x100db2ca8: smaddl x2, w8, w10, x9 */
    uint64_t t_2cb0 = (uint64_t)_memcpy(t_2c64, *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f68), v2_2b7c);  /* 0x100db2cb0 */
    uint64_t t_2cb8 = sub_100d7dea4(*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f68), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f68), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2cb8 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60) = 0;  /* 0x100db2cc0 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2ccc */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831);  /* 0x100db2cd4 */
    uint64_t v9_2cd8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2cd8 */
    goto *(*(uint64_t *)(v9_2cd8 + *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831)));  /* unresolved indirect jump */  /* 0x100db2ce4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f60) = 0;  /* 0x100db2cec */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2cf8 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831);  /* 0x100db2d00 */
    uint64_t v9_2d04 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2d04 */
    goto *(*(uint64_t *)(v9_2d04 + *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x831)));  /* unresolved indirect jump */  /* 0x100db2d10 */
    *(uint64_t *)(0x1020f8000 + 0x14b8) = 0;  /* 0x100db2d1c */
    *(uint8_t *)(*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) = 0;  /* 0x100db2d28 */
    uint64_t v8_2d3c = ((*(uint32_t *)(0x1020f8000 + 0x13a8)) == (*(uint32_t *)(0x1020f8000 + 0x2870)) + (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2d3c */
    *(uint64_t *)(frame + 0x31c) = v8_2d3c;  /* 0x100db2d40 */
    uint64_t v9_2d44 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e0);  /* 0x100db2d44 */
    goto *(*(uint64_t *)(v9_2d44 + v8_2d3c));  /* unresolved indirect jump */  /* 0x100db2d54 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint64_t *)(v9_2d44 + v8_2d3c)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2d60 */
    uint64_t v9_2d64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf0);  /* 0x100db2d64 */
    goto *(*(uint64_t *)(v9_2d64 + ((*(uint64_t *)(v9_2d44 + v8_2d3c)) == (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2d70 */
    *(uint64_t *)(*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) = *(uint32_t *)((*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x100);  /* 0x100db2d74 */
    *(uint8_t *)(*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) = *(uint32_t *)(v21_2868 + 0x8);  /* 0x100db2d7c */
    /* 0x100db2d88: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1dc) = ((*(uint64_t *)(v9_2d44 + v8_2d3c)) > (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0);  /* 0x100db2d90 */
    uint64_t v9_2d94 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db2d94 */
    goto *(*(uint64_t *)(v9_2d94 + ((*(uint64_t *)(v9_2d44 + v8_2d3c)) > (*(uint32_t *)(v21_2868 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2da0 */
    uint64_t v8_2dac = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x8)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2dac */
    *(uint64_t *)(frame + 0x30c) = v8_2dac;  /* 0x100db2db0 */
    uint64_t v9_2db4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d0);  /* 0x100db2db4 */
    goto *(*(uint64_t *)(v9_2db4 + v8_2dac));  /* unresolved indirect jump */  /* 0x100db2dc0 */
    uint64_t v8_2dcc = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c0)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x8)) ? 1 : 0);  /* 0x100db2dcc */
    *(uint64_t *)(frame + 0x2ec) = v8_2dcc;  /* 0x100db2dd0 */
    uint64_t v9_2dd4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b0);  /* 0x100db2dd4 */
    goto *(*(uint64_t *)(v9_2dd4 + v8_2dcc));  /* unresolved indirect jump */  /* 0x100db2de0 */
    uint64_t v8_2de8 = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x8)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2de8 */
    *(uint64_t *)(frame + 0x28c) = v8_2de8;  /* 0x100db2dec */
    uint64_t v9_2df0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x150);  /* 0x100db2df0 */
    goto *(*(uint64_t *)(v9_2df0 + v8_2de8));  /* unresolved indirect jump */  /* 0x100db2dfc */
    uint64_t v8_2e0c = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c0)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x1c)) ? 1 : 0);  /* 0x100db2e0c */
    *(uint64_t *)(frame + 0x2ec) = v8_2e0c;  /* 0x100db2e10 */
    uint64_t v9_2e14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b0);  /* 0x100db2e14 */
    goto *(*(uint64_t *)(v9_2e14 + v8_2e0c));  /* unresolved indirect jump */  /* 0x100db2e20 */
    *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c0) = *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x1c);  /* 0x100db2e24 */
    *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13bc) = *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838);  /* 0x100db2e2c */
    uint64_t v8_2e34 = (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13cc)) >> (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e34 */
    *(uint64_t *)(frame + 0x2dc) = v8_2e34;  /* 0x100db2e38 */
    uint64_t v9_2e3c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a0);  /* 0x100db2e3c */
    goto *(*(uint64_t *)(v9_2e3c + v8_2e34));  /* unresolved indirect jump */  /* 0x100db2e48 */
    uint64_t t_2e50 = sub_100d7dc8c(*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1f68), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2e50 */
    uint64_t v8_2e60 = ((*(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13d0)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2e60 */
    *(uint64_t *)(frame + 0x2cc) = v8_2e60;  /* 0x100db2e64 */
    uint64_t v9_2e68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x190);  /* 0x100db2e68 */
    goto *(*(uint64_t *)(v9_2e68 + v8_2e60));  /* unresolved indirect jump */  /* 0x100db2e74 */
    uint64_t v9_2e80 = (*(int32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e80 */
    uint64_t v10_2e84 = (*(int32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e84 */
    uint64_t v10_2e8c = (*(int32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e8c */
    uint64_t v8_2e90 = (*(int32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c8)) | (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e90 */
    /* 0x100db2e94: smaddl x2, w8, w10, x9 */
    uint64_t t_2e9c = (uint64_t)_memcpy(t_2e50, *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13d0), v2_2b7c);  /* 0x100db2e9c */
    uint64_t t_2ea4 = sub_100d7dea4(*(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13d0), *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13d0), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2ea4 */
    *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13cc) = 0;  /* 0x100db2eac */
    *(uint64_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13c8) = 0;  /* 0x100db2eb0 */
    uint64_t t_2ec0 = sub_100e3fd40((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), v2_2b7c, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db2ec0 */
    uint64_t v8_2ec8 = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2ec8 */
    *(uint64_t *)(frame + 0x28c) = v8_2ec8;  /* 0x100db2ecc */
    uint64_t v9_2ed0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x150);  /* 0x100db2ed0 */
    goto *(*(uint64_t *)(v9_2ed0 + v8_2ec8));  /* unresolved indirect jump */  /* 0x100db2edc */
    uint64_t v9_2ee8 = (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13bc)) >> (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2ee8 */
    *(uint64_t *)(frame + 0x27c) = v9_2ee8;  /* 0x100db2eec */
    uint64_t v10_2ef0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x140);  /* 0x100db2ef0 */
    goto *(*(uint64_t *)(v10_2ef0 + v9_2ee8));  /* unresolved indirect jump */  /* 0x100db2efc */
    *(uint8_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x24e) = *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x13bc);  /* 0x100db2f00 */
    uint64_t v9_2f10 = ((*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x26f8)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2f10 */
    uint64_t v20_2f14 = t_2e50 + (*(int32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x26f8));  /* 0x100db2f14 */
    *(uint64_t *)(frame + 0xec) = v9_2f10;  /* 0x100db2f18 */
    goto *(dispatch_101df25f8[v9_2f10]);  /* table 101df25f8, 64 entries; first: 0x100db254c, 0x100db2f00, 0x100db2f2c, 0x100db2f9c, 0x100db2f4c, 0x100db2f6c ... */  /* 0x100db2f28 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)(t_2e50 + 0x4)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2f38 */
    uint64_t v8_2f40 = dispatch_table_101dd9c30[((*(uint32_t *)(t_2e50 + 0x4)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0)];  /* 0x100db2f40 */
    goto *(v8_2f40);  /* unresolved indirect jump */  /* 0x100db2f48 */
    *(uint64_t *)(frame + 0xbc) = ((t_2e50 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) == v20_2f14 ? 1 : 0);  /* 0x100db2f58 */
    uint64_t v8_2f60 = dispatch_table_101df2618[((t_2e50 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) == v20_2f14 ? 1 : 0)];  /* 0x100db2f60 */
    goto *(v8_2f60);  /* unresolved indirect jump */  /* 0x100db2f68 */
    /* indirect call through *(uint64_t *)((t_2e50 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) + 0x10) */  /* 0x100db2f78 */
    uint64_t v21_2f7c = (t_2e50 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2f7c */
    *(uint64_t *)(frame + 0xbc) = (v21_2f7c == v20_2f14 ? 1 : 0);  /* 0x100db2f88 */
    if ((v21_2f7c == v20_2f14 ) goto L_100db2f6c;  /* 0x100db2f98 */
    goto L_100db2f4c;  /* 0x100db2f98 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100db2fdc;  /* 0x100db2fb0 */
L_100db2fb4:;
    return (v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20));  /* 0x100db2fd8 */
L_100db2fdc:;
    ___stack_chk_fail((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)), t_2e50 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)), v2_2b7c);  /* 0x100db2fdc */
    *(uint64_t *)(frame + 0x35c) = (v21_2f7c == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2fec */
    uint64_t v10_2ff0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x220);  /* 0x100db2ff0 */
    goto *(*(uint64_t *)(v10_2ff0 + (v21_2f7c == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db2ffc */
    uint64_t v9_3004 = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db3004 */
    *(uint64_t *)(frame + 0x38c) = v9_3004;  /* 0x100db3008 */
    uint64_t v10_300c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db300c */
    goto *(*(uint64_t *)(v10_300c + v9_3004));  /* unresolved indirect jump */  /* 0x100db301c */
    uint64_t t_302c = sub_100decfe4(v21_2f7c + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db302c */
    *(uint64_t *)(frame + 0x37c) = t_302c;  /* 0x100db3030 */
    uint64_t v8_3034 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x240);  /* 0x100db3034 */
    goto *(*(uint64_t *)(v8_3034 + t_302c));  /* unresolved indirect jump */  /* 0x100db3040 */
    *(uint8_t *)(v20_2f14 + 0x832) = v21_2f7c + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3044 */
    uint64_t v8_3048 = (v21_2f7c + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3048 */
    uint64_t v9_3050 = ((v21_2f7c + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db3050 */
    *(uint64_t *)(frame + 0x35c) = v9_3050;  /* 0x100db3054 */
    uint64_t v10_3058 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x220);  /* 0x100db3058 */
    goto *(*(uint64_t *)(v10_3058 + v9_3050));  /* unresolved indirect jump */  /* 0x100db3064 */
    uint64_t v21_306c = ((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db306c */
    uint64_t v9_3078 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3078 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = v9_3078;  /* 0x100db307c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ef8) = 0x3f330000;  /* 0x100db3088 */
    uint64_t t_3094 = sub_100df0e4c(*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db3094 */
    uint64_t t_30a4 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db30a4 */
    uint64_t t_30b4 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db30b4 */
    *(uint64_t *)(frame + 0x3ac) = v21_306c;  /* 0x100db30b8 */
    uint64_t v8_30bc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x260);  /* 0x100db30bc */
    goto *(*(uint64_t *)(v8_30bc + v21_306c));  /* unresolved indirect jump */  /* 0x100db30c8 */
    uint64_t v8_30d0 = ((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) == (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db30d0 */
    uint64_t v9_30e8 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101933000) + *(uint8_t *)(v20_2f14 + 0x832));  /* 0x100db30e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) + -0x10) = v9_30e8;  /* 0x100db30ec */
    uint64_t t_30fc = sub_100d10990((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v8_30d0 + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)), *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db30fc */
    goto L_100db3114;  /* 0x100db3104 */
L_100db3108:;
    uint64_t t_3110 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db3110 */
L_100db3114:;
    uint64_t t_3114 = sub_100df1588(t_3110, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db3114 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8) = 0;  /* 0x100db3124 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838))) = 0;  /* 0x100db3130 */
    uint64_t v8_313c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2870)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db313c */
    *(uint64_t *)(frame + 0x33c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) == v8_313c ? 1 : 0);  /* 0x100db3148 */
    uint64_t v9_314c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e0);  /* 0x100db314c */
    goto *(*(uint64_t *)(v9_314c + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) == v8_313c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db3158 */
    /* 0x100db3164: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > v8_313c ? 1 : 0);  /* 0x100db316c */
    uint64_t v9_3170 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db3170 */
    uint64_t v17_3178 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3178 */
    goto *(*(uint64_t *)(v9_3170 + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > v8_313c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db317c */
    /* 0x100db3180: fmov s1, #6.00000000 */
    /* 0x100db3184: fmul s0, s0, s1 */
    _cosf(t_3114, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3188 */
    /* 0x100db318c: fmov s1, #0.50000000 */
    /* 0x100db3190: fmadd s0, s0, s1, s1 */
    uint64_t v21_3194 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db3194 */
    uint64_t v8_3198 = *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x1f0c);  /* 0x100db3198 */
    /* 0x100db31a0: fmov s2, #0.50000000 */
    uint64_t v1_31a4 = (v21_3194 + v8_3198) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db31a4 */
    uint64_t v2_31a8 = (v21_3194 + v8_3198) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db31a8 */
    uint64_t t_31ac = sub_100d833a0(v21_3194 + v8_3198, v1_31a4, v2_31a8, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db31ac */
    uint64_t v8_31b0 = *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x1f0c);  /* 0x100db31b0 */
    uint64_t v9_31b8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31b8 */
    *(uint64_t *)((v21_3194 + v8_31b0) + 0xc) = v9_31b8;  /* 0x100db31bc */
    /* 0x100db31c8: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31cc */
    /* 0x100db31d0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > v8_313c ? 1 : 0);  /* 0x100db31d8 */
    uint64_t v9_31dc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x90);  /* 0x100db31dc */
    uint64_t v17_31e4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31e4 */
    goto *(*(uint64_t *)(v9_31dc + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > v8_313c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db31e8 */
    uint64_t v8_31f0 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x247);  /* 0x100db31f0 */
    uint64_t v9_31f8 = (v8_31f0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db31f8 */
    *(uint64_t *)(frame + 0x1ac) = v9_31f8;  /* 0x100db31fc */
    uint64_t v10_3200 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db3200 */
    uint64_t v17_3208 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3208 */
    goto *(*(uint64_t *)(v10_3200 + v9_31f8));  /* unresolved indirect jump */  /* 0x100db320c */
    uint64_t v8_3210 = v8_31f0 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db3210 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x247) = v8_3210;  /* 0x100db3214 */
    uint64_t v8_321c = (v8_3210 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db321c */
    *(uint64_t *)(frame + 0x19c) = v8_321c;  /* 0x100db3220 */
    uint64_t v9_3224 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x40);  /* 0x100db3224 */
    uint64_t v17_322c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db322c */
    goto *(*(uint64_t *)(v9_3224 + v8_321c));  /* unresolved indirect jump */  /* 0x100db3230 */
    uint64_t v8_3234 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246);  /* 0x100db3234 */
    uint64_t v9_323c = (v8_3234 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db323c */
    *(uint64_t *)(frame + 0x17c) = v9_323c;  /* 0x100db3240 */
    uint64_t v10_3244 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20);  /* 0x100db3244 */
    uint64_t v17_324c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db324c */
    goto *(*(uint64_t *)(v10_3244 + v9_323c));  /* unresolved indirect jump */  /* 0x100db3250 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1e04) = 0;  /* 0x100db3254 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x248) = 0;  /* 0x100db3258 */
    uint64_t v8_325c = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246);  /* 0x100db325c */
    uint64_t v9_3264 = (v8_325c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db3264 */
    *(uint64_t *)(frame + 0x17c) = v9_3264;  /* 0x100db3268 */
    uint64_t v10_326c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20);  /* 0x100db326c */
    uint64_t v17_3274 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3274 */
    goto *(*(uint64_t *)(v10_326c + v9_3264));  /* unresolved indirect jump */  /* 0x100db3278 */
    uint64_t v8_327c = v8_325c - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db327c */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246) = v8_327c;  /* 0x100db3280 */
    uint64_t v8_3288 = (v8_327c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db3288 */
    *(uint64_t *)(frame + 0x16c) = v8_3288;  /* 0x100db328c */
    uint64_t v9_3290 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10);  /* 0x100db3290 */
    uint64_t v17_3298 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3298 */
    goto *(*(uint64_t *)(v9_3290 + v8_3288));  /* unresolved indirect jump */  /* 0x100db329c */
    uint64_t v0_32a4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838) + 0x101dbd000;  /* 0x100db32a4 */
    uint64_t t_32a8 = sub_100d7ccb8(v0_32a4, v1_31a4, v2_31a8, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db32a8 */
    uint64_t v8_32b4 = (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x27f4)) & ~ (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2824));  /* 0x100db32b4 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x27f4) = v8_32b4;  /* 0x100db32b8 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x2824) = 0;  /* 0x100db32bc */
    uint64_t v8_32c0 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32c0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x80)) + 0x1) = v8_32c0;  /* 0x100db32c8 */
    uint64_t v10_32d4 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db32d4 */
    uint64_t v11_32d8 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db32d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) + v11_32d8 - v10_32d4;  /* 0x100db32e4 */
    uint64_t v9_32e8 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32e8 */
    /* 0x100db32ec: dup v0.2s, w9 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32f0 */
    uint64_t v9_32f4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = v9_32f4;  /* 0x100db32f8 */
    uint64_t v0_3300 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838) + 0x101dbd000;  /* 0x100db3300 */
    uint64_t v1_3304 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3304 */
    uint64_t v2_3308 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3308 */
    uint64_t t_330c = sub_100db63c4(v0_3300, v1_3304, v2_3308, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db330c */
    uint64_t v8_3314 = *(uint8_t *)((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x1460)) + 0xd5);  /* 0x100db3314 */
    *(uint64_t *)(frame + 0x14c) = v8_3314;  /* 0x100db3318 */
    uint64_t v17_3324 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3324 */
    goto *(dispatch_101dd9c30[v8_3314]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100db3328 */
    *(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x27cc) = 0;  /* 0x100db332c */
    uint64_t v8_3330 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3330 */
    uint64_t t_3338 = sub_100dbeaf4((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + v8_3330, v1_3304, v2_3308, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db3338 */
    *(uint64_t *)(frame + 0x13c) = *(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x84);  /* 0x100db3340 */
    uint64_t v9_3348 = dispatch_table_101df25b8[*(uint8_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x84)];  /* 0x100db3348 */
    uint64_t v8_334c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db334c */
    uint64_t v17_3350 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3350 */
    goto *(v9_3348);  /* unresolved indirect jump */  /* 0x100db3354 */
    uint64_t t_3358 = sub_10185679c(t_3338, v1_3304, v2_3308, *(uint32_t *)(v21_2868 + 0x8), 0x2c, 0xb);  /* 0x100db3358 */
    uint64_t v20_335c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db335c */
    *(uint64_t *)(frame + 0x61c) = (v20_335c < v8_334c ? 1 : 0);  /* 0x100db3368 */
    uint64_t v10_336c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4c0);  /* 0x100db336c */
    uint64_t v17_3374 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(v21_2868 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3374 */
    goto *(*(uint64_t *)(v10_336c + (v20_335c < v8_334c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100db3378 */
    /* 0x100db3384: fcmp s0, #0.0 */
    /* 0x100db338c: fcmp s0, s10 */
    *(uint64_t *)(frame + 0x64c) = (v20_335c >= 0 ? 0 : (v20_335c >= v8_334c ? 1 : 0));  /* 0x100db3394 */
    uint64_t v10_3398 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4f0);  /* 0x100db3398 */
    uint64_t v17_33a0 = *(uint32_t *)((*(uint64_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + (*(uint32_t *)((v8_f918 | 0x3d4ccccd) + v8_1a54 + 0x20)) + 0x22e8)) + v20_335c);  /* 0x100db33a0 */
    goto *(*(uint64_t *)(v10_3398 + (v20_335c >= 0 ? 0 : (v20_335c >= v8_334c ? 1 : 0))));  /* unresolved indirect jump */  /* 0x100db33a4 */
}
