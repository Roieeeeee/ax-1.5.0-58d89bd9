// C / non-method helpers around 0x100150000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100152b30..0x10015398c (919 insns) ----
uint64_t sub_100152b30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3a0];
    uint64_t t_3348;
    uint64_t v10_3324;
    uint64_t v10_332c;
    uint64_t v14_2fa0;
    uint64_t v8_3250;
    uint64_t v8_3330;
    uint64_t v8_356c;
    uint64_t v8_38f8;
    uint64_t v9_2e9c;
    uint64_t v9_308c;
    uint64_t v9_3320;
    uint64_t v9_3474;
L_100152b30:;
    *(uint64_t *)(frame + 0x3a0) = 0x1019bd900;  /* 0x100152b64 */
    *(uint64_t *)(frame + 0x39c) = ((0x30b15e51 / 0xc46c33fe) * 0x2cb8265a & 0x3001a000 > 0x1d1d228 ? 1 : 0);  /* 0x100152ba4 */
    *(uint64_t *)(frame + 0x390) = 0x1019bd910;  /* 0x100152bb4 */
    *(uint64_t *)(frame + 0x380) = 0x1019560e0;  /* 0x100152bc0 */
    *(uint64_t *)(frame + 0x37c) = 0x5cc1;  /* 0x100152bc8 */
    *(uint64_t *)(frame + 0x370) = 0x1019bd920;  /* 0x100152bd4 */
    *(uint64_t *)(frame + 0x360) = 0x1019bd930;  /* 0x100152be0 */
    *(uint64_t *)(frame + 0x350) = 0x1019560e0;  /* 0x100152be4 */
    *(uint64_t *)(frame + 0x34c) = 0x5cc4;  /* 0x100152bec */
    *(uint64_t *)(frame + 0x340) = 0x1019560e0;  /* 0x100152bf0 */
    *(uint64_t *)(frame + 0x33c) = 0x5cc5;  /* 0x100152bf8 */
    *(uint64_t *)(frame + 0x330) = 0x1019bd940;  /* 0x100152c04 */
    *(uint64_t *)(frame + 0x320) = 0x1019bd950;  /* 0x100152c10 */
    *(uint64_t *)(frame + 0x310) = 0x1019560e0;  /* 0x100152c14 */
    *(uint64_t *)(frame + 0x30c) = 0x5cc8;  /* 0x100152c1c */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x100152c20 */
    *(uint64_t *)(frame + 0x2fc) = 0x5cc9;  /* 0x100152c28 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019bd960;  /* 0x100152c3c */
    *(uint64_t *)(frame + 0x2e0) = 0x1019bd970;  /* 0x100152c48 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019560e0;  /* 0x100152c4c */
    *(uint64_t *)(frame + 0x2cc) = 0x5ccc;  /* 0x100152c54 */
    *(uint64_t *)(frame + 0x2c0) = 0x1019560e0;  /* 0x100152c58 */
    *(uint64_t *)(frame + 0x2bc) = 0x5ccd;  /* 0x100152c60 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019bd980;  /* 0x100152c6c */
    *(uint64_t *)(frame + 0x2a0) = 0x1019bd990;  /* 0x100152c78 */
    *(uint64_t *)(frame + 0x290) = 0x1019bd9a0;  /* 0x100152c84 */
    *(uint64_t *)(frame + 0x280) = 0x1019bd9b0;  /* 0x100152c90 */
    *(uint64_t *)(frame + 0x270) = 0x1019bd9c0;  /* 0x100152c9c */
    *(uint64_t *)(frame + 0x260) = 0x1019560e0;  /* 0x100152ca0 */
    *(uint64_t *)(frame + 0x25c) = 0x5cd3;  /* 0x100152ca8 */
    *(uint64_t *)(frame + 0x250) = 0x1019bd9d0;  /* 0x100152cb4 */
    *(uint64_t *)(frame + 0x240) = 0x1019bd9e0;  /* 0x100152cc0 */
    *(uint64_t *)(frame + 0x230) = 0x1019560e0;  /* 0x100152cc4 */
    *(uint64_t *)(frame + 0x22c) = 0x5cd6;  /* 0x100152ccc */
    *(uint64_t *)(frame + 0x220) = 0x1019bd9f0;  /* 0x100152cd8 */
    *(uint64_t *)(frame + 0x210) = 0x1019bda00;  /* 0x100152ce4 */
    *(uint64_t *)(frame + 0x200) = 0x1019bda10;  /* 0x100152cf0 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019bda20;  /* 0x100152cfc */
    *(uint64_t *)(frame + 0x1e0) = 0x1019bda30;  /* 0x100152d08 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x100152d0c */
    *(uint64_t *)(frame + 0x1cc) = 0x5cdc;  /* 0x100152d14 */
    *(uint64_t *)(frame + 0x1c0) = 0x1019bda40;  /* 0x100152d20 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019bda50;  /* 0x100152d2c */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x100152d30 */
    *(uint64_t *)(frame + 0x19c) = 0x5cdf;  /* 0x100152d38 */
    *(uint64_t *)(frame + 0x190) = 0x1019bda60;  /* 0x100152d44 */
    *(uint64_t *)(frame + 0x180) = 0x1019bda70;  /* 0x100152d50 */
    *(uint64_t *)(frame + 0x170) = 0x1019bda80;  /* 0x100152d5c */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x100152d60 */
    *(uint64_t *)(frame + 0x15c) = 0x5ce3;  /* 0x100152d68 */
    *(uint64_t *)(frame + 0x150) = 0x1019bda90;  /* 0x100152d74 */
    *(uint64_t *)(frame + 0x140) = 0x1019bdaa0;  /* 0x100152d80 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x100152d84 */
    *(uint64_t *)(frame + 0x12c) = 0x5ce6;  /* 0x100152d8c */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x100152d90 */
    *(uint64_t *)(frame + 0x11c) = 0x5ce7;  /* 0x100152d98 */
    *(uint64_t *)(frame + 0x110) = 0x1019bdab0;  /* 0x100152da4 */
    *(uint64_t *)(frame + 0x100) = 0x1019bdac0;  /* 0x100152db0 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x100152db4 */
    *(uint64_t *)(frame + 0xec) = 0x5cc4;  /* 0x100152db8 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x100152dbc */
    *(uint64_t *)(frame + 0xdc) = 0x5cbf;  /* 0x100152dc4 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x100152dc8 */
    *(uint64_t *)(frame + 0xcc) = 0x5cc2;  /* 0x100152dd0 */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x100152dd4 */
    *(uint64_t *)(frame + 0xbc) = 0x5cc6;  /* 0x100152ddc */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x100152de0 */
    *(uint64_t *)(frame + 0xac) = 0x5cca;  /* 0x100152de8 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x100152dec */
    *(uint64_t *)(frame + 0x9c) = 0x5cce;  /* 0x100152df4 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x100152df8 */
    *(uint64_t *)(frame + 0x8c) = 0x5cd1;  /* 0x100152e00 */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x100152e04 */
    *(uint64_t *)(frame + 0x7c) = 0x5cd4;  /* 0x100152e0c */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x100152e10 */
    *(uint64_t *)(frame + 0x6c) = 0x5cd7;  /* 0x100152e18 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x100152e1c */
    *(uint64_t *)(frame + 0x5c) = 0x5cda;  /* 0x100152e24 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x100152e28 */
    *(uint64_t *)(frame + 0x4c) = 0x5cdd;  /* 0x100152e30 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x100152e34 */
    *(uint64_t *)(frame + 0x3c) = 0x5ce1;  /* 0x100152e3c */
    *(uint64_t *)(frame + 0x30) = 0x1019560e0;  /* 0x100152e40 */
    *(uint64_t *)(frame + 0x2c) = 0x5ce4;  /* 0x100152e48 */
    *(uint64_t *)(frame + 0x20) = 0x1019560e0;  /* 0x100152e4c */
    *(uint64_t *)(frame + 0x1c) = 0x5ce8;  /* 0x100152e54 */
    if (((0x30b15e51 / 0xc46c33fe) * 0x2cb8265a & 0x3001a000 > 0x1d1d228 ) goto L_100152e60;  /* 0x100152e5c */
    goto L_100152e68;  /* 0x100152e5c */
    uint64_t v9_2e9c = (0xbf80e59b & ~ 0x6b3934b3) | (0x6b3934b3 & ~ 0xbf80e59b) + 0xf6fd3977 + (0x101e4d49 & ~ (0xbf80e59b & ~ 0x6b3934b3) | (0x6b3934b3 & ~ 0xbf80e59b) + 0xf6fd3977 ^ 0x101e4d49 - 0x101e4d49);  /* 0x100152e9c */
    *(uint64_t *)(frame + 0x38c) = ((v9_2e9c & 0x32d360e7) < 0x867c13bd ? 1 : 0);  /* 0x100152ec4 */
    if (((v9_2e9c & 0x32d360e7) < 0x867c13bd ) goto L_100152ed8;  /* 0x100152ed4 */
    goto L_100152e68;  /* 0x100152ed4 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100152f30 */
    /* 0x100152f7c: umull x14, w14, w11 */
    /* 0x100152f94: umull x14, w14, w12 */
    uint64_t v14_2fa0 = ((0xbcc2175c | ~ (0xc13edc0 & ~ 0x2380dcb9) >> 0x3e) & ~ (0xbcc2175c & ~ (0xc13edc0 & ~ 0x2380dcb9) >> 0x3e) >> 0x3f < 0xe868a3f9 ? 1 : 0);  /* 0x100152fa0 */
    *(uint64_t *)(frame + 0x35c) = v14_2fa0;  /* 0x100152fa4 */
    goto *(dispatch_1019bd930[v14_2fa0]);  /* table 1019bd930, 64 entries; first: 0x100152f6c, 0x100152fb8, 0x10015303c, 0x100153044, 0x1001530d8, 0x100153044 ... */  /* 0x100152fb4 */
    *(uint64_t *)(frame + 0x32c) = ((0x128a2098 | (0x44f65769b6cb75d8 & ~ 0x5a9e2a9e)) >= 0xf18883bf ? 1 : 0);  /* 0x100153020 */
    if (((0x128a2098 | (0x44f65769b6cb75d8 & ~ 0x5a9e2a9e)) >= 0xf18883bf ) goto L_100153044;  /* 0x100153038 */
    goto L_10015303c;  /* 0x100153038 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x100153040 */
    /* 0x100153068: eon w9, w9, w11 */
    uint64_t v9_308c = (0xabbeaf2c | ~ 0xeda76474) & ~ 0x6ada0000 << 0x0 - (0xabbeaf2c | ~ 0xeda76474) | ~ 0xfa940000 | ~ (0xfa940000 | ~ (0xabbeaf2c | ~ 0xeda76474) & ~ 0x6ada0000 << 0x0 - (0xabbeaf2c | ~ 0xeda76474));  /* 0x10015308c */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x1001530b8 */
    *(uint64_t *)(frame + 0x31c) = ((0x885f0000 & ~ v9_308c) | (v9_308c & ~ 0x885f0000) == 0xc5980000 ? 1 : 0);  /* 0x1001530bc */
    if (((0x885f0000 & ~ v9_308c) | (v9_308c & ~ 0x885f0000) == 0xc5980000 ) goto L_100153044;  /* 0x1001530cc */
    goto L_1001530d8;  /* 0x1001530cc */
    ___error(a0, a1, a2);  /* 0x1001530d0 */
    goto L_1001532dc;  /* 0x1001530d4 */
L_1001530d8:;
    *(uint64_t *)(frame + 0x2ec) = ((0xbb025354 | ~ 0xd22fea6e) - 0xba270000 + 0xaa2a0000 & ~ 0xdf280000 >= 0x17820000 ? 1 : 0);  /* 0x10015312c */
    if (((0xbb025354 | ~ 0xd22fea6e) - 0xba270000 + 0xaa2a0000 & ~ 0xdf280000 >= 0x17820000 ) goto L_100153140;  /* 0x10015313c */
    goto L_10015314c;  /* 0x10015313c */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x100153148 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x1001531a0 */
    *(uint64_t *)(frame + 0x2dc) = ((0x14e26ffff & ~ 0x1c5cb65e9) > 0x79260000 ? 1 : 0);  /* 0x1001531a4 */
    if (((0x14e26ffff & ~ 0x1c5cb65e9) > 0x79260000 ) goto L_10015314c;  /* 0x1001531b4 */
    goto L_1001531b8;  /* 0x1001531b4 */
    /* 0x1001531e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x1001531f8 */
    /* 0x100153230: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x29c) = ((0xffffffffc5e339bb & ~ 0x27a21f4) - (0x27a21f4 & ~ 0xffffffffc5e339bb) + 0xe9fb0000 >> 0x0 > 0x3c460000 ? 1 : 0);  /* 0x100153248 */
    uint64_t v8_3250 = dispatch_table_1019bd990[((0xffffffffc5e339bb & ~ 0x27a21f4) - (0x27a21f4 & ~ 0xffffffffc5e339bb) + 0xe9fb0000 >> 0x0 > 0x3c460000 ? 1 : 0)];  /* 0x100153250 */
    goto *(v8_3250);  /* unresolved indirect jump */  /* 0x100153258 */
    *(uint64_t *)(frame + 0x28c) = (0 == 0x0 ? 1 : 0);  /* 0x100153264 */
    if ((0 == 0x0 ) goto L_100153278;  /* 0x100153274 */
    goto L_100153528;  /* 0x100153274 */
    /* 0x100153298: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27c) = ((0xd8fc54fb / 0x2b75e2a4) >> 0x0 >> 0x0 | 0xebff0000 < 0xe6840000 ? 1 : 0);  /* 0x1001532c8 */
    if (((0xd8fc54fb / 0x2b75e2a4) >> 0x0 >> 0x0 | 0xebff0000 < 0xe6840000 ) goto L_1001530d0;  /* 0x1001532d8 */
    goto L_1001532dc;  /* 0x1001532d8 */
L_1001532dc:;
    uint64_t v9_3320 = 0xd8ef0000 & ~ (0xf84e1a4f | ~ 0x5fb84abd) & (0x5fb84abd | ~ 0xf84e1a4f) ^ 0xf3120000 + 0x598a0000 - 0xfbbae927 - 0x598a0000;  /* 0x100153320 */
    uint64_t v10_3324 = (0xf84e1a4f | ~ 0x5fb84abd) & (0x5fb84abd | ~ 0xf84e1a4f) ^ 0xf3120000 + 0x598a0000 - 0xfbbae927 - 0x598a0000 & ~ 0xd8ef0000;  /* 0x100153324 */
    uint64_t v10_332c = (0xf84e1a4f | ~ 0x5fb84abd) & (0x5fb84abd | ~ 0xf84e1a4f) ^ 0xf3120000 + 0x598a0000 - 0xfbbae927 - 0x598a0000 & 0xd8ef0000;  /* 0x10015332c */
    uint64_t v8_3330 = (0xf84e1a4f | ~ 0x5fb84abd) & (0x5fb84abd | ~ 0xf84e1a4f) ^ 0xf3120000 + 0x598a0000 - 0xfbbae927 - 0x598a0000 | 0xd8ef0000;  /* 0x100153330 */
    uint64_t t_3348 = (uint64_t)___error(0, (frame + 0x0) - 0x10, a2);  /* 0x100153348 */
    *(uint64_t *)(frame + 0x26c) = ((v8_3330 madd v10_332c) == 0x59c80000 ? 1 : 0);  /* 0x100153350 */
    if (((v8_3330 madd v10_332c) == 0x59c80000 ) goto L_1001530d0;  /* 0x100153360 */
    goto L_100153364;  /* 0x100153360 */
    /* 0x1001533ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x1001533c4 */
    goto L_1001533d8;  /* dispatch[0] */  /* 0x1001533d4 */
    *(uint64_t *)(frame + 0x23c) = 0x1;  /* 0x100153400 */
    goto L_100153414;  /* dispatch[1] */  /* 0x100153410 */
    uint64_t v9_3474 = (0x8b520000 & ~ 0x3d541d3d82a0000) | (0x3d541d3d82a0000 & ~ 0x8b520000) ^ (0x8b520000 & ~ 0xf4110000) | (0xf4110000 & ~ 0x8b520000);  /* 0x100153474 */
    *(uint64_t *)(frame + 0x21c) = ((v9_3474 + 0x38c10000) > 0xc9aa0000 ? 1 : 0);  /* 0x100153494 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x1001534f8 */
    goto L_10015350c;  /* dispatch[0] */  /* 0x100153508 */
    *(uint64_t *)(frame + 0x1fc) = ((*(uint32_t *)(t_3348)) == 0x0 ? 1 : 0);  /* 0x100153514 */
    if (((*(uint32_t *)(t_3348)) == 0x0 ) goto L_1001530d8;  /* 0x100153524 */
    goto L_100153528;  /* 0x100153524 */
    uint64_t v8_356c = (0x5571c4f5 / 0x7d6293b9) | 0xb9660000 madd (0x5571c4f5 / 0x7d6293b9) & 0xb9660000 & ~ 0x8fd60000 - (0x8fd60000 & ~ (0x5571c4f5 / 0x7d6293b9) | 0xb9660000 madd (0x5571c4f5 / 0x7d6293b9) & 0xb9660000);  /* 0x10015356c */
    *(uint64_t *)(frame + 0x1ec) = ((v8_356c + 0x5cea0000) < 0xa6210000 ? 1 : 0);  /* 0x10015358c */
    if (((v8_356c + 0x5cea0000) < 0xa6210000 ) goto L_1001535a8;  /* 0x1001535a4 */
    goto L_1001535ac;  /* 0x1001535a4 */
    _getpid();  /* 0x1001535a8 */
    /* 0x1001535d8: umull x8, w8, w9 */
    _getpid();  /* 0x1001535f0 */
    *(uint64_t *)(frame + 0x1dc) = ((0x2a4300b1 / 0xccdecf91 + 0xebcb0000) ^ 0x36c70000 >> 0x0 < 0x45940000 ? 1 : 0);  /* 0x1001535f4 */
    if (((0x2a4300b1 / 0xccdecf91 + 0xebcb0000) ^ 0x36c70000 >> 0x0 < 0x45940000 ) goto L_100153610;  /* 0x10015360c */
    goto L_1001535ac;  /* 0x10015360c */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x10015365c */
    goto L_100153678;  /* dispatch[1] */  /* 0x100153674 */
    *(uint64_t *)(frame + 0x1ac) = ((0x27a9a196 | ~ 0x486a6d9e) == 0x463e0000 ? 1 : 0);  /* 0x100153698 */
    if (((0x27a9a196 | ~ 0x486a6d9e) == 0x463e0000 ) goto L_1001536ac;  /* 0x1001536a8 */
    goto L_1001536e0;  /* 0x1001536a8 */
    *(uint64_t *)(frame + 0x1ac) = ((0x27a9a196 | ~ 0x486a6d9e) == 0x463e0000 ? 1 : 0);  /* 0x1001536cc */
    if (((0x27a9a196 | ~ 0x486a6d9e) == 0x463e0000 ) goto L_1001536ac;  /* 0x1001536dc */
    goto L_1001536e0;  /* 0x1001536dc */
    *(uint64_t *)(frame + 0x18c) = (0 > 0x0 ? 1 : 0);  /* 0x1001536e8 */
    if ((0 > 0x0 ) goto L_100153704;  /* 0x100153700 */
    goto L_1001538b8;  /* 0x100153700 */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x100153764 */
    goto L_100153778;  /* dispatch[0] */  /* 0x100153774 */
    _kill(0, 0x0, a2);  /* 0x100153780 */
    /* 0x1001537b8: umull x8, w8, w9 */
    _kill(0, 0x0, a2);  /* 0x100153810 */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x100153814 */
    goto L_100153828;  /* dispatch[1] */  /* 0x100153824 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10015382c */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x1001538a4 */
    goto L_1001538b8;  /* dispatch[1] */  /* 0x1001538b4 */
    uint64_t v8_38f8 = (0x59f72fc6 | ~ 0x3411f956) | ~ (0x3411f956 | ~ 0x59f72fc6) | 0xb2130000 + (0x75dc0000 & ~ (0x59f72fc6 | ~ 0x3411f956) | ~ (0x3411f956 | ~ 0x59f72fc6) | 0xb2130000 ^ 0x75dc0000 - 0x75dc0000);  /* 0x1001538f8 */
    *(uint64_t *)(frame + 0x10c) = ((v8_38f8 | 0x47440000) madd (v8_38f8 & 0x47440000) != 0x7e620000 ? 1 : 0);  /* 0x10015392c */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100153978 */
    goto L_100152fb8;  /* dispatch[0] */  /* 0x100153988 */
}

// ---- 0x10015398c..0x100158ea0 (5445 insns) ----
uint64_t sub_10015398c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x860];
    uint64_t r_4304;
    uint64_t r_4634;
    uint64_t r_480c;
    uint64_t r_4964;
    uint64_t r_5680;
    uint64_t t_430c;
    uint64_t t_463c;
    uint64_t t_528c;
    uint64_t t_5294;
    uint64_t t_59f8;
    uint64_t t_5a8c;
    uint64_t t_5c60;
    uint64_t v10_4354;
    uint64_t v10_43a0;
    uint64_t v10_4a0c;
    uint64_t v10_4cc0;
    uint64_t v10_52e8;
    uint64_t v10_5598;
    uint64_t v11_4264;
    uint64_t v11_4578;
    uint64_t v11_4770;
    uint64_t v11_4a78;
    uint64_t v11_4b90;
    uint64_t v11_5174;
    uint64_t v11_8e6c;
    uint64_t v12_4764;
    uint64_t v12_8e68;
    uint64_t v13_4d94;
    uint64_t v13_4de0;
    uint64_t v13_4ea8;
    uint64_t v13_4ecc;
    uint64_t v14_4930;
    uint64_t v14_4ac8;
    uint64_t v14_4c48;
    uint64_t v14_4ec0;
    uint64_t v14_5664;
    uint64_t v14_5da8;
    uint64_t v14_6798;
    uint64_t v14_67b0;
    uint64_t v14_67d0;
    uint64_t v14_67e8;
    uint64_t v14_67f8;
    uint64_t v14_6810;
    uint64_t v14_681c;
    uint64_t v14_6828;
    uint64_t v14_6844;
    uint64_t v14_6850;
    uint64_t v14_685c;
    uint64_t v14_6874;
    uint64_t v14_6888;
    uint64_t v14_6894;
    uint64_t v14_7028;
    uint64_t v14_7044;
    uint64_t v14_7054;
    uint64_t v14_7064;
    uint64_t v14_7074;
    uint64_t v14_7080;
    uint64_t v14_7090;
    uint64_t v14_70a8;
    uint64_t v14_70bc;
    uint64_t v14_70c8;
    uint64_t v14_70d8;
    uint64_t v14_70f0;
    uint64_t v14_710c;
    uint64_t v14_7120;
    uint64_t v14_7130;
    uint64_t v14_713c;
    uint64_t v14_714c;
    uint64_t v14_715c;
    uint64_t v14_7168;
    uint64_t v14_7178;
    uint64_t v14_7194;
    uint64_t v14_71a4;
    uint64_t v14_7314;
    uint64_t v14_7324;
    uint64_t v14_7334;
    uint64_t v14_7348;
    uint64_t v14_7358;
    uint64_t v14_7364;
    uint64_t v14_7378;
    uint64_t v14_7384;
    uint64_t v14_7394;
    uint64_t v14_73a0;
    uint64_t v14_73b0;
    uint64_t v14_73c4;
    uint64_t v14_73dc;
    uint64_t v14_73fc;
    uint64_t v14_7418;
    uint64_t v14_77c8;
    uint64_t v14_78b4;
    uint64_t v14_79e0;
    uint64_t v14_79f0;
    uint64_t v14_8ca8;
    uint64_t v14_8cd0;
    uint64_t v14_8ce0;
    uint64_t v14_8cec;
    uint64_t v14_8cfc;
    uint64_t v14_8d44;
    uint64_t v14_8d60;
    uint64_t v14_8e10;
    uint64_t v15_47e4;
    uint64_t v15_525c;
    uint64_t v15_5958;
    uint64_t v15_71f0;
    uint64_t v15_7204;
    uint64_t v15_7224;
    uint64_t v15_7230;
    uint64_t v15_7244;
    uint64_t v15_7250;
    uint64_t v15_725c;
    uint64_t v15_7274;
    uint64_t v15_7288;
    uint64_t v15_7298;
    uint64_t v15_72b0;
    uint64_t v15_72d4;
    uint64_t v15_72e0;
    uint64_t v15_72ec;
    uint64_t v15_72fc;
    uint64_t v15_7308;
    uint64_t v15_75e8;
    uint64_t v15_7608;
    uint64_t v15_7628;
    uint64_t v15_7634;
    uint64_t v15_763c;
    uint64_t v15_7654;
    uint64_t v15_7660;
    uint64_t v15_7674;
    uint64_t v15_768c;
    uint64_t v15_786c;
    uint64_t v15_7880;
    uint64_t v15_79c0;
    uint64_t v15_7bb8;
    uint64_t v15_7bc8;
    uint64_t v15_7bd4;
    uint64_t v15_7be0;
    uint64_t v15_7bf0;
    uint64_t v15_7c00;
    uint64_t v15_7c10;
    uint64_t v15_8690;
    uint64_t v15_86a0;
    uint64_t v15_86bc;
    uint64_t v15_86d4;
    uint64_t v15_86f4;
    uint64_t v15_8704;
    uint64_t v15_8718;
    uint64_t v15_8730;
    uint64_t v15_8744;
    uint64_t v15_8764;
    uint64_t v15_8c54;
    uint64_t v15_8c60;
    uint64_t v15_8c74;
    uint64_t v15_8c9c;
    uint64_t v15_8d00;
    uint64_t v15_8d0c;
    uint64_t v15_8d64;
    uint64_t v16_7560;
    uint64_t v16_7580;
    uint64_t v16_758c;
    uint64_t v16_7598;
    uint64_t v16_75b4;
    uint64_t v16_75cc;
    uint64_t v16_77d0;
    uint64_t v16_78f0;
    uint64_t v16_790c;
    uint64_t v16_791c;
    uint64_t v16_7934;
    uint64_t v16_7948;
    uint64_t v16_796c;
    uint64_t v16_797c;
    uint64_t v16_798c;
    uint64_t v16_7a04;
    uint64_t v16_7a14;
    uint64_t v16_7a38;
    uint64_t v16_7a48;
    uint64_t v16_7a64;
    uint64_t v16_7a74;
    uint64_t v16_7a80;
    uint64_t v16_7aa4;
    uint64_t v16_7ac0;
    uint64_t v16_7ae0;
    uint64_t v16_7af8;
    uint64_t v16_7b10;
    uint64_t v16_7b24;
    uint64_t v16_7b3c;
    uint64_t v16_7b4c;
    uint64_t v16_7b68;
    uint64_t v16_7b7c;
    uint64_t v16_7c1c;
    uint64_t v16_7c2c;
    uint64_t v16_7c44;
    uint64_t v16_7c64;
    uint64_t v16_7c78;
    uint64_t v16_7c8c;
    uint64_t v16_7ca0;
    uint64_t v16_7cac;
    uint64_t v16_7cc4;
    uint64_t v16_8bd8;
    uint64_t v16_8bf4;
    uint64_t v16_8c00;
    uint64_t v16_8c10;
    uint64_t v16_8c1c;
    uint64_t v16_8c2c;
    uint64_t v16_8c38;
    uint64_t v16_8d68;
    uint64_t v16_8d98;
    uint64_t v17_71dc;
    uint64_t v17_7d8c;
    uint64_t v17_7d98;
    uint64_t v17_7dac;
    uint64_t v17_7dc8;
    uint64_t v17_7de8;
    uint64_t v17_7df8;
    uint64_t v17_7e04;
    uint64_t v17_7e10;
    uint64_t v17_7e20;
    uint64_t v17_7e2c;
    uint64_t v17_7e44;
    uint64_t v17_7e60;
    uint64_t v17_7e78;
    uint64_t v17_7e84;
    uint64_t v17_7ea0;
    uint64_t v17_7ec0;
    uint64_t v17_8c8c;
    uint64_t v1_71bc;
    uint64_t v1_7ed0;
    uint64_t v1_7ee0;
    uint64_t v1_7ef8;
    uint64_t v1_7f04;
    uint64_t v1_7f10;
    uint64_t v1_7f1c;
    uint64_t v1_7f28;
    uint64_t v1_7f3c;
    uint64_t v1_7f48;
    uint64_t v1_7f58;
    uint64_t v1_7f74;
    uint64_t v1_7f94;
    uint64_t v1_7fac;
    uint64_t v1_7fc4;
    uint64_t v1_7fd4;
    uint64_t v1_7fe8;
    uint64_t v1_7ffc;
    uint64_t v22_8064;
    uint64_t v22_8074;
    uint64_t v22_8084;
    uint64_t v23_8778;
    uint64_t v23_8790;
    uint64_t v23_87a4;
    uint64_t v23_87b4;
    uint64_t v23_87d4;
    uint64_t v23_87e0;
    uint64_t v23_87ec;
    uint64_t v23_8800;
    uint64_t v23_8814;
    uint64_t v23_8824;
    uint64_t v23_8838;
    uint64_t v23_8850;
    uint64_t v23_885c;
    uint64_t v23_8868;
    uint64_t v23_8878;
    uint64_t v23_8884;
    uint64_t v23_8894;
    uint64_t v24_5bf4;
    uint64_t v2_7ba8;
    uint64_t v2_7cd0;
    uint64_t v2_7ce0;
    uint64_t v2_7d00;
    uint64_t v2_7d20;
    uint64_t v2_7d38;
    uint64_t v2_7d4c;
    uint64_t v2_7d5c;
    uint64_t v2_7d70;
    uint64_t v2_8018;
    uint64_t v2_8028;
    uint64_t v2_8034;
    uint64_t v2_8050;
    uint64_t v3_6bf0;
    uint64_t v3_6c00;
    uint64_t v3_6c20;
    uint64_t v8_3a50;
    uint64_t v8_545c;
    uint64_t v8_5794;
    uint64_t v8_5a5c;
    uint64_t v8_5cbc;
    uint64_t v8_6300;
    uint64_t v8_6310;
    uint64_t v8_6334;
    uint64_t v8_6354;
    uint64_t v8_6364;
    uint64_t v8_6374;
    uint64_t v8_638c;
    uint64_t v8_68b0;
    uint64_t v8_68cc;
    uint64_t v8_68e4;
    uint64_t v8_68f4;
    uint64_t v8_690c;
    uint64_t v8_6928;
    uint64_t v8_693c;
    uint64_t v8_6948;
    uint64_t v8_6958;
    uint64_t v8_6970;
    uint64_t v8_697c;
    uint64_t v8_6994;
    uint64_t v8_69b0;
    uint64_t v8_69d0;
    uint64_t v8_69e4;
    uint64_t v8_69f4;
    uint64_t v8_6a14;
    uint64_t v8_6a28;
    uint64_t v8_6a34;
    uint64_t v8_6a50;
    uint64_t v8_6a6c;
    uint64_t v8_6a78;
    uint64_t v8_6a8c;
    uint64_t v8_6a98;
    uint64_t v8_6aac;
    uint64_t v8_6abc;
    uint64_t v8_6acc;
    uint64_t v8_6ae0;
    uint64_t v8_6af0;
    uint64_t v8_6b08;
    uint64_t v8_6b1c;
    uint64_t v8_6b34;
    uint64_t v8_6b50;
    uint64_t v8_6b70;
    uint64_t v8_6b80;
    uint64_t v8_6b9c;
    uint64_t v8_6ba8;
    uint64_t v8_6bb4;
    uint64_t v8_6bcc;
    uint64_t v8_6c38;
    uint64_t v8_6c4c;
    uint64_t v8_6c5c;
    uint64_t v8_6c70;
    uint64_t v8_6c84;
    uint64_t v8_6c9c;
    uint64_t v8_6ca4;
    uint64_t v8_6cb0;
    uint64_t v8_6cc8;
    uint64_t v8_6cd4;
    uint64_t v8_6ce4;
    uint64_t v8_6cfc;
    uint64_t v8_6d14;
    uint64_t v8_6d24;
    uint64_t v8_6d38;
    uint64_t v8_6d4c;
    uint64_t v8_6d60;
    uint64_t v8_6d7c;
    uint64_t v8_6d88;
    uint64_t v8_6da8;
    uint64_t v8_6dc4;
    uint64_t v8_6dd4;
    uint64_t v8_6df4;
    uint64_t v8_6e00;
    uint64_t v8_6e0c;
    uint64_t v8_6e1c;
    uint64_t v8_6e30;
    uint64_t v8_6e40;
    uint64_t v8_6e54;
    uint64_t v8_6e6c;
    uint64_t v8_6e88;
    uint64_t v8_6ea0;
    uint64_t v8_6ebc;
    uint64_t v8_6ed0;
    uint64_t v8_6ee0;
    uint64_t v8_6eec;
    uint64_t v8_6f00;
    uint64_t v8_6f0c;
    uint64_t v8_6f28;
    uint64_t v8_6f34;
    uint64_t v8_6f4c;
    uint64_t v8_6f60;
    uint64_t v8_6f7c;
    uint64_t v8_6f8c;
    uint64_t v8_6f9c;
    uint64_t v8_6fa8;
    uint64_t v8_6fb4;
    uint64_t v8_6fc4;
    uint64_t v8_6fd4;
    uint64_t v8_6fe8;
    uint64_t v8_6ff4;
    uint64_t v8_7000;
    uint64_t v8_700c;
    uint64_t v8_742c;
    uint64_t v8_7438;
    uint64_t v8_7458;
    uint64_t v8_7464;
    uint64_t v8_7470;
    uint64_t v8_748c;
    uint64_t v8_74ac;
    uint64_t v8_74c4;
    uint64_t v8_74d8;
    uint64_t v8_74ec;
    uint64_t v8_7504;
    uint64_t v8_7520;
    uint64_t v8_7544;
    uint64_t v8_7550;
    uint64_t v8_76a4;
    uint64_t v8_76bc;
    uint64_t v8_76d0;
    uint64_t v8_76e4;
    uint64_t v8_7704;
    uint64_t v8_7710;
    uint64_t v8_7720;
    uint64_t v8_773c;
    uint64_t v8_7750;
    uint64_t v8_7760;
    uint64_t v8_7774;
    uint64_t v8_7784;
    uint64_t v8_77a0;
    uint64_t v8_77b4;
    uint64_t v8_77c0;
    uint64_t v8_77d8;
    uint64_t v8_7804;
    uint64_t v8_7818;
    uint64_t v8_7834;
    uint64_t v8_7844;
    uint64_t v8_7850;
    uint64_t v8_7864;
    uint64_t v8_78a0;
    uint64_t v8_78b0;
    uint64_t v8_78e4;
    uint64_t v8_809c;
    uint64_t v8_80a8;
    uint64_t v8_80c4;
    uint64_t v8_80d8;
    uint64_t v8_80e8;
    uint64_t v8_8104;
    uint64_t v8_8110;
    uint64_t v8_8120;
    uint64_t v8_8138;
    uint64_t v8_8148;
    uint64_t v8_815c;
    uint64_t v8_8168;
    uint64_t v8_817c;
    uint64_t v8_8390;
    uint64_t v8_83a8;
    uint64_t v8_83c8;
    uint64_t v8_83dc;
    uint64_t v8_83ec;
    uint64_t v8_83f8;
    uint64_t v8_8414;
    uint64_t v8_8420;
    uint64_t v8_8430;
    uint64_t v8_844c;
    uint64_t v8_8468;
    uint64_t v8_847c;
    uint64_t v8_8494;
    uint64_t v8_84a0;
    uint64_t v8_84b4;
    uint64_t v8_84d4;
    uint64_t v8_84e0;
    uint64_t v8_84f4;
    uint64_t v8_8508;
    uint64_t v8_8514;
    uint64_t v8_8524;
    uint64_t v8_8534;
    uint64_t v8_88a8;
    uint64_t v8_88b4;
    uint64_t v8_88c0;
    uint64_t v8_88cc;
    uint64_t v8_88d8;
    uint64_t v8_88ec;
    uint64_t v8_88fc;
    uint64_t v8_8910;
    uint64_t v8_8920;
    uint64_t v8_8934;
    uint64_t v8_8940;
    uint64_t v8_894c;
    uint64_t v8_8968;
    uint64_t v8_897c;
    uint64_t v8_898c;
    uint64_t v8_8998;
    uint64_t v8_89a8;
    uint64_t v8_89bc;
    uint64_t v8_89d0;
    uint64_t v8_89e0;
    uint64_t v8_8a00;
    uint64_t v8_8a1c;
    uint64_t v8_8a28;
    uint64_t v8_8a38;
    uint64_t v8_8a44;
    uint64_t v8_8a60;
    uint64_t v8_8a78;
    uint64_t v8_8a84;
    uint64_t v8_8a94;
    uint64_t v8_8aa0;
    uint64_t v8_8ab0;
    uint64_t v8_8abc;
    uint64_t v8_8acc;
    uint64_t v8_8ae0;
    uint64_t v8_8af0;
    uint64_t v8_8b10;
    uint64_t v8_8b1c;
    uint64_t v8_8b28;
    uint64_t v8_8b34;
    uint64_t v8_8b54;
    uint64_t v8_8b64;
    uint64_t v8_8b7c;
    uint64_t v8_8b98;
    uint64_t v8_8ba8;
    uint64_t v8_8bb4;
    uint64_t v8_8bbc;
    uint64_t v8_8bcc;
    uint64_t v8_8e1c;
    uint64_t v9_5500;
    uint64_t v9_62f8;
    uint64_t v9_63a8;
    uint64_t v9_63b8;
    uint64_t v9_63cc;
    uint64_t v9_63e0;
    uint64_t v9_6408;
    uint64_t v9_641c;
    uint64_t v9_6438;
    uint64_t v9_6458;
    uint64_t v9_6474;
    uint64_t v9_6484;
    uint64_t v9_64a0;
    uint64_t v9_64b4;
    uint64_t v9_64c0;
    uint64_t v9_64e0;
    uint64_t v9_64fc;
    uint64_t v9_6518;
    uint64_t v9_6524;
    uint64_t v9_6534;
    uint64_t v9_654c;
    uint64_t v9_655c;
    uint64_t v9_656c;
    uint64_t v9_6578;
    uint64_t v9_6598;
    uint64_t v9_65a4;
    uint64_t v9_65b4;
    uint64_t v9_65d0;
    uint64_t v9_65dc;
    uint64_t v9_65fc;
    uint64_t v9_660c;
    uint64_t v9_661c;
    uint64_t v9_6634;
    uint64_t v9_6644;
    uint64_t v9_6654;
    uint64_t v9_666c;
    uint64_t v9_6680;
    uint64_t v9_668c;
    uint64_t v9_66a8;
    uint64_t v9_66b4;
    uint64_t v9_66cc;
    uint64_t v9_66e0;
    uint64_t v9_66f0;
    uint64_t v9_6710;
    uint64_t v9_672c;
    uint64_t v9_673c;
    uint64_t v9_6750;
    uint64_t v9_676c;
    uint64_t v9_6784;
    uint64_t v9_78e0;
    uint64_t v9_8188;
    uint64_t v9_8198;
    uint64_t v9_81a4;
    uint64_t v9_81b0;
    uint64_t v9_81bc;
    uint64_t v9_81d0;
    uint64_t v9_81f0;
    uint64_t v9_81fc;
    uint64_t v9_8210;
    uint64_t v9_8218;
    uint64_t v9_8230;
    uint64_t v9_8240;
    uint64_t v9_8258;
    uint64_t v9_8274;
    uint64_t v9_828c;
    uint64_t v9_82a4;
    uint64_t v9_82b4;
    uint64_t v9_82cc;
    uint64_t v9_82d8;
    uint64_t v9_82f4;
    uint64_t v9_830c;
    uint64_t v9_8328;
    uint64_t v9_8348;
    uint64_t v9_8358;
    uint64_t v9_8368;
    uint64_t v9_8384;
    uint64_t v9_8540;
    uint64_t v9_8550;
    uint64_t v9_8570;
    uint64_t v9_8580;
    uint64_t v9_8594;
    uint64_t v9_85ac;
    uint64_t v9_85c4;
    uint64_t v9_85d4;
    uint64_t v9_85f4;
    uint64_t v9_8614;
    uint64_t v9_8634;
    uint64_t v9_8644;
    uint64_t v9_8654;
    uint64_t v9_8660;
    uint64_t v9_867c;
    uint64_t v9_8db0;
    uint64_t v9_8dbc;
    uint64_t v9_8dc8;
    uint64_t v9_8ddc;
    uint64_t v9_8de8;
    uint64_t v9_8e0c;
L_10015398c:;
    *(uint64_t *)(frame + 0x840) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1001539c0 */
    *(uint64_t *)(frame + 0x838) = 0x1019bdad0;  /* 0x1001539d0 */
    uint64_t v8_3a50 = dispatch_table_1019bdad0[((0x90db1904 | (0xffffffff2904c698 & ~ 0x98db1d0c)) ^ 0xce013330 | ~ (0x1d6fb3967 | ~ 0x56da2e3c) > 0xcb1c442b ? 1 : 0)];  /* 0x100153a50 */
    *(uint64_t *)(frame + 0x834) = ((0x90db1904 | (0xffffffff2904c698 & ~ 0x98db1d0c)) ^ 0xce013330 | ~ (0x1d6fb3967 | ~ 0x56da2e3c) > 0xcb1c442b ? 1 : 0);  /* 0x100153a5c */
    *(uint64_t *)(frame + 0x828) = 0x1019bdae0;  /* 0x100153a60 */
    *(uint64_t *)(frame + 0x818) = 0x1019560e0;  /* 0x100153a6c */
    *(uint64_t *)(frame + 0x814) = 0x5cf9;  /* 0x100153a74 */
    *(uint64_t *)(frame + 0x808) = 0x1019bdaf0;  /* 0x100153a80 */
    *(uint64_t *)(frame + 0x7f8) = 0x1019bdb00;  /* 0x100153a8c */
    *(uint64_t *)(frame + 0x7e8) = 0x1019560e0;  /* 0x100153a90 */
    *(uint64_t *)(frame + 0x7e4) = 0x5cfc;  /* 0x100153a98 */
    *(uint64_t *)(frame + 0x7d8) = 0x1019bdb10;  /* 0x100153aa4 */
    *(uint64_t *)(frame + 0x7c8) = 0x1019bdb20;  /* 0x100153ab0 */
    *(uint64_t *)(frame + 0x7b8) = 0x1019bdb30;  /* 0x100153abc */
    *(uint64_t *)(frame + 0x7a8) = 0x1019bdb40;  /* 0x100153ac8 */
    *(uint64_t *)(frame + 0x798) = 0x1019bdb50;  /* 0x100153ad4 */
    *(uint64_t *)(frame + 0x788) = 0x1019560e0;  /* 0x100153ad8 */
    *(uint64_t *)(frame + 0x784) = 0x5d02;  /* 0x100153ae0 */
    *(uint64_t *)(frame + 0x778) = 0x1019bdb60;  /* 0x100153aec */
    *(uint64_t *)(frame + 0x768) = 0x1019bdb70;  /* 0x100153af8 */
    *(uint64_t *)(frame + 0x758) = 0x1019560e0;  /* 0x100153afc */
    *(uint64_t *)(frame + 0x754) = 0x5d05;  /* 0x100153b04 */
    *(uint64_t *)(frame + 0x748) = 0x1019bdb80;  /* 0x100153b10 */
    *(uint64_t *)(frame + 0x738) = 0x1019bdb90;  /* 0x100153b1c */
    *(uint64_t *)(frame + 0x728) = 0x1019560e0;  /* 0x100153b20 */
    *(uint64_t *)(frame + 0x724) = 0x5d08;  /* 0x100153b28 */
    *(uint64_t *)(frame + 0x718) = 0x1019bdba0;  /* 0x100153b34 */
    *(uint64_t *)(frame + 0x708) = 0x1019bdbb0;  /* 0x100153b40 */
    *(uint64_t *)(frame + 0x6f8) = 0x1019560e0;  /* 0x100153b44 */
    *(uint64_t *)(frame + 0x6f4) = 0x5d0b;  /* 0x100153b4c */
    *(uint64_t *)(frame + 0x6e8) = 0x1019bdbc0;  /* 0x100153b58 */
    *(uint64_t *)(frame + 0x6d8) = 0x1019bdbd0;  /* 0x100153b64 */
    *(uint64_t *)(frame + 0x6c8) = 0x1019560e0;  /* 0x100153b70 */
    *(uint64_t *)(frame + 0x6c4) = 0x5d0e;  /* 0x100153b78 */
    *(uint64_t *)(frame + 0x6b8) = 0x1019560e0;  /* 0x100153b7c */
    *(uint64_t *)(frame + 0x6b4) = 0x5d10;  /* 0x100153b84 */
    *(uint64_t *)(frame + 0x6a8) = 0x1019bdbe0;  /* 0x100153b98 */
    *(uint64_t *)(frame + 0x698) = 0x1019bdbf0;  /* 0x100153b9c */
    *(uint64_t *)(frame + 0x688) = 0x1019560e0;  /* 0x100153ba0 */
    *(uint64_t *)(frame + 0x684) = 0x5d13;  /* 0x100153bb0 */
    *(uint64_t *)(frame + 0x678) = 0x1019bdc00;  /* 0x100153bb4 */
    *(uint64_t *)(frame + 0x668) = 0x1019bdc10;  /* 0x100153bc0 */
    *(uint64_t *)(frame + 0x658) = 0x1019560e0;  /* 0x100153bc4 */
    *(uint64_t *)(frame + 0x654) = 0x5d17;  /* 0x100153bcc */
    *(uint64_t *)(frame + 0x648) = 0x1019bdc20;  /* 0x100153be0 */
    *(uint64_t *)(frame + 0x638) = 0x1019bdc30;  /* 0x100153be4 */
    *(uint64_t *)(frame + 0x628) = 0x1019bdc40;  /* 0x100153bf8 */
    *(uint64_t *)(frame + 0x618) = 0x1019bdc50;  /* 0x100153bfc */
    *(uint64_t *)(frame + 0x608) = 0x1019bdc60;  /* 0x100153c10 */
    *(uint64_t *)(frame + 0x5f8) = 0x1019bdc70;  /* 0x100153c14 */
    *(uint64_t *)(frame + 0x5e8) = 0x1019bdc80;  /* 0x100153c20 */
    *(uint64_t *)(frame + 0x5d8) = 0x1019560e0;  /* 0x100153c24 */
    *(uint64_t *)(frame + 0x5d4) = 0x5d20;  /* 0x100153c2c */
    *(uint64_t *)(frame + 0x5c8) = 0x1019bdc90;  /* 0x100153c40 */
    *(uint64_t *)(frame + 0x5b8) = 0x1019bdca0;  /* 0x100153c44 */
    *(uint64_t *)(frame + 0x5a8) = 0x1019bdcb0;  /* 0x100153c50 */
    *(uint64_t *)(frame + 0x598) = 0x1019560e0;  /* 0x100153c54 */
    *(uint64_t *)(frame + 0x594) = 0x5d24;  /* 0x100153c5c */
    *(uint64_t *)(frame + 0x588) = 0x1019bdcc0;  /* 0x100153c70 */
    *(uint64_t *)(frame + 0x578) = 0x1019bdcd0;  /* 0x100153c74 */
    *(uint64_t *)(frame + 0x568) = 0x1019560e0;  /* 0x100153c78 */
    *(uint64_t *)(frame + 0x564) = 0x5d5d;  /* 0x100153c80 */
    *(uint64_t *)(frame + 0x558) = 0x1019560e0;  /* 0x100153c84 */
    *(uint64_t *)(frame + 0x554) = 0x5d28;  /* 0x100153c8c */
    *(uint64_t *)(frame + 0x548) = 0x1019bdce0;  /* 0x100153ca0 */
    *(uint64_t *)(frame + 0x538) = 0x1019bdcf0;  /* 0x100153ca4 */
    *(uint64_t *)(frame + 0x528) = 0x1019560e0;  /* 0x100153ca8 */
    *(uint64_t *)(frame + 0x524) = 0x5d5c;  /* 0x100153cb8 */
    *(uint64_t *)(frame + 0x518) = 0x1019bdd00;  /* 0x100153cbc */
    *(uint64_t *)(frame + 0x508) = 0x1019bdd10;  /* 0x100153cc8 */
    *(uint64_t *)(frame + 0x4f8) = 0x1019560e0;  /* 0x100153ccc */
    *(uint64_t *)(frame + 0x4f4) = 0x5d2e;  /* 0x100153cd4 */
    *(uint64_t *)(frame + 0x4e8) = 0x1019560e0;  /* 0x100153cd8 */
    *(uint64_t *)(frame + 0x4e4) = 0x5d2f;  /* 0x100153ce8 */
    *(uint64_t *)(frame + 0x4d8) = 0x1019bdd20;  /* 0x100153cec */
    *(uint64_t *)(frame + 0x4c8) = 0x1019bdd30;  /* 0x100153d00 */
    *(uint64_t *)(frame + 0x4b8) = 0x1019bdd40;  /* 0x100153d04 */
    *(uint64_t *)(frame + 0x4a8) = 0x1019bdd50;  /* 0x100153d10 */
    *(uint64_t *)(frame + 0x498) = 0x1019560e0;  /* 0x100153d14 */
    *(uint64_t *)(frame + 0x494) = 0x5d35;  /* 0x100153d1c */
    *(uint64_t *)(frame + 0x488) = 0x1019bdd60;  /* 0x100153d30 */
    *(uint64_t *)(frame + 0x478) = 0x1019bdd70;  /* 0x100153d34 */
    *(uint64_t *)(frame + 0x468) = 0x1019560e0;  /* 0x100153d38 */
    *(uint64_t *)(frame + 0x464) = 0x5d38;  /* 0x100153d48 */
    *(uint64_t *)(frame + 0x458) = 0x1019bdd80;  /* 0x100153d4c */
    *(uint64_t *)(frame + 0x448) = 0x1019bdd90;  /* 0x100153d60 */
    *(uint64_t *)(frame + 0x438) = 0x1019bdda0;  /* 0x100153d64 */
    *(uint64_t *)(frame + 0x428) = 0x1019bddb0;  /* 0x100153d70 */
    *(uint64_t *)(frame + 0x418) = 0x1019560e0;  /* 0x100153d74 */
    *(uint64_t *)(frame + 0x414) = 0x5d3e;  /* 0x100153d7c */
    *(uint64_t *)(frame + 0x408) = 0x1019bddc0;  /* 0x100153d90 */
    *(uint64_t *)(frame + 0x3f8) = 0x1019bddd0;  /* 0x100153d94 */
    *(uint64_t *)(frame + 0x3e8) = 0x1019560e0;  /* 0x100153d98 */
    *(uint64_t *)(frame + 0x3e4) = 0x5d41;  /* 0x100153da8 */
    *(uint64_t *)(frame + 0x3d8) = 0x1019bdde0;  /* 0x100153dac */
    *(uint64_t *)(frame + 0x3c8) = 0x1019bddf0;  /* 0x100153dc0 */
    *(uint64_t *)(frame + 0x3b8) = 0x1019bde00;  /* 0x100153dc4 */
    *(uint64_t *)(frame + 0x3a8) = 0x1019bde10;  /* 0x100153dd0 */
    *(uint64_t *)(frame + 0x398) = 0x1019560e0;  /* 0x100153dd4 */
    *(uint64_t *)(frame + 0x394) = 0x5d47;  /* 0x100153ddc */
    *(uint64_t *)(frame + 0x388) = 0x1019bde20;  /* 0x100153df0 */
    *(uint64_t *)(frame + 0x378) = 0x1019bde30;  /* 0x100153df4 */
    *(uint64_t *)(frame + 0x368) = 0x1019560e0;  /* 0x100153df8 */
    *(uint64_t *)(frame + 0x364) = 0x5d4a;  /* 0x100153e00 */
    *(uint64_t *)(frame + 0x358) = 0x1019560e0;  /* 0x100153e04 */
    *(uint64_t *)(frame + 0x354) = 0x5d59;  /* 0x100153e0c */
    *(uint64_t *)(frame + 0x348) = 0x1019560e0;  /* 0x100153e10 */
    *(uint64_t *)(frame + 0x344) = 0x5d4c;  /* 0x100153e20 */
    *(uint64_t *)(frame + 0x338) = 0x1019bde40;  /* 0x100153e24 */
    *(uint64_t *)(frame + 0x328) = 0x1019bde50;  /* 0x100153e30 */
    *(uint64_t *)(frame + 0x318) = 0x1019560e0;  /* 0x100153e34 */
    *(uint64_t *)(frame + 0x314) = 0x5d56;  /* 0x100153e3c */
    *(uint64_t *)(frame + 0x304) = 0x5d50;  /* 0x100153e44 */
    *(uint64_t *)(frame + 0x308) = 0x1019560e0;  /* 0x100153e50 */
    *(uint64_t *)(frame + 0x2f8) = 0x1019bde60;  /* 0x100153e54 */
    *(uint64_t *)(frame + 0x2e8) = 0x1019bde70;  /* 0x100153e60 */
    *(uint64_t *)(frame + 0x2d4) = 0x5d53;  /* 0x100153e68 */
    *(uint64_t *)(frame + 0x2c8) = 0x1019bde80;  /* 0x100153e74 */
    *(uint64_t *)(frame + 0x2d8) = 0x1019560e0;  /* 0x100153e80 */
    *(uint64_t *)(frame + 0x2b8) = 0x1019bde90;  /* 0x100153e84 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019560e0;  /* 0x100153e88 */
    *(uint64_t *)(frame + 0x2a4) = 0x5d56;  /* 0x100153e8c */
    *(uint64_t *)(frame + 0x298) = 0x1019bdea0;  /* 0x100153e98 */
    *(uint64_t *)(frame + 0x288) = 0x1019bdeb0;  /* 0x100153ea4 */
    *(uint64_t *)(frame + 0x278) = 0x1019560e0;  /* 0x100153ea8 */
    *(uint64_t *)(frame + 0x274) = 0x5d5c;  /* 0x100153eac */
    *(uint64_t *)(frame + 0x268) = 0x1019bdec0;  /* 0x100153eb8 */
    *(uint64_t *)(frame + 0x258) = 0x1019bded0;  /* 0x100153ec4 */
    *(uint64_t *)(frame + 0x248) = 0x1019560e0;  /* 0x100153ec8 */
    *(uint64_t *)(frame + 0x244) = 0x5d5d;  /* 0x100153ecc */
    *(uint64_t *)(frame + 0x238) = 0x1019bdee0;  /* 0x100153ee0 */
    *(uint64_t *)(frame + 0x228) = 0x1019bdef0;  /* 0x100153ee4 */
    *(uint64_t *)(frame + 0x218) = 0x1019560e0;  /* 0x100153ee8 */
    *(uint64_t *)(frame + 0x214) = 0x5cf7;  /* 0x100153ef0 */
    *(uint64_t *)(frame + 0x208) = 0x1019560e0;  /* 0x100153ef4 */
    *(uint64_t *)(frame + 0x204) = 0x5cfa;  /* 0x100153efc */
    *(uint64_t *)(frame + 0x1f8) = 0x1019560e0;  /* 0x100153f00 */
    *(uint64_t *)(frame + 0x1f4) = 0x5cfd;  /* 0x100153f08 */
    *(uint64_t *)(frame + 0x1e8) = 0x1019560e0;  /* 0x100153f0c */
    *(uint64_t *)(frame + 0x1e4) = 0x5d00;  /* 0x100153f14 */
    *(uint64_t *)(frame + 0x1d8) = 0x1019560e0;  /* 0x100153f18 */
    *(uint64_t *)(frame + 0x1d4) = 0x5d03;  /* 0x100153f20 */
    *(uint64_t *)(frame + 0x1c8) = 0x1019560e0;  /* 0x100153f24 */
    *(uint64_t *)(frame + 0x1c4) = 0x5d06;  /* 0x100153f2c */
    *(uint64_t *)(frame + 0x1b8) = 0x1019560e0;  /* 0x100153f30 */
    *(uint64_t *)(frame + 0x1b4) = 0x5d09;  /* 0x100153f38 */
    *(uint64_t *)(frame + 0x1a8) = 0x1019560e0;  /* 0x100153f3c */
    *(uint64_t *)(frame + 0x1a4) = 0x5d0c;  /* 0x100153f44 */
    *(uint64_t *)(frame + 0x198) = 0x1019560e0;  /* 0x100153f48 */
    *(uint64_t *)(frame + 0x194) = 0x5d11;  /* 0x100153f50 */
    *(uint64_t *)(frame + 0x188) = 0x1019560e0;  /* 0x100153f54 */
    *(uint64_t *)(frame + 0x184) = 0x5d14;  /* 0x100153f5c */
    *(uint64_t *)(frame + 0x178) = 0x1019560e0;  /* 0x100153f60 */
    *(uint64_t *)(frame + 0x174) = 0x5d18;  /* 0x100153f68 */
    *(uint64_t *)(frame + 0x168) = 0x1019560e0;  /* 0x100153f6c */
    *(uint64_t *)(frame + 0x164) = 0x5d1b;  /* 0x100153f74 */
    *(uint64_t *)(frame + 0x158) = 0x1019560e0;  /* 0x100153f78 */
    *(uint64_t *)(frame + 0x154) = 0x5d1e;  /* 0x100153f80 */
    *(uint64_t *)(frame + 0x148) = 0x1019560e0;  /* 0x100153f84 */
    *(uint64_t *)(frame + 0x144) = 0x5d21;  /* 0x100153f8c */
    *(uint64_t *)(frame + 0x138) = 0x1019560e0;  /* 0x100153f90 */
    *(uint64_t *)(frame + 0x134) = 0x5d25;  /* 0x100153f98 */
    *(uint64_t *)(frame + 0x128) = 0x1019560e0;  /* 0x100153f9c */
    *(uint64_t *)(frame + 0x124) = 0x5d29;  /* 0x100153fa4 */
    *(uint64_t *)(frame + 0x118) = 0x1019560e0;  /* 0x100153fa8 */
    *(uint64_t *)(frame + 0x114) = 0x5d2c;  /* 0x100153fb0 */
    *(uint64_t *)(frame + 0x108) = 0x1019560e0;  /* 0x100153fb4 */
    *(uint64_t *)(frame + 0x104) = 0x5d30;  /* 0x100153fbc */
    *(uint64_t *)(frame + 0xf8) = 0x1019560e0;  /* 0x100153fc0 */
    *(uint64_t *)(frame + 0xf4) = 0x5d33;  /* 0x100153fc8 */
    *(uint64_t *)(frame + 0xe8) = 0x1019560e0;  /* 0x100153fcc */
    *(uint64_t *)(frame + 0xe4) = 0x5d36;  /* 0x100153fd4 */
    *(uint64_t *)(frame + 0xd8) = 0x1019560e0;  /* 0x100153fd8 */
    *(uint64_t *)(frame + 0xd4) = 0x5d39;  /* 0x100153fe0 */
    *(uint64_t *)(frame + 0xc8) = 0x1019560e0;  /* 0x100153fe4 */
    *(uint64_t *)(frame + 0xc4) = 0x5d3c;  /* 0x100153fec */
    *(uint64_t *)(frame + 0xb8) = 0x1019560e0;  /* 0x100153ff0 */
    *(uint64_t *)(frame + 0xb4) = 0x5d3f;  /* 0x100153ff8 */
    *(uint64_t *)(frame + 0xa8) = 0x1019560e0;  /* 0x100153ffc */
    *(uint64_t *)(frame + 0xa4) = 0x5d42;  /* 0x100154004 */
    *(uint64_t *)(frame + 0x98) = 0x1019560e0;  /* 0x100154008 */
    *(uint64_t *)(frame + 0x94) = 0x5d45;  /* 0x100154010 */
    *(uint64_t *)(frame + 0x88) = 0x1019560e0;  /* 0x100154014 */
    *(uint64_t *)(frame + 0x84) = 0x5d48;  /* 0x10015401c */
    *(uint64_t *)(frame + 0x78) = 0x1019560e0;  /* 0x100154020 */
    *(uint64_t *)(frame + 0x74) = 0x5d4d;  /* 0x100154028 */
    *(uint64_t *)(frame + 0x68) = 0x1019560e0;  /* 0x10015402c */
    *(uint64_t *)(frame + 0x64) = 0x5d51;  /* 0x100154034 */
    *(uint64_t *)(frame + 0x58) = 0x1019560e0;  /* 0x100154038 */
    *(uint64_t *)(frame + 0x54) = 0x5d54;  /* 0x100154040 */
    *(uint64_t *)(frame + 0x48) = 0x1019560e0;  /* 0x100154044 */
    *(uint64_t *)(frame + 0x44) = 0x5d57;  /* 0x10015404c */
    *(uint64_t *)(frame + 0x38) = 0x1019560e0;  /* 0x100154050 */
    *(uint64_t *)(frame + 0x34) = 0x5d5a;  /* 0x10015405c */
    *(uint64_t *)(frame + 0x28) = 0x1019560e0;  /* 0x100154060 */
    *(uint64_t *)(frame + 0x24) = 0x5d5e;  /* 0x100154074 */
    goto *(v8_3a50);  /* unresolved indirect jump */  /* 0x10015407c */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x1001540ac */
    goto L_1001540c0;  /* dispatch[1] */  /* 0x1001540bc */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x1001540f0 */
    goto L_1001540c0;  /* dispatch[1] */  /* 0x100154100 */
    /* 0x100154160: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100154178 */
    goto L_100155124;  /* dispatch[1] */  /* 0x100154188 */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x1001541fc */
    /* ldr x11, [x27 + 0x360] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10015420c */
    uint64_t v11_4264 = (0xf42949dc / 0x1ac471a6) + 0x148fab49 & ~ 0xb5feb73c | ~ (0xf42949dc / 0x1ac471a6) + 0x148fab49 | ~ 0xb5feb73c | 0x4772954b;  /* 0x100154264 */
    *(uint64_t *)(frame + 0x7a4) = (v11_4264 == 0xd0a7300e ? 1 : 0);  /* 0x100154278 */
    if ((v11_4264 == 0xd0a7300e ) goto L_100155cc8;  /* 0x10015429c */
    goto L_100155d70;  /* 0x10015429c */
    /* [x24 + 0x10] = *(uint64_t *)(0x4925061f); (untracked base) */  /* 0x1001542ac */
    /* [x24 + 0x18] = *(uint64_t *)(0x257e6f22); (untracked base) */  /* 0x1001542ac */
    /* [x24 + 0x10] = *(uint64_t *)(0x4925061f); (untracked base) */  /* 0x1001542d8 */
    /* [x24 + 0x18] = *(uint64_t *)(0x257e6f22); (untracked base) */  /* 0x1001542d8 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x1001542e4 */
    /* ldr x12, [x27 + 0x420] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1001542f4 */
    id r_4304 = [0x4008000000000213 numberWithBool:0x0];  /* 0x100154304 */
    uint64_t t_430c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4304);  /* 0x10015430c */
    uint64_t v10_4354 = (0xd99bfba & ~ 0xbe880eb7) - (0xbe880eb7 & ~ 0xd99bfba) & ~ 0x4d92bba9 << 0x1 - (0xd99bfba & ~ 0xbe880eb7) - (0xbe880eb7 & ~ 0xd99bfba) ^ 0x4d92bba9;  /* 0x100154354 */
    uint64_t v10_43a0 = ((v10_4354 - 0x3a18fdab) + 0xa7165513 | 0x7c6b80cd madd (v10_4354 - 0x3a18fdab) + 0xa7165513 & 0x7c6b80cd == 0xea338aa1 ? 1 : 0);  /* 0x1001543a0 */
    *(uint64_t *)(frame + 0x4b4) = v10_43a0;  /* 0x1001543a4 */
    /* ldr x11, [x27 + 0x410] (untracked base) */
    goto *(*(uint64_t *)(x0 + v10_43a0));  /* unresolved indirect jump */  /* 0x1001543b4 */
    *(uint64_t *)(frame + 0x4a4) = ((0x190638f63018058a | ~ 0xb9ff4203) < 0xcd3672e8 ? 1 : 0);  /* 0x10015441c */
    /* ldr x11, [x27 + 0x400] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x190638f63018058a | ~ 0xb9ff4203) < 0xcd3672e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015442c */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x100154480 */
    /* ldr x10, [x27 + 0x3e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100154490 */
    /* 0x1001544b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x1001544e8 */
    /* ldr x10, [x27 + 0x3d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1001544f8 */
    *(uint64_t *)(frame + 0x454) = ((0xf7709b4d & ~ (0x24100001 | (0x4f70d6c6ad9b0ca1 & ~ 0x6e94c709))) * 0x19426e87 < 0x4202acdd ? 1 : 0);  /* 0x100154570 */
    /* ldr x9, [x27 + 0x3b0] (untracked base) */
    uint64_t v11_4578 = *(uint64_t *)(x0 + ((0xf7709b4d & ~ (0x24100001 | (0x4f70d6c6ad9b0ca1 & ~ 0x6e94c709))) * 0x19426e87 < 0x4202acdd ? 1 : 0));  /* 0x100154578 */
    goto *(v11_4578);  /* unresolved indirect jump */  /* 0x10015458c */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x1001545c8 */
    /* ldr x12, [x27 + 0x3a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1001545d8 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x100154614 */
    /* ldr x12, [x27 + 0x3a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100154624 */
    id r_4634 = [0x4008000000000212 dictionaryWithObjects:x23 forKeys:x24 count:0x4];  /* 0x100154634 */
    uint64_t t_463c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4634);  /* 0x10015463c */
    *(uint64_t *)(frame + 0x434) = ((0x69a53b67 & ~ 0x816c108) | (0x816c108 & ~ 0x69a53b67) | 0xf26d74ef == 0xd3569c05 ? 1 : 0);  /* 0x100154698 */
    /* 0x1001546c8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x424) = 0x0;  /* 0x1001546f0 */
    /* ldr x15, [x27 + 0x380] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100154700 */
    uint64_t v12_4764 = (0x179291c8029d8f0 & ~ 0x47f5d90) | ~ (0x179291c8029d8f0 | ~ 0x47f5d90) | ~ 0xcaf3f335 * (0x179291c8029d8f0 & ~ 0x47f5d90) | ~ (0x179291c8029d8f0 | ~ 0x47f5d90) & ~ 0xcaf3f335;  /* 0x100154764 */
    uint64_t v11_4770 = (0xcaf3f335 | ~ (0x179291c8029d8f0 & ~ 0x47f5d90) | ~ (0x179291c8029d8f0 | ~ 0x47f5d90)) madd (0xcaf3f335 & ~ (0x179291c8029d8f0 & ~ 0x47f5d90) | ~ (0x179291c8029d8f0 | ~ 0x47f5d90));  /* 0x100154770 */
    *(uint64_t *)(frame + 0x334) = ((v11_4770 | 0x26d59c75) < 0xa59fcb58 ? 1 : 0);  /* 0x100154790 */
    /* 0x1001547c8: umull x15, w15, w13 */
    uint64_t v15_47e4 = (0xa2a007dc & ~ 0xd0b43740 - 0xa2a007dc + 0x7214309c) >> 0x3d + 0x3c0ea220 - 0xd2561e76 - 0x3c0ea220 ^ 0x4d39d28d + (0xa2a007dc & ~ 0xd0b43740 - 0xa2a007dc + 0x7214309c) >> 0x3d + 0x3c0ea220 - 0xd2561e76 - 0x3c0ea220 & 0x4d39d28d;  /* 0x1001547e4 */
    *(uint64_t *)(frame + 0x324) = (v15_47e4 < 0xa02da674 ? 1 : 0);  /* 0x1001547f0 */
    if ((v15_47e4 < 0xa02da674 ) goto L_100155008;  /* 0x100154800 */
    goto L_1001547b0;  /* 0x100154800 */
    id r_480c = objc_msgSend(x20, t_430c);  /* 0x10015480c */
    /* 0x100154834: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x100154858 */
    *(uint64_t *)(frame + 0x634) = 0x1;  /* 0x1001548a4 */
    goto L_1001548b8;  /* dispatch[1] */  /* 0x1001548b4 */
    *(uint64_t *)(frame + 0x624) = (r_480c == 0x0 ? 1 : 0);  /* 0x1001548c4 */
    if ((r_480c == 0x0 ) goto L_10015540c;  /* 0x1001548d4 */
    goto L_1001548d8;  /* 0x1001548d4 */
    *(uint64_t *)(frame + 0x614) = 0x1;  /* 0x1001548f4 */
    uint64_t v14_4930 = (0x23d82ff & (0xc821b52b & ~ 0xa8d53d21) | ~ (0xc821b52b | ~ 0xa8d53d21)) | (0xc821b52b & ~ 0xa8d53d21) | ~ (0xc821b52b | ~ 0xa8d53d21) & ~ 0x23d82ff;  /* 0x100154930 */
    *(uint64_t *)(frame + 0x604) = ((v14_4930 | 0x6c6b7c47) & ~ (v14_4930 ^ 0x6c6b7c47) != 0x9d9abb51 ? 1 : 0);  /* 0x100154948 */
    if (((v14_4930 | 0x6c6b7c47) & ~ (v14_4930 ^ 0x6c6b7c47) != 0x9d9abb51 ) goto L_10015495c;  /* 0x100154958 */
    goto L_100154908;  /* 0x100154958 */
    id r_4964 = objc_msgSend(x21, t_430c);  /* 0x100154964 */
    /* 0x100154998: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5f4) = ((0xed35a6e2 & ~ 0x3c03c54c) >> 0x3c | 0xc89adca2 < 0xdc5c338d ? 1 : 0);  /* 0x1001549bc */
    if (((0xed35a6e2 & ~ 0x3c03c54c) >> 0x3c | 0xc89adca2 < 0xdc5c338d ) goto L_1001549d0;  /* 0x1001549cc */
    goto L_1001549d0;  /* 0x1001549cc */
    uint64_t v10_4a0c = ((0xc9d582c / 0x473043c9) & 0x7d1a8aa1 + (0xc9d582c / 0x473043c9) | 0x7d1a8aa1 & 0x54d52bdc + 0x9efac51c > 0x14ffca40 ? 1 : 0);  /* 0x100154a0c */
    *(uint64_t *)(frame + 0x5e4) = v10_4a0c;  /* 0x100154a10 */
    goto *(dispatch_1019bdc80[v10_4a0c]);  /* table 1019bdc80, 64 entries; first: 0x1001549d0, 0x100154a24, 0x100154aa0, 0x100154aa0, 0x100154aa0, 0x100154af8 ... */  /* 0x100154a20 */
    uint64_t v11_4a78 = (0x6e771df0 | ~ (0x1fae279c / 0xd4d9b417)) & 0x7e7fdffe & ~ 0x5e1f1dde | ~ (0x6e771df0 | ~ (0x1fae279c / 0xd4d9b417)) & 0x7e7fdffe | ~ 0x5e1f1dde;  /* 0x100154a78 */
    *(uint64_t *)(frame + 0x5c4) = (v11_4a78 < 0xa1b8a9c5 ? 1 : 0);  /* 0x100154a8c */
    uint64_t v14_4ac8 = (0xfd5ee8f7 & ~ 0x601aa0b0) + 0x3c593129 - (0xfd5ee8f7 & ~ 0x601aa0b0) & 0x3c593129 & 0x6263187b + (0xfd5ee8f7 & ~ 0x601aa0b0) + 0x3c593129 - (0xfd5ee8f7 & ~ 0x601aa0b0) & 0x3c593129 | 0x6263187b;  /* 0x100154ac8 */
    *(uint64_t *)(frame + 0x5b4) = ((v14_4ac8 + (v14_4ac8 ^ 0x94a91b5c)) - (v14_4ac8 & ~ 0x94a91b5c) > 0x12c8c560 ? 1 : 0);  /* 0x100154ae4 */
    if (((v14_4ac8 + (v14_4ac8 ^ 0x94a91b5c)) - (v14_4ac8 & ~ 0x94a91b5c) > 0x12c8c560 ) goto L_100154af8;  /* 0x100154af4 */
    goto L_100154aa0;  /* 0x100154af4 */
    *(uint64_t *)(frame + 0x5a4) = (r_4964 == 0x0 ? 1 : 0);  /* 0x100154b04 */
    if ((r_4964 == 0x0 ) goto L_10015540c;  /* 0x100154b14 */
    goto L_100154b18;  /* 0x100154b14 */
    /* 0x100154b7c: umull x11, w11, w12 */
    uint64_t v11_4b90 = ((0x85d845d4 / 0x8f92cc56) * 0xed0f3bd1 | 0x3fb6bf32 madd (0x85d845d4 / 0x8f92cc56) * 0xed0f3bd1 & 0x3fb6bf32 >> 0x3e > 0x50a54ca ? 1 : 0);  /* 0x100154b90 */
    *(uint64_t *)(frame + 0x514) = v11_4b90;  /* 0x100154b94 */
    goto *(dispatch_1019bdd00[v11_4b90]);  /* table 1019bdd00, 64 entries; first: 0x100158e4c, 0x100158e4c, 0x10015548c, 0x100158e4c, 0x1001542a0, 0x1001542b0 ... */  /* 0x100154ba4 */
    /* 0x100154bec: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x544) = 0x0;  /* 0x100154c0c */
    uint64_t v14_4c48 = (0xcc640a0d & ~ 0x9c7ff75c + 0x2be97e97) + (0xcc640a0d & ~ 0x9c7ff75c + 0x2be97e97) ^ 0xf43b262c - (0xcc640a0d & ~ 0x9c7ff75c + 0x2be97e97) & ~ 0xf43b262c;  /* 0x100154c48 */
    *(uint64_t *)(frame + 0x534) = ((0x32b13f43 & ~ v14_4c48) | ~ (0x32b13f43 | ~ v14_4c48) == 0x24c5de23 ? 1 : 0);  /* 0x100154c60 */
    if (((0x32b13f43 & ~ v14_4c48) | ~ (0x32b13f43 | ~ v14_4c48) == 0x24c5de23 ) goto L_100154c24;  /* 0x100154c70 */
    goto L_100154df4;  /* 0x100154c70 */
    uint64_t v10_4cc0 = (0x545b99ed & ~ 0x429a30b7 - 0x6b1d4347) & 0xacb28911 | ~ (0x545b99ed & ~ 0x429a30b7 - 0x6b1d4347) | ~ 0xacb28911 * 0x54795e1d;  /* 0x100154cc0 */
    *(uint64_t *)(frame + 0x774) = ((v10_4cc0 ^ 0x2efe88d9) + (v10_4cc0 & 0x2efe88d9) == 0xa42ac64b ? 1 : 0);  /* 0x100154ce8 */
    if (((v10_4cc0 ^ 0x2efe88d9) + (v10_4cc0 & 0x2efe88d9) == 0xa42ac64b ) goto L_100155eb0;  /* 0x100154d08 */
    goto L_100156098;  /* 0x100154d08 */
    *(uint64_t *)(frame + 0x7b4) = 0x0;  /* 0x100154d14 */
    goto L_100154d28;  /* dispatch[0] */  /* 0x100154d24 */
    uint64_t v13_4d94 = (0x47e04175 & ~ (0x5346f5af / 0x53dcddbc)) | (0x5346f5af / 0x53dcddbc) & ~ 0x47e04175 ^ 0x100c8001 | ~ (0x5346f5af / 0x53dcddbc) | ~ 0x770ec1be;  /* 0x100154d94 */
    *(uint64_t *)(frame + 0x714) = ((v13_4d94 | 0xe8e362ea) | 0x5c0850c3 madd (v13_4d94 | 0xe8e362ea) & 0x5c0850c3 < 0xdfbe591b ? 1 : 0);  /* 0x100154dd4 */
    uint64_t v13_4de0 = dispatch_table_1019bdba0[((v13_4d94 | 0xe8e362ea) | 0x5c0850c3 madd (v13_4d94 | 0xe8e362ea) & 0x5c0850c3 < 0xdfbe591b ? 1 : 0)];  /* 0x100154de0 */
    goto *(v13_4de0);  /* unresolved indirect jump */  /* 0x100154df0 */
    _objc_release(x21);  /* 0x100154df8 */
L_100154e00:;
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x100154e58 */
    goto L_100155c6c;  /* dispatch[0] */  /* 0x100154e6c */
    *(uint64_t *)(0) = 0x1;  /* 0x100154e74 */
    uint64_t v13_4ea8 = (0x9017dc69 & ~ 0x13ea2e453) | (0x13ea2e453 & ~ 0x9017dc69) ^ (0x9017dc69 & ~ 0x87f03296) | (0x87f03296 & ~ 0x9017dc69) - dispatch_table_1019bdee0[0x0];  /* 0x100154ea8 */
    uint64_t v14_4ec0 = (v13_4ea8 - 0x162002) + dispatch_table_1019bdee0[0x0] | ~ 0x1019bdee0 * (v13_4ea8 - 0x162002) + dispatch_table_1019bdee0[0x0] & ~ 0x1019bdee0;  /* 0x100154ec0 */
    uint64_t v13_4ecc = (v13_4ea8 - 0x162002) + dispatch_table_1019bdee0[0x0] | 0x1019bdee0 madd (v13_4ea8 - 0x162002) + dispatch_table_1019bdee0[0x0] & 0x1019bdee0;  /* 0x100154ecc */
    *(uint64_t *)(0) = 0x1;  /* 0x100154ee4 */
    *(uint64_t *)(frame + 0x704) = (v13_4ecc < 0xc7323a82 ? 1 : 0);  /* 0x100154ee8 */
    if ((v13_4ecc < 0xc7323a82 ) goto L_100154efc;  /* 0x100154ef8 */
    goto L_100154e70;  /* 0x100154ef8 */
    *(uint64_t *)(frame + 0x6e4) = ((0x18aef98d98383eb1 & ~ 0xe3330150 - 0x315df31b13437e92) > 0x796abc60 ? 1 : 0);  /* 0x100154f78 */
    if (((0x18aef98d98383eb1 & ~ 0xe3330150 - 0x315df31b13437e92) > 0x796abc60 ) goto L_100155a04;  /* 0x100154f88 */
    goto L_1001559dc;  /* 0x100154f88 */
    /* 0x100154fa8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x744) = 0x0;  /* 0x100154fd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x6a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100155004 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x100155084 */
    goto L_1001550a0;  /* dispatch[1] */  /* 0x100155094 */
    _objc_release(t_430c);  /* 0x10015509c */
    _objc_release(t_430c);  /* 0x10015510c */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x100155110 */
    goto L_100154df4;  /* dispatch[0] */  /* 0x100155120 */
    uint64_t v11_5174 = ((0xfb5d57d4 | ~ 0x2a64c800) + 0x8eb37ff7 | ~ 0xcd938b1 & ~ (0xfb5d57d4 | ~ 0x2a64c800) + 0x8eb37ff7 & 0xcd938b1 < 0x442e8281 ? 1 : 0);  /* 0x100155174 */
    *(uint64_t *)(frame + 0x7f4) = v11_5174;  /* 0x100155178 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x750)) + v11_5174));  /* unresolved indirect jump */  /* 0x100155188 */
    /* 0x1001551c0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x7d4) = ((0xffffffffe812030e & ~ 0x8167515b) << 0x1 - 0xffffffff69755255 == 0xdecc956f ? 1 : 0);  /* 0x10015520c */
    uint64_t v15_525c = (0x65f5307b & ~ (0xfbdffffe & ~ 0xe8de76ba) | 0x20d6a721 madd (0xfbdffffe & ~ 0xe8de76ba) & 0x20d6a721) | (0xfbdffffe & ~ 0xe8de76ba) | 0x20d6a721 madd (0xfbdffffe & ~ 0xe8de76ba) & 0x20d6a721 & ~ 0x65f5307b;  /* 0x10015525c */
    *(uint64_t *)(frame + 0x7c4) = (v15_525c > 0x410369f8 ? 1 : 0);  /* 0x100155268 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x720)) + (v15_525c > 0x410369f8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100155278 */
    uint64_t t_528c = sub_100158ea0(0x101940ca0, 0x91, x23, x24, 0x4, a5);  /* 0x10015528c */
    uint64_t t_5294 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_528c);  /* 0x100155294 */
    uint64_t v10_52e8 = (0xffbbffee & ~ 0x288463f0) << 0x1 - 0xd73f9c1e + (0xffbbffee & ~ 0x288463f0) << 0x1 - 0xd73f9c1e & 0x3c19bd37 - 0x3c19bd37;  /* 0x1001552e8 */
    *(uint64_t *)(frame + 0x6a4) = ((v10_52e8 | 0xd83057f1) madd (v10_52e8 & 0xd83057f1) > 0xf71f501b ? 1 : 0);  /* 0x100155320 */
    if (((v10_52e8 | 0xd83057f1) madd (v10_52e8 & 0xd83057f1) > 0xf71f501b ) goto L_100155e50;  /* 0x100155330 */
    goto L_100155e50;  /* 0x100155330 */
    /* 0x100155380: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x1001553a4 */
    /* 0x1001553d8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x574) = ((0x9eb61891 & ~ 0x0) | (0x0 & ~ 0x9eb61891) + 0x6aafe264 > 0xe12aff96 ? 1 : 0);  /* 0x1001553f8 */
    if (((0x9eb61891 & ~ 0x0) | (0x0 & ~ 0x9eb61891) + 0x6aafe264 > 0xe12aff96 ) goto L_1001553cc;  /* 0x100155408 */
    goto L_100154e00;  /* 0x100155408 */
    uint64_t v8_545c = (0xe5070dcd / 0x51ce77af) + 0x293eeb9d & 0x5979708c & ~ 0xb2aca9f2 << 0x1 - (0xe5070dcd / 0x51ce77af) + 0x293eeb9d & 0x5979708c ^ 0xb2aca9f2;  /* 0x10015545c */
    *(uint64_t *)(frame + 0x264) = (v8_545c != 0xd5992307 ? 1 : 0);  /* 0x100155470 */
    if ((v8_545c != 0xd5992307 ) goto L_100155b9c;  /* 0x100155480 */
    goto L_100155b84;  /* 0x100155480 */
    __Unwind_Resume(0x8a60b1e6, 0x91, x23);  /* 0x100155488 */
    *(uint64_t *)(0x8a60b1e6) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x1001554a4 */
    *(uint64_t *)(0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x1001554b4 */
    *(uint64_t *)(0x0 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x1001554b4 */
    uint64_t v9_5500 = (0xe6f64b13 | ~ 0xf927c732) & ~ 0xe0264312 + 0xd912889c ^ 0x650dfe67 + (0xe6f64b13 | ~ 0xf927c732) & ~ 0xe0264312 + 0xd912889c & 0x650dfe67;  /* 0x100155500 */
    *(uint64_t *)(frame + 0x4d4) = ((v9_5500 * 0x56ee0353) != 0x4dea4cfb ? 1 : 0);  /* 0x100155520 */
    if (((v9_5500 * 0x56ee0353) != 0x4dea4cfb ) goto L_1001542b0;  /* 0x100155540 */
    goto L_1001542a0;  /* 0x100155540 */
    /* 0x100155560: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3f4) = ((*(uint64_t *)(0x101930000 + 0xfc0) - 0xf5f9ea3d) - 0xf5f9ea3d ^ 0x351300f4 < 0x47b2bd87 ? 1 : 0);  /* 0x100155590 */
    uint64_t v10_5598 = dispatch_table_1019bddd0[((*(uint64_t *)(0x101930000 + 0xfc0) - 0xf5f9ea3d) - 0xf5f9ea3d ^ 0x351300f4 < 0x47b2bd87 ? 1 : 0)];  /* 0x100155598 */
    goto *(v10_5598);  /* unresolved indirect jump */  /* 0x1001555a0 */
    *(uint64_t *)(frame + 0x3d4) = ((0x321e753c & ~ 0x635c1a92) - 0xf8f7f5aa & ~ 0xeec9fdcb ^ 0x830e4c16 > 0x94e09cee ? 1 : 0);  /* 0x100155610 */
    uint64_t v14_5664 = ((0xfdffbfdd & ~ 0xe195b708) | 0xb7494b63 madd (0xfdffbfdd & ~ 0xe195b708) & 0xb7494b63 madd 0x191a3960 > 0x766252d3 ? 1 : 0);  /* 0x100155664 */
    *(uint64_t *)(frame + 0x3c4) = v14_5664;  /* 0x100155668 */
    goto *(dispatch_1019bddf0[v14_5664]);  /* table 1019bddf0, 64 entries; first: 0x10015562c, 0x10015567c, 0x1001556a8, 0x1001556b0, 0x1001556b0, 0x10015572c ... */  /* 0x100155678 */
    id r_5680 = [0x0 mutableCopy:x23];  /* 0x100155680 */
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x100155694 */
    goto *(0x80083b88001556b0);  /* unresolved indirect jump */  /* 0x1001556a4 */
    _objc_release(0x0);  /* 0x1001556ac */
    /* 0x1001556f8: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100155714 */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x100155718 */
    goto L_10015572c;  /* dispatch[1] */  /* 0x100155728 */
    *(uint64_t *)(frame + 0x384) = ((0x17a86b6a & ~ 0x103f128cd) | (0x103f128cd & ~ 0x17a86b6a) + 0xd3b4b2e4 < 0x8498e015 ? 1 : 0);  /* 0x10015578c */
    uint64_t v8_5794 = dispatch_table_1019bde20[((0x17a86b6a & ~ 0x103f128cd) | (0x103f128cd & ~ 0x17a86b6a) + 0xd3b4b2e4 < 0x8498e015 ? 1 : 0)];  /* 0x100155794 */
    goto *(v8_5794);  /* unresolved indirect jump */  /* 0x10015579c */
    /* 0x1001557cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x1001557e4 */
    goto L_100155800;  /* dispatch[0] */  /* 0x1001557f4 */
    _objc_release(0x0);  /* 0x1001557fc */
    /* 0x10015581c: umull x8, w8, w9 */
    /* 0x100155838: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100155854 */
    *(uint64_t *)(frame + 0x2e4) = 0x1;  /* 0x100155858 */
    goto L_10015586c;  /* dispatch[1] */  /* 0x100155868 */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x1001558fc */
    /* 0x10015592c: umull x15, w15, w12 */
    uint64_t v15_5958 = ((0x13982083 & ~ 0x83f29402) | (0x83f29402 & ~ 0x13982083) ^ (0x13982083 & ~ 0x7cbc6dcc) | (0x7cbc6dcc & ~ 0x13982083) < 0xbfe2ba38 ? 1 : 0);  /* 0x100155958 */
    *(uint64_t *)(frame + 0x2b4) = v15_5958;  /* 0x10015595c */
    goto *(dispatch_1019bde90[v15_5958]);  /* table 1019bde90, 64 entries; first: 0x100155008, 0x100155920, 0x100155098, 0x1001550a0, 0x100154df4, 0x1001550a0 ... */  /* 0x10015596c */
    _objc_release(t_430c);  /* 0x100155974 */
    _objc_release(t_430c);  /* 0x1001559c4 */
    *(uint64_t *)(frame + 0x374) = ((0 - 0x83952b86) - 0x1 > 0xa854bac9 ? 1 : 0);  /* 0x1001559c8 */
    if (((0 - 0x83952b86) - 0x1 > 0xa854bac9 ) goto L_100155970;  /* 0x1001559d8 */
    goto L_10015540c;  /* 0x1001559d8 */
    uint64_t t_59f8 = sub_100158ea0(0x101940b50, 0xa1, x23, x24, 0x4, a5);  /* 0x1001559f8 */
    _objc_retainAutoreleasedReturnValue(t_59f8);  /* 0x100155a00 */
    uint64_t v8_5a5c = (0x1 & ~ 0x183b70255) | (0x183b70255 & ~ 0x1) ^ (0x1 & ~ t_5294) | (t_5294 & ~ 0x1) | ~ (0x183b70255 | ~ t_5294) * 0x4e8c8cc4;  /* 0x100155a5c */
    uint64_t t_5a8c = sub_100158ea0(0x101940b50, 0xa1, x23, x24, 0x4, a5);  /* 0x100155a8c */
    _objc_retainAutoreleasedReturnValue(t_5a8c);  /* 0x100155a94 */
    *(uint64_t *)(frame + 0x6d4) = (v8_5a5c == 0x59e2a023 ? 1 : 0);  /* 0x100155a98 */
    if ((v8_5a5c == 0x59e2a023 ) goto L_1001559dc;  /* 0x100155aa8 */
    goto L_10015527c;  /* 0x100155aa8 */
    *(uint64_t *)(frame + 0x674) = ((0x1936ba5 / 0x63cac57a) | 0x1f6eab53 + 0x92fe431c < 0xf0b92613 ? 1 : 0);  /* 0x100155b00 */
    /* 0x100155b34: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100155b70 */
    goto L_100154804;  /* dispatch[1] */  /* 0x100155b80 */
    _objc_release(t_5294);  /* 0x100155b88 */
    _objc_release(0);  /* 0x100155b90 */
    _objc_autoreleaseReturnValue((v8_5a5c == 0x59e2a023 ? 1 : 0));  /* 0x100155b98 */
    /* 0x100155be0: umull x8, w8, w9 */
    uint64_t v24_5bf4 = ((frame + 0x0) - 0x20 - 0x20 + 0xce67b8df | 0x1 madd (frame + 0x0) - 0x20 - 0x20 + 0xce67b8df & 0x1 >> 0x3c < 0x8947e801 ? 1 : 0);  /* 0x100155bf4 */
    _objc_release(t_5294);  /* 0x100155bfc */
    _objc_release(0);  /* 0x100155c04 */
    _objc_autoreleaseReturnValue((v8_5a5c == 0x59e2a023 ? 1 : 0));  /* 0x100155c0c */
    *(uint64_t *)(frame + 0x254) = v24_5bf4;  /* 0x100155c10 */
    goto *(dispatch_1019bded0[v24_5bf4]);  /* table 1019bded0, 64 entries; first: 0x100155b84, 0x100155c24, 0x100155c6c, 0x100155c64, 0x100155c64, 0x100155484 ... */  /* 0x100155c20 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100155c60;  /* 0x100155c38 */
L_100155c3c:;
    return (v8_5a5c == 0x59e2a023 ? 1 : 0);  /* 0x100155c5c */
L_100155c60:;
    uint64_t t_5c60 = (uint64_t)___stack_chk_fail((v8_5a5c == 0x59e2a023 ? 1 : 0), 0xa1, x23);  /* 0x100155c60 */
    _objc_release(0);  /* 0x100155c68 */
    _objc_release(0);  /* 0x100155cb0 */
    *(uint64_t *)(frame + 0x224) = ((t_5294 - 0x287445a4) ^ 0x2a456631 * 0xfb7302f1 > 0x81788b8e ? 1 : 0);  /* 0x100155cb4 */
    uint64_t v8_5cbc = *(uint64_t *)((*(uint64_t *)(v24_5bf4 + 0x180)) + ((t_5294 - 0x287445a4) ^ 0x2a456631 * 0xfb7302f1 > 0x81788b8e ? 1 : 0));  /* 0x100155cbc */
    goto *(v8_5cbc);  /* unresolved indirect jump */  /* 0x100155cc4 */
    *(uint8_t *)(0x35dd6803) = 0xcccccc4f;  /* 0x100155cd0 */
    *(uint8_t *)(0x35dd6803 + 0x1) = 0xcd;  /* 0x100155ce0 */
    *(uint8_t *)(0x35dd6803 + 0x2) = 0xeb;  /* 0x100155cf4 */
    *(uint8_t *)(0x35dd6803 + 0x3) = (0xb0 & ~ 0xf5) | 0x45 ^ 0x32;  /* 0x100155d18 */
    *(uint8_t *)(0x35dd6803 + 0x4) = 0x6f;  /* 0x100155d24 */
    *(uint8_t *)(0x35dd6803 + 0x5) = (0xba & ~ 0x69) | 0x41 ^ 0xffffffdf;  /* 0x100155d44 */
    *(uint8_t *)(0x35dd6803 + 0x6) = 0x1e;  /* 0x100155d60 */
    *(uint8_t *)(0x35dd6803 + 0x7) = 0xf0;  /* 0x100155d6c */
    uint64_t v14_5da8 = ((v8_5cbc + (0xa955cb9018dc792 & ~ 0x81788b8e) << 0x1 - 0xa955cb980f54c1c | (frame + 0x0) - 0x20 - 0x20 + 0xce67b8df & 0x1) < 0xb0f1cddd ? 1 : 0);  /* 0x100155da8 */
    *(uint8_t *)(0x35dd6803) = 0x83;  /* 0x100155dc4 */
    *(uint8_t *)(0x35dd6803 + 0x1) = 0xcd;  /* 0x100155dd4 */
    *(uint8_t *)(0x35dd6803 + 0x2) = 0xeb;  /* 0x100155de0 */
    *(uint8_t *)(0x35dd6803 + 0x3) = 0x77;  /* 0x100155df4 */
    *(uint8_t *)(0x35dd6803 + 0x4) = 0x6f;  /* 0x100155e00 */
    *(uint8_t *)(0x35dd6803 + 0x5) = 0xc;  /* 0x100155e10 */
    *(uint8_t *)(0x35dd6803 + 0x6) = 0x77777769;  /* 0x100155e1c */
    *(uint8_t *)(0x35dd6803 + 0x7) = (0x60 & ~ 0x90) | 0x90;  /* 0x100155e34 */
    *(uint64_t *)(frame + 0x794) = v14_5da8;  /* 0x100155e3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x6f0)) + v14_5da8));  /* unresolved indirect jump */  /* 0x100155e4c */
    /* 0x100155e6c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x694) = ((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0);  /* 0x100155e9c */
    if (((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ) goto L_100155e50;  /* 0x100155eac */
    goto L_100155aac;  /* 0x100155eac */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1) = 0x3f;  /* 0x100155ecc */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2) = 0x42 | (0xbc & ~ 0x5a);  /* 0x100155eec */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3) = 0xde;  /* 0x100155efc */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4) = 0x19;  /* 0x100155f0c */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5) = 0xeeeeee66;  /* 0x100155f18 */
    *(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) = v8_5cbc;  /* 0x100155f34 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6) = 0x6c;  /* 0x100155f38 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x7) = 0x6c;  /* 0x100155f48 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x8) = 0xd3 & (0x2c | ~ 0x80);  /* 0x100155f64 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x9) = 0x50;  /* 0x100155f80 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xa) = 0xe8;  /* 0x100155fbc */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xb) = 0xfffffffa;  /* 0x100155fc8 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xc) = 0x43 & (0xbc | ~ 0x0);  /* 0x100155fe0 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xd) = 0xb6;  /* 0x100155fec */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xe) = 0x19 | (0xe6 & ~ 0x3b);  /* 0x100155ff8 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xf) = (0x92 & ~ 0x8) | 0x8 ^ 0x62;  /* 0x100156010 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x10) = (0x74 & ~ 0x80) | 0x80;  /* 0x100156040 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x11) = 0x2a;  /* 0x100156048 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x12) = 0x7;  /* 0x100156060 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x13) = 0x55;  /* 0x100156078 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x14) = (0x68 & ~ 0x0) | 0x0;  /* 0x100156084 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x15) = (0x96 & ~ 0x88) | 0x8 ^ 0x31;  /* 0x100156094 */
    /* 0x1001560c0: umull x12, w12, w13 */
    *(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) = v8_5cbc;  /* 0x1001560c4 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1) = (0x27 & ~ 0xac) | 0x88 ^ 0x45;  /* 0x1001560e8 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2) = 0x19;  /* 0x1001560f8 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3) = (0xcb & ~ 0x15) | 0x14;  /* 0x100156114 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4) = 0xe6 & (0x19 | ~ 0x0);  /* 0x100156134 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5) = 0xffffffffffffffee;  /* 0x100156148 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6) = 0x6c;  /* 0x100156158 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x7) = (0x9d & ~ 0x8) | 0x0 ^ 0xfffffff1;  /* 0x100156178 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x8) = (0x2c & ~ 0x80) | 0x80;  /* 0x1001561a4 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x9) = 0x11111141;  /* 0x1001561b0 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xa) = 0xfffffffffffffffe;  /* 0x1001561c8 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xb) = 0xffffffffffffffff;  /* 0x1001561dc */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xc) = (0xbc & ~ 0x0) | 0x0;  /* 0x1001561f4 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xd) = 0xb6;  /* 0x100156200 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xe) = 0x22;  /* 0x10015620c */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xf) = 0xfffffffffffffff8;  /* 0x100156220 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x10) = (0xd6 & ~ 0x80) | 0x0 ^ 0xa2;  /* 0x100156244 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x11) = 0x3e;  /* 0x100156258 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x12) = 0x7;  /* 0x100156268 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x13) = (0x6a & ~ 0x15) | 0x15 ^ 0x3e;  /* 0x100156288 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x14) = 0x68;  /* 0x100156298 */
    *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x15) = 0x80 | (0x58 & ~ 0x88);  /* 0x1001562b8 */
    /* 0x1001562c4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x764) = ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0);  /* 0x1001562dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001562ec */
    uint64_t v9_62f8 = (*(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)])) | 0x71;  /* 0x1001562f8 */
    uint64_t v8_6300 = 0x8e | ~ (*(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]));  /* 0x100156300 */
    *(uint8_t *)(0x1019bdbf0) = v9_62f8 & v8_6300;  /* 0x10015630c */
    uint64_t v8_6310 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1);  /* 0x100156310 */
    *(uint8_t *)(0x1019bdbf0 + 0x1) = (0x5c & ~ v8_6310) | (v8_6310 & 0xa3) ^ 0xcb;  /* 0x100156330 */
    uint64_t v8_6334 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2);  /* 0x100156334 */
    /* 0x100156340: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x1019bdbf0 + 0x2) = (v8_6334 & 0xf0) ^ 0x64;  /* 0x100156350 */
    uint64_t v8_6354 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3);  /* 0x100156354 */
    *(uint8_t *)(0x1019bdbf0 + 0x3) = v8_6354 ^ 0xad;  /* 0x100156360 */
    uint64_t v8_6364 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4);  /* 0x100156364 */
    *(uint8_t *)(0x1019bdbf0 + 0x4) = v8_6364 ^ 0x4c;  /* 0x100156370 */
    uint64_t v8_6374 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5);  /* 0x100156374 */
    *(uint8_t *)(0x1019bdbf0 + 0x5) = (v8_6374 - (v8_6374 & 0x75)) - 0xb;  /* 0x100156388 */
    uint64_t v8_638c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6);  /* 0x10015638c */
    /* 0x100156398: bfxil w9, w8, #0, #2 */
    *(uint8_t *)(0x1019bdbf0 + 0x6) = (0xfc & ~ v8_638c) ^ 0x36;  /* 0x1001563a4 */
    uint64_t v9_63a8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x7);  /* 0x1001563a8 */
    *(uint8_t *)(0x1019bdbf0 + 0x7) = v9_63a8 ^ 0xa1;  /* 0x1001563b4 */
    uint64_t v9_63b8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x8);  /* 0x1001563b8 */
    *(uint8_t *)(0x1019bdbf0 + 0x8) = v9_63b8 ^ 0x19;  /* 0x1001563c8 */
    uint64_t v9_63cc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x9);  /* 0x1001563cc */
    *(uint8_t *)(0x1019bdbf0 + 0x9) = (v9_63cc - (v9_63cc & 0x1c)) - 0x64;  /* 0x1001563dc */
    uint64_t v9_63e0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xa);  /* 0x1001563e0 */
    *(uint8_t *)(0x1019bdbf0 + 0xa) = (0xb4 & ~ v9_63e0) | (v9_63e0 & 0x4b) ^ 0xb3;  /* 0x100156404 */
    uint64_t v9_6408 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xb);  /* 0x100156408 */
    *(uint8_t *)(0x1019bdbf0 + 0xb) = v9_6408 ^ 0x29;  /* 0x100156418 */
    uint64_t v9_641c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xc);  /* 0x10015641c */
    *(uint8_t *)(0x1019bdbf0 + 0xc) = (v9_641c | 0xad) & (0x52 | ~ v9_641c);  /* 0x100156434 */
    uint64_t v9_6438 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xd);  /* 0x100156438 */
    *(uint8_t *)(0x1019bdbf0 + 0xd) = (v9_6438 | 0xd) & (0xf2 | ~ v9_6438);  /* 0x100156454 */
    uint64_t v9_6458 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xe);  /* 0x100156458 */
    *(uint8_t *)(0x1019bdbf0 + 0xe) = (0xf5 | ~ v9_6458) & (v9_6458 | 0xa);  /* 0x100156470 */
    uint64_t v9_6474 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xf);  /* 0x100156474 */
    *(uint8_t *)(0x1019bdbf0 + 0xf) = v9_6474 ^ 0xf6;  /* 0x100156480 */
    uint64_t v9_6484 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x10);  /* 0x100156484 */
    *(uint8_t *)(0x1019bdbf0 + 0x10) = (0x72 | ~ v9_6484) & (v9_6484 | 0x8d);  /* 0x10015649c */
    uint64_t v9_64a0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x11);  /* 0x1001564a0 */
    *(uint8_t *)(0x1019bdbf0 + 0x11) = (v9_64a0 - (v9_64a0 & 0x7)) + 0x7;  /* 0x1001564b0 */
    uint64_t v9_64b4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x12);  /* 0x1001564b4 */
    *(uint8_t *)(0x1019bdbf0 + 0x12) = v9_64b4 ^ 0xb4;  /* 0x1001564bc */
    uint64_t v9_64c0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x13);  /* 0x1001564c0 */
    *(uint8_t *)(0x1019bdbf0 + 0x13) = (v9_64c0 | 0x64) & (0x9b | ~ v9_64c0);  /* 0x1001564dc */
    uint64_t v9_64e0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x14);  /* 0x1001564e0 */
    *(uint8_t *)(0x1019bdbf0 + 0x14) = (0x6f & ~ v9_64e0) | (v9_64e0 & 0x90);  /* 0x1001564f8 */
    uint64_t v9_64fc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x15);  /* 0x1001564fc */
    *(uint8_t *)(0x1019bdbf0 + 0x15) = (0x6c & ~ v9_64fc) | (v9_64fc & 0x93);  /* 0x100156514 */
    uint64_t v9_6518 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x16);  /* 0x100156518 */
    *(uint8_t *)(0x1019bdbf0 + 0x16) = v9_6518 ^ 0x10;  /* 0x100156520 */
    uint64_t v9_6524 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x17);  /* 0x100156524 */
    /* 0x10015652c: bfxil w14, w9, #0, #5 */
    *(uint8_t *)(0x1019bdbf0 + 0x17) = v9_6524;  /* 0x100156530 */
    uint64_t v9_6534 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x18);  /* 0x100156534 */
    *(uint8_t *)(0x1019bdbf0 + 0x18) = (v9_6534 - (v9_6534 & 0x2f)) + 0x2f;  /* 0x100156548 */
    uint64_t v9_654c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x19);  /* 0x10015654c */
    *(uint8_t *)(0x1019bdbf0 + 0x19) = v9_654c ^ 0xec;  /* 0x100156558 */
    uint64_t v9_655c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1a);  /* 0x10015655c */
    *(uint8_t *)(0x1019bdbf0 + 0x1a) = v9_655c ^ 0xd7;  /* 0x100156568 */
    uint64_t v9_656c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1b);  /* 0x10015656c */
    *(uint8_t *)(0x1019bdbf0 + 0x1b) = v9_656c ^ 0x19;  /* 0x100156574 */
    uint64_t v9_6578 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1c);  /* 0x100156578 */
    *(uint8_t *)(0x1019bdbf0 + 0x1c) = (0x42 & ~ v9_6578) | (v9_6578 & 0xbd) ^ 0x78;  /* 0x100156594 */
    uint64_t v9_6598 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1d);  /* 0x100156598 */
    *(uint8_t *)(0x1019bdbf0 + 0x1d) = v9_6598 ^ 0xfffffffd;  /* 0x1001565a0 */
    uint64_t v9_65a4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1e);  /* 0x1001565a4 */
    *(uint8_t *)(0x1019bdbf0 + 0x1e) = v9_65a4 ^ 0xfa;  /* 0x1001565b0 */
    uint64_t v9_65b4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1f);  /* 0x1001565b4 */
    *(uint8_t *)(0x1019bdbf0 + 0x1f) = (v9_65b4 | 0x8) & (v9_65b4 | 0xfffffff7);  /* 0x1001565cc */
    uint64_t v9_65d0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x20);  /* 0x1001565d0 */
    *(uint8_t *)(0x1019bdbf0 + 0x20) = v9_65d0 ^ 0xffffff9f;  /* 0x1001565d8 */
    uint64_t v9_65dc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x21);  /* 0x1001565dc */
    *(uint8_t *)(0x1019bdbf0 + 0x21) = (v9_65dc | 0xeb) & (0x14 | ~ v9_65dc);  /* 0x1001565f8 */
    uint64_t v9_65fc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x22);  /* 0x1001565fc */
    *(uint8_t *)(0x1019bdbf0 + 0x22) = v9_65fc ^ 0x82;  /* 0x100156608 */
    uint64_t v9_660c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x23);  /* 0x10015660c */
    *(uint8_t *)(0x1019bdbf0 + 0x23) = v9_660c ^ 0x9e;  /* 0x100156618 */
    uint64_t v9_661c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x24);  /* 0x10015661c */
    *(uint8_t *)(0x1019bdbf0 + 0x24) = (0x1e & ~ v9_661c) | (v9_661c & 0xffffffe1);  /* 0x100156630 */
    uint64_t v9_6634 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x25);  /* 0x100156634 */
    *(uint8_t *)(0x1019bdbf0 + 0x25) = v9_6634 ^ 0x6e;  /* 0x100156640 */
    uint64_t v9_6644 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x26);  /* 0x100156644 */
    *(uint8_t *)(0x1019bdbf0 + 0x26) = v9_6644 ^ 0x45;  /* 0x100156650 */
    uint64_t v9_6654 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x27);  /* 0x100156654 */
    *(uint8_t *)(0x1019bdbf0 + 0x27) = (v9_6654 & 0xffffffef) | (v9_6654 & 0x10);  /* 0x100156668 */
    uint64_t v9_666c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x28);  /* 0x10015666c */
    *(uint8_t *)(0x1019bdbf0 + 0x28) = (v9_666c - (v9_666c & 0x30)) - 0x50;  /* 0x10015667c */
    uint64_t v9_6680 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x29);  /* 0x100156680 */
    *(uint8_t *)(0x1019bdbf0 + 0x29) = v9_6680 ^ 0xffffff83;  /* 0x100156688 */
    uint64_t v9_668c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2a);  /* 0x10015668c */
    *(uint8_t *)(0x1019bdbf0 + 0x2a) = (0x5f & ~ v9_668c) | (v9_668c & 0xa0);  /* 0x1001566a4 */
    uint64_t v9_66a8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2b);  /* 0x1001566a8 */
    *(uint8_t *)(0x1019bdbf0 + 0x2b) = v9_66a8 ^ 0x52;  /* 0x1001566b0 */
    uint64_t v9_66b4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2c);  /* 0x1001566b4 */
    *(uint8_t *)(0x1019bdbf0 + 0x2c) = (v9_66b4 - (v9_66b4 & 0x48)) + 0x48;  /* 0x1001566c8 */
    uint64_t v9_66cc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2d);  /* 0x1001566cc */
    *(uint8_t *)(0x1019bdbf0 + 0x2d) = (v9_66cc - (v9_66cc & 0x66666666)) + 0x66;  /* 0x1001566dc */
    uint64_t v9_66e0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2e);  /* 0x1001566e0 */
    *(uint8_t *)(0x1019bdbf0 + 0x2e) = v9_66e0 ^ 0xb2;  /* 0x1001566ec */
    uint64_t v9_66f0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2f);  /* 0x1001566f0 */
    *(uint8_t *)(0x1019bdbf0 + 0x2f) = (v9_66f0 & 0xb5) | (0x4a & ~ v9_66f0);  /* 0x10015670c */
    uint64_t v9_6710 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x30);  /* 0x100156710 */
    *(uint8_t *)(0x1019bdbf0 + 0x30) = (0xf4 | ~ v9_6710) & (v9_6710 | 0xb);  /* 0x100156728 */
    uint64_t v9_672c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x31);  /* 0x10015672c */
    *(uint8_t *)(0x1019bdbf0 + 0x31) = v9_672c ^ 0x53;  /* 0x100156738 */
    uint64_t v9_673c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x32);  /* 0x10015673c */
    *(uint8_t *)(0x1019bdbf0 + 0x32) = (v9_673c - (v9_673c & 0xfffffffb)) + 0x7b;  /* 0x10015674c */
    uint64_t v9_6750 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x33);  /* 0x100156750 */
    *(uint8_t *)(0x1019bdbf0 + 0x33) = (0x84 & ~ v9_6750) | (v9_6750 & 0x7b);  /* 0x100156768 */
    uint64_t v9_676c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x34);  /* 0x10015676c */
    *(uint8_t *)(0x1019bdbf0 + 0x34) = (0x70 & ~ v9_676c) | (v9_676c & 0xffffff8f);  /* 0x100156780 */
    uint64_t v9_6784 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x35);  /* 0x100156784 */
    *(uint8_t *)(0x1019bdbf0 + 0x35) = (0xad | ~ v9_6784) & (v9_6784 | 0x52);  /* 0x100156794 */
    uint64_t v14_6798 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x36);  /* 0x100156798 */
    *(uint8_t *)(0x1019bdbf0 + 0x36) = (0xf6 & ~ v14_6798) | (v14_6798 & 0x9);  /* 0x1001567ac */
    uint64_t v14_67b0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x37);  /* 0x1001567b0 */
    *(uint8_t *)(0x1019bdbf0 + 0x37) = (v14_67b0 & 0xffffffef) | (v14_67b0 & 0x10) ^ 0x12;  /* 0x1001567cc */
    uint64_t v14_67d0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x38);  /* 0x1001567d0 */
    *(uint8_t *)(0x1019bdbf0 + 0x38) = (v14_67d0 - (v14_67d0 & 0x6b)) + 0x6b;  /* 0x1001567e4 */
    uint64_t v14_67e8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x39);  /* 0x1001567e8 */
    *(uint8_t *)(0x1019bdbf0 + 0x39) = v14_67e8 ^ 0x21;  /* 0x1001567f4 */
    uint64_t v14_67f8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3a);  /* 0x1001567f8 */
    *(uint8_t *)(0x1019bdbf0 + 0x3a) = (v14_67f8 - (v14_67f8 & 0x69)) - 0x17;  /* 0x10015680c */
    uint64_t v14_6810 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3b);  /* 0x100156810 */
    *(uint8_t *)(0x1019bdbf0 + 0x3b) = v14_6810 ^ 0x3f;  /* 0x100156818 */
    uint64_t v14_681c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3c);  /* 0x10015681c */
    *(uint8_t *)(0x1019bdbf0 + 0x3c) = v14_681c ^ 0xffffffe7;  /* 0x100156824 */
    uint64_t v14_6828 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3d);  /* 0x100156828 */
    *(uint8_t *)(0x1019bdbf0 + 0x3d) = (0x89 & ~ v14_6828) | (v14_6828 & 0x76);  /* 0x100156840 */
    uint64_t v14_6844 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3e);  /* 0x100156844 */
    *(uint8_t *)(0x1019bdbf0 + 0x3e) = v14_6844 ^ 0xffffff8f;  /* 0x10015684c */
    uint64_t v14_6850 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3f);  /* 0x100156850 */
    *(uint8_t *)(0x1019bdbf0 + 0x3f) = v14_6850 ^ 0xfa;  /* 0x100156858 */
    uint64_t v14_685c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x40);  /* 0x10015685c */
    *(uint8_t *)(0x1019bdbf0 + 0x40) = (0x1c & ~ v14_685c) | (v14_685c & 0xffffffe3);  /* 0x100156870 */
    uint64_t v14_6874 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x41);  /* 0x100156874 */
    *(uint8_t *)(0x1019bdbf0 + 0x41) = (v14_6874 - (v14_6874 & 0xfffffff9)) - 0x7;  /* 0x100156884 */
    uint64_t v14_6888 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x42);  /* 0x100156888 */
    *(uint8_t *)(0x1019bdbf0 + 0x42) = v14_6888 ^ 0xf8;  /* 0x100156890 */
    uint64_t v14_6894 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x43);  /* 0x100156894 */
    *(uint8_t *)(0x1019bdbf0 + 0x43) = (0x5e & ~ v14_6894) | (v14_6894 & 0xa1) ^ 0xad;  /* 0x1001568ac */
    uint64_t v8_68b0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x44);  /* 0x1001568b0 */
    *(uint8_t *)(0x1019bdbf0 + 0x44) = (v8_68b0 & 0xffffffcf) | (v8_68b0 & 0x30) ^ 0x80;  /* 0x1001568c8 */
    uint64_t v8_68cc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x45);  /* 0x1001568cc */
    *(uint8_t *)(0x1019bdbf0 + 0x45) = (v8_68cc - (v8_68cc & 0x1a)) - 0x66;  /* 0x1001568e0 */
    uint64_t v8_68e4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x46);  /* 0x1001568e4 */
    *(uint8_t *)(0x1019bdbf0 + 0x46) = v8_68e4 ^ 0xdb;  /* 0x1001568f0 */
    uint64_t v8_68f4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x47);  /* 0x1001568f4 */
    *(uint8_t *)(0x1019bdbf0 + 0x47) = (v8_68f4 & 0xf6) | (0x9 & ~ v8_68f4);  /* 0x100156908 */
    uint64_t v8_690c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x48);  /* 0x10015690c */
    *(uint8_t *)(0x1019bdbf0 + 0x48) = (v8_690c & 0xffffff87) | (v8_690c & 0x78) ^ 0xffffffe7;  /* 0x100156924 */
    uint64_t v8_6928 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x49);  /* 0x100156928 */
    *(uint8_t *)(0x1019bdbf0 + 0x49) = (v8_6928 - (v8_6928 & 0x38)) + 0x38;  /* 0x100156938 */
    uint64_t v8_693c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4a);  /* 0x10015693c */
    *(uint8_t *)(0x1019bdbf0 + 0x4a) = v8_693c ^ 0x52;  /* 0x100156944 */
    uint64_t v8_6948 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4b);  /* 0x100156948 */
    *(uint8_t *)(0x1019bdbf0 + 0x4b) = v8_6948 ^ 0x3a;  /* 0x100156954 */
    uint64_t v8_6958 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4c);  /* 0x100156958 */
    *(uint8_t *)(0x1019bdbf0 + 0x4c) = (v8_6958 - (v8_6958 & 0x35)) - 0x4b;  /* 0x10015696c */
    uint64_t v8_6970 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4d);  /* 0x100156970 */
    *(uint8_t *)(0x1019bdbf0 + 0x4d) = v8_6970 ^ 0xffffff81;  /* 0x100156978 */
    uint64_t v8_697c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4e);  /* 0x10015697c */
    *(uint8_t *)(0x1019bdbf0 + 0x4e) = (v8_697c - (v8_697c & 0x27)) + 0x27;  /* 0x100156990 */
    uint64_t v8_6994 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4f);  /* 0x100156994 */
    *(uint8_t *)(0x1019bdbf0 + 0x4f) = (0xcd & ~ v8_6994) | (v8_6994 & 0x32);  /* 0x1001569ac */
    uint64_t v8_69b0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x50);  /* 0x1001569b0 */
    *(uint8_t *)(0x1019bdbf0 + 0x50) = (v8_69b0 | 0x5b) & (0xa4 | ~ v8_69b0);  /* 0x1001569cc */
    uint64_t v8_69d0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x51);  /* 0x1001569d0 */
    *(uint8_t *)(0x1019bdbf0 + 0x51) = (v8_69d0 - (v8_69d0 & 0xfffffffd)) - 0x3;  /* 0x1001569e0 */
    uint64_t v8_69e4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x52);  /* 0x1001569e4 */
    *(uint8_t *)(0x1019bdbf0 + 0x52) = v8_69e4 ^ 0x9a;  /* 0x1001569f0 */
    uint64_t v8_69f4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x53);  /* 0x1001569f4 */
    *(uint8_t *)(0x1019bdbf0 + 0x53) = (0x75 & ~ v8_69f4) | (v8_69f4 & 0x8a) ^ 0x38;  /* 0x100156a10 */
    uint64_t v8_6a14 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x54);  /* 0x100156a14 */
    *(uint8_t *)(0x1019bdbf0 + 0x54) = (v8_6a14 - (v8_6a14 & 0x3f)) - 0x41;  /* 0x100156a24 */
    uint64_t v8_6a28 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x55);  /* 0x100156a28 */
    *(uint8_t *)(0x1019bdbf0 + 0x55) = v8_6a28 ^ 0xcd;  /* 0x100156a30 */
    uint64_t v8_6a34 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x56);  /* 0x100156a34 */
    *(uint8_t *)(0x1019bdbf0 + 0x56) = (0x63 | ~ v8_6a34) & (v8_6a34 | 0x9c);  /* 0x100156a4c */
    uint64_t v8_6a50 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x57);  /* 0x100156a50 */
    *(uint8_t *)(0x1019bdbf0 + 0x57) = (0x9e & ~ v8_6a50) | (v8_6a50 & 0x61) ^ 0xb2;  /* 0x100156a68 */
    uint64_t v8_6a6c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x58);  /* 0x100156a6c */
    *(uint8_t *)(0x1019bdbf0 + 0x58) = v8_6a6c ^ 0x1f;  /* 0x100156a74 */
    uint64_t v8_6a78 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x59);  /* 0x100156a78 */
    *(uint8_t *)(0x1019bdbf0 + 0x59) = (v8_6a78 - (v8_6a78 & 0x18)) - 0x68;  /* 0x100156a88 */
    uint64_t v8_6a8c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5a);  /* 0x100156a8c */
    *(uint8_t *)(0x1019bdbf0 + 0x5a) = v8_6a8c ^ 0xfffffff7;  /* 0x100156a94 */
    uint64_t v8_6a98 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5b);  /* 0x100156a98 */
    *(uint8_t *)(0x1019bdbf0 + 0x5b) = (v8_6a98 - (v8_6a98 & 0x20)) - 0x60;  /* 0x100156aa8 */
    uint64_t v8_6aac = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5c);  /* 0x100156aac */
    *(uint8_t *)(0x1019bdbf0 + 0x5c) = v8_6aac ^ 0x49;  /* 0x100156ab8 */
    uint64_t v8_6abc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5d);  /* 0x100156abc */
    *(uint8_t *)(0x1019bdbf0 + 0x5d) = v8_6abc ^ 0x4c;  /* 0x100156ac8 */
    uint64_t v8_6acc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5e);  /* 0x100156acc */
    *(uint8_t *)(0x1019bdbf0 + 0x5e) = (v8_6acc - (v8_6acc & 0x10)) - 0x70;  /* 0x100156adc */
    uint64_t v8_6ae0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5f);  /* 0x100156ae0 */
    *(uint8_t *)(0x1019bdbf0 + 0x5f) = v8_6ae0 ^ 0x94;  /* 0x100156aec */
    uint64_t v8_6af0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x60);  /* 0x100156af0 */
    *(uint8_t *)(0x1019bdbf0 + 0x60) = (v8_6af0 | 0xfffffffb) & (v8_6af0 | 0x4);  /* 0x100156b04 */
    uint64_t v8_6b08 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x61);  /* 0x100156b08 */
    *(uint8_t *)(0x1019bdbf0 + 0x61) = (0x6c | ~ v8_6b08) & (v8_6b08 | 0x93);  /* 0x100156b18 */
    uint64_t v8_6b1c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x62);  /* 0x100156b1c */
    *(uint8_t *)(0x1019bdbf0 + 0x62) = (0x29 | ~ v8_6b1c) & (v8_6b1c | 0xd6);  /* 0x100156b30 */
    uint64_t v8_6b34 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x63);  /* 0x100156b34 */
    *(uint8_t *)(0x1019bdbf0 + 0x63) = (0x67 & ~ v8_6b34) | (v8_6b34 & 0x98);  /* 0x100156b4c */
    uint64_t v8_6b50 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x64);  /* 0x100156b50 */
    *(uint8_t *)(0x1019bdbf0 + 0x64) = (v8_6b50 | 0x3d) & (0xc2 | ~ v8_6b50);  /* 0x100156b6c */
    uint64_t v8_6b70 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x65);  /* 0x100156b70 */
    *(uint8_t *)(0x1019bdbf0 + 0x65) = v8_6b70 ^ 0x85;  /* 0x100156b7c */
    uint64_t v8_6b80 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x66);  /* 0x100156b80 */
    *(uint8_t *)(0x1019bdbf0 + 0x66) = (0x19 & ~ v8_6b80) | (v8_6b80 & 0xe6);  /* 0x100156b98 */
    uint64_t v8_6b9c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x67);  /* 0x100156b9c */
    *(uint8_t *)(0x1019bdbf0 + 0x67) = v8_6b9c ^ 0x49;  /* 0x100156ba4 */
    uint64_t v8_6ba8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x68);  /* 0x100156ba8 */
    *(uint8_t *)(0x1019bdbf0 + 0x68) = v8_6ba8 ^ 0x84;  /* 0x100156bb0 */
    uint64_t v8_6bb4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x69);  /* 0x100156bb4 */
    *(uint8_t *)(0x1019bdbf0 + 0x69) = (v8_6bb4 & 0xfffffffd) | (v8_6bb4 & 0x2);  /* 0x100156bc8 */
    uint64_t v8_6bcc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6a);  /* 0x100156bcc */
    *(uint8_t *)(0x1019bdbf0 + 0x6a) = (0x6 & ~ v8_6bcc) | (v8_6bcc & 0xfffffff9) ^ 0x95;  /* 0x100156bec */
    uint64_t v3_6bf0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6b);  /* 0x100156bf0 */
    *(uint8_t *)(0x1019bdbf0 + 0x6b) = v3_6bf0 ^ 0x92;  /* 0x100156bfc */
    uint64_t v3_6c00 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6c);  /* 0x100156c00 */
    *(uint8_t *)(0x1019bdbf0 + 0x6c) = (0x64 & ~ v3_6c00) | (v3_6c00 & 0x9b) ^ 0x24;  /* 0x100156c1c */
    uint64_t v3_6c20 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6d);  /* 0x100156c20 */
    *(uint8_t *)(0x1019bdbf0 + 0x6d) = (v3_6c20 | 0x80) & (v3_6c20 | 0x7f);  /* 0x100156c34 */
    uint64_t v8_6c38 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6e);  /* 0x100156c38 */
    *(uint8_t *)(0x1019bdbf0 + 0x6e) = (0xdb & ~ v8_6c38) | (v8_6c38 & 0x24);  /* 0x100156c48 */
    uint64_t v8_6c4c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6f);  /* 0x100156c4c */
    *(uint8_t *)(0x1019bdbf0 + 0x6f) = v8_6c4c ^ 0x28;  /* 0x100156c58 */
    uint64_t v8_6c5c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x70);  /* 0x100156c5c */
    *(uint8_t *)(0x1019bdbf0 + 0x70) = (0x8a & ~ v8_6c5c) | (v8_6c5c & 0x75);  /* 0x100156c6c */
    uint64_t v8_6c70 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x71);  /* 0x100156c70 */
    *(uint8_t *)(0x1019bdbf0 + 0x71) = (0x76 & ~ v8_6c70) | (v8_6c70 & 0x89);  /* 0x100156c80 */
    uint64_t v8_6c84 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x72);  /* 0x100156c84 */
    /* 0x100156c8c: bfxil w16, w8, #0, #5 */
    *(uint8_t *)(0x1019bdbf0 + 0x72) = v8_6c84;  /* 0x100156c90 */
    uint64_t v8_6c9c = (*(uint8_t *)(*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0)))) ^ 0x46;  /* 0x100156c9c */
    *(uint8_t *)(*(uint64_t *)(0 + 0x6c0)) = v8_6c9c;  /* 0x100156ca0 */
    uint64_t v8_6ca4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1);  /* 0x100156ca4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1) = v8_6ca4 ^ 0x80;  /* 0x100156cac */
    uint64_t v8_6cb0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2);  /* 0x100156cb0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2) = (v8_6cb0 | 0x80) & (v8_6cb0 | 0x7f);  /* 0x100156cc4 */
    uint64_t v8_6cc8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3);  /* 0x100156cc8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3) = v8_6cc8 ^ 0x32;  /* 0x100156cd0 */
    uint64_t v8_6cd4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4);  /* 0x100156cd4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4) = v8_6cd4 ^ 0x2f;  /* 0x100156ce0 */
    uint64_t v8_6ce4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5);  /* 0x100156ce4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5) = (v8_6ce4 - (v8_6ce4 & 0x25)) + 0x25;  /* 0x100156cf8 */
    uint64_t v8_6cfc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6);  /* 0x100156cfc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6) = (v8_6cfc - (v8_6cfc & 0x6d)) - 0x13;  /* 0x100156d10 */
    uint64_t v8_6d14 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7);  /* 0x100156d14 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7) = v8_6d14 ^ 0xb7;  /* 0x100156d20 */
    uint64_t v8_6d24 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8);  /* 0x100156d24 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8) = (0xad & ~ v8_6d24) | (v8_6d24 & 0x52);  /* 0x100156d34 */
    uint64_t v8_6d38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9);  /* 0x100156d38 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9) = (-1) ^ v8_6d38 + v8_6d38;  /* 0x100156d48 */
    uint64_t v8_6d4c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xa);  /* 0x100156d4c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xa) = (v8_6d4c - (v8_6d4c & 0x3c)) - 0x44;  /* 0x100156d5c */
    uint64_t v8_6d60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xb);  /* 0x100156d60 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xb) = (v8_6d60 | 0xffffff9f) & (v8_6d60 | 0x60);  /* 0x100156d78 */
    uint64_t v8_6d7c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xc);  /* 0x100156d7c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xc) = v8_6d7c ^ 0xbd;  /* 0x100156d84 */
    uint64_t v8_6d88 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xd);  /* 0x100156d88 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xd) = (v8_6d88 & 0xa7) | (0x58 & ~ v8_6d88);  /* 0x100156da4 */
    uint64_t v8_6da8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xe);  /* 0x100156da8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xe) = (0x8c | ~ v8_6da8) & (v8_6da8 | 0x73);  /* 0x100156dc0 */
    uint64_t v8_6dc4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xf);  /* 0x100156dc4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xf) = v8_6dc4 ^ 0xab;  /* 0x100156dd0 */
    uint64_t v8_6dd4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x10);  /* 0x100156dd4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x10) = (0x38 & ~ v8_6dd4) | (v8_6dd4 & 0xffffffc7) ^ 0xeb;  /* 0x100156df0 */
    uint64_t v8_6df4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x11);  /* 0x100156df4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x11) = v8_6df4 ^ 0x92;  /* 0x100156dfc */
    uint64_t v8_6e00 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x12);  /* 0x100156e00 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x12) = v8_6e00 ^ 0x6e;  /* 0x100156e08 */
    uint64_t v8_6e0c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x13);  /* 0x100156e0c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x13) = v8_6e0c ^ 0x41;  /* 0x100156e18 */
    uint64_t v8_6e1c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x14);  /* 0x100156e1c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x14) = (v8_6e1c - (v8_6e1c & 0x52)) - 0x2e;  /* 0x100156e2c */
    uint64_t v8_6e30 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x15);  /* 0x100156e30 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x15) = v8_6e30 ^ 0x47;  /* 0x100156e3c */
    uint64_t v8_6e40 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x16);  /* 0x100156e40 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x16) = (v8_6e40 - (v8_6e40 & 0x32)) - 0x4e;  /* 0x100156e50 */
    uint64_t v8_6e54 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x17);  /* 0x100156e54 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x17) = (v8_6e54 - (v8_6e54 & 0x56)) + 0x56;  /* 0x100156e68 */
    uint64_t v8_6e6c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x18);  /* 0x100156e6c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x18) = (0x95 & ~ v8_6e6c) | (v8_6e6c & 0x6a) ^ 0x6d;  /* 0x100156e84 */
    uint64_t v8_6e88 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x19);  /* 0x100156e88 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x19) = (v8_6e88 - (v8_6e88 & 0x36)) + 0x36;  /* 0x100156e9c */
    uint64_t v8_6ea0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1a);  /* 0x100156ea0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1a) = (v8_6ea0 & 0x4c) | (0xb3 & ~ v8_6ea0);  /* 0x100156eb8 */
    uint64_t v8_6ebc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1b);  /* 0x100156ebc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1b) = (v8_6ebc - (v8_6ebc & 0x18)) + 0x18;  /* 0x100156ecc */
    uint64_t v8_6ed0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1c);  /* 0x100156ed0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1c) = v8_6ed0 ^ 0xc8;  /* 0x100156edc */
    uint64_t v8_6ee0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1d);  /* 0x100156ee0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1d) = v8_6ee0 ^ 0x6;  /* 0x100156ee8 */
    uint64_t v8_6eec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1e);  /* 0x100156eec */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1e) = (v8_6eec - (v8_6eec & 0xeeeeeeee)) + 0x6e;  /* 0x100156efc */
    uint64_t v8_6f00 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1f);  /* 0x100156f00 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1f) = v8_6f00 ^ 0xffffffbf;  /* 0x100156f08 */
    uint64_t v8_6f0c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x20);  /* 0x100156f0c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x20) = (0xea | ~ v8_6f0c) & (v8_6f0c | 0x15);  /* 0x100156f24 */
    uint64_t v8_6f28 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x21);  /* 0x100156f28 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x21) = v8_6f28 ^ 0x49;  /* 0x100156f30 */
    uint64_t v8_6f34 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x22);  /* 0x100156f34 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x22) = (0x5 & ~ v8_6f34) | (v8_6f34 & 0xfa);  /* 0x100156f48 */
    uint64_t v8_6f4c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x23);  /* 0x100156f4c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x23) = (0xa7 & ~ v8_6f4c) | (v8_6f4c & 0x58);  /* 0x100156f5c */
    uint64_t v8_6f60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x24);  /* 0x100156f60 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x24) = (v8_6f60 | 0x10) & (v8_6f60 | 0xffffffef);  /* 0x100156f78 */
    uint64_t v8_6f7c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x25);  /* 0x100156f7c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x25) = v8_6f7c ^ 0x4b;  /* 0x100156f88 */
    uint64_t v8_6f8c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x26);  /* 0x100156f8c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x26) = v8_6f8c ^ 0x82;  /* 0x100156f98 */
    uint64_t v8_6f9c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x27);  /* 0x100156f9c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x27) = v8_6f9c ^ 0xffffffc1;  /* 0x100156fa4 */
    uint64_t v8_6fa8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x28);  /* 0x100156fa8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x28) = v8_6fa8 ^ 0x8a;  /* 0x100156fb0 */
    uint64_t v8_6fb4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x29);  /* 0x100156fb4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x29) = v8_6fb4 ^ 0xaf;  /* 0x100156fc0 */
    uint64_t v8_6fc4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2a);  /* 0x100156fc4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2a) = v8_6fc4 ^ 0xf5;  /* 0x100156fd0 */
    uint64_t v8_6fd4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2b);  /* 0x100156fd4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2b) = (v8_6fd4 - (v8_6fd4 & 0x40)) + 0x40;  /* 0x100156fe4 */
    uint64_t v8_6fe8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2c);  /* 0x100156fe8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2c) = v8_6fe8 ^ 0xc;  /* 0x100156ff0 */
    uint64_t v8_6ff4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2d);  /* 0x100156ff4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2d) = v8_6ff4 ^ 0x99999999;  /* 0x100156ffc */
    uint64_t v8_7000 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2e);  /* 0x100157000 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2e) = v8_7000 ^ 0x6c;  /* 0x100157008 */
    uint64_t v8_700c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2f);  /* 0x10015700c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2f) = (0x57 & ~ v8_700c) | (v8_700c & 0xa8);  /* 0x100157024 */
    uint64_t v14_7028 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x30);  /* 0x100157028 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x30) = (0x4e & ~ v14_7028) | (v14_7028 & 0xb1);  /* 0x100157040 */
    uint64_t v14_7044 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x31);  /* 0x100157044 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x31) = v14_7044 ^ 0x7d;  /* 0x100157050 */
    uint64_t v14_7054 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x32);  /* 0x100157054 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x32) = v14_7054 ^ 0xf2;  /* 0x100157060 */
    uint64_t v14_7064 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x33);  /* 0x100157064 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x33) = v14_7064 ^ 0x86;  /* 0x100157070 */
    uint64_t v14_7074 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x34);  /* 0x100157074 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x34) = v14_7074 ^ 0xfffffff9;  /* 0x10015707c */
    uint64_t v14_7080 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x35);  /* 0x100157080 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x35) = v14_7080 ^ 0x69;  /* 0x10015708c */
    uint64_t v14_7090 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x36);  /* 0x100157090 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x36) = (v14_7090 | 0xfffffff1) & (v14_7090 | 0xe);  /* 0x1001570a4 */
    uint64_t v14_70a8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x37);  /* 0x1001570a8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x37) = (v14_70a8 - (v14_70a8 & 0x6a)) + 0x6a;  /* 0x1001570b8 */
    uint64_t v14_70bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x38);  /* 0x1001570bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x38) = v14_70bc ^ 0xc2;  /* 0x1001570c4 */
    uint64_t v14_70c8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x39);  /* 0x1001570c8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x39) = v14_70c8 ^ 0xa;  /* 0x1001570d4 */
    uint64_t v14_70d8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3a);  /* 0x1001570d8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3a) = (v14_70d8 & 0x11111111) | (v14_70d8 & 0xeeeeeeee);  /* 0x1001570ec */
    uint64_t v14_70f0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3b);  /* 0x1001570f0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3b) = (v14_70f0 & 0x37) | (0xc8 & ~ v14_70f0);  /* 0x100157108 */
    uint64_t v14_710c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3c);  /* 0x10015710c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3c) = (v14_710c - (v14_710c & 0xffffffef)) + 0x6f;  /* 0x10015711c */
    uint64_t v14_7120 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3d);  /* 0x100157120 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3d) = v14_7120 ^ 0x45;  /* 0x10015712c */
    uint64_t v14_7130 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3e);  /* 0x100157130 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3e) = v14_7130 ^ 0x38;  /* 0x100157138 */
    uint64_t v14_713c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3f);  /* 0x10015713c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3f) = v14_713c ^ 0x50;  /* 0x100157148 */
    uint64_t v14_714c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x40);  /* 0x10015714c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x40) = v14_714c ^ 0x29;  /* 0x100157158 */
    uint64_t v14_715c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x41);  /* 0x10015715c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x41) = v14_715c ^ 0x8a;  /* 0x100157164 */
    uint64_t v14_7168 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x42);  /* 0x100157168 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x42) = v14_7168 ^ 0xbe;  /* 0x100157174 */
    uint64_t v14_7178 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x43);  /* 0x100157178 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x43) = (0x9a & ~ v14_7178) | (v14_7178 & 0x65);  /* 0x100157190 */
    uint64_t v14_7194 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x44);  /* 0x100157194 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x44) = v14_7194 ^ 0x12;  /* 0x1001571a0 */
    uint64_t v14_71a4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x45);  /* 0x1001571a4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x45) = (v14_71a4 & 0x37) | (0xc8 & ~ v14_71a4);  /* 0x1001571b8 */
    uint64_t v1_71bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x46);  /* 0x1001571bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x46) = (0xda & ~ v1_71bc) | (v1_71bc & 0x25) ^ 0x35;  /* 0x1001571d8 */
    uint64_t v17_71dc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x47);  /* 0x1001571dc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x47) = (0xa8 & ~ v17_71dc) | (v17_71dc & 0x57);  /* 0x1001571ec */
    uint64_t v15_71f0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x48);  /* 0x1001571f0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x48) = (v15_71f0 - (v15_71f0 & 0xe)) - 0x72;  /* 0x100157200 */
    uint64_t v15_7204 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x49);  /* 0x100157204 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x49) = (v15_7204 | 0x39) & (0xc6 | ~ v15_7204);  /* 0x100157220 */
    uint64_t v15_7224 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4a);  /* 0x100157224 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4a) = v15_7224 ^ 0xffffffe7;  /* 0x10015722c */
    uint64_t v15_7230 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4b);  /* 0x100157230 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4b) = (v15_7230 - (v15_7230 & 0x6)) + 0x6;  /* 0x100157240 */
    uint64_t v15_7244 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4c);  /* 0x100157244 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4c) = v15_7244 ^ 0xd6;  /* 0x10015724c */
    uint64_t v15_7250 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4d);  /* 0x100157250 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4d) = v15_7250 ^ 0x4;  /* 0x100157258 */
    uint64_t v15_725c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4e);  /* 0x10015725c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4e) = (0xb8 & ~ v15_725c) | (v15_725c & 0x47);  /* 0x100157270 */
    uint64_t v15_7274 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4f);  /* 0x100157274 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4f) = (v15_7274 - (v15_7274 & 0x7c)) + 0x7c;  /* 0x100157284 */
    uint64_t v15_7288 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x50);  /* 0x100157288 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x50) = v15_7288 ^ 0xb5;  /* 0x100157294 */
    uint64_t v15_7298 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x51);  /* 0x100157298 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x51) = (v15_7298 - (v15_7298 & 0x75)) + 0x75;  /* 0x1001572ac */
    uint64_t v15_72b0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x52);  /* 0x1001572b0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x52) = (0x90 & ~ v15_72b0) | (v15_72b0 & 0x6f) ^ 0xa3;  /* 0x1001572d0 */
    uint64_t v15_72d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x53);  /* 0x1001572d4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x53) = v15_72d4 ^ 0xfffffff7;  /* 0x1001572dc */
    uint64_t v15_72e0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x54);  /* 0x1001572e0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x54) = v15_72e0 ^ 0x28;  /* 0x1001572e8 */
    uint64_t v15_72ec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x55);  /* 0x1001572ec */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x55) = v15_72ec ^ 0xac;  /* 0x1001572f8 */
    uint64_t v15_72fc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x56);  /* 0x1001572fc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x56) = v15_72fc ^ 0xb8;  /* 0x100157304 */
    uint64_t v15_7308 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x57);  /* 0x100157308 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x57) = v15_7308 ^ 0xda;  /* 0x100157310 */
    uint64_t v14_7314 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x58);  /* 0x100157314 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x58) = v14_7314 ^ 0xc9;  /* 0x100157320 */
    uint64_t v14_7324 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x59);  /* 0x100157324 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x59) = v14_7324 ^ 0xec;  /* 0x100157330 */
    uint64_t v14_7334 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5a);  /* 0x100157334 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5a) = (v14_7334 - (v14_7334 & 0x7e)) + 0x7e;  /* 0x100157344 */
    uint64_t v14_7348 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5b);  /* 0x100157348 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5b) = v14_7348 ^ 0xb6;  /* 0x100157354 */
    uint64_t v14_7358 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5c);  /* 0x100157358 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5c) = v14_7358 ^ 0xd6;  /* 0x100157360 */
    uint64_t v14_7364 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5d);  /* 0x100157364 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5d) = (0x6f & ~ v14_7364) | (v14_7364 & 0x90);  /* 0x100157374 */
    uint64_t v14_7378 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5e);  /* 0x100157378 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5e) = v14_7378 ^ 0x18;  /* 0x100157380 */
    uint64_t v14_7384 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5f);  /* 0x100157384 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5f) = v14_7384 ^ 0xa6;  /* 0x100157390 */
    uint64_t v14_7394 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x60);  /* 0x100157394 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x60) = v14_7394 ^ 0x60;  /* 0x10015739c */
    uint64_t v14_73a0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x61);  /* 0x1001573a0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x61) = v14_73a0 ^ 0x61;  /* 0x1001573ac */
    uint64_t v14_73b0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x62);  /* 0x1001573b0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x62) = (0x58 | ~ v14_73b0) & (v14_73b0 | 0xa7);  /* 0x1001573c0 */
    uint64_t v14_73c4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x63);  /* 0x1001573c4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x63) = (v14_73c4 - (v14_73c4 & 0x4b)) - 0x35;  /* 0x1001573d8 */
    uint64_t v14_73dc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x64);  /* 0x1001573dc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x64) = (v14_73dc & 0xdc) | (0x23 & ~ v14_73dc);  /* 0x1001573f8 */
    uint64_t v14_73fc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x65);  /* 0x1001573fc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x65) = (0xb4 | ~ v14_73fc) & (v14_73fc | 0x4b);  /* 0x100157414 */
    uint64_t v14_7418 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x66);  /* 0x100157418 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x66) = (0x4e | ~ v14_7418) & (v14_7418 | 0xb1);  /* 0x100157428 */
    uint64_t v8_742c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x67);  /* 0x10015742c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x67) = v8_742c ^ 0xec;  /* 0x100157434 */
    uint64_t v8_7438 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x68);  /* 0x100157438 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x68) = (v8_7438 & 0x72) | (0x8d & ~ v8_7438);  /* 0x100157454 */
    uint64_t v8_7458 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x69);  /* 0x100157458 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x69) = v8_7458 ^ 0xffffff83;  /* 0x100157460 */
    uint64_t v8_7464 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6a);  /* 0x100157464 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6a) = v8_7464 ^ 0x30;  /* 0x10015746c */
    uint64_t v8_7470 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6b);  /* 0x100157470 */
    /* 0x10015747c: bfxil w14, w8, #0, #2 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6b) = (0xfc & ~ v8_7470) ^ 0xd4;  /* 0x100157488 */
    uint64_t v8_748c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6c);  /* 0x10015748c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6c) = (0x70 & ~ v8_748c) | (v8_748c & 0xffffff8f) ^ 0x72;  /* 0x1001574a8 */
    uint64_t v8_74ac = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6d);  /* 0x1001574ac */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6d) = (0xa & ~ v8_74ac) | (v8_74ac & 0xf5) ^ 0x11111111;  /* 0x1001574c0 */
    uint64_t v8_74c4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6e);  /* 0x1001574c4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6e) = (v8_74c4 - (v8_74c4 & 0xfffffffb)) + 0x7b;  /* 0x1001574d4 */
    uint64_t v8_74d8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6f);  /* 0x1001574d8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6f) = (v8_74d8 - (v8_74d8 & 0xbbbbbbbb)) + 0x3b;  /* 0x1001574e8 */
    uint64_t v8_74ec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x70);  /* 0x1001574ec */
    /* 0x1001574f8: bfxil w14, w8, #0, #2 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x70) = v8_74ec & 0xfc;  /* 0x100157500 */
    uint64_t v8_7504 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x71);  /* 0x100157504 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x71) = (0x8 & ~ v8_7504) | (v8_7504 & 0xfffffff7) ^ 0x4e;  /* 0x10015751c */
    uint64_t v8_7520 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x72);  /* 0x100157520 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x72) = (0x68 & ~ v8_7520) | (v8_7520 & 0x97) ^ 0x2f;  /* 0x100157540 */
    uint64_t v8_7544 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x73);  /* 0x100157544 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x73) = v8_7544 ^ 0xfe;  /* 0x10015754c */
    uint64_t v8_7550 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x74);  /* 0x100157550 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x74) = v8_7550 ^ 0x8e;  /* 0x10015755c */
    uint64_t v16_7560 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x75);  /* 0x100157560 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x75) = (v16_7560 | 0xd1) & (0x2e | ~ v16_7560);  /* 0x10015757c */
    uint64_t v16_7580 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x76);  /* 0x100157580 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x76) = v16_7580 ^ 0xffffffcf;  /* 0x100157588 */
    uint64_t v16_758c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x77);  /* 0x10015758c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x77) = v16_758c ^ 0x66666666;  /* 0x100157594 */
    uint64_t v16_7598 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x78);  /* 0x100157598 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x78) = (0x9b | ~ v16_7598) & (v16_7598 | 0x64);  /* 0x1001575b0 */
    uint64_t v16_75b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x79);  /* 0x1001575b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x79) = (0x86 | ~ v16_75b4) & (v16_75b4 | 0x79);  /* 0x1001575c8 */
    uint64_t v16_75cc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7a);  /* 0x1001575cc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7a) = (0xc9 & ~ v16_75cc) | (v16_75cc & 0x36) ^ 0xe4;  /* 0x1001575e4 */
    uint64_t v15_75e8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7b);  /* 0x1001575e8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7b) = (0x7a & ~ v15_75e8) | (v15_75e8 & 0x85) ^ 0x3;  /* 0x100157604 */
    uint64_t v15_7608 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7c);  /* 0x100157608 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7c) = (0x5f & ~ v15_7608) | (v15_7608 & 0xa0) ^ 0xffffffe3;  /* 0x100157624 */
    uint64_t v15_7628 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7d);  /* 0x100157628 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7d) = v15_7628 ^ 0xffffffe7;  /* 0x100157630 */
    uint64_t v15_7634 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7e);  /* 0x100157634 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7e) = v15_7634;  /* 0x100157638 */
    uint64_t v15_763c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7f);  /* 0x10015763c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7f) = (v15_763c - (v15_763c & 0x1d)) - 0x63;  /* 0x100157650 */
    uint64_t v15_7654 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x80);  /* 0x100157654 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x80) = v15_7654 ^ 0x82;  /* 0x10015765c */
    uint64_t v15_7660 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x81);  /* 0x100157660 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x81) = (v15_7660 - (v15_7660 & 0x12)) + 0x12;  /* 0x100157670 */
    uint64_t v15_7674 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x82);  /* 0x100157674 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x82) = (v15_7674 & 0x2e) | (0xd1 & ~ v15_7674);  /* 0x100157688 */
    uint64_t v15_768c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x83);  /* 0x10015768c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x83) = (v15_768c & 0xd1) | (0x2e & ~ v15_768c);  /* 0x1001576a0 */
    uint64_t v8_76a4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x84);  /* 0x1001576a4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x84) = (v8_76a4 & 0xaaaaaaaa) | (v8_76a4 & 0x55555555);  /* 0x1001576b8 */
    uint64_t v8_76bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x85);  /* 0x1001576bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x85) = (v8_76bc - (v8_76bc & 0x64)) - 0x1c;  /* 0x1001576cc */
    uint64_t v8_76d0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x86);  /* 0x1001576d0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x86) = (v8_76d0 - (v8_76d0 & 0xffffffdf)) - 0x21;  /* 0x1001576e0 */
    uint64_t v8_76e4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x87);  /* 0x1001576e4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x87) = (v8_76e4 & 0x1a) | (0xe5 & ~ v8_76e4);  /* 0x100157700 */
    uint64_t v8_7704 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x88);  /* 0x100157704 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x88) = v8_7704 ^ 0x9a;  /* 0x10015770c */
    uint64_t v8_7710 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x89);  /* 0x100157710 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x89) = v8_7710 ^ 0x53;  /* 0x10015771c */
    uint64_t v8_7720 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8a);  /* 0x100157720 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8a) = (0xae & ~ v8_7720) | (v8_7720 & 0x51);  /* 0x100157738 */
    uint64_t v8_773c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8b);  /* 0x10015773c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8b) = (0x72 & ~ v8_773c) | (v8_773c & 0x8d);  /* 0x10015774c */
    uint64_t v8_7750 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8c);  /* 0x100157750 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8c) = v8_7750 ^ 0x4c;  /* 0x10015775c */
    uint64_t v8_7760 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8d);  /* 0x100157760 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8d) = (v8_7760 - (v8_7760 & 0x6)) - 0x7a;  /* 0x100157770 */
    uint64_t v8_7774 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8e);  /* 0x100157774 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8e) = v8_7774 ^ 0x19;  /* 0x100157780 */
    uint64_t v8_7784 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8f);  /* 0x100157784 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8f) = (v8_7784 | 0x8e) & (0x71 | ~ v8_7784);  /* 0x10015779c */
    uint64_t v8_77a0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x90);  /* 0x1001577a0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x90) = (v8_77a0 - (v8_77a0 & 0x7)) + 0x7;  /* 0x1001577b0 */
    uint64_t v8_77b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x91);  /* 0x1001577b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x91) = v8_77b4 ^ 0xffffffe3;  /* 0x1001577bc */
    uint64_t v8_77c0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x92);  /* 0x1001577c0 */
    uint64_t v14_77c8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x94);  /* 0x1001577c8 */
    uint64_t v16_77d0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x95);  /* 0x1001577d0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x92) = v8_77c0 ^ 0xae;  /* 0x1001577d4 */
    uint64_t v8_77d8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x93);  /* 0x1001577d8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x93) = v8_77d8 ^ 0xc8;  /* 0x1001577e0 */
    /* 0x1001577e8: bfxil w8, w15, #0, #2 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x94) = (v14_77c8 & 0xfc) ^ 0xe8;  /* 0x1001577f4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x95) = v16_77d0 ^ 0xd2;  /* 0x100157800 */
    uint64_t v8_7804 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x96);  /* 0x100157804 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x96) = (v8_7804 - (v8_7804 & 0x4b)) - 0x35;  /* 0x100157814 */
    uint64_t v8_7818 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x97);  /* 0x100157818 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x97) = (0x21 | ~ v8_7818) & (v8_7818 | 0xde);  /* 0x100157830 */
    uint64_t v8_7834 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x98);  /* 0x100157834 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x98) = v8_7834 ^ 0x95;  /* 0x100157840 */
    uint64_t v8_7844 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x99);  /* 0x100157844 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x99) = v8_7844 ^ 0x6d;  /* 0x10015784c */
    uint64_t v8_7850 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9a);  /* 0x100157850 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9a) = (v8_7850 - (v8_7850 & 0x2)) - 0x7e;  /* 0x100157860 */
    uint64_t v8_7864 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9d);  /* 0x100157864 */
    uint64_t v15_786c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9b);  /* 0x10015786c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9b) = (v15_786c - (v15_786c & 0x18)) - 0x68;  /* 0x10015787c */
    uint64_t v15_7880 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9c);  /* 0x100157880 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9c) = v15_7880 ^ 0x3;  /* 0x100157888 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9d) = (v8_7864 & 0x18) | (v8_7864 & 0xffffffe7);  /* 0x10015789c */
    uint64_t v8_78a0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9e);  /* 0x1001578a0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9e) = v8_78a0 ^ 0xed;  /* 0x1001578ac */
    uint64_t v8_78b0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xa0);  /* 0x1001578b0 */
    uint64_t v14_78b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9f);  /* 0x1001578b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9f) = v14_78b4 ^ 0x57;  /* 0x1001578bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xa0) = v8_78b0 ^ 0x5a;  /* 0x1001578c8 */
    uint64_t v9_78e0 = (*(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)])) & 0xe;  /* 0x1001578e0 */
    uint64_t v8_78e4 = (*(uint8_t *)(dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)])) - v9_78e0;  /* 0x1001578e4 */
    *(uint8_t *)(0x1019bdbf0) = v8_78e4 - 0x72;  /* 0x1001578ec */
    uint64_t v16_78f0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1);  /* 0x1001578f0 */
    *(uint8_t *)(0x1019bdbf0 + 0x1) = (0x97 & ~ v16_78f0) | (v16_78f0 & 0x68);  /* 0x100157908 */
    uint64_t v16_790c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2);  /* 0x10015790c */
    *(uint8_t *)(0x1019bdbf0 + 0x2) = v16_790c ^ 0x6b;  /* 0x100157918 */
    uint64_t v16_791c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3);  /* 0x10015791c */
    *(uint8_t *)(0x1019bdbf0 + 0x3) = (v16_791c - (v16_791c & 0x2d)) - 0x53;  /* 0x100157930 */
    uint64_t v16_7934 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4);  /* 0x100157934 */
    *(uint8_t *)(0x1019bdbf0 + 0x4) = v16_7934 ^ 0x4c;  /* 0x100157944 */
    uint64_t v16_7948 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5);  /* 0x100157948 */
    *(uint8_t *)(0x1019bdbf0 + 0x5) = (v16_7948 & 0xffffffcf) | (v16_7948 & 0x30) ^ 0x3a;  /* 0x100157968 */
    uint64_t v16_796c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6);  /* 0x10015796c */
    *(uint8_t *)(0x1019bdbf0 + 0x6) = v16_796c ^ 0xca;  /* 0x100157978 */
    uint64_t v16_797c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x7);  /* 0x10015797c */
    *(uint8_t *)(0x1019bdbf0 + 0x7) = v16_797c ^ 0xa1;  /* 0x100157988 */
    uint64_t v16_798c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x8);  /* 0x10015798c */
    *(uint8_t *)(0x1019bdbf0 + 0x8) = v16_798c ^ 0x19;  /* 0x100157998 */
    uint64_t v15_79c0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x9);  /* 0x1001579c0 */
    *(uint8_t *)(0x1019bdbf0 + 0x9) = (v15_79c0 - (v15_79c0 & 0x1c)) - 0x64;  /* 0x1001579d0 */
    /* 0x1001579dc: umull x15, w14, w15 */
    uint64_t v14_79e0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xa);  /* 0x1001579e0 */
    /* 0x1001579e8: bfxil w14, w16, #0, #3 */
    *(uint8_t *)(0x1019bdbf0 + 0xa) = v14_79e0;  /* 0x1001579ec */
    uint64_t v14_79f0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xb);  /* 0x1001579f0 */
    *(uint8_t *)(0x1019bdbf0 + 0xb) = v14_79f0 ^ 0x29;  /* 0x100157a00 */
    uint64_t v16_7a04 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xc);  /* 0x100157a04 */
    *(uint8_t *)(0x1019bdbf0 + 0xc) = v16_7a04 ^ 0x52;  /* 0x100157a10 */
    uint64_t v16_7a14 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xd);  /* 0x100157a14 */
    *(uint8_t *)(0x1019bdbf0 + 0xd) = (0x51 & ~ v16_7a14) | (v16_7a14 & 0xae) ^ 0xa3;  /* 0x100157a34 */
    uint64_t v16_7a38 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xe);  /* 0x100157a38 */
    *(uint8_t *)(0x1019bdbf0 + 0xe) = v16_7a38 ^ 0xa;  /* 0x100157a44 */
    uint64_t v16_7a48 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0xf);  /* 0x100157a48 */
    *(uint8_t *)(0x1019bdbf0 + 0xf) = (0xf6 & ~ v16_7a48) | (v16_7a48 & 0x9);  /* 0x100157a60 */
    uint64_t v16_7a64 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x10);  /* 0x100157a64 */
    *(uint8_t *)(0x1019bdbf0 + 0x10) = v16_7a64 ^ 0x8d;  /* 0x100157a70 */
    uint64_t v16_7a74 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x11);  /* 0x100157a74 */
    *(uint8_t *)(0x1019bdbf0 + 0x11) = v16_7a74 ^ 0x7;  /* 0x100157a7c */
    uint64_t v16_7a80 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x12);  /* 0x100157a80 */
    *(uint8_t *)(0x1019bdbf0 + 0x12) = (0x86 & ~ v16_7a80) | (v16_7a80 & 0x79) ^ 0x32;  /* 0x100157aa0 */
    uint64_t v16_7aa4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x13);  /* 0x100157aa4 */
    *(uint8_t *)(0x1019bdbf0 + 0x13) = (v16_7aa4 - (v16_7aa4 & 0x1b)) - 0x65;  /* 0x100157abc */
    uint64_t v16_7ac0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x14);  /* 0x100157ac0 */
    *(uint8_t *)(0x1019bdbf0 + 0x14) = (0x90 | ~ v16_7ac0) & (v16_7ac0 | 0x6f);  /* 0x100157adc */
    uint64_t v16_7ae0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x15);  /* 0x100157ae0 */
    *(uint8_t *)(0x1019bdbf0 + 0x15) = (v16_7ae0 - (v16_7ae0 & 0x6c)) + 0x6c;  /* 0x100157af4 */
    uint64_t v16_7af8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x16);  /* 0x100157af8 */
    *(uint8_t *)(0x1019bdbf0 + 0x16) = (0x10 & ~ v16_7af8) | (v16_7af8 & 0xffffffef);  /* 0x100157b0c */
    uint64_t v16_7b10 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x17);  /* 0x100157b10 */
    *(uint8_t *)(0x1019bdbf0 + 0x17) = (v16_7b10 - (v16_7b10 & 0x60)) - 0x20;  /* 0x100157b20 */
    uint64_t v16_7b24 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x18);  /* 0x100157b24 */
    *(uint8_t *)(0x1019bdbf0 + 0x18) = (v16_7b24 - (v16_7b24 & 0x2f)) + 0x2f;  /* 0x100157b38 */
    uint64_t v16_7b3c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x19);  /* 0x100157b3c */
    *(uint8_t *)(0x1019bdbf0 + 0x19) = v16_7b3c ^ 0xec;  /* 0x100157b48 */
    uint64_t v16_7b4c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1a);  /* 0x100157b4c */
    *(uint8_t *)(0x1019bdbf0 + 0x1a) = (0x28 | ~ v16_7b4c) & (v16_7b4c | 0xd7);  /* 0x100157b64 */
    uint64_t v16_7b68 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1b);  /* 0x100157b68 */
    *(uint8_t *)(0x1019bdbf0 + 0x1b) = (v16_7b68 - (v16_7b68 & 0x99999999)) + 0x19;  /* 0x100157b78 */
    uint64_t v16_7b7c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1c);  /* 0x100157b7c */
    *(uint8_t *)(0x1019bdbf0 + 0x1c) = (v16_7b7c & 0x3a) | (0xc5 & ~ v16_7b7c);  /* 0x100157b98 */
    uint64_t v2_7ba8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1d);  /* 0x100157ba8 */
    *(uint8_t *)(0x1019bdbf0 + 0x1d) = v2_7ba8 ^ 0xfffffffd;  /* 0x100157bb4 */
    uint64_t v15_7bb8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1e);  /* 0x100157bb8 */
    *(uint8_t *)(0x1019bdbf0 + 0x1e) = v15_7bb8 ^ 0xfa;  /* 0x100157bc4 */
    uint64_t v15_7bc8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x1f);  /* 0x100157bc8 */
    *(uint8_t *)(0x1019bdbf0 + 0x1f) = v15_7bc8 ^ 0xfffffff7;  /* 0x100157bd0 */
    uint64_t v15_7bd4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x20);  /* 0x100157bd4 */
    *(uint8_t *)(0x1019bdbf0 + 0x20) = v15_7bd4 ^ 0xffffff9f;  /* 0x100157bdc */
    uint64_t v15_7be0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x21);  /* 0x100157be0 */
    *(uint8_t *)(0x1019bdbf0 + 0x21) = v15_7be0 ^ 0x14;  /* 0x100157bec */
    uint64_t v15_7bf0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x22);  /* 0x100157bf0 */
    *(uint8_t *)(0x1019bdbf0 + 0x22) = v15_7bf0 ^ 0x82;  /* 0x100157bfc */
    uint64_t v15_7c00 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x23);  /* 0x100157c00 */
    *(uint8_t *)(0x1019bdbf0 + 0x23) = v15_7c00 ^ 0x9e;  /* 0x100157c0c */
    uint64_t v15_7c10 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x24);  /* 0x100157c10 */
    *(uint8_t *)(0x1019bdbf0 + 0x24) = v15_7c10 ^ 0x1e;  /* 0x100157c18 */
    uint64_t v16_7c1c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x25);  /* 0x100157c1c */
    *(uint8_t *)(0x1019bdbf0 + 0x25) = v16_7c1c ^ 0x6e;  /* 0x100157c28 */
    uint64_t v16_7c2c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x26);  /* 0x100157c2c */
    *(uint8_t *)(0x1019bdbf0 + 0x26) = (v16_7c2c - (v16_7c2c & 0x45)) + 0x45;  /* 0x100157c40 */
    uint64_t v16_7c44 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x27);  /* 0x100157c44 */
    *(uint8_t *)(0x1019bdbf0 + 0x27) = (0xb3 & ~ v16_7c44) | (v16_7c44 & 0x4c) ^ 0x5c;  /* 0x100157c60 */
    uint64_t v16_7c64 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x28);  /* 0x100157c64 */
    *(uint8_t *)(0x1019bdbf0 + 0x28) = (v16_7c64 - (v16_7c64 & 0x30)) - 0x50;  /* 0x100157c74 */
    uint64_t v16_7c78 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x29);  /* 0x100157c78 */
    *(uint8_t *)(0x1019bdbf0 + 0x29) = (v16_7c78 - (v16_7c78 & 0x3)) - 0x7d;  /* 0x100157c88 */
    uint64_t v16_7c8c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2a);  /* 0x100157c8c */
    *(uint8_t *)(0x1019bdbf0 + 0x2a) = (v16_7c8c - (v16_7c8c & 0xffffffdf)) + 0x5f;  /* 0x100157c9c */
    uint64_t v16_7ca0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2b);  /* 0x100157ca0 */
    *(uint8_t *)(0x1019bdbf0 + 0x2b) = v16_7ca0 ^ 0x52;  /* 0x100157ca8 */
    uint64_t v16_7cac = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2c);  /* 0x100157cac */
    *(uint8_t *)(0x1019bdbf0 + 0x2c) = (v16_7cac - (v16_7cac & 0x48)) + 0x48;  /* 0x100157cc0 */
    uint64_t v16_7cc4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2d);  /* 0x100157cc4 */
    *(uint8_t *)(0x1019bdbf0 + 0x2d) = v16_7cc4 ^ 0x66666666;  /* 0x100157ccc */
    uint64_t v2_7cd0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2e);  /* 0x100157cd0 */
    *(uint8_t *)(0x1019bdbf0 + 0x2e) = v2_7cd0 ^ 0xb2;  /* 0x100157cdc */
    uint64_t v2_7ce0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x2f);  /* 0x100157ce0 */
    *(uint8_t *)(0x1019bdbf0 + 0x2f) = (0xb5 & ~ v2_7ce0) | (v2_7ce0 & 0x4a);  /* 0x100157cfc */
    uint64_t v2_7d00 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x30);  /* 0x100157d00 */
    *(uint8_t *)(0x1019bdbf0 + 0x30) = (v2_7d00 | 0xf4) & (0xb | ~ v2_7d00);  /* 0x100157d1c */
    uint64_t v2_7d20 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x31);  /* 0x100157d20 */
    *(uint8_t *)(0x1019bdbf0 + 0x31) = (v2_7d20 - (v2_7d20 & 0x53)) + 0x53;  /* 0x100157d34 */
    uint64_t v2_7d38 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x32);  /* 0x100157d38 */
    *(uint8_t *)(0x1019bdbf0 + 0x32) = (v2_7d38 - (v2_7d38 & 0xfffffffb)) + 0x7b;  /* 0x100157d48 */
    uint64_t v2_7d4c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x33);  /* 0x100157d4c */
    *(uint8_t *)(0x1019bdbf0 + 0x33) = v2_7d4c ^ 0x84;  /* 0x100157d58 */
    uint64_t v2_7d5c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x34);  /* 0x100157d5c */
    *(uint8_t *)(0x1019bdbf0 + 0x34) = (v2_7d5c - (v2_7d5c & 0x70)) + 0x70;  /* 0x100157d6c */
    uint64_t v2_7d70 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x35);  /* 0x100157d70 */
    *(uint8_t *)(0x1019bdbf0 + 0x35) = (0x5e & ~ v2_7d70) | (v2_7d70 & 0xa1) ^ 0xc;  /* 0x100157d88 */
    uint64_t v17_7d8c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x36);  /* 0x100157d8c */
    *(uint8_t *)(0x1019bdbf0 + 0x36) = v17_7d8c ^ 0xf6;  /* 0x100157d94 */
    uint64_t v17_7d98 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x37);  /* 0x100157d98 */
    *(uint8_t *)(0x1019bdbf0 + 0x37) = (v17_7d98 - (v17_7d98 & 0xfffffffd)) - 0x3;  /* 0x100157da8 */
    uint64_t v17_7dac = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x38);  /* 0x100157dac */
    *(uint8_t *)(0x1019bdbf0 + 0x38) = (v17_7dac & 0xaaaaaaaa) | (v17_7dac & 0x55555555) ^ 0xffffffc1;  /* 0x100157dc4 */
    uint64_t v17_7dc8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x39);  /* 0x100157dc8 */
    *(uint8_t *)(0x1019bdbf0 + 0x39) = (v17_7dc8 | 0xde) & (0x21 | ~ v17_7dc8);  /* 0x100157de4 */
    uint64_t v17_7de8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3a);  /* 0x100157de8 */
    *(uint8_t *)(0x1019bdbf0 + 0x3a) = v17_7de8 ^ 0xe9;  /* 0x100157df4 */
    uint64_t v17_7df8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3b);  /* 0x100157df8 */
    *(uint8_t *)(0x1019bdbf0 + 0x3b) = v17_7df8 ^ 0x3f;  /* 0x100157e00 */
    uint64_t v17_7e04 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3c);  /* 0x100157e04 */
    *(uint8_t *)(0x1019bdbf0 + 0x3c) = v17_7e04 ^ 0xffffffe7;  /* 0x100157e0c */
    uint64_t v17_7e10 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3d);  /* 0x100157e10 */
    *(uint8_t *)(0x1019bdbf0 + 0x3d) = v17_7e10 ^ 0x89;  /* 0x100157e1c */
    uint64_t v17_7e20 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3e);  /* 0x100157e20 */
    *(uint8_t *)(0x1019bdbf0 + 0x3e) = v17_7e20 ^ 0xffffff8f;  /* 0x100157e28 */
    uint64_t v17_7e2c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x3f);  /* 0x100157e2c */
    *(uint8_t *)(0x1019bdbf0 + 0x3f) = (v17_7e2c - (v17_7e2c & 0x7a)) - 0x6;  /* 0x100157e40 */
    uint64_t v17_7e44 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x40);  /* 0x100157e44 */
    *(uint8_t *)(0x1019bdbf0 + 0x40) = (v17_7e44 & 0x1c) | (v17_7e44 & 0xffffffe3);  /* 0x100157e5c */
    uint64_t v17_7e60 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x41);  /* 0x100157e60 */
    *(uint8_t *)(0x1019bdbf0 + 0x41) = (v17_7e60 & 0xfffffff9) | (v17_7e60 & 0x6);  /* 0x100157e74 */
    uint64_t v17_7e78 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x42);  /* 0x100157e78 */
    *(uint8_t *)(0x1019bdbf0 + 0x42) = v17_7e78 ^ 0xf8;  /* 0x100157e80 */
    uint64_t v17_7e84 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x43);  /* 0x100157e84 */
    *(uint8_t *)(0x1019bdbf0 + 0x43) = (v17_7e84 | 0xc) & (v17_7e84 | 0xfffffff3);  /* 0x100157e9c */
    uint64_t v17_7ea0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x44);  /* 0x100157ea0 */
    *(uint8_t *)(0x1019bdbf0 + 0x44) = (v17_7ea0 | 0xb0) & (0x4f | ~ v17_7ea0);  /* 0x100157ebc */
    uint64_t v17_7ec0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x45);  /* 0x100157ec0 */
    *(uint8_t *)(0x1019bdbf0 + 0x45) = v17_7ec0 ^ 0x9a;  /* 0x100157ecc */
    uint64_t v1_7ed0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x46);  /* 0x100157ed0 */
    *(uint8_t *)(0x1019bdbf0 + 0x46) = v1_7ed0 ^ 0xdb;  /* 0x100157edc */
    uint64_t v1_7ee0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x47);  /* 0x100157ee0 */
    *(uint8_t *)(0x1019bdbf0 + 0x47) = (v1_7ee0 - (v1_7ee0 & 0x76)) - 0xa;  /* 0x100157ef4 */
    uint64_t v1_7ef8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x48);  /* 0x100157ef8 */
    *(uint8_t *)(0x1019bdbf0 + 0x48) = v1_7ef8 ^ 0x60;  /* 0x100157f00 */
    uint64_t v1_7f04 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x49);  /* 0x100157f04 */
    *(uint8_t *)(0x1019bdbf0 + 0x49) = v1_7f04 ^ 0x38;  /* 0x100157f0c */
    uint64_t v1_7f10 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4a);  /* 0x100157f10 */
    *(uint8_t *)(0x1019bdbf0 + 0x4a) = v1_7f10 ^ 0x52;  /* 0x100157f18 */
    uint64_t v1_7f1c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4b);  /* 0x100157f1c */
    *(uint8_t *)(0x1019bdbf0 + 0x4b) = v1_7f1c ^ 0x3a;  /* 0x100157f24 */
    uint64_t v1_7f28 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4c);  /* 0x100157f28 */
    *(uint8_t *)(0x1019bdbf0 + 0x4c) = (0xb5 & ~ v1_7f28) | (v1_7f28 & 0x4a);  /* 0x100157f38 */
    uint64_t v1_7f3c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4d);  /* 0x100157f3c */
    *(uint8_t *)(0x1019bdbf0 + 0x4d) = v1_7f3c ^ 0xffffff81;  /* 0x100157f44 */
    uint64_t v1_7f48 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4e);  /* 0x100157f48 */
    *(uint8_t *)(0x1019bdbf0 + 0x4e) = v1_7f48 ^ 0x27;  /* 0x100157f54 */
    uint64_t v1_7f58 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x4f);  /* 0x100157f58 */
    *(uint8_t *)(0x1019bdbf0 + 0x4f) = (v1_7f58 & 0xffffff87) | (v1_7f58 & 0x78) ^ 0x4a;  /* 0x100157f70 */
    uint64_t v1_7f74 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x50);  /* 0x100157f74 */
    *(uint8_t *)(0x1019bdbf0 + 0x50) = (0x23 & ~ v1_7f74) | (v1_7f74 & 0xdc) ^ 0xffffff87;  /* 0x100157f90 */
    uint64_t v1_7f94 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x51);  /* 0x100157f94 */
    *(uint8_t *)(0x1019bdbf0 + 0x51) = (v1_7f94 & 0xfffffffd) | (v1_7f94 & 0x2);  /* 0x100157fa8 */
    uint64_t v1_7fac = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x52);  /* 0x100157fac */
    *(uint8_t *)(0x1019bdbf0 + 0x52) = (v1_7fac - (v1_7fac & 0x1a)) - 0x66;  /* 0x100157fc0 */
    uint64_t v1_7fc4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x53);  /* 0x100157fc4 */
    *(uint8_t *)(0x1019bdbf0 + 0x53) = v1_7fc4 ^ 0x4d;  /* 0x100157fd0 */
    uint64_t v1_7fd4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x54);  /* 0x100157fd4 */
    *(uint8_t *)(0x1019bdbf0 + 0x54) = (v1_7fd4 - (v1_7fd4 & 0x3f)) - 0x41;  /* 0x100157fe4 */
    uint64_t v1_7fe8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x55);  /* 0x100157fe8 */
    *(uint8_t *)(0x1019bdbf0 + 0x55) = (v1_7fe8 - (v1_7fe8 & 0x4d)) - 0x33;  /* 0x100157ff8 */
    uint64_t v1_7ffc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x56);  /* 0x100157ffc */
    *(uint8_t *)(0x1019bdbf0 + 0x56) = (0x63 | ~ v1_7ffc) & (v1_7ffc | 0x9c);  /* 0x100158014 */
    uint64_t v2_8018 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x57);  /* 0x100158018 */
    *(uint8_t *)(0x1019bdbf0 + 0x57) = v2_8018 ^ 0x2c;  /* 0x100158024 */
    uint64_t v2_8028 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x58);  /* 0x100158028 */
    *(uint8_t *)(0x1019bdbf0 + 0x58) = v2_8028 ^ 0x1f;  /* 0x100158030 */
    uint64_t v2_8034 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x59);  /* 0x100158034 */
    *(uint8_t *)(0x1019bdbf0 + 0x59) = (0x98 & ~ v2_8034) | (v2_8034 & 0x67);  /* 0x10015804c */
    uint64_t v2_8050 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5a);  /* 0x100158050 */
    *(uint8_t *)(0x1019bdbf0 + 0x5a) = (v2_8050 - (v2_8050 & 0xfffffff7)) - 0x9;  /* 0x100158060 */
    uint64_t v22_8064 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5b);  /* 0x100158064 */
    *(uint8_t *)(0x1019bdbf0 + 0x5b) = v22_8064 ^ 0xa0;  /* 0x100158070 */
    uint64_t v22_8074 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5c);  /* 0x100158074 */
    *(uint8_t *)(0x1019bdbf0 + 0x5c) = v22_8074 ^ 0x49;  /* 0x100158080 */
    uint64_t v22_8084 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5d);  /* 0x100158084 */
    *(uint8_t *)(0x1019bdbf0 + 0x5d) = (0x97 & ~ v22_8084) | (v22_8084 & 0x68) ^ 0xdb;  /* 0x100158098 */
    uint64_t v8_809c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5e);  /* 0x10015809c */
    *(uint8_t *)(0x1019bdbf0 + 0x5e) = v8_809c ^ 0x90;  /* 0x1001580a4 */
    uint64_t v8_80a8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x5f);  /* 0x1001580a8 */
    *(uint8_t *)(0x1019bdbf0 + 0x5f) = (v8_80a8 & 0xffffff8f) | (v8_80a8 & 0x70) ^ 0x1b;  /* 0x1001580c0 */
    uint64_t v8_80c4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x60);  /* 0x1001580c4 */
    *(uint8_t *)(0x1019bdbf0 + 0x60) = (v8_80c4 - (v8_80c4 & 0x4)) + 0x4;  /* 0x1001580d4 */
    uint64_t v8_80d8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x61);  /* 0x1001580d8 */
    *(uint8_t *)(0x1019bdbf0 + 0x61) = v8_80d8 ^ 0x93;  /* 0x1001580e4 */
    uint64_t v8_80e8 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x62);  /* 0x1001580e8 */
    *(uint8_t *)(0x1019bdbf0 + 0x62) = (v8_80e8 & 0xd6) | (0x29 & ~ v8_80e8);  /* 0x100158100 */
    uint64_t v8_8104 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x63);  /* 0x100158104 */
    *(uint8_t *)(0x1019bdbf0 + 0x63) = v8_8104 ^ 0x67;  /* 0x10015810c */
    uint64_t v8_8110 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x64);  /* 0x100158110 */
    *(uint8_t *)(0x1019bdbf0 + 0x64) = v8_8110 ^ 0xc2;  /* 0x10015811c */
    uint64_t v8_8120 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x65);  /* 0x100158120 */
    *(uint8_t *)(0x1019bdbf0 + 0x65) = (v8_8120 - (v8_8120 & 0x5)) - 0x7b;  /* 0x100158134 */
    uint64_t v8_8138 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x66);  /* 0x100158138 */
    *(uint8_t *)(0x1019bdbf0 + 0x66) = v8_8138 ^ 0x19;  /* 0x100158144 */
    uint64_t v8_8148 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x67);  /* 0x100158148 */
    *(uint8_t *)(0x1019bdbf0 + 0x67) = (v8_8148 - (v8_8148 & 0x49)) + 0x49;  /* 0x100158158 */
    uint64_t v8_815c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x68);  /* 0x10015815c */
    *(uint8_t *)(0x1019bdbf0 + 0x68) = v8_815c ^ 0x84;  /* 0x100158164 */
    uint64_t v8_8168 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x69);  /* 0x100158168 */
    *(uint8_t *)(0x1019bdbf0 + 0x69) = (v8_8168 - (v8_8168 & 0xfffffffd)) - 0x3;  /* 0x100158178 */
    uint64_t v8_817c = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6a);  /* 0x10015817c */
    *(uint8_t *)(0x1019bdbf0 + 0x6a) = v8_817c ^ 0x93;  /* 0x100158184 */
    uint64_t v9_8188 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6b);  /* 0x100158188 */
    *(uint8_t *)(0x1019bdbf0 + 0x6b) = v9_8188 ^ 0x92;  /* 0x100158194 */
    uint64_t v9_8198 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6c);  /* 0x100158198 */
    *(uint8_t *)(0x1019bdbf0 + 0x6c) = v9_8198 ^ 0x40;  /* 0x1001581a0 */
    uint64_t v9_81a4 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6d);  /* 0x1001581a4 */
    *(uint8_t *)(0x1019bdbf0 + 0x6d) = v9_81a4 ^ 0x7f;  /* 0x1001581ac */
    uint64_t v9_81b0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6e);  /* 0x1001581b0 */
    *(uint8_t *)(0x1019bdbf0 + 0x6e) = v9_81b0 ^ 0xdb;  /* 0x1001581b8 */
    uint64_t v9_81bc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x6f);  /* 0x1001581bc */
    *(uint8_t *)(0x1019bdbf0 + 0x6f) = (v9_81bc - (v9_81bc & 0x28)) + 0x28;  /* 0x1001581cc */
    uint64_t v9_81d0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x70);  /* 0x1001581d0 */
    *(uint8_t *)(0x1019bdbf0 + 0x70) = (0xa0 & ~ v9_81d0) | (v9_81d0 & 0x5f) ^ 0x2a;  /* 0x1001581ec */
    uint64_t v9_81f0 = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x71);  /* 0x1001581f0 */
    *(uint8_t *)(0x1019bdbf0 + 0x71) = v9_81f0 ^ 0x76;  /* 0x1001581f8 */
    uint64_t v9_81fc = *(uint8_t *)((dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)]) + 0x72);  /* 0x1001581fc */
    *(uint8_t *)(0x1019bdbf0 + 0x72) = v9_81fc ^ 0xe0;  /* 0x100158204 */
    uint64_t v9_8210 = (*(uint8_t *)(*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0)))) ^ 0x46;  /* 0x100158210 */
    *(uint8_t *)(*(uint64_t *)(0 + 0x6c0)) = v9_8210;  /* 0x100158214 */
    uint64_t v9_8218 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1);  /* 0x100158218 */
    /* 0x100158224: bfxil w9, w17, #0, #7 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1) = v9_8218 & 0x80;  /* 0x10015822c */
    uint64_t v9_8230 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2);  /* 0x100158230 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2) = (v9_8230 - v9_8230) + 0x7f;  /* 0x10015823c */
    uint64_t v9_8240 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3);  /* 0x100158240 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3) = (0x32 & ~ v9_8240) | (v9_8240 & 0xcd);  /* 0x100158254 */
    uint64_t v9_8258 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4);  /* 0x100158258 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4) = (v9_8258 & 0x2f) | (0xd0 & ~ v9_8258);  /* 0x100158270 */
    uint64_t v9_8274 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5);  /* 0x100158274 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5) = (v9_8274 - (v9_8274 & 0x25)) + 0x25;  /* 0x100158288 */
    uint64_t v9_828c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6);  /* 0x10015828c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6) = (v9_828c - (v9_828c & 0x6d)) - 0x13;  /* 0x1001582a0 */
    uint64_t v9_82a4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7);  /* 0x1001582a4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7) = v9_82a4 ^ 0xb7;  /* 0x1001582b0 */
    uint64_t v9_82b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8);  /* 0x1001582b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8) = (0x52 | ~ v9_82b4) & (v9_82b4 | 0xad);  /* 0x1001582c8 */
    uint64_t v9_82cc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9);  /* 0x1001582cc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9) = v9_82cc;  /* 0x1001582d4 */
    uint64_t v9_82d8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xa);  /* 0x1001582d8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xa) = (0x10 & ~ v9_82d8) | (v9_82d8 & 0xffffffef) ^ 0xac;  /* 0x1001582f0 */
    uint64_t v9_82f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xb);  /* 0x1001582f4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xb) = (0x60 & ~ v9_82f4) | (v9_82f4 & 0xffffff9f);  /* 0x100158308 */
    uint64_t v9_830c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xc);  /* 0x10015830c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xc) = (0xbd & ~ v9_830c) | (v9_830c & 0x42);  /* 0x100158324 */
    uint64_t v9_8328 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xd);  /* 0x100158328 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xd) = (v9_8328 & 0xa7) | (0x58 & ~ v9_8328);  /* 0x100158344 */
    uint64_t v9_8348 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xe);  /* 0x100158348 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xe) = v9_8348 ^ 0x73;  /* 0x100158354 */
    uint64_t v9_8358 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xf);  /* 0x100158358 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xf) = v9_8358 ^ 0xab;  /* 0x100158364 */
    uint64_t v9_8368 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x10);  /* 0x100158368 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x10) = (v9_8368 & 0xd3) | (0x2c & ~ v9_8368);  /* 0x100158380 */
    uint64_t v9_8384 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x11);  /* 0x100158384 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x11) = v9_8384 ^ 0x92;  /* 0x10015838c */
    uint64_t v8_8390 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x12);  /* 0x100158390 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x12) = (0x6e & ~ v8_8390) | (v8_8390 & 0x91);  /* 0x1001583a4 */
    uint64_t v8_83a8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x13);  /* 0x1001583a8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x13) = (v8_83a8 & 0x41) | (0xbe & ~ v8_83a8);  /* 0x1001583c4 */
    uint64_t v8_83c8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x14);  /* 0x1001583c8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x14) = (v8_83c8 - (v8_83c8 & 0x52)) - 0x2e;  /* 0x1001583d8 */
    uint64_t v8_83dc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x15);  /* 0x1001583dc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x15) = v8_83dc ^ 0x47;  /* 0x1001583e8 */
    uint64_t v8_83ec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x16);  /* 0x1001583ec */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x16) = v8_83ec ^ 0xb2;  /* 0x1001583f4 */
    uint64_t v8_83f8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x17);  /* 0x1001583f8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x17) = (0xa9 | ~ v8_83f8) & (v8_83f8 | 0x56);  /* 0x100158410 */
    uint64_t v8_8414 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x18);  /* 0x100158414 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x18) = v8_8414 ^ 0xf8;  /* 0x10015841c */
    uint64_t v8_8420 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x19);  /* 0x100158420 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x19) = v8_8420 ^ 0x36;  /* 0x10015842c */
    uint64_t v8_8430 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1a);  /* 0x100158430 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1a) = (0x4c & ~ v8_8430) | (v8_8430 & 0xb3);  /* 0x100158448 */
    uint64_t v8_844c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1b);  /* 0x10015844c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1b) = (v8_844c & 0x18) | (v8_844c & 0xffffffe7);  /* 0x100158464 */
    uint64_t v8_8468 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1c);  /* 0x100158468 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1c) = (v8_8468 - (v8_8468 & 0x48)) - 0x38;  /* 0x100158478 */
    uint64_t v8_847c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1d);  /* 0x10015847c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1d) = (0x6 & ~ v8_847c) | (v8_847c & 0xfffffff9);  /* 0x100158490 */
    uint64_t v8_8494 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1e);  /* 0x100158494 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1e) = v8_8494 ^ 0x6e;  /* 0x10015849c */
    uint64_t v8_84a0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x1f);  /* 0x1001584a0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x1f) = (v8_84a0 - (v8_84a0 & 0x3f)) - 0x41;  /* 0x1001584b0 */
    uint64_t v8_84b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x20);  /* 0x1001584b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x20) = (v8_84b4 | 0xea) & (0x15 | ~ v8_84b4);  /* 0x1001584d0 */
    uint64_t v8_84d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x21);  /* 0x1001584d4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x21) = v8_84d4 ^ 0x49;  /* 0x1001584dc */
    uint64_t v8_84e0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x22);  /* 0x1001584e0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x22) = (v8_84e0 - (v8_84e0 & 0x5)) + 0x5;  /* 0x1001584f0 */
    uint64_t v8_84f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x23);  /* 0x1001584f4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x23) = (v8_84f4 - (v8_84f4 & 0x27)) - 0x59;  /* 0x100158504 */
    uint64_t v8_8508 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x24);  /* 0x100158508 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x24) = v8_8508 ^ 0xffffffef;  /* 0x100158510 */
    uint64_t v8_8514 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x25);  /* 0x100158514 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x25) = v8_8514 ^ 0x4b;  /* 0x100158520 */
    uint64_t v8_8524 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x26);  /* 0x100158524 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x26) = v8_8524 ^ 0x82;  /* 0x100158530 */
    uint64_t v8_8534 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x27);  /* 0x100158534 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x27) = v8_8534 ^ 0xffffffc1;  /* 0x10015853c */
    uint64_t v9_8540 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x28);  /* 0x100158540 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x28) = v9_8540 ^ 0x8a;  /* 0x10015854c */
    uint64_t v9_8550 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x29);  /* 0x100158550 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x29) = (0x19 & ~ v9_8550) | (v9_8550 & 0xe6) ^ 0xb6;  /* 0x10015856c */
    uint64_t v9_8570 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2a);  /* 0x100158570 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2a) = v9_8570 ^ 0xf5;  /* 0x10015857c */
    uint64_t v9_8580 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2b);  /* 0x100158580 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2b) = (v9_8580 - (v9_8580 & 0x40)) + 0x40;  /* 0x100158590 */
    uint64_t v9_8594 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2c);  /* 0x100158594 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2c) = (0xc & ~ v9_8594) | (v9_8594 & 0xfffffff3);  /* 0x1001585a8 */
    uint64_t v9_85ac = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2d);  /* 0x1001585ac */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2d) = (v9_85ac | 0x66666666) & (v9_85ac | 0x99999999);  /* 0x1001585c0 */
    uint64_t v9_85c4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2e);  /* 0x1001585c4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2e) = v9_85c4 ^ 0x6c;  /* 0x1001585d0 */
    uint64_t v9_85d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x2f);  /* 0x1001585d4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x2f) = (v9_85d4 & 0x57) | (0xa8 & ~ v9_85d4);  /* 0x1001585f0 */
    uint64_t v9_85f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x30);  /* 0x1001585f4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x30) = (0x71 & ~ v9_85f4) | (v9_85f4 & 0x8e) ^ 0x3f;  /* 0x100158610 */
    uint64_t v9_8614 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x31);  /* 0x100158614 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x31) = (v9_8614 & 0x7d) | (0x82 & ~ v9_8614);  /* 0x100158630 */
    uint64_t v9_8634 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x32);  /* 0x100158634 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x32) = v9_8634 ^ 0xf2;  /* 0x100158640 */
    uint64_t v9_8644 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x33);  /* 0x100158644 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x33) = v9_8644 ^ 0x86;  /* 0x100158650 */
    uint64_t v9_8654 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x34);  /* 0x100158654 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x34) = v9_8654 ^ 0xfffffff9;  /* 0x10015865c */
    uint64_t v9_8660 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x35);  /* 0x100158660 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x35) = (0x96 | ~ v9_8660) & (v9_8660 | 0x69);  /* 0x100158678 */
    uint64_t v9_867c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x36);  /* 0x10015867c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x36) = (v9_867c - (v9_867c & 0xe)) + 0xe;  /* 0x10015868c */
    uint64_t v15_8690 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x37);  /* 0x100158690 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x37) = v15_8690 ^ 0x6a;  /* 0x10015869c */
    uint64_t v15_86a0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x38);  /* 0x1001586a0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x38) = (v15_86a0 | 0x3d) & (0xc2 | ~ v15_86a0);  /* 0x1001586b8 */
    uint64_t v15_86bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x39);  /* 0x1001586bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x39) = (v15_86bc - (v15_86bc & 0xa)) + 0xa;  /* 0x1001586d0 */
    uint64_t v15_86d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3a);  /* 0x1001586d4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3a) = (0x21 & ~ v15_86d4) | (v15_86d4 & 0xde) ^ 0x30;  /* 0x1001586f0 */
    uint64_t v15_86f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3b);  /* 0x1001586f4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3b) = v15_86f4 ^ 0x37;  /* 0x100158700 */
    uint64_t v15_8704 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3c);  /* 0x100158704 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3c) = (v15_8704 - (v15_8704 & 0xffffffef)) + 0x6f;  /* 0x100158714 */
    uint64_t v15_8718 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3d);  /* 0x100158718 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3d) = (v15_8718 - (v15_8718 & 0x45)) + 0x45;  /* 0x10015872c */
    uint64_t v15_8730 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3e);  /* 0x100158730 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3e) = (v15_8730 - (v15_8730 & 0x38)) + 0x38;  /* 0x100158740 */
    uint64_t v15_8744 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x3f);  /* 0x100158744 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x3f) = (0x7e & ~ v15_8744) | (v15_8744 & 0xffffff81) ^ 0x2e;  /* 0x100158760 */
    uint64_t v15_8764 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x40);  /* 0x100158764 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x40) = (0xd6 | ~ v15_8764) & (v15_8764 | 0x29);  /* 0x100158774 */
    uint64_t v23_8778 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x41);  /* 0x100158778 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x41) = (0x8a & ~ v23_8778) | (v23_8778 & 0x75);  /* 0x10015878c */
    uint64_t v23_8790 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x42);  /* 0x100158790 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x42) = (v23_8790 - (v23_8790 & 0x3e)) - 0x42;  /* 0x1001587a0 */
    uint64_t v23_87a4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x43);  /* 0x1001587a4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x43) = v23_87a4 ^ 0x9a;  /* 0x1001587b0 */
    uint64_t v23_87b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x44);  /* 0x1001587b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x44) = (0x28 & ~ v23_87b4) | (v23_87b4 & 0xd7) ^ 0x3a;  /* 0x1001587d0 */
    uint64_t v23_87d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x45);  /* 0x1001587d4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x45) = v23_87d4 ^ 0x37;  /* 0x1001587dc */
    uint64_t v23_87e0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x46);  /* 0x1001587e0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x46) = v23_87e0 ^ 0xffffffef;  /* 0x1001587e8 */
    uint64_t v23_87ec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x47);  /* 0x1001587ec */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x47) = (v23_87ec - (v23_87ec & 0x28)) - 0x58;  /* 0x1001587fc */
    uint64_t v23_8800 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x48);  /* 0x100158800 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x48) = (v23_8800 - (v23_8800 & 0xe)) - 0x72;  /* 0x100158810 */
    uint64_t v23_8814 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x49);  /* 0x100158814 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x49) = v23_8814 ^ 0xc6;  /* 0x100158820 */
    uint64_t v23_8824 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4a);  /* 0x100158824 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4a) = (v23_8824 - (v23_8824 & 0xffffffe7)) - 0x19;  /* 0x100158834 */
    uint64_t v23_8838 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4b);  /* 0x100158838 */
    /* 0x100158844: bfxil w23, w24, #0, #3 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4b) = (v23_8838 & 0xf8) ^ 0x1;  /* 0x10015884c */
    uint64_t v23_8850 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4c);  /* 0x100158850 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4c) = v23_8850 ^ 0xd6;  /* 0x100158858 */
    uint64_t v23_885c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4d);  /* 0x10015885c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4d) = v23_885c ^ 0x4;  /* 0x100158864 */
    uint64_t v23_8868 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4e);  /* 0x100158868 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4e) = v23_8868 ^ 0xb8;  /* 0x100158874 */
    uint64_t v23_8878 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x4f);  /* 0x100158878 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x4f) = v23_8878 ^ 0x7c;  /* 0x100158880 */
    uint64_t v23_8884 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x50);  /* 0x100158884 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x50) = v23_8884 ^ 0xb5;  /* 0x100158890 */
    uint64_t v23_8894 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x51);  /* 0x100158894 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x51) = (0x75 & ~ v23_8894) | (v23_8894 & 0x8a);  /* 0x1001588a4 */
    uint64_t v8_88a8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x52);  /* 0x1001588a8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x52) = v8_88a8 ^ 0x33333333;  /* 0x1001588b0 */
    uint64_t v8_88b4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x53);  /* 0x1001588b4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x53) = v8_88b4 ^ 0xfffffff7;  /* 0x1001588bc */
    uint64_t v8_88c0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x54);  /* 0x1001588c0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x54) = v8_88c0 ^ 0x28;  /* 0x1001588c8 */
    uint64_t v8_88cc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x55);  /* 0x1001588cc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x55) = v8_88cc ^ 0xac;  /* 0x1001588d4 */
    uint64_t v8_88d8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x56);  /* 0x1001588d8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x56) = (0xb8 & ~ v8_88d8) | (v8_88d8 & 0x47);  /* 0x1001588e8 */
    uint64_t v8_88ec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x57);  /* 0x1001588ec */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x57) = v8_88ec ^ 0xda;  /* 0x1001588f8 */
    uint64_t v8_88fc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x58);  /* 0x1001588fc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x58) = (v8_88fc - (v8_88fc & 0x49)) - 0x37;  /* 0x10015890c */
    uint64_t v8_8910 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x59);  /* 0x100158910 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x59) = v8_8910 ^ 0xec;  /* 0x10015891c */
    uint64_t v8_8920 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5a);  /* 0x100158920 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5a) = (v8_8920 - (v8_8920 & 0x7e)) + 0x7e;  /* 0x100158930 */
    uint64_t v8_8934 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5b);  /* 0x100158934 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5b) = v8_8934 ^ 0xb6;  /* 0x10015893c */
    uint64_t v8_8940 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5c);  /* 0x100158940 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5c) = v8_8940 ^ 0xd6;  /* 0x100158948 */
    uint64_t v8_894c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5d);  /* 0x10015894c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5d) = (0x6f & ~ v8_894c) | (v8_894c & 0x90);  /* 0x100158964 */
    uint64_t v8_8968 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5e);  /* 0x100158968 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5e) = (v8_8968 - (v8_8968 & 0x18)) + 0x18;  /* 0x100158978 */
    uint64_t v8_897c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x5f);  /* 0x10015897c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x5f) = v8_897c ^ 0xa6;  /* 0x100158988 */
    uint64_t v8_898c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x60);  /* 0x10015898c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x60) = v8_898c ^ 0x60;  /* 0x100158994 */
    uint64_t v8_8998 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x61);  /* 0x100158998 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x61) = v8_8998 ^ 0x61;  /* 0x1001589a4 */
    uint64_t v8_89a8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x62);  /* 0x1001589a8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x62) = (v8_89a8 - (v8_89a8 & 0x27)) - 0x59;  /* 0x1001589b8 */
    uint64_t v8_89bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x63);  /* 0x1001589bc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x63) = (v8_89bc - (v8_89bc & 0x4b)) - 0x35;  /* 0x1001589cc */
    uint64_t v8_89d0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x64);  /* 0x1001589d0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x64) = v8_89d0 ^ 0xdc;  /* 0x1001589dc */
    uint64_t v8_89e0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x65);  /* 0x1001589e0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x65) = (0x30 & ~ v8_89e0) | (v8_89e0 & 0xffffffcf) ^ 0x7b;  /* 0x1001589fc */
    uint64_t v8_8a00 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x66);  /* 0x100158a00 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x66) = (0x4e | ~ v8_8a00) & (v8_8a00 | 0xb1);  /* 0x100158a18 */
    uint64_t v8_8a1c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x67);  /* 0x100158a1c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x67) = v8_8a1c ^ 0xec;  /* 0x100158a24 */
    uint64_t v8_8a28 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x68);  /* 0x100158a28 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x68) = v8_8a28 ^ 0x72;  /* 0x100158a34 */
    uint64_t v8_8a38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x69);  /* 0x100158a38 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x69) = v8_8a38 ^ 0xffffff83;  /* 0x100158a40 */
    uint64_t v8_8a44 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6a);  /* 0x100158a44 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6a) = (v8_8a44 & 0x30) | (v8_8a44 & 0xffffffcf);  /* 0x100158a5c */
    uint64_t v8_8a60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6b);  /* 0x100158a60 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6b) = (v8_8a60 & 0x28) | (0xd7 & ~ v8_8a60);  /* 0x100158a74 */
    uint64_t v8_8a78 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6c);  /* 0x100158a78 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6c) = v8_8a78 ^ 0x2;  /* 0x100158a80 */
    uint64_t v8_8a84 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6d);  /* 0x100158a84 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6d) = v8_8a84 ^ 0x1b;  /* 0x100158a90 */
    uint64_t v8_8a94 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6e);  /* 0x100158a94 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6e) = v8_8a94 ^ 0x7b;  /* 0x100158a9c */
    uint64_t v8_8aa0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x6f);  /* 0x100158aa0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x6f) = v8_8aa0 ^ 0x3b;  /* 0x100158aac */
    uint64_t v8_8ab0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x70);  /* 0x100158ab0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x70) = v8_8ab0 ^ 0xfc;  /* 0x100158ab8 */
    uint64_t v8_8abc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x71);  /* 0x100158abc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x71) = v8_8abc ^ 0x46;  /* 0x100158ac8 */
    uint64_t v8_8acc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x72);  /* 0x100158acc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x72) = (0x47 & ~ v8_8acc) | (v8_8acc & 0xb8);  /* 0x100158adc */
    uint64_t v8_8ae0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x73);  /* 0x100158ae0 */
    /* 0x100158ae8: bfxil w15, w8, #0, #1 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x73) = v8_8ae0;  /* 0x100158aec */
    uint64_t v8_8af0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x74);  /* 0x100158af0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x74) = (0xd5 & ~ v8_8af0) | (v8_8af0 & 0x2a) ^ 0x5b;  /* 0x100158b0c */
    uint64_t v8_8b10 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x75);  /* 0x100158b10 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x75) = v8_8b10 ^ 0x2e;  /* 0x100158b18 */
    uint64_t v8_8b1c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x76);  /* 0x100158b1c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x76) = v8_8b1c ^ 0xffffffcf;  /* 0x100158b24 */
    uint64_t v8_8b28 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x77);  /* 0x100158b28 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x77) = v8_8b28 ^ 0x66666666;  /* 0x100158b30 */
    uint64_t v8_8b34 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x78);  /* 0x100158b34 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x78) = (v8_8b34 & 0x64) | (0x9b & ~ v8_8b34);  /* 0x100158b50 */
    uint64_t v8_8b54 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x79);  /* 0x100158b54 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x79) = v8_8b54 ^ 0x79;  /* 0x100158b60 */
    uint64_t v8_8b64 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7a);  /* 0x100158b64 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7a) = (v8_8b64 - (v8_8b64 & 0x2d)) + 0x2d;  /* 0x100158b78 */
    uint64_t v8_8b7c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7b);  /* 0x100158b7c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7b) = (0x2a & ~ v8_8b7c) | (v8_8b7c & 0xd5) ^ 0x53;  /* 0x100158b94 */
    uint64_t v8_8b98 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7c);  /* 0x100158b98 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7c) = v8_8b98 ^ 0xbc;  /* 0x100158ba4 */
    uint64_t v8_8ba8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7d);  /* 0x100158ba8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7d) = v8_8ba8 ^ 0xffffffe7;  /* 0x100158bb0 */
    uint64_t v8_8bb4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7e);  /* 0x100158bb4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7e) = v8_8bb4;  /* 0x100158bb8 */
    uint64_t v8_8bbc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x7f);  /* 0x100158bbc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x7f) = v8_8bbc ^ 0x9d;  /* 0x100158bc8 */
    uint64_t v8_8bcc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x80);  /* 0x100158bcc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x80) = v8_8bcc ^ 0x82;  /* 0x100158bd4 */
    uint64_t v16_8bd8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x81);  /* 0x100158bd8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x81) = (0x12 & ~ v16_8bd8) | (v16_8bd8 & 0xed);  /* 0x100158bf0 */
    uint64_t v16_8bf4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x82);  /* 0x100158bf4 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x82) = v16_8bf4 ^ 0x2e;  /* 0x100158bfc */
    uint64_t v16_8c00 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x83);  /* 0x100158c00 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x83) = v16_8c00 ^ 0xd1;  /* 0x100158c0c */
    uint64_t v16_8c10 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x84);  /* 0x100158c10 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x84) = v16_8c10 ^ 0xaaaaaaaa;  /* 0x100158c18 */
    uint64_t v16_8c1c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x85);  /* 0x100158c1c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x85) = v16_8c1c ^ 0xe4;  /* 0x100158c28 */
    uint64_t v16_8c2c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x86);  /* 0x100158c2c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x86) = v16_8c2c ^ 0xffffffdf;  /* 0x100158c34 */
    uint64_t v16_8c38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x87);  /* 0x100158c38 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x87) = (0x41 & ~ v16_8c38) | (v16_8c38 & 0xbe) ^ 0x5b;  /* 0x100158c50 */
    uint64_t v15_8c54 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x88);  /* 0x100158c54 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x88) = v15_8c54 ^ 0x9a;  /* 0x100158c5c */
    uint64_t v15_8c60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x89);  /* 0x100158c60 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x89) = (0xac | ~ v15_8c60) & (v15_8c60 | 0x53);  /* 0x100158c70 */
    uint64_t v15_8c74 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8a);  /* 0x100158c74 */
    uint64_t v17_8c8c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8d);  /* 0x100158c8c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8a) = (v15_8c74 & 0xfffffff3) | (v15_8c74 & 0xc) ^ 0x5d;  /* 0x100158c98 */
    uint64_t v15_8c9c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8b);  /* 0x100158c9c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8b) = v15_8c9c ^ 0x72;  /* 0x100158ca4 */
    uint64_t v14_8ca8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8c);  /* 0x100158ca8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8c) = (0x4c & ~ v14_8ca8) | (v14_8ca8 & 0xb3);  /* 0x100158cc0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8d) = (0x86 & ~ v17_8c8c) | (v17_8c8c & 0x79);  /* 0x100158ccc */
    uint64_t v14_8cd0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8e);  /* 0x100158cd0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8e) = v14_8cd0 ^ 0x19;  /* 0x100158cdc */
    uint64_t v14_8ce0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x8f);  /* 0x100158ce0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x8f) = v14_8ce0 ^ 0x71;  /* 0x100158ce8 */
    uint64_t v14_8cec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x90);  /* 0x100158cec */
    /* 0x100158cf4: bfxil w14, w15, #0, #3 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x90) = v14_8cec;  /* 0x100158cf8 */
    uint64_t v14_8cfc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x93);  /* 0x100158cfc */
    uint64_t v15_8d00 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x91);  /* 0x100158d00 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x91) = v15_8d00 ^ 0xffffffe3;  /* 0x100158d08 */
    uint64_t v15_8d0c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x92);  /* 0x100158d0c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x92) = (v15_8d0c & 0xffffffc3) | (v15_8d0c & 0x3c) ^ 0x6d;  /* 0x100158d28 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x93) = (v14_8cfc & 0xc8) | (0x37 & ~ v14_8cfc);  /* 0x100158d40 */
    uint64_t v14_8d44 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x94);  /* 0x100158d44 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x94) = (0xeb & ~ v14_8d44) | (v14_8d44 & 0x14);  /* 0x100158d5c */
    uint64_t v14_8d60 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x96);  /* 0x100158d60 */
    uint64_t v15_8d64 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x98);  /* 0x100158d64 */
    uint64_t v16_8d68 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x95);  /* 0x100158d68 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x95) = v16_8d68 ^ 0xd2;  /* 0x100158d74 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x96) = (0xcb & ~ v14_8d60) | (v14_8d60 & 0x34);  /* 0x100158d8c */
    uint64_t v16_8d98 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x97);  /* 0x100158d98 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x97) = v16_8d98 ^ 0xde;  /* 0x100158da0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x98) = (0x95 & ~ v15_8d64) | (v15_8d64 & 0x6a);  /* 0x100158dac */
    uint64_t v9_8db0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x99);  /* 0x100158db0 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x99) = v9_8db0 ^ 0x6d;  /* 0x100158db8 */
    uint64_t v9_8dbc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9a);  /* 0x100158dbc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9a) = v9_8dbc ^ 0x82;  /* 0x100158dc4 */
    uint64_t v9_8dc8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9b);  /* 0x100158dc8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9b) = (v9_8dc8 - (v9_8dc8 & 0x18)) - 0x68;  /* 0x100158dd8 */
    uint64_t v9_8ddc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9c);  /* 0x100158ddc */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9c) = v9_8ddc ^ 0x3;  /* 0x100158de4 */
    uint64_t v9_8de8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9d);  /* 0x100158de8 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9d) = (v9_8de8 | 0xffffffe7) & (v9_8de8 | 0x18);  /* 0x100158e08 */
    uint64_t v9_8e0c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9e);  /* 0x100158e0c */
    uint64_t v14_8e10 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0xa0);  /* 0x100158e10 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9e) = v9_8e0c ^ 0xed;  /* 0x100158e18 */
    uint64_t v8_8e1c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x6c0)) + ((0x81788b8e & ~ 0x81788b8e) >> 0x37 == 0xb026da08 ? 1 : 0))) + 0x9f);  /* 0x100158e1c */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0x9f) = v8_8e1c ^ 0x57;  /* 0x100158e28 */
    *(uint8_t *)((*(uint64_t *)(0 + 0x6c0)) + 0xa0) = v14_8e10 ^ 0x5a;  /* 0x100158e34 */
    *(uint64_t *)(frame + 0x734) = 0x1;  /* 0x100158e3c */
    goto L_100154d28;  /* dispatch[1] */  /* 0x100158e48 */
    uint64_t v12_8e68 = (dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)] + 0x57) + dispatch_table_1019bdb90[0x1];  /* 0x100158e68 */
    uint64_t v11_8e6c = (dispatch_table_1019bdbf0[((v8_5cbc + 0x81788b8e + 0xffffffff7e877472) * 0xb63f880b > 0x8dcbbfa6 ? 1 : 0)] - 0x102c680cb) + v12_8e68;  /* 0x100158e6c */
    *(uint64_t *)(frame + 0x504) = ((v11_8e6c * 0xb521a1e3) < 0x214a4252 ? 1 : 0);  /* 0x100158e8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6 + 0x460)) + ((v11_8e6c * 0xb521a1e3) < 0x214a4252 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100158e9c */
}

// ---- 0x100158ea0..0x10015ac04 (1881 insns) ----
uint64_t sub_100158ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7c0];
    uint64_t r_a864;
    uint64_t r_a8d8;
    uint64_t t_9888;
    uint64_t t_a6fc;
    uint64_t t_a744;
    uint64_t t_a7ec;
    uint64_t v10_a910;
    uint64_t v10_a91c;
    uint64_t v10_a928;
    uint64_t v10_aa30;
    uint64_t v10_ab0c;
    uint64_t v11_952c;
    uint64_t v11_96ec;
    uint64_t v11_9738;
    uint64_t v11_a4a0;
    uint64_t v11_a53c;
    uint64_t v11_a5b0;
    uint64_t v11_a950;
    uint64_t v11_aaa4;
    uint64_t v11_aabc;
    uint64_t v11_aacc;
    uint64_t v11_ab14;
    uint64_t v11_ab78;
    uint64_t v12_a494;
    uint64_t v12_a958;
    uint64_t v12_aaa0;
    uint64_t v12_aac0;
    uint64_t v12_aad0;
    uint64_t v12_ab1c;
    uint64_t v12_ab84;
    uint64_t v13_a960;
    uint64_t v13_ab24;
    uint64_t v14_9584;
    uint64_t v14_a048;
    uint64_t v14_a99c;
    uint64_t v14_aaf8;
    uint64_t v15_9578;
    uint64_t v15_9804;
    uint64_t v15_9abc;
    uint64_t v15_9acc;
    uint64_t v15_9ae4;
    uint64_t v15_9fb8;
    uint64_t v15_a978;
    uint64_t v16_9ad0;
    uint64_t v16_a020;
    uint64_t v17_9ad4;
    uint64_t v17_9ae0;
    uint64_t v17_a848;
    uint64_t v17_a8ec;
    uint64_t v17_a9a0;
    uint64_t v17_aa08;
    uint64_t v17_aa80;
    uint64_t v17_aaec;
    uint64_t v17_ab3c;
    uint64_t v17_aba0;
    uint64_t v17_abfc;
    uint64_t v4_a860;
    uint64_t v4_a8d4;
    uint64_t v8_9c60;
    uint64_t v8_a154;
    uint64_t v8_a174;
    uint64_t v8_a628;
    uint64_t v8_a784;
    uint64_t v8_a82c;
    uint64_t v8_a894;
    uint64_t v8_a8b0;
    uint64_t v8_a8f4;
    uint64_t v8_a9f8;
    uint64_t v8_aa70;
    uint64_t v8_aafc;
    uint64_t v8_abd4;
    uint64_t v9_a168;
    uint64_t v9_a39c;
    uint64_t v9_a834;
    uint64_t v9_a87c;
    uint64_t v9_a888;
    uint64_t v9_a898;
    uint64_t v9_a8a4;
    uint64_t v9_a8b4;
    uint64_t v9_a934;
    uint64_t v9_a9bc;
    uint64_t v9_a9c8;
    uint64_t v9_a9d8;
    uint64_t v9_a9e4;
    uint64_t v9_aa24;
    uint64_t v9_aa40;
    uint64_t v9_aa64;
    uint64_t v9_ab04;
    uint64_t v9_abc8;
    uint64_t v9_abd8;
L_100158ea0:;
    *(uint64_t *)(frame + 0x798) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100158ed8 */
    *(uint64_t *)(frame + 0x728) = 0x1019560e0;  /* 0x100158ee8 */
    *(uint64_t *)(frame + 0x724) = 0x5d80;  /* 0x100158ef8 */
    *(uint64_t *)(frame + 0x718) = 0x1019bdf00;  /* 0x100158efc */
    *(uint64_t *)(frame + 0x708) = 0x1019bdf10;  /* 0x100158f08 */
    *(uint64_t *)(frame + 0x6f8) = 0x1019560e0;  /* 0x100158f0c */
    *(uint64_t *)(frame + 0x6f4) = 0x5d83;  /* 0x100158f18 */
    *(uint64_t *)(frame + 0x6e8) = 0x1019bdf20;  /* 0x100158f24 */
    *(uint64_t *)(frame + 0x6d8) = 0x1019bdf30;  /* 0x100158f30 */
    *(uint64_t *)(frame + 0x6c8) = 0x1019bdf40;  /* 0x100158f3c */
    *(uint64_t *)(frame + 0x6b8) = 0x1019bdf50;  /* 0x100158f48 */
    *(uint64_t *)(frame + 0x6a8) = 0x1019bdf60;  /* 0x100158f54 */
    *(uint64_t *)(frame + 0x698) = 0x1019560e0;  /* 0x100158f58 */
    *(uint64_t *)(frame + 0x694) = 0x5d89;  /* 0x100158f60 */
    *(uint64_t *)(frame + 0x688) = 0x1019bdf70;  /* 0x100158f6c */
    *(uint64_t *)(frame + 0x678) = 0x1019bdf80;  /* 0x100158f78 */
    *(uint64_t *)(frame + 0x668) = 0x1019560e0;  /* 0x100158f7c */
    *(uint64_t *)(frame + 0x664) = 0x5d8c;  /* 0x100158f84 */
    *(uint64_t *)(frame + 0x658) = 0x1019bdf90;  /* 0x100158f90 */
    *(uint64_t *)(frame + 0x648) = 0x1019bdfa0;  /* 0x100158f9c */
    *(uint64_t *)(frame + 0x638) = 0x1019bdfb0;  /* 0x100158fa8 */
    *(uint64_t *)(frame + 0x628) = 0x1019bdfc0;  /* 0x100158fb4 */
    *(uint64_t *)(frame + 0x618) = 0x1019bdfd0;  /* 0x100158fc0 */
    *(uint64_t *)(frame + 0x608) = 0x1019560e0;  /* 0x100158fc4 */
    *(uint64_t *)(frame + 0x604) = 0x5d92;  /* 0x100158fcc */
    *(uint64_t *)(frame + 0x5f8) = 0x1019bdfe0;  /* 0x100158fd8 */
    *(uint64_t *)(frame + 0x5e8) = 0x1019bdff0;  /* 0x100158fe4 */
    *(uint64_t *)(frame + 0x5d8) = 0x1019560e0;  /* 0x100158fe8 */
    *(uint64_t *)(frame + 0x5d4) = 0x5d95;  /* 0x100158ff0 */
    *(uint64_t *)(frame + 0x5c8) = 0x1019be000;  /* 0x100158ffc */
    *(uint64_t *)(frame + 0x5b8) = 0x1019be010;  /* 0x100159008 */
    *(uint64_t *)(frame + 0x5a8) = 0x1019be020;  /* 0x100159014 */
    *(uint64_t *)(frame + 0x598) = 0x1019560e0;  /* 0x100159018 */
    *(uint64_t *)(frame + 0x594) = 0x5d99;  /* 0x100159020 */
    *(uint64_t *)(frame + 0x588) = 0x1019be030;  /* 0x10015902c */
    *(uint64_t *)(frame + 0x578) = 0x1019be040;  /* 0x100159038 */
    *(uint64_t *)(frame + 0x568) = 0x1019560e0;  /* 0x10015903c */
    *(uint64_t *)(frame + 0x564) = 0x5d9c;  /* 0x100159044 */
    *(uint64_t *)(frame + 0x558) = 0x1019be050;  /* 0x100159050 */
    *(uint64_t *)(frame + 0x548) = 0x1019be060;  /* 0x10015905c */
    *(uint64_t *)(frame + 0x538) = 0x1019560e0;  /* 0x100159060 */
    *(uint64_t *)(frame + 0x534) = 0x5d9f;  /* 0x100159068 */
    *(uint64_t *)(frame + 0x528) = 0x1019be070;  /* 0x100159074 */
    *(uint64_t *)(frame + 0x518) = 0x1019be080;  /* 0x100159080 */
    *(uint64_t *)(frame + 0x508) = 0x1019560e0;  /* 0x100159084 */
    *(uint64_t *)(frame + 0x504) = 0x5da2;  /* 0x10015908c */
    *(uint64_t *)(frame + 0x4f8) = 0x1019be090;  /* 0x100159098 */
    *(uint64_t *)(frame + 0x4e8) = 0x1019be0a0;  /* 0x1001590a4 */
    *(uint64_t *)(frame + 0x4d8) = 0x1019be0b0;  /* 0x1001590b0 */
    *(uint64_t *)(frame + 0x4c8) = 0x1019be0c0;  /* 0x1001590bc */
    *(uint64_t *)(frame + 0x4b8) = 0x1019be0d0;  /* 0x1001590c8 */
    *(uint64_t *)(frame + 0x4a8) = 0x1019be0e0;  /* 0x1001590d4 */
    *(uint64_t *)(frame + 0x498) = 0x1019560e0;  /* 0x1001590d8 */
    *(uint64_t *)(frame + 0x494) = 0x5da9;  /* 0x1001590e0 */
    *(uint64_t *)(frame + 0x488) = 0x1019be0f0;  /* 0x1001590ec */
    *(uint64_t *)(frame + 0x478) = 0x1019be100;  /* 0x1001590f8 */
    *(uint64_t *)(frame + 0x468) = 0x1019560e0;  /* 0x1001590fc */
    *(uint64_t *)(frame + 0x464) = 0x5dac;  /* 0x100159104 */
    *(uint64_t *)(frame + 0x458) = 0x1019be110;  /* 0x100159110 */
    *(uint64_t *)(frame + 0x448) = 0x1019be120;  /* 0x10015911c */
    *(uint64_t *)(frame + 0x438) = 0x1019be130;  /* 0x100159128 */
    *(uint64_t *)(frame + 0x428) = 0x1019be140;  /* 0x100159134 */
    *(uint64_t *)(frame + 0x418) = 0x1019560e0;  /* 0x100159138 */
    *(uint64_t *)(frame + 0x414) = 0x5db1;  /* 0x100159140 */
    *(uint64_t *)(frame + 0x408) = 0x1019560e0;  /* 0x100159144 */
    *(uint64_t *)(frame + 0x404) = 0x5db2;  /* 0x10015914c */
    *(uint64_t *)(frame + 0x3f8) = 0x1019be150;  /* 0x100159158 */
    *(uint64_t *)(frame + 0x3e8) = 0x1019be160;  /* 0x100159164 */
    *(uint64_t *)(frame + 0x3d8) = 0x1019560e0;  /* 0x100159168 */
    *(uint64_t *)(frame + 0x3d4) = 0x5db5;  /* 0x100159170 */
    *(uint64_t *)(frame + 0x3c8) = 0x1019be170;  /* 0x10015917c */
    *(uint64_t *)(frame + 0x3b8) = 0x1019be180;  /* 0x100159188 */
    *(uint64_t *)(frame + 0x3a8) = 0x1019be190;  /* 0x100159194 */
    *(uint64_t *)(frame + 0x398) = 0x1019be1a0;  /* 0x1001591a0 */
    *(uint64_t *)(frame + 0x388) = 0x1019be1b0;  /* 0x1001591ac */
    *(uint64_t *)(frame + 0x378) = 0x1019560e0;  /* 0x1001591b0 */
    *(uint64_t *)(frame + 0x374) = 0x5dbb;  /* 0x1001591b8 */
    *(uint64_t *)(frame + 0x368) = 0x1019be1c0;  /* 0x1001591c4 */
    *(uint64_t *)(frame + 0x358) = 0x1019be1d0;  /* 0x1001591d0 */
    *(uint64_t *)(frame + 0x348) = 0x1019be1e0;  /* 0x1001591dc */
    *(uint64_t *)(frame + 0x338) = 0x1019560e0;  /* 0x1001591e0 */
    *(uint64_t *)(frame + 0x334) = 0x5dbf;  /* 0x1001591e8 */
    *(uint64_t *)(frame + 0x328) = 0x1019560e0;  /* 0x1001591ec */
    *(uint64_t *)(frame + 0x324) = 0x5dc0;  /* 0x1001591f4 */
    *(uint64_t *)(frame + 0x318) = 0x1019be1f0;  /* 0x100159200 */
    *(uint64_t *)(frame + 0x308) = 0x1019be200;  /* 0x10015920c */
    *(uint64_t *)(frame + 0x2f8) = 0x1019560e0;  /* 0x100159210 */
    *(uint64_t *)(frame + 0x2f4) = 0x5dc3;  /* 0x100159218 */
    *(uint64_t *)(frame + 0x2e8) = 0x1019be210;  /* 0x100159224 */
    *(uint64_t *)(frame + 0x2d8) = 0x1019be220;  /* 0x100159230 */
    *(uint64_t *)(frame + 0x2c8) = 0x1019be230;  /* 0x10015923c */
    *(uint64_t *)(frame + 0x2b8) = 0x1019be240;  /* 0x100159248 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019be250;  /* 0x100159254 */
    *(uint64_t *)(frame + 0x298) = 0x1019be260;  /* 0x100159260 */
    *(uint64_t *)(frame + 0x288) = 0x1019be270;  /* 0x10015926c */
    *(uint64_t *)(frame + 0x278) = 0x1019be280;  /* 0x100159278 */
    *(uint64_t *)(frame + 0x268) = 0x1019560e0;  /* 0x10015927c */
    *(uint64_t *)(frame + 0x264) = 0x5dcc;  /* 0x100159284 */
    *(uint64_t *)(frame + 0x258) = 0x1019560e0;  /* 0x100159288 */
    *(uint64_t *)(frame + 0x254) = 0x5dcd;  /* 0x100159290 */
    *(uint64_t *)(frame + 0x248) = 0x1019be290;  /* 0x10015929c */
    *(uint64_t *)(frame + 0x238) = 0x1019be2a0;  /* 0x1001592a8 */
    *(uint64_t *)(frame + 0x228) = 0x1019560e0;  /* 0x1001592ac */
    *(uint64_t *)(frame + 0x224) = 0x5dd0;  /* 0x1001592b4 */
    *(uint64_t *)(frame + 0x218) = 0x1019be2b0;  /* 0x1001592c0 */
    *(uint64_t *)(frame + 0x208) = 0x1019be2c0;  /* 0x1001592cc */
    *(uint64_t *)(frame + 0x1f8) = 0x1019560e0;  /* 0x1001592d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x5dd3;  /* 0x1001592d8 */
    *(uint64_t *)(frame + 0x1e8) = 0x1019be2d0;  /* 0x1001592e4 */
    *(uint64_t *)(frame + 0x1d8) = 0x1019be2e0;  /* 0x1001592f0 */
    *(uint64_t *)(frame + 0x1c8) = 0x1019560e0;  /* 0x1001592f4 */
    *(uint64_t *)(frame + 0x1c4) = 0x5d81;  /* 0x1001592fc */
    *(uint64_t *)(frame + 0x1b8) = 0x1019560e0;  /* 0x100159300 */
    *(uint64_t *)(frame + 0x1b4) = 0x5d84;  /* 0x100159308 */
    *(uint64_t *)(frame + 0x1a8) = 0x1019560e0;  /* 0x10015930c */
    *(uint64_t *)(frame + 0x1a4) = 0x5d87;  /* 0x100159314 */
    *(uint64_t *)(frame + 0x198) = 0x1019560e0;  /* 0x100159318 */
    *(uint64_t *)(frame + 0x194) = 0x5d8a;  /* 0x100159320 */
    *(uint64_t *)(frame + 0x188) = 0x1019560e0;  /* 0x100159324 */
    *(uint64_t *)(frame + 0x184) = 0x5d8d;  /* 0x10015932c */
    *(uint64_t *)(frame + 0x178) = 0x1019560e0;  /* 0x100159330 */
    *(uint64_t *)(frame + 0x174) = 0x5d90;  /* 0x100159338 */
    *(uint64_t *)(frame + 0x168) = 0x1019560e0;  /* 0x10015933c */
    *(uint64_t *)(frame + 0x164) = 0x5d93;  /* 0x100159344 */
    *(uint64_t *)(frame + 0x158) = 0x1019560e0;  /* 0x100159348 */
    *(uint64_t *)(frame + 0x154) = 0x5d97;  /* 0x100159350 */
    *(uint64_t *)(frame + 0x148) = 0x1019560e0;  /* 0x100159354 */
    *(uint64_t *)(frame + 0x144) = 0x5d9a;  /* 0x10015935c */
    *(uint64_t *)(frame + 0x138) = 0x1019560e0;  /* 0x100159360 */
    *(uint64_t *)(frame + 0x134) = 0x5d9d;  /* 0x100159368 */
    *(uint64_t *)(frame + 0x128) = 0x1019560e0;  /* 0x10015936c */
    *(uint64_t *)(frame + 0x124) = 0x5da4;  /* 0x100159374 */
    *(uint64_t *)(frame + 0x118) = 0x1019560e0;  /* 0x100159378 */
    *(uint64_t *)(frame + 0x114) = 0x5da7;  /* 0x100159380 */
    *(uint64_t *)(frame + 0x108) = 0x1019560e0;  /* 0x100159384 */
    *(uint64_t *)(frame + 0x104) = 0x5daa;  /* 0x10015938c */
    *(uint64_t *)(frame + 0xf8) = 0x1019560e0;  /* 0x100159390 */
    *(uint64_t *)(frame + 0xf4) = 0x5dae;  /* 0x100159398 */
    *(uint64_t *)(frame + 0xe8) = 0x1019560e0;  /* 0x10015939c */
    *(uint64_t *)(frame + 0xe4) = 0x5db3;  /* 0x1001593a4 */
    *(uint64_t *)(frame + 0xd8) = 0x1019560e0;  /* 0x1001593a8 */
    *(uint64_t *)(frame + 0xd4) = 0x5db6;  /* 0x1001593b0 */
    *(uint64_t *)(frame + 0xc8) = 0x1019560e0;  /* 0x1001593b4 */
    *(uint64_t *)(frame + 0xc4) = 0x5db9;  /* 0x1001593bc */
    *(uint64_t *)(frame + 0xb8) = 0x1019560e0;  /* 0x1001593c0 */
    *(uint64_t *)(frame + 0xb4) = 0x5dbc;  /* 0x1001593c8 */
    *(uint64_t *)(frame + 0xa8) = 0x1019560e0;  /* 0x1001593cc */
    *(uint64_t *)(frame + 0xa4) = 0x5dc1;  /* 0x1001593d4 */
    *(uint64_t *)(frame + 0x98) = 0x1019560e0;  /* 0x1001593d8 */
    *(uint64_t *)(frame + 0x94) = 0x5dc4;  /* 0x1001593e0 */
    *(uint64_t *)(frame + 0x88) = 0x1019560e0;  /* 0x1001593e4 */
    *(uint64_t *)(frame + 0x84) = 0x5dc7;  /* 0x1001593ec */
    *(uint64_t *)(frame + 0x78) = 0x1019560e0;  /* 0x1001593f0 */
    *(uint64_t *)(frame + 0x74) = 0x5dca;  /* 0x1001593f8 */
    *(uint64_t *)(frame + 0x68) = 0x1019560e0;  /* 0x1001593fc */
    *(uint64_t *)(frame + 0x64) = 0x5dce;  /* 0x100159404 */
    *(uint64_t *)(frame + 0x58) = 0x1019560e0;  /* 0x100159408 */
    *(uint64_t *)(frame + 0x54) = 0x5dd1;  /* 0x100159410 */
    *(uint64_t *)(frame + 0x48) = 0x1019560e0;  /* 0x100159414 */
    *(uint64_t *)(frame + 0x44) = 0x5dd4;  /* 0x10015941c */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x100159434 */
    goto *(0x80083ee400159458);  /* unresolved indirect jump */  /* 0x100159444 */
    /* 0x100159474: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x1001594ac */
    goto L_1001594c0;  /* dispatch[0] */  /* 0x1001594bc */
    *(uint64_t *)(frame + 0x38) = a1;  /* 0x1001594c0 */
    uint64_t v11_952c = ((0xa7c452b1 | ~ (0x54095673 & ~ 0xd72a2d36) & ~ (0xd72a2d36 & ~ 0x54095673)) + 0xc9dba412 | 0x122b5733 == 0xe92eb591 ? 1 : 0);  /* 0x10015952c */
    *(uint64_t *)(frame + 0x6e4) = v11_952c;  /* 0x100159530 */
    /* 0x100159550: eon w14, w14, w15 */
    uint64_t v15_9578 = (0x53168500 | ~ (0x9d3ce7ed | ~ 0x5316e585)) & ~ 0x131f05e0 | ~ 0x8789209c * (0x53168500 | ~ (0x9d3ce7ed | ~ 0x5316e585)) & ~ 0x131f05e0 & ~ 0x8789209c;  /* 0x100159578 */
    uint64_t v14_9584 = (0x8789209c | ~ (0x53168500 | ~ (0x9d3ce7ed | ~ 0x5316e585)) & ~ 0x131f05e0) madd (0x8789209c & ~ (0x53168500 | ~ (0x9d3ce7ed | ~ 0x5316e585)) & ~ 0x131f05e0);  /* 0x100159584 */
    *(uint64_t *)(frame + 0x6d4) = (v14_9584 == 0x191b8f86 ? 1 : 0);  /* 0x100159590 */
    if ((v14_9584 == 0x191b8f86 ) goto L_100159544;  /* 0x1001595a0 */
    goto L_1001595a4;  /* 0x1001595a0 */
    *(uint64_t *)(frame + 0x6c4) = (a0 == 0x0 ? 1 : 0);  /* 0x1001595b0 */
    if ((a0 == 0x0 ) goto L_10015aa10;  /* 0x1001595c0 */
    goto L_1001595c4;  /* 0x1001595c0 */
    /* 0x1001595f8: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x6b4) = ((0x72e58ef5 | ~ 0x98cf6747 + 0x1348a9d33) >> 0x3f == 0x8d22e8ae ? 1 : 0);  /* 0x100159610 */
    if (((0x72e58ef5 | ~ 0x98cf6747 + 0x1348a9d33) >> 0x3f == 0x8d22e8ae ) goto L_100159624;  /* 0x100159620 */
    goto L_100159624;  /* 0x100159620 */
    *(uint64_t *)(frame + 0x6a4) = ((0x24cf6fbe & ~ 0x24ce67be) & 0x8703662 > 0x8331ab11 ? 1 : 0);  /* 0x100159670 */
    if (((0x24cf6fbe & ~ 0x24ce67be) & 0x8703662 > 0x8331ab11 ) goto L_100159624;  /* 0x100159680 */
    goto L_100159684;  /* 0x100159680 */
    *(uint64_t *)(frame + 0x684) = ((0xb2e12bfd | ~ 0xcd5970fc + 0xcd5970fc) + 0x1 ^ 0x69cf7c15 - 0x654efb28 & 0x73a947eb != 0x6dee24a3 ? 1 : 0);  /* 0x1001596e4 */
    uint64_t v11_96ec = dispatch_table_1019bdf70[((0xb2e12bfd | ~ 0xcd5970fc + 0xcd5970fc) + 0x1 ^ 0x69cf7c15 - 0x654efb28 & 0x73a947eb != 0x6dee24a3 ? 1 : 0)];  /* 0x1001596ec */
    goto *(v11_96ec);  /* unresolved indirect jump */  /* 0x1001596f4 */
    /* 0x100159728: umull x11, w11, w12 */
    uint64_t v11_9738 = (0x69ba11e46b92551a & ~ 0xfd61bf18) << 0x1 - 0x69ba11e496f3ea02 >> 0x1 >> 0x3d & 0xcc7fe18c + (0x69ba11e46b92551a & ~ 0xfd61bf18) << 0x1 - 0x69ba11e496f3ea02 >> 0x1 >> 0x3d | 0xcc7fe18c;  /* 0x100159738 */
    *(uint64_t *)(frame + 0x674) = (v11_9738 == 0xc1042830 ? 1 : 0);  /* 0x10015974c */
    if ((v11_9738 == 0xc1042830 ) goto L_1001596f8;  /* 0x10015975c */
    goto L_100159760;  /* 0x10015975c */
    *(uint64_t *)(frame + 0x654) = ((0xfffffffff5e9089c & ~ 0x59f1692e) << 0x1 - 0xffffffffac1861b2 + 0xdd39337c < 0x1e4909ba ? 1 : 0);  /* 0x1001597b0 */
    *(uint64_t *)(frame + 0x644) = ((0x2253a57f087ed0e9 & ~ 0x1eb0dd10) << 0x1 - 0x2253a57f16ce0df9 + 0x8492387c < 0x1d25ebb8 ? 1 : 0);  /* 0x1001597fc */
    uint64_t v15_9804 = dispatch_table_1019bdfa0[((0x2253a57f087ed0e9 & ~ 0x1eb0dd10) << 0x1 - 0x2253a57f16ce0df9 + 0x8492387c < 0x1d25ebb8 ? 1 : 0)];  /* 0x100159804 */
    goto *(v15_9804);  /* unresolved indirect jump */  /* 0x10015980c */
    *(uint64_t *)(frame + 0x634) = ((*(uint8_t *)(a0)) == 0x2 ? 1 : 0);  /* 0x10015981c */
    if (((*(uint8_t *)(a0)) == 0x2 ) goto L_100159830;  /* 0x10015982c */
    goto L_10015aa10;  /* 0x10015982c */
    *(uint64_t *)(frame + 0x624) = 0x1;  /* 0x10015984c */
    goto *(0x80083ee40015ab44);  /* unresolved indirect jump */  /* 0x10015985c */
    *(uint64_t *)(frame + 0x344) = ((frame + 0x730) == 0x0 ? 1 : 0);  /* 0x10015986c */
    if (((frame + 0x730) == 0x0 ) goto L_100159880;  /* 0x10015987c */
    goto L_10015996c;  /* 0x10015987c */
    uint64_t t_9888 = (uint64_t)_objc_alloc(0x4008000000000214, a1, a2);  /* 0x100159888 */
    /* 0x1001598cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x314) = ((0x1856bb30e & ~ 0x13637aa7b) >> 0x3a < 0x80476010 ? 1 : 0);  /* 0x1001598e4 */
    if (((0x1856bb30e & ~ 0x13637aa7b) >> 0x3a < 0x80476010 ) goto L_10015a868;  /* 0x1001598f8 */
    goto L_10015a850;  /* 0x1001598f8 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x100159958 */
    goto L_10015abb0;  /* dispatch[0] */  /* 0x100159968 */
    *(uint64_t *)(frame + 0x2e4) = ((0x932d515a27c59f7 & ~ 0x932d51596e393c9) & 0x34b431be == 0xd420bd1a ? 1 : 0);  /* 0x1001599d0 */
    if (((0x932d515a27c59f7 & ~ 0x932d51596e393c9) & 0x34b431be == 0xd420bd1a ) goto L_10015aa88;  /* 0x1001599e0 */
    goto L_10015aa88;  /* 0x1001599e0 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x1001599e8 */
    goto *(0x80083ee400159a00);  /* unresolved indirect jump */  /* 0x1001599f8 */
    *(uint8_t *)(0x4a6e046) = 0;  /* 0x1001599fc */
    *(uint64_t *)(frame + 0x434) = ((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 < 0x73ad0c90 ? 1 : 0);  /* 0x100159a50 */
    if (((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 < 0x73ad0c90 ) goto L_1001599fc;  /* 0x100159a60 */
    goto L_100159a64;  /* 0x100159a60 */
    *(uint64_t *)(frame + 0x424) = ((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ? 1 : 0);  /* 0x100159a70 */
    if (((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ) goto L_10015a9a8;  /* 0x100159a84 */
    goto L_1001599e4;  /* 0x100159a84 */
    uint64_t v15_9abc = (0x1019be130 & ~ (0x429e7cb9 & ~ 0xf9c40d66) << 0x1 - 0xbb5a71df) | (0x429e7cb9 & ~ 0xf9c40d66) << 0x1 - 0xbb5a71df & ~ 0x1019be130;  /* 0x100159abc */
    uint64_t v15_9acc = (v15_9abc ^ (0x1019be130 & ~ 0x1189127c) | (0x1189127c & ~ 0x1019be130)) | ~ (0x429e7cb9 & ~ 0xf9c40d66) << 0x1 - 0xbb5a71df | ~ 0x1189127c;  /* 0x100159acc */
    uint64_t v16_9ad0 = v15_9acc & ~ (dispatch_table_1019be140[((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ? 1 : 0)]);  /* 0x100159ad0 */
    uint64_t v17_9ad4 = v15_9acc | ~ (dispatch_table_1019be140[((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ? 1 : 0)]);  /* 0x100159ad4 */
    uint64_t v17_9ae0 = v15_9acc & (dispatch_table_1019be140[((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ? 1 : 0)]);  /* 0x100159ae0 */
    uint64_t v15_9ae4 = v15_9acc | (dispatch_table_1019be140[((0xe9fc6358 | ~ 0x4ff9576d) | ~ 0x4c987891 * 0x3b5056fc & 0x7c7d8fc4 == 0x73ad0c90 ? 1 : 0)]);  /* 0x100159ae4 */
    *(uint64_t *)(frame + 0x2b4) = ((v15_9ae4 madd v17_9ae0) - 0x4a6e046 > 0x99e0a437 ? 1 : 0);  /* 0x100159b00 */
    if (((v15_9ae4 madd v17_9ae0) - 0x4a6e046 > 0x99e0a437 ) goto L_100159b18;  /* 0x100159b10 */
    goto L_100159b14;  /* 0x100159b10 */
    *(uint8_t *)(0x1d25ebb8) = 0;  /* 0x100159b14 */
    /* 0x100159b44: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x2a4) = 0x0;  /* 0x100159b70 */
    goto L_100159b84;  /* dispatch[0] */  /* 0x100159b80 */
    *(uint64_t *)(frame + 0x294) = 0x0;  /* 0x100159b8c */
    goto L_100159a88;  /* dispatch[0] */  /* 0x100159ba0 */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100159ba4 */
    goto L_100159c1c;  /* 0x100159ba8 */
L_100159bac:;
    /* 0x100159be8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x100159c00 */
    goto L_100159c1c;  /* dispatch[0] */  /* 0x100159c18 */
L_100159c1c:;
    uint64_t v8_9c60 = (0x8146432f | w27) madd (0x8146432f & w27) & ~ 0x91e2aa1f - (0x91e2aa1f & ~ (0x8146432f | w27) madd (0x8146432f & w27)) | 0x427a0bc9;  /* 0x100159c60 */
    *(uint64_t *)(frame + 0x3b4) = (v8_9c60 == 0x3cf368b2 ? 1 : 0);  /* 0x100159c7c */
    if ((v8_9c60 == 0x3cf368b2 ) goto L_100159ba4;  /* 0x100159c8c */
    goto L_100159c90;  /* 0x100159c8c */
    *(uint64_t *)(frame + 0x3a4) = ((frame + 0x0) - 0x10 - 0x10 + (frame + 0x0) - 0x10 - 0x10 == 0x0 ? 1 : 0);  /* 0x100159ca0 */
    if (((frame + 0x0) - 0x10 - 0x10 + (frame + 0x0) - 0x10 - 0x10 == 0x0 ) goto L_100159cb8;  /* 0x100159cb4 */
    goto L_100159bac;  /* 0x100159cb4 */
    /* 0x100159cec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x394) = ((0x1a399e99f992327a & ~ 0x1a399e9956fe1d32) >> 0x3a < 0xd7958f56 ? 1 : 0);  /* 0x100159d04 */
    if (((0x1a399e99f992327a & ~ 0x1a399e9956fe1d32) >> 0x3a < 0xd7958f56 ) goto L_100159d20;  /* 0x100159d1c */
    goto L_100159d5c;  /* 0x100159d1c */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x100159d48 */
    goto L_100159d98;  /* dispatch[1] */  /* 0x100159d58 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x100159d84 */
    goto L_100159d98;  /* dispatch[1] */  /* 0x100159d94 */
    *(uint64_t *)(frame + 0x364) = 0;  /* 0x100159da8 */
    /* 0x100159de0: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x354) = 0x1;  /* 0x100159dfc */
    goto L_100159860;  /* dispatch[1] */  /* 0x100159e0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100159e10 */
    *(uint64_t *)(frame + 0x3f4) = 0x0;  /* 0x100159e8c */
    goto L_10015a238;  /* dispatch[0] */  /* 0x100159e9c */
    *(uint64_t *)(frame + 0x454) = (a1 == 0x0 ? 1 : 0);  /* 0x100159eb4 */
    if ((a1 == 0x0 ) goto L_1001599e4;  /* 0x100159ecc */
    goto L_100159e10;  /* 0x100159ecc */
    *(uint64_t *)(frame + 0x524) = (a1 == 0x0 ? 1 : 0);  /* 0x100159edc */
    if ((a1 == 0x0 ) goto L_100159ef8;  /* 0x100159ef4 */
    goto L_100159ed0;  /* 0x100159ef4 */
    *(uint64_t *)(frame + 0x514) = (a1 == 0x0 ? 1 : 0);  /* 0x100159f04 */
    if ((a1 == 0x0 ) goto L_100159f18;  /* 0x100159f14 */
    goto L_100159ef8;  /* 0x100159f14 */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x100159f48 */
    goto L_100159f64;  /* dispatch[0] */  /* 0x100159f60 */
    *(uint64_t *)(frame + 0x4e4) = ((0x330ec78e & ~ 0x25aaa228) - 0xb3110e02 - 0x585fc539 + 0xb3110e02 & 0x8df0ecce ^ 0x5b28f449 > 0x7c78b560 ? 1 : 0);  /* 0x100159fb0 */
    uint64_t v15_9fb8 = dispatch_table_1019be0a0[((0x330ec78e & ~ 0x25aaa228) - 0xb3110e02 - 0x585fc539 + 0xb3110e02 & 0x8df0ecce ^ 0x5b28f449 > 0x7c78b560 ? 1 : 0)];  /* 0x100159fb8 */
    goto *(v15_9fb8);  /* unresolved indirect jump */  /* 0x100159fc0 */
    *(uint8_t *)(frame + 0x770) = 0;  /* 0x100159fc4 */
    /* 0x10015a00c: eon w15, w15, w9 */
    uint64_t v16_a020 = ((0x4e412c46 | (0xffffffff30bad3a1 & ~ 0x4e492ec7)) + (0x67d03778 & ~ (0x4e412c46 | (0xffffffff30bad3a1 & ~ 0x4e492ec7))) < 0x86e24851 ? 1 : 0);  /* 0x10015a020 */
    *(uint64_t *)(frame + 0x4d4) = v16_a020;  /* 0x10015a02c */
    goto *(dispatch_1019be0b0[v16_a020]);  /* table 1019be0b0, 64 entries; first: 0x10015a040, 0x100159fc4, 0x100159f64, 0x10015a9a8, 0x10015a100, 0x10015a0f8 ... */  /* 0x10015a03c */
    uint64_t v14_a048 = ((0x4e412c46 | (0xffffffff30bad3a1 & ~ 0x4e492ec7)) + (0x67d03778 & ~ (0x4e412c46 | (0xffffffff30bad3a1 & ~ 0x4e492ec7))) == 0x86e24851 ? 1 : 0);  /* 0x10015a048 */
    *(uint64_t *)(frame + 0x4c4) = v14_a048;  /* 0x10015a04c */
    goto *(dispatch_1019be0c0[v14_a048]);  /* table 1019be0c0, 64 entries; first: 0x100159f64, 0x10015a9a8, 0x10015a100, 0x10015a0f8, 0x10015a100, 0x10015a1ac ... */  /* 0x10015a060 */
    *(uint64_t *)(frame + 0x4b4) = ((0x22791d8cf | ~ 0x61aa93ea) + 0x9c296a82 < 0x141bcd63 ? 1 : 0);  /* 0x10015a0e0 */
    if (((0x22791d8cf | ~ 0x61aa93ea) + 0x9c296a82 < 0x141bcd63 ) goto L_10015a0f8;  /* 0x10015a0f4 */
    goto L_10015a100;  /* 0x10015a0f4 */
    _malloc((frame + 0x0) - 0x10 - 0x10 + (frame + 0x0) - 0x10 - 0x10);  /* 0x10015a0fc */
    uint64_t v8_a154 = (0x946e3d46 & ~ 0xc082c164676be3e2) | (0xc082c164676be3e2 & ~ 0x946e3d46) ^ (0x946e3d46 & ~ 0x97cf9137) | (0x97cf9137 & ~ 0x946e3d46);  /* 0x10015a154 */
    uint64_t v9_a168 = (v8_a154 | ~ (0xc082c164676be3e2 | ~ 0x97cf9137)) & ~ 0x66842c03 * (0x66842c03 & ~ (v8_a154 | ~ (0xc082c164676be3e2 | ~ 0x97cf9137)));  /* 0x10015a168 */
    uint64_t v8_a174 = (v8_a154 | ~ (0xc082c164676be3e2 | ~ 0x97cf9137)) | 0x66842c03 madd (v8_a154 | ~ (0xc082c164676be3e2 | ~ 0x97cf9137)) & 0x66842c03;  /* 0x10015a174 */
    _malloc((frame + 0x0) - 0x10 - 0x10 + (frame + 0x0) - 0x10 - 0x10);  /* 0x10015a18c */
    *(uint64_t *)(frame + 0x4a4) = (v8_a174 < 0xe59dcfa8 ? 1 : 0);  /* 0x10015a190 */
    if ((v8_a174 < 0xe59dcfa8 ) goto L_10015a1ac;  /* 0x10015a1a8 */
    goto L_10015a100;  /* 0x10015a1a8 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x10015a1ac */
    *(uint64_t *)(frame + 0x484) = ((0x1feff77ff & ~ 0x2247d451) << 0x1 - 0x1dcb8a3ae & 0xf4a925bc < 0x829c2eda ? 1 : 0);  /* 0x10015a20c */
    if (((0x1feff77ff & ~ 0x2247d451) << 0x1 - 0x1dcb8a3ae & 0xf4a925bc < 0x829c2eda ) goto L_10015a220;  /* 0x10015a21c */
    goto L_10015a220;  /* 0x10015a21c */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x10015a224 */
    goto *(0x80083ee400159ea0);  /* unresolved indirect jump */  /* 0x10015a234 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(frame + 0x18);  /* 0x10015a250 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x10015a268 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(frame + 0x18);  /* 0x10015a2ec */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x10015a304 */
    *(uint64_t *)(frame + 0x3e4) = ((0x39ba34b378d40e48 & ~ 0x39ba34b31a17a9de) & 0x1cc2a926 < 0xe957941e ? 1 : 0);  /* 0x10015a30c */
    if (((0x39ba34b378d40e48 & ~ 0x39ba34b31a17a9de) & 0x1cc2a926 < 0xe957941e ) goto L_100159bac;  /* 0x10015a31c */
    goto L_10015a238;  /* 0x10015a31c */
    *(uint64_t *)(frame + 0x5e4) = 0;  /* 0x10015a320 */
    goto *(0x80083ee40015a3c8);  /* unresolved indirect jump */  /* 0x10015a330 */
    uint64_t v9_a39c = ((0x10000013 | ~ (0xfafe7fbf & ~ 0x7a566e37)) & (0xfafe7fbf & ~ 0x7a566e37) | 0x37fba64 & 0x124d2237 > 0xe4b8f20e ? 1 : 0);  /* 0x10015a39c */
    *(uint64_t *)(frame + 0x5f4) = v9_a39c;  /* 0x10015a3a0 */
    goto *(dispatch_1019bdfe0[v9_a39c]);  /* table 1019bdfe0, 64 entries; first: 0x10015a320, 0x10015a3b4, 0x10015a3c8, 0x10015a3b4, 0x10015aa10, 0x10015a3e8 ... */  /* 0x10015a3b0 */
    *(uint64_t *)(frame + 0x5e4) = 0;  /* 0x10015a3b4 */
    goto *(0x80083ee40015a3c8);  /* unresolved indirect jump */  /* 0x10015a3c4 */
    *(uint64_t *)(frame + 0x5c4) = ((0 - 0x71) & 0xf == 0x0 ? 1 : 0);  /* 0x10015a3d4 */
    if (((0 - 0x71) & 0xf == 0x0 ) goto L_10015a3e8;  /* 0x10015a3e4 */
    goto L_10015aa10;  /* 0x10015a3e4 */
    *(uint64_t *)(frame + 0x5b4) = ((0x3b91e7 | ~ 0x1bd11e53) != 0x3da3c6e4 ? 1 : 0);  /* 0x10015a428 */
    if (((0x3b91e7 | ~ 0x1bd11e53) != 0x3da3c6e4 ) goto L_10015a458;  /* 0x10015a438 */
    goto L_10015a43c;  /* 0x10015a438 */
    *(uint64_t *)(0 + 0x40) = *(uint32_t *)(0xc2d67f74 + 0x21);  /* 0x10015a454 */
    uint64_t v12_a494 = (0xb48cd035 & ~ 0x56b61a9f) << (*(uint32_t *)(0xc2d67f74 + 0x21)) - 0xe23acaaa * 0x8fbc0000 | ~ 0xee155c16 & ~ 0x56111395;  /* 0x10015a494 */
    uint64_t v11_a4a0 = (0x56111395 & (0xb48cd035 & ~ 0x56b61a9f) << (*(uint32_t *)(0xc2d67f74 + 0x21)) - 0xe23acaaa * 0x8fbc0000 | ~ 0xee155c16) | v12_a494;  /* 0x10015a4a0 */
    *(uint64_t *)(0 + 0x40) = *(uint32_t *)(0xc2d67f74 + 0x21);  /* 0x10015a4c8 */
    *(uint64_t *)(frame + 0x5a4) = ((v11_a4a0 ^ (0x56111395 & ~ 0x5ef5429b) | (0x5ef5429b & ~ 0x56111395)) != 0xbfbd0000 ? 1 : 0);  /* 0x10015a4cc */
    if (((v11_a4a0 ^ (0x56111395 & ~ 0x5ef5429b) | (0x5ef5429b & ~ 0x56111395)) != 0xbfbd0000 ) goto L_10015a4e0;  /* 0x10015a4dc */
    goto L_10015a458;  /* 0x10015a4dc */
    *(uint64_t *)(frame + 0x18) = 0 - 0x71;  /* 0x10015a4e0 */
    /* 0x10015a524: umull x11, w11, w12 */
    uint64_t v11_a53c = (0xb4f9cfbd >> (*(uint32_t *)(0xc2d67f74 + 0x21))) & ~ 0x190f0000 - (0x190f0000 & ~ (0xb4f9cfbd >> (*(uint32_t *)(0xc2d67f74 + 0x21))));  /* 0x10015a53c */
    *(uint64_t *)(frame + 0x584) = (v11_a53c < 0xa4d90000 ? 1 : 0);  /* 0x10015a550 */
    if ((v11_a53c < 0xa4d90000 ) goto L_10015a568;  /* 0x10015a564 */
    goto L_10015a568;  /* 0x10015a564 */
    /* 0x10015a584: umull x11, w11, w12 */
    uint64_t v11_a5b0 = ((0xdd8af6a9 >> (*(uint32_t *)(0xc2d67f74 + 0x21))) | ~ 0x23ad0000 - 0x2d470000 - 0xb4450000 + 0x2d470000 != 0xc0210000 ? 1 : 0);  /* 0x10015a5b0 */
    *(uint64_t *)(frame + 0x574) = v11_a5b0;  /* 0x10015a5bc */
    goto *(dispatch_1019be040[v11_a5b0]);  /* table 1019be040, 64 entries; first: 0x10015a568, 0x10015a5d0, 0x10015a700, 0x10015a74c, 0x100159ed0, 0x10015a700 ... */  /* 0x10015a5cc */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(0xc2d67f74 + 0x31);  /* 0x10015a5d4 */
    uint64_t v8_a628 = (0x807b0000 & ~ (0x85f80e0d / 0xc5858002)) | (0x85f80e0d / 0xc5858002) & ~ 0x807b0000 ^ 0xbf30000 + 0x4d510000 - 0x898c0000;  /* 0x10015a628 */
    *(uint64_t *)(frame + 0x554) = ((v8_a628 - 0x4d510000) | 0xff70000 < 0xc3a60000 ? 1 : 0);  /* 0x10015a64c */
    if (((v8_a628 - 0x4d510000) | 0xff70000 < 0xc3a60000 ) goto L_10015a74c;  /* 0x10015a65c */
    goto L_10015a700;  /* 0x10015a65c */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10015a664 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x10015a6a8 */
    *(uint64_t *)(frame + 0x1d4) = ((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0);  /* 0x10015a6ac */
    if (((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ) goto L_10015a668;  /* 0x10015a6bc */
    goto L_10015a6c0;  /* 0x10015a6bc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10015a6fc;  /* 0x10015a6d4 */
L_10015a6d8:;
    return 0x0;  /* 0x10015a6f8 */
L_10015a6fc:;
    uint64_t t_a6fc = (uint64_t)___stack_chk_fail(0x0, 0x0, 0x1);  /* 0x10015a6fc */
    *(uint64_t *)(t_a6fc + 0x50) = *(uint32_t *)(0xc2d67f74 + 0x31);  /* 0x10015a704 */
    *(uint8_t *)(0x20) = *(uint32_t *)(0xc2d67f74 + 0x31);  /* 0x10015a70c */
    _CCHmac(*(uint32_t *)(0xc2d67f74 + 0x31), fp - (*(uint32_t *)(0xc2d67f74 + 0x31)), *(uint32_t *)(0xc2d67f74 + 0x31));  /* 0x10015a728 */
    uint64_t t_a744 = (uint64_t)_CCHmac(*(uint32_t *)(0xc2d67f74 + 0x31), fp - (*(uint32_t *)(0xc2d67f74 + 0x31)), *(uint32_t *)(0xc2d67f74 + 0x31));  /* 0x10015a744 */
    /* 0x10015a780: umull x8, w8, w9 */
    uint64_t v8_a784 = (0x36a60000 & ~ 0xffffffffe469b4a0) | (0xffffffffe469b4a0 & ~ 0x36a60000) + 0x21570000 >> (*(uint32_t *)(0xc2d67f74 + 0x31));  /* 0x10015a784 */
    *(uint64_t *)((fp - (*(uint32_t *)(0xc2d67f74 + 0x31))) + 0x50) = *(uint32_t *)(0xc2d67f74 + 0x31);  /* 0x10015a79c */
    *(uint8_t *)(0x20) = *(uint32_t *)(0xc2d67f74 + 0x31);  /* 0x10015a7a4 */
    _CCHmac(*(uint32_t *)(0xc2d67f74 + 0x31), fp - (*(uint32_t *)(0xc2d67f74 + 0x31)), *(uint32_t *)(0xc2d67f74 + 0x31));  /* 0x10015a7c8 */
    uint64_t t_a7ec = (uint64_t)_CCHmac(*(uint32_t *)(0xc2d67f74 + 0x31), fp - (*(uint32_t *)(0xc2d67f74 + 0x31)), *(uint32_t *)(0xc2d67f74 + 0x31));  /* 0x10015a7ec */
    /* 0x10015a820: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x10015a828: fmov x8, d0 */
    uint64_t v8_a82c = ((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))) | ((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)));  /* 0x10015a82c */
    uint64_t v9_a834 = (v8_a82c | v8_a82c) >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a834 */
    *(uint64_t *)(frame + 0x544) = (v8_a784 == 0x887a0000 ? 1 : 0);  /* 0x10015a83c */
    uint64_t v17_a848 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a848 */
    if ((v8_a784 == 0x887a0000 ) goto L_10015a700;  /* 0x10015a84c */
    goto L_100159ed0;  /* 0x10015a84c */
    uint64_t v4_a860 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a860 */
    id r_a864 = objc_msgSend(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0), *(uint64_t *)((v8_a784 == 0x887a0000 ? 1 : 0) + 0x280));  /* 0x10015a864 */
    uint64_t v9_a87c = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a87c */
    /* 0x10015a884: umull x9, w8, w9 */
    uint64_t v9_a888 = 0x52210000 >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a888 */
    uint64_t v8_a894 = (v9_a888 + (v9_a888 - 0x841c1842)) >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a894 */
    uint64_t v9_a898 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a898 */
    uint64_t v9_a8a4 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a8a4 */
    /* 0x10015a8ac: umull x8, w8, w9 */
    uint64_t v8_a8b0 = (v8_a894 * 0x94d60000) >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a8b0 */
    uint64_t v9_a8b4 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a8b4 */
    uint64_t v4_a8d4 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a8d4 */
    id r_a8d8 = objc_msgSend(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0), *(uint64_t *)((v8_a784 == 0x887a0000 ? 1 : 0) + 0x280));  /* 0x10015a8d8 */
    *(uint64_t *)(frame + 0x304) = (v8_a8b0 == 0xe1c50000 ? 1 : 0);  /* 0x10015a8e0 */
    uint64_t v17_a8ec = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a8ec */
    if ((v8_a8b0 == 0xe1c50000 ) goto L_10015a850;  /* 0x10015a8f0 */
    goto L_10015996c;  /* 0x10015a8f0 */
    uint64_t v8_a8f4 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a8f4 */
    uint64_t v10_a910 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a910 */
    /* 0x10015a918: umull x10, w9, w10 */
    uint64_t v10_a91c = 0x3caa0000 >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a91c */
    uint64_t v10_a928 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a928 */
    /* 0x10015a930: bfxil w10, w9, #0x1f, #1 */
    uint64_t v9_a934 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a934 */
    *(uint64_t *)(frame + 0x244) = 0x0;  /* 0x10015a944 */
    uint64_t v11_a950 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a950 */
    uint64_t v12_a958 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a958 */
    uint64_t v13_a960 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a960 */
    /* 0x10015a974: umull x15, w14, w11 */
    uint64_t v15_a978 = 0xb35115c5 >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015a978 */
    *(uint64_t *)(frame + 0x234) = ((0x4c120000 & (v15_a978 + (v15_a978 - 0x18cdf7396d546d2e))) * 0xfc9f0000 > 0x4af00000 ? 1 : 0);  /* 0x10015a994 */
    uint64_t v14_a99c = dispatch_table_1019be2a0[((0x4c120000 & (v15_a978 + (v15_a978 - 0x18cdf7396d546d2e))) * 0xfc9f0000 > 0x4af00000 ? 1 : 0)];  /* 0x10015a99c */
    uint64_t v17_a9a0 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9a0 */
    goto *(v14_a99c);  /* unresolved indirect jump */  /* 0x10015a9a4 */
    uint64_t v9_a9bc = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9bc */
    uint64_t v9_a9c8 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9c8 */
    uint64_t v9_a9d8 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9d8 */
    uint64_t v9_a9e4 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9e4 */
    *(uint64_t *)(frame + 0x214) = ((0xffffffffcffa4a2b & ~ 0xffffffffb5414a2b) - 0xb8380000 != 0x775f0000 ? 1 : 0);  /* 0x10015a9f4 */
    uint64_t v8_a9f8 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015a9f8 */
    *(uint64_t *)(frame + 0x204) = v8_a9f8;  /* 0x10015a9fc */
    uint64_t v17_aa08 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa08 */
    goto *(0x80083ee40015aa10);  /* unresolved indirect jump */  /* 0x10015aa0c */
    uint64_t v9_aa24 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa24 */
    uint64_t v10_aa30 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa30 */
    uint64_t v9_aa40 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa40 */
    uint64_t v9_aa64 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa64 */
    uint64_t v8_aa70 = ((0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) | 0xeafb0000 madd (0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) & 0xeafb0000 < 0x62840000 ? 1 : 0);  /* 0x10015aa70 */
    *(uint64_t *)(frame + 0x1e4) = v8_aa70;  /* 0x10015aa74 */
    uint64_t v17_aa80 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aa80 */
    goto *(dispatch_1019be2d0[v8_aa70]);  /* table 1019be2d0, 64 entries; first: 0x10015a668, 0x10015a660, 0x10015a6c0, 0x10015a668, 0x10015afb0, 0x10015afd4 ... */  /* 0x10015aa84 */
    uint64_t v12_aaa0 = (0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) | ~ 0xeafb0000 * (0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) & ~ 0xeafb0000 & ~ (0x8a5c1710 | ~ 0x2e977de7);  /* 0x10015aaa0 */
    uint64_t v11_aaa4 = (0x8a5c1710 | ~ 0x2e977de7) & ~ (0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) | ~ 0xeafb0000 * (0xf8d80000 | ~ 0xa1159f13 + 0x14e279f13) & ~ 0xeafb0000;  /* 0x10015aaa4 */
    uint64_t v11_aabc = (v12_aaa0 | v11_aaa4) - dispatch_table_1019be2d0[v8_aa70] - 0x1019be2d0 + dispatch_table_1019be2d0[v8_aa70] >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015aabc */
    uint64_t v12_aac0 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aac0 */
    /* 0x10015aac8: umull x11, w11, w12 */
    uint64_t v11_aacc = v11_aabc >> (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015aacc */
    uint64_t v12_aad0 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aad0 */
    *(uint64_t *)(frame + 0x2d4) = (v11_aacc != 0x99c0000 ? 1 : 0);  /* 0x10015aae0 */
    uint64_t v17_aaec = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aaec */
    if ((v11_aacc != 0x99c0000 ) goto L_10015aaf4;  /* 0x10015aaf0 */
    goto L_10015aa88;  /* 0x10015aaf0 */
    uint64_t v14_aaf8 = ((*(uint32_t *)(0xc2d67f74 + 0x31)) == (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))))) ? 1 : 0);  /* 0x10015aaf8 */
    uint64_t v8_aafc = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aafc */
    uint64_t v9_ab04 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab04 */
    uint64_t v10_ab0c = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab0c */
    uint64_t v11_ab14 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab14 */
    uint64_t v12_ab1c = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab1c */
    uint64_t v13_ab24 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab24 */
    *(uint64_t *)(frame + 0x2c4) = v14_aaf8;  /* 0x10015ab2c */
    uint64_t v17_ab3c = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab3c */
    goto *(dispatch_1019be230[v14_aaf8]);  /* table 1019be230, 64 entries; first: 0x100159a88, 0x1001598fc, 0x100159b14, 0x100159b18, 0x100159b84, 0x100159b14 ... */  /* 0x10015ab40 */
    uint64_t v11_ab78 = (0xc7c65bb0f1c40000 & ~ 0xbb6e0000) << (*(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31)))));  /* 0x10015ab78 */
    uint64_t v12_ab84 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015ab84 */
    *(uint64_t *)(frame + 0x614) = ((v11_ab78 - 0xc7c65bb04aaa0000) | 0xd7130000 > 0xe4c00000 ? 1 : 0);  /* 0x10015ab94 */
    uint64_t v17_aba0 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015aba0 */
    if (((v11_ab78 - 0xc7c65bb04aaa0000) | 0xd7130000 > 0xe4c00000 ) goto L_10015ab44;  /* 0x10015aba4 */
    goto L_10015a334;  /* 0x10015aba4 */
    _free(fp - (*(uint32_t *)(0xc2d67f74 + 0x31)));  /* 0x10015abac */
    uint64_t v9_abc8 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015abc8 */
    uint64_t v8_abd4 = (v8_a784 == 0x887a0000 ? 1 : 0) + 0xd5f3dfe6 | 0xd4db0000 & ((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0);  /* 0x10015abd4 */
    uint64_t v9_abd8 = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015abd8 */
    _free(fp - (*(uint32_t *)(0xc2d67f74 + 0x31)));  /* 0x10015abec */
    *(uint64_t *)(frame + 0x274) = (v8_abd4 < 0xadae0000 ? 1 : 0);  /* 0x10015abf0 */
    uint64_t v17_abfc = *(uint32_t *)(((0xb31537c8 / 0x51d2f60c) | 0x4a170000 & 0xdad70000 < 0x2da50000 ? 1 : 0) + (0 - (*(uint32_t *)(0xc2d67f74 + 0x31))));  /* 0x10015abfc */
    if ((v8_abd4 < 0xadae0000 ) goto L_10015aba8;  /* 0x10015ac00 */
    goto L_10015a8f4;  /* 0x10015ac00 */
}

// ---- 0x10015ac04..0x10015b2c8 (433 insns) ----
uint64_t sub_10015ac04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_afb8;
    uint64_t t_b028;
    uint64_t t_b0b4;
    uint64_t t_b0d0;
    uint64_t v11_aefc;
    uint64_t v13_af6c;
    uint64_t v14_af60;
    uint64_t v8_b148;
    uint64_t v8_b1d0;
    uint64_t v9_af00;
L_10015ac04:;
    *(uint64_t *)(frame + 0x184) = 0x1019be2f0;  /* 0x10015ac34 */
    /* 0x10015ac54: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x180) = ((0xfa9d7fad & ~ (0xe89c1ca1 & ~ 0xf28d6fac)) > 0x9150684 ? 1 : 0);  /* 0x10015ac90 */
    *(uint64_t *)(frame + 0x174) = 0x1019be300;  /* 0x10015aca0 */
    *(uint64_t *)(frame + 0x164) = 0x1019560e0;  /* 0x10015acac */
    *(uint64_t *)(frame + 0x160) = 0x5df1;  /* 0x10015acbc */
    *(uint64_t *)(frame + 0x154) = 0x1019be310;  /* 0x10015acc0 */
    *(uint64_t *)(frame + 0x144) = 0x1019be320;  /* 0x10015accc */
    *(uint64_t *)(frame + 0x134) = 0x1019560e0;  /* 0x10015acd0 */
    *(uint64_t *)(frame + 0x130) = 0x5df4;  /* 0x10015acd8 */
    *(uint64_t *)(frame + 0x124) = 0x1019be330;  /* 0x10015acec */
    *(uint64_t *)(frame + 0x114) = 0x1019be340;  /* 0x10015acf0 */
    *(uint64_t *)(frame + 0x104) = 0x1019be350;  /* 0x10015acfc */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x10015ad00 */
    *(uint64_t *)(frame + 0xf0) = 0x5df8;  /* 0x10015ad08 */
    *(uint64_t *)(frame + 0xe4) = 0x1019560e0;  /* 0x10015ad0c */
    *(uint64_t *)(frame + 0xe0) = 0x5df9;  /* 0x10015ad1c */
    *(uint64_t *)(frame + 0xd4) = 0x1019be360;  /* 0x10015ad20 */
    *(uint64_t *)(frame + 0xc4) = 0x1019be370;  /* 0x10015ad2c */
    *(uint64_t *)(frame + 0xb4) = 0x1019560e0;  /* 0x10015ad38 */
    *(uint64_t *)(frame + 0xb0) = 0x5dfc;  /* 0x10015ad40 */
    *(uint64_t *)(frame + 0xa4) = 0x1019be380;  /* 0x10015ad4c */
    *(uint64_t *)(frame + 0x94) = 0x1019be390;  /* 0x10015ad58 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x10015ad5c */
    *(uint64_t *)(frame + 0x80) = 0x5dff;  /* 0x10015ad64 */
    *(uint64_t *)(frame + 0x74) = 0x1019be3a0;  /* 0x10015ad70 */
    *(uint64_t *)(frame + 0x64) = 0x1019be3b0;  /* 0x10015ad7c */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x10015ad80 */
    *(uint64_t *)(frame + 0x50) = 0x5def;  /* 0x10015ad88 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10015ad8c */
    *(uint64_t *)(frame + 0x40) = 0x5df2;  /* 0x10015ad94 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x10015ad98 */
    *(uint64_t *)(frame + 0x30) = 0x5df5;  /* 0x10015ada0 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x10015ada4 */
    *(uint64_t *)(frame + 0x20) = 0x5dfa;  /* 0x10015adac */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x10015adb0 */
    *(uint64_t *)(frame + 0x10) = 0x5dfd;  /* 0x10015adb8 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10015adbc */
    *(uint64_t *)(frame + 0x0) = 0x5e00;  /* 0x10015adc4 */
    if (((0xfa9d7fad & ~ (0xe89c1ca1 & ~ 0xf28d6fac)) > 0x9150684 ) goto L_10015afd4;  /* 0x10015adcc */
    goto L_10015afb0;  /* 0x10015adcc */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10015add4 */
    goto *(0x800805680015b06c);  /* unresolved indirect jump */  /* 0x10015ade4 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10015ae38 */
    goto L_10015ae50;  /* dispatch[1] */  /* 0x10015ae48 */
    /* [x23 + 0x58] = a0; (untracked base) */  /* 0x10015ae4c */
    /* [x23 + 0x58] = a0; (untracked base) */  /* 0x10015ae94 */
    *(uint64_t *)(frame + 0x140) = ((0x16492cc12 & ~ 0x681a4620) > 0x7c56ff98 ? 1 : 0);  /* 0x10015ae98 */
    if (((0x16492cc12 & ~ 0x681a4620) > 0x7c56ff98 ) goto L_10015add0;  /* 0x10015aea8 */
    goto L_10015ae50;  /* 0x10015aea8 */
    uint64_t v11_aefc = 0xbc7f61e3 & ~ (0x371e7d23 & ~ (0x2072aefa / 0x65257b67)) | (0x2072aefa / 0x65257b67) & ~ 0x371e7d23 ^ 0xab7aa8f + 0x6d4dccc;  /* 0x10015aefc */
    uint64_t v9_af00 = (0x371e7d23 & ~ (0x2072aefa / 0x65257b67)) | (0x2072aefa / 0x65257b67) & ~ 0x371e7d23 ^ 0xab7aa8f + 0x6d4dccc & ~ 0xbc7f61e3;  /* 0x10015af00 */
    *(uint64_t *)(frame + 0x70) = ((v11_aefc | v9_af00) ^ 0x7283e782 < 0x1a83e657 ? 1 : 0);  /* 0x10015af24 */
    uint64_t v14_af60 = (0x80691f6e | ~ 0x1dc8f94d) & ~ (0x80691f6e & ~ 0x1dc8f94d) & ~ 0xa3d01ea5 * (0xa3d01ea5 & (0x80691f6e | ~ 0x1dc8f94d) & ~ (0x80691f6e & ~ 0x1dc8f94d));  /* 0x10015af60 */
    uint64_t v13_af6c = (0xa3d01ea5 | ~ (0x80691f6e | ~ 0x1dc8f94d) & ~ (0x80691f6e & ~ 0x1dc8f94d)) madd (0xa3d01ea5 & ~ (0x80691f6e | ~ 0x1dc8f94d) & ~ (0x80691f6e & ~ 0x1dc8f94d));  /* 0x10015af6c */
    *(uint64_t *)(frame + 0x60) = ((v13_af6c ^ 0x28962d3f) < 0xbead665b ? 1 : 0);  /* 0x10015af7c */
    if (((v13_af6c ^ 0x28962d3f) < 0xbead665b ) goto L_10015af40;  /* 0x10015af8c */
    goto L_10015af90;  /* 0x10015af8c */
    return a0;  /* 0x10015afac */
    uint64_t t_afb8 = (uint64_t)_dispatch_queue_create(0x0, 0x0, a2);  /* 0x10015afb8 */
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10015afd0 */
    /* 0x10015aff0: umull x8, w8, w9 */
    uint64_t t_b028 = (uint64_t)_dispatch_queue_create(0x0, 0x0, 0x0);  /* 0x10015b028 */
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x10015b044 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x10015b050 */
    goto L_10015ade8;  /* dispatch[0] */  /* 0x10015b060 */
    _objc_release(x20);  /* 0x10015b068 */
    _objc_release(x20);  /* 0x10015b070 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x10015b078 */
    goto *(0x800805680015b08c);  /* unresolved indirect jump */  /* 0x10015b088 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x10015b094 */
    goto L_10015b0a8;  /* dispatch[0] */  /* 0x10015b0a4 */
    uint64_t t_b0b4 = (uint64_t)_dispatch_time(0x0, 0x3b9aca00, 0x0);  /* 0x10015b0b4 */
    uint64_t t_b0d0 = (uint64_t)_dispatch_source_set_timer(0x514d91de, t_b0b4, 0xb2d05e00);  /* 0x10015b0d0 */
    _dispatch_source_set_event_handler(0, 0x101931250, 0xb2d05e00);  /* 0x10015b0e0 */
    uint64_t v8_b148 = (0x3e86dbce | ~ 0x7810c996) & ~ 0x3800c986 ^ 0x55a21442 & 0x57b334fa ^ 0x75dd96ad + (0x3e86dbce | ~ 0x7810c996) & ~ 0x3800c986 ^ 0x55a21442 & 0x57b334fa & 0x75dd96ad;  /* 0x10015b148 */
    *(uint64_t *)(frame + 0x2c0) = (v8_b148 < 0xc249dadc ? 1 : 0);  /* 0x10015b15c */
    if ((v8_b148 < 0xc249dadc ) goto L_10015b1e4;  /* 0x10015b16c */
    goto L_10015b1dc;  /* 0x10015b16c */
    _objc_release(t_b028);  /* 0x10015b174 */
    _objc_release(t_b028);  /* 0x10015b1c4 */
    *(uint64_t *)(frame + 0x280) = ((w20 + 0x4cb30936) + 0x2a0031de + 0xfffffffffd40adf9 - 0xc7962bad - w25 + 0xc7962bad + 0x1 < 0xccb16f4e ? 1 : 0);  /* 0x10015b1c8 */
    uint64_t v8_b1d0 = dispatch_table_1019be390[((w20 + 0x4cb30936) + 0x2a0031de + 0xfffffffffd40adf9 - 0xc7962bad - w25 + 0xc7962bad + 0x1 < 0xccb16f4e ? 1 : 0)];  /* 0x10015b1d0 */
    goto *(v8_b1d0);  /* unresolved indirect jump */  /* 0x10015b1d8 */
    _dispatch_resume(x20, 0x101931250, 0xb2d05e00);  /* 0x10015b1e0 */
    /* 0x10015b204: umull x8, w8, w9 */
    _dispatch_resume(x20, 0x101931250, 0xb2d05e00);  /* 0x10015b22c */
    *(uint64_t *)(frame + 0x2b0) = 0x0;  /* 0x10015b230 */
    goto L_10015b244;  /* dispatch[0] */  /* 0x10015b240 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x10015b2b4 */
    goto L_10015b178;  /* dispatch[1] */  /* 0x10015b2c4 */
}

// ---- 0x10015b2c8..0x10015b538 (156 insns) ----
uint64_t sub_10015b2c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_b3e0;
    uint64_t v14_b4b0;
    uint64_t v9_b32c;
L_10015b2c8:;
    *(uint64_t *)(frame + 0x74) = 0x1019be3c0;  /* 0x10015b2e8 */
    /* 0x10015b314: umull x9, w9, w10 */
    uint64_t v9_b32c = (0x5e09f5c1 & ~ (0xf5283a23 | ~ 0x441fc821) & ~ (0xf5283a23 & ~ 0x441fc821) >> 0x3e) | (0xf5283a23 | ~ 0x441fc821) & ~ (0xf5283a23 & ~ 0x441fc821) >> 0x3e & ~ 0x5e09f5c1;  /* 0x10015b32c */
    *(uint64_t *)(frame + 0x70) = ((v9_b32c + 0x76342586) - (v9_b32c & 0x76342586) != 0xc5ab8164 ? 1 : 0);  /* 0x10015b354 */
    *(uint64_t *)(frame + 0x64) = 0x1019be3d0;  /* 0x10015b364 */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x10015b370 */
    *(uint64_t *)(frame + 0x50) = 0x5e0a;  /* 0x10015b378 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x10015b37c */
    *(uint64_t *)(frame + 0x40) = 0x5e0b;  /* 0x10015b38c */
    *(uint64_t *)(frame + 0x34) = 0x1019be3e0;  /* 0x10015b390 */
    *(uint64_t *)(frame + 0x24) = 0x1019be3f0;  /* 0x10015b39c */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x10015b3a8 */
    *(uint64_t *)(frame + 0x10) = 0x5e08;  /* 0x10015b3b0 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x10015b3b4 */
    *(uint64_t *)(frame + 0x0) = 0x5e0c;  /* 0x10015b3bc */
    if (((v9_b32c + 0x76342586) - (v9_b32c & 0x76342586) != 0xc5ab8164 ) goto L_10015b4d4;  /* 0x10015b3c4 */
    goto L_10015b4d0;  /* 0x10015b3c4 */
    return a0;  /* 0x10015b3d8 */
    uint64_t t_b3e0 = sub_10015b538(a0, a1, a2, a3, a4, a5);  /* 0x10015b3e0 */
    _objc_autoreleasePoolPop(a0, a1, a2);  /* 0x10015b3e8 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x10015b468 */
    /* 0x10015b49c: umull x14, w14, w12 */
    uint64_t v14_b4b0 = (0xdf5f609e / 0x9b00a6ba) & ~ 0x4401549b >> 0x3a + (0xdf5f609e / 0x9b00a6ba) & ~ 0x4401549b >> 0x3a ^ 0x5d026c67 - (0xdf5f609e / 0x9b00a6ba) & ~ 0x4401549b >> 0x3a & ~ 0x5d026c67;  /* 0x10015b4b0 */
    *(uint64_t *)(frame + 0xd0) = (v14_b4b0 == 0x245ebba8 ? 1 : 0);  /* 0x10015b4bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + (v14_b4b0 == 0x245ebba8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015b4cc */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x10015b4d0 */
    /* 0x10015b4f4: umull x9, w8, w9 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x10015b520 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10015b524 */
    goto L_10015b3dc;  /* dispatch[0] */  /* 0x10015b534 */
}

// ---- 0x10015b538..0x100163054 (7879 insns) ----
uint64_t sub_10015b538(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf60];
    uint64_t t_11e8;
    uint64_t t_2388;
    uint64_t t_2898;
    uint64_t t_2c30;
    uint64_t t_2df8;
    uint64_t t_2f88;
    uint64_t t_2f98;
    uint64_t t_2fa0;
    uint64_t t_300c;
    uint64_t t_301c;
    uint64_t t_3024;
    uint64_t t_b98;
    uint64_t t_cad4;
    uint64_t t_cb2c;
    uint64_t t_d374;
    uint64_t t_d8a0;
    uint64_t t_da6c;
    uint64_t t_e060;
    uint64_t t_e3bc;
    uint64_t t_e514;
    uint64_t t_e560;
    uint64_t t_ecd4;
    uint64_t t_ef6c;
    uint64_t t_fb54;
    uint64_t t_fbb8;
    uint64_t t_fc04;
    uint64_t v0_1c;
    uint64_t v0_2890;
    uint64_t v0_2df0;
    uint64_t v0_34;
    uint64_t v0_374;
    uint64_t v0_38c;
    uint64_t v0_39c;
    uint64_t v0_4c;
    uint64_t v0_64;
    uint64_t v0_80;
    uint64_t v0_980;
    uint64_t v0_994;
    uint64_t v0_9f4;
    uint64_t v0_fff4;
    uint64_t v10_10b8;
    uint64_t v10_110c;
    uint64_t v10_12a0;
    uint64_t v10_2104;
    uint64_t v10_239c;
    uint64_t v10_24c4;
    uint64_t v10_24cc;
    uint64_t v10_2778;
    uint64_t v10_2794;
    uint64_t v10_2958;
    uint64_t v10_2eb8;
    uint64_t v10_2f38;
    uint64_t v10_2f48;
    uint64_t v10_b60;
    uint64_t v10_cbc;
    uint64_t v10_cf8;
    uint64_t v10_e4cc;
    uint64_t v10_f2fc;
    uint64_t v10_f350;
    uint64_t v10_f78;
    uint64_t v10_f980;
    uint64_t v10_fb0c;
    uint64_t v10_fc4;
    uint64_t v11_1f50;
    uint64_t v11_204c;
    uint64_t v11_23cc;
    uint64_t v11_256c;
    uint64_t v11_27e4;
    uint64_t v11_2954;
    uint64_t v11_2c1c;
    uint64_t v11_2ee0;
    uint64_t v11_2f70;
    uint64_t v11_3f0;
    uint64_t v11_3fc;
    uint64_t v11_408;
    uint64_t v11_41c;
    uint64_t v11_624;
    uint64_t v11_630;
    uint64_t v11_648;
    uint64_t v11_668;
    uint64_t v11_68c;
    uint64_t v11_b5c8;
    uint64_t v11_d79c;
    uint64_t v11_f984;
    uint64_t v11_f98c;
    uint64_t v11_fcec;
    uint64_t v11_fdb4;
    uint64_t v11_fdf4;
    uint64_t v12_129c;
    uint64_t v12_2100;
    uint64_t v12_2664;
    uint64_t v12_2670;
    uint64_t v12_480;
    uint64_t v12_494;
    uint64_t v12_4b0;
    uint64_t v12_4c0;
    uint64_t v12_4e0;
    uint64_t v12_4ec;
    uint64_t v12_4fc;
    uint64_t v12_50c;
    uint64_t v12_524;
    uint64_t v12_534;
    uint64_t v12_540;
    uint64_t v12_550;
    uint64_t v12_560;
    uint64_t v12_56c;
    uint64_t v12_57c;
    uint64_t v12_58c;
    uint64_t v12_ee68;
    uint64_t v12_f56c;
    uint64_t v12_fdc0;
    uint64_t v12_fe3c;
    uint64_t v13_245c;
    uint64_t v13_26a4;
    uint64_t v13_3a8;
    uint64_t v13_3c4;
    uint64_t v13_3dc;
    uint64_t v13_414;
    uint64_t v13_430;
    uint64_t v13_43c;
    uint64_t v13_e618;
    uint64_t v14_1190;
    uint64_t v14_11c0;
    uint64_t v14_130c;
    uint64_t v14_1334;
    uint64_t v14_2160;
    uint64_t v14_2254;
    uint64_t v14_2328;
    uint64_t v14_25bc;
    uint64_t v14_25e8;
    uint64_t v14_2d54;
    uint64_t v14_3ac;
    uint64_t v14_3c0;
    uint64_t v14_3d8;
    uint64_t v14_448;
    uint64_t v14_450;
    uint64_t v14_5a0;
    uint64_t v14_5b4;
    uint64_t v14_5c8;
    uint64_t v14_5dc;
    uint64_t v14_5f8;
    uint64_t v14_60c;
    uint64_t v14_618;
    uint64_t v14_640;
    uint64_t v14_650;
    uint64_t v14_744;
    uint64_t v14_758;
    uint64_t v14_768;
    uint64_t v14_774;
    uint64_t v14_780;
    uint64_t v14_790;
    uint64_t v14_7a4;
    uint64_t v14_7b0;
    uint64_t v14_7c0;
    uint64_t v14_7d8;
    uint64_t v14_7f4;
    uint64_t v14_804;
    uint64_t v14_81c;
    uint64_t v14_834;
    uint64_t v14_858;
    uint64_t v14_868;
    uint64_t v14_880;
    uint64_t v14_898;
    uint64_t v14_8a4;
    uint64_t v14_8b4;
    uint64_t v14_8bc;
    uint64_t v14_8cc;
    uint64_t v14_904;
    uint64_t v14_b08;
    uint64_t v14_b1c;
    uint64_t v14_d708;
    uint64_t v14_d7fc;
    uint64_t v14_eac0;
    uint64_t v14_fdcc;
    uint64_t v14_fde4;
    uint64_t v15_1184;
    uint64_t v15_12f8;
    uint64_t v15_1fbc;
    uint64_t v15_2178;
    uint64_t v15_225c;
    uint64_t v15_25b0;
    uint64_t v15_2d68;
    uint64_t v15_48c;
    uint64_t v15_508;
    uint64_t v15_51c;
    uint64_t v15_5f0;
    uint64_t v15_604;
    uint64_t v15_658;
    uint64_t v15_73c;
    uint64_t v15_79c;
    uint64_t v15_7d0;
    uint64_t v15_7ec;
    uint64_t v15_814;
    uint64_t v15_82c;
    uint64_t v15_878;
    uint64_t v15_890;
    uint64_t v15_8e0;
    uint64_t v15_908;
    uint64_t v15_9b4;
    uint64_t v15_9c8;
    uint64_t v15_ff50;
    uint64_t v15_ff64;
    uint64_t v15_ff70;
    uint64_t v15_ff7c;
    uint64_t v15_ff8c;
    uint64_t v16_12fc;
    uint64_t v16_1308;
    uint64_t v16_1fd0;
    uint64_t v16_20a4;
    uint64_t v16_285c;
    uint64_t v16_288;
    uint64_t v16_2a4;
    uint64_t v16_2a5c;
    uint64_t v16_2af8;
    uint64_t v16_2b80;
    uint64_t v16_2c0;
    uint64_t v16_2d8;
    uint64_t v16_2e78;
    uint64_t v16_2ed0;
    uint64_t v16_2ef4;
    uint64_t v16_2f0;
    uint64_t v16_2f60;
    uint64_t v16_464;
    uint64_t v16_474;
    uint64_t v16_5c4;
    uint64_t v16_5d8;
    uint64_t v16_66c;
    uint64_t v16_8d8;
    uint64_t v16_93c;
    uint64_t v16_960;
    uint64_t v16_9c0;
    uint64_t v16_9d8;
    uint64_t v16_9e4;
    uint64_t v16_9fc;
    uint64_t v16_a0c;
    uint64_t v16_a1c;
    uint64_t v16_a30;
    uint64_t v16_a50;
    uint64_t v16_a64;
    uint64_t v16_a7c;
    uint64_t v16_a94;
    uint64_t v16_aa0;
    uint64_t v16_ab0;
    uint64_t v16_ac4;
    uint64_t v16_ad4;
    uint64_t v16_aec;
    uint64_t v16_afc;
    uint64_t v16_b18;
    uint64_t v16_fd30;
    uint64_t v16_fe04;
    uint64_t v16_fe4c;
    uint64_t v16_fe6c;
    uint64_t v16_fe88;
    uint64_t v16_fea0;
    uint64_t v17_284;
    uint64_t v17_287c;
    uint64_t v17_29c;
    uint64_t v17_2b8;
    uint64_t v17_2d0;
    uint64_t v17_2e8;
    uint64_t v17_934;
    uint64_t v17_a28;
    uint64_t v17_a48;
    uint64_t v17_a74;
    uint64_t v17_ac0;
    uint64_t v17_ae4;
    uint64_t v1_14;
    uint64_t v1_44;
    uint64_t v1_68;
    uint64_t v1_90;
    uint64_t v1_990;
    uint64_t v1_a8;
    uint64_t v1_b4;
    uint64_t v1_cc;
    uint64_t v1_ea4;
    uint64_t v1_ff28;
    uint64_t v1_ff4;
    uint64_t v1_ffac;
    uint64_t v1_ffc0;
    uint64_t v1_ffdc;
    uint64_t v1_ffe8;
    uint64_t v1_fffc;
    uint64_t v20_308;
    uint64_t v20_310;
    uint64_t v20_328;
    uint64_t v20_338;
    uint64_t v20_348;
    uint64_t v20_360;
    uint64_t v20_384;
    uint64_t v21_268;
    uint64_t v21_278;
    uint64_t v22_260;
    uint64_t v22_358;
    uint64_t v23_b90;
    uint64_t v2_2fac;
    uint64_t v2_3030;
    uint64_t v2_a0;
    uint64_t v2_c4;
    uint64_t v2_fe10;
    uint64_t v2_fe2c;
    uint64_t v3_ff9c;
    uint64_t v4_16c;
    uint64_t v4_190;
    uint64_t v4_1a0;
    uint64_t v4_1ac;
    uint64_t v4_1bc;
    uint64_t v4_1dc;
    uint64_t v4_1ec;
    uint64_t v4_1fc;
    uint64_t v4_218;
    uint64_t v4_228;
    uint64_t v4_240;
    uint64_t v4_250;
    uint64_t v4_fe94;
    uint64_t v4_febc;
    uint64_t v4_fedc;
    uint64_t v4_ff04;
    uint64_t v5_104;
    uint64_t v5_11c;
    uint64_t v5_130;
    uint64_t v5_148;
    uint64_t v5_164;
    uint64_t v5_188;
    uint64_t v5_1c0;
    uint64_t v5_1d4;
    uint64_t v5_200;
    uint64_t v5_238;
    uint64_t v5_e8;
    uint64_t v5_feb0;
    uint64_t v5_fec8;
    uint64_t v5_ff10;
    uint64_t v5_ff4c;
    uint64_t v5_ffd4;
    uint64_t v6_114;
    uint64_t v6_128;
    uint64_t v6_140;
    uint64_t v6_e0;
    uint64_t v6_fed8;
    uint64_t v6_fef8;
    uint64_t v6_ff1c;
    uint64_t v8_1050;
    uint64_t v8_11d0;
    uint64_t v8_1380;
    uint64_t v8_13b8;
    uint64_t v8_1588;
    uint64_t v8_161c;
    uint64_t v8_1688;
    uint64_t v8_16b0;
    uint64_t v8_1700;
    uint64_t v8_1770;
    uint64_t v8_1780;
    uint64_t v8_1870;
    uint64_t v8_18d8;
    uint64_t v8_1944;
    uint64_t v8_1a24;
    uint64_t v8_1a2c;
    uint64_t v8_1ae8;
    uint64_t v8_1b0c;
    uint64_t v8_1b74;
    uint64_t v8_1ca8;
    uint64_t v8_1e18;
    uint64_t v8_1e6c;
    uint64_t v8_1ef0;
    uint64_t v8_2190;
    uint64_t v8_24d0;
    uint64_t v8_29d8;
    uint64_t v8_2a8c;
    uint64_t v8_2ab4;
    uint64_t v8_2b0c;
    uint64_t v8_2c40;
    uint64_t v8_2cd8;
    uint64_t v8_2db8;
    uint64_t v8_2dd8;
    uint64_t v8_2e64;
    uint64_t v8_2fe4;
    uint64_t v8_3044;
    uint64_t v8_680;
    uint64_t v8_b78;
    uint64_t v8_bd8;
    uint64_t v8_c6c;
    uint64_t v8_ca7c;
    uint64_t v8_cca4;
    uint64_t v8_cd28;
    uint64_t v8_cf88;
    uint64_t v8_cfa0;
    uint64_t v8_d014;
    uint64_t v8_d08;
    uint64_t v8_d0b4;
    uint64_t v8_d1e8;
    uint64_t v8_d300;
    uint64_t v8_d34c;
    uint64_t v8_d5f4;
    uint64_t v8_d74;
    uint64_t v8_d930;
    uint64_t v8_d978;
    uint64_t v8_db00;
    uint64_t v8_dcd4;
    uint64_t v8_de40;
    uint64_t v8_de88;
    uint64_t v8_deec;
    uint64_t v8_df44;
    uint64_t v8_dfc4;
    uint64_t v8_e00c;
    uint64_t v8_e2c4;
    uint64_t v8_e33c;
    uint64_t v8_e3e0;
    uint64_t v8_e4d8;
    uint64_t v8_e6d4;
    uint64_t v8_e748;
    uint64_t v8_e7bc;
    uint64_t v8_e7c8;
    uint64_t v8_e858;
    uint64_t v8_e8d8;
    uint64_t v8_e97c;
    uint64_t v8_e9d8;
    uint64_t v8_e9ec;
    uint64_t v8_ec00;
    uint64_t v8_eca0;
    uint64_t v8_edb8;
    uint64_t v8_eee8;
    uint64_t v8_efd0;
    uint64_t v8_f010;
    uint64_t v8_f088;
    uint64_t v8_f0ec;
    uint64_t v8_f174;
    uint64_t v8_f228;
    uint64_t v8_f284;
    uint64_t v8_f36c;
    uint64_t v8_f3bc;
    uint64_t v8_f41c;
    uint64_t v8_f4d8;
    uint64_t v8_f558;
    uint64_t v8_f580;
    uint64_t v8_f5b8;
    uint64_t v8_f5f0;
    uint64_t v8_f63c;
    uint64_t v8_f6bc;
    uint64_t v8_f71c;
    uint64_t v8_f7b4;
    uint64_t v8_f7f0;
    uint64_t v8_f824;
    uint64_t v8_f85c;
    uint64_t v8_f8d0;
    uint64_t v8_f930;
    uint64_t v8_f990;
    uint64_t v8_f9c4;
    uint64_t v8_faa8;
    uint64_t v8_fb18;
    uint64_t v8_fd58;
    uint64_t v8_fd80;
    uint64_t v8_fd98;
    uint64_t v8_fe0;
    uint64_t v9_137c;
    uint64_t v9_16f4;
    uint64_t v9_1d6c;
    uint64_t v9_1d98;
    uint64_t v9_1de4;
    uint64_t v9_1df0;
    uint64_t v9_22c0;
    uint64_t v9_2378;
    uint64_t v9_24c0;
    uint64_t v9_2638;
    uint64_t v9_28fc;
    uint64_t v9_29f4;
    uint64_t v9_2c20;
    uint64_t v9_2ce4;
    uint64_t v9_b4c;
    uint64_t v9_b5d4;
    uint64_t v9_cd1c;
    uint64_t v9_d008;
    uint64_t v9_d1d0;
    uint64_t v9_d304;
    uint64_t v9_e0b0;
    uint64_t v9_e73c;
    uint64_t v9_ef4c;
    uint64_t v9_f3b0;
    uint64_t v9_f430;
    uint64_t v9_f4bc;
    uint64_t v9_f638;
    uint64_t v9_f710;
    uint64_t v9_fda8;
    uint64_t v9_fdd8;
    uint64_t v9_fe1c;
    uint64_t v9_fe54;
    uint64_t v9_fe78;
L_10015b538:;
    *(uint64_t *)(frame + 0x1b50) = 0x1019be400;  /* 0x10015b570 */
    uint64_t v11_b5c8 = (0x663fe687 & ~ 0x85022100) | (0x85022100 & ~ 0x663fe687) ^ 0x20a72f2c + 0xf6f02106 | ~ 0x6417c82f * (0x663fe687 & ~ 0x85022100) | (0x85022100 & ~ 0x663fe687) ^ 0x20a72f2c + 0xf6f02106 & ~ 0x6417c82f;  /* 0x10015b5c8 */
    uint64_t v9_b5d4 = (0x663fe687 & ~ 0x85022100) | (0x85022100 & ~ 0x663fe687) ^ 0x20a72f2c + 0xf6f02106 | 0x6417c82f madd (0x663fe687 & ~ 0x85022100) | (0x85022100 & ~ 0x663fe687) ^ 0x20a72f2c + 0xf6f02106 & 0x6417c82f;  /* 0x10015b5d4 */
    *(uint64_t *)(frame + 0xb4c) = (v9_b5d4 == 0x3ca8be9c ? 1 : 0);  /* 0x10015b5f4 */
    *(uint64_t *)(frame + 0x1b40) = 0x1019be410;  /* 0x10015b5f8 */
    *(uint64_t *)(frame + 0x1b30) = 0x1019560e0;  /* 0x10015b604 */
    *(uint64_t *)(frame + 0xb2c) = 0x5e12;  /* 0x10015b60c */
    *(uint64_t *)(frame + 0x1b20) = 0x1019be420;  /* 0x10015b618 */
    *(uint64_t *)(frame + 0x1b10) = 0x1019be430;  /* 0x10015b624 */
    *(uint64_t *)(frame + 0x1b00) = 0x1019560e0;  /* 0x10015b628 */
    *(uint64_t *)(frame + 0xafc) = 0x5e15;  /* 0x10015b630 */
    *(uint64_t *)(frame + 0x1af0) = 0x1019be440;  /* 0x10015b63c */
    *(uint64_t *)(frame + 0x1ae0) = 0x1019be450;  /* 0x10015b648 */
    *(uint64_t *)(frame + 0x1ad0) = 0x1019be460;  /* 0x10015b654 */
    *(uint64_t *)(frame + 0x1ac0) = 0x1019560e0;  /* 0x10015b658 */
    *(uint64_t *)(frame + 0xabc) = 0x5e19;  /* 0x10015b660 */
    *(uint64_t *)(frame + 0x1ab0) = 0x1019560e0;  /* 0x10015b664 */
    *(uint64_t *)(frame + 0x1aac) = 0x5e1a;  /* 0x10015b66c */
    *(uint64_t *)(frame + 0x1aa0) = 0x1019be470;  /* 0x10015b678 */
    *(uint64_t *)(frame + 0x1a90) = 0x1019be480;  /* 0x10015b684 */
    *(uint64_t *)(frame + 0x1a80) = 0x1019560e0;  /* 0x10015b688 */
    *(uint64_t *)(frame + 0x1a7c) = 0x5e1d;  /* 0x10015b690 */
    *(uint64_t *)(frame + 0x1a70) = 0x1019560e0;  /* 0x10015b694 */
    *(uint64_t *)(frame + 0x1a6c) = 0x5e1e;  /* 0x10015b69c */
    *(uint64_t *)(frame + 0x1a60) = 0x1019560e0;  /* 0x10015b6a0 */
    *(uint64_t *)(frame + 0x1a5c) = 0x5e1f;  /* 0x10015b6a8 */
    *(uint64_t *)(frame + 0x1a50) = 0x1019be490;  /* 0x10015b6b4 */
    *(uint64_t *)(frame + 0x1a40) = 0x1019be4a0;  /* 0x10015b6c0 */
    *(uint64_t *)(frame + 0x1a30) = 0x1019be4b0;  /* 0x10015b6cc */
    *(uint64_t *)(frame + 0x1a20) = 0x1019be4c0;  /* 0x10015b6d8 */
    *(uint64_t *)(frame + 0x1a10) = 0x1019be4d0;  /* 0x10015b6e4 */
    *(uint64_t *)(frame + 0x1a00) = 0x1019be4e0;  /* 0x10015b6f0 */
    *(uint64_t *)(frame + 0x19f0) = 0x1019560e0;  /* 0x10015b6f4 */
    *(uint64_t *)(frame + 0x19ec) = 0x5e26;  /* 0x10015b6fc */
    *(uint64_t *)(frame + 0x19e0) = 0x1019be4f0;  /* 0x10015b708 */
    *(uint64_t *)(frame + 0x19d0) = 0x1019be500;  /* 0x10015b714 */
    *(uint64_t *)(frame + 0x19c0) = 0x1019560e0;  /* 0x10015b718 */
    *(uint64_t *)(frame + 0x19bc) = 0x5e29;  /* 0x10015b720 */
    *(uint64_t *)(frame + 0x19b0) = 0x1019be510;  /* 0x10015b72c */
    *(uint64_t *)(frame + 0x19a0) = 0x1019be520;  /* 0x10015b738 */
    *(uint64_t *)(frame + 0x1990) = 0x1019be530;  /* 0x10015b744 */
    *(uint64_t *)(frame + 0x1980) = 0x1019be540;  /* 0x10015b750 */
    *(uint64_t *)(frame + 0x1970) = 0x1019be550;  /* 0x10015b75c */
    *(uint64_t *)(frame + 0x1960) = 0x1019560e0;  /* 0x10015b760 */
    *(uint64_t *)(frame + 0x195c) = 0x5e2f;  /* 0x10015b768 */
    *(uint64_t *)(frame + 0x1950) = 0x1019be560;  /* 0x10015b774 */
    *(uint64_t *)(frame + 0x1940) = 0x1019be570;  /* 0x10015b780 */
    *(uint64_t *)(frame + 0x1930) = 0x1019be580;  /* 0x10015b78c */
    *(uint64_t *)(frame + 0x1920) = 0x1019be590;  /* 0x10015b798 */
    *(uint64_t *)(frame + 0x1910) = 0x1019be5a0;  /* 0x10015b7a4 */
    *(uint64_t *)(frame + 0x1900) = 0x1019560e0;  /* 0x10015b7a8 */
    *(uint64_t *)(frame + 0x18fc) = 0x5e35;  /* 0x10015b7b0 */
    *(uint64_t *)(frame + 0x18f0) = 0x1019be5b0;  /* 0x10015b7bc */
    *(uint64_t *)(frame + 0x18e0) = 0x1019be5c0;  /* 0x10015b7c8 */
    *(uint64_t *)(frame + 0x18d0) = 0x1019560e0;  /* 0x10015b7cc */
    *(uint64_t *)(frame + 0x18cc) = 0x5e38;  /* 0x10015b7d4 */
    *(uint64_t *)(frame + 0x18c0) = 0x1019560e0;  /* 0x10015b7d8 */
    *(uint64_t *)(frame + 0x18bc) = 0x5e39;  /* 0x10015b7e0 */
    *(uint64_t *)(frame + 0x18b0) = 0x1019be5d0;  /* 0x10015b7ec */
    *(uint64_t *)(frame + 0x18a0) = 0x1019be5e0;  /* 0x10015b7f8 */
    *(uint64_t *)(frame + 0x1890) = 0x1019560e0;  /* 0x10015b7fc */
    *(uint64_t *)(frame + 0x188c) = 0x5e3c;  /* 0x10015b804 */
    *(uint64_t *)(frame + 0x1880) = 0x1019be5f0;  /* 0x10015b810 */
    *(uint64_t *)(frame + 0x1870) = 0x1019be600;  /* 0x10015b81c */
    *(uint64_t *)(frame + 0x1860) = 0x1019be610;  /* 0x10015b828 */
    *(uint64_t *)(frame + 0x1850) = 0x1019be620;  /* 0x10015b834 */
    *(uint64_t *)(frame + 0x1840) = 0x1019be630;  /* 0x10015b840 */
    *(uint64_t *)(frame + 0x1830) = 0x1019560e0;  /* 0x10015b844 */
    *(uint64_t *)(frame + 0x182c) = 0x5e42;  /* 0x10015b84c */
    *(uint64_t *)(frame + 0x1820) = 0x1019be640;  /* 0x10015b858 */
    *(uint64_t *)(frame + 0x1810) = 0x1019be650;  /* 0x10015b864 */
    *(uint64_t *)(frame + 0x1800) = 0x1019560e0;  /* 0x10015b868 */
    *(uint64_t *)(frame + 0x17fc) = 0x5e45;  /* 0x10015b870 */
    *(uint64_t *)(frame + 0x17f0) = 0x1019be660;  /* 0x10015b87c */
    *(uint64_t *)(frame + 0x17e0) = 0x1019be670;  /* 0x10015b888 */
    *(uint64_t *)(frame + 0x17d0) = 0x1019be680;  /* 0x10015b894 */
    *(uint64_t *)(frame + 0x17c0) = 0x1019560e0;  /* 0x10015b898 */
    *(uint64_t *)(frame + 0x17bc) = 0x5e49;  /* 0x10015b8a0 */
    *(uint64_t *)(frame + 0x17b0) = 0x1019be690;  /* 0x10015b8ac */
    *(uint64_t *)(frame + 0x17a0) = 0x1019be6a0;  /* 0x10015b8b8 */
    *(uint64_t *)(frame + 0x1790) = 0x1019be6b0;  /* 0x10015b8c4 */
    *(uint64_t *)(frame + 0x1780) = 0x1019be6c0;  /* 0x10015b8d0 */
    *(uint64_t *)(frame + 0x1770) = 0x1019be6d0;  /* 0x10015b8dc */
    *(uint64_t *)(frame + 0x1760) = 0x1019560e0;  /* 0x10015b8e0 */
    *(uint64_t *)(frame + 0x175c) = 0x5e4f;  /* 0x10015b8e8 */
    *(uint64_t *)(frame + 0x1750) = 0x1019be6e0;  /* 0x10015b8f4 */
    *(uint64_t *)(frame + 0x1740) = 0x1019be6f0;  /* 0x10015b900 */
    *(uint64_t *)(frame + 0x1730) = 0x1019560e0;  /* 0x10015b904 */
    *(uint64_t *)(frame + 0x172c) = 0x5e52;  /* 0x10015b90c */
    *(uint64_t *)(frame + 0x1720) = 0x1019be700;  /* 0x10015b918 */
    *(uint64_t *)(frame + 0x1710) = 0x1019be710;  /* 0x10015b924 */
    *(uint64_t *)(frame + 0x1700) = 0x1019be720;  /* 0x10015b930 */
    *(uint64_t *)(frame + 0x16f0) = 0x1019be730;  /* 0x10015b93c */
    *(uint64_t *)(frame + 0x16e0) = 0x1019560e0;  /* 0x10015b940 */
    *(uint64_t *)(frame + 0x16dc) = 0x5e58;  /* 0x10015b948 */
    *(uint64_t *)(frame + 0x16d0) = 0x1019be740;  /* 0x10015b954 */
    *(uint64_t *)(frame + 0x16c0) = 0x1019be750;  /* 0x10015b960 */
    *(uint64_t *)(frame + 0x16b0) = 0x1019560e0;  /* 0x10015b964 */
    *(uint64_t *)(frame + 0x16ac) = 0x5e5b;  /* 0x10015b96c */
    *(uint64_t *)(frame + 0x16a0) = 0x1019be760;  /* 0x10015b978 */
    *(uint64_t *)(frame + 0x1690) = 0x1019be770;  /* 0x10015b984 */
    *(uint64_t *)(frame + 0x1680) = 0x1019be780;  /* 0x10015b990 */
    *(uint64_t *)(frame + 0x1670) = 0x1019be790;  /* 0x10015b99c */
    *(uint64_t *)(frame + 0x1660) = 0x1019560e0;  /* 0x10015b9a0 */
    *(uint64_t *)(frame + 0x165c) = 0x5e62;  /* 0x10015b9a8 */
    *(uint64_t *)(frame + 0x1650) = 0x1019be7a0;  /* 0x10015b9b4 */
    *(uint64_t *)(frame + 0x1640) = 0x1019be7b0;  /* 0x10015b9c0 */
    *(uint64_t *)(frame + 0x1630) = 0x1019be7c0;  /* 0x10015b9cc */
    *(uint64_t *)(frame + 0x1620) = 0x1019560e0;  /* 0x10015b9d0 */
    *(uint64_t *)(frame + 0x161c) = 0x5e67;  /* 0x10015b9d8 */
    *(uint64_t *)(frame + 0x1610) = 0x1019be7d0;  /* 0x10015b9e4 */
    *(uint64_t *)(frame + 0x1600) = 0x1019be7e0;  /* 0x10015b9f0 */
    *(uint64_t *)(frame + 0x15f0) = 0x1019560e0;  /* 0x10015b9f4 */
    *(uint64_t *)(frame + 0x15ec) = 0x5e6a;  /* 0x10015b9fc */
    *(uint64_t *)(frame + 0x15e0) = 0x1019be7f0;  /* 0x10015ba08 */
    *(uint64_t *)(frame + 0x15d0) = 0x1019be800;  /* 0x10015ba14 */
    *(uint64_t *)(frame + 0x15c0) = 0x1019560e0;  /* 0x10015ba18 */
    *(uint64_t *)(frame + 0x15bc) = 0x5e6d;  /* 0x10015ba20 */
    *(uint64_t *)(frame + 0x15b0) = 0x1019be810;  /* 0x10015ba2c */
    *(uint64_t *)(frame + 0x15a0) = 0x1019be820;  /* 0x10015ba38 */
    *(uint64_t *)(frame + 0x1590) = 0x1019be830;  /* 0x10015ba44 */
    *(uint64_t *)(frame + 0x1580) = 0x1019be840;  /* 0x10015ba50 */
    *(uint64_t *)(frame + 0x1570) = 0x1019560e0;  /* 0x10015ba54 */
    *(uint64_t *)(frame + 0x156c) = 0x5e73;  /* 0x10015ba5c */
    *(uint64_t *)(frame + 0x1560) = 0x1019be850;  /* 0x10015ba68 */
    *(uint64_t *)(frame + 0x1550) = 0x1019be860;  /* 0x10015ba74 */
    *(uint64_t *)(frame + 0x1540) = 0x1019be870;  /* 0x10015ba80 */
    *(uint64_t *)(frame + 0x1530) = 0x1019560e0;  /* 0x10015ba84 */
    *(uint64_t *)(frame + 0x152c) = 0x5e78;  /* 0x10015ba8c */
    *(uint64_t *)(frame + 0x1520) = 0x1019be880;  /* 0x10015ba98 */
    *(uint64_t *)(frame + 0x1510) = 0x1019be890;  /* 0x10015baa4 */
    *(uint64_t *)(frame + 0x1500) = 0x1019560e0;  /* 0x10015baa8 */
    *(uint64_t *)(frame + 0x14fc) = 0x5e7b;  /* 0x10015bab0 */
    *(uint64_t *)(frame + 0x14f0) = 0x1019be8a0;  /* 0x10015babc */
    *(uint64_t *)(frame + 0x14e0) = 0x1019be8b0;  /* 0x10015bac8 */
    *(uint64_t *)(frame + 0x14d0) = 0x1019be8c0;  /* 0x10015bad4 */
    *(uint64_t *)(frame + 0x14c0) = 0x1019be8d0;  /* 0x10015bae0 */
    *(uint64_t *)(frame + 0x14b0) = 0x1019be8e0;  /* 0x10015baec */
    *(uint64_t *)(frame + 0x14a0) = 0x1019560e0;  /* 0x10015baf0 */
    *(uint64_t *)(frame + 0x149c) = 0x5e81;  /* 0x10015baf8 */
    *(uint64_t *)(frame + 0x1490) = 0x1019560e0;  /* 0x10015bafc */
    *(uint64_t *)(frame + 0x148c) = 0x5e58;  /* 0x10015bb00 */
    *(uint64_t *)(frame + 0x1480) = 0x1019560e0;  /* 0x10015bb04 */
    *(uint64_t *)(frame + 0x147c) = 0x5e83;  /* 0x10015bb0c */
    *(uint64_t *)(frame + 0x1470) = 0x1019be8f0;  /* 0x10015bb18 */
    *(uint64_t *)(frame + 0x1460) = 0x1019be900;  /* 0x10015bb24 */
    *(uint64_t *)(frame + 0x1450) = 0x1019560e0;  /* 0x10015bb28 */
    *(uint64_t *)(frame + 0x144c) = 0x5e86;  /* 0x10015bb30 */
    *(uint64_t *)(frame + 0x1440) = 0x1019560e0;  /* 0x10015bb34 */
    *(uint64_t *)(frame + 0x143c) = 0x5e55;  /* 0x10015bb3c */
    *(uint64_t *)(frame + 0x1430) = 0x1019560e0;  /* 0x10015bb40 */
    *(uint64_t *)(frame + 0x142c) = 0x5e88;  /* 0x10015bb48 */
    *(uint64_t *)(frame + 0x1420) = 0x1019be910;  /* 0x10015bb54 */
    *(uint64_t *)(frame + 0x1410) = 0x1019be920;  /* 0x10015bb60 */
    *(uint64_t *)(frame + 0x1400) = 0x1019560e0;  /* 0x10015bb64 */
    *(uint64_t *)(frame + 0x13fc) = 0x5e8f;  /* 0x10015bb6c */
    *(uint64_t *)(frame + 0x13f0) = 0x1019560e0;  /* 0x10015bb70 */
    *(uint64_t *)(frame + 0x13ec) = 0x5e8c;  /* 0x10015bb78 */
    *(uint64_t *)(frame + 0x13e0) = 0x1019be930;  /* 0x10015bb84 */
    *(uint64_t *)(frame + 0x13d0) = 0x1019be940;  /* 0x10015bb90 */
    *(uint64_t *)(frame + 0x13c0) = 0x1019560e0;  /* 0x10015bb94 */
    *(uint64_t *)(frame + 0x13bc) = 0x5e8f;  /* 0x10015bb98 */
    *(uint64_t *)(frame + 0x13b0) = 0x1019be950;  /* 0x10015bbac */
    *(uint64_t *)(frame + 0x13a0) = 0x1019be960;  /* 0x10015bbb0 */
    *(uint64_t *)(frame + 0x1390) = 0x1019be970;  /* 0x10015bbbc */
    *(uint64_t *)(frame + 0x1380) = 0x1019560e0;  /* 0x10015bbc0 */
    *(uint64_t *)(frame + 0x137c) = 0x5e94;  /* 0x10015bbc8 */
    *(uint64_t *)(frame + 0x1370) = 0x1019be980;  /* 0x10015bbdc */
    *(uint64_t *)(frame + 0x1360) = 0x1019be990;  /* 0x10015bbe0 */
    *(uint64_t *)(frame + 0x1350) = 0x1019560e0;  /* 0x10015bbe4 */
    *(uint64_t *)(frame + 0x134c) = 0x5e97;  /* 0x10015bbf4 */
    *(uint64_t *)(frame + 0x1340) = 0x1019be9a0;  /* 0x10015bbf8 */
    *(uint64_t *)(frame + 0x1330) = 0x1019be9b0;  /* 0x10015bc04 */
    *(uint64_t *)(frame + 0x1320) = 0x1019560e0;  /* 0x10015bc08 */
    *(uint64_t *)(frame + 0x131c) = 0x5e9a;  /* 0x10015bc10 */
    *(uint64_t *)(frame + 0x1310) = 0x1019be9c0;  /* 0x10015bc24 */
    *(uint64_t *)(frame + 0x1300) = 0x1019be9d0;  /* 0x10015bc28 */
    *(uint64_t *)(frame + 0x12f0) = 0x1019560e0;  /* 0x10015bc2c */
    *(uint64_t *)(frame + 0x12ec) = 0x5e9d;  /* 0x10015bc3c */
    *(uint64_t *)(frame + 0x12e0) = 0x1019be9e0;  /* 0x10015bc40 */
    *(uint64_t *)(frame + 0x12d0) = 0x1019be9f0;  /* 0x10015bc4c */
    *(uint64_t *)(frame + 0x12c0) = 0x1019560e0;  /* 0x10015bc50 */
    *(uint64_t *)(frame + 0x12bc) = 0x5ea0;  /* 0x10015bc58 */
    *(uint64_t *)(frame + 0x12b0) = 0x1019bea00;  /* 0x10015bc64 */
    *(uint64_t *)(frame + 0x12a0) = 0x1019560e0;  /* 0x10015bc68 */
    *(uint64_t *)(frame + 0x129c) = 0x5ea2;  /* 0x10015bc70 */
    *(uint64_t *)(frame + 0x1290) = 0x1019bea10;  /* 0x10015bc84 */
    *(uint64_t *)(frame + 0x1280) = 0x1019bea20;  /* 0x10015bc88 */
    *(uint64_t *)(frame + 0x1270) = 0x1019560e0;  /* 0x10015bc8c */
    *(uint64_t *)(frame + 0x126c) = 0x5ea5;  /* 0x10015bc9c */
    *(uint64_t *)(frame + 0x1260) = 0x1019bea30;  /* 0x10015bca0 */
    *(uint64_t *)(frame + 0x1250) = 0x1019bea40;  /* 0x10015bcac */
    *(uint64_t *)(frame + 0x1240) = 0x1019560e0;  /* 0x10015bcb0 */
    *(uint64_t *)(frame + 0x123c) = 0x5ea8;  /* 0x10015bcb8 */
    *(uint64_t *)(frame + 0x1230) = 0x1019bea50;  /* 0x10015bccc */
    *(uint64_t *)(frame + 0x1220) = 0x1019bea60;  /* 0x10015bcd0 */
    *(uint64_t *)(frame + 0x1210) = 0x1019560e0;  /* 0x10015bcd4 */
    *(uint64_t *)(frame + 0x120c) = 0x5eab;  /* 0x10015bce4 */
    *(uint64_t *)(frame + 0x1200) = 0x1019bea70;  /* 0x10015bce8 */
    *(uint64_t *)(frame + 0x11f0) = 0x1019bea80;  /* 0x10015bcf4 */
    *(uint64_t *)(frame + 0x11e0) = 0x1019560e0;  /* 0x10015bcf8 */
    *(uint64_t *)(frame + 0x11dc) = 0x5eae;  /* 0x10015bd00 */
    *(uint64_t *)(frame + 0x11d0) = 0x1019560e0;  /* 0x10015bd04 */
    *(uint64_t *)(frame + 0x11cc) = 0x5eaf;  /* 0x10015bd14 */
    *(uint64_t *)(frame + 0x11c0) = 0x1019bea90;  /* 0x10015bd18 */
    *(uint64_t *)(frame + 0x11b0) = 0x1019beaa0;  /* 0x10015bd24 */
    *(uint64_t *)(frame + 0x11a0) = 0x1019560e0;  /* 0x10015bd28 */
    *(uint64_t *)(frame + 0x119c) = 0x5eb2;  /* 0x10015bd30 */
    *(uint64_t *)(frame + 0x1190) = 0x1019beab0;  /* 0x10015bd44 */
    *(uint64_t *)(frame + 0x1180) = 0x1019beac0;  /* 0x10015bd48 */
    *(uint64_t *)(frame + 0x1170) = 0x1019bead0;  /* 0x10015bd5c */
    *(uint64_t *)(frame + 0x1160) = 0x1019beae0;  /* 0x10015bd60 */
    *(uint64_t *)(frame + 0x1150) = 0x1019beaf0;  /* 0x10015bd6c */
    *(uint64_t *)(frame + 0x1140) = 0x1019560e0;  /* 0x10015bd70 */
    *(uint64_t *)(frame + 0x113c) = 0x5eb8;  /* 0x10015bd78 */
    *(uint64_t *)(frame + 0x1130) = 0x1019beb00;  /* 0x10015bd8c */
    *(uint64_t *)(frame + 0x1120) = 0x1019beb10;  /* 0x10015bd90 */
    *(uint64_t *)(frame + 0x1110) = 0x1019560e0;  /* 0x10015bd94 */
    *(uint64_t *)(frame + 0x110c) = 0x5ebb;  /* 0x10015bda4 */
    *(uint64_t *)(frame + 0x1100) = 0x1019beb20;  /* 0x10015bda8 */
    *(uint64_t *)(frame + 0x10f0) = 0x1019beb30;  /* 0x10015bdbc */
    *(uint64_t *)(frame + 0x10e0) = 0x1019beb40;  /* 0x10015bdc0 */
    *(uint64_t *)(frame + 0x10d0) = 0x1019560e0;  /* 0x10015bdc4 */
    *(uint64_t *)(frame + 0x10cc) = 0x5ebf;  /* 0x10015bdd4 */
    *(uint64_t *)(frame + 0x10c0) = 0x1019beb50;  /* 0x10015bdd8 */
    *(uint64_t *)(frame + 0x10b0) = 0x1019beb60;  /* 0x10015bde4 */
    *(uint64_t *)(frame + 0x10a0) = 0x1019560e0;  /* 0x10015bde8 */
    *(uint64_t *)(frame + 0x109c) = 0x5e9a;  /* 0x10015bdec */
    *(uint64_t *)(frame + 0x1090) = 0x1019beb70;  /* 0x10015bdf8 */
    *(uint64_t *)(frame + 0x1080) = 0x1019beb80;  /* 0x10015be04 */
    *(uint64_t *)(frame + 0x1070) = 0x1019560e0;  /* 0x10015be08 */
    *(uint64_t *)(frame + 0x106c) = 0x5ec6;  /* 0x10015be10 */
    *(uint64_t *)(frame + 0x1060) = 0x1019beb90;  /* 0x10015be1c */
    *(uint64_t *)(frame + 0x1050) = 0x1019beba0;  /* 0x10015be28 */
    *(uint64_t *)(frame + 0x1040) = 0x1019560e0;  /* 0x10015be2c */
    *(uint64_t *)(frame + 0x103c) = 0x5ec9;  /* 0x10015be34 */
    *(uint64_t *)(frame + 0x1030) = 0x1019560e0;  /* 0x10015be38 */
    *(uint64_t *)(frame + 0x102c) = 0x5ecb;  /* 0x10015be40 */
    *(uint64_t *)(frame + 0x1020) = 0x1019bebb0;  /* 0x10015be4c */
    *(uint64_t *)(frame + 0x1010) = 0x1019bebc0;  /* 0x10015be58 */
    *(uint64_t *)(frame + 0x1000) = 0x1019560e0;  /* 0x10015be5c */
    *(uint64_t *)(frame + 0xffc) = 0x5ece;  /* 0x10015be64 */
    *(uint64_t *)(frame + 0xff0) = 0x1019bebd0;  /* 0x10015be70 */
    *(uint64_t *)(frame + 0xfe0) = 0x1019bebe0;  /* 0x10015be7c */
    *(uint64_t *)(frame + 0xfd0) = 0x1019560e0;  /* 0x10015be80 */
    *(uint64_t *)(frame + 0xfcc) = 0x5ed1;  /* 0x10015be88 */
    *(uint64_t *)(frame + 0xfc0) = 0x1019bebf0;  /* 0x10015be94 */
    *(uint64_t *)(frame + 0xfb0) = 0x1019bec00;  /* 0x10015bea0 */
    *(uint64_t *)(frame + 0xfa0) = 0x1019bec10;  /* 0x10015beac */
    *(uint64_t *)(frame + 0xf90) = 0x1019bec20;  /* 0x10015beb8 */
    *(uint64_t *)(frame + 0xf80) = 0x1019bec30;  /* 0x10015bec4 */
    *(uint64_t *)(frame + 0xf70) = 0x1019560e0;  /* 0x10015bec8 */
    *(uint64_t *)(frame + 0xa10) = 0x1019beff0;  /* 0x10015bedc */
    *(uint64_t *)(frame + 0x93c) = 0x5f41;  /* 0x10015bee4 */
    *(uint64_t *)(frame + 0x910) = 0x1019560e0;  /* 0x10015bee8 */
    *(uint64_t *)(frame + 0x90c) = 0x5f44;  /* 0x10015bef0 */
    *(uint64_t *)(frame + 0x930) = 0x1019bf0a0;  /* 0x10015befc */
    *(uint64_t *)(frame + 0x920) = 0x1019bf0b0;  /* 0x10015bf08 */
    *(uint64_t *)(frame + 0x960) = 0x1019bf080;  /* 0x10015bf10 */
    *(uint64_t *)(frame + 0x950) = 0x1019bf090;  /* 0x10015bf1c */
    *(uint64_t *)(frame + 0x940) = 0x1019560e0;  /* 0x10015bf20 */
    *(uint64_t *)(frame + 0x9e0) = 0x1019bf010;  /* 0x10015bf2c */
    *(uint64_t *)(frame + 0x970) = 0x1019560e0;  /* 0x10015bf30 */
    *(uint64_t *)(frame + 0x96c) = 0x5f3e;  /* 0x10015bf38 */
    *(uint64_t *)(frame + 0x990) = 0x1019bf060;  /* 0x10015bf44 */
    *(uint64_t *)(frame + 0x980) = 0x1019bf070;  /* 0x10015bf50 */
    *(uint64_t *)(frame + 0x9b0) = 0x1019bf040;  /* 0x10015bf5c */
    *(uint64_t *)(frame + 0x9a0) = 0x1019bf050;  /* 0x10015bf68 */
    *(uint64_t *)(frame + 0x9d0) = 0x1019bf020;  /* 0x10015bf74 */
    *(uint64_t *)(frame + 0x9c0) = 0x1019bf030;  /* 0x10015bf80 */
    *(uint64_t *)(frame + 0xa00) = 0x1019bf000;  /* 0x10015bf8c */
    *(uint64_t *)(frame + 0x9f0) = 0x1019560e0;  /* 0x10015bf94 */
    *(uint64_t *)(frame + 0x9ec) = 0x5f35;  /* 0x10015bf98 */
    *(uint64_t *)(frame + 0xa2c) = 0x5f35;  /* 0x10015bf9c */
    *(uint64_t *)(frame + 0xa1c) = 0x5f32;  /* 0x10015bfa4 */
    *(uint64_t *)(frame + 0xa20) = 0x1019560e0;  /* 0x10015bfb0 */
    *(uint64_t *)(frame + 0xa50) = 0x1019befd0;  /* 0x10015bfb4 */
    *(uint64_t *)(frame + 0xa40) = 0x1019befe0;  /* 0x10015bfc0 */
    *(uint64_t *)(frame + 0xa30) = 0x1019560e0;  /* 0x10015bfc8 */
    *(uint64_t *)(frame + 0xa6c) = 0x5ef7;  /* 0x10015bfcc */
    *(uint64_t *)(frame + 0xa5c) = 0x5f2e;  /* 0x10015bfd4 */
    *(uint64_t *)(frame + 0xa60) = 0x1019560e0;  /* 0x10015bfe0 */
    *(uint64_t *)(frame + 0xa90) = 0x1019befb0;  /* 0x10015bfe4 */
    *(uint64_t *)(frame + 0xa80) = 0x1019befc0;  /* 0x10015bff0 */
    *(uint64_t *)(frame + 0xa70) = 0x1019560e0;  /* 0x10015bff8 */
    *(uint64_t *)(frame + 0xacc) = 0x5f27;  /* 0x10015bffc */
    *(uint64_t *)(frame + 0xa9c) = 0x5f2a;  /* 0x10015c004 */
    *(uint64_t *)(frame + 0xaa0) = 0x1019560e0;  /* 0x10015c010 */
    *(uint64_t *)(frame + 0xac0) = 0x1019bef90;  /* 0x10015c014 */
    *(uint64_t *)(frame + 0xab0) = 0x1019befa0;  /* 0x10015c020 */
    *(uint64_t *)(frame + 0xd30) = 0x1019bedc0;  /* 0x10015c02c */
    *(uint64_t *)(frame + 0xae0) = 0x1019560e0;  /* 0x10015c038 */
    *(uint64_t *)(frame + 0xadc) = 0x5ef8;  /* 0x10015c03c */
    *(uint64_t *)(frame + 0xad0) = 0x1019560e0;  /* 0x10015c040 */
    *(uint64_t *)(frame + 0xb40) = 0x1019bef40;  /* 0x10015c044 */
    *(uint64_t *)(frame + 0xaec) = 0x5f25;  /* 0x10015c04c */
    *(uint64_t *)(frame + 0xaf0) = 0x1019560e0;  /* 0x10015c058 */
    *(uint64_t *)(frame + 0xb10) = 0x1019bef70;  /* 0x10015c05c */
    *(uint64_t *)(frame + 0xb00) = 0x1019bef80;  /* 0x10015c068 */
    *(uint64_t *)(frame + 0xb30) = 0x1019bef50;  /* 0x10015c074 */
    *(uint64_t *)(frame + 0xb20) = 0x1019bef60;  /* 0x10015c080 */
    *(uint64_t *)(frame + 0xc20) = 0x1019bee90;  /* 0x10015c08c */
    *(uint64_t *)(frame + 0xb7c) = 0x5f1c;  /* 0x10015c094 */
    *(uint64_t *)(frame + 0xb50) = 0x1019560e0;  /* 0x10015c098 */
    *(uint64_t *)(frame + 0xb4c) = 0x5f1f;  /* 0x10015c0a0 */
    *(uint64_t *)(frame + 0xb70) = 0x1019bef20;  /* 0x10015c0ac */
    *(uint64_t *)(frame + 0xb60) = 0x1019bef30;  /* 0x10015c0b8 */
    *(uint64_t *)(frame + 0xbfc) = 0x5f13;  /* 0x10015c0c0 */
    *(uint64_t *)(frame + 0xb90) = 0x1019bef10;  /* 0x10015c0cc */
    *(uint64_t *)(frame + 0xb80) = 0x1019560e0;  /* 0x10015c0d0 */
    *(uint64_t *)(frame + 0xbb0) = 0x1019beef0;  /* 0x10015c0dc */
    *(uint64_t *)(frame + 0xba0) = 0x1019bef00;  /* 0x10015c0e8 */
    *(uint64_t *)(frame + 0xbd0) = 0x1019beed0;  /* 0x10015c0f4 */
    *(uint64_t *)(frame + 0xbc0) = 0x1019beee0;  /* 0x10015c100 */
    *(uint64_t *)(frame + 0xbf0) = 0x1019beeb0;  /* 0x10015c10c */
    *(uint64_t *)(frame + 0xbe0) = 0x1019beec0;  /* 0x10015c118 */
    *(uint64_t *)(frame + 0xc10) = 0x1019beea0;  /* 0x10015c124 */
    *(uint64_t *)(frame + 0xc00) = 0x1019560e0;  /* 0x10015c130 */
    *(uint64_t *)(frame + 0xc60) = 0x1019bee70;  /* 0x10015c134 */
    *(uint64_t *)(frame + 0xc3c) = 0x5f0e;  /* 0x10015c13c */
    *(uint64_t *)(frame + 0xc30) = 0x1019560e0;  /* 0x10015c140 */
    *(uint64_t *)(frame + 0xc2c) = 0x5f0f;  /* 0x10015c148 */
    *(uint64_t *)(frame + 0xc50) = 0x1019bee80;  /* 0x10015c154 */
    *(uint64_t *)(frame + 0xc40) = 0x1019560e0;  /* 0x10015c160 */
    *(uint64_t *)(frame + 0xce0) = 0x1019bee00;  /* 0x10015c164 */
    *(uint64_t *)(frame + 0xc6c) = 0x5f0b;  /* 0x10015c16c */
    *(uint64_t *)(frame + 0xc70) = 0x1019560e0;  /* 0x10015c178 */
    *(uint64_t *)(frame + 0xc90) = 0x1019bee50;  /* 0x10015c17c */
    *(uint64_t *)(frame + 0xc80) = 0x1019bee60;  /* 0x10015c188 */
    *(uint64_t *)(frame + 0xcb0) = 0x1019bee30;  /* 0x10015c194 */
    *(uint64_t *)(frame + 0xca0) = 0x1019bee40;  /* 0x10015c1a0 */
    *(uint64_t *)(frame + 0xcd0) = 0x1019bee10;  /* 0x10015c1ac */
    *(uint64_t *)(frame + 0xcc0) = 0x1019bee20;  /* 0x10015c1b8 */
    *(uint64_t *)(frame + 0xd20) = 0x1019bedd0;  /* 0x10015c1c4 */
    *(uint64_t *)(frame + 0xcec) = 0x5f02;  /* 0x10015c1cc */
    *(uint64_t *)(frame + 0xcf0) = 0x1019560e0;  /* 0x10015c1d8 */
    *(uint64_t *)(frame + 0xd10) = 0x1019bede0;  /* 0x10015c1dc */
    *(uint64_t *)(frame + 0xd00) = 0x1019bedf0;  /* 0x10015c1e8 */
    *(uint64_t *)(frame + 0xd90) = 0x1019bed80;  /* 0x10015c1f4 */
    *(uint64_t *)(frame + 0xd6c) = 0x5ef8;  /* 0x10015c1fc */
    *(uint64_t *)(frame + 0xd40) = 0x1019560e0;  /* 0x10015c200 */
    *(uint64_t *)(frame + 0xd3c) = 0x5efb;  /* 0x10015c208 */
    *(uint64_t *)(frame + 0xd60) = 0x1019beda0;  /* 0x10015c214 */
    *(uint64_t *)(frame + 0xd50) = 0x1019bedb0;  /* 0x10015c220 */
    *(uint64_t *)(frame + 0xd80) = 0x1019bed90;  /* 0x10015c22c */
    *(uint64_t *)(frame + 0xd70) = 0x1019560e0;  /* 0x10015c238 */
    *(uint64_t *)(frame + 0xedc) = 0x5ee0;  /* 0x10015c23c */
    *(uint64_t *)(frame + 0xdac) = 0x5ef3;  /* 0x10015c244 */
    *(uint64_t *)(frame + 0xda0) = 0x1019560e0;  /* 0x10015c248 */
    *(uint64_t *)(frame + 0xd9c) = 0x5ef4;  /* 0x10015c250 */
    *(uint64_t *)(frame + 0xdec) = 0x5eef;  /* 0x10015c258 */
    *(uint64_t *)(frame + 0xdc0) = 0x1019bed70;  /* 0x10015c264 */
    *(uint64_t *)(frame + 0xdb0) = 0x1019560e0;  /* 0x10015c268 */
    *(uint64_t *)(frame + 0xde0) = 0x1019bed50;  /* 0x10015c274 */
    *(uint64_t *)(frame + 0xdd0) = 0x1019bed60;  /* 0x10015c280 */
    *(uint64_t *)(frame + 0xe4c) = 0x5ee9;  /* 0x10015c288 */
    *(uint64_t *)(frame + 0xe00) = 0x1019bed40;  /* 0x10015c294 */
    *(uint64_t *)(frame + 0xdf0) = 0x1019560e0;  /* 0x10015c298 */
    *(uint64_t *)(frame + 0xe20) = 0x1019bed20;  /* 0x10015c2a4 */
    *(uint64_t *)(frame + 0xe10) = 0x1019bed30;  /* 0x10015c2b0 */
    *(uint64_t *)(frame + 0xe40) = 0x1019bed00;  /* 0x10015c2bc */
    *(uint64_t *)(frame + 0xe30) = 0x1019bed10;  /* 0x10015c2c8 */
    *(uint64_t *)(frame + 0xe70) = 0x1019bece0;  /* 0x10015c2d0 */
    *(uint64_t *)(frame + 0xe60) = 0x1019becf0;  /* 0x10015c2dc */
    *(uint64_t *)(frame + 0xe50) = 0x1019560e0;  /* 0x10015c2e0 */
    *(uint64_t *)(frame + 0xed0) = 0x1019bec90;  /* 0x10015c2ec */
    *(uint64_t *)(frame + 0xe80) = 0x1019560e0;  /* 0x10015c2f0 */
    *(uint64_t *)(frame + 0xe7c) = 0x5ee6;  /* 0x10015c2f8 */
    *(uint64_t *)(frame + 0xea0) = 0x1019becc0;  /* 0x10015c304 */
    *(uint64_t *)(frame + 0xe90) = 0x1019becd0;  /* 0x10015c310 */
    *(uint64_t *)(frame + 0xec0) = 0x1019beca0;  /* 0x10015c31c */
    *(uint64_t *)(frame + 0xeb0) = 0x1019becb0;  /* 0x10015c328 */
    *(uint64_t *)(frame + 0xeec) = 0x5edf;  /* 0x10015c330 */
    *(uint64_t *)(frame + 0xef0) = 0x1019560e0;  /* 0x10015c33c */
    *(uint64_t *)(frame + 0xee0) = 0x1019560e0;  /* 0x10015c340 */
    *(uint64_t *)(frame + 0xf6c) = 0x5ed7;  /* 0x10015c344 */
    *(uint64_t *)(frame + 0xf0c) = 0x5edd;  /* 0x10015c34c */
    *(uint64_t *)(frame + 0xf00) = 0x1019560e0;  /* 0x10015c350 */
    *(uint64_t *)(frame + 0xefc) = 0x5ede;  /* 0x10015c358 */
    *(uint64_t *)(frame + 0xf20) = 0x1019bec80;  /* 0x10015c364 */
    *(uint64_t *)(frame + 0xf10) = 0x1019560e0;  /* 0x10015c370 */
    *(uint64_t *)(frame + 0xf40) = 0x1019bec60;  /* 0x10015c374 */
    *(uint64_t *)(frame + 0xf30) = 0x1019bec70;  /* 0x10015c380 */
    *(uint64_t *)(frame + 0xf60) = 0x1019bec40;  /* 0x10015c38c */
    *(uint64_t *)(frame + 0xf50) = 0x1019bec50;  /* 0x10015c390 */
    *(uint64_t *)(frame + 0x900) = 0x1019bf0c0;  /* 0x10015c3a4 */
    *(uint64_t *)(frame + 0x8f0) = 0x1019bf0d0;  /* 0x10015c3a8 */
    *(uint64_t *)(frame + 0x8e0) = 0x1019560e0;  /* 0x10015c3ac */
    *(uint64_t *)(frame + 0x8dc) = 0x5f47;  /* 0x10015c3b4 */
    *(uint64_t *)(frame + 0x8d0) = 0x1019560e0;  /* 0x10015c3b8 */
    *(uint64_t *)(frame + 0x8cc) = 0x5f48;  /* 0x10015c3c0 */
    *(uint64_t *)(frame + 0x8c0) = 0x1019bf0e0;  /* 0x10015c3d4 */
    *(uint64_t *)(frame + 0x8b0) = 0x1019bf0f0;  /* 0x10015c3d8 */
    *(uint64_t *)(frame + 0x8a0) = 0x1019bf100;  /* 0x10015c3e4 */
    *(uint64_t *)(frame + 0x890) = 0x1019560e0;  /* 0x10015c3e8 */
    *(uint64_t *)(frame + 0x88c) = 0x5f4c;  /* 0x10015c3f0 */
    *(uint64_t *)(frame + 0x880) = 0x1019560e0;  /* 0x10015c3f4 */
    *(uint64_t *)(frame + 0x87c) = 0x5f4d;  /* 0x10015c3fc */
    *(uint64_t *)(frame + 0x870) = 0x1019560e0;  /* 0x10015c400 */
    *(uint64_t *)(frame + 0x86c) = 0x5f4e;  /* 0x10015c408 */
    *(uint64_t *)(frame + 0x860) = 0x1019bf110;  /* 0x10015c41c */
    *(uint64_t *)(frame + 0x850) = 0x1019bf120;  /* 0x10015c420 */
    *(uint64_t *)(frame + 0x840) = 0x1019560e0;  /* 0x10015c424 */
    *(uint64_t *)(frame + 0x83c) = 0x5f51;  /* 0x10015c42c */
    *(uint64_t *)(frame + 0x830) = 0x1019560e0;  /* 0x10015c430 */
    *(uint64_t *)(frame + 0x82c) = 0x5f52;  /* 0x10015c438 */
    *(uint64_t *)(frame + 0x820) = 0x1019bf130;  /* 0x10015c44c */
    *(uint64_t *)(frame + 0x810) = 0x1019bf140;  /* 0x10015c450 */
    *(uint64_t *)(frame + 0x800) = 0x1019560e0;  /* 0x10015c454 */
    *(uint64_t *)(frame + 0x7fc) = 0x5f55;  /* 0x10015c464 */
    *(uint64_t *)(frame + 0x7f0) = 0x1019bf150;  /* 0x10015c468 */
    *(uint64_t *)(frame + 0x7e0) = 0x1019bf160;  /* 0x10015c474 */
    *(uint64_t *)(frame + 0x7d0) = 0x1019560e0;  /* 0x10015c478 */
    *(uint64_t *)(frame + 0x7cc) = 0x5f58;  /* 0x10015c480 */
    *(uint64_t *)(frame + 0x7c0) = 0x1019bf170;  /* 0x10015c48c */
    *(uint64_t *)(frame + 0x7b0) = 0x1019560e0;  /* 0x10015c490 */
    *(uint64_t *)(frame + 0x7ac) = 0x5f5a;  /* 0x10015c498 */
    *(uint64_t *)(frame + 0x7a0) = 0x1019bf180;  /* 0x10015c4ac */
    *(uint64_t *)(frame + 0x790) = 0x1019bf190;  /* 0x10015c4b0 */
    *(uint64_t *)(frame + 0x780) = 0x1019560e0;  /* 0x10015c4b4 */
    *(uint64_t *)(frame + 0x77c) = 0x5f5d;  /* 0x10015c4c4 */
    *(uint64_t *)(frame + 0x770) = 0x1019bf1a0;  /* 0x10015c4c8 */
    *(uint64_t *)(frame + 0x760) = 0x1019bf1b0;  /* 0x10015c4dc */
    *(uint64_t *)(frame + 0x750) = 0x1019bf1c0;  /* 0x10015c4e0 */
    *(uint64_t *)(frame + 0x740) = 0x1019560e0;  /* 0x10015c4e4 */
    *(uint64_t *)(frame + 0x73c) = 0x5f61;  /* 0x10015c4ec */
    *(uint64_t *)(frame + 0x730) = 0x1019560e0;  /* 0x10015c4f0 */
    *(uint64_t *)(frame + 0x72c) = 0x5f44;  /* 0x10015c4f4 */
    *(uint64_t *)(frame + 0x720) = 0x1019560e0;  /* 0x10015c4f8 */
    *(uint64_t *)(frame + 0x71c) = 0x5f63;  /* 0x10015c500 */
    *(uint64_t *)(frame + 0x710) = 0x1019bf1d0;  /* 0x10015c50c */
    *(uint64_t *)(frame + 0x700) = 0x1019bf1e0;  /* 0x10015c518 */
    *(uint64_t *)(frame + 0x6f0) = 0x1019560e0;  /* 0x10015c51c */
    *(uint64_t *)(frame + 0x6ec) = 0x5f66;  /* 0x10015c524 */
    *(uint64_t *)(frame + 0x6e0) = 0x1019bf1f0;  /* 0x10015c530 */
    *(uint64_t *)(frame + 0x6d0) = 0x1019bf200;  /* 0x10015c53c */
    *(uint64_t *)(frame + 0x6c0) = 0x1019bf210;  /* 0x10015c548 */
    *(uint64_t *)(frame + 0x6b0) = 0x1019bf220;  /* 0x10015c554 */
    *(uint64_t *)(frame + 0x6a0) = 0x1019560e0;  /* 0x10015c558 */
    *(uint64_t *)(frame + 0x69c) = 0x5f6c;  /* 0x10015c560 */
    *(uint64_t *)(frame + 0x690) = 0x1019bf230;  /* 0x10015c56c */
    *(uint64_t *)(frame + 0x680) = 0x1019bf240;  /* 0x10015c578 */
    *(uint64_t *)(frame + 0x670) = 0x1019560e0;  /* 0x10015c57c */
    *(uint64_t *)(frame + 0x66c) = 0x5e10;  /* 0x10015c584 */
    *(uint64_t *)(frame + 0x660) = 0x1019560e0;  /* 0x10015c588 */
    *(uint64_t *)(frame + 0x65c) = 0x5e13;  /* 0x10015c590 */
    *(uint64_t *)(frame + 0x650) = 0x1019560e0;  /* 0x10015c594 */
    *(uint64_t *)(frame + 0x64c) = 0x5e16;  /* 0x10015c59c */
    *(uint64_t *)(frame + 0x640) = 0x1019560e0;  /* 0x10015c5a0 */
    *(uint64_t *)(frame + 0x63c) = 0x5e1b;  /* 0x10015c5a8 */
    *(uint64_t *)(frame + 0x630) = 0x1019560e0;  /* 0x10015c5ac */
    *(uint64_t *)(frame + 0x62c) = 0x5e21;  /* 0x10015c5b4 */
    *(uint64_t *)(frame + 0x620) = 0x1019560e0;  /* 0x10015c5b8 */
    *(uint64_t *)(frame + 0x61c) = 0x5e24;  /* 0x10015c5c0 */
    *(uint64_t *)(frame + 0x610) = 0x1019560e0;  /* 0x10015c5c4 */
    *(uint64_t *)(frame + 0x60c) = 0x5e27;  /* 0x10015c5cc */
    *(uint64_t *)(frame + 0x600) = 0x1019560e0;  /* 0x10015c5d0 */
    *(uint64_t *)(frame + 0x5fc) = 0x5e2a;  /* 0x10015c5d8 */
    *(uint64_t *)(frame + 0x5f0) = 0x1019560e0;  /* 0x10015c5dc */
    *(uint64_t *)(frame + 0x5ec) = 0x5e2d;  /* 0x10015c5e4 */
    *(uint64_t *)(frame + 0x5e0) = 0x1019560e0;  /* 0x10015c5e8 */
    *(uint64_t *)(frame + 0x5dc) = 0x5e30;  /* 0x10015c5f0 */
    *(uint64_t *)(frame + 0x5d0) = 0x1019560e0;  /* 0x10015c5f4 */
    *(uint64_t *)(frame + 0x5cc) = 0x5e33;  /* 0x10015c5fc */
    *(uint64_t *)(frame + 0x5c0) = 0x1019560e0;  /* 0x10015c600 */
    *(uint64_t *)(frame + 0x5bc) = 0x5e36;  /* 0x10015c608 */
    *(uint64_t *)(frame + 0x5b0) = 0x1019560e0;  /* 0x10015c60c */
    *(uint64_t *)(frame + 0x5ac) = 0x5e3a;  /* 0x10015c614 */
    *(uint64_t *)(frame + 0x5a0) = 0x1019560e0;  /* 0x10015c618 */
    *(uint64_t *)(frame + 0x59c) = 0x5e3d;  /* 0x10015c620 */
    *(uint64_t *)(frame + 0x590) = 0x1019560e0;  /* 0x10015c624 */
    *(uint64_t *)(frame + 0x58c) = 0x5e40;  /* 0x10015c62c */
    *(uint64_t *)(frame + 0x580) = 0x1019560e0;  /* 0x10015c630 */
    *(uint64_t *)(frame + 0x57c) = 0x5e43;  /* 0x10015c638 */
    *(uint64_t *)(frame + 0x570) = 0x1019560e0;  /* 0x10015c63c */
    *(uint64_t *)(frame + 0x56c) = 0x5e46;  /* 0x10015c644 */
    *(uint64_t *)(frame + 0x560) = 0x1019560e0;  /* 0x10015c648 */
    *(uint64_t *)(frame + 0x55c) = 0x5e4a;  /* 0x10015c650 */
    *(uint64_t *)(frame + 0x550) = 0x1019560e0;  /* 0x10015c654 */
    *(uint64_t *)(frame + 0x54c) = 0x5e4d;  /* 0x10015c65c */
    *(uint64_t *)(frame + 0x540) = 0x1019560e0;  /* 0x10015c660 */
    *(uint64_t *)(frame + 0x53c) = 0x5e50;  /* 0x10015c668 */
    *(uint64_t *)(frame + 0x530) = 0x1019560e0;  /* 0x10015c66c */
    *(uint64_t *)(frame + 0x52c) = 0x5e53;  /* 0x10015c674 */
    *(uint64_t *)(frame + 0x520) = 0x1019560e0;  /* 0x10015c678 */
    *(uint64_t *)(frame + 0x51c) = 0x5e56;  /* 0x10015c680 */
    *(uint64_t *)(frame + 0x510) = 0x1019560e0;  /* 0x10015c684 */
    *(uint64_t *)(frame + 0x50c) = 0x5e59;  /* 0x10015c68c */
    *(uint64_t *)(frame + 0x500) = 0x1019560e0;  /* 0x10015c690 */
    *(uint64_t *)(frame + 0x4fc) = 0x5e5c;  /* 0x10015c698 */
    *(uint64_t *)(frame + 0x4f0) = 0x1019560e0;  /* 0x10015c69c */
    *(uint64_t *)(frame + 0x4ec) = 0x5e60;  /* 0x10015c6a4 */
    *(uint64_t *)(frame + 0x4e0) = 0x1019560e0;  /* 0x10015c6a8 */
    *(uint64_t *)(frame + 0x4dc) = 0x5e65;  /* 0x10015c6b0 */
    *(uint64_t *)(frame + 0x4d0) = 0x1019560e0;  /* 0x10015c6b4 */
    *(uint64_t *)(frame + 0x4cc) = 0x5e68;  /* 0x10015c6bc */
    *(uint64_t *)(frame + 0x4c0) = 0x1019560e0;  /* 0x10015c6c0 */
    *(uint64_t *)(frame + 0x4bc) = 0x5e6b;  /* 0x10015c6c8 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019560e0;  /* 0x10015c6cc */
    *(uint64_t *)(frame + 0x4ac) = 0x5e6e;  /* 0x10015c6d4 */
    *(uint64_t *)(frame + 0x4a0) = 0x1019560e0;  /* 0x10015c6d8 */
    *(uint64_t *)(frame + 0x49c) = 0x5e71;  /* 0x10015c6e0 */
    *(uint64_t *)(frame + 0x490) = 0x1019560e0;  /* 0x10015c6e4 */
    *(uint64_t *)(frame + 0x48c) = 0x5e74;  /* 0x10015c6ec */
    *(uint64_t *)(frame + 0x480) = 0x1019560e0;  /* 0x10015c6f0 */
    *(uint64_t *)(frame + 0x47c) = 0x5e79;  /* 0x10015c6f8 */
    *(uint64_t *)(frame + 0x470) = 0x1019560e0;  /* 0x10015c6fc */
    *(uint64_t *)(frame + 0x46c) = 0x5e7c;  /* 0x10015c704 */
    *(uint64_t *)(frame + 0x460) = 0x1019560e0;  /* 0x10015c708 */
    *(uint64_t *)(frame + 0x45c) = 0x5e7f;  /* 0x10015c710 */
    *(uint64_t *)(frame + 0x450) = 0x1019560e0;  /* 0x10015c714 */
    *(uint64_t *)(frame + 0x44c) = 0x5e84;  /* 0x10015c71c */
    *(uint64_t *)(frame + 0x440) = 0x1019560e0;  /* 0x10015c720 */
    *(uint64_t *)(frame + 0x43c) = 0x5e89;  /* 0x10015c728 */
    *(uint64_t *)(frame + 0x430) = 0x1019560e0;  /* 0x10015c72c */
    *(uint64_t *)(frame + 0x42c) = 0x5e8d;  /* 0x10015c734 */
    *(uint64_t *)(frame + 0x420) = 0x1019560e0;  /* 0x10015c738 */
    *(uint64_t *)(frame + 0x41c) = 0x5e90;  /* 0x10015c740 */
    *(uint64_t *)(frame + 0x410) = 0x1019560e0;  /* 0x10015c744 */
    *(uint64_t *)(frame + 0x40c) = 0x5e95;  /* 0x10015c74c */
    *(uint64_t *)(frame + 0x400) = 0x1019560e0;  /* 0x10015c750 */
    *(uint64_t *)(frame + 0x3fc) = 0x5e98;  /* 0x10015c758 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019560e0;  /* 0x10015c75c */
    *(uint64_t *)(frame + 0x3ec) = 0x5e9b;  /* 0x10015c764 */
    *(uint64_t *)(frame + 0x3e0) = 0x1019560e0;  /* 0x10015c768 */
    *(uint64_t *)(frame + 0x3dc) = 0x5e9e;  /* 0x10015c770 */
    *(uint64_t *)(frame + 0x3d0) = 0x1019560e0;  /* 0x10015c774 */
    *(uint64_t *)(frame + 0x3cc) = 0x5ea3;  /* 0x10015c77c */
    *(uint64_t *)(frame + 0x3c0) = 0x1019560e0;  /* 0x10015c780 */
    *(uint64_t *)(frame + 0x3bc) = 0x5ea6;  /* 0x10015c788 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x10015c78c */
    *(uint64_t *)(frame + 0x3ac) = 0x5ea9;  /* 0x10015c794 */
    *(uint64_t *)(frame + 0x3a0) = 0x1019560e0;  /* 0x10015c798 */
    *(uint64_t *)(frame + 0x39c) = 0x5eac;  /* 0x10015c7a0 */
    *(uint64_t *)(frame + 0x390) = 0x1019560e0;  /* 0x10015c7a4 */
    *(uint64_t *)(frame + 0x38c) = 0x5eb0;  /* 0x10015c7ac */
    *(uint64_t *)(frame + 0x380) = 0x1019560e0;  /* 0x10015c7b0 */
    *(uint64_t *)(frame + 0x37c) = 0x5eb3;  /* 0x10015c7b8 */
    *(uint64_t *)(frame + 0x370) = 0x1019560e0;  /* 0x10015c7bc */
    *(uint64_t *)(frame + 0x36c) = 0x5eb6;  /* 0x10015c7c4 */
    *(uint64_t *)(frame + 0x360) = 0x1019560e0;  /* 0x10015c7c8 */
    *(uint64_t *)(frame + 0x35c) = 0x5eb9;  /* 0x10015c7d0 */
    *(uint64_t *)(frame + 0x350) = 0x1019560e0;  /* 0x10015c7d4 */
    *(uint64_t *)(frame + 0x34c) = 0x5ebd;  /* 0x10015c7dc */
    *(uint64_t *)(frame + 0x340) = 0x1019560e0;  /* 0x10015c7e0 */
    *(uint64_t *)(frame + 0x33c) = 0x5ec0;  /* 0x10015c7e8 */
    *(uint64_t *)(frame + 0x330) = 0x1019560e0;  /* 0x10015c7ec */
    *(uint64_t *)(frame + 0x32c) = 0x5ec3;  /* 0x10015c7f4 */
    *(uint64_t *)(frame + 0x320) = 0x1019560e0;  /* 0x10015c7f8 */
    *(uint64_t *)(frame + 0x31c) = 0x5ec7;  /* 0x10015c800 */
    *(uint64_t *)(frame + 0x310) = 0x1019560e0;  /* 0x10015c804 */
    *(uint64_t *)(frame + 0x30c) = 0x5ecf;  /* 0x10015c80c */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x10015c810 */
    *(uint64_t *)(frame + 0x2fc) = 0x5ed2;  /* 0x10015c818 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019560e0;  /* 0x10015c81c */
    *(uint64_t *)(frame + 0x2ec) = 0x5ed5;  /* 0x10015c824 */
    *(uint64_t *)(frame + 0x2e0) = 0x1019560e0;  /* 0x10015c828 */
    *(uint64_t *)(frame + 0x2dc) = 0x5ed8;  /* 0x10015c830 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019560e0;  /* 0x10015c834 */
    *(uint64_t *)(frame + 0x2cc) = 0x5edb;  /* 0x10015c83c */
    *(uint64_t *)(frame + 0x2c0) = 0x1019560e0;  /* 0x10015c840 */
    *(uint64_t *)(frame + 0x2bc) = 0x5ee1;  /* 0x10015c848 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019560e0;  /* 0x10015c84c */
    *(uint64_t *)(frame + 0x2ac) = 0x5ee4;  /* 0x10015c854 */
    *(uint64_t *)(frame + 0x2a0) = 0x1019560e0;  /* 0x10015c858 */
    *(uint64_t *)(frame + 0x29c) = 0x5ee7;  /* 0x10015c860 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x10015c864 */
    *(uint64_t *)(frame + 0x28c) = 0x5eea;  /* 0x10015c86c */
    *(uint64_t *)(frame + 0x280) = 0x1019560e0;  /* 0x10015c870 */
    *(uint64_t *)(frame + 0x27c) = 0x5eed;  /* 0x10015c878 */
    *(uint64_t *)(frame + 0x270) = 0x1019560e0;  /* 0x10015c87c */
    *(uint64_t *)(frame + 0x26c) = 0x5ef1;  /* 0x10015c884 */
    *(uint64_t *)(frame + 0x260) = 0x1019560e0;  /* 0x10015c888 */
    *(uint64_t *)(frame + 0x25c) = 0x5ef5;  /* 0x10015c890 */
    *(uint64_t *)(frame + 0x250) = 0x1019560e0;  /* 0x10015c894 */
    *(uint64_t *)(frame + 0x24c) = 0x5ef9;  /* 0x10015c89c */
    *(uint64_t *)(frame + 0x240) = 0x1019560e0;  /* 0x10015c8a0 */
    *(uint64_t *)(frame + 0x23c) = 0x5efc;  /* 0x10015c8a8 */
    *(uint64_t *)(frame + 0x230) = 0x1019560e0;  /* 0x10015c8ac */
    *(uint64_t *)(frame + 0x22c) = 0x5f00;  /* 0x10015c8b4 */
    *(uint64_t *)(frame + 0x220) = 0x1019560e0;  /* 0x10015c8b8 */
    *(uint64_t *)(frame + 0x21c) = 0x5f03;  /* 0x10015c8c0 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x10015c8c4 */
    *(uint64_t *)(frame + 0x20c) = 0x5f06;  /* 0x10015c8cc */
    *(uint64_t *)(frame + 0x200) = 0x1019560e0;  /* 0x10015c8d0 */
    *(uint64_t *)(frame + 0x1fc) = 0x5f09;  /* 0x10015c8d8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019560e0;  /* 0x10015c8dc */
    *(uint64_t *)(frame + 0x1ec) = 0x5f0c;  /* 0x10015c8e4 */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x10015c8e8 */
    *(uint64_t *)(frame + 0x1dc) = 0x5f10;  /* 0x10015c8f0 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x10015c8f4 */
    *(uint64_t *)(frame + 0x1cc) = 0x5f14;  /* 0x10015c8fc */
    *(uint64_t *)(frame + 0x1c0) = 0x1019560e0;  /* 0x10015c900 */
    *(uint64_t *)(frame + 0x1bc) = 0x5f17;  /* 0x10015c908 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019560e0;  /* 0x10015c90c */
    *(uint64_t *)(frame + 0x1ac) = 0x5f1a;  /* 0x10015c914 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x10015c918 */
    *(uint64_t *)(frame + 0x19c) = 0x5f1d;  /* 0x10015c920 */
    *(uint64_t *)(frame + 0x190) = 0x1019560e0;  /* 0x10015c924 */
    *(uint64_t *)(frame + 0x18c) = 0x5f20;  /* 0x10015c92c */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x10015c930 */
    *(uint64_t *)(frame + 0x17c) = 0x5f23;  /* 0x10015c938 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x10015c93c */
    *(uint64_t *)(frame + 0x16c) = 0x5f28;  /* 0x10015c944 */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x10015c948 */
    *(uint64_t *)(frame + 0x15c) = 0x5f2b;  /* 0x10015c950 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x10015c954 */
    *(uint64_t *)(frame + 0x14c) = 0x5f2f;  /* 0x10015c95c */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x10015c960 */
    *(uint64_t *)(frame + 0x13c) = 0x5f33;  /* 0x10015c968 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x10015c96c */
    *(uint64_t *)(frame + 0x12c) = 0x5f36;  /* 0x10015c974 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x10015c978 */
    *(uint64_t *)(frame + 0x11c) = 0x5f39;  /* 0x10015c980 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x10015c984 */
    *(uint64_t *)(frame + 0x10c) = 0x5f3c;  /* 0x10015c98c */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x10015c990 */
    *(uint64_t *)(frame + 0xfc) = 0x5f3f;  /* 0x10015c998 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x10015c99c */
    *(uint64_t *)(frame + 0xec) = 0x5f42;  /* 0x10015c9a4 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x10015c9a8 */
    *(uint64_t *)(frame + 0xdc) = 0x5f45;  /* 0x10015c9b0 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x10015c9b4 */
    *(uint64_t *)(frame + 0xcc) = 0x5f4a;  /* 0x10015c9bc */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x10015c9c0 */
    *(uint64_t *)(frame + 0xbc) = 0x5f4f;  /* 0x10015c9c8 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x10015c9cc */
    *(uint64_t *)(frame + 0xac) = 0x5f53;  /* 0x10015c9d4 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x10015c9d8 */
    *(uint64_t *)(frame + 0x9c) = 0x5f56;  /* 0x10015c9e0 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x10015c9e4 */
    *(uint64_t *)(frame + 0x8c) = 0x5f5b;  /* 0x10015c9ec */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x10015c9f0 */
    *(uint64_t *)(frame + 0x7c) = 0x5f5e;  /* 0x10015c9f8 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x10015c9fc */
    *(uint64_t *)(frame + 0x6c) = 0x5f64;  /* 0x10015ca04 */
    *(uint64_t *)(frame + 0x60) = 0x1019560e0;  /* 0x10015ca08 */
    *(uint64_t *)(frame + 0x5c) = 0x5f67;  /* 0x10015ca10 */
    *(uint64_t *)(frame + 0x50) = 0x1019560e0;  /* 0x10015ca1c */
    *(uint64_t *)(frame + 0x4c) = 0x5f6a;  /* 0x10015ca24 */
    *(uint64_t *)(frame + 0x40) = 0x1019560e0;  /* 0x10015ca28 */
    *(uint64_t *)(frame + 0x3c) = 0x5f6d;  /* 0x10015ca30 */
    if ((v9_b5d4 == 0x3ca8be9c ) goto L_100162bc4;  /* 0x10015ca38 */
    goto L_100162bc8;  /* 0x10015ca38 */
    uint64_t v8_ca7c = (0x4add172a & ~ (0x61d6af78 & ~ 0xffffffffd66187be) | (0xffffffffd66187be & ~ 0x61d6af78)) | (0x61d6af78 & ~ 0xffffffffd66187be) | (0xffffffffd66187be & ~ 0x61d6af78) & ~ 0x4add172a;  /* 0x10015ca7c */
    *(uint64_t *)(frame + 0x174c) = ((v8_ca7c & 0xba0f982a) < 0xa8681a69 ? 1 : 0);  /* 0x10015ca9c */
    if (((v8_ca7c & 0xba0f982a) < 0xa8681a69 ) goto L_100162e08;  /* 0x10015caac */
    goto L_100162e10;  /* 0x10015caac */
    *(uint64_t *)(frame + 0x6bc) = 0;  /* 0x10015cac0 */
    goto *(0x8008b2e60015cad8);  /* unresolved indirect jump */  /* 0x10015cad0 */
    uint64_t t_cad4 = sub_100012a7c(a0, a1, a2, a3, a4, a5);  /* 0x10015cad4 */
    /* 0x10015cafc: umull x8, w8, w9 */
    uint64_t t_cb2c = sub_100012a7c(t_cad4, a1, a2, a3, a4, a5);  /* 0x10015cb2c */
    *(uint64_t *)(frame + 0x6ac) = ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0);  /* 0x10015cb30 */
    if (((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ) goto L_10015cb44;  /* 0x10015cb40 */
    goto L_10015cad8;  /* 0x10015cb40 */
    *(uint64_t *)(frame + 0x68c) = ((0x4cf83465 | ~ 0x85812e89b5d01edb + 0x85812e89b5d01edb) + 0x1 | ~ 0x8e688f77 == 0x41fb8f6a ? 1 : 0);  /* 0x10015cbb8 */
    /* 0x10015cbec: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x67c) = 0x1;  /* 0x10015cc04 */
    goto L_10015cbdc;  /* dispatch[1] */  /* 0x10015cc14 */
    return t_cb2c;  /* 0x10015cc34 */
    uint64_t v8_cca4 = ((0xd5111c43 & ~ 0x1a467b332) | (0x1a467b332 & ~ 0xd5111c43) ^ (0xd5111c43 & ~ 0xf0341120) | (0xf0341120 & ~ 0xd5111c43) == 0xdc02bc9e ? 1 : 0);  /* 0x10015cca4 */
    *(uint64_t *)(frame + 0x16cc) = v8_cca4;  /* 0x10015cca8 */
    goto *(dispatch_1019be740[v8_cca4]);  /* table 1019be740, 64 entries; first: 0x10015ccdc, 0x10015ccd8, 0x10015ccdc, 0x10015cd60, 0x10015cd78, 0x10015cd78 ... */  /* 0x10015ccd4 */
    uint64_t v9_cd1c = (0x73fd9daf | ~ (0x96abe0f6 | ~ 0xb53f7aa5)) madd (0x73fd9daf & ~ (0x96abe0f6 | ~ 0xb53f7aa5)) & ~ 0xd2645f32 * (0xd2645f32 & ~ (0x73fd9daf | ~ (0x96abe0f6 | ~ 0xb53f7aa5)) madd (0x73fd9daf & ~ (0x96abe0f6 | ~ 0xb53f7aa5)));  /* 0x10015cd1c */
    uint64_t v8_cd28 = (0x73fd9daf | ~ (0x96abe0f6 | ~ 0xb53f7aa5)) madd (0x73fd9daf & ~ (0x96abe0f6 | ~ 0xb53f7aa5)) | 0xd2645f32 madd (0x73fd9daf | ~ (0x96abe0f6 | ~ 0xb53f7aa5)) madd (0x73fd9daf & ~ (0x96abe0f6 | ~ 0xb53f7aa5)) & 0xd2645f32;  /* 0x10015cd28 */
    *(uint64_t *)(frame + 0x16bc) = ((v8_cd28 & ~ 0x421d5d2a) - (0x421d5d2a & ~ v8_cd28) < 0xe147f80d ? 1 : 0);  /* 0x10015cd4c */
    if (((v8_cd28 & ~ 0x421d5d2a) - (0x421d5d2a & ~ v8_cd28) < 0xe147f80d ) goto L_10015cd60;  /* 0x10015cd5c */
    goto L_10015ccdc;  /* 0x10015cd5c */
    *(uint64_t *)(frame + 0x169c) = 0x1;  /* 0x10015cd64 */
    *(uint64_t *)(frame + 0x168c) = ((0x79f66fe6 & ~ 0x79d24f02) == 0xb5e942ba ? 1 : 0);  /* 0x10015cdc0 */
    if (((0x79f66fe6 & ~ 0x79d24f02) == 0xb5e942ba ) goto L_10015cd78;  /* 0x10015cdd0 */
    goto L_10015cdd4;  /* 0x10015cdd0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x10015cdd4 */
    _getpid();  /* 0x10015cddc */
    *(uint64_t *)(frame + 0x167c) = 0x1;  /* 0x10015ce38 */
    goto L_10015ceb0;  /* dispatch[1] */  /* 0x10015ce48 */
L_10015ce4c:;
    *(uint64_t *)(frame + 0x166c) = 0x1;  /* 0x10015ce9c */
    goto L_10015ceb4;  /* dispatch[1] */  /* 0x10015ceac */
    goto L_10015ce4c;  /* 0x10015ceb0 */
L_10015ceb4:;
    *(uint64_t *)(frame + 0x164c) = (0 > 0x0 ? 1 : 0);  /* 0x10015cebc */
    if ((0 > 0x0 ) goto L_10015ced0;  /* 0x10015cecc */
    goto L_10015ced8;  /* 0x10015cecc */
    _kill(0, 0x9, a2);  /* 0x10015ced4 */
    /* 0x10015cef4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x163c) = ((0x9e & ~ (0xe2f50060 / 0x7c8aa8c8) >> 0x38 | ~ 0xff48db00) > 0x12a6cb0c ? 1 : 0);  /* 0x10015cf24 */
    uint64_t v8_cf88 = (0xfdea18d3 & ~ 0x81eedef73c2f08b0) | (0x81eedef73c2f08b0 & ~ 0xfdea18d3) ^ (0xfdea18d3 & ~ 0xbbcb94ce) | (0xbbcb94ce & ~ 0xfdea18d3);  /* 0x10015cf88 */
    uint64_t v8_cfa0 = (v8_cf88 + 0x44a095b8) - 0x33f0fc7f - 0x44a095b8 + 0x2add0490 - (v8_cf88 + 0x44a095b8) - 0x33f0fc7f - 0x44a095b8 & 0x2add0490;  /* 0x10015cfa0 */
    *(uint64_t *)(frame + 0x162c) = (v8_cfa0 < 0x7e54a8a5 ? 1 : 0);  /* 0x10015cfb4 */
    if ((v8_cfa0 < 0x7e54a8a5 ) goto L_10015cfc8;  /* 0x10015cfc4 */
    goto L_10015cf48;  /* 0x10015cfc4 */
    uint64_t v9_d008 = (0x2228a1ab & ~ 0x511d267) | ~ (0x2228a1ab | ~ 0x511d267) ^ 0xcb8bb5e0 | ~ 0xac42fb32 * (0x2228a1ab & ~ 0x511d267) | ~ (0x2228a1ab | ~ 0x511d267) ^ 0xcb8bb5e0 & ~ 0xac42fb32;  /* 0x10015d008 */
    uint64_t v8_d014 = (0x2228a1ab & ~ 0x511d267) | ~ (0x2228a1ab | ~ 0x511d267) ^ 0xcb8bb5e0 | 0xac42fb32 madd (0x2228a1ab & ~ 0x511d267) | ~ (0x2228a1ab | ~ 0x511d267) ^ 0xcb8bb5e0 & 0xac42fb32;  /* 0x10015d014 */
    /* 0x10015d020: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x160c) = ((v8_d014 >> 0x3e) < 0xa56724c8 ? 1 : 0);  /* 0x10015d038 */
    if (((v8_d014 >> 0x3e) < 0xa56724c8 ) goto L_10015d06c;  /* 0x10015d060 */
    goto L_10015d064;  /* 0x10015d060 */
    /* [x25 + 0x0] = 0x0; (untracked base) */  /* 0x10015d068 */
    uint64_t v8_d0b4 = (0x7c9edd8 & ~ (0xf04ef4c14a9d4800 | ~ 0x925bd5b0) & (0x925bd5b0 | ~ 0xf04ef4c14a9d4800)) + (0x7c9edd8 | ~ (0xf04ef4c14a9d4800 | ~ 0x925bd5b0) & (0x925bd5b0 | ~ 0xf04ef4c14a9d4800));  /* 0x10015d0b4 */
    /* [x25 + 0x0] = 0x0; (untracked base) */  /* 0x10015d0cc */
    *(uint64_t *)(frame + 0x15fc) = (v8_d0b4 > 0xd64d0000 ? 1 : 0);  /* 0x10015d0d0 */
    if ((v8_d0b4 > 0xd64d0000 ) goto L_10015d06c;  /* 0x10015d0e0 */
    goto L_10015d0e4;  /* 0x10015d0e0 */
    *(uint64_t *)(frame + 0x15dc) = 0x1;  /* 0x10015d134 */
    *(uint64_t *)(frame + 0x15cc) = ((0x8e84aad6 / 0xb0ce9e43) & 0xbc250000 + 0x38950000 > 0x59560000 ? 1 : 0);  /* 0x10015d17c */
    if (((0x8e84aad6 / 0xb0ce9e43) & 0xbc250000 + 0x38950000 > 0x59560000 ) goto L_10015d140;  /* 0x10015d18c */
    goto L_10015d190;  /* 0x10015d18c */
    uint64_t v9_d1d0 = (0x6a500000 & ~ (0x98e087a7 & ~ 0xac324709 - 0xcdb34855)) & ~ (0x98e087a7 & ~ 0xac324709 - 0xcdb34855) & ~ 0x6a500000 ^ 0x3ccf0000;  /* 0x10015d1d0 */
    uint64_t v8_d1e8 = (0x6a500000 & ~ (0x98e087a7 & ~ 0xac324709 - 0xcdb34855)) & ~ (0x98e087a7 & ~ 0xac324709 - 0xcdb34855) & ~ 0x6a500000 ^ 0x3300000;  /* 0x10015d1e8 */
    *(uint64_t *)(frame + 0x15ac) = ((v8_d1e8 | ~ 0x22c90000) & ~ (v9_d1d0 & 0x22c90000) == 0xd4ba0000 ? 1 : 0);  /* 0x10015d204 */
    *(uint64_t *)(frame + 0x159c) = ((0x4334daa1 / 0x89e99d5) - w28 + (w28 + 0x65110000) - w26 + 0xcc120000 < 0xbc400000 ? 1 : 0);  /* 0x10015d250 */
    if (((0x4334daa1 / 0x89e99d5) - w28 + (w28 + 0x65110000) - w26 + 0xcc120000 < 0xbc400000 ) goto L_10015d210;  /* 0x10015d260 */
    goto L_10015d264;  /* 0x10015d260 */
    _nanosleep(x25, x25, a2);  /* 0x10015d26c */
    *(uint64_t *)(frame + 0x158c) = 0x0;  /* 0x10015d274 */
    goto *(0x8008b2e60015d290);  /* unresolved indirect jump */  /* 0x10015d28c */
    *(uint64_t *)(frame + 0x157c) = ((0x224a0000 & ~ 0x939e4c15) | ~ 0x8cbd0000 | ~ 0x4b1b0000 < 0xd5f40000 ? 1 : 0);  /* 0x10015d2c8 */
    if (((0x224a0000 & ~ 0x939e4c15) | ~ 0x8cbd0000 | ~ 0x4b1b0000 < 0xd5f40000 ) goto L_10015d290;  /* 0x10015d2d8 */
    goto L_10015d2dc;  /* 0x10015d2d8 */
    *(uint64_t *)(frame + 0x155c) = 0;  /* 0x10015d2dc */
    uint64_t v8_d300 = ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0) & ~ 0xf4554b38 | (0xf4554b38 & ~ ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0));  /* 0x10015d300 */
    uint64_t v9_d304 = ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0) & ~ 0x26d2ba9b | (0x26d2ba9b & ~ ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0));  /* 0x10015d304 */
    /* 0x10015d314: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x154c) = ((v8_d300 ^ v9_d304) >> 0x0 | w23 & ~ (v8_d300 ^ v9_d304) >> 0x0 ^ w23 + 0xf8260000 > 0xe64c0000 ? 1 : 0);  /* 0x10015d344 */
    uint64_t v8_d34c = dispatch_table_1019be860[((v8_d300 ^ v9_d304) >> 0x0 | w23 & ~ (v8_d300 ^ v9_d304) >> 0x0 ^ w23 + 0xf8260000 > 0xe64c0000 ? 1 : 0)];  /* 0x10015d34c */
    goto *(v8_d34c);  /* unresolved indirect jump */  /* 0x10015d354 */
    *(uint64_t *)(frame + 0x153c) = (0 == 0x0 ? 1 : 0);  /* 0x10015d360 */
    if ((0 == 0x0 ) goto L_10015d374;  /* 0x10015d370 */
    goto L_10015d4cc;  /* 0x10015d370 */
    uint64_t t_d374 = (uint64_t)___error(0, x25, a2);  /* 0x10015d374 */
    *(uint64_t *)(frame + 0x151c) = 0x0;  /* 0x10015d3c0 */
    goto L_10015d3d4;  /* dispatch[0] */  /* 0x10015d3d0 */
    *(uint64_t *)(frame + 0x150c) = 0x0;  /* 0x10015d3d8 */
    goto *(0x8008b2e60015d404);  /* unresolved indirect jump */  /* 0x10015d3e8 */
    *(uint64_t *)(frame + 0x150c) = 0x0;  /* 0x10015d3f0 */
    goto *(0x8008b2e60015d404);  /* unresolved indirect jump */  /* 0x10015d400 */
    /* 0x10015d43c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x14ec) = ((0x90d7f676 & ~ 0x9e4a0ea) & 0x14390000 * 0xa4e90000 >> 0x0 != 0xe70e0000 ? 1 : 0);  /* 0x10015d454 */
    /* 0x10015d484: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x14dc) = 0x1;  /* 0x10015d49c */
    goto L_10015d458;  /* dispatch[1] */  /* 0x10015d4ac */
    *(uint64_t *)(frame + 0x14cc) = ((*(uint32_t *)(t_d374)) == 0x0 ? 1 : 0);  /* 0x10015d4b8 */
    if (((*(uint32_t *)(t_d374)) == 0x0 ) goto L_10015d190;  /* 0x10015d4c8 */
    goto L_10015d4cc;  /* 0x10015d4c8 */
    /* 0x10015d504: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14bc) = 0x0;  /* 0x10015d520 */
    *(uint64_t *)(frame + 0x14ac) = 0x0;  /* 0x10015d57c */
    goto L_10015cc38;  /* dispatch[0] */  /* 0x10015d58c */
    uint64_t v8_d5f4 = ((0xdbc10000 & ~ 0x84030000) | (0x84030000 & ~ 0xdbc10000) ^ 0xca5e0000 | ~ (0x84030000 | ~ 0x119f0000) > 0xe4d80000 ? 1 : 0);  /* 0x10015d5f4 */
    *(uint64_t *)(frame + 0x13dc) = v8_d5f4;  /* 0x10015d5f8 */
    *(uint64_t *)(frame + 0x13cc) = 0x0;  /* 0x10015d648 */
    goto L_10015d914;  /* dispatch[0] */  /* 0x10015d658 */
    *(uint64_t *)(frame + 0x141c) = ((0x8d320af9 / 0xc6fdf81b) * 0x1cff0000 ^ 0x131c0000 * 0x9ddc0000 > 0x63860000 ? 1 : 0);  /* 0x10015d6b8 */
    /* 0x10015d6fc: umull x15, w14, w12 */
    uint64_t v14_d708 = (0x73cc0000 & ~ 0x185aaa99f) >> 0x0 + (0x185aaa99f & ~ 0x73cc0000) - (0x73cc0000 & ~ 0x185aaa99f) - (0x73cc0000 & ~ 0x185aaa99f) >> 0x0;  /* 0x10015d708 */
    *(uint64_t *)(frame + 0x140c) = (0xd2aa0000 == v14_d708 ? 1 : 0);  /* 0x10015d714 */
    if ((0xd2aa0000 == v14_d708 ) goto L_100009764;  /* 0x10015d724 */
    goto L_100009704;  /* 0x10015d724 */
    uint64_t v11_d79c = (0xe6670000 & ~ (0x2d010000 | (0xbf19a0bd & ~ 0x6d810000))) | ~ (0x2d010000 | (0xbf19a0bd & ~ 0x6d810000)) | ~ 0x19980000;  /* 0x10015d79c */
    *(uint64_t *)(frame + 0x13ac) = (v11_d79c < 0xea600000 ? 1 : 0);  /* 0x10015d7b0 */
    uint64_t v14_d7fc = (0x463b871b6c799ba & ~ 0x463b8713b9399ba) + (0xd0210000 | ~ (0x463b871b6c799ba & ~ 0x463b8713b9399ba)) + 0x0 | ~ 0xc4d00000;  /* 0x10015d7fc */
    *(uint64_t *)(frame + 0x139c) = (v14_d7fc < 0x6c050000 ? 1 : 0);  /* 0x10015d808 */
    if ((v14_d7fc < 0x6c050000 ) goto L_10015d9f0;  /* 0x10015d818 */
    goto L_10015d9f4;  /* 0x10015d818 */
    *(uint64_t *)(frame + 0x138c) = *(uint32_t *)(frame + 0x30);  /* 0x10015d820 */
    goto *(dispatch_1019be9f0[*(uint32_t *)(frame + 0x30)]);  /* table 1019be9f0, 54 entries; first: 0x10015da6c, 0x10015d9f4, 0x10015db68, 0x10015daa0, 0x10015db10, 0x10015db10 ... */  /* 0x10015d834 */
    _objc_end_catch(frame + 0x0, x25, a2);  /* 0x10015d838 */
    goto L_100162274;  /* 0x10015d83c */
L_10015d840:;
    *(uint64_t *)(frame + 0x105c) = ((0x6f820000 | ~ 0x2604cef9b89f0000) + 0x2604cef9b89f0000 + 0x0 < 0xc6b60000 ? 1 : 0);  /* 0x10015d88c */
    if (((0x6f820000 | ~ 0x2604cef9b89f0000) + 0x2604cef9b89f0000 + 0x0 < 0xc6b60000 ) goto L_10015ede0;  /* 0x10015d89c */
    goto L_10015ec14;  /* 0x10015d89c */
    uint64_t t_d8a0 = sub_1001850e0(0, x25, a2, a3, a4, a5);  /* 0x10015d8a0 */
    goto L_100162388;  /* 0x10015d8a4 */
L_10015d8a8:;
    *(uint64_t *)(frame + 0x130c) = ((0x2d485d4f15100000 | ~ 0xaddd0000) | ~ 0x2d485d4fbddd0000 == 0xc5040000 ? 1 : 0);  /* 0x10015d900 */
    if (((0x2d485d4f15100000 | ~ 0xaddd0000) | ~ 0x2d485d4fbddd0000 == 0xc5040000 ) goto L_10015d984;  /* 0x10015d910 */
    goto L_10015d914;  /* 0x10015d910 */
L_10015d914:;
    uint64_t v8_d930 = (0x36c84f4f & ~ 0xc5af46f6) * (0xc5af46f6 & ~ 0x36c84f4f) - 0xc248000 - a3 + (0x36c84f4f & ~ 0xc5af46f6) * (0xc5af46f6 & ~ 0x36c84f4f);  /* 0x10015d930 */
    *(uint64_t *)(frame + 0x12fc) = ((a2 & ~ (v8_d930 * 0x22d70000)) | (v8_d930 * 0x22d70000) & ~ a2 ^ (a2 & ~ x25) | (x25 & ~ a2) < 0xd3f90000 ? 1 : 0);  /* 0x10015d970 */
    uint64_t v8_d978 = dispatch_table_1019be9d0[((a2 & ~ (v8_d930 * 0x22d70000)) | (v8_d930 * 0x22d70000) & ~ a2 ^ (a2 & ~ x25) | (x25 & ~ a2) < 0xd3f90000 ? 1 : 0)];  /* 0x10015d978 */
    goto *(v8_d978);  /* unresolved indirect jump */  /* 0x10015d980 */
    goto L_10015d914;  /* 0x10015d988 */
L_10015d98c:;
    /* 0x10015d9bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12dc) = ((0xb8fc77a6 / 0x92f68461) | ~ 0x80ae0000 >> 0x0 == 0x8beb0000 ? 1 : 0);  /* 0x10015d9d4 */
    if (((0xb8fc77a6 / 0x92f68461) | ~ 0x80ae0000 >> 0x0 == 0x8beb0000 ) goto L_10015d9f0;  /* 0x10015d9ec */
    goto L_10015d9f4;  /* 0x10015d9ec */
    /* indirect call through ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0) */  /* 0x10015d9f0 */
    /* 0x10015da10: umull x8, w8, w9 */
    /* indirect call through ((0x4140b3e7 & ~ 0x4140b3e7) + 0xa30e759d > 0x286f397d ? 1 : 0) */  /* 0x10015da50 */
    *(uint64_t *)(frame + 0x12cc) = 0x0;  /* 0x10015da54 */
    goto L_100009704;  /* dispatch[0] */  /* 0x10015da68 */
    uint64_t t_da6c = (uint64_t)_getpid();  /* 0x10015da6c */
    *(uint64_t *)(frame + 0x12ac) = (t_da6c > 0x0 ? 1 : 0);  /* 0x10015da78 */
    if ((t_da6c > 0x0 ) goto L_10015ddec;  /* 0x10015da9c */
    goto L_10015dd70;  /* 0x10015da9c */
    _kill(t_da6c, 0x0, a2);  /* 0x10015daa4 */
    /* 0x10015dadc: umull x8, w8, w9 */
    uint64_t v8_db00 = ((0x41ff66c8 / 0x99ce5c25) | ~ 0x300c0000 & ~ (0x41ff66c8 / 0x99ce5c25) & ~ 0x300c0000 >> 0x0 & ~ 0xd3a30000 >= 0x31590000 ? 1 : 0);  /* 0x10015db00 */
    *(uint64_t *)(frame + 0x128c) = v8_db00;  /* 0x10015db04 */
    /* 0x10015db38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x127c) = 0x1;  /* 0x10015db54 */
    goto L_10015de4c;  /* dispatch[1] */  /* 0x10015db64 */
    *(uint64_t *)(frame + 0x125c) = ((0xaccc3689 & ~ 0x35886f11) & 0x897a0000 - 0x39600000 + 0xaf650000 - 0x46280000 - 0x18570000 != 0x9e100000 ? 1 : 0);  /* 0x10015dbd4 */
    /* 0x10015dc04: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x124c) = ((0x2c969994 & ~ 0x9cf20000 - 0xdcfb3328) | 0x60570000 == 0xbe060000 ? 1 : 0);  /* 0x10015dc44 */
    if (((0x2c969994 & ~ 0x9cf20000 - 0xdcfb3328) | 0x60570000 == 0xbe060000 ) goto L_10015df04;  /* 0x10015dc54 */
    goto L_10015df04;  /* 0x10015dc54 */
    *(uint64_t *)(frame + 0x122c) = 0x0;  /* 0x10015dc7c */
    goto L_10015e130;  /* dispatch[0] */  /* 0x10015dc94 */
    *(uint64_t *)(0x0) = 0x8e7a461a;  /* 0x10015dc9c */
    uint64_t v8_dcd4 = (0x242d8f1c & ~ 0x3fd2feb3) | (0x3fd2feb3 & ~ 0x242d8f1c) + 0x3420461a & ~ 0x17740000 | ~ (0x242d8f1c & ~ 0x3fd2feb3) | (0x3fd2feb3 & ~ 0x242d8f1c) + 0x3420461a | 0x17740000;  /* 0x10015dcd4 */
    /* 0x10015dce4: umull x8, w8, w9 */
    *(uint64_t *)(0x0) = 0x8e7a461a;  /* 0x10015dd00 */
    *(uint64_t *)(frame + 0x121c) = ((v8_dcd4 >> 0x8e7a461a) != 0xf0cc461a ? 1 : 0);  /* 0x10015dd04 */
    if (((v8_dcd4 >> 0x8e7a461a) != 0xf0cc461a ) goto L_10015e018;  /* 0x10015dd14 */
    goto L_10015e01c;  /* 0x10015dd14 */
    *(uint64_t *)(frame + 0x11fc) = ((0x20100418 | (0x315a8c5c & ~ 0x2c34461a)) >= 0xb02e461a ? 1 : 0);  /* 0x10015dd6c */
    /* 0x10015dda4: umull x8, w8, w9 */
    /* 0x10015ddc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11ec) = ((0x78b756ce59c35560 >> 0x8e7a461a) + 0x5390461a >> 0x8e7a461a != 0xbcf5461a ? 1 : 0);  /* 0x10015ddd8 */
    if (((0x78b756ce59c35560 >> 0x8e7a461a) + 0x5390461a >> 0x8e7a461a != 0xbcf5461a ) goto L_10015e0e4;  /* 0x10015dde8 */
    goto L_10015e0fc;  /* 0x10015dde8 */
    _nanosleep(0x0, 0x0, a2);  /* 0x10015ddf4 */
    *(uint64_t *)(frame + 0x11bc) = ((0xe546025f / 0xa31b8267) + 0xfaa1461a & ~ (0xea75461a ^ (0xe546025f / 0xa31b8267) + 0xfaa1461a) != 0x9e54461a ? 1 : 0);  /* 0x10015de38 */
    uint64_t v8_de40 = dispatch_table_1019beb20[((0xe546025f / 0xa31b8267) + 0xfaa1461a & ~ (0xea75461a ^ (0xe546025f / 0xa31b8267) + 0xfaa1461a) != 0x9e54461a ? 1 : 0)];  /* 0x10015de40 */
    goto *(v8_de40);  /* unresolved indirect jump */  /* 0x10015de48 */
    uint64_t v8_de88 = ((0xd82ef7b3 / 0x421db21a) | (frame + 0x0) & ~ (0xd82ef7b3 / 0x421db21a) ^ (frame + 0x0) + (frame + 0x0) + 0xc211461a > 0x8dfb461a ? 1 : 0);  /* 0x10015de88 */
    *(uint64_t *)(frame + 0x11ac) = v8_de88;  /* 0x10015de8c */
    goto *(dispatch_1019beb30[v8_de88]);  /* table 1019beb30, 14 entries; first: 0x10015e198, 0x10015e198, 0x10015e1ec, 0x10015e198, 0x10015e278, 0x10015e278 ... */  /* 0x10015de9c */
    /* 0x10015ded0: umull x8, w8, w9 */
    uint64_t v8_deec = (0x2e5fcfab029be4e >> 0x8e7a461a) & 0x8e7a461a & ~ 0xd4eb461a | ~ (0x2e5fcfab029be4e >> 0x8e7a461a) & 0x8e7a461a | ~ 0xd4eb461a;  /* 0x10015deec */
    *(uint64_t *)(frame + 0x118c) = (v8_deec < 0xbb59461a ? 1 : 0);  /* 0x10015df00 */
    uint64_t v8_df44 = (0x88738f2d & w28) + (0x88738f2d | w28) | 0xef6f461a + (w26 - (w26 & ~ (0x88738f2d & w28) + (0x88738f2d | w28) | 0xef6f461a ^ w26));  /* 0x10015df44 */
    *(uint64_t *)(frame + 0x117c) = (v8_df44 < 0x6798461a ? 1 : 0);  /* 0x10015df58 */
    if ((v8_df44 < 0x6798461a ) goto L_10015e278;  /* 0x10015df68 */
    goto L_10015e278;  /* 0x10015df68 */
    *(uint64_t *)(frame + 0x116c) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10015df74 */
    if ((0 == 0x8e7a461a ) goto L_10015d8a8;  /* 0x10015df84 */
    goto L_10015e278;  /* 0x10015df84 */
    uint64_t v8_dfc4 = (0x155a461a & ~ 0xebead0cc) | (0xebead0cc & ~ 0x155a461a) ^ (0x155a461a & ~ 0xb1d4c83) | (0xb1d4c83 & ~ 0x155a461a) | ~ (0xebead0cc | ~ 0xb1d4c83);  /* 0x10015dfc4 */
    *(uint64_t *)(frame + 0x115c) = ((0x2023461a & ~ (v8_dfc4 & 0x4cac461a) | ~ 0x28b7461a & (0x28b7461a | ~ (v8_dfc4 & 0x4cac461a))) > 0xe125461a ? 1 : 0);  /* 0x10015e004 */
    uint64_t v8_e00c = dispatch_table_1019560e0[((0x2023461a & ~ (v8_dfc4 & 0x4cac461a) | ~ 0x28b7461a & (0x28b7461a | ~ (v8_dfc4 & 0x4cac461a))) > 0xe125461a ? 1 : 0)];  /* 0x10015e00c */
    goto *(v8_e00c);  /* unresolved indirect jump */  /* 0x10015e014 */
    ___error(0, 0x0, a2);  /* 0x10015e018 */
    uint64_t t_e060 = (uint64_t)___error(0, 0x0, a2);  /* 0x10015e060 */
    *(uint64_t *)(frame + 0x114c) = ((w25 - 0x29d4dd40128c9308) - 0x8cbd0000 + 0x2c54461a > 0xdaec461a ? 1 : 0);  /* 0x10015e068 */
    if (((w25 - 0x29d4dd40128c9308) - 0x8cbd0000 + 0x2c54461a > 0xdaec461a ) goto L_1001622f8;  /* 0x10015e078 */
    goto L_1001622f8;  /* 0x10015e078 */
    uint64_t v9_e0b0 = (0x2ec1461a & ~ 0x342a6211) | (0x342a6211 & ~ 0x2ec1461a) + (0x4f2a461a | ~ (0x2ec1461a & ~ 0x342a6211) | (0x342a6211 & ~ 0x2ec1461a));  /* 0x10015e0b0 */
    *(uint64_t *)(frame + 0x112c) = ((v9_e0b0 madd 0xd8f461a) > 0x97bd461a ? 1 : 0);  /* 0x10015e0d0 */
    if (((v9_e0b0 madd 0xd8f461a) > 0x97bd461a ) goto L_100009764;  /* 0x10015e0e0 */
    goto L_100009704;  /* 0x10015e0e0 */
    *(uint64_t *)(frame + 0x111c) = 0x8e7a461a;  /* 0x10015e0e8 */
    goto *(0x8010b2e60015d8a4);  /* unresolved indirect jump */  /* 0x10015e0f8 */
    *(uint64_t *)(frame + 0x111c) = 0x8e7a461a;  /* 0x10015e100 */
    goto *(0x8010b2e60015d8a4);  /* unresolved indirect jump */  /* 0x10015e110 */
    *(uint64_t *)(frame + 0x10fc) = ((*(uint32_t *)(t_e060)) == 0x8e7a461a ? 1 : 0);  /* 0x10015e11c */
    if (((*(uint32_t *)(t_e060)) == 0x8e7a461a ) goto L_100009764;  /* 0x10015e12c */
    goto L_100009704;  /* 0x10015e12c */
    /* 0x10015e164: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x10ec) = (0x94bd461a > (0x3128461a >> 0x8e7a461a) + (0x3128461a >> 0x8e7a461a - 0xfe53461c) ? 1 : 0);  /* 0x10015e184 */
    *(uint64_t *)(frame + 0x10dc) = ((0x79734e1a & ~ 0x19630e00) < 0xc82461a ? 1 : 0);  /* 0x10015e1d8 */
    if (((0x79734e1a & ~ 0x19630e00) < 0xc82461a ) goto L_10015ec14;  /* 0x10015e1e8 */
    goto L_10015cab0;  /* 0x10015e1e8 */
    *(uint64_t *)(frame + 0x10bc) = 0x0;  /* 0x10015e248 */
    *(uint64_t *)(frame + 0x10ac) = ((0x685a461a | ~ 0x31d1f2e4e97bbe + 0x31d1f2e4e97bbe) madd 0xf842461a | 0xa40e461a > 0x39ef461a ? 1 : 0);  /* 0x10015e2bc */
    uint64_t v8_e2c4 = dispatch_table_1019bebd0[((0x685a461a | ~ 0x31d1f2e4e97bbe + 0x31d1f2e4e97bbe) madd 0xf842461a | 0xa40e461a > 0x39ef461a ? 1 : 0)];  /* 0x10015e2c4 */
    goto *(v8_e2c4);  /* unresolved indirect jump */  /* 0x10015e2cc */
    uint64_t v8_e33c = (0xb543461a & ~ 0x9fafce9b) | (0x9fafce9b & ~ 0xb543461a) ^ 0x1837461a | ~ 0x7aa9461a & ~ (0xb543461a & ~ 0x9fafce9b) | (0x9fafce9b & ~ 0xb543461a) ^ 0x1837461a & ~ 0x7aa9461a;  /* 0x10015e33c */
    *(uint64_t *)(frame + 0xdcc) = (v8_e33c < 0x1f77461a ? 1 : 0);  /* 0x10015e350 */
    if ((v8_e33c < 0x1f77461a ) goto L_1001615b8;  /* 0x10015e360 */
    goto L_1001615b8;  /* 0x10015e360 */
    _dispatch_time(0x8e7a461a, 0x165a0461a, 0x2a0b461a);  /* 0x10015e36c */
    uint64_t t_e3bc = (uint64_t)_dispatch_time(0x8e7a461a, 0x165a0461a, 0x2a0b461a);  /* 0x10015e3bc */
    _dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x2a0b461a);  /* 0x10015e3cc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10015e3d4 */
    *(uint64_t *)(frame + 0xdbc) = ((0x6b51b404 / 0xf8f27c75) | 0x17e4461a madd (0x6b51b404 / 0xf8f27c75) & 0x17e4461a + 0x4956461a != 0xe2ec461a ? 1 : 0);  /* 0x10015e3d8 */
    uint64_t v8_e3e0 = dispatch_table_1019bedf0[((0x6b51b404 / 0xf8f27c75) | 0x17e4461a madd (0x6b51b404 / 0xf8f27c75) & 0x17e4461a + 0x4956461a != 0xe2ec461a ? 1 : 0)];  /* 0x10015e3e0 */
    goto *(v8_e3e0);  /* unresolved indirect jump */  /* 0x10015e3e8 */
    _dispatch_after(t_e3bc, 0, 0x1900d561a);  /* 0x10015e400 */
    *(uint64_t *)(frame + 0xd8c) = 0x0;  /* 0x10015e480 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a52ea)) + 0x0));  /* unresolved indirect jump */  /* 0x10015e494 */
    uint64_t v10_e4cc = (0xd6d7d66c & ~ 0x3da75158) | (0x3da75158 & ~ 0xd6d7d66c) & ~ 0xd446461a * (0xd446461a & ~ (0xd6d7d66c & ~ 0x3da75158) | (0x3da75158 & ~ 0xd6d7d66c));  /* 0x10015e4cc */
    uint64_t v8_e4d8 = (0xd6d7d66c & ~ 0x3da75158) | (0x3da75158 & ~ 0xd6d7d66c) | 0xd446461a madd (0xd6d7d66c & ~ 0x3da75158) | (0x3da75158 & ~ 0xd6d7d66c) & 0xd446461a;  /* 0x10015e4d8 */
    *(uint64_t *)(frame + 0x191c) = ((v8_e4d8 + 0x947a461a) < 0x9a1c461a ? 1 : 0);  /* 0x10015e4f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e7a)) + ((v8_e4d8 + 0x947a461a) < 0x9a1c461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e508 */
    uint64_t t_e514 = sub_100008000(0x1900e461a, 0, 0x1900d561a, 0x88e461a, a4, a5);  /* 0x10015e514 */
    uint64_t t_e560 = sub_100008000(0x1900e461a, 0, 0x1900d561a, 0x88e461a, a4, a5);  /* 0x10015e560 */
    *(uint64_t *)(frame + 0x190c) = 0x1;  /* 0x10015e564 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e6a)) + 0x1));  /* unresolved indirect jump */  /* 0x10015e574 */
    /* 0x10015e5bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x18ec) = ((0x93d3461a | ~ 0x8aa24aa2 + 0x8aa24aa2) + 0x8e7a461a ^ 0xcbb4461a >> 0x8e7a461a > 0x9557461a ? 1 : 0);  /* 0x10015e5d4 */
    /* 0x10015e5fc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x18dc) = ((0xea68c4a2e176028 >> 0x8e7a461a + 0xff5a461a) == 0xddde461a ? 1 : 0);  /* 0x10015e610 */
    uint64_t v13_e618 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e3a)) + ((0xea68c4a2e176028 >> 0x8e7a461a + 0xff5a461a) == 0xddde461a ? 1 : 0));  /* 0x10015e618 */
    goto *(v13_e618);  /* unresolved indirect jump */  /* 0x10015e620 */
    *(uint64_t *)(frame + 0x20) = 0x25a5461a;  /* 0x10015e624 */
    *(uint64_t *)(frame + 0x184c) = 0x0;  /* 0x10015e670 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5daa)) + 0x0));  /* unresolved indirect jump */  /* 0x10015e680 */
L_10015e684:;
    uint64_t v8_e6d4 = (0xd3de461a & (0x15fd7ca538d34 & ~ a4)) | (0x15fd7ca538d34 & ~ a4) & ~ 0xd3de461a ^ (0xd3de461a & ~ 0x88e461a) | (0x88e461a & ~ 0xd3de461a);  /* 0x10015e6d4 */
    *(uint64_t *)(frame + 0x183c) = (v8_e6d4 == 0x6692461a ? 1 : 0);  /* 0x10015e6ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d9a)) + (v8_e6d4 == 0x6692461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e6fc */
    uint64_t v9_e73c = (0xc1bfaabc & ~ 0x3b161ec9 - 0xc1bfaabc + 0x1b73cfa8f) & ~ 0x4179461a * (0x4179461a & ~ (0xc1bfaabc & ~ 0x3b161ec9 - 0xc1bfaabc + 0x1b73cfa8f));  /* 0x10015e73c */
    uint64_t v8_e748 = (0xc1bfaabc & ~ 0x3b161ec9 - 0xc1bfaabc + 0x1b73cfa8f) | 0x4179461a madd (0xc1bfaabc & ~ 0x3b161ec9 - 0xc1bfaabc + 0x1b73cfa8f) & 0x4179461a;  /* 0x10015e748 */
    *(uint64_t *)(frame + 0x181c) = ((v8_e748 + 0x7dd3461a) < 0x68f8461a ? 1 : 0);  /* 0x10015e768 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d7a)) + ((v8_e748 + 0x7dd3461a) < 0x68f8461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e778 */
    goto L_10015e684;  /* 0x10015e77c */
L_10015e780:;
    uint64_t v8_e7bc = (0xe47ff8fa & ~ 0x1338ef12) | ~ (0xe47ff8fa | ~ 0x1338ef12) ^ 0xebc461a & ~ w28 * (w28 & (0xe47ff8fa & ~ 0x1338ef12) | ~ (0xe47ff8fa | ~ 0x1338ef12) ^ 0x7143461a);  /* 0x10015e7bc */
    uint64_t v8_e7c8 = (0xe47ff8fa & ~ 0x1338ef12) | ~ (0xe47ff8fa | ~ 0x1338ef12) ^ 0xebc461a | w28 madd (0xe47ff8fa & ~ 0x1338ef12) | ~ (0xe47ff8fa | ~ 0x1338ef12) ^ 0xebc461a & w28;  /* 0x10015e7c8 */
    _strcmp(0x1900e461a, 0x1);  /* 0x10015e7f4 */
    *(uint64_t *)(frame + 0x180c) = ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0);  /* 0x10015e7f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d6a)) + ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e808 */
    uint64_t v8_e858 = (0x851a461a & ~ (0x80114ada / 0x73a5b3dd) | 0xacac461a) | (0x80114ada / 0x73a5b3dd) | 0xacac461a & ~ 0x851a461a ^ (0x851a461a & ~ 0x4efe461a) | (0x4efe461a & ~ 0x851a461a);  /* 0x10015e858 */
    /* 0x10015e86c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17ec) = ((v8_e858 | ~ (0x80114ada / 0x73a5b3dd) | 0xacac461a | ~ 0x4efe461a) >> 0x8e7a461a == 0xf8cf461a ? 1 : 0);  /* 0x10015e884 */
    *(uint64_t *)(frame + 0x17dc) = ((0x98b32033 / 0x6c240d55) + 0x8cbd0000 - t_e3bc - 0x8cbd0000 ^ 0x9461a | 0x3a34461a > 0x67bd461a ? 1 : 0);  /* 0x10015e8d0 */
    uint64_t v8_e8d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d3a)) + ((0x98b32033 / 0x6c240d55) + 0x8cbd0000 - t_e3bc - 0x8cbd0000 ^ 0x9461a | 0x3a34461a > 0x67bd461a ? 1 : 0));  /* 0x10015e8d8 */
    goto *(v8_e8d8);  /* unresolved indirect jump */  /* 0x10015e8e0 */
    *(uint64_t *)(frame + 0x17cc) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10015e8ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d2a)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e924 */
    _strcmp(0x1900e461a, 0x1);  /* 0x10015e934 */
    goto L_10015e780;  /* 0x10015e938 */
L_10015e93c:;
    /* 0x10015e968: umull x9, w8, w9 */
    uint64_t v8_e97c = (0x58fa461a >> 0x8e7a461a) + (0xef728b33 / 0xbb0b1c2d) + 0xc4cb461a - (0x58fa461a >> 0x8e7a461a) >> 0x8e7a461a & 0x8e7a461a;  /* 0x10015e97c */
    *(uint64_t *)(frame + 0x187c) = (v8_e97c < 0x906b461a ? 1 : 0);  /* 0x10015e990 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dda)) + (v8_e97c < 0x906b461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015e9a0 */
    uint64_t v8_e9d8 = (0xffffffffecf8aef4 & ~ 0x1) - (0x1 & ~ 0xffffffffecf8aef4) * 0x46fe461a + (0xffffffffecf8aef4 & ~ 0x1) - (0x1 & ~ 0xffffffffecf8aef4) * 0x46fe461a ^ 0x8fce461a;  /* 0x10015e9d8 */
    uint64_t v8_e9ec = ((v8_e9d8 - (0xffffffffecf8aef4 & ~ 0x1) - (0x1 & ~ 0xffffffffecf8aef4) * 0x46fe461a & ~ 0x8fce461a) < 0x94ed461a ? 1 : 0);  /* 0x10015e9ec */
    *(uint64_t *)(frame + 0x186c) = v8_e9ec;  /* 0x10015e9f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dca)) + v8_e9ec));  /* unresolved indirect jump */  /* 0x10015ea00 */
    *(uint64_t *)(frame + 0x185c) = 0x0;  /* 0x10015ea10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dba)) + 0x0));  /* unresolved indirect jump */  /* 0x10015ea20 */
    *(uint64_t *)(frame + 0x17ac) = 0x1;  /* 0x10015ea68 */
    *(uint64_t *)(frame + 0x179c) = ((0x400000 & ~ 0x6d47461a) << 0x8e7a461a - 0x6d07461a + 0xee8b461a < 0xd40c461a ? 1 : 0);  /* 0x10015eab8 */
    uint64_t v14_eac0 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5cfa)) + ((0x400000 & ~ 0x6d47461a) << 0x8e7a461a - 0x6d07461a + 0xee8b461a < 0xd40c461a ? 1 : 0));  /* 0x10015eac0 */
    goto *(v14_eac0);  /* unresolved indirect jump */  /* 0x10015eac8 */
    *(uint64_t *)(frame + 0x178c) = 0x1;  /* 0x10015ead8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5cea)) + 0x1));  /* unresolved indirect jump */  /* 0x10015eae8 */
    /* 0x10015eaf4: svc #0x80 */
    /* 0x10015eafc: svc #0x80 */
    goto L_10015eb18;  /* 0x10015eb04 */
L_10015eb08:;
    /* 0x10015eb14: svc #0x80 */
L_10015eb18:;
    *(uint64_t *)(frame + 0x136c) = 0x0;  /* 0x10015eb80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a58ca)) + 0x0));  /* unresolved indirect jump */  /* 0x10015eb94 */
    *(uint64_t *)(frame + 0x177c) = ((0x2875461a | ~ 0x949bfff8 + 0x11c7d4612) & 0x867d461a > 0x2e0b461a ? 1 : 0);  /* 0x10015ebf8 */
    uint64_t v8_ec00 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5cda)) + ((0x2875461a | ~ 0x949bfff8 + 0x11c7d4612) & 0x867d461a > 0x2e0b461a ? 1 : 0));  /* 0x10015ec00 */
    goto *(v8_ec00);  /* unresolved indirect jump */  /* 0x10015ec08 */
    __Unwind_Resume(0x1889461a, 0x8e7a461a, 0x8e7a461a);  /* 0x10015ec10 */
    *(uint64_t *)(frame + 0x100c) = 0x0;  /* 0x10015ec2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a556a)) + 0x0));  /* unresolved indirect jump */  /* 0x10015ec3c */
    /* 0x10015ec98: eon w9, w8, w26 */
    uint64_t v8_eca0 = ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) | ~ (0x38d8460a | ~ 0x17e4461a) | ~ 0x3ffc461a & ~ (0x38d8460a | ~ 0x17e4461a);  /* 0x10015eca0 */
    *(uint64_t *)(frame + 0xfec) = (v8_eca0 == 0x997d461a ? 1 : 0);  /* 0x10015ecb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a554a)) + (v8_eca0 == 0x997d461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015ecc4 */
    uint64_t t_ecd4 = (uint64_t)_strcmp(0x1900e461a, 0x1889461a);  /* 0x10015ecd4 */
    _strcmp(0x1900e461a, 0x1889461a);  /* 0x10015ece4 */
    *(uint64_t *)(frame + 0xfdc) = 0;  /* 0x10015ece8 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a553a)));  /* unresolved indirect jump */  /* 0x10015ecf8 */
    *(uint64_t *)(frame + 0xfbc) = 0x1;  /* 0x10015ed44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a551a)) + 0x1));  /* unresolved indirect jump */  /* 0x10015ed54 */
    /* 0x10015ed80: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xfac) = ((0xd89461a >> 0x8e7a461a) + (0xd89461a >> 0x8e7a461a - 0x1a58e4b90) >> 0x8e7a461a * 0xf9e0461a > 0x7cc2461a ? 1 : 0);  /* 0x10015edb0 */
    uint64_t v8_edb8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a550a)) + ((0xd89461a >> 0x8e7a461a) + (0xd89461a >> 0x8e7a461a - 0x1a58e4b90) >> 0x8e7a461a * 0xf9e0461a > 0x7cc2461a ? 1 : 0));  /* 0x10015edb8 */
    goto *(v8_edb8);  /* unresolved indirect jump */  /* 0x10015edc0 */
    *(uint64_t *)(frame + 0xf9c) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10015edcc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a54fa)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015eddc */
    /* 0x10015ee24: umull x12, w12, w13 */
    uint64_t v12_ee68 = ((0xffbed7ca >> 0x8e7a461a) + 0xdf94461a | 0xbaca461a madd (0xffbed7ca >> 0x8e7a461a) + 0xdf94461a & 0xbaca461a > 0x6944461a ? 1 : 0);  /* 0x10015ee68 */
    *(uint64_t *)(frame + 0xf8c) = v12_ee68;  /* 0x10015ee6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a54ea)) + v12_ee68));  /* unresolved indirect jump */  /* 0x10015ee7c */
L_10015ee80:;
    /* 0x10015eebc: umull x8, w8, w9 */
    uint64_t v8_eee8 = ((0x3de55418b7dca5e0 >> 0x8e7a461a) & 0xcb82461a | (0x3de55418b7dca5e0 >> 0x8e7a461a) & ~ 0xcb82461a < 0xb848461a ? 1 : 0);  /* 0x10015eee8 */
    *(uint64_t *)(frame + 0x8fc) = v8_eee8;  /* 0x10015eeec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e5a)) + v8_eee8));  /* unresolved indirect jump */  /* 0x10015eefc */
    /* 0x10015ef2c: umull x8, w8, w9 */
    uint64_t v9_ef4c = ((0x9fdfcf7d | ~ (0xbaca461a & ~ (0xffbed7ca >> 0x8e7a461a) + 0xdf94461a) * 0x4514461a) >> 0x8e7a461a * 0xeb0461a < 0xc153461a ? 1 : 0);  /* 0x10015ef4c */
    *(uint64_t *)(frame + 0x8ec) = v9_ef4c;  /* 0x10015ef54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e4a)) + v9_ef4c));  /* unresolved indirect jump */  /* 0x10015ef64 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a54ea)) */  /* 0x10015ef68 */
    uint64_t t_ef6c = (uint64_t)_getpid();  /* 0x10015ef6c */
    *(uint64_t *)(frame + 0x8bc) = (t_ef6c > 0x8e7a461a ? 1 : 0);  /* 0x10015ef78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e1a)) + (t_ef6c > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015ef88 */
    uint64_t v8_efd0 = (0x932a461a & ~ (0x138a5896 / 0x7cec5bc6)) | (0x138a5896 / 0x7cec5bc6) & ~ 0x932a461a ^ (0x932a461a & ~ 0xb4e2461a) | (0xb4e2461a & ~ 0x932a461a);  /* 0x10015efd0 */
    /* 0x10015efe4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8ac) = ((v8_efd0 | ~ (0x138a5896 / 0x7cec5bc6) | ~ 0xb4e2461a) >> 0x8e7a461a | 0x7bef461a > 0xa74b461a ? 1 : 0);  /* 0x10015f008 */
    uint64_t v8_f010 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e0a)) + ((v8_efd0 | ~ (0x138a5896 / 0x7cec5bc6) | ~ 0xb4e2461a) >> 0x8e7a461a | 0x7bef461a > 0xa74b461a ? 1 : 0));  /* 0x10015f010 */
    goto *(v8_f010);  /* unresolved indirect jump */  /* 0x10015f018 */
L_10015f01c:;
    /* 0x10015f050: umull x8, w8, w9 */
    _kill(t_ef6c, 0x8e7a461a, 0x8e7a461a);  /* 0x10015f07c */
    *(uint64_t *)(frame + 0x89c) = ((0xe200bcfd & ~ 0x76f22def) << 0x8e7a461a - 0x94f29112 + 0x2048461a >> 0x8e7a461a * 0x8c08461a > 0x18a0461a ? 1 : 0);  /* 0x10015f080 */
    uint64_t v8_f088 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4dfa)) + ((0xe200bcfd & ~ 0x76f22def) << 0x8e7a461a - 0x94f29112 + 0x2048461a >> 0x8e7a461a * 0x8c08461a > 0x18a0461a ? 1 : 0));  /* 0x10015f088 */
    goto *(v8_f088);  /* unresolved indirect jump */  /* 0x10015f090 */
    uint64_t v8_f0ec = ((0x5c9b1bb5 / 0x9a5d07c9) ^ 0x181c461a & ~ 0x6ca5461a - (0x5c9b1bb5 / 0x9a5d07c9) ^ 0x67e3461a & 0x6ca5461a * 0xaea0461a > 0xdb7f461a ? 1 : 0);  /* 0x10015f0ec */
    *(uint64_t *)(frame + 0x85c) = v8_f0ec;  /* 0x10015f0f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4dba)) + v8_f0ec));  /* unresolved indirect jump */  /* 0x10015f108 */
    *(uint64_t *)(t_e3bc) = *(uint32_t *)(0x19008f61a);  /* 0x10015f118 */
    uint64_t v8_f174 = ((0x8cbd0000 | ~ (0xbae4a6467b4a0000 | ~ 0xd73e0000)) madd (0x8cbd0000 & ~ (0xbae4a6467b4a0000 | ~ 0xd73e0000)) == 0x46f10000 ? 1 : 0);  /* 0x10015f174 */
    *(uint64_t *)(t_e3bc) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10015f184 */
    *(uint64_t *)(frame + 0x84c) = v8_f174;  /* 0x10015f188 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4daa)) + v8_f174));  /* unresolved indirect jump */  /* 0x10015f198 */
    *(uint64_t *)(frame + 0x81c) = 0x0;  /* 0x10015f1b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d7a)) + 0x0));  /* unresolved indirect jump */  /* 0x10015f1c8 */
L_10015f1cc:;
    _nanosleep(t_e3bc, t_e3bc, 0x8e7a461a);  /* 0x10015f21c */
    *(uint64_t *)(frame + 0x80c) = ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0);  /* 0x10015f220 */
    uint64_t v8_f228 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d6a)) + ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0));  /* 0x10015f228 */
    goto *(v8_f228);  /* unresolved indirect jump */  /* 0x10015f230 */
    _nanosleep(t_e3bc, t_e3bc, 0x8e7a461a);  /* 0x10015f23c */
    goto L_10015f1cc;  /* 0x10015f240 */
L_10015f244:;
    uint64_t v8_f284 = (0x424e7b85 | ~ 0xc7294907 + 0xe0634907) & ~ 0x831f0000 - (0x831f0000 & ~ (0x424e7b85 | ~ 0xc7294907 + 0xe0634907)) + 0x11150000;  /* 0x10015f284 */
    *(uint64_t *)(frame + 0x7ec) = (v8_f284 < 0x8f570000 ? 1 : 0);  /* 0x10015f298 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d4a)) + (v8_f284 < 0x8f570000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f2b0 */
    *(uint64_t *)(frame + 0x7dc) = ((0x64c2402a / 0x1b21be7) * 0x2bef0000 ^ 0xebe20000 + 0xa91d0000 < 0x8c870000 ? 1 : 0);  /* 0x10015f2f4 */
    uint64_t v10_f2fc = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d3a)) + ((0x64c2402a / 0x1b21be7) * 0x2bef0000 ^ 0xebe20000 + 0xa91d0000 < 0x8c870000 ? 1 : 0));  /* 0x10015f2fc */
    goto *(v10_f2fc);  /* unresolved indirect jump */  /* 0x10015f304 */
    *(uint64_t *)(frame + 0x7dc) = ((0x64c2402a / 0x1b21be7) * 0x2bef0000 ^ 0xebe20000 + 0xa91d0000 < 0x8c870000 ? 1 : 0);  /* 0x10015f348 */
    uint64_t v10_f350 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d3a)) + ((0x64c2402a / 0x1b21be7) * 0x2bef0000 ^ 0xebe20000 + 0xa91d0000 < 0x8c870000 ? 1 : 0));  /* 0x10015f350 */
    goto *(v10_f350);  /* unresolved indirect jump */  /* 0x10015f358 */
    *(uint64_t *)(frame + 0x7bc) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015f364 */
    uint64_t v8_f36c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4d1a)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015f36c */
    goto *(v8_f36c);  /* unresolved indirect jump */  /* 0x10015f374 */
    ___error(0, t_e3bc, 0x8e7a461a);  /* 0x10015f378 */
    uint64_t v9_f3b0 = (0xf7eb0000 & ~ 0xe2694cd1) | (0xe2694cd1 & ~ 0xf7eb0000) | ~ 0x2f62461a * (0xf7eb0000 & ~ 0xe2694cd1) | (0xe2694cd1 & ~ 0xf7eb0000) & ~ 0x2f62461a;  /* 0x10015f3b0 */
    uint64_t v8_f3bc = (0xf7eb0000 & ~ 0xe2694cd1) | (0xe2694cd1 & ~ 0xf7eb0000) | 0x2f62461a madd (0xf7eb0000 & ~ 0xe2694cd1) | (0xe2694cd1 & ~ 0xf7eb0000) & 0x2f62461a;  /* 0x10015f3bc */
    *(uint64_t *)(frame + 0x79c) = (v8_f3bc != 0xc1d40000 ? 1 : 0);  /* 0x10015f3d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4cfa)) + (v8_f3bc != 0xc1d40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f3e0 */
    /* 0x10015f400: umull x8, w8, w9 */
    uint64_t v8_f41c = (0x808ad614 / 0xb2b0debb) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x65ae0000 & ~ w28 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015f41c */
    uint64_t v9_f430 = ((v8_f41c - (0x808ad614 / 0xb2b0debb) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x65ae0000 ^ w28) == 0xfa30000 ? 1 : 0);  /* 0x10015f430 */
    *(uint64_t *)(frame + 0x78c) = v9_f430;  /* 0x10015f438 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4cea)) + v9_f430));  /* unresolved indirect jump */  /* 0x10015f448 */
    *(uint64_t *)(frame + 0x76c) = ((0xf9d6092c & ~ 0xe8250000 - 0x10bc91258) < 0x38a60000 ? 1 : 0);  /* 0x10015f4a0 */
    *(uint64_t *)(frame + 0x75c) = (((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) == 0xaaf20000 ? 1 : 0);  /* 0x10015f4b4 */
    uint64_t v9_f4bc = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4cba)) + (((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) == 0xaaf20000 ? 1 : 0));  /* 0x10015f4bc */
    goto *(v9_f4bc);  /* unresolved indirect jump */  /* 0x10015f4c4 */
    *(uint64_t *)(frame + 0x74c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015f4d0 */
    uint64_t v8_f4d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4caa)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015f4d8 */
    goto *(v8_f4d8);  /* unresolved indirect jump */  /* 0x10015f4e0 */
    goto L_10015ee80;  /* 0x10015f4f0 */
L_10015f4f4:;
    _kill(0x2f62461a, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x8e7a461a);  /* 0x10015f4fc */
    goto L_10015f01c;  /* 0x10015f500 */
L_10015f504:;
    *(uint64_t *)(frame + 0xebc) = ((0xb781ba4b & ~ 0x6a3c9709 - 0x1953ee78d) & 0xcc408c34 + 0xf88b0000 & 0xb5ae0000 < 0x619d0000 ? 1 : 0);  /* 0x10015f550 */
    uint64_t v8_f558 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a541a)) + ((0xb781ba4b & ~ 0x6a3c9709 - 0x1953ee78d) & 0xcc408c34 + 0xf88b0000 & 0xb5ae0000 < 0x619d0000 ? 1 : 0));  /* 0x10015f558 */
    goto *(v8_f558);  /* unresolved indirect jump */  /* 0x10015f560 */
    uint64_t v12_f56c = (0x11f3092c ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x11f3092c & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10015f56c */
    *(uint64_t *)(frame + 0xeac) = (v12_f56c == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015f578 */
    uint64_t v8_f580 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a540a)) + (v12_f56c == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015f580 */
    goto *(v8_f580);  /* unresolved indirect jump */  /* 0x10015f588 */
    *(uint64_t *)(frame + 0x28) = 0x11f3092c;  /* 0x10015f58c */
    /* 0x10015f5ac: umull x9, w8, w9 */
    uint64_t v8_f5b8 = (0xe4e0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x53ade992 / 0xee17fce9) - (0xe4e0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10015f5b8 */
    /* 0x10015f5d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe9c) = ((0x7a640000 | v8_f5b8) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) > 0x24610000 ? 1 : 0);  /* 0x10015f5e8 */
    uint64_t v8_f5f0 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53fa)) + ((0x7a640000 | v8_f5b8) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) > 0x24610000 ? 1 : 0));  /* 0x10015f5f0 */
    goto *(v8_f5f0);  /* unresolved indirect jump */  /* 0x10015f608 */
L_10015f60c:;
    uint64_t v9_f638 = (0x8cbd0000 | ~ 0x5c640003 + 0x5c640003) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x24320000 & 0xb3c0000;  /* 0x10015f638 */
    uint64_t v8_f63c = (0x8cbd0000 | ~ 0x5c640003 + 0x5c640003) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x24320000 + 0xb3c0000;  /* 0x10015f63c */
    *(uint64_t *)(frame + 0xe8c) = ((v8_f63c - v9_f638) > 0xb720000 ? 1 : 0);  /* 0x10015f658 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53ea)) + ((v8_f63c - v9_f638) > 0xb720000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f668 */
    goto L_10015f60c;  /* 0x10015f66c */
L_10015f670:;
    *(uint64_t *)(frame + 0x30) = v12_f56c;  /* 0x10015f670 */
    /* 0x10015f690: umull x8, w8, w9 */
    uint64_t v8_f6bc = ((0xe060e96f >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * 0x6fac0000 & 0x7db60000 > 0xed680000 ? 1 : 0);  /* 0x10015f6bc */
    *(uint64_t *)(frame + 0xe6c) = v8_f6bc;  /* 0x10015f6c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53ca)) + v8_f6bc));  /* unresolved indirect jump */  /* 0x10015f6d0 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0));  /* 0x10015f6e0 */
    uint64_t v9_f710 = (0xedffe7d7 | w28) & ~ (0xedffe7d7 & ~ w28) & ~ ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) * ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) & ~ (0xedffe7d7 | w28) & ~ (0xedffe7d7 & ~ w28);  /* 0x10015f710 */
    uint64_t v8_f71c = (0xedffe7d7 | w28) & ~ (0xedffe7d7 & ~ w28) | ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0) madd (0xedffe7d7 | w28) & ~ (0xedffe7d7 & ~ w28) & ((v8_e7c8 * 0xf70e461a) > 0xddb7461a ? 1 : 0);  /* 0x10015f71c */
    _strcmp(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0));  /* 0x10015f748 */
    *(uint64_t *)(frame + 0xe5c) = ((v8_f71c & 0x9b670000) < 0xcb420000 ? 1 : 0);  /* 0x10015f74c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a53ba)) + ((v8_f71c & 0x9b670000) < 0xcb420000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f75c */
    uint64_t v8_f7b4 = ((0x877f3c6f | ~ 0xedbd0000) + 0xfdf80000 + 0xe2c40000 - (0xe2c40000 & (0x877f3c6f | ~ 0xedbd0000) + 0xfdf80000) > 0x8d130000 ? 1 : 0);  /* 0x10015f7b4 */
    *(uint64_t *)(frame + 0xe3c) = v8_f7b4;  /* 0x10015f7b8 */
    uint64_t v8_f7f0 = (0x17e4461a & ~ 0xeaf2f277) | (0xeaf2f277 & ~ 0x17e4461a) ^ (0x17e4461a & ~ 0xf3b7b115) | (0xf3b7b115 & ~ 0x17e4461a) | ~ (0xeaf2f277 | ~ 0xf3b7b115);  /* 0x10015f7f0 */
    /* 0x10015f820: umull x8, w8, w9 */
    uint64_t v8_f824 = (v8_f7f0 | 0x2f62461a) madd (v8_f7f0 & 0x2f62461a) & 0xc8b00000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015f824 */
    *(uint64_t *)(frame + 0xe2c) = (v8_f824 > 0xbdca0000 ? 1 : 0);  /* 0x10015f838 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a538a)) + (v8_f824 > 0xbdca0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f848 */
    *(uint64_t *)(frame + 0xe1c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015f854 */
    uint64_t v8_f85c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a537a)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015f85c */
    goto *(v8_f85c);  /* unresolved indirect jump */  /* 0x10015f86c */
    *(uint64_t *)(frame + 0xecc) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10015f874 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a542a)) + 0x8));  /* unresolved indirect jump */  /* 0x10015f88c */
    goto L_10015f504;  /* 0x10015f894 */
L_10015f898:;
    /* 0x10015f8cc: umull x8, w8, w9 */
    uint64_t v8_f8d0 = (0xfff79cf7 & ~ 0x1eac0000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xe15b9cf7 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015f8d0 */
    *(uint64_t *)(frame + 0xe0c) = ((v8_f8d0 * 0xb11a0000) > 0x110f0000 ? 1 : 0);  /* 0x10015f8f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a536a)) + ((v8_f8d0 * 0xb11a0000) > 0x110f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015f900 */
    *(uint64_t *)(frame + 0xdfc) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10015f908 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a535a)) + 0x8));  /* unresolved indirect jump */  /* 0x10015f918 */
    *(uint64_t *)(frame + 0xddc) = (0x11f3092c < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015f928 */
    uint64_t v8_f930 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a533a)) + (0x11f3092c < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015f930 */
    goto *(v8_f930);  /* unresolved indirect jump */  /* 0x10015f938 */
    uint64_t v10_f980 = 0x46dc0000 & ~ (0x696f0000 & ~ 0x6a6bc17d) | (0x6a6bc17d & ~ 0x696f0000) ^ (0x696f0000 & ~ 0x9c3611df) | (0x9c3611df & ~ 0x696f0000);  /* 0x10015f980 */
    uint64_t v11_f984 = (0x696f0000 & ~ 0x6a6bc17d) | (0x6a6bc17d & ~ 0x696f0000) ^ (0x696f0000 & ~ 0x9c3611df) | (0x9c3611df & ~ 0x696f0000) & ~ 0x46dc0000;  /* 0x10015f984 */
    uint64_t v11_f98c = (0x696f0000 & ~ 0x6a6bc17d) | (0x6a6bc17d & ~ 0x696f0000) ^ (0x696f0000 & ~ 0x9c3611df) | (0x9c3611df & ~ 0x696f0000) & 0x46dc0000;  /* 0x10015f98c */
    uint64_t v8_f990 = (0x696f0000 & ~ 0x6a6bc17d) | (0x6a6bc17d & ~ 0x696f0000) ^ (0x696f0000 & ~ 0x9c3611df) | (0x9c3611df & ~ 0x696f0000) | 0x46dc0000;  /* 0x10015f990 */
    uint64_t v8_f9c4 = ((v8_f990 madd v11_f98c) | 0xab310000 + (v8_f990 madd v11_f98c) | 0xab310000 & 0xce00000 - 0xce00000 > 0x59930000 ? 1 : 0);  /* 0x10015f9c4 */
    *(uint64_t *)(frame + 0x98c) = v8_f9c4;  /* 0x10015f9c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4eea)) + v8_f9c4));  /* unresolved indirect jump */  /* 0x10015f9d8 */
    *(uint64_t *)(frame + 0x92c) = 0x0;  /* 0x10015fa80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e8a)) + 0x0));  /* unresolved indirect jump */  /* 0x10015fa94 */
    *(uint64_t *)(frame + 0xf3c) = (0xac80000 < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015faa0 */
    uint64_t v8_faa8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a549a)) + (0xac80000 < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10015faa8 */
    goto *(v8_faa8);  /* unresolved indirect jump */  /* 0x10015fab0 */
    uint64_t v10_fb0c = (0x4d918f34 / 0x70bc21a8) + 0x12920000 - 0xdca60000 - 0x12920000 & ~ 0xf10c0000 * (0xf10c0000 & ~ (0x4d918f34 / 0x70bc21a8) + 0x12920000 - 0xdca60000 - 0x12920000);  /* 0x10015fb0c */
    uint64_t v8_fb18 = (0x4d918f34 / 0x70bc21a8) + 0x12920000 - 0xdca60000 - 0x12920000 | 0xf10c0000 madd (0x4d918f34 / 0x70bc21a8) + 0x12920000 - 0xdca60000 - 0x12920000 & 0xf10c0000;  /* 0x10015fb18 */
    *(uint64_t *)(frame + 0xf2c) = ((v8_fb18 + 0xfc480000) > 0x5c4f0000 ? 1 : 0);  /* 0x10015fb38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a548a)) + ((v8_fb18 + 0xfc480000) > 0x5c4f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015fb48 */
    uint64_t t_fb54 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0), 0x8e7a461a, 0x5132461a, 0x2cbb461a, a5);  /* 0x10015fb54 */
    uint64_t t_fbb8 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0), 0x8e7a461a, 0x5132461a, 0x2cbb461a, a5);  /* 0x10015fbb8 */
    *(uint64_t *)(frame + 0xf1c) = 0x1;  /* 0x10015fbbc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a547a)) + 0x1));  /* unresolved indirect jump */  /* 0x10015fbcc */
    uint64_t t_fc04 = sub_1001badf4(t_fbb8, ((0x19ee87c31 & ~ 0x17e4461a) - (0x17e4461a & ~ 0x19ee87c31) != 0x1b9a0000 ? 1 : 0), 0x8e7a461a, 0x5132461a, 0x2cbb461a, a5);  /* 0x10015fc04 */
    *(uint64_t *)(frame + 0xecc) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10015fc10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a542a)) + 0x8));  /* unresolved indirect jump */  /* 0x10015fc24 */
    *(uint64_t *)(frame + 0xb1c) = 0;  /* 0x10015fc30 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a607a)));  /* unresolved indirect jump */  /* 0x10015fc40 */
    *(uint64_t *)(frame + 0xb0c) = 0x0;  /* 0x10015fc80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a606a)) + 0x0));  /* unresolved indirect jump */  /* 0x10015fc90 */
    uint64_t v11_fcec = ((0x880a4008 | ~ 0xc7780000) ^ 0xe9700000 | 0x764c0000 & ~ (0x880a4008 | ~ 0xc7780000) ^ 0xe9700000 ^ 0x764c0000 < 0xdafd0000 ? 1 : 0);  /* 0x10015fcec */
    *(uint64_t *)(frame + 0xaec) = v11_fcec;  /* 0x10015fcf0 */
    /* 0x10015fd20: umull x16, w16, w13 */
    uint64_t v16_fd30 = (0x3c494871 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x32dd0000 - (0x32dd0000 & (0x3c494871 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x10015fd30 */
    *(uint64_t *)(frame + 0xadc) = ((v16_fd30 + 0xe1060000) < 0x89c90000 ? 1 : 0);  /* 0x10015fd40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a603a)) + ((v16_fd30 + 0xe1060000) < 0x89c90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10015fd50 */
    uint64_t v8_fd58 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a542a)) + 0x8)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10015fd58 */
    *(uint64_t *)(frame + 0xacc) = v8_fd58;  /* 0x10015fd5c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a602a)) + v8_fd58));  /* unresolved indirect jump */  /* 0x10015fd6c */
    uint64_t v8_fd80 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fd80 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) = v8_fd80;  /* 0x10015fd8c */
    uint64_t v8_fd98 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fd98 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1) = v8_fd98;  /* 0x10015fd9c */
    uint64_t v9_fda8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fda8 */
    uint64_t v11_fdb4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fdb4 */
    uint64_t v12_fdc0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fdc0 */
    uint64_t v14_fdcc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fdcc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2) = v9_fda8;  /* 0x10015fdd0 */
    uint64_t v9_fdd8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5)) - v14_fdcc - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fdd8 */
    uint64_t v14_fde4 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6));  /* 0x10015fde4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3) = v11_fdb4;  /* 0x10015fde8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4) = v12_fdc0;  /* 0x10015fdec */
    uint64_t v11_fdf4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fdf4 */
    uint64_t v16_fe04 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe04 */
    uint64_t v2_fe10 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x8)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5) = v9_fdd8;  /* 0x10015fe14 */
    uint64_t v9_fe1c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x8));  /* 0x10015fe1c */
    uint64_t v2_fe2c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe2c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6) = v14_fde4 | v11_fdf4;  /* 0x10015fe30 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x7) = v16_fe04;  /* 0x10015fe34 */
    uint64_t v12_fe3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9)) - v2_fe2c + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x8) = v2_fe10 | v9_fe1c;  /* 0x10015fe44 */
    uint64_t v16_fe4c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe4c */
    uint64_t v9_fe54 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xa));  /* 0x10015fe54 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9) = v12_fe3c;  /* 0x10015fe58 */
    uint64_t v16_fe6c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xa) = v16_fe4c | v9_fe54;  /* 0x10015fe70 */
    uint64_t v9_fe78 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xb)) - v16_fe6c + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe78 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xb) = v9_fe78;  /* 0x10015fe7c */
    uint64_t v16_fe88 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fe88 */
    uint64_t v4_fe94 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xd));  /* 0x10015fe94 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xc) = v16_fe88;  /* 0x10015fe9c */
    uint64_t v16_fea0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fea0 */
    uint64_t v5_feb0 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xe));  /* 0x10015feb0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xd) = v4_fe94 | v16_fea0;  /* 0x10015feb4 */
    uint64_t v4_febc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015febc */
    uint64_t v5_fec8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fec8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xe) = v5_feb0 | v4_febc;  /* 0x10015fecc */
    uint64_t v6_fed8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fed8 */
    uint64_t v4_fedc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fedc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xf) = v5_fec8;  /* 0x10015fee4 */
    uint64_t v6_fef8 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x11));  /* 0x10015fef8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x10) = (v6_fed8 | v4_fedc) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fefc */
    uint64_t v4_ff04 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff04 */
    uint64_t v5_ff10 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff10 */
    uint64_t v6_ff1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x11) = v6_fef8 | v4_ff04;  /* 0x10015ff20 */
    uint64_t v1_ff28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x13)) - v6_ff1c - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x12) = v5_ff10;  /* 0x10015ff2c */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) = v1_ff28;  /* 0x10015ff38 */
    uint64_t v5_ff4c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000));  /* 0x10015ff4c */
    uint64_t v15_ff50 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1) = v5_ff4c | v15_ff50;  /* 0x10015ff58 */
    uint64_t v15_ff64 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff64 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2) = v15_ff64;  /* 0x10015ff68 */
    uint64_t v15_ff70 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff70 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3) = v15_ff70;  /* 0x10015ff74 */
    uint64_t v15_ff7c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff7c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4) = v15_ff7c;  /* 0x10015ff80 */
    uint64_t v15_ff8c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff8c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5) = v15_ff8c;  /* 0x10015ff90 */
    uint64_t v3_ff9c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ff9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6) = v3_ff9c;  /* 0x10015ffa0 */
    uint64_t v1_ffac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ffac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x7) = v1_ffac;  /* 0x10015ffb0 */
    uint64_t v1_ffc0 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ffc0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v1_ffc0;  /* 0x10015ffcc */
    uint64_t v5_ffd4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ffd4 */
    uint64_t v1_ffdc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) - v5_ffd4 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ffdc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v1_ffdc;  /* 0x10015ffe0 */
    uint64_t v1_ffe8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015ffe8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = v1_ffe8;  /* 0x10015ffec */
    uint64_t v0_fff4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10015fff4 */
    uint64_t v1_fffc = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3));  /* 0x10015fffc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v0_fff4 & v1_fffc;  /* 0x100160008 */
    uint64_t v1_14 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x100160014 */
    uint64_t v0_1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016001c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = (v1_14 | v0_1c) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160028 */
    uint64_t v0_34 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160034 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = v0_34;  /* 0x100160038 */
    uint64_t v1_44 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160044 */
    uint64_t v0_4c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6));  /* 0x10016004c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v1_44 | v0_4c;  /* 0x100160058 */
    uint64_t v0_64 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160064 */
    uint64_t v1_68 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160068 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v0_64 & v1_68;  /* 0x100160074 */
    uint64_t v0_80 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160080 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v0_80;  /* 0x100160084 */
    uint64_t v1_90 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160090 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = v1_90;  /* 0x100160094 */
    uint64_t v2_a0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600a0 */
    uint64_t v1_a8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) - v2_a0 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600a8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = v1_a8;  /* 0x1001600ac */
    uint64_t v1_b4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600b4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v1_b4;  /* 0x1001600b8 */
    uint64_t v2_c4 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x1001600c4 */
    uint64_t v1_cc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600cc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v2_c4 | v1_cc;  /* 0x1001600d4 */
    uint64_t v6_e0 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd));  /* 0x1001600e0 */
    uint64_t v5_e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600e8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = (v6_e0 | v5_e8) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001600f8 */
    uint64_t v5_104 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160104 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v5_104;  /* 0x100160108 */
    uint64_t v6_114 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160114 */
    uint64_t v5_11c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) - v6_114 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016011c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = v5_11c;  /* 0x100160120 */
    uint64_t v6_128 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160128 */
    uint64_t v5_130 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) - v6_128 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160130 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v5_130;  /* 0x100160134 */
    uint64_t v6_140 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11));  /* 0x100160140 */
    uint64_t v5_148 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160148 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v6_140 | v5_148;  /* 0x100160150 */
    uint64_t v5_164 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160164 */
    uint64_t v4_16c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000));  /* 0x10016016c */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v5_164 & v4_16c;  /* 0x100160180 */
    uint64_t v5_188 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160188 */
    uint64_t v4_190 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) - v5_188 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160190 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v4_190;  /* 0x100160194 */
    uint64_t v4_1a0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601a0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = v4_1a0;  /* 0x1001601a4 */
    uint64_t v4_1ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v4_1ac;  /* 0x1001601b0 */
    uint64_t v4_1bc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601bc */
    uint64_t v5_1c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = v4_1bc & v5_1c0;  /* 0x1001601cc */
    uint64_t v5_1d4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601d4 */
    uint64_t v4_1dc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) - v5_1d4 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = v4_1dc;  /* 0x1001601e0 */
    uint64_t v4_1ec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601ec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v4_1ec;  /* 0x1001601f0 */
    uint64_t v4_1fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001601fc */
    uint64_t v5_200 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160200 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v4_1fc & v5_200;  /* 0x10016020c */
    uint64_t v4_218 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160218 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v4_218;  /* 0x10016021c */
    uint64_t v4_228 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160228 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = v4_228;  /* 0x10016022c */
    uint64_t v5_238 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa));  /* 0x100160238 */
    uint64_t v4_240 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160240 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = v5_238 | v4_240;  /* 0x100160248 */
    uint64_t v4_250 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160250 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v4_250;  /* 0x100160254 */
    uint64_t v22_260 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc));  /* 0x100160260 */
    uint64_t v21_268 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160268 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v22_260 | v21_268;  /* 0x100160270 */
    uint64_t v21_278 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160278 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = v21_278;  /* 0x10016027c */
    uint64_t v17_284 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe));  /* 0x100160284 */
    uint64_t v16_288 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160288 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v17_284 | v16_288;  /* 0x100160290 */
    uint64_t v17_29c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf));  /* 0x10016029c */
    uint64_t v16_2a4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602a4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = (v17_29c | v16_2a4) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602b0 */
    uint64_t v17_2b8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602b8 */
    uint64_t v16_2c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) - v17_2b8 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v16_2c0;  /* 0x1001602c4 */
    uint64_t v17_2d0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602d0 */
    uint64_t v16_2d8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) - v17_2d0 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602d8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v16_2d8;  /* 0x1001602dc */
    uint64_t v17_2e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602e8 */
    uint64_t v16_2f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12)) - v17_2e8 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001602f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12) = v16_2f0;  /* 0x1001602f4 */
    uint64_t v20_308 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160308 */
    uint64_t v20_310 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) - v20_308 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160310 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v20_310;  /* 0x10016031c */
    uint64_t v20_328 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160328 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v20_328;  /* 0x10016032c */
    uint64_t v20_338 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160338 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = v20_338;  /* 0x10016033c */
    uint64_t v20_348 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160348 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v20_348;  /* 0x10016034c */
    uint64_t v22_358 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160358 */
    uint64_t v20_360 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4));  /* 0x100160360 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = v22_358 & v20_360;  /* 0x10016036c */
    uint64_t v0_374 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160374 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = v0_374;  /* 0x100160378 */
    uint64_t v20_384 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160384 */
    uint64_t v0_38c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) - v20_384 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016038c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v0_38c;  /* 0x100160390 */
    uint64_t v0_39c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016039c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v0_39c;  /* 0x1001603a0 */
    uint64_t v13_3a8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603a8 */
    uint64_t v14_3ac = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8));  /* 0x1001603ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v13_3a8 & v14_3ac;  /* 0x1001603b8 */
    uint64_t v14_3c0 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x1001603c0 */
    uint64_t v13_3c4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = (v14_3c0 | v13_3c4) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603d0 */
    uint64_t v14_3d8 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa));  /* 0x1001603d8 */
    uint64_t v13_3dc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = (v14_3d8 | v13_3dc) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603e8 */
    uint64_t v11_3f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v11_3f0;  /* 0x1001603f4 */
    uint64_t v11_3fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001603fc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v11_3fc;  /* 0x100160400 */
    uint64_t v11_408 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160408 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = v11_408;  /* 0x10016040c */
    uint64_t v13_414 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe));  /* 0x100160414 */
    uint64_t v11_41c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016041c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v13_414 | v11_41c;  /* 0x100160424 */
    uint64_t v13_430 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160430 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = v13_430;  /* 0x100160434 */
    uint64_t v13_43c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016043c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v13_43c;  /* 0x100160440 */
    uint64_t v14_448 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160448 */
    uint64_t v14_450 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) - v14_448 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160450 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v14_450;  /* 0x10016045c */
    uint64_t v16_464 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160464 */
    uint64_t v16_474 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) - v16_464 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160474 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v16_474;  /* 0x100160478 */
    uint64_t v12_480 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160480 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v12_480;  /* 0x100160484 */
    uint64_t v15_48c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2));  /* 0x10016048c */
    uint64_t v12_494 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160494 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = (v15_48c | v12_494) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604a4 */
    uint64_t v12_4b0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604b0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v12_4b0;  /* 0x1001604b4 */
    uint64_t v12_4c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = v12_4c0;  /* 0x1001604c4 */
    /* 0x1001604d0: bfxil w12, w15, #0, #2 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5);  /* 0x1001604d4 */
    uint64_t v12_4e0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604e0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v12_4e0;  /* 0x1001604e4 */
    uint64_t v12_4ec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604ec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v12_4ec;  /* 0x1001604f0 */
    uint64_t v12_4fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001604fc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v12_4fc;  /* 0x100160500 */
    uint64_t v15_508 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x100160508 */
    uint64_t v12_50c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016050c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = v15_508 | v12_50c;  /* 0x100160514 */
    uint64_t v15_51c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016051c */
    uint64_t v12_524 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) - v15_51c + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160524 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = v12_524;  /* 0x100160528 */
    uint64_t v12_534 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160534 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v12_534;  /* 0x100160538 */
    uint64_t v12_540 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160540 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v12_540;  /* 0x100160544 */
    uint64_t v12_550 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160550 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = v12_550;  /* 0x100160554 */
    uint64_t v12_560 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160560 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v12_560;  /* 0x100160564 */
    uint64_t v12_56c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016056c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = v12_56c;  /* 0x100160570 */
    uint64_t v12_57c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016057c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v12_57c;  /* 0x100160580 */
    uint64_t v12_58c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016058c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v12_58c;  /* 0x100160590 */
    uint64_t v14_5a0 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605a0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) = v14_5a0;  /* 0x1001605ac */
    uint64_t v14_5b4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605b4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1) = v14_5b4;  /* 0x1001605b8 */
    uint64_t v16_5c4 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2));  /* 0x1001605c4 */
    uint64_t v14_5c8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605c8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2) = v16_5c4 | v14_5c8;  /* 0x1001605d0 */
    uint64_t v16_5d8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605d8 */
    uint64_t v14_5dc = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3));  /* 0x1001605dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3) = v16_5d8 | v14_5dc;  /* 0x1001605e8 */
    uint64_t v15_5f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605f0 */
    uint64_t v14_5f8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4)) - v15_5f0 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001605f8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4) = v14_5f8;  /* 0x1001605fc */
    uint64_t v15_604 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160604 */
    uint64_t v14_60c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5)) - v15_604 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016060c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x5) = v14_60c;  /* 0x100160610 */
    uint64_t v14_618 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160618 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x6) = v14_618;  /* 0x10016061c */
    uint64_t v11_624 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160624 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x7) = v11_624;  /* 0x100160628 */
    uint64_t v11_630 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160630 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x8) = v11_630;  /* 0x100160634 */
    uint64_t v14_640 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160640 */
    uint64_t v11_648 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9)) - v14_640 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160648 */
    uint64_t v14_650 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160650 */
    uint64_t v15_658 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160658 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x9) = v11_648;  /* 0x100160664 */
    uint64_t v11_668 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160668 */
    uint64_t v16_66c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016066c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xa) = v14_650;  /* 0x100160670 */
    uint64_t v8_680 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xd));  /* 0x100160680 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xb) = v15_658;  /* 0x100160688 */
    uint64_t v11_68c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016068c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0xc) = (v11_668 | v16_66c) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160698 */
    *(uint64_t *)(frame + 0x1a9c) = 0x0;  /* 0x100160700 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5ffa)) + 0x0));  /* unresolved indirect jump */  /* 0x100160730 */
    uint64_t v15_73c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000));  /* 0x10016073c */
    uint64_t v14_744 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160744 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1) = v15_73c | v14_744;  /* 0x10016074c */
    uint64_t v14_758 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160758 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2) = v14_758;  /* 0x10016075c */
    uint64_t v14_768 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160768 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3) = v14_768;  /* 0x10016076c */
    uint64_t v14_774 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160774 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4) = v14_774;  /* 0x100160778 */
    uint64_t v14_780 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160780 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v14_780;  /* 0x100160784 */
    uint64_t v14_790 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160790 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v14_790;  /* 0x100160794 */
    uint64_t v15_79c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016079c */
    uint64_t v14_7a4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) - v15_79c - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607a4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = v14_7a4;  /* 0x1001607a8 */
    uint64_t v14_7b0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607b0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v14_7b0;  /* 0x1001607b4 */
    uint64_t v14_7c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = v14_7c0;  /* 0x1001607c4 */
    uint64_t v15_7d0 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5));  /* 0x1001607d0 */
    uint64_t v14_7d8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607d8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = v15_7d0 | v14_7d8;  /* 0x1001607e0 */
    uint64_t v15_7ec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607ec */
    uint64_t v14_7f4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) - v15_7ec + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001607f4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v14_7f4;  /* 0x1001607f8 */
    uint64_t v14_804 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160804 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v14_804;  /* 0x100160808 */
    uint64_t v15_814 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160814 */
    uint64_t v14_81c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) - v15_814 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016081c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v14_81c;  /* 0x100160820 */
    uint64_t v15_82c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10016082c */
    uint64_t v14_834 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9));  /* 0x100160834 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = v15_82c & v14_834;  /* 0x100160840 */
    /* 0x10016084c: bfxil w15, w14, #0, #3 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa);  /* 0x100160850 */
    uint64_t v14_858 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160858 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v14_858;  /* 0x10016085c */
    uint64_t v14_868 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160868 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v14_868;  /* 0x10016086c */
    uint64_t v15_878 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160878 */
    uint64_t v14_880 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) - v15_878 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160880 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = v14_880;  /* 0x100160884 */
    uint64_t v15_890 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160890 */
    uint64_t v14_898 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) - v15_890 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160898 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v14_898;  /* 0x10016089c */
    uint64_t v14_8a4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608a4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = v14_8a4;  /* 0x1001608a8 */
    uint64_t v14_8b4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608b4 */
    uint64_t v14_8bc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) - v14_8b4 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608bc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v14_8bc;  /* 0x1001608c0 */
    uint64_t v14_8cc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608cc */
    uint64_t v16_8d8 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12));  /* 0x1001608d8 */
    uint64_t v15_8e0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608e0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) = (v8_680 | v11_68c) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001608e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v14_8cc;  /* 0x1001608e8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12) = (v16_8d8 | v15_8e0) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160900 */
    uint64_t v14_904 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160904 */
    uint64_t v15_908 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160908 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13) = v14_904 | v15_908;  /* 0x100160910 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) = (v8_680 | v11_68c) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160928 */
    uint64_t v17_934 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160934 */
    uint64_t v16_93c = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000));  /* 0x10016093c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1) = v17_934 | v16_93c;  /* 0x100160948 */
    uint64_t v16_960 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160960 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2) = v16_960;  /* 0x100160964 */
    uint64_t v0_980 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160980 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3) = v0_980;  /* 0x100160984 */
    uint64_t v1_990 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160990 */
    uint64_t v0_994 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x3)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160994 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0x4) = v1_990 & v0_994;  /* 0x10016099c */
    uint64_t v15_9b4 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609b4 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) = v15_9b4;  /* 0x1001609b8 */
    uint64_t v16_9c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609c0 */
    uint64_t v15_9c8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1)) - v16_9c0 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609c8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x1) = v15_9c8;  /* 0x1001609cc */
    uint64_t v16_9d8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609d8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x2) = v16_9d8;  /* 0x1001609dc */
    uint64_t v16_9e4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x3) = v16_9e4;  /* 0x1001609e8 */
    uint64_t v0_9f4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609f4 */
    uint64_t v16_9fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4)) - v0_9f4 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001609fc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x4) = v16_9fc;  /* 0x100160a00 */
    uint64_t v16_a0c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x5) = v16_a0c;  /* 0x100160a10 */
    uint64_t v16_a1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x6) = v16_a1c;  /* 0x100160a20 */
    uint64_t v17_a28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a28 */
    uint64_t v16_a30 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7));  /* 0x100160a30 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x7) = v17_a28 & v16_a30;  /* 0x100160a3c */
    uint64_t v17_a48 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8));  /* 0x100160a48 */
    uint64_t v16_a50 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x8) = v17_a48 & v16_a50;  /* 0x100160a58 */
    uint64_t v16_a64 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a64 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x9) = v16_a64;  /* 0x100160a68 */
    uint64_t v17_a74 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa));  /* 0x100160a74 */
    uint64_t v16_a7c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a7c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xa) = (v17_a74 | v16_a7c) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a8c */
    uint64_t v16_a94 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160a94 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xb) = v16_a94;  /* 0x100160a98 */
    uint64_t v16_aa0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160aa0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xc) = v16_aa0;  /* 0x100160aa4 */
    uint64_t v16_ab0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160ab0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xd) = v16_ab0;  /* 0x100160ab4 */
    uint64_t v17_ac0 = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe));  /* 0x100160ac0 */
    uint64_t v16_ac4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160ac4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xe) = v17_ac0 | v16_ac4;  /* 0x100160acc */
    uint64_t v16_ad4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160ad4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0xf) = v16_ad4;  /* 0x100160ad8 */
    uint64_t v17_ae4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160ae4 */
    uint64_t v16_aec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10)) - v17_ae4 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160aec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x10) = v16_aec;  /* 0x100160af0 */
    uint64_t v16_afc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160afc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x11) = v16_afc;  /* 0x100160b00 */
    uint64_t v14_b08 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b08 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x12) = v14_b08;  /* 0x100160b0c */
    uint64_t v16_b18 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b18 */
    uint64_t v14_b1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x10193f000) + 0x13) = v16_b18 | v14_b1c;  /* 0x100160b24 */
    *(uint64_t *)(frame + 0x1a8c) = 0x0;  /* 0x100160b28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5fea)) + 0x0));  /* unresolved indirect jump */  /* 0x100160b38 */
    *(uint64_t *)(0x70720000) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100160b40 */
    uint64_t v9_b4c = (frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b4c */
    *(uint64_t *)(frame + 0x30) = v9_b4c - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b58 */
    uint64_t v10_b60 = (v9_b4c - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b60 */
    *(uint64_t *)(frame + 0x28) = v10_b60;  /* 0x100160b64 */
    *(uint64_t *)(frame + 0x18) = (frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b74 */
    uint64_t v8_b78 = (v10_b60 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b78 */
    *(uint64_t *)(frame + 0x8) = v9_b4c;  /* 0x100160b7c */
    *(uint64_t *)(frame + 0x10) = v8_b78;  /* 0x100160b7c */
    *(uint64_t *)(frame + 0x20) = v8_b78 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b88 */
    uint64_t v23_b90 = (v8_b78 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b90 */
    uint64_t t_b98 = sub_100163054(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160b98 */
    *(uint64_t *)(frame + 0x1a4c) = (t_b98 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100160bd0 */
    uint64_t v8_bd8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5faa)) + (t_b98 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100160bd8 */
    goto *(v8_bd8);  /* unresolved indirect jump */  /* 0x100160be0 */
    *(uint64_t *)(frame + 0x101c) = t_b98 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100160c04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a557a)) + t_b98 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* unresolved indirect jump */  /* 0x100160c14 */
    /* 0x100160c58: umull x8, w8, w9 */
    uint64_t v8_c6c = ((0xd9fdff73 | ~ 0xd87c0000) * 0x88ad0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) != 0xbbbc0000 ? 1 : 0);  /* 0x100160c6c */
    *(uint64_t *)(frame + 0x1a3c) = v8_c6c;  /* 0x100160c70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f9a)) + v8_c6c));  /* unresolved indirect jump */  /* 0x100160c88 */
    *(uint64_t *)(frame + 0x1a2c) = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0xb55274a4de7b46f) != 0x89900000 ? 1 : 0);  /* 0x100160cb4 */
    uint64_t v10_cbc = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f8a)) + ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0xb55274a4de7b46f) != 0x89900000 ? 1 : 0));  /* 0x100160cbc */
    goto *(v10_cbc);  /* unresolved indirect jump */  /* 0x100160cc4 */
    *(uint64_t *)(frame + 0x1a2c) = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0xb55274a4de7b46f) != 0x89900000 ? 1 : 0);  /* 0x100160cf0 */
    uint64_t v10_cf8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f8a)) + ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0xb55274a4de7b46f) != 0x89900000 ? 1 : 0));  /* 0x100160cf8 */
    goto *(v10_cf8);  /* unresolved indirect jump */  /* 0x100160d00 */
    uint64_t v8_d08 = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100160d08 */
    *(uint64_t *)(frame + 0x1a1c) = v8_d08;  /* 0x100160d0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f7a)) + v8_d08));  /* unresolved indirect jump */  /* 0x100160d1c */
    /* 0x100160d54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0c) = ((0x179fa3dee >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0x47370000 ? 1 : 0);  /* 0x100160d6c */
    uint64_t v8_d74 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f6a)) + ((0x179fa3dee >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0x47370000 ? 1 : 0));  /* 0x100160d74 */
    goto *(v8_d74);  /* unresolved indirect jump */  /* 0x100160d7c */
    *(uint64_t *)(frame + 0x19fc) = 0x1;  /* 0x100160dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f5a)) + 0x1));  /* unresolved indirect jump */  /* 0x100160dd8 */
    *(uint64_t *)(frame + 0x19dc) = 0x1;  /* 0x100160e40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f3a)) + 0x1));  /* unresolved indirect jump */  /* 0x100160e58 */
L_100160e5c:;
    uint64_t v1_ea4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100160ea4 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, v1_ea4);  /* 0x100160eb0 */
    *(uint64_t *)(frame + 0x19cc) = 0x1;  /* 0x100160eb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f2a)) + 0x1));  /* unresolved indirect jump */  /* 0x100160ec4 */
    *(uint64_t *)(frame + 0x19ac) = 0x1;  /* 0x100160f1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f0a)) + 0x1));  /* unresolved indirect jump */  /* 0x100160f34 */
    *(uint64_t *)(frame + 0x199c) = ((0x13014050 & ~ (0x5b89d258 & ~ 0xb70541f5)) * 0x4de70000 != 0x33b10000 ? 1 : 0);  /* 0x100160f70 */
    uint64_t v10_f78 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5efa)) + ((0x13014050 & ~ (0x5b89d258 & ~ 0xb70541f5)) * 0x4de70000 != 0x33b10000 ? 1 : 0));  /* 0x100160f78 */
    goto *(v10_f78);  /* unresolved indirect jump */  /* 0x100160f80 */
    *(uint64_t *)(frame + 0x199c) = ((0x13014050 & ~ (0x5b89d258 & ~ 0xb70541f5)) * 0x4de70000 != 0x33b10000 ? 1 : 0);  /* 0x100160fbc */
    uint64_t v10_fc4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5efa)) + ((0x13014050 & ~ (0x5b89d258 & ~ 0xb70541f5)) * 0x4de70000 != 0x33b10000 ? 1 : 0));  /* 0x100160fc4 */
    goto *(v10_fc4);  /* unresolved indirect jump */  /* 0x100160fcc */
    *(uint64_t *)(frame + 0x198c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100160fd8 */
    uint64_t v8_fe0 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eea)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100160fe0 */
    goto *(v8_fe0);  /* unresolved indirect jump */  /* 0x100160ff0 */
    uint64_t v1_ff4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100160ff4 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000, v1_ff4);  /* 0x100161000 */
    goto L_100160e5c;  /* 0x100161004 */
L_100161008:;
    /* 0x100161030: umull x8, w8, w9 */
    uint64_t v8_1050 = ((0x71965068 / 0xc9fac43f) | 0xd90e0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) * 0x652c0000 < 0x8b130000 ? 1 : 0);  /* 0x100161050 */
    *(uint64_t *)(frame + 0x197c) = v8_1050;  /* 0x100161054 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eda)) + v8_1050));  /* unresolved indirect jump */  /* 0x10016106c */
    *(uint64_t *)(frame + 0x196c) = ((0x51d84e88 / 0x5231287b) | 0x1100000 & 0x35760000 * 0xa04b0000 != 0x4c850000 ? 1 : 0);  /* 0x1001610b0 */
    uint64_t v10_10b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eca)) + ((0x51d84e88 / 0x5231287b) | 0x1100000 & 0x35760000 * 0xa04b0000 != 0x4c850000 ? 1 : 0));  /* 0x1001610b8 */
    goto *(v10_10b8);  /* unresolved indirect jump */  /* 0x1001610c0 */
    *(uint64_t *)(frame + 0x196c) = ((0x51d84e88 / 0x5231287b) | 0x1100000 & 0x35760000 * 0xa04b0000 != 0x4c850000 ? 1 : 0);  /* 0x100161104 */
    uint64_t v10_110c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eca)) + ((0x51d84e88 / 0x5231287b) | 0x1100000 & 0x35760000 * 0xa04b0000 != 0x4c850000 ? 1 : 0));  /* 0x10016110c */
    goto *(v10_110c);  /* unresolved indirect jump */  /* 0x100161114 */
    *(uint64_t *)(frame + 0x194c) = 0x1;  /* 0x10016114c */
    uint64_t v15_1184 = (0xdff20000 | ~ 0xe020008 + 0xe020008) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ 0xeecc0000 * (0xdff20000 | ~ 0xe020008 + 0xe020008) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xeecc0000;  /* 0x100161184 */
    uint64_t v14_1190 = (0xdff20000 | ~ 0xe020008 + 0xe020008) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xeecc0000 madd (0xdff20000 | ~ 0xe020008 + 0xe020008) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & 0xeecc0000;  /* 0x100161190 */
    *(uint64_t *)(frame + 0x193c) = ((v14_1190 | 0xbfb60000) madd (v14_1190 & 0xbfb60000) > 0x51360000 ? 1 : 0);  /* 0x1001611b8 */
    uint64_t v14_11c0 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e9a)) + ((v14_1190 | 0xbfb60000) madd (v14_1190 & 0xbfb60000) > 0x51360000 ? 1 : 0));  /* 0x1001611c0 */
    goto *(v14_11c0);  /* unresolved indirect jump */  /* 0x1001611c8 */
    uint64_t v8_11d0 = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1001611d0 */
    *(uint64_t *)(frame + 0x192c) = v8_11d0;  /* 0x1001611d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e8a)) + v8_11d0));  /* unresolved indirect jump */  /* 0x1001611e4 */
    uint64_t t_11e8 = sub_1001badf4(0, v1_ff4, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001611e8 */
    uint64_t v12_129c = (0xbcb557080cdc0000 & ~ 0xf2630000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xbcb55708febf0000 | ~ 0x60ba0000;  /* 0x10016129c */
    uint64_t v10_12a0 = 0x60ba0000 | ~ (0xbcb557080cdc0000 & ~ 0xf2630000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xbcb55708febf0000;  /* 0x1001612a0 */
    *(uint64_t *)(frame + 0x18ac) = ((v12_129c & v10_12a0) == 0x419d0000 ? 1 : 0);  /* 0x1001612b8 */
    uint64_t v15_12f8 = (0x19f30bd | ~ 0x76fc7dfa + 0x76fc7dfa) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xeb7e0000 & ~ 0xcb1a0000;  /* 0x1001612f8 */
    uint64_t v16_12fc = (0x19f30bd | ~ 0x76fc7dfa + 0x76fc7dfa) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xeb7e0000 | ~ 0xcb1a0000;  /* 0x1001612fc */
    uint64_t v16_1308 = (0x19f30bd | ~ 0x76fc7dfa + 0x76fc7dfa) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xeb7e0000 & 0xcb1a0000;  /* 0x100161308 */
    uint64_t v14_130c = (0x19f30bd | ~ 0x76fc7dfa + 0x76fc7dfa) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xeb7e0000 | 0xcb1a0000;  /* 0x10016130c */
    *(uint64_t *)(frame + 0x189c) = ((v14_130c madd v16_1308) + (0x37490000 & ~ (v14_130c madd v16_1308) ^ 0x37490000 - 0x37490000) < 0xa25f0000 ? 1 : 0);  /* 0x10016132c */
    uint64_t v14_1334 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dfa)) + ((v14_130c madd v16_1308) + (0x37490000 & ~ (v14_130c madd v16_1308) ^ 0x37490000 - 0x37490000) < 0xa25f0000 ? 1 : 0));  /* 0x100161334 */
    goto *(v14_1334);  /* unresolved indirect jump */  /* 0x10016133c */
L_100161340:;
    uint64_t v9_137c = (0x6ec40000 & ~ 0x9d89d38e) | (0x9d89d38e & ~ 0x6ec40000) ^ (0x6ec40000 & ~ 0xb6a254e4) | (0xb6a254e4 & ~ 0x6ec40000) & 0x7e470000;  /* 0x10016137c */
    uint64_t v8_1380 = (0x6ec40000 & ~ 0x9d89d38e) | (0x9d89d38e & ~ 0x6ec40000) ^ (0x6ec40000 & ~ 0xb6a254e4) | (0xb6a254e4 & ~ 0x6ec40000) | 0x7e470000;  /* 0x100161380 */
    uint64_t v8_13b8 = ((v9_137c | ~ v8_1380) - 0xb0bc0000 + (v9_b4c - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & 0x1ccb0000 == 0xf2540000 ? 1 : 0);  /* 0x1001613b8 */
    *(uint64_t *)(frame + 0xd5c) = v8_13b8;  /* 0x1001613bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a52ba)) + v8_13b8));  /* unresolved indirect jump */  /* 0x1001613cc */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100161414 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a52aa)) + 0x0));  /* unresolved indirect jump */  /* 0x100161424 */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100161470 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a52aa)) + 0x0));  /* unresolved indirect jump */  /* 0x100161480 */
    *(uint64_t *)(frame + 0xd2c) = 0x1;  /* 0x10016149c */
    *(uint64_t *)(frame + 0xd1c) = 0x1;  /* 0x10016152c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a527a)) + 0x1));  /* unresolved indirect jump */  /* 0x10016153c */
    /* indirect call through *(uint64_t *)((frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) */  /* 0x100161540 */
    _getpid();  /* 0x100161544 */
    uint64_t v8_1588 = (0x1a518df3 | ~ 0x6974f991 + 0xb60bf991) | 0x4ec90000 & 0x83ed0000 + (0x1a518df3 | ~ 0x6974f991 + 0xb60bf991) | 0x4ec90000 | 0x83ed0000;  /* 0x100161588 */
    *(uint64_t *)(frame + 0xd0c) = (v8_1588 != 0xd7410000 ? 1 : 0);  /* 0x10016159c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a526a)) + (v8_1588 != 0xd7410000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001615b4 */
    /* 0x1001615fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcfc) = ((0x7c3b0e52 | ~ 0xd4560000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0xaf8c0000 ? 1 : 0);  /* 0x100161614 */
    uint64_t v8_161c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a525a)) + ((0x7c3b0e52 | ~ 0xd4560000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0xaf8c0000 ? 1 : 0));  /* 0x10016161c */
    goto *(v8_161c);  /* unresolved indirect jump */  /* 0x100161624 */
    *(uint64_t *)(frame + 0xcdc) = 0;  /* 0x100161628 */
    /* 0x10016167c: umull x8, w8, w14 */
    uint64_t v8_1688 = ((0xffffffffdf9abc3e | ~ 0xee1e0000) | ~ 0xffffffffff9ebc3e >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) != 0x1d9c0000 ? 1 : 0);  /* 0x100161688 */
    *(uint64_t *)(frame + 0xccc) = v8_1688;  /* 0x10016168c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a522a)) + v8_1688));  /* unresolved indirect jump */  /* 0x10016169c */
    *(uint64_t *)(frame + 0xcbc) = (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1001616a8 */
    uint64_t v8_16b0 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a521a)) + (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1001616b0 */
    goto *(v8_16b0);  /* unresolved indirect jump */  /* 0x1001616b8 */
    /* 0x1001616d8: umull x8, w8, w9 */
    uint64_t v9_16f4 = (0xd13c7e95a50f2e90 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | ~ 0xe6fa0000 * (0xd13c7e95a50f2e90 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xe6fa0000;  /* 0x1001616f4 */
    uint64_t v8_1700 = (0xd13c7e95a50f2e90 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xe6fa0000 madd (0xd13c7e95a50f2e90 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & 0xe6fa0000;  /* 0x100161700 */
    *(uint64_t *)(frame + 0xcac) = ((v8_1700 * 0xba1d0000) != 0x13d50000 ? 1 : 0);  /* 0x100161720 */
    uint64_t v8_1770 = (0xfa770000 & ~ (0x4b974634 | ~ 0x1a719b7c) & ~ 0xa110234) + (0xfa770000 & ~ (0x4b974634 | ~ 0x1a719b7c) & ~ 0xa110234) ^ 0xc1a30000;  /* 0x100161770 */
    uint64_t v8_1780 = ((v8_1770 - (0xfa770000 & ~ (0x4b974634 | ~ 0x1a719b7c) & ~ 0xa110234) & ~ 0xc1a30000) & 0xcbe50000 < 0x72b30000 ? 1 : 0);  /* 0x100161780 */
    *(uint64_t *)(frame + 0xc9c) = v8_1780;  /* 0x100161784 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a51fa)) + v8_1780));  /* unresolved indirect jump */  /* 0x100161794 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x8fce0000);  /* 0x10016179c */
    *(uint64_t *)(frame + 0xc8c) = ((0x40100000 | ~ (0x4b0cc18c8900000 | ~ 0x52390000)) != 0x72870000 ? 1 : 0);  /* 0x1001617fc */
    *(uint64_t *)(frame + 0xc7c) = ((0x51b4d6794000000 & ~ 0x37080000) - (0x37080000 & ~ 0x51b4d6794000000) & 0x7bd10000 < 0x52c10000 ? 1 : 0);  /* 0x100161868 */
    uint64_t v8_1870 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a51da)) + ((0x51b4d6794000000 & ~ 0x37080000) - (0x37080000 & ~ 0x51b4d6794000000) & 0x7bd10000 < 0x52c10000 ? 1 : 0));  /* 0x100161870 */
    goto *(v8_1870);  /* unresolved indirect jump */  /* 0x100161878 */
    *(uint64_t *)(frame + 0xc5c) = ((0x62952e16 & ~ 0xb11ad98d - 0x62952e16 + 0x13b0ff79b) & 0xd7710000 != 0x8dfc0000 ? 1 : 0);  /* 0x1001618d0 */
    uint64_t v8_18d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a51ba)) + ((0x62952e16 & ~ 0xb11ad98d - 0x62952e16 + 0x13b0ff79b) & 0xd7710000 != 0x8dfc0000 ? 1 : 0));  /* 0x1001618d8 */
    goto *(v8_18d8);  /* unresolved indirect jump */  /* 0x1001618e0 */
    *(uint64_t *)(v8_b78) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1001618f4 */
    /* 0x100161924: umull x8, w8, w9 */
    uint64_t v8_1944 = (0x7daf6da0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x4b920000) & ~ 0xcece0000;  /* 0x100161944 */
    *(uint64_t *)(v8_b78) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100161968 */
    *(uint64_t *)(frame + 0xc4c) = (v8_1944 < 0xdea90000 ? 1 : 0);  /* 0x10016196c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a51aa)) + (v8_1944 < 0xdea90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016197c */
    *(uint64_t *)(frame + 0xc1c) = ((0x800000 | (0x1ca51ac4 & ~ 0x63d20000)) + 0x81e40000 - 0x65900000 - 0x81e40000 > 0xd3f40000 ? 1 : 0);  /* 0x1001619f8 */
    /* 0x100161a20: umull x8, w8, w12 */
    uint64_t v8_1a24 = 0xffffffff8411f600 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161a24 */
    uint64_t v8_1a2c = (v8_1a24 + 0x31db0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161a2c */
    *(uint64_t *)(frame + 0xc0c) = (v8_1a2c > 0xe35a0000 ? 1 : 0);  /* 0x100161a38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a516a)) + (v8_1a2c > 0xe35a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161a48 */
    _nanosleep(v8_b78, v8_b78, 0x8fce0000);  /* 0x100161a54 */
    *(uint64_t *)(frame + 0xbec) = 0x1;  /* 0x100161a94 */
    uint64_t v8_1ae8 = (0xe77ef9ed & ~ 0xe566b085) * 0x9bd00000 | 0x29820000 madd (0xe77ef9ed & ~ 0xe566b085) * 0x9bd00000 & 0x29820000 + 0xb1360000;  /* 0x100161ae8 */
    *(uint64_t *)(frame + 0xbdc) = (v8_1ae8 > 0x24e40000 ? 1 : 0);  /* 0x100161af4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a513a)) + (v8_1ae8 > 0x24e40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161b04 */
    uint64_t v8_1b0c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100161b0c */
    *(uint64_t *)(frame + 0xbcc) = v8_1b0c;  /* 0x100161b10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a512a)) + v8_1b0c));  /* unresolved indirect jump */  /* 0x100161b20 */
    uint64_t v8_1b74 = (0xea684abe & ~ (0xa2684abe & ~ 0x6a280000)) + (0x13ab0000 & ~ (0xea684abe & ~ (0xa2684abe & ~ 0x6a280000)) ^ 0x13ab0000 - 0x13ab0000);  /* 0x100161b74 */
    *(uint64_t *)(frame + 0xbbc) = (v8_1b74 == 0x10740000 ? 1 : 0);  /* 0x100161b88 */
    *(uint64_t *)(frame + 0xbac) = 0x0;  /* 0x100161bd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a510a)) + 0x0));  /* unresolved indirect jump */  /* 0x100161be4 */
    ___error(0, v8_b78, 0x8fce0000);  /* 0x100161be8 */
    *(uint64_t *)(frame + 0xb9c) = 0x1;  /* 0x100161c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a50fa)) + 0x1));  /* unresolved indirect jump */  /* 0x100161c60 */
    uint64_t v8_1ca8 = (0xbbf7facf & ~ 0xe6f40000 - 0x118fbf59e) * 0xc0650000 | 0x7a840000 & ~ (0xbbf7facf & ~ 0xe6f40000 - 0x118fbf59e) * 0xc0650000 & ~ 0x7a840000;  /* 0x100161ca8 */
    *(uint64_t *)(frame + 0xb8c) = (v8_1ca8 == 0x80160000 ? 1 : 0);  /* 0x100161cc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a50ea)) + (v8_1ca8 == 0x80160000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161cd0 */
    *(uint64_t *)(frame + 0xb6c) = 0x0;  /* 0x100161d1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a50ca)) + 0x0));  /* unresolved indirect jump */  /* 0x100161d44 */
    *(uint64_t *)(frame + 0xb5c) = (0x1facf7b55 < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100161d64 */
    uint64_t v9_1d6c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a50ba)) + (0x1facf7b55 < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100161d6c */
    goto *(v9_1d6c);  /* unresolved indirect jump */  /* 0x100161d74 */
    /* 0x100161d94: umull x9, w9, w10 */
    uint64_t v9_1d98 = 0x5a3adcd1 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161d98 */
    *(uint64_t *)(frame + 0xb3c) = ((v9_1d98 - 0xbfa90000) | 0xa5a40000 == 0x208a0000 ? 1 : 0);  /* 0x100161dc4 */
    uint64_t v9_1de4 = (*(uint32_t *)(0x8a280000 + 0x964)) - (*(uint32_t *)(0xf1680000 + 0x968)) + (*(uint32_t *)(0x8a280000 + 0x964)) - (*(uint32_t *)(0xf1680000 + 0x968)) ^ 0x675d0000;  /* 0x100161de4 */
    uint64_t v9_1df0 = (v9_1de4 - (*(uint32_t *)(0x8a280000 + 0x964)) - (*(uint32_t *)(0xf1680000 + 0x968)) & ~ 0x675d0000) + 0xe2e40000 - 0x54c30000;  /* 0x100161df0 */
    *(uint64_t *)(frame + 0xb2c) = ((v9_1df0 - 0xe2e40000) != 0x28160000 ? 1 : 0);  /* 0x100161e00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a508a)) + ((v9_1df0 - 0xe2e40000) != 0x28160000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161e10 */
    uint64_t v8_1e18 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100161e18 */
    *(uint64_t *)(frame + 0xb1c) = v8_1e18;  /* 0x100161e1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a507a)) + v8_1e18));  /* unresolved indirect jump */  /* 0x100161e2c */
    uint64_t v8_1e6c = (0x32c09139 & ~ 0xc187d84f - 0x12607daaf) & 0x58160000 ^ 0x7d380000 + (0x32c09139 & ~ 0xc187d84f - 0x12607daaf) & 0x58160000 & 0x7d380000;  /* 0x100161e6c */
    *(uint64_t *)(frame + 0xb0c) = ((v8_1e6c & 0xb7380000) < 0xc4f20000 ? 1 : 0);  /* 0x100161e8c */
    /* 0x100161eec: umull x8, w8, w0 */
    uint64_t v8_1ef0 = (0x19f40000 & ~ 0x1d6c1d324) | (0x1d6c1d324 & ~ 0x19f40000) ^ (0x19f40000 & ~ 0x27c0000) | (0x27c0000 & ~ 0x19f40000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161ef0 */
    *(uint64_t *)(frame + 0xafc) = (v8_1ef0 != 0x735f0000 ? 1 : 0);  /* 0x100161efc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a505a)) + (v8_1ef0 != 0x735f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161f0c */
    /* 0x100161f4c: umull x11, w10, w11 */
    uint64_t v11_1f50 = 0xeea0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161f50 */
    /* 0x100161f64: bfxil w11, w10, #0x1e, #2 */
    *(uint64_t *)(frame + 0xa0c) = 0x0;  /* 0x100161f78 */
    /* 0x100161fb8: umull x15, w15, w12 */
    uint64_t v15_1fbc = (0xe1f5cfd6 / 0xe81fd64a) + 0x796f0000 - 0xe9740000 - 0x796f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100161fbc */
    *(uint64_t *)(frame + 0x9fc) = ((v15_1fbc ^ 0x60f70000) > 0x68950000 ? 1 : 0);  /* 0x100161fcc */
    uint64_t v16_1fd0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x940);  /* 0x100161fd0 */
    goto *(*(uint64_t *)(v16_1fd0 + ((v15_1fbc ^ 0x60f70000) > 0x68950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100161fdc */
    uint64_t v11_204c = ((0xb1e75f67 / 0xead2822d) - 0xadb70000 & 0xeb5b0000 | (0xb1e75f67 / 0xead2822d) - 0xadb70000 & ~ 0xeb5b0000 - 0x95470000 > 0xc9170000 ? 1 : 0);  /* 0x10016204c */
    *(uint64_t *)(frame + 0xa4c) = v11_204c;  /* 0x100162050 */
    *(uint64_t *)(frame + 0xa3c) = 0x0;  /* 0x1001620a0 */
    uint64_t v16_20a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x980);  /* 0x1001620a4 */
    goto *(*(uint64_t *)(v16_20a4 + 0x0));  /* unresolved indirect jump */  /* 0x1001620b0 */
    uint64_t v12_2100 = (0x99e60000 & ~ 0xa4fdb844) | (0xa4fdb844 & ~ 0x99e60000) ^ (0x99e60000 & ~ 0x1c84309c) | (0x1c84309c & ~ 0x99e60000) & 0x766d0000;  /* 0x100162100 */
    uint64_t v10_2104 = (0x99e60000 & ~ 0xa4fdb844) | (0xa4fdb844 & ~ 0x99e60000) ^ (0x99e60000 & ~ 0x1c84309c) | (0x1c84309c & ~ 0x99e60000) + 0x766d0000;  /* 0x100162104 */
    *(uint64_t *)(frame + 0x9dc) = ((v10_2104 - v12_2100) * 0x1a640000 != 0x98f10000 ? 1 : 0);  /* 0x100162128 */
    /* 0x10016215c: umull x14, w14, w12 */
    uint64_t v14_2160 = (0x1e890000 & ~ (0xd1d7ed01 / 0x77fd8323)) | (0xd1d7ed01 / 0x77fd8323) & ~ 0x1e890000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162160 */
    *(uint64_t *)(frame + 0x9cc) = ((v14_2160 | ~ 0x2b50000) >= 0x5df80000 ? 1 : 0);  /* 0x100162174 */
    uint64_t v15_2178 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x910);  /* 0x100162178 */
    goto *(*(uint64_t *)(v15_2178 + ((v14_2160 | ~ 0x2b50000) >= 0x5df80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162184 */
    *(uint64_t *)(frame + 0x9bc) = v10_b60;  /* 0x10016218c */
    uint64_t v8_2190 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x900);  /* 0x100162190 */
    goto *(*(uint64_t *)(v8_2190 + v10_b60));  /* unresolved indirect jump */  /* 0x10016219c */
    *(uint64_t *)(frame + 0x9ac) = 0x1;  /* 0x100162214 */
    uint64_t v14_2254 = ((0x191bcbe / 0xfa61a9b3) & ~ 0x37ef0000 - (0x37ef0000 & ~ (0x191bcbe / 0xfa61a9b3)) | ~ 0xb99c0000 | ~ 0x316a0000 != 0x180a0000 ? 1 : 0);  /* 0x100162254 */
    *(uint64_t *)(frame + 0x99c) = v14_2254;  /* 0x100162258 */
    uint64_t v15_225c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x8e0);  /* 0x10016225c */
    goto *(*(uint64_t *)(v15_225c + v14_2254));  /* unresolved indirect jump */  /* 0x100162268 */
    _objc_end_catch(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x735f0000, 0x8fce0000);  /* 0x100162270 */
L_100162274:;
    uint64_t v9_22c0 = (0x98140000 & ~ 0xfdb808f0) | (0xfdb808f0 & ~ 0x98140000) ^ (0x98140000 & ~ 0xa7f863ba) | (0xa7f863ba & ~ 0x98140000) + 0xfefd0000;  /* 0x1001622c0 */
    *(uint64_t *)(frame + 0x108c) = (v9_22c0 > 0x12780000 ? 1 : 0);  /* 0x1001622d4 */
    *(uint64_t *)(frame + 0x107c) = ((0xf9740000 & ~ 0xcc0fef47 - 0xf9740000) - 0x357bef47 < 0x2b90000 ? 1 : 0);  /* 0x100162324 */
    uint64_t v14_2328 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xfc0);  /* 0x100162328 */
    goto *(*(uint64_t *)(v14_2328 + ((0xf9740000 & ~ 0xcc0fef47 - 0xf9740000) - 0x357bef47 < 0x2b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162334 */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x100162374 */
    uint64_t v9_2378 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x650);  /* 0x100162378 */
    goto *(*(uint64_t *)(v9_2378 + 0x0));  /* unresolved indirect jump */  /* 0x100162384 */
L_100162388:;
    uint64_t t_2388 = sub_1001850e0(0, 0x735f0000, 0x8fce0000, 0x51320000, 0x2cbb0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100162388 */
    uint64_t v10_239c = (*(uint32_t *)(v9_2378 + 0x6a8)) & ~ (*(uint32_t *)((*(uint64_t *)(v9_2378 + 0x0)) + 0x6a4)) | (*(uint32_t *)((*(uint64_t *)(v9_2378 + 0x0)) + 0x6a4)) & ~ (*(uint32_t *)(v9_2378 + 0x6a8));  /* 0x10016239c */
    *(uint64_t *)(frame + 0x145c) = ((v10_239c & 0xe6090000) * 0x2cac0000 == 0x63960000 ? 1 : 0);  /* 0x1001623c8 */
    uint64_t v11_23cc = *(uint64_t *)((*(uint64_t *)(v14_2328 + ((0xf9740000 & ~ 0xcc0fef47 - 0xf9740000) - 0x357bef47 < 0x2b90000 ? 1 : 0))) + 0x13a0);  /* 0x1001623cc */
    goto *(*(uint64_t *)(v11_23cc + ((v10_239c & 0xe6090000) * 0x2cac0000 == 0x63960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001623d8 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x100162414 */
    *(uint64_t *)(frame + 0xf4c) = ((0xff370000 & ~ 0x1fffffe40) | (0x1fffffe40 & ~ 0xff370000) != 0x33260000 ? 1 : 0);  /* 0x100162454 */
    uint64_t v13_245c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a54aa)) + ((0xff370000 & ~ 0x1fffffe40) | (0x1fffffe40 & ~ 0xff370000) != 0x33260000 ? 1 : 0));  /* 0x10016245c */
    goto *(v13_245c);  /* unresolved indirect jump */  /* 0x100162464 */
    /* 0x100162470: svc #0x80 */
    /* 0x100162478: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100162494;  /* 0x100162480 */
L_100162484:;
    /* 0x100162490: svc #0x80 */
L_100162494:;
    uint64_t v9_24c0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ (0x772da45e / 0x14eb1c76) ^ 0xca80000 * 0xb510000;  /* 0x1001624c0 */
    uint64_t v10_24c4 = (0x772da45e / 0x14eb1c76) ^ 0xca80000 * 0xb510000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1001624c4 */
    uint64_t v10_24cc = (0x772da45e / 0x14eb1c76) ^ 0xca80000 * 0xb510000 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1001624cc */
    uint64_t v8_24d0 = (0x772da45e / 0x14eb1c76) ^ 0xca80000 * 0xb510000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1001624d0 */
    /* 0x1001624f0: svc #0x80 */
    /* 0x1001624f8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100162514;  /* 0x100162500 */
L_100162504:;
    /* 0x100162510: svc #0x80 */
L_100162514:;
    *(uint64_t *)(frame + 0x97c) = ((v8_24d0 madd v10_24cc) == 0x521c0000 ? 1 : 0);  /* 0x100162514 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4eda)) + ((v8_24d0 madd v10_24cc) == 0x521c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162524 */
    /* 0x100162568: umull x11, w11, w12 */
    uint64_t v11_256c = 0x5019e595 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016256c */
    *(uint64_t *)(frame + 0x95c) = (v11_256c != 0x6c510000 ? 1 : 0);  /* 0x100162580 */
    uint64_t v15_25b0 = (0xc13f4a0 & ~ 0xd0f78da9) - (0xd0f78da9 & ~ 0xc13f4a0) & ~ 0x9db80000 * (0x9db80000 & ~ (0xc13f4a0 & ~ 0xd0f78da9) - (0xd0f78da9 & ~ 0xc13f4a0));  /* 0x1001625b0 */
    uint64_t v14_25bc = (0xc13f4a0 & ~ 0xd0f78da9) - (0xd0f78da9 & ~ 0xc13f4a0) | 0x9db80000 madd (0xc13f4a0 & ~ 0xd0f78da9) - (0xd0f78da9 & ~ 0xc13f4a0) & 0x9db80000;  /* 0x1001625bc */
    *(uint64_t *)(frame + 0x94c) = ((v14_25bc & ~ 0xf99e0000) | ~ (v14_25bc | 0xf99e0000) + 0xf3d40000 < 0xf2ba0000 ? 1 : 0);  /* 0x1001625e0 */
    uint64_t v14_25e8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4eaa)) + ((v14_25bc & ~ 0xf99e0000) | ~ (v14_25bc | 0xf99e0000) + 0xf3d40000 < 0xf2ba0000 ? 1 : 0));  /* 0x1001625e8 */
    goto *(v14_25e8);  /* unresolved indirect jump */  /* 0x1001625f0 */
    *(uint64_t *)(frame + 0xa8c) = ((0x56370000 | ~ 0x24a18c2) & ~ 0x89c80000 < 0xa5960000 ? 1 : 0);  /* 0x100162630 */
    uint64_t v9_2638 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x9d0);  /* 0x100162638 */
    goto *(*(uint64_t *)(v9_2638 + ((0x56370000 | ~ 0x24a18c2) & ~ 0x89c80000 < 0xa5960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162644 */
    uint64_t v12_2664 = (*(uint64_t *)(v9_2638 + ((0x56370000 | ~ 0x24a18c2) & ~ 0x89c80000 < 0xa5960000 ? 1 : 0)) + 0x8396d792) + (v9_2638 | ~ 0x8396d792);  /* 0x100162664 */
    uint64_t v12_2670 = (v12_2664 - 0x9db80000) - (*(uint64_t *)(v9_2638 + ((0x56370000 | ~ 0x24a18c2) & ~ 0x89c80000 < 0xa5960000 ? 1 : 0))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162670 */
    *(uint64_t *)(frame + 0xf7c) = ((v12_2670 | 0x101952000) madd (v12_2670 & 0x101952000) > 0x18df0000 ? 1 : 0);  /* 0x1001626a0 */
    uint64_t v13_26a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xec0);  /* 0x1001626a4 */
    goto *(*(uint64_t *)(v13_26a4 + ((v12_2670 | 0x101952000) madd (v12_2670 & 0x101952000) > 0x18df0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001626b0 */
    *(uint64_t *)(frame + 0xabc) = 0x1;  /* 0x100162730 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_24d0 madd v10_24cc) == 0x521c0000 ? 1 : 0) + 0xa00)) + 0x1));  /* unresolved indirect jump */  /* 0x100162740 */
    /* 0x100162774: umull x10, w10, w11 */
    uint64_t v10_2778 = (0xe7970000 & ~ 0xfffffffff28442ee) | (0xfffffffff28442ee & ~ 0xe7970000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162778 */
    *(uint64_t *)(frame + 0xaac) = (v10_2778 > 0x2a230000 ? 1 : 0);  /* 0x10016278c */
    uint64_t v10_2794 = *(uint64_t *)((*(uint64_t *)(((v8_24d0 madd v10_24cc) == 0x521c0000 ? 1 : 0) + 0x9f0)) + (v10_2778 > 0x2a230000 ? 1 : 0));  /* 0x100162794 */
    goto *(v10_2794);  /* unresolved indirect jump */  /* 0x10016279c */
    /* 0x1001627e0: umull x11, w11, w12 */
    uint64_t v11_27e4 = (0x8a06b363 / 0xa3500cd) ^ 0xaa450000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001627e4 */
    *(uint64_t *)(frame + 0x171c) = ((0x2df50000 & ~ v11_27e4) == 0x62d0000 ? 1 : 0);  /* 0x100162808 */
    uint64_t v16_285c = (0x12800000 | (0xffffffffcd4ca809 & ~ 0xd2c40000)) ^ (0xd2c40000 & ~ 0xf03b0000) | (0xf03b0000 & ~ 0xd2c40000) | ~ (0xffffffff32b3a809 | ~ 0xf03b0000);  /* 0x10016285c */
    *(uint64_t *)(frame + 0x170c) = ((v16_285c | ~ 0xe3ba0000) | ~ (0xe3ba0000 | ~ v16_285c) < 0x52240000 ? 1 : 0);  /* 0x100162878 */
    uint64_t v17_287c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1650);  /* 0x10016287c */
    goto *(*(uint64_t *)(v17_287c + ((v16_285c | ~ 0xe3ba0000) | ~ (0xe3ba0000 | ~ v16_285c) < 0x52240000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162888 */
    uint64_t v0_2890 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x100162890 */
    uint64_t t_2898 = sub_100af9a94(v0_2890, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0xf03b0000 & ~ 0xd2c40000, 0x51320000, 0x2cbb0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100162898 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x10016289c */
    goto L_100162970;  /* 0x1001628a0 */
L_1001628a4:;
    *(uint64_t *)(frame + 0x146c) = ((0xaab32cd7434b0000 | ~ 0xc8d30000) + 0xef940000 < 0x353c0000 ? 1 : 0);  /* 0x1001628f4 */
    uint64_t v9_28fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x13b0);  /* 0x1001628fc */
    goto *(*(uint64_t *)(v9_28fc + ((0xaab32cd7434b0000 | ~ 0xc8d30000) + 0xef940000 < 0x353c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162910 */
    *(uint64_t *)(frame + 0x145c) = ((0x4b3916b6 & ~ 0x2a9bc46a) | (0x2a9bc46a & ~ 0x4b3916b6) & 0xe6090000 * 0x2cac0000 == 0x63960000 ? 1 : 0);  /* 0x100162950 */
    uint64_t v11_2954 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x13a0);  /* 0x100162954 */
    uint64_t v10_2958 = *(uint64_t *)(v11_2954 + ((0x4b3916b6 & ~ 0x2a9bc46a) | (0x2a9bc46a & ~ 0x4b3916b6) & 0xe6090000 * 0x2cac0000 == 0x63960000 ? 1 : 0));  /* 0x100162958 */
    goto *(v10_2958);  /* unresolved indirect jump */  /* 0x100162960 */
    _objc_begin_catch(t_2898, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0xf03b0000 & ~ 0xd2c40000);  /* 0x100162964 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10016296c */
L_100162970:;
    /* 0x1001629d4: umull x8, w8, w9 */
    uint64_t v8_29d8 = 0x427c8420 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001629d8 */
    *(uint64_t *)(frame + 0x16fc) = (v8_29d8 != 0x33ec0000 ? 1 : 0);  /* 0x1001629ec */
    uint64_t v9_29f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1640);  /* 0x1001629f4 */
    goto *(*(uint64_t *)(v9_29f4 + (v8_29d8 != 0x33ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162a28 */
    /* 0x100162a34: svc #0x80 */
    /* 0x100162a3c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100162a58;  /* 0x100162a44 */
L_100162a48:;
    /* 0x100162a54: svc #0x80 */
L_100162a58:;
    uint64_t v16_2a5c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162a5c */
    *(uint64_t *)((frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = v16_2a5c;  /* 0x100162a68 */
    /* 0x100162a88: umull x8, w8, w9 */
    uint64_t v8_2a8c = (0x19c2e7cb / 0x44df59b4) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162a8c */
    uint64_t v8_2ab4 = (0x8b20000 & ~ (v8_2a8c | 0x57290000)) | (v8_2a8c | 0x57290000) & ~ 0x8b20000 ^ (0x8b20000 & ~ 0xbd90000) | (0xbd90000 & ~ 0x8b20000);  /* 0x100162ab4 */
    /* 0x100162ad0: svc #0x80 */
    /* 0x100162ad8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100162af4;  /* 0x100162ae0 */
L_100162ae4:;
    /* 0x100162af0: svc #0x80 */
L_100162af4:;
    uint64_t v16_2af8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162af8 */
    *(uint64_t *)((frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = v16_2af8;  /* 0x100162b04 */
    *(uint64_t *)(frame + 0x16ec) = (v8_2ab4 > 0x84a30000 ? 1 : 0);  /* 0x100162b08 */
    uint64_t v8_2b0c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1630);  /* 0x100162b0c */
    goto *(*(uint64_t *)(v8_2b0c + (v8_2ab4 > 0x84a30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162b18 */
L_100162b1c:;
    *(uint64_t *)(frame + 0x28) = 0x84a30000;  /* 0x100162b1c */
    /* 0x100162b58: svc #0x80 */
    /* 0x100162b60: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100162b7c;  /* 0x100162b68 */
L_100162b6c:;
    /* 0x100162b78: svc #0x80 */
L_100162b7c:;
    uint64_t v16_2b80 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162b80 */
    *(uint64_t *)((frame + 0xb60) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = v16_2b80;  /* 0x100162b8c */
    *(uint64_t *)(frame + 0x30) = 0x183280000;  /* 0x100162ba4 */
    goto L_100161340;  /* 0x100162bc0 */
L_100162bc4:;
    *(uint64_t *)(frame + 0xb3c) = ((0x2674bf69 & ~ 0x72290d3e) | ~ (0x2674bf69 | ~ 0x72290d3e) | 0x17520000 madd 0x42850000 < 0xf4e90000 ? 1 : 0);  /* 0x100162c18 */
    uint64_t v11_2c1c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a80);  /* 0x100162c1c */
    uint64_t v9_2c20 = *(uint64_t *)(v11_2c1c + ((0x2674bf69 & ~ 0x72290d3e) | ~ (0x2674bf69 | ~ 0x72290d3e) | 0x17520000 madd 0x42850000 < 0xf4e90000 ? 1 : 0));  /* 0x100162c20 */
    goto *(v9_2c20);  /* unresolved indirect jump */  /* 0x100162c28 */
    uint64_t t_2c30 = (uint64_t)_objc_begin_catch(0x101952000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162c30 */
    _objc_begin_catch(0x101952000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162c38 */
    *(uint64_t *)(frame + 0xa7c) = 0;  /* 0x100162c3c */
    uint64_t v8_2c40 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x9c0);  /* 0x100162c40 */
    goto *(*(uint64_t *)(v8_2c40));  /* unresolved indirect jump */  /* 0x100162c50 */
    uint64_t v8_2cd8 = (0x6db50000 & ~ (0xc896c8d8 / 0x1b823b0b)) | (0xc896c8d8 / 0x1b823b0b) & ~ 0x6db50000 ^ 0x30000000 | ~ (0xc896c8d8 / 0x1b823b0b) | ~ 0x5bc10000;  /* 0x100162cd8 */
    uint64_t v9_2ce4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0xf8fe0000;  /* 0x100162ce4 */
    *(uint64_t *)(frame + 0x133c) = ((v8_2cd8 & (v9_2ce4 & 0x707b0000)) > 0xffc90000 ? 1 : 0);  /* 0x100162d10 */
    /* 0x100162d50: umull x14, w14, w10 */
    uint64_t v14_2d54 = (0x43106eaf / 0xd0e0a177) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162d54 */
    *(uint64_t *)(frame + 0x132c) = ((v14_2d54 madd 0xe1530000) < 0x18dd0000 ? 1 : 0);  /* 0x100162d64 */
    uint64_t v15_2d68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1270);  /* 0x100162d68 */
    goto *(*(uint64_t *)(v15_2d68 + ((v14_2d54 madd 0xe1530000) < 0x18dd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162d74 */
    _objc_release(0x57870000);  /* 0x100162d7c */
    uint64_t v8_2db8 = (0x6d8f0000 & ~ (0xfe73fdec | ~ 0xdd4d0000) & ~ (0xfe73fdec & ~ 0xdd4d0000)) & ~ 0xf7f40000 | ~ (0x6d8f0000 & ~ (0xfe73fdec | ~ 0xdd4d0000) & ~ (0xfe73fdec & ~ 0xdd4d0000)) | 0xf7f40000;  /* 0x100162db8 */
    _objc_release(0x57870000);  /* 0x100162dd0 */
    *(uint64_t *)(frame + 0xd7c) = (v8_2db8 < 0xd6250000 ? 1 : 0);  /* 0x100162dd4 */
    uint64_t v8_2dd8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xcc0);  /* 0x100162dd8 */
    goto *(*(uint64_t *)(v8_2dd8 + (v8_2db8 < 0xd6250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162de4 */
    uint64_t v0_2df0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x100162df0 */
    uint64_t t_2df8 = sub_100af9a94(v0_2df0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x2a0b0000, 0x88e0000, 0x2cbb0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100162df8 */
    goto L_100162b1c;  /* 0x100162e04 */
L_100162e08:;
    _objc_release(0xdd4d0000);  /* 0x100162e0c */
    _objc_release(0xdd4d0000);  /* 0x100162e5c */
    *(uint64_t *)(frame + 0x173c) = 0x1;  /* 0x100162e60 */
    uint64_t v8_2e64 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1680);  /* 0x100162e64 */
    goto *(*(uint64_t *)(v8_2e64 + 0x1));  /* unresolved indirect jump */  /* 0x100162e70 */
    uint64_t v16_2e78 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162e78 */
    *(uint64_t *)(0x18dd0000) = v16_2e78;  /* 0x100162e80 */
    uint64_t v10_2eb8 = (*(uint64_t *)(v8_2e64 + 0x1)) - 0xc5344a24 + (0x858b0179 & ~ 0x40bf4b5d) + 0x4fd0000 + 0x62fc0000 - (0x62fc0000 & (*(uint64_t *)(v8_2e64 + 0x1)) - 0xc5344a24 + (0x858b0179 & ~ 0x40bf4b5d) + 0x4fd0000);  /* 0x100162eb8 */
    uint64_t v16_2ed0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162ed0 */
    *(uint64_t *)(0x18dd0000) = v16_2ed0;  /* 0x100162ed8 */
    *(uint64_t *)(frame + 0x91c) = (v10_2eb8 < 0x57220000 ? 1 : 0);  /* 0x100162edc */
    uint64_t v11_2ee0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x860);  /* 0x100162ee0 */
    goto *(*(uint64_t *)(v11_2ee0 + (v10_2eb8 < 0x57220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162eec */
    uint64_t v16_2ef4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162ef4 */
    *(uint64_t *)(0) = v16_2ef4;  /* 0x100162efc */
    uint64_t v10_2f38 = (*(uint64_t *)(v8_2e64 + 0x1)) & ~ 0x0 | (0x0 & ~ (*(uint64_t *)(v8_2e64 + 0x1))) ^ (*(uint64_t *)(v8_2e64 + 0x1)) & ~ 0x62fc0000 | (0x62fc0000 & ~ (*(uint64_t *)(v8_2e64 + 0x1)));  /* 0x100162f38 */
    /* 0x100162f44: umull x10, w10, w11 */
    uint64_t v10_2f48 = v10_2f38 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162f48 */
    uint64_t v16_2f60 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x100162f60 */
    *(uint64_t *)(0) = v16_2f60;  /* 0x100162f68 */
    *(uint64_t *)(frame + 0x135c) = (v10_2f48 > 0x22190000 ? 1 : 0);  /* 0x100162f6c */
    uint64_t v11_2f70 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x12a0);  /* 0x100162f70 */
    goto *(*(uint64_t *)(v11_2f70 + (v10_2f48 > 0x22190000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100162f7c */
    uint64_t t_2f88 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x1, 0x2a0b0000);  /* 0x100162f88 */
    uint64_t t_2f98 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x2a0b0000);  /* 0x100162f98 */
    uint64_t t_2fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2f98);  /* 0x100162fa0 */
    uint64_t v2_2fac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x100162fac */
    _dispatch_after(t_2f88, t_2fa0, v2_2fac);  /* 0x100162fb4 */
    /* 0x100162fe0: umull x8, w8, w9 */
    uint64_t v8_2fe4 = 0x9bac1818 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100162fe4 */
    uint64_t t_300c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x1, v2_2fac);  /* 0x10016300c */
    uint64_t t_301c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2fac);  /* 0x10016301c */
    uint64_t t_3024 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_301c);  /* 0x100163024 */
    uint64_t v2_3030 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x100163030 */
    _dispatch_after(t_300c, t_3024, v2_3030);  /* 0x10016303c */
    *(uint64_t *)(frame + 0x176c) = ((v8_2fe4 + 0x65b10000) < 0xcb9b0000 ? 1 : 0);  /* 0x100163040 */
    uint64_t v8_3044 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16b0);  /* 0x100163044 */
    goto *(*(uint64_t *)(v8_3044 + ((v8_2fe4 + 0x65b10000) < 0xcb9b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100163050 */
}
