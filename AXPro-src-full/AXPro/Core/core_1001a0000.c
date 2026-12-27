// C / non-method helpers around 0x1001a0000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1001a1480..0x1001a6484 (5121 insns) ----
uint64_t sub_1001a1480(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1310];
    uint64_t t_3284;
    uint64_t t_33b8;
    uint64_t t_34cc;
    uint64_t t_34e4;
    uint64_t t_37ec;
    uint64_t t_4530;
    uint64_t t_539c;
    uint64_t t_53e0;
    uint64_t t_5548;
    uint64_t t_5598;
    uint64_t v10_2690;
    uint64_t v10_29e0;
    uint64_t v10_444c;
    uint64_t v10_5738;
    uint64_t v11_4ab4;
    uint64_t v11_4cc8;
    uint64_t v11_4cf8;
    uint64_t v12_2178;
    uint64_t v12_29d0;
    uint64_t v12_4424;
    uint64_t v12_443c;
    uint64_t v13_29d4;
    uint64_t v13_29dc;
    uint64_t v13_4440;
    uint64_t v13_4448;
    uint64_t v13_5494;
    uint64_t v14_43b8;
    uint64_t v14_44ac;
    uint64_t v15_4a58;
    uint64_t v15_551c;
    uint64_t v17_5788;
    uint64_t v17_5798;
    uint64_t v17_57a4;
    uint64_t v17_57bc;
    uint64_t v17_57c8;
    uint64_t v17_57d4;
    uint64_t v17_57e4;
    uint64_t v17_57f4;
    uint64_t v17_5804;
    uint64_t v17_5814;
    uint64_t v17_5824;
    uint64_t v17_5840;
    uint64_t v17_584c;
    uint64_t v17_585c;
    uint64_t v17_586c;
    uint64_t v17_5dd0;
    uint64_t v17_5dec;
    uint64_t v17_5e10;
    uint64_t v23_5ec0;
    uint64_t v23_5ee0;
    uint64_t v23_5ef8;
    uint64_t v23_5f08;
    uint64_t v23_5f2c;
    uint64_t v23_5f38;
    uint64_t v3_5e34;
    uint64_t v3_5e40;
    uint64_t v3_5e4c;
    uint64_t v3_5e6c;
    uint64_t v3_5e7c;
    uint64_t v3_5e8c;
    uint64_t v3_5ea8;
    uint64_t v7_5874;
    uint64_t v8_234c;
    uint64_t v8_2430;
    uint64_t v8_2480;
    uint64_t v8_256c;
    uint64_t v8_2600;
    uint64_t v8_269c;
    uint64_t v8_273c;
    uint64_t v8_2884;
    uint64_t v8_2b24;
    uint64_t v8_2fac;
    uint64_t v8_3068;
    uint64_t v8_30f8;
    uint64_t v8_3160;
    uint64_t v8_3270;
    uint64_t v8_3320;
    uint64_t v8_34a8;
    uint64_t v8_352c;
    uint64_t v8_35b0;
    uint64_t v8_37dc;
    uint64_t v8_39e4;
    uint64_t v8_3a6c;
    uint64_t v8_3b04;
    uint64_t v8_3b78;
    uint64_t v8_3bd0;
    uint64_t v8_3c58;
    uint64_t v8_3cb4;
    uint64_t v8_3ce4;
    uint64_t v8_3e14;
    uint64_t v8_3ef8;
    uint64_t v8_4198;
    uint64_t v8_420c;
    uint64_t v8_4518;
    uint64_t v8_4e5c;
    uint64_t v8_4ecc;
    uint64_t v8_4f30;
    uint64_t v8_4fac;
    uint64_t v8_5014;
    uint64_t v8_506c;
    uint64_t v8_50d8;
    uint64_t v8_516c;
    uint64_t v8_51a4;
    uint64_t v8_55a8;
    uint64_t v8_5684;
    uint64_t v8_56d0;
    uint64_t v9_2b18;
    uint64_t v9_3264;
    uint64_t v9_3640;
    uint64_t v9_3704;
    uint64_t v9_3710;
    uint64_t v9_3e10;
    uint64_t v9_3ef0;
    uint64_t v9_3fd4;
    uint64_t v9_4090;
    uint64_t v9_5168;
L_1001a1480:;
    *(uint64_t *)(frame + 0x8e7a551a) = 0x1019560e0;  /* 0x1001a14b4 */
    *(uint64_t *)(frame + 0x8e7a5516) = 0x6bef;  /* 0x1001a14bc */
    *(uint64_t *)(frame + 0x8e7a550a) = 0x1019c5720;  /* 0x1001a14d4 */
    *(uint64_t *)(frame + 0x8e7a54fa) = 0x1019c5730;  /* 0x1001a14e0 */
    *(uint64_t *)(frame + 0x8e7a54ea) = 0x1019560e0;  /* 0x1001a14e4 */
    *(uint64_t *)(frame + 0x8e7a54e6) = 0x6bf2;  /* 0x1001a14ec */
    *(uint64_t *)(frame + 0x8e7a54da) = 0x1019c5740;  /* 0x1001a14f8 */
    *(uint64_t *)(frame + 0x8e7a54ca) = 0x1019c5750;  /* 0x1001a1504 */
    *(uint64_t *)(frame + 0x8e7a54ba) = 0x1019c5760;  /* 0x1001a1510 */
    *(uint64_t *)(frame + 0x8e7a54aa) = 0x1019c5770;  /* 0x1001a151c */
    *(uint64_t *)(frame + 0x8e7a549a) = 0x1019c5780;  /* 0x1001a1528 */
    *(uint64_t *)(frame + 0x8e7a548a) = 0x1019560e0;  /* 0x1001a152c */
    *(uint64_t *)(frame + 0x8e7a5486) = 0x6bf8;  /* 0x1001a1534 */
    *(uint64_t *)(frame + 0x8e7a547a) = 0x1019c5790;  /* 0x1001a1540 */
    *(uint64_t *)(frame + 0x8e7a546a) = 0x1019c57a0;  /* 0x1001a154c */
    *(uint64_t *)(frame + 0x8e7a545a) = 0x1019560e0;  /* 0x1001a1550 */
    *(uint64_t *)(frame + 0x8e7a5456) = 0x6bfb;  /* 0x1001a1558 */
    *(uint64_t *)(frame + 0x8e7a544a) = 0x1019c57b0;  /* 0x1001a1564 */
    *(uint64_t *)(frame + 0x8e7a543a) = 0x1019c57c0;  /* 0x1001a1570 */
    *(uint64_t *)(frame + 0x8e7a542a) = 0x1019560e0;  /* 0x1001a1574 */
    *(uint64_t *)(frame + 0x8e7a5426) = 0x6bfe;  /* 0x1001a157c */
    *(uint64_t *)(frame + 0x8e7a541a) = 0x1019560e0;  /* 0x1001a1580 */
    *(uint64_t *)(frame + 0x8e7a5416) = 0x6bff;  /* 0x1001a1588 */
    *(uint64_t *)(frame + 0x8e7a540a) = 0x1019c57d0;  /* 0x1001a1594 */
    *(uint64_t *)(frame + 0x8e7a53fa) = 0x1019c57e0;  /* 0x1001a15a0 */
    *(uint64_t *)(frame + 0x8e7a53ea) = 0x1019560e0;  /* 0x1001a15a4 */
    *(uint64_t *)(frame + 0x8e7a53e6) = 0x6c02;  /* 0x1001a15ac */
    *(uint64_t *)(frame + 0x8e7a53da) = 0x1019c57f0;  /* 0x1001a15b8 */
    *(uint64_t *)(frame + 0x8e7a53ca) = 0x1019c5800;  /* 0x1001a15c4 */
    *(uint64_t *)(frame + 0x8e7a53ba) = 0x1019560e0;  /* 0x1001a15c8 */
    *(uint64_t *)(frame + 0x8e7a53b6) = 0x6c05;  /* 0x1001a15d0 */
    *(uint64_t *)(frame + 0x8e7a53aa) = 0x1019c5810;  /* 0x1001a15dc */
    *(uint64_t *)(frame + 0x8e7a539a) = 0x1019c5820;  /* 0x1001a15e8 */
    *(uint64_t *)(frame + 0x8e7a538a) = 0x1019c5830;  /* 0x1001a15f4 */
    *(uint64_t *)(frame + 0x8e7a537a) = 0x1019c5840;  /* 0x1001a1600 */
    *(uint64_t *)(frame + 0x8e7a536a) = 0x1019c5850;  /* 0x1001a160c */
    *(uint64_t *)(frame + 0x8e7a535a) = 0x1019560e0;  /* 0x1001a1610 */
    *(uint64_t *)(frame + 0x8e7a5356) = 0x6c0b;  /* 0x1001a1618 */
    *(uint64_t *)(frame + 0x8e7a534a) = 0x1019c5860;  /* 0x1001a1624 */
    *(uint64_t *)(frame + 0x8e7a533a) = 0x1019c5870;  /* 0x1001a1630 */
    *(uint64_t *)(frame + 0x8e7a532a) = 0x1019560e0;  /* 0x1001a1634 */
    *(uint64_t *)(frame + 0x8e7a5326) = 0x6c0e;  /* 0x1001a163c */
    *(uint64_t *)(frame + 0x8e7a531a) = 0x1019c5880;  /* 0x1001a1648 */
    *(uint64_t *)(frame + 0x8e7a530a) = 0x1019c5890;  /* 0x1001a1654 */
    *(uint64_t *)(frame + 0x8e7a52fa) = 0x1019c58a0;  /* 0x1001a1660 */
    *(uint64_t *)(frame + 0x8e7a52ea) = 0x1019560e0;  /* 0x1001a1664 */
    *(uint64_t *)(frame + 0x8e7a52e6) = 0x6c12;  /* 0x1001a166c */
    *(uint64_t *)(frame + 0x8e7a52da) = 0x1019c58b0;  /* 0x1001a1678 */
    *(uint64_t *)(frame + 0x8e7a52ca) = 0x1019c58c0;  /* 0x1001a1684 */
    *(uint64_t *)(frame + 0x8e7a52ba) = 0x1019c58d0;  /* 0x1001a1690 */
    *(uint64_t *)(frame + 0x8e7a52aa) = 0x1019c58e0;  /* 0x1001a169c */
    *(uint64_t *)(frame + 0x8e7a529a) = 0x1019c58f0;  /* 0x1001a16a8 */
    *(uint64_t *)(frame + 0x8e7a528a) = 0x1019560e0;  /* 0x1001a16ac */
    *(uint64_t *)(frame + 0x8e7a5286) = 0x6c18;  /* 0x1001a16b4 */
    *(uint64_t *)(frame + 0x8e7a527a) = 0x1019c5900;  /* 0x1001a16c0 */
    *(uint64_t *)(frame + 0x8e7a526a) = 0x1019c5910;  /* 0x1001a16cc */
    *(uint64_t *)(frame + 0x8e7a525a) = 0x1019560e0;  /* 0x1001a16d0 */
    *(uint64_t *)(frame + 0x8e7a5256) = 0x6c1b;  /* 0x1001a16d8 */
    *(uint64_t *)(frame + 0x8e7a524a) = 0x1019c5920;  /* 0x1001a16e4 */
    *(uint64_t *)(frame + 0x8e7a523a) = 0x1019c5930;  /* 0x1001a16f0 */
    *(uint64_t *)(frame + 0x8e7a522a) = 0x1019560e0;  /* 0x1001a16f4 */
    *(uint64_t *)(frame + 0x8e7a5226) = 0x6c1e;  /* 0x1001a16fc */
    *(uint64_t *)(frame + 0x8e7a521a) = 0x1019560e0;  /* 0x1001a1700 */
    *(uint64_t *)(frame + 0x8e7a5216) = 0x6c1f;  /* 0x1001a1708 */
    *(uint64_t *)(frame + 0x8e7a520a) = 0x1019c5940;  /* 0x1001a1714 */
    *(uint64_t *)(frame + 0x8e7a51fa) = 0x1019c5950;  /* 0x1001a1720 */
    *(uint64_t *)(frame + 0x8e7a51ea) = 0x1019c5960;  /* 0x1001a172c */
    *(uint64_t *)(frame + 0x8e7a51da) = 0x1019c5970;  /* 0x1001a1738 */
    *(uint64_t *)(frame + 0x8e7a51ca) = 0x1019c5980;  /* 0x1001a1744 */
    *(uint64_t *)(frame + 0x8e7a51ba) = 0x1019560e0;  /* 0x1001a1748 */
    *(uint64_t *)(frame + 0x8e7a51b6) = 0x6c25;  /* 0x1001a1750 */
    *(uint64_t *)(frame + 0x8e7a51aa) = 0x1019c5990;  /* 0x1001a175c */
    *(uint64_t *)(frame + 0x8e7a519a) = 0x1019c59a0;  /* 0x1001a1768 */
    *(uint64_t *)(frame + 0x8e7a518a) = 0x1019560e0;  /* 0x1001a176c */
    *(uint64_t *)(frame + 0x8e7a5186) = 0x6c28;  /* 0x1001a1774 */
    *(uint64_t *)(frame + 0x8e7a517a) = 0x1019c59b0;  /* 0x1001a1780 */
    *(uint64_t *)(frame + 0x8e7a516a) = 0x1019c59c0;  /* 0x1001a178c */
    *(uint64_t *)(frame + 0x8e7a515a) = 0x1019c59d0;  /* 0x1001a1798 */
    *(uint64_t *)(frame + 0x8e7a514a) = 0x1019c59e0;  /* 0x1001a17a4 */
    *(uint64_t *)(frame + 0x8e7a513a) = 0x1019c59f0;  /* 0x1001a17b0 */
    *(uint64_t *)(frame + 0x8e7a512a) = 0x1019560e0;  /* 0x1001a17b4 */
    *(uint64_t *)(frame + 0x8e7a5126) = 0x6c2e;  /* 0x1001a17bc */
    *(uint64_t *)(frame + 0x8e7a511a) = 0x1019c5a00;  /* 0x1001a17c8 */
    *(uint64_t *)(frame + 0x8e7a510a) = 0x1019560e0;  /* 0x1001a17cc */
    *(uint64_t *)(frame + 0x8e7a5106) = 0x6c30;  /* 0x1001a17d4 */
    *(uint64_t *)(frame + 0x8e7a50fa) = 0x1019c5a10;  /* 0x1001a17e0 */
    *(uint64_t *)(frame + 0x8e7a50ea) = 0x1019c5a20;  /* 0x1001a17ec */
    *(uint64_t *)(frame + 0x8e7a50da) = 0x1019560e0;  /* 0x1001a17f0 */
    *(uint64_t *)(frame + 0x8e7a50d6) = 0x6c33;  /* 0x1001a17f8 */
    *(uint64_t *)(frame + 0x8e7a50ca) = 0x1019560e0;  /* 0x1001a17fc */
    *(uint64_t *)(frame + 0x8e7a50c6) = 0x6c35;  /* 0x1001a1804 */
    *(uint64_t *)(frame + 0x8e7a50ba) = 0x1019c5a30;  /* 0x1001a1810 */
    *(uint64_t *)(frame + 0x8e7a50aa) = 0x1019c5a40;  /* 0x1001a181c */
    *(uint64_t *)(frame + 0x8e7a509a) = 0x1019560e0;  /* 0x1001a1820 */
    *(uint64_t *)(frame + 0x8e7a5096) = 0x6c38;  /* 0x1001a1828 */
    *(uint64_t *)(frame + 0x8e7a508a) = 0x1019c5a50;  /* 0x1001a1834 */
    *(uint64_t *)(frame + 0x8e7a507a) = 0x1019c5a60;  /* 0x1001a1840 */
    *(uint64_t *)(frame + 0x8e7a506a) = 0x1019c5a70;  /* 0x1001a184c */
    *(uint64_t *)(frame + 0x8e7a505a) = 0x1019c5a80;  /* 0x1001a1858 */
    *(uint64_t *)(frame + 0x8e7a504a) = 0x1019560e0;  /* 0x1001a185c */
    *(uint64_t *)(frame + 0x8e7a5046) = 0x6c3f;  /* 0x1001a1864 */
    *(uint64_t *)(frame + 0x8e7a503a) = 0x1019c5a90;  /* 0x1001a1870 */
    *(uint64_t *)(frame + 0x8e7a502a) = 0x1019c5aa0;  /* 0x1001a187c */
    *(uint64_t *)(frame + 0x8e7a501a) = 0x1019c5ab0;  /* 0x1001a1888 */
    *(uint64_t *)(frame + 0x8e7a500a) = 0x1019c5ac0;  /* 0x1001a1894 */
    *(uint64_t *)(frame + 0x8e7a4ffa) = 0x1019c5ad0;  /* 0x1001a18a0 */
    *(uint64_t *)(frame + 0x8e7a4fea) = 0x1019560e0;  /* 0x1001a18a4 */
    *(uint64_t *)(frame + 0x8e7a4fe6) = 0x6c46;  /* 0x1001a18ac */
    *(uint64_t *)(frame + 0x8e7a4fda) = 0x1019c5ae0;  /* 0x1001a18b8 */
    *(uint64_t *)(frame + 0x8e7a4fca) = 0x1019c5af0;  /* 0x1001a18c4 */
    *(uint64_t *)(frame + 0x8e7a4fba) = 0x1019560e0;  /* 0x1001a18c8 */
    *(uint64_t *)(frame + 0x8e7a4fb6) = 0x6c49;  /* 0x1001a18d0 */
    *(uint64_t *)(frame + 0x8e7a4faa) = 0x1019c5b00;  /* 0x1001a18dc */
    *(uint64_t *)(frame + 0x8e7a4f9a) = 0x1019c5b10;  /* 0x1001a18e8 */
    *(uint64_t *)(frame + 0x8e7a4f8a) = 0x1019560e0;  /* 0x1001a18ec */
    *(uint64_t *)(frame + 0x8e7a4f86) = 0x6c4c;  /* 0x1001a18f4 */
    *(uint64_t *)(frame + 0x8e7a4f7a) = 0x1019c5b20;  /* 0x1001a1900 */
    *(uint64_t *)(frame + 0x8e7a4f6a) = 0x1019c5b30;  /* 0x1001a190c */
    *(uint64_t *)(frame + 0x8e7a4f5a) = 0x1019c5b40;  /* 0x1001a1918 */
    *(uint64_t *)(frame + 0x8e7a4f4a) = 0x1019c5b50;  /* 0x1001a1924 */
    *(uint64_t *)(frame + 0x8e7a4f3a) = 0x1019560e0;  /* 0x1001a1928 */
    *(uint64_t *)(frame + 0x8e7a4f36) = 0x6c52;  /* 0x1001a1930 */
    *(uint64_t *)(frame + 0x8e7a4f2a) = 0x1019c5b60;  /* 0x1001a193c */
    *(uint64_t *)(frame + 0x8e7a4f1a) = 0x1019c5b70;  /* 0x1001a1948 */
    *(uint64_t *)(frame + 0x8e7a4f0a) = 0x1019c5b80;  /* 0x1001a1954 */
    *(uint64_t *)(frame + 0x8e7a4efa) = 0x1019c5b90;  /* 0x1001a1960 */
    *(uint64_t *)(frame + 0x8e7a4eea) = 0x1019c5ba0;  /* 0x1001a196c */
    *(uint64_t *)(frame + 0x8e7a4eda) = 0x1019c5bb0;  /* 0x1001a1978 */
    *(uint64_t *)(frame + 0x8e7a4eca) = 0x1019c5bc0;  /* 0x1001a1984 */
    *(uint64_t *)(frame + 0x8e7a4eba) = 0x1019560e0;  /* 0x1001a1988 */
    *(uint64_t *)(frame + 0x8e7a4eb6) = 0x6c5b;  /* 0x1001a1990 */
    *(uint64_t *)(frame + 0x8e7a4eaa) = 0x1019c5bd0;  /* 0x1001a199c */
    *(uint64_t *)(frame + 0x8e7a4e9a) = 0x1019c5be0;  /* 0x1001a19a8 */
    *(uint64_t *)(frame + 0x8e7a4e8a) = 0x1019560e0;  /* 0x1001a19ac */
    *(uint64_t *)(frame + 0x8e7a4e86) = 0x6c5e;  /* 0x1001a19b4 */
    *(uint64_t *)(frame + 0x8e7a4e7a) = 0x1019c5bf0;  /* 0x1001a19c0 */
    *(uint64_t *)(frame + 0x8e7a4e6a) = 0x1019c5c00;  /* 0x1001a19cc */
    *(uint64_t *)(frame + 0x8e7a4e5a) = 0x1019c5c10;  /* 0x1001a19d8 */
    *(uint64_t *)(frame + 0x8e7a4e4a) = 0x1019c5c20;  /* 0x1001a19e4 */
    *(uint64_t *)(frame + 0x8e7a4e3a) = 0x1019c5c30;  /* 0x1001a19f0 */
    *(uint64_t *)(frame + 0x8e7a4e2a) = 0x1019560e0;  /* 0x1001a19f4 */
    *(uint64_t *)(frame + 0x8e7a4e26) = 0x6c64;  /* 0x1001a19fc */
    *(uint64_t *)(frame + 0x8e7a4e1a) = 0x1019c5c40;  /* 0x1001a1a08 */
    *(uint64_t *)(frame + 0x8e7a4e0a) = 0x1019c5c50;  /* 0x1001a1a14 */
    *(uint64_t *)(frame + 0x8e7a4dfa) = 0x1019560e0;  /* 0x1001a1a18 */
    *(uint64_t *)(frame + 0x8e7a4df6) = 0x6c35;  /* 0x1001a1a1c */
    *(uint64_t *)(frame + 0x8e7a4dea) = 0x1019560e0;  /* 0x1001a1a20 */
    *(uint64_t *)(frame + 0x8e7a4de6) = 0x6c68;  /* 0x1001a1a28 */
    *(uint64_t *)(frame + 0x8e7a4dda) = 0x1019c5c60;  /* 0x1001a1a3c */
    *(uint64_t *)(frame + 0x8e7a4dca) = 0x1019c5c70;  /* 0x1001a1a40 */
    *(uint64_t *)(frame + 0x8e7a4dba) = 0x1019560e0;  /* 0x1001a1a44 */
    *(uint64_t *)(frame + 0x8e7a4db6) = 0x6c6b;  /* 0x1001a1a54 */
    *(uint64_t *)(frame + 0x8e7a4daa) = 0x1019c5c80;  /* 0x1001a1a58 */
    *(uint64_t *)(frame + 0x8e7a4d9a) = 0x1019c5c90;  /* 0x1001a1a64 */
    *(uint64_t *)(frame + 0x8e7a4d8a) = 0x1019560e0;  /* 0x1001a1a68 */
    *(uint64_t *)(frame + 0x8e7a4d86) = 0x6c34;  /* 0x1001a1a70 */
    *(uint64_t *)(frame + 0x8e7a4d7a) = 0x1019560e0;  /* 0x1001a1a74 */
    *(uint64_t *)(frame + 0x8e7a4d76) = 0x6c6f;  /* 0x1001a1a7c */
    *(uint64_t *)(frame + 0x8e7a4d6a) = 0x1019560e0;  /* 0x1001a1a80 */
    *(uint64_t *)(frame + 0x8e7a4d66) = 0x6c74;  /* 0x1001a1a88 */
    *(uint64_t *)(frame + 0x8e7a4d56) = 0x6c71;  /* 0x1001a1a90 */
    *(uint64_t *)(frame + 0x8e7a4d5a) = 0x1019560e0;  /* 0x1001a1a9c */
    *(uint64_t *)(frame + 0x8e7a4d4a) = 0x1019c5ca0;  /* 0x1001a1aa0 */
    *(uint64_t *)(frame + 0x8e7a4d3a) = 0x1019c5cb0;  /* 0x1001a1aac */
    *(uint64_t *)(frame + 0x8e7a4d2a) = 0x1019560e0;  /* 0x1001a1ab0 */
    *(uint64_t *)(frame + 0x8e7a4d26) = 0x6c74;  /* 0x1001a1ab4 */
    *(uint64_t *)(frame + 0x8e7a4d1a) = 0x1019c5cc0;  /* 0x1001a1ac0 */
    *(uint64_t *)(frame + 0x8e7a4d0a) = 0x1019c5cd0;  /* 0x1001a1acc */
    *(uint64_t *)(frame + 0x8e7a4cfa) = 0x1019c5ce0;  /* 0x1001a1ad8 */
    *(uint64_t *)(frame + 0x8e7a4cea) = 0x1019c5cf0;  /* 0x1001a1ae4 */
    *(uint64_t *)(frame + 0x8e7a4cda) = 0x1019c5d00;  /* 0x1001a1af0 */
    *(uint64_t *)(frame + 0x8e7a4cca) = 0x1019560e0;  /* 0x1001a1af4 */
    *(uint64_t *)(frame + 0x8e7a4cc6) = 0x6c7b;  /* 0x1001a1afc */
    *(uint64_t *)(frame + 0x8e7a4cba) = 0x1019c5d10;  /* 0x1001a1b08 */
    *(uint64_t *)(frame + 0x8e7a4caa) = 0x1019c5d20;  /* 0x1001a1b14 */
    *(uint64_t *)(frame + 0x8e7a4c9a) = 0x1019560e0;  /* 0x1001a1b18 */
    *(uint64_t *)(frame + 0x8e7a4c96) = 0x6c7e;  /* 0x1001a1b20 */
    *(uint64_t *)(frame + 0x8e7a4c8a) = 0x1019c5d30;  /* 0x1001a1b2c */
    *(uint64_t *)(frame + 0x8e7a4c7a) = 0x1019c5d40;  /* 0x1001a1b38 */
    *(uint64_t *)(frame + 0x8e7a4c6a) = 0x1019560e0;  /* 0x1001a1b3c */
    *(uint64_t *)(frame + 0x8e7a4c66) = 0x6c81;  /* 0x1001a1b44 */
    *(uint64_t *)(frame + 0x8e7a4c5a) = 0x1019c5d50;  /* 0x1001a1b50 */
    *(uint64_t *)(frame + 0x8e7a4c4a) = 0x1019c5d60;  /* 0x1001a1b5c */
    *(uint64_t *)(frame + 0x8e7a4c3a) = 0x1019560e0;  /* 0x1001a1b60 */
    *(uint64_t *)(frame + 0x8e7a4c36) = 0x6c84;  /* 0x1001a1b68 */
    *(uint64_t *)(frame + 0x8e7a4c2a) = 0x1019c5d70;  /* 0x1001a1b74 */
    *(uint64_t *)(frame + 0x8e7a4c1a) = 0x1019c5d80;  /* 0x1001a1b80 */
    *(uint64_t *)(frame + 0x8e7a4c0a) = 0x1019560e0;  /* 0x1001a1b84 */
    *(uint64_t *)(frame + 0x8e7a4c06) = 0x6c87;  /* 0x1001a1b8c */
    *(uint64_t *)(frame + 0x8e7a4bfa) = 0x1019c5d90;  /* 0x1001a1b98 */
    *(uint64_t *)(frame + 0x8e7a4bea) = 0x1019c5da0;  /* 0x1001a1ba4 */
    *(uint64_t *)(frame + 0x8e7a4bda) = 0x1019c5db0;  /* 0x1001a1bb0 */
    *(uint64_t *)(frame + 0x8e7a4bca) = 0x1019c5dc0;  /* 0x1001a1bbc */
    *(uint64_t *)(frame + 0x8e7a4bba) = 0x1019c5dd0;  /* 0x1001a1bc8 */
    *(uint64_t *)(frame + 0x8e7a4baa) = 0x1019560e0;  /* 0x1001a1bcc */
    *(uint64_t *)(frame + 0x8e7a4ba6) = 0x6c8d;  /* 0x1001a1bd4 */
    *(uint64_t *)(frame + 0x8e7a4b9a) = 0x1019c5de0;  /* 0x1001a1be0 */
    *(uint64_t *)(frame + 0x8e7a4b8a) = 0x1019c5df0;  /* 0x1001a1bec */
    *(uint64_t *)(frame + 0x8e7a4b7a) = 0x1019560e0;  /* 0x1001a1bf0 */
    *(uint64_t *)(frame + 0x8e7a4b76) = 0x6c90;  /* 0x1001a1bf8 */
    *(uint64_t *)(frame + 0x8e7a4b6a) = 0x1019560e0;  /* 0x1001a1bfc */
    *(uint64_t *)(frame + 0x8e7a4b66) = 0x6c91;  /* 0x1001a1c04 */
    *(uint64_t *)(frame + 0x8e7a4b5a) = 0x1019c5e00;  /* 0x1001a1c10 */
    *(uint64_t *)(frame + 0x8e7a4b4a) = 0x1019c5e10;  /* 0x1001a1c1c */
    *(uint64_t *)(frame + 0x8e7a4b3a) = 0x1019560e0;  /* 0x1001a1c20 */
    *(uint64_t *)(frame + 0x8e7a4b36) = 0x6c94;  /* 0x1001a1c28 */
    *(uint64_t *)(frame + 0x8e7a4b2a) = 0x1019c5e20;  /* 0x1001a1c34 */
    *(uint64_t *)(frame + 0x8e7a4b1a) = 0x1019c5e30;  /* 0x1001a1c40 */
    *(uint64_t *)(frame + 0x8e7a4b0a) = 0x1019560e0;  /* 0x1001a1c44 */
    *(uint64_t *)(frame + 0x8e7a4b06) = 0x6c97;  /* 0x1001a1c4c */
    *(uint64_t *)(frame + 0x8e7a4afa) = 0x1019c5e40;  /* 0x1001a1c58 */
    *(uint64_t *)(frame + 0x8e7a4aea) = 0x1019c5e50;  /* 0x1001a1c64 */
    *(uint64_t *)(frame + 0x8e7a4ada) = 0x1019560e0;  /* 0x1001a1c68 */
    *(uint64_t *)(frame + 0x8e7a4ad6) = 0x6c9a;  /* 0x1001a1c70 */
    *(uint64_t *)(frame + 0x8e7a4aca) = 0x1019560e0;  /* 0x1001a1c74 */
    *(uint64_t *)(frame + 0x8e7a4ac6) = 0x6c9b;  /* 0x1001a1c7c */
    *(uint64_t *)(frame + 0x8e7a4aba) = 0x1019c5e60;  /* 0x1001a1c88 */
    *(uint64_t *)(frame + 0x8e7a4aaa) = 0x1019c5e70;  /* 0x1001a1c94 */
    *(uint64_t *)(frame + 0x8e7a4a9a) = 0x1019c5e80;  /* 0x1001a1ca0 */
    *(uint64_t *)(frame + 0x8e7a4a8a) = 0x1019560e0;  /* 0x1001a1ca4 */
    *(uint64_t *)(frame + 0x8e7a4a86) = 0x6c9f;  /* 0x1001a1cac */
    *(uint64_t *)(frame + 0x8e7a4a7a) = 0x1019560e0;  /* 0x1001a1cb0 */
    *(uint64_t *)(frame + 0x8e7a4a76) = 0x6ca0;  /* 0x1001a1cb8 */
    *(uint64_t *)(frame + 0x8e7a4a6a) = 0x1019c5e90;  /* 0x1001a1cc4 */
    *(uint64_t *)(frame + 0x8e7a4a5a) = 0x1019c5ea0;  /* 0x1001a1cd0 */
    *(uint64_t *)(frame + 0x8e7a4a4a) = 0x1019c5eb0;  /* 0x1001a1cdc */
    *(uint64_t *)(frame + 0x8e7a4a3a) = 0x1019560e0;  /* 0x1001a1ce0 */
    *(uint64_t *)(frame + 0x8e7a4a36) = 0x6ca4;  /* 0x1001a1ce8 */
    *(uint64_t *)(frame + 0x8e7a4a2a) = 0x1019560e0;  /* 0x1001a1cec */
    *(uint64_t *)(frame + 0x8e7a4a26) = 0x6c81;  /* 0x1001a1cf0 */
    *(uint64_t *)(frame + 0x8e7a4a1a) = 0x1019c5ec0;  /* 0x1001a1cfc */
    *(uint64_t *)(frame + 0x8e7a4a0a) = 0x1019c5ed0;  /* 0x1001a1d08 */
    *(uint64_t *)(frame + 0x8e7a49fa) = 0x1019560e0;  /* 0x1001a1d0c */
    *(uint64_t *)(frame + 0x8e7a49f6) = 0x6ca9;  /* 0x1001a1d14 */
    *(uint64_t *)(frame + 0x8e7a49ea) = 0x1019560e0;  /* 0x1001a1d18 */
    *(uint64_t *)(frame + 0x8e7a49e6) = 0x6caa;  /* 0x1001a1d20 */
    *(uint64_t *)(frame + 0x8e7a49da) = 0x1019c5ee0;  /* 0x1001a1d2c */
    *(uint64_t *)(frame + 0x8e7a49ca) = 0x1019c5ef0;  /* 0x1001a1d38 */
    *(uint64_t *)(frame + 0x8e7a49ba) = 0x1019560e0;  /* 0x1001a1d3c */
    *(uint64_t *)(frame + 0x8e7a49b6) = 0x6bf0;  /* 0x1001a1d44 */
    *(uint64_t *)(frame + 0x8e7a49aa) = 0x1019560e0;  /* 0x1001a1d48 */
    *(uint64_t *)(frame + 0x8e7a49a6) = 0x6bf3;  /* 0x1001a1d50 */
    *(uint64_t *)(frame + 0x8e7a499a) = 0x1019560e0;  /* 0x1001a1d54 */
    *(uint64_t *)(frame + 0x8e7a4996) = 0x6bf6;  /* 0x1001a1d5c */
    *(uint64_t *)(frame + 0x8e7a498a) = 0x1019560e0;  /* 0x1001a1d60 */
    *(uint64_t *)(frame + 0x8e7a4986) = 0x6bf9;  /* 0x1001a1d68 */
    *(uint64_t *)(frame + 0x8e7a497a) = 0x1019560e0;  /* 0x1001a1d6c */
    *(uint64_t *)(frame + 0x8e7a4976) = 0x6bfc;  /* 0x1001a1d74 */
    *(uint64_t *)(frame + 0x8e7a496a) = 0x1019560e0;  /* 0x1001a1d78 */
    *(uint64_t *)(frame + 0x8e7a4966) = 0x6c00;  /* 0x1001a1d80 */
    *(uint64_t *)(frame + 0x8e7a495a) = 0x1019560e0;  /* 0x1001a1d84 */
    *(uint64_t *)(frame + 0x8e7a4956) = 0x6c03;  /* 0x1001a1d8c */
    *(uint64_t *)(frame + 0x8e7a494a) = 0x1019560e0;  /* 0x1001a1d90 */
    *(uint64_t *)(frame + 0x8e7a4946) = 0x6c06;  /* 0x1001a1d98 */
    *(uint64_t *)(frame + 0x8e7a493a) = 0x1019560e0;  /* 0x1001a1d9c */
    *(uint64_t *)(frame + 0x8e7a4936) = 0x6c09;  /* 0x1001a1da4 */
    *(uint64_t *)(frame + 0x8e7a492a) = 0x1019560e0;  /* 0x1001a1da8 */
    *(uint64_t *)(frame + 0x8e7a4926) = 0x6c0c;  /* 0x1001a1db0 */
    *(uint64_t *)(frame + 0x8e7a491a) = 0x1019560e0;  /* 0x1001a1db4 */
    *(uint64_t *)(frame + 0x8e7a4916) = 0x6c0f;  /* 0x1001a1dbc */
    *(uint64_t *)(frame + 0x8e7a490a) = 0x1019560e0;  /* 0x1001a1dc0 */
    *(uint64_t *)(frame + 0x8e7a4906) = 0x6c13;  /* 0x1001a1dc8 */
    *(uint64_t *)(frame + 0x8e7a48fa) = 0x1019560e0;  /* 0x1001a1dcc */
    *(uint64_t *)(frame + 0x8e7a48f6) = 0x6c16;  /* 0x1001a1dd4 */
    *(uint64_t *)(frame + 0x8e7a48ea) = 0x1019560e0;  /* 0x1001a1dd8 */
    *(uint64_t *)(frame + 0x8e7a48e6) = 0x6c19;  /* 0x1001a1de0 */
    *(uint64_t *)(frame + 0x8e7a48da) = 0x1019560e0;  /* 0x1001a1de4 */
    *(uint64_t *)(frame + 0x8e7a48d6) = 0x6c1c;  /* 0x1001a1dec */
    *(uint64_t *)(frame + 0x8e7a48ca) = 0x1019560e0;  /* 0x1001a1df0 */
    *(uint64_t *)(frame + 0x8e7a48c6) = 0x6c20;  /* 0x1001a1df8 */
    *(uint64_t *)(frame + 0x8e7a48ba) = 0x1019560e0;  /* 0x1001a1dfc */
    *(uint64_t *)(frame + 0x8e7a48b6) = 0x6c23;  /* 0x1001a1e04 */
    *(uint64_t *)(frame + 0x8e7a48aa) = 0x1019560e0;  /* 0x1001a1e08 */
    *(uint64_t *)(frame + 0x8e7a48a6) = 0x6c26;  /* 0x1001a1e10 */
    *(uint64_t *)(frame + 0x8e7a489a) = 0x1019560e0;  /* 0x1001a1e14 */
    *(uint64_t *)(frame + 0x8e7a4896) = 0x6c29;  /* 0x1001a1e1c */
    *(uint64_t *)(frame + 0x8e7a488a) = 0x1019560e0;  /* 0x1001a1e20 */
    *(uint64_t *)(frame + 0x8e7a4886) = 0x6c2c;  /* 0x1001a1e28 */
    *(uint64_t *)(frame + 0x8e7a487a) = 0x1019560e0;  /* 0x1001a1e2c */
    *(uint64_t *)(frame + 0x8e7a4876) = 0x6c31;  /* 0x1001a1e34 */
    *(uint64_t *)(frame + 0x8e7a486a) = 0x1019560e0;  /* 0x1001a1e38 */
    *(uint64_t *)(frame + 0x8e7a4866) = 0x6c36;  /* 0x1001a1e40 */
    *(uint64_t *)(frame + 0x8e7a485a) = 0x1019560e0;  /* 0x1001a1e44 */
    *(uint64_t *)(frame + 0x8e7a4856) = 0x6c39;  /* 0x1001a1e4c */
    *(uint64_t *)(frame + 0x8e7a484a) = 0x1019560e0;  /* 0x1001a1e50 */
    *(uint64_t *)(frame + 0x8e7a4846) = 0x6c3c;  /* 0x1001a1e58 */
    *(uint64_t *)(frame + 0x8e7a483a) = 0x1019560e0;  /* 0x1001a1e5c */
    *(uint64_t *)(frame + 0x8e7a4836) = 0x6c41;  /* 0x1001a1e64 */
    *(uint64_t *)(frame + 0x8e7a482a) = 0x1019560e0;  /* 0x1001a1e68 */
    *(uint64_t *)(frame + 0x8e7a4826) = 0x6c44;  /* 0x1001a1e70 */
    *(uint64_t *)(frame + 0x8e7a481a) = 0x1019560e0;  /* 0x1001a1e74 */
    *(uint64_t *)(frame + 0x8e7a4816) = 0x6c47;  /* 0x1001a1e7c */
    *(uint64_t *)(frame + 0x8e7a480a) = 0x1019560e0;  /* 0x1001a1e80 */
    *(uint64_t *)(frame + 0x8e7a4806) = 0x6c4a;  /* 0x1001a1e88 */
    *(uint64_t *)(frame + 0x8e7a47fa) = 0x1019560e0;  /* 0x1001a1e8c */
    *(uint64_t *)(frame + 0x8e7a47f6) = 0x6c4d;  /* 0x1001a1e94 */
    *(uint64_t *)(frame + 0x8e7a47ea) = 0x1019560e0;  /* 0x1001a1e98 */
    *(uint64_t *)(frame + 0x8e7a47e6) = 0x6c50;  /* 0x1001a1ea0 */
    *(uint64_t *)(frame + 0x8e7a47da) = 0x1019560e0;  /* 0x1001a1ea4 */
    *(uint64_t *)(frame + 0x8e7a47d6) = 0x6c53;  /* 0x1001a1eac */
    *(uint64_t *)(frame + 0x8e7a47ca) = 0x1019560e0;  /* 0x1001a1eb0 */
    *(uint64_t *)(frame + 0x8e7a47c6) = 0x6c56;  /* 0x1001a1eb8 */
    *(uint64_t *)(frame + 0x8e7a47ba) = 0x1019560e0;  /* 0x1001a1ebc */
    *(uint64_t *)(frame + 0x8e7a47b6) = 0x6c59;  /* 0x1001a1ec4 */
    *(uint64_t *)(frame + 0x8e7a47aa) = 0x1019560e0;  /* 0x1001a1ec8 */
    *(uint64_t *)(frame + 0x8e7a47a6) = 0x6c5c;  /* 0x1001a1ed0 */
    *(uint64_t *)(frame + 0x8e7a479a) = 0x1019560e0;  /* 0x1001a1ed4 */
    *(uint64_t *)(frame + 0x8e7a4796) = 0x6c5f;  /* 0x1001a1edc */
    *(uint64_t *)(frame + 0x8e7a478a) = 0x1019560e0;  /* 0x1001a1ee0 */
    *(uint64_t *)(frame + 0x8e7a4786) = 0x6c62;  /* 0x1001a1ee8 */
    *(uint64_t *)(frame + 0x8e7a477a) = 0x1019560e0;  /* 0x1001a1eec */
    *(uint64_t *)(frame + 0x8e7a4776) = 0x6c65;  /* 0x1001a1ef4 */
    *(uint64_t *)(frame + 0x8e7a476a) = 0x1019560e0;  /* 0x1001a1ef8 */
    *(uint64_t *)(frame + 0x8e7a4766) = 0x6c69;  /* 0x1001a1f00 */
    *(uint64_t *)(frame + 0x8e7a475a) = 0x1019560e0;  /* 0x1001a1f04 */
    *(uint64_t *)(frame + 0x8e7a4756) = 0x6c6c;  /* 0x1001a1f0c */
    *(uint64_t *)(frame + 0x8e7a474a) = 0x1019560e0;  /* 0x1001a1f10 */
    *(uint64_t *)(frame + 0x8e7a4746) = 0x6c72;  /* 0x1001a1f18 */
    *(uint64_t *)(frame + 0x8e7a473a) = 0x1019560e0;  /* 0x1001a1f1c */
    *(uint64_t *)(frame + 0x8e7a4736) = 0x6c76;  /* 0x1001a1f24 */
    *(uint64_t *)(frame + 0x8e7a472a) = 0x1019560e0;  /* 0x1001a1f28 */
    *(uint64_t *)(frame + 0x8e7a4726) = 0x6c79;  /* 0x1001a1f30 */
    *(uint64_t *)(frame + 0x8e7a471a) = 0x1019560e0;  /* 0x1001a1f34 */
    *(uint64_t *)(frame + 0x8e7a4716) = 0x6c7c;  /* 0x1001a1f3c */
    *(uint64_t *)(frame + 0x8e7a470a) = 0x1019560e0;  /* 0x1001a1f40 */
    *(uint64_t *)(frame + 0x8e7a4706) = 0x6c7f;  /* 0x1001a1f48 */
    *(uint64_t *)(frame + 0x8e7a46fa) = 0x1019560e0;  /* 0x1001a1f4c */
    *(uint64_t *)(frame + 0x8e7a46f6) = 0x6c82;  /* 0x1001a1f54 */
    *(uint64_t *)(frame + 0x8e7a46ea) = 0x1019560e0;  /* 0x1001a1f58 */
    *(uint64_t *)(frame + 0x8e7a46e6) = 0x6c85;  /* 0x1001a1f60 */
    *(uint64_t *)(frame + 0x8e7a46da) = 0x1019560e0;  /* 0x1001a1f64 */
    *(uint64_t *)(frame + 0x8e7a46d6) = 0x6c88;  /* 0x1001a1f6c */
    *(uint64_t *)(frame + 0x8e7a46ca) = 0x1019560e0;  /* 0x1001a1f70 */
    *(uint64_t *)(frame + 0x8e7a46c6) = 0x6c8b;  /* 0x1001a1f78 */
    *(uint64_t *)(frame + 0x8e7a46ba) = 0x1019560e0;  /* 0x1001a1f7c */
    *(uint64_t *)(frame + 0x8e7a46b6) = 0x6c8e;  /* 0x1001a1f84 */
    *(uint64_t *)(frame + 0x8e7a46aa) = 0x1019560e0;  /* 0x1001a1f88 */
    *(uint64_t *)(frame + 0x8e7a46a6) = 0x6c92;  /* 0x1001a1f90 */
    *(uint64_t *)(frame + 0x8e7a469a) = 0x1019560e0;  /* 0x1001a1f94 */
    *(uint64_t *)(frame + 0x8e7a4696) = 0x6c95;  /* 0x1001a1f9c */
    *(uint64_t *)(frame + 0x8e7a468a) = 0x1019560e0;  /* 0x1001a1fa0 */
    *(uint64_t *)(frame + 0x8e7a4686) = 0x6c98;  /* 0x1001a1fa8 */
    *(uint64_t *)(frame + 0x8e7a467a) = 0x1019560e0;  /* 0x1001a1fac */
    *(uint64_t *)(frame + 0x8e7a4676) = 0x6c9d;  /* 0x1001a1fb4 */
    *(uint64_t *)(frame + 0x8e7a466a) = 0x1019560e0;  /* 0x1001a1fb8 */
    *(uint64_t *)(frame + 0x8e7a4666) = 0x6ca2;  /* 0x1001a1fc0 */
    *(uint64_t *)(frame + 0x8e7a465a) = 0x1019560e0;  /* 0x1001a1fc4 */
    *(uint64_t *)(frame + 0x8e7a4656) = 0x6ca6;  /* 0x1001a1fcc */
    *(uint64_t *)(frame + 0x8e7a464a) = 0x1019560e0;  /* 0x1001a1fd0 */
    *(uint64_t *)(frame + 0x8e7a4646) = 0x6cab;  /* 0x1001a1fd8 */
    *(uint64_t *)(frame + 0x8e7a5506) = ((0x1edc1d994 & ~ 0x166ad7877) < 0x6e524a8f ? 1 : 0);  /* 0x1001a2038 */
    if (((0x1edc1d994 & ~ 0x166ad7877) < 0x6e524a8f ) goto L_1001a20ac;  /* 0x1001a2050 */
    goto L_1001a2054;  /* 0x1001a2050 */
    /* 0x1001a2074: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x8e7a54f6) = 0x0;  /* 0x1001a2098 */
    goto L_1001a2104;  /* dispatch[0] */  /* 0x1001a20a8 */
    /* 0x1001a20cc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x8e7a54f6) = 0x0;  /* 0x1001a20f0 */
    goto L_1001a2104;  /* dispatch[0] */  /* 0x1001a2100 */
    /* 0x1001a2140: umull x12, w12, w13 */
    uint64_t v12_2178 = (0xcea670ff | ~ (0x4c341a26 | ~ 0xda1ed62d) >> 0x3d & ~ 0xaedc1250) madd (0xcea670ff & ~ (0x4c341a26 | ~ 0xda1ed62d) >> 0x3d & ~ 0xaedc1250);  /* 0x1001a2178 */
    *(uint64_t *)(frame + 0x8e7a54d6) = (v12_2178 > 0x6588da28 ? 1 : 0);  /* 0x1001a218c */
    *(uint64_t *)(frame + 0x8e7a54c6) = ((0x17f8ecfbd & ~ 0xc024408) != 0xdf42358 ? 1 : 0);  /* 0x1001a21d0 */
    if (((0x17f8ecfbd & ~ 0xc024408) != 0xdf42358 ) goto L_1001a21e4;  /* 0x1001a21e0 */
    goto L_1001a21a4;  /* 0x1001a21e0 */
    *(uint64_t *)(frame + 0x8e7a54b6) = 0x1;  /* 0x1001a21ec */
    goto L_1001a2200;  /* dispatch[1] */  /* 0x1001a21fc */
    *(uint64_t *)(frame + 0x8e7a54a6) = 0x1;  /* 0x1001a224c */
    goto L_1001a5dc0;  /* dispatch[1] */  /* 0x1001a22ac */
    *(uint64_t *)(frame + 0x8e7a4632) = 0x101941e2a;  /* 0x1001a22b0 */
    *(uint64_t *)(frame + 0x8e7a51d6) = 0x0;  /* 0x1001a22e4 */
    switch (0x0) {  /* table 0x710fe0fba1 */  /* 0x1001a22fc */
    }
L_1001a2300:;
    /* 0x1001a2338: umull x8, w8, w9 */
    uint64_t v8_234c = ((w28 & ~ 0x448a45a0) | (0x448a45a0 & ~ w28) ^ (w28 & ~ 0x2fb4a715) | (0x2fb4a715 & ~ w28) >> 0x3e == 0x975ae224 ? 1 : 0);  /* 0x1001a234c */
    *(uint64_t *)(frame + 0x8e7a51c6) = v8_234c;  /* 0x1001a2354 */
    switch (v8_234c) {  /* table 0x318928b3e608c8b7 */  /* 0x1001a2364 */
    }
    *(uint64_t *)(frame + 0x8e7a51a6) = 0x0;  /* 0x1001a23a8 */
    switch (0x0) {  /* table 0x77124bb97c20e5eb */  /* 0x1001a23bc */
    }
    goto L_1001a2300;  /* 0x1001a23c0 */
L_1001a23c4:;
    _strcmp(0x101941e2a, x22);  /* 0x1001a2424 */
    *(uint64_t *)(frame + 0x8e7a5196) = ((0xd3e3c6de | (frame + 0x8e7a46ca)) madd (0xd3e3c6de & (frame + 0x8e7a46ca)) + 0x6a7d322c == 0x60a5b3f6 ? 1 : 0);  /* 0x1001a2428 */
    uint64_t v8_2430 = dispatch_table_1019c59a0[((0xd3e3c6de | (frame + 0x8e7a46ca)) madd (0xd3e3c6de & (frame + 0x8e7a46ca)) + 0x6a7d322c == 0x60a5b3f6 ? 1 : 0)];  /* 0x1001a2430 */
    goto *(v8_2430);  /* unresolved indirect jump */  /* 0x1001a2438 */
    uint64_t v8_2480 = (0xd5444e0 / 0x538ef10) + (0x38fb5e61 | ~ (0xd5444e0 / 0x538ef10)) + 0x1 ^ 0xa1e6ba84 + 0xc5631e2e - (0xc5631e2e & (0xd5444e0 / 0x538ef10) + (0x38fb5e61 | ~ (0xd5444e0 / 0x538ef10)) + 0x1 ^ 0xa1e6ba84);  /* 0x1001a2480 */
    *(uint64_t *)(frame + 0x8e7a5176) = (v8_2480 < 0x1e690286 ? 1 : 0);  /* 0x1001a2494 */
    *(uint64_t *)(frame + 0x8e7a5166) = ((w25 - 0xf1508ff3) - 0xdce03219 + w25 ^ 0xf883ab1 madd 0x449c8b68 < 0x5793ffcc ? 1 : 0);  /* 0x1001a24e4 */
    if (((w25 - 0xf1508ff3) - 0xdce03219 + w25 ^ 0xf883ab1 madd 0x449c8b68 < 0x5793ffcc ) goto L_1001a24f8;  /* 0x1001a24f4 */
    goto L_1001a249c;  /* 0x1001a24f4 */
    *(uint64_t *)(frame + 0x8e7a5156) = (0 == 0x0 ? 1 : 0);  /* 0x1001a2500 */
    if ((0 == 0x0 ) goto L_1001a2634;  /* 0x1001a2510 */
    goto L_1001a2528;  /* 0x1001a2510 */
    _strcmp(0x101941e2a, x22);  /* 0x1001a2520 */
    goto L_1001a23c4;  /* 0x1001a2524 */
L_1001a2528:;
    uint64_t v8_256c = (0xc68b1431 & ~ 0x4ae24b61 - 0xc68b1431 + 0x8c695f50) | ~ 0x640e4043 | ~ (0x640e4043 | ~ (0xc68b1431 & ~ 0x4ae24b61 - 0xc68b1431 + 0x8c695f50));  /* 0x1001a256c */
    *(uint64_t *)(frame + 0x8e7a5206) = ((v8_256c & 0x6f2a68f7) < 0xd9998b8e ? 1 : 0);  /* 0x1001a258c */
    if (((v8_256c & 0x6f2a68f7) < 0xd9998b8e ) goto L_1001a25a4;  /* 0x1001a25a0 */
    goto L_1001a25a4;  /* 0x1001a25a0 */
    *(uint64_t *)(frame + 0x8e7a51f6) = ((0x3f1c2b46 & ~ 0xaa8543cd) << 0x1 - 0x9599688b & 0xb0923c7d + 0x1c45095e ^ 0xdf226ff2 > 0x3ea4cb19 ? 1 : 0);  /* 0x1001a25f8 */
    uint64_t v8_2600 = dispatch_table_1019c5950[((0x3f1c2b46 & ~ 0xaa8543cd) << 0x1 - 0x9599688b & 0xb0923c7d + 0x1c45095e ^ 0xdf226ff2 > 0x3ea4cb19 ? 1 : 0)];  /* 0x1001a2600 */
    goto *(v8_2600);  /* unresolved indirect jump */  /* 0x1001a2608 */
    *(uint64_t *)(frame + 0x8e7a51e6) = ((x23 + 0x1) == 0x5 ? 1 : 0);  /* 0x1001a2618 */
    if (((x23 + 0x1) == 0x5 ) goto L_1001a2700;  /* 0x1001a2630 */
    goto L_1001a22b0;  /* 0x1001a2630 */
    /* 0x1001a2658: umull x8, w8, w9 */
    uint64_t v10_2690 = (0x8ef51fad & ~ 0x76721cba) >> 0x3c | 0x5ddc1962 madd (0x8ef51fad & ~ 0x76721cba) >> 0x3c & 0x2 & ~ 0x7e580f19 * (0x7e580f19 & ~ (0x8ef51fad & ~ 0x76721cba) >> 0x3c | 0x5ddc1962 madd (0x8ef51fad & ~ 0x76721cba) >> 0x3c & 0x2);  /* 0x1001a2690 */
    uint64_t v8_269c = (0x8ef51fad & ~ 0x76721cba) >> 0x3c | 0x5ddc1962 madd (0x8ef51fad & ~ 0x76721cba) >> 0x3c & 0x2 | 0x7e580f19 madd (0x8ef51fad & ~ 0x76721cba) >> 0x3c | 0x5ddc1962 madd (0x8ef51fad & ~ 0x76721cba) >> 0x3c & 0x2 & 0x7e580f19;  /* 0x1001a269c */
    *(uint64_t *)(frame + 0x8e7a5146) = (v8_269c != 0x73fa93e ? 1 : 0);  /* 0x1001a26b0 */
    if ((v8_269c != 0x73fa93e ) goto L_1001a26c8;  /* 0x1001a26c4 */
    goto L_1001a26c8;  /* 0x1001a26c4 */
    *(uint64_t *)(frame + 0x8e7a5136) = 0;  /* 0x1001a26c8 */
    goto *(0x800810d0001a26dc);  /* unresolved indirect jump */  /* 0x1001a26d8 */
    *(uint64_t *)(frame + 0x8e7a5116) = 0x0;  /* 0x1001a26e8 */
    goto L_1001a2700;  /* dispatch[0] */  /* 0x1001a26fc */
    uint64_t v8_273c = (0xf0c8c4a0 / 0x90288312) * 0x5cd7740e + (0xf0c8c4a0 / 0x90288312) * 0x5cd7740e ^ 0xc754c120 - (0xf0c8c4a0 / 0x90288312) * 0x5cd7740e & ~ 0xc754c120;  /* 0x1001a273c */
    *(uint64_t *)(frame + 0x8e7a4ce6) = ((v8_273c | 0x37335d2e) < 0x7151bb5 ? 1 : 0);  /* 0x1001a275c */
    if (((v8_273c | 0x37335d2e) < 0x7151bb5 ) goto L_1001a2774;  /* 0x1001a2770 */
    goto L_1001a27a0;  /* 0x1001a2770 */
    /* 0x1001a277c: svc #0x80 */
    /* 0x1001a2784: svc #0x80 */
    goto L_1001a27a0;  /* 0x1001a278c */
L_1001a2790:;
    /* 0x1001a279c: svc #0x80 */
L_1001a27a0:;
    /* 0x1001a27cc: umull x8, w8, w9 */
    /* 0x1001a27ec: svc #0x80 */
    /* 0x1001a27f4: svc #0x80 */
    goto L_1001a2810;  /* 0x1001a27fc */
L_1001a2800:;
    /* 0x1001a280c: svc #0x80 */
L_1001a2810:;
    *(uint64_t *)(frame + 0x8e7a4cd6) = 0x1;  /* 0x1001a2810 */
    goto L_1001a2824;  /* dispatch[1] */  /* 0x1001a2820 */
    uint64_t v8_2884 = (0x3ffb1a28 | ~ (0x5d0a15a8 | ~ 0xf8e6b5b6)) madd (0x3ffb1a28 & ~ (0x5d0a15a8 | ~ 0xf8e6b5b6)) & 0xeea4fee0 + 0xdaea7b46 - 0xf406156d;  /* 0x1001a2884 */
    *(uint64_t *)(frame + 0x8e7a4cb6) = ((v8_2884 - 0xdaea7b46) == 0x9f2886a2 ? 1 : 0);  /* 0x1001a289c */
    if (((v8_2884 - 0xdaea7b46) == 0x9f2886a2 ) goto L_1001a28b4;  /* 0x1001a28b0 */
    goto L_1001a28c4;  /* 0x1001a28b0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a463a)) = 0x100152b30;  /* 0x1001a28c0 */
    /* 0x1001a28fc: umull x8, w8, w9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a463a)) = 0x100152b30;  /* 0x1001a2920 */
    *(uint64_t *)(frame + 0x8e7a4ca6) = 0x1;  /* 0x1001a2924 */
    goto L_1001a2938;  /* dispatch[1] */  /* 0x1001a2934 */
    uint64_t v12_29d0 = 0xaa3142dd & ~ (0xdc853593 & ~ 0x99be8cf8) | (0x99be8cf8 & ~ 0xdc853593) ^ 0xde9efc90 + 0xfe44471c - 0xc99eb33c - 0xfe44471c;  /* 0x1001a29d0 */
    uint64_t v13_29d4 = (0xdc853593 & ~ 0x99be8cf8) | (0x99be8cf8 & ~ 0xdc853593) ^ 0xde9efc90 + 0xfe44471c - 0xc99eb33c - 0xfe44471c & ~ 0xaa3142dd;  /* 0x1001a29d4 */
    uint64_t v13_29dc = (0xdc853593 & ~ 0x99be8cf8) | (0x99be8cf8 & ~ 0xdc853593) ^ 0xde9efc90 + 0xfe44471c - 0xc99eb33c - 0xfe44471c & 0xaa3142dd;  /* 0x1001a29dc */
    uint64_t v10_29e0 = (0xdc853593 & ~ 0x99be8cf8) | (0x99be8cf8 & ~ 0xdc853593) ^ 0xde9efc90 + 0xfe44471c - 0xc99eb33c - 0xfe44471c | 0xaa3142dd;  /* 0x1001a29e0 */
    *(uint64_t *)(frame + 0x8e7a4c86) = ((v10_29e0 madd v13_29dc) < 0xb8aa0e91 ? 1 : 0);  /* 0x1001a2a00 */
    *(uint64_t *)(frame + 0x8e7a4c76) = 0x1;  /* 0x1001a2a54 */
    goto L_1001a2a68;  /* dispatch[1] */  /* 0x1001a2a64 */
    /* 0x1001a2a84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4c56) = 0x1;  /* 0x1001a2ad0 */
    goto L_1001a2ae8;  /* dispatch[1] */  /* 0x1001a2ae0 */
    uint64_t v9_2b18 = (0xad6e8871 & ~ 0xcc13cb5b) << 0x1 - 0x617d432a - 0x1ae83bf6 | ~ 0x8fa110b0 * (0xad6e8871 & ~ 0xcc13cb5b) << 0x1 - 0x617d432a - 0x1ae83bf6 & ~ 0x8fa110b0;  /* 0x1001a2b18 */
    uint64_t v8_2b24 = (0xad6e8871 & ~ 0xcc13cb5b) << 0x1 - 0x617d432a - 0x1ae83bf6 | 0x8fa110b0 madd (0xad6e8871 & ~ 0xcc13cb5b) << 0x1 - 0x617d432a - 0x1ae83bf6 & 0x8fa110b0;  /* 0x1001a2b24 */
    *(uint64_t *)(frame + 0x8e7a4c46) = ((v8_2b24 + 0x53e80d45) > 0xf6ada365 ? 1 : 0);  /* 0x1001a2b48 */
    if (((v8_2b24 + 0x53e80d45) > 0xf6ada365 ) goto L_1001a2b5c;  /* 0x1001a2b58 */
    goto L_1001a2ae4;  /* 0x1001a2b58 */
    *(uint64_t *)(frame + 0x8e7a4c26) = ((0x12ed2cb9366d0953 & ~ 0xbe49e4b9) | ~ 0x12ed2cb9be6dedfb < 0x5cebf4fa ? 1 : 0);  /* 0x1001a2bb8 */
    if (((0x12ed2cb9366d0953 & ~ 0xbe49e4b9) | ~ 0x12ed2cb9be6dedfb < 0x5cebf4fa ) goto L_1001a2bd4;  /* 0x1001a2bc8 */
    goto L_1001a2bcc;  /* 0x1001a2bc8 */
    /* indirect call through ((0xd3e3c6de | (frame + 0x8e7a46ca)) madd (0xd3e3c6de & (frame + 0x8e7a46ca)) + 0x6a7d322c == 0x60a5b3f6 ? 1 : 0) */  /* 0x1001a2bcc */
    _getpid();  /* 0x1001a2bd0 */
    /* indirect call through ((0xd3e3c6de | (frame + 0x8e7a46ca)) madd (0xd3e3c6de & (frame + 0x8e7a46ca)) + 0x6a7d322c == 0x60a5b3f6 ? 1 : 0) */  /* 0x1001a2c34 */
    _getpid();  /* 0x1001a2c38 */
    *(uint64_t *)(frame + 0x8e7a4c16) = ((0x7fffffff & ~ 0x9b760d9d - 0x16489f261) | ~ 0xe0d69ee4 < 0x133188d9 ? 1 : 0);  /* 0x1001a2c3c */
    if (((0x7fffffff & ~ 0x9b760d9d - 0x16489f261) | ~ 0xe0d69ee4 < 0x133188d9 ) goto L_1001a2bcc;  /* 0x1001a2c50 */
    goto L_1001a2c54;  /* 0x1001a2c50 */
    *(uint64_t *)(frame + 0x8e7a4bf6) = 0x1;  /* 0x1001a2cb8 */
    *(uint64_t *)(frame + 0x8e7a4be6) = 0x1;  /* 0x1001a2d04 */
    goto L_1001a2d18;  /* dispatch[1] */  /* 0x1001a2d14 */
    *(uint64_t *)(frame + 0x8e7a4bd6) = (0 > 0x0 ? 1 : 0);  /* 0x1001a2d20 */
    if ((0 > 0x0 ) goto L_1001a2d34;  /* 0x1001a2d30 */
    goto L_1001a2eec;  /* 0x1001a2d30 */
    *(uint64_t *)(frame + 0x8e7a4bc6) = 0x0;  /* 0x1001a2da8 */
    goto L_1001a2dbc;  /* dispatch[0] */  /* 0x1001a2db8 */
    _kill(0, 0x9, 0x1);  /* 0x1001a2dc4 */
    _kill(0, 0x9, 0x1);  /* 0x1001a2e18 */
    *(uint64_t *)(frame + 0x8e7a4bb6) = ((0x11eded4d & ~ 0x41ae00e8) & 0x6e815746 madd 0xae4c082d > 0x2cf4e203 ? 1 : 0);  /* 0x1001a2e1c */
    if (((0x11eded4d & ~ 0x41ae00e8) & 0x6e815746 madd 0xae4c082d > 0x2cf4e203 ) goto L_1001a2e30;  /* 0x1001a2e2c */
    goto L_1001a2dc8;  /* 0x1001a2e2c */
    /* 0x1001a2e64: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4b96) = ((0x60100202 | ~ (0x61104306 | ~ 0x6430aa3a)) >> 0x3c * 0x2eb0d220 == 0x707c2d70 ? 1 : 0);  /* 0x1001a2e88 */
    /* 0x1001a2eb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4b86) = 0x1;  /* 0x1001a2ed8 */
    goto L_1001a2eec;  /* dispatch[1] */  /* 0x1001a2ee8 */
    *(uint64_t *)(frame + 0x8e7a4b56) = ((0xfcef95d7 / 0xea418838) * 0xfe2d1470 | 0x92408c & 0xe0d6e2ac < 0x23468278 ? 1 : 0);  /* 0x1001a2f34 */
    if (((0xfcef95d7 / 0xea418838) * 0xfe2d1470 | 0x92408c & 0xe0d6e2ac < 0x23468278 ) goto L_1001a2f68;  /* 0x1001a2f64 */
    goto L_1001a2f70;  /* 0x1001a2f64 */
    /* [x21 + 0x0] = 0x0; (untracked base) */  /* 0x1001a2f6c */
    uint64_t v8_2fac = (0xf9970261 & ~ 0xbbf812dc) | ~ 0xfbff12fd | ~ 0x7100a230 & ~ (0xf9970261 & ~ 0xbbf812dc) | ~ 0xfbff12fd & ~ 0x7100a230 + 0x56850000;  /* 0x1001a2fac */
    /* [x21 + 0x0] = 0x0; (untracked base) */  /* 0x1001a2fd0 */
    *(uint64_t *)(frame + 0x8e7a4b46) = ((v8_2fac + (0xff30405f | ~ v8_2fac)) + 0x0 > 0x953a0000 ? 1 : 0);  /* 0x1001a2fd4 */
    if (((v8_2fac + (0xff30405f | ~ v8_2fac)) + 0x0 > 0x953a0000 ) goto L_1001a2fe8;  /* 0x1001a2fe4 */
    goto L_1001a2f70;  /* 0x1001a2fe4 */
    *(uint64_t *)(frame + 0x8e7a4b26) = 0x1;  /* 0x1001a3038 */
    uint64_t v8_3068 = (0xfe12c551 & ~ 0x597392d7 - 0x1a5741cd7) | 0xdd154ec6 ^ 0x22670546 + (0xfe12c551 & ~ 0x597392d7 - 0x1a5741cd7) | 0xdd154ec6 & 0x22670546;  /* 0x1001a3068 */
    /* 0x1001a3074: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4b16) = (0x47cb0000 < (v8_3068 - 0x188b0000 + 0x188b0000) ? 1 : 0);  /* 0x1001a3094 */
    if ((0x47cb0000 < (v8_3068 - 0x188b0000 + 0x188b0000) ) goto L_1001a303c;  /* 0x1001a30a4 */
    goto L_1001a30a8;  /* 0x1001a30a4 */
    /* 0x1001a30d8: umull x8, w8, w9 */
    uint64_t v8_30f8 = (0xd638357c & ~ (0xf04dca77 / 0xba420cef) + 0x21e70000 - (0x21e70000 & (0xf04dca77 / 0xba420cef)) >> 0x0) | (0xf04dca77 / 0xba420cef) + 0x21e70000 - (0x21e70000 & (0xf04dca77 / 0xba420cef)) >> 0x0 & ~ 0xd638357c;  /* 0x1001a30f8 */
    *(uint64_t *)(frame + 0x8e7a4af6) = ((v8_30f8 ^ (0xd638357c & ~ 0xa1720000) | (0xa1720000 & ~ 0xd638357c)) < 0xb230000 ? 1 : 0);  /* 0x1001a3114 */
    if (((v8_30f8 ^ (0xd638357c & ~ 0xa1720000) | (0xa1720000 & ~ 0xd638357c)) < 0xb230000 ) goto L_1001a3194;  /* 0x1001a3124 */
    goto L_1001a3128;  /* 0x1001a3124 */
L_1001a3128:;
    uint64_t v8_3160 = (0x3a46db04 & ~ 0xc1a8c1e9) * 0xc0d60000 + 0x244ba132 - (0x3a46db04 & ~ 0xc1a8c1e9) * 0xc0d60000 & 0x244ba132 & 0xf1bc0000;  /* 0x1001a3160 */
    _nanosleep(x21, x21, 0x1);  /* 0x1001a317c */
    *(uint64_t *)(frame + 0x8e7a4ae6) = (v8_3160 > 0x2a6f0000 ? 1 : 0);  /* 0x1001a3180 */
    if ((v8_3160 > 0x2a6f0000 ) goto L_1001a31a4;  /* 0x1001a3190 */
    goto L_1001a3194;  /* 0x1001a3190 */
    _nanosleep(x21, x21, 0x1);  /* 0x1001a319c */
    goto L_1001a3128;  /* 0x1001a31a0 */
L_1001a31a4:;
    *(uint64_t *)(frame + 0x8e7a4ab6) = (0 == 0x0 ? 1 : 0);  /* 0x1001a31ac */
    if ((0 == 0x0 ) goto L_1001a31c0;  /* 0x1001a31bc */
    goto L_1001a32bc;  /* 0x1001a31bc */
    *(uint64_t *)(frame + 0x8e7a4aa6) = ((0x6ead7f5f & ~ 0x30c27f5f) + 0x1f420000 & 0x62ab0000 != 0x48630000 ? 1 : 0);  /* 0x1001a320c */
    if (((0x6ead7f5f & ~ 0x30c27f5f) + 0x1f420000 & 0x62ab0000 != 0x48630000 ) goto L_1001a3224;  /* 0x1001a321c */
    goto L_1001a3220;  /* 0x1001a321c */
    ___error(0, x21, 0x1);  /* 0x1001a3220 */
    uint64_t v9_3264 = (0x693e9bd8 & ~ 0xd39f50e1) | ~ (0x693e9bd8 | ~ 0xd39f50e1) | 0x95b10000 | ~ 0x44c70000 * (0x693e9bd8 & ~ 0xd39f50e1) | ~ (0x693e9bd8 | ~ 0xd39f50e1) | 0x95b10000 & ~ 0x44c70000;  /* 0x1001a3264 */
    uint64_t v8_3270 = (0x693e9bd8 & ~ 0xd39f50e1) | ~ (0x693e9bd8 | ~ 0xd39f50e1) | 0x95b10000 | 0x44c70000 madd (0x693e9bd8 & ~ 0xd39f50e1) | ~ (0x693e9bd8 | ~ 0xd39f50e1) | 0x95b10000 & 0x44c70000;  /* 0x1001a3270 */
    uint64_t t_3284 = (uint64_t)___error(0, x21, 0x1);  /* 0x1001a3284 */
    *(uint64_t *)(frame + 0x8e7a4a96) = (v8_3270 > 0x69fe0000 ? 1 : 0);  /* 0x1001a328c */
    if ((v8_3270 > 0x69fe0000 ) goto L_1001a3220;  /* 0x1001a329c */
    goto L_1001a32a0;  /* 0x1001a329c */
    *(uint64_t *)(frame + 0x8e7a4a66) = ((*(uint32_t *)(t_3284)) == 0x0 ? 1 : 0);  /* 0x1001a32a8 */
    if (((*(uint32_t *)(t_3284)) == 0x0 ) goto L_1001a30a8;  /* 0x1001a32b8 */
    goto L_1001a32bc;  /* 0x1001a32b8 */
    /* 0x1001a32e4: umull x8, w8, w9 */
    uint64_t v8_3320 = ((0x36284efa & ~ 0x5da0973) << 0x0 - 0x33f24789 >> 0x0 + 0x9710000 - 0xb2ca0000 - 0x9710000 + 0xf5580000 > 0x80810000 ? 1 : 0);  /* 0x1001a3320 */
    *(uint64_t *)(frame + 0x8e7a4a56) = v8_3320;  /* 0x1001a3324 */
    /* 0x1001a3364: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4a46) = 0x0;  /* 0x1001a3394 */
    goto L_1001a2a68;  /* dispatch[0] */  /* 0x1001a33a4 */
    uint64_t t_33b8 = (uint64_t)_dispatch_time(0x0, 0x165a00000, 0x1);  /* 0x1001a33b8 */
    *(uint64_t *)(frame + 0x8e7a463a) = t_33b8;  /* 0x1001a33bc */
    /* 0x1001a3420: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a50f6) = ((0xe68b08a09fd4bce & ~ 0xe68b08a61a74bce) & ~ 0xa1d0000 >> 0x0 >> 0x0 > 0x7da0000 ? 1 : 0);  /* 0x1001a3438 */
    _dispatch_get_global_queue(0x0, 0x0, 0x1);  /* 0x1001a3494 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1001a349c */
    *(uint64_t *)(frame + 0x8e7a50e6) = ((0x8f5eb3c9a1e1ee2 & ~ 0xced30000 - 0x11ebd678eeeb3dc4) & 0x94b80000 ^ 0xb7290000 < 0x58b30000 ? 1 : 0);  /* 0x1001a34a0 */
    uint64_t v8_34a8 = dispatch_table_1019c5a90[((0x8f5eb3c9a1e1ee2 & ~ 0xced30000 - 0x11ebd678eeeb3dc4) & 0x94b80000 ^ 0xb7290000 < 0x58b30000 ? 1 : 0)];  /* 0x1001a34a8 */
    goto *(v8_34a8);  /* unresolved indirect jump */  /* 0x1001a34b0 */
    uint64_t t_34cc = (uint64_t)_dispatch_after(t_33b8, 0, 0x101931000);  /* 0x1001a34cc */
    _objc_release(0);  /* 0x1001a34d4 */
    uint64_t t_34e4 = sub_100af9a94(0x101941000, 0x0, 0x101931000, dispatch_table_1019c5770[0x1], a4, a5);  /* 0x1001a34e4 */
    goto L_1001a4d04;  /* 0x1001a34ec */
L_1001a34f0:;
    uint64_t v8_352c = (0xc816a692 & ~ 0x5bb8f972) | (0x5bb8f972 & ~ 0xc816a692) ^ 0x8a590000 ^ 0xf1180000 + (0xc816a692 & ~ 0x5bb8f972) | (0x5bb8f972 & ~ 0xc816a692) ^ 0x8a590000 & 0xf1180000;  /* 0x1001a352c */
    *(uint64_t *)(frame + 0x8e7a4dd6) = ((v8_352c + 0xea770000) - (v8_352c & 0xea770000) != 0xe8290000 ? 1 : 0);  /* 0x1001a3554 */
    if (((v8_352c + 0xea770000) - (v8_352c & 0xea770000) != 0xe8290000 ) goto L_100009764;  /* 0x1001a3564 */
    goto L_100009704;  /* 0x1001a3564 */
L_1001a3568:;
    /* 0x1001a3584: umull x8, w8, w9 */
    uint64_t v8_35b0 = (0x6f9018c8 / 0x4dadbc7) >> 0x0 + 0x914d0000 - (0x914d0000 & (0x6f9018c8 / 0x4dadbc7) >> 0x0) | 0xf4a80000 & ~ (0x6f9018c8 / 0x4dadbc7) >> 0x0 + 0x914d0000 - (0x914d0000 & (0x6f9018c8 / 0x4dadbc7) >> 0x0) ^ 0xf4a80000;  /* 0x1001a35b0 */
    *(uint64_t *)(frame + 0x8e7a50b6) = (v8_35b0 == 0xd6890000 ? 1 : 0);  /* 0x1001a35c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdd154ec6 + 0x9f0)) + (v8_35b0 == 0xd6890000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a3600 */
    /* 0x1001a3624: umull x8, w8, w0 */
    *(uint64_t *)(frame + 0x8e7a50a6) = ((0x9f10a37d | ~ 0xdb3c1811) + 0xa3a90000 | 0xb6570000 >> 0x0 < 0x6b370000 ? 1 : 0);  /* 0x1001a3638 */
    uint64_t v9_3640 = *(uint64_t *)((*(uint64_t *)(0xdd154ec6 + 0x9e0)) + ((0x9f10a37d | ~ 0xdb3c1811) + 0xa3a90000 | 0xb6570000 >> 0x0 < 0x6b370000 ? 1 : 0));  /* 0x1001a3640 */
    goto *(v9_3640);  /* unresolved indirect jump */  /* 0x1001a3648 */
    /* 0x1001a3680: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a5086) = 0x0;  /* 0x1001a3698 */
    /* 0x1001a36f4: umull x9, w9, w1 */
    uint64_t v9_3704 = (0x8c310000 | ~ 0x42b88706be16eb8) & ~ (0x8c310000 & ~ 0x42b88706be16eb8) >> 0x0 + (0x8c310000 | ~ 0x42b88706be16eb8) & ~ (0x8c310000 & ~ 0x42b88706be16eb8) >> 0x0 ^ 0xe4c10000;  /* 0x1001a3704 */
    uint64_t v9_3710 = ((v9_3704 - (0x8c310000 | ~ 0x42b88706be16eb8) & ~ (0x8c310000 & ~ 0x42b88706be16eb8) >> 0x0 & ~ 0xe4c10000) == 0x94130000 ? 1 : 0);  /* 0x1001a3710 */
    *(uint64_t *)(frame + 0x8e7a5076) = v9_3710;  /* 0x1001a3714 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdd154ec6 + 0x9b0)) + v9_3710));  /* unresolved indirect jump */  /* 0x1001a3724 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a4622)) */  /* 0x1001a3728 */
    *(uint64_t *)(frame + 0x8e7a5066) = ((0xf5fe081d & ~ 0xc54a081d) * 0x61230000 > 0xcab60000 ? 1 : 0);  /* 0x1001a377c */
    *(uint64_t *)(frame + 0x8e7a5056) = ((0xbdc90000 | ~ (0x278e41b5 | ~ 0x63847ec6)) + 0xe6280000 - 0xe40c0000 - 0xe6280000 == 0x29a90000 ? 1 : 0);  /* 0x1001a37d4 */
    uint64_t v8_37dc = dispatch_table_1019c5b00[((0xbdc90000 | ~ (0x278e41b5 | ~ 0x63847ec6)) + 0xe6280000 - 0xe40c0000 - 0xe6280000 == 0x29a90000 ? 1 : 0)];  /* 0x1001a37dc */
    goto *(v8_37dc);  /* unresolved indirect jump */  /* 0x1001a37e4 */
    uint64_t t_37ec = (uint64_t)_getpid();  /* 0x1001a37ec */
    *(uint64_t *)(frame + 0x8e7a5036) = (t_37ec > 0x0 ? 1 : 0);  /* 0x1001a37f8 */
    if ((t_37ec > 0x0 ) goto L_100009764;  /* 0x1001a3808 */
    goto L_100009704;  /* 0x1001a3808 */
    *(uint64_t *)(frame + 0x8e7a5026) = ((0x123a0000 | ~ (0x789785c9 | ~ 0x9c0dfb95)) != 0xb12d0000 ? 1 : 0);  /* 0x1001a3840 */
    *(uint64_t *)(frame + 0x8e7a5016) = 0;  /* 0x1001a3848 */
    goto *(0x800810d0001a3bdc);  /* unresolved indirect jump */  /* 0x1001a3858 */
    _kill(t_37ec, 0x0, 0x94130000);  /* 0x1001a3860 */
    *(uint64_t *)(frame + 0x8e7a5006) = ((0x2a5f0000 | ~ 0x7320000) & 0x2f7f0000 != 0x514e0000 ? 1 : 0);  /* 0x1001a38b8 */
    *(uint64_t *)(frame + 0x8e7a4ff6) = ((0x15fd663fd & ~ 0x15b5063fd) - 0x5e0e0000 - 0xf06d0000 + 0x5e0e0000 != 0x42440000 ? 1 : 0);  /* 0x1001a3914 */
    if (((0x15fd663fd & ~ 0x15b5063fd) - 0x5e0e0000 - 0xf06d0000 + 0x5e0e0000 != 0x42440000 ) goto L_1001a3f24;  /* 0x1001a3924 */
    goto L_1001a3cf0;  /* 0x1001a3924 */
    /* 0x1001a395c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4fd6) = 0x0;  /* 0x1001a3974 */
    goto L_1001a3d84;  /* dispatch[0] */  /* 0x1001a39bc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a462a)) = 0x8e7a461a;  /* 0x1001a39c4 */
    uint64_t v8_39e4 = (0x33181f68 & ~ 0xa9301d38) | (0xa9301d38 & ~ 0x33181f68) - 0xcd7f0000 - 0x31450000 + (*(uint32_t *)(frame + 0x8e7a461e));  /* 0x1001a39e4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x8e7a462a)) = 0x8e7a461a;  /* 0x1001a3a00 */
    *(uint64_t *)(frame + 0x8e7a4fc6) = ((v8_39e4 + 0x64f10000) - (0x64f10000 & v8_39e4) != 0x6b5e0000 ? 1 : 0);  /* 0x1001a3a04 */
    if (((v8_39e4 + 0x64f10000) - (0x64f10000 & v8_39e4) != 0x6b5e0000 ) goto L_1001a3db8;  /* 0x1001a3a14 */
    goto L_1001a3d84;  /* 0x1001a3a14 */
    uint64_t v8_3a6c = (0x12211eb4a14ab7de & ~ 0x750f461a - 0x24423d697590a9a2) & 0x874d461a + (0x12211eb4a14ab7de & ~ 0x750f461a - 0x24423d697590a9a2) | 0x874d461a;  /* 0x1001a3a6c */
    *(uint64_t *)(frame + 0x8e7a4fa6) = ((v8_3a6c & ~ 0x9437461a) << 0x8e7a461a - (v8_3a6c ^ 0x9437461a) == 0xce49461a ? 1 : 0);  /* 0x1001a3a98 */
    uint64_t v8_3b04 = ((0x15ae97c77 & ~ 0xd3418c34) * 0xdefa461a | 0xb10461a madd (0x15ae97c77 & ~ 0xd3418c34) * 0xdefa461a & 0xb10461a < 0xf0bd461a ? 1 : 0);  /* 0x1001a3b04 */
    *(uint64_t *)(frame + 0x8e7a4f96) = v8_3b04;  /* 0x1001a3b08 */
    goto *(dispatch_1019c5ba0[v8_3b04]);  /* table 1019c5ba0, 64 entries; first: 0x1001a3e70, 0x1001a3ea8, 0x1001a3f28, 0x1001a3f8c, 0x1001a3f8c, 0x1001a3f90 ... */  /* 0x1001a3b18 */
    /* 0x1001a3b50: umull x8, w8, w9 */
    uint64_t v8_3b78 = ((0xf760461a & ~ 0xffffffff061cf242 - 0xf760461a + 0xfffffffff17cb458) >> 0x8e7a461a - 0x886b461a + t_33b8 > 0xe6a4461a ? 1 : 0);  /* 0x1001a3b78 */
    *(uint64_t *)(frame + 0x8e7a4f76) = v8_3b78;  /* 0x1001a3b7c */
    *(uint64_t *)(frame + 0x8e7a4f66) = ((0 | ~ 0xffffffffa6a26c7b) & ~ (0 & ~ 0xffffffffa6a26c7b) madd 0x6dbc461a > 0x4117461a ? 1 : 0);  /* 0x1001a3bc8 */
    uint64_t v8_3bd0 = dispatch_table_1019560e0[((0 | ~ 0xffffffffa6a26c7b) & ~ (0 & ~ 0xffffffffa6a26c7b) madd 0x6dbc461a > 0x4117461a ? 1 : 0)];  /* 0x1001a3bd0 */
    goto *(v8_3bd0);  /* unresolved indirect jump */  /* 0x1001a3bd8 */
    _nanosleep(*(uint64_t *)(frame + 0x8e7a462a), *(uint64_t *)(frame + 0x8e7a462a), 0x101955000);  /* 0x1001a3be8 */
    /* 0x1001a3c0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4f56) = ((0x4e9c0f25 >> 0x8e7a461a) >> 0x8e7a461a + 0x52f8461a - 0x61c0461a - 0x52f8461a & ~ 0x9323461a == 0x1eac461a ? 1 : 0);  /* 0x1001a3c50 */
    uint64_t v8_3c58 = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf494c4)) + ((0x4e9c0f25 >> 0x8e7a461a) >> 0x8e7a461a + 0x52f8461a - 0x61c0461a - 0x52f8461a & ~ 0x9323461a == 0x1eac461a ? 1 : 0));  /* 0x1001a3c58 */
    goto *(v8_3c58);  /* unresolved indirect jump */  /* 0x1001a3c60 */
L_1001a3c64:;
    uint64_t v8_3cb4 = (0x1fa4461a & ~ 0xffffffffefb67e1f) | (0xffffffffefb67e1f & ~ 0x1fa4461a) ^ (0x1fa4461a & ~ 0x88d1461a) | (0x88d1461a & ~ 0x1fa4461a);  /* 0x1001a3cb4 */
    *(uint64_t *)(frame + 0x8e7a4f46) = ((v8_3cb4 + 0x570a461a) - (0x570a461a & v8_3cb4) < 0xd498461a ? 1 : 0);  /* 0x1001a3cdc */
    uint64_t v8_3ce4 = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf494b4)) + ((v8_3cb4 + 0x570a461a) - (0x570a461a & v8_3cb4) < 0xd498461a ? 1 : 0));  /* 0x1001a3ce4 */
    goto *(v8_3ce4);  /* unresolved indirect jump */  /* 0x1001a3cec */
    /* 0x1001a3d30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4f26) = ((0xc8580612 >> 0x8e7a461a) ^ 0xc41461a < 0xe14a461a ? 1 : 0);  /* 0x1001a3d54 */
    *(uint64_t *)(frame + 0x8e7a4f16) = 0x1;  /* 0x1001a3da4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49484)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a3db4 */
    *(uint64_t *)(frame + 0x8e7a4f06) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1001a3dc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49474)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a3dd0 */
    uint64_t v9_3e10 = 0x6dbe461a & ~ (0x9be5028c | ~ 0x98d22316) & 0x9bf7239e & ~ 0xce11461a | ~ (0x9be5028c | ~ 0x98d22316) & 0x9bf7239e | ~ 0xce11461a;  /* 0x1001a3e10 */
    uint64_t v8_3e14 = (0x9be5028c | ~ 0x98d22316) & 0x9bf7239e & ~ 0xce11461a | ~ (0x9be5028c | ~ 0x98d22316) & 0x9bf7239e | ~ 0xce11461a & ~ 0x6dbe461a;  /* 0x1001a3e14 */
    *(uint64_t *)(frame + 0x8e7a4ef6) = ((v8_3e14 - v9_3e10) | 0x94b1461a madd (v8_3e14 - v9_3e10) & 0x94b1461a != 0x7f32461a ? 1 : 0);  /* 0x1001a3e4c */
    *(uint64_t *)(frame + 0x8e7a4ee6) = 0x1;  /* 0x1001a3e94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49454)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a3ea4 */
    ___error(0, *(uint64_t *)(frame + 0x8e7a462a), 0x101955000);  /* 0x1001a3eac */
    uint64_t v9_3ef0 = 0xe2c6461a & ~ (0xb9d5104b / 0x3c1ad444) & 0xb0ae461a + 0x2d5c461a - (0xb9d5104b / 0x3c1ad444) & 0xb0ae461a & 0x2d5c461a ^ 0xe2c6461a;  /* 0x1001a3ef0 */
    uint64_t v8_3ef8 = (0xb9d5104b / 0x3c1ad444) & 0xb0ae461a + 0x2d5c461a - (0xb9d5104b / 0x3c1ad444) & 0xb0ae461a & 0x2d5c461a + (v9_3ef0 - 0xe2c6461a);  /* 0x1001a3ef8 */
    *(uint64_t *)(frame + 0x8e7a4ed6) = (v8_3ef8 < 0x89c461a ? 1 : 0);  /* 0x1001a3f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49444)) + (v8_3ef8 < 0x89c461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a3f20 */
    goto L_1001a3c64;  /* 0x1001a3f24 */
L_1001a3f28:;
    /* 0x1001a3f5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4ec6) = ((0x903cf3e7286255d2 >> 0x8e7a461a) < 0x328461a ? 1 : 0);  /* 0x1001a3f78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49434)) + ((0x903cf3e7286255d2 >> 0x8e7a461a) < 0x328461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a3f88 */
    goto L_1001a3f28;  /* 0x1001a3f8c */
L_1001a3f90:;
    *(uint64_t *)(frame + 0x8e7a4ea6) = 0x1;  /* 0x1001a3fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49414)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a3fc4 */
    uint64_t v9_3fd4 = (0x997f5521 / 0xaad2cc22) | ((0x8f5eb3c9a1e1ee2 & ~ 0xced30000 - 0x11ebd678eeeb3dc4) & 0x94b80000 ^ 0xb7290000 < 0x58b30000 ? 1 : 0);  /* 0x1001a3fd4 */
    *(uint64_t *)(frame + 0x8e7a4e96) = (v9_3fd4 != 0x644f461a ? 1 : 0);  /* 0x1001a3fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49404)) + (v9_3fd4 != 0x644f461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a3ff0 */
    *(uint64_t *)(frame + 0x8e7a4e76) = 0x0;  /* 0x1001a4050 */
    *(uint64_t *)(frame + 0x8e7a4e66) = ((0x280c301 & ~ 0x98d4461a) ^ t_34e4 + 0x58b30000 > 0x94b80000 ? 1 : 0);  /* 0x1001a4088 */
    uint64_t v9_4090 = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf493d4)) + ((0x280c301 & ~ 0x98d4461a) ^ t_34e4 + 0x58b30000 > 0x94b80000 ? 1 : 0));  /* 0x1001a4090 */
    goto *(v9_4090);  /* unresolved indirect jump */  /* 0x1001a4098 */
    *(uint64_t *)(frame + 0x8e7a4e56) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x1001a40a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf493c4)) + ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a40b4 */
    *(uint64_t *)(frame + 0x8e7a4e46) = 0x0;  /* 0x1001a4118 */
    *(uint64_t *)(frame + 0x8e7a4e36) = 0x1;  /* 0x1001a4134 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf493a4)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a4144 */
    /* 0x1001a4170: eon w8, w8, w11 */
    /* 0x1001a4184: umull x8, w8, w9 */
    uint64_t v8_4198 = (0xda5b0a0f & ~ 0xaec5bb8e) + (0xda5b0a0f & ~ 0xaec5bb8e) - (0xda5b0a0f & ~ 0xaec5bb8e) & ~ 0xdc69461a >> 0x8e7a461a & ~ 0xb6b7461a;  /* 0x1001a4198 */
    *(uint64_t *)(frame + 0x8e7a4e16) = (v8_4198 < 0x3500461a ? 1 : 0);  /* 0x1001a41ac */
    /* 0x1001a41f4: umull x8, w8, w16 */
    *(uint64_t *)(frame + 0x8e7a4e06) = ((0x497b7ef1ce341888 & ~ 0x8f45461a - 0x92f6fde30fa5771a) >> 0x8e7a461a < 0x2c66461a ? 1 : 0);  /* 0x1001a4204 */
    uint64_t v8_420c = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf49374)) + ((0x497b7ef1ce341888 & ~ 0x8f45461a - 0x92f6fde30fa5771a) >> 0x8e7a461a < 0x2c66461a ? 1 : 0));  /* 0x1001a420c */
    goto *(v8_420c);  /* unresolved indirect jump */  /* 0x1001a4214 */
    /* 0x1001a426c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e7a4d46) = ((0x657640bb1bc5cfe6 >> 0x8e7a461a) < 0xfc23461a ? 1 : 0);  /* 0x1001a4284 */
    *(uint64_t *)(frame + 0x8e7a4d36) = ((0x3880000 | (0x84771064 & ~ 0x7a9461a)) > 0x8c28461a ? 1 : 0);  /* 0x1001a42e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf492a4)) + ((0x3880000 | (0x84771064 & ~ 0x7a9461a)) > 0x8c28461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a42f0 */
    *(uint64_t *)(frame + 0x8e7a4d16) = *(uint32_t *)(frame + 0x8e7a461a);  /* 0x1001a42f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49284)) + *(uint32_t *)(frame + 0x8e7a461a)));  /* unresolved indirect jump */  /* 0x1001a4308 */
    *(uint64_t *)(frame + 0x8e7a4d16) = *(uint32_t *)(frame + 0x8e7a461a);  /* 0x1001a4314 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49284)) + *(uint32_t *)(frame + 0x8e7a461a)));  /* unresolved indirect jump */  /* 0x1001a4324 */
    *(uint64_t *)(frame + 0x8e7a4d06) = 0x0;  /* 0x1001a4378 */
    uint64_t v14_43b8 = ((0x553a3b6fbf7f7f5b & ~ 0x553a3b6fb6553f53) & ~ (0xdcb4461a ^ (0x553a3b6fbf7f7f5b & ~ 0x553a3b6fb6553f53)) + 0xb05a461a == 0xf56461a ? 1 : 0);  /* 0x1001a43b8 */
    *(uint64_t *)(frame + 0x8e7a4cf6) = v14_43b8;  /* 0x1001a43bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49264)) + v14_43b8));  /* unresolved indirect jump */  /* 0x1001a43cc */
    _objc_end_catch(frame + 0x11cf48c34, *(uint64_t *)(frame + 0x8e7a462a), 0x101955000);  /* 0x1001a43d4 */
    uint64_t v12_4424 = (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) & ~ 0xb989461a * (0xb989461a & ~ (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)));  /* 0x1001a4424 */
    uint64_t v12_443c = 0x675a461a & ~ (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) | 0xb989461a madd (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) & 0xb989461a;  /* 0x1001a443c */
    uint64_t v13_4440 = (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) | 0xb989461a madd (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) & 0xb989461a & ~ 0x675a461a;  /* 0x1001a4440 */
    uint64_t v13_4448 = (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) | 0xb989461a madd (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) & 0xb989461a & 0x675a461a;  /* 0x1001a4448 */
    uint64_t v10_444c = (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) | 0xb989461a madd (0x68084618 | ~ (0xfa195fd9 | ~ 0x68c8461a)) & 0xb989461a | 0x675a461a;  /* 0x1001a444c */
    *(uint64_t *)(frame + 0x8e7a4a16) = ((v10_444c madd v13_4448) > 0x9f37461a ? 1 : 0);  /* 0x1001a4464 */
    uint64_t v14_44ac = ((0xffffffffdc01207c | ~ 0x269461a) | ~ (0x269461a | ~ 0xffffffffdc01207c) ^ 0xa0d461a + 0x8622461a == 0x78a461a ? 1 : 0);  /* 0x1001a44ac */
    *(uint64_t *)(frame + 0x8e7a4a06) = v14_44ac;  /* 0x1001a44b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf48f74)) + v14_44ac));  /* unresolved indirect jump */  /* 0x1001a44c0 */
    __Unwind_Resume(frame + 0x11cf48c34, *(uint64_t *)(frame + 0x8e7a462a), 0x101955000);  /* 0x1001a44c8 */
    uint64_t v8_4518 = ((0x9ff055f9 / 0xf1808155) ^ 0xb0f9461a + (0x9ff055f9 / 0xf1808155) & 0xb0f9461a | 0xa35a461a + 0xeee3461a < 0x6cc8461a ? 1 : 0);  /* 0x1001a4518 */
    *(uint64_t *)(frame + 0x8e7a49d6) = v8_4518;  /* 0x1001a451c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf48f44)) + v8_4518));  /* unresolved indirect jump */  /* 0x1001a452c */
    uint64_t t_4530 = sub_1001850e0(0, *(uint64_t *)(frame + 0x8e7a462a), 0x101955000, 0x6b5e0000, a4, a5);  /* 0x1001a4530 */
    *(uint64_t *)(frame + 0x8e7a462a) = 0x78a461a;  /* 0x1001a4534 */
    *(uint64_t *)(frame + 0x8e7a53d6) = 0;  /* 0x1001a4584 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x11cf49944)));  /* unresolved indirect jump */  /* 0x1001a4598 */
    *(uint8_t *)(0x101955000) = 0x319f461a;  /* 0x1001a459c */
    *(uint8_t *)(0x101955000 + 0x1) = (*(uint8_t *)(0xa0d461a)) | 0x8e7a461a & (*(uint8_t *)(0xa0d461a)) | 0x8e7a461a;  /* 0x1001a45b4 */
    *(uint8_t *)(0x101955000 + 0x2) = (*(uint8_t *)(0xa0d461a + 0x1)) ^ 0x8e7a461a;  /* 0x1001a45c4 */
    *(uint8_t *)(0x101955000 + 0x3) = (*(uint8_t *)(0xa0d461a + 0x2)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(0xa0d461a + 0x2)));  /* 0x1001a45e4 */
    *(uint8_t *)(0x101955000 + 0x4) = (*(uint8_t *)(0xa0d461a + 0x3)) ^ 0x8e7a461a;  /* 0x1001a45f0 */
    *(uint8_t *)(0x101955000 + 0x5) = (*(uint8_t *)(0xa0d461a + 0x4)) ^ 0x8e7a461a;  /* 0x1001a4600 */
    *(uint8_t *)(0x101955000 + 0x6) = (*(uint8_t *)(0xa0d461a + 0x5)) ^ 0x8e7a461a;  /* 0x1001a460c */
    *(uint8_t *)(0x101955000 + 0x7) = (*(uint8_t *)(0xa0d461a + 0x6)) - (*(uint8_t *)(0xa0d461a + 0x6)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a4624 */
    *(uint8_t *)(0x101955000 + 0x8) = (*(uint8_t *)(0xa0d461a + 0x7)) ^ 0x8e7a461a;  /* 0x1001a4634 */
    *(uint8_t *)(0x101955000 + 0x9) = (*(uint8_t *)(0xa0d461a + 0x8)) ^ 0x8e7a461a;  /* 0x1001a4640 */
    *(uint8_t *)(0x101955000 + 0xa) = (0x8e7a461a & ~ (*(uint8_t *)(0xa0d461a + 0x9))) | (*(uint8_t *)(0xa0d461a + 0x9)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a4664 */
    *(uint8_t *)(0x101955000 + 0xb) = (*(uint8_t *)(0xa0d461a + 0xa)) ^ 0x8e7a461a;  /* 0x1001a4674 */
    *(uint8_t *)(0x516d461a) = (*(uint8_t *)(frame + 0x11cf48c34)) ^ 0x8e7a461a;  /* 0x1001a4680 */
    *(uint8_t *)(0x516d461a + 0x1) = (*(uint8_t *)(frame + 0x11cf48c35)) ^ 0x8e7a461a;  /* 0x1001a4690 */
    *(uint8_t *)(0x516d461a + 0x2) = (*(uint8_t *)(frame + 0x11cf48c36)) | 0x8e7a461a & (*(uint8_t *)(frame + 0x11cf48c36)) | 0x8e7a461a;  /* 0x1001a46a8 */
    *(uint8_t *)(0x516d461a + 0x3) = (*(uint8_t *)(frame + 0x11cf48c37)) ^ 0x8e7a461a;  /* 0x1001a46b4 */
    *(uint8_t *)(0x516d461a + 0x4) = (*(uint8_t *)(frame + 0x11cf48c38)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c38)));  /* 0x1001a46d4 */
    *(uint8_t *)(0x516d461a + 0x5) = (*(uint8_t *)(frame + 0x11cf48c39)) - (*(uint8_t *)(frame + 0x11cf48c39)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a46ec */
    *(uint8_t *)(0x516d461a + 0x6) = (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c3a))) | (*(uint8_t *)(frame + 0x11cf48c3a)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a4710 */
    *(uint8_t *)(0x516d461a + 0x7) = (*(uint8_t *)(frame + 0x11cf48c3b)) ^ 0x8e7a461a;  /* 0x1001a4720 */
    *(uint8_t *)(0x516d461a + 0x8) = (*(uint8_t *)(frame + 0x11cf48c3c)) ^ 0x8e7a461a;  /* 0x1001a4730 */
    *(uint8_t *)(0x516d461a + 0x9) = (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c3d))) | (*(uint8_t *)(frame + 0x11cf48c3d)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a4750 */
    /* 0x1001a475c: bfxil w16, w15, #0, #3 */
    *(uint8_t *)(0x516d461a + 0xa) = *(uint8_t *)(frame + 0x11cf48c3e);  /* 0x1001a4760 */
    *(uint8_t *)(0x516d461a + 0xb) = (*(uint8_t *)(frame + 0x11cf48c3f)) ^ 0x8e7a461a;  /* 0x1001a476c */
    *(uint8_t *)(0x516d461a + 0xc) = (*(uint8_t *)(frame + 0x11cf48c40)) - (*(uint8_t *)(frame + 0x11cf48c40)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a4780 */
    *(uint8_t *)(0x516d461a + 0xd) = (*(uint8_t *)(frame + 0x11cf48c41)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c41)));  /* 0x1001a47a0 */
    *(uint8_t *)(0x516d461a + 0xe) = (*(uint8_t *)(frame + 0x11cf48c42)) ^ 0x8e7a461a;  /* 0x1001a47b0 */
    *(uint8_t *)(0x516d461a + 0xf) = (*(uint8_t *)(frame + 0x11cf48c43)) ^ 0x8e7a461a;  /* 0x1001a47bc */
    *(uint8_t *)(0x101955000 + 0x1) = (*(uint8_t *)(0xa0d461a)) | 0x8e7a461a & (*(uint8_t *)(0xa0d461a)) | 0x8e7a461a;  /* 0x1001a47e8 */
    *(uint8_t *)(0x101955000 + 0x2) = (0x8e7a461a & ~ (*(uint8_t *)(0xa0d461a + 0x1))) | (*(uint8_t *)(0xa0d461a + 0x1)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a480c */
    *(uint8_t *)(0x101955000 + 0x3) = (*(uint8_t *)(0xa0d461a + 0x2)) ^ 0x8e7a461a;  /* 0x1001a481c */
    *(uint8_t *)(0x101955000 + 0x4) = (*(uint8_t *)(0xa0d461a + 0x3)) ^ 0x8e7a461a;  /* 0x1001a4828 */
    *(uint8_t *)(0x101955000 + 0x5) = (*(uint8_t *)(0xa0d461a + 0x4)) ^ 0x8e7a461a;  /* 0x1001a4838 */
    *(uint8_t *)(0x101955000 + 0x6) = (0x8e7a461a & ~ (*(uint8_t *)(0xa0d461a + 0x5))) | (*(uint8_t *)(0xa0d461a + 0x5)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a4860 */
    *(uint8_t *)(0x101955000 + 0x7) = (*(uint8_t *)(0xa0d461a + 0x6)) ^ 0x8e7a461a;  /* 0x1001a4874 */
    *(uint8_t *)(0x101955000 + 0x8) = (0x8e7a461a & ~ (*(uint8_t *)(0xa0d461a + 0x7))) | (*(uint8_t *)(0xa0d461a + 0x7)) & 0x8e7a461a;  /* 0x1001a4890 */
    *(uint8_t *)(0x101955000 + 0x9) = (*(uint8_t *)(0xa0d461a + 0x8)) & 0x8e7a461a | (*(uint8_t *)(0xa0d461a + 0x8)) & 0x8e7a461a;  /* 0x1001a48a8 */
    *(uint8_t *)(0x101955000) = 0x319f461a;  /* 0x1001a48c0 */
    *(uint8_t *)(0x101955000 + 0xa) = (*(uint8_t *)(0xa0d461a + 0x9)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(0xa0d461a + 0x9)));  /* 0x1001a48cc */
    *(uint8_t *)(0x101955000 + 0xb) = (*(uint8_t *)(0xa0d461a + 0xa)) - (*(uint8_t *)(0xa0d461a + 0xa)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a48e0 */
    *(uint8_t *)(0x516d461a) = (*(uint8_t *)(frame + 0x11cf48c34)) - (*(uint8_t *)(frame + 0x11cf48c34)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a48f4 */
    *(uint8_t *)(0x516d461a + 0x1) = (*(uint8_t *)(frame + 0x11cf48c35)) ^ 0x8e7a461a;  /* 0x1001a490c */
    *(uint8_t *)(0x516d461a + 0x2) = (*(uint8_t *)(frame + 0x11cf48c36)) ^ 0x8e7a461a;  /* 0x1001a4924 */
    *(uint8_t *)(0x516d461a + 0x3) = (*(uint8_t *)(frame + 0x11cf48c37)) ^ 0x8e7a461a;  /* 0x1001a4940 */
    *(uint8_t *)(0x516d461a + 0x4) = (*(uint8_t *)(frame + 0x11cf48c38)) ^ 0x8e7a461a;  /* 0x1001a495c */
    *(uint8_t *)(0x516d461a + 0x5) = (*(uint8_t *)(frame + 0x11cf48c39)) ^ 0x8e7a461a;  /* 0x1001a4970 */
    *(uint8_t *)(0x516d461a + 0x6) = (*(uint8_t *)(frame + 0x11cf48c3a)) ^ 0x8e7a461a;  /* 0x1001a4980 */
    *(uint8_t *)(0x516d461a + 0x7) = (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c3b))) & (*(uint8_t *)(frame + 0x11cf48c3b)) | 0x8e7a461a;  /* 0x1001a499c */
    *(uint8_t *)(0x516d461a + 0x8) = (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c3c))) & (*(uint8_t *)(frame + 0x11cf48c3c)) | 0x8e7a461a;  /* 0x1001a49b8 */
    *(uint8_t *)(0x516d461a + 0x9) = (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c3d))) & (*(uint8_t *)(frame + 0x11cf48c3d)) | 0x8e7a461a;  /* 0x1001a49d4 */
    *(uint8_t *)(0x516d461a + 0xa) = (*(uint8_t *)(frame + 0x11cf48c3e)) ^ 0x8e7a461a;  /* 0x1001a49e0 */
    *(uint8_t *)(0x516d461a + 0xb) = (*(uint8_t *)(frame + 0x11cf48c3f)) & 0x8e7a461a | (*(uint8_t *)(frame + 0x11cf48c3f)) & 0x8e7a461a;  /* 0x1001a49fc */
    *(uint8_t *)(0x516d461a + 0xc) = (*(uint8_t *)(frame + 0x11cf48c40)) ^ 0x8e7a461a;  /* 0x1001a4a0c */
    *(uint8_t *)(0x516d461a + 0xd) = (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c41))) | (*(uint8_t *)(frame + 0x11cf48c41)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a4a2c */
    *(uint8_t *)(0x516d461a + 0xe) = (*(uint8_t *)(frame + 0x11cf48c42)) ^ 0x8e7a461a;  /* 0x1001a4a3c */
    *(uint8_t *)(0x516d461a + 0xf) = (*(uint8_t *)(frame + 0x11cf48c43)) ^ 0x8e7a461a;  /* 0x1001a4a48 */
    *(uint64_t *)(frame + 0x8e7a5466) = ((0x11fd8f5f7 | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x11cf49944)))) | 0xc1fc461a < 0x625d461a ? 1 : 0);  /* 0x1001a4a50 */
    uint64_t v15_4a58 = *(uint64_t *)((*(uint64_t *)(0x58b30000 + 0xda0)) + ((0x11fd8f5f7 | ~ (*(uint64_t *)(*(uint64_t *)(frame + 0x11cf49944)))) | 0xc1fc461a < 0x625d461a ? 1 : 0));  /* 0x1001a4a58 */
    goto *(v15_4a58);  /* unresolved indirect jump */  /* 0x1001a4a60 */
    uint64_t v11_4ab4 = (0xee2c7e49 / 0xa3f60848) | 0xd692461a + 0xc5d2461a + (0xee2c7e49 / 0xa3f60848) | 0xd692461a + 0xc5d2461a ^ 0xf7bd461a - (0xee2c7e49 / 0xa3f60848) | 0xd692461a + 0xc5d2461a & ~ 0xf7bd461a;  /* 0x1001a4ab4 */
    *(uint64_t *)(frame + 0x8e7a5446) = (v11_4ab4 < 0x45bb461a ? 1 : 0);  /* 0x1001a4ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x58b30000 + 0xd80)) + (v11_4ab4 < 0x45bb461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a4ae8 */
    *(uint8_t *)(0x1900e361a) = (*(uint8_t *)(frame + 0x11cf48c44)) ^ 0x8e7a461a;  /* 0x1001a4aec */
    *(uint8_t *)(0x1900e361a + 0x1) = (*(uint8_t *)(0x1900e361a)) ^ 0x8e7a461a;  /* 0x1001a4afc */
    *(uint8_t *)(0x1900e361a + 0x2) = (*(uint8_t *)(0x1900e361a + 0x1)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(0x1900e361a + 0x1)));  /* 0x1001a4b1c */
    *(uint8_t *)(0x1900e361a + 0x3) = (*(uint8_t *)(0x1900e361a + 0x2)) - (*(uint8_t *)(0x1900e361a + 0x2)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a4b30 */
    /* 0x1001a4b80: umull x13, w13, w14 */
    *(uint8_t *)(0x1900e361a) = (*(uint8_t *)(frame + 0x11cf48c44)) ^ 0x8e7a461a;  /* 0x1001a4b98 */
    /* 0x1001a4ba8: bfxil w15, w14, #0, #7 */
    *(uint8_t *)(0x1900e361a + 0x1) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a))) ^ 0x8e7a461a;  /* 0x1001a4bb4 */
    *(uint8_t *)(0x1900e361a + 0x2) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x1))) | (*(uint8_t *)(0x1900e361a + 0x1)) & 0x8e7a461a;  /* 0x1001a4bd0 */
    *(uint8_t *)(0x1900e361a + 0x3) = (*(uint8_t *)(0x1900e361a + 0x2)) ^ 0x8e7a461a;  /* 0x1001a4bdc */
    *(uint64_t *)(frame + 0x8e7a5436) = ((0x2f88da11b529ec60 >> 0x8e7a461a) > 0xb359461a ? 1 : 0);  /* 0x1001a4be0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x58b30000 + 0xd70)) + ((0x2f88da11b529ec60 >> 0x8e7a461a) > 0xb359461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a4bf0 */
    *(uint64_t *)(0x8511461a) = 0x8e7a461a;  /* 0x1001a4bf8 */
    *(uint64_t *)(frame + 0x8e7a4622) = frame + 0x0;  /* 0x1001a4c04 */
    *(uint64_t *)(frame + 0x8e7a5406) = 0x1;  /* 0x1001a4c7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x58b30000 + 0xd40)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a4c8c */
    uint64_t v11_4cc8 = (0xcddd461a & ~ (0x35eec9ec | ~ 0x87c668e9) & ~ 0x5c648e8) | (0x35eec9ec | ~ 0x87c668e9) & ~ 0x5c648e8 & ~ 0xcddd461a + 0x5169461a;  /* 0x1001a4cc8 */
    *(uint64_t *)(frame + 0x8e7a53f6) = ((v11_4cc8 | 0x60cf461a) & ~ (v11_4cc8 & 0x60cf461a) < 0x1932461a ? 1 : 0);  /* 0x1001a4cf0 */
    uint64_t v11_4cf8 = *(uint64_t *)((*(uint64_t *)(0x58b30000 + 0xd30)) + ((v11_4cc8 | 0x60cf461a) & ~ (v11_4cc8 & 0x60cf461a) < 0x1932461a ? 1 : 0));  /* 0x1001a4cf8 */
    goto *(v11_4cf8);  /* unresolved indirect jump */  /* 0x1001a4d00 */
L_1001a4d04:;
    *(uint64_t *)(frame + 0x8e7a461a) = 0x60cf461a;  /* 0x1001a4d04 */
    /* 0x1001a4d38: svc #0x80 */
    /* 0x1001a4d40: svc #0x80 */
    goto L_1001a4d5c;  /* 0x1001a4d48 */
L_1001a4d4c:;
    /* 0x1001a4d58: svc #0x80 */
L_1001a4d5c:;
    *(uint64_t *)(frame + 0x0) = 0x18e8f661a;  /* 0x1001a4d6c */
    *(uint64_t *)(frame + 0x8e7a4632) = 0x2bc70000;  /* 0x1001a4d7c */
    *(uint64_t *)(frame + 0x8e7a461e) = 0x108a28c34;  /* 0x1001a4d9c */
    *(uint64_t *)(frame + 0x8e7a463a) = 0x8b688c34;  /* 0x1001a4da4 */
    goto L_1001a3568;  /* 0x1001a4dd4 */
L_1001a4dd8:;
    /* 0x1001a4e24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a5246) = ((0xb250420a >> 0x8e7a461a) >> 0x8e7a461a | 0x3b04461a < 0x5a12461a ? 1 : 0);  /* 0x1001a4e48 */
    uint64_t v8_4e5c = *(uint64_t *)((*(uint64_t *)(0xcaca461a + 0xb80)) + ((0xb250420a >> 0x8e7a461a) >> 0x8e7a461a | 0x3b04461a < 0x5a12461a ? 1 : 0));  /* 0x1001a4e5c */
    goto *(v8_4e5c);  /* unresolved indirect jump */  /* 0x1001a4e64 */
    *(uint64_t *)(frame + 0x8e7a4632) = frame + 0x11cf48c34;  /* 0x1001a4e68 */
    *(uint64_t *)(frame + 0x8e7a5376) = ((0x23006124 | ~ (0x3feee36e | ~ 0xa3106925)) & 0xd6a3461a + 0x83d5461a | ~ 0xccbe461a >= 0x3b33461a ? 1 : 0);  /* 0x1001a4ec4 */
    uint64_t v8_4ecc = *(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xcb0)) + ((0x23006124 | ~ (0x3feee36e | ~ 0xa3106925)) & 0xd6a3461a + 0x83d5461a | ~ 0xccbe461a >= 0x3b33461a ? 1 : 0));  /* 0x1001a4ecc */
    goto *(v8_4ecc);  /* unresolved indirect jump */  /* 0x1001a4ed4 */
    uint64_t v8_4f30 = ((0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x1)) - 0xb604005bc65e8f92) - 0x5b08461a + 0x3a96461a | 0x338f461a < 0x5d50461a ? 1 : 0);  /* 0x1001a4f30 */
    *(uint64_t *)(frame + 0x8e7a5366) = v8_4f30;  /* 0x1001a4f38 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xca0)) + v8_4f30));  /* unresolved indirect jump */  /* 0x1001a4f48 */
    *(uint64_t *)(frame + 0x8e7a5346) = ((0x910b372c / 0x59f149ac) & 0x4909461a | 0xa636461a - 0xb69e461a - 0x30bd461a + 0xb69e461a == 0x7bad461a ? 1 : 0);  /* 0x1001a4fa4 */
    uint64_t v8_4fac = *(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xc80)) + ((0x910b372c / 0x59f149ac) & 0x4909461a | 0xa636461a - 0xb69e461a - 0x30bd461a + 0xb69e461a == 0x7bad461a ? 1 : 0));  /* 0x1001a4fac */
    goto *(v8_4fac);  /* unresolved indirect jump */  /* 0x1001a4fb4 */
    _strcmp(0x1900e561a, 0xa5b5461a);  /* 0x1001a4fc4 */
    _strcmp(0x1900e561a, 0xa5b5461a);  /* 0x1001a5008 */
    *(uint64_t *)(frame + 0x8e7a5336) = ((0x9f87e81c / 0x7e4d5110) - 0x101955000 & 0xe0461a < 0xde6b461a ? 1 : 0);  /* 0x1001a500c */
    uint64_t v8_5014 = *(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xc70)) + ((0x9f87e81c / 0x7e4d5110) - 0x101955000 & 0xe0461a < 0xde6b461a ? 1 : 0));  /* 0x1001a5014 */
    goto *(v8_5014);  /* unresolved indirect jump */  /* 0x1001a5024 */
    uint64_t v8_506c = (0xbf59c19 / 0x8346724c) * 0xe9e461a | 0xaeba461a | ~ 0x6c33461a | ~ (0xbf59c19 / 0x8346724c) * 0xe9e461a | 0xaeba461a | 0x6c33461a;  /* 0x1001a506c */
    *(uint64_t *)(frame + 0x8e7a5316) = (v8_506c != 0x1dc1461a ? 1 : 0);  /* 0x1001a5080 */
    uint64_t v8_50d8 = ((0xf79b3405 | (frame + 0x11cf48c34)) madd (0xf79b3405 & (frame + 0x11cf48c34)) + 0x1953461a | ~ 0x751b461a != 0x2463461a ? 1 : 0);  /* 0x1001a50d8 */
    *(uint64_t *)(frame + 0x8e7a5306) = v8_50d8;  /* 0x1001a50dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xc40)) + v8_50d8));  /* unresolved indirect jump */  /* 0x1001a50ec */
    *(uint64_t *)(frame + 0x8e7a52f6) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1001a50f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe57c461a + 0xc30)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a5118 */
    uint64_t v9_5168 = 0x172f461a & ~ (0x2a1e461a & ~ 0xf328e9f1) | (0xf328e9f1 & ~ 0x2a1e461a) ^ (0x2a1e461a & ~ 0x305c461a) | (0x305c461a & ~ 0x2a1e461a);  /* 0x1001a5168 */
    uint64_t v8_516c = (0x2a1e461a & ~ 0xf328e9f1) | (0xf328e9f1 & ~ 0x2a1e461a) ^ (0x2a1e461a & ~ 0x305c461a) | (0x305c461a & ~ 0x2a1e461a) & ~ 0x172f461a;  /* 0x1001a516c */
    *(uint64_t *)(frame + 0x8e7a53a6) = ((v8_516c - v9_5168) + 0x220d461a - (v8_516c - v9_5168) & 0x220d461a < 0x9f81461a ? 1 : 0);  /* 0x1001a5198 */
    uint64_t v8_51a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf49914)) + ((v8_516c - v9_5168) + 0x220d461a - (v8_516c - v9_5168) & 0x220d461a < 0x9f81461a ? 1 : 0));  /* 0x1001a51a4 */
    goto *(v8_51a4);  /* unresolved indirect jump */  /* 0x1001a51ac */
    *(uint64_t *)(frame + 0x8e7a5396) = 0x0;  /* 0x1001a51fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49904)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a520c */
    *(uint64_t *)(frame + 0x8e7a5386) = 0x0;  /* 0x1001a5224 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf498f4)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a523c */
    *(uint64_t *)(frame + 0x8e7a52d6) = 0x0;  /* 0x1001a52b8 */
    *(uint64_t *)(frame + 0x8e7a52c6) = 0x0;  /* 0x1001a5308 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49834)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a5318 */
    *(uint64_t *)(frame + 0x8e7a52b6) = ((frame + 0x11cf48c34) < 0x8e7a461a ? 1 : 0);  /* 0x1001a5328 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49824)) + ((frame + 0x11cf48c34) < 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a533c */
    *(uint64_t *)(frame + 0x8e7a52a6) = 0x0;  /* 0x1001a537c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49814)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a5390 */
    uint64_t t_539c = sub_100008000(0x1900e561a, frame + 0x11cf48c34, 0x8e7a461a, 0x6b5e0000, a4, a5);  /* 0x1001a539c */
    uint64_t t_53e0 = sub_100008000(0x1900e561a, frame + 0x11cf48c34, 0x8e7a461a, 0x6b5e0000, a4, a5);  /* 0x1001a53e0 */
    *(uint64_t *)(frame + 0x8e7a5296) = 0x1;  /* 0x1001a53e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49804)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a53f4 */
    *(uint64_t *)(frame + 0x8e7a5276) = ((0x91b537e4 / 0x24606f90) + 0x7ec461a | ~ 0x87d8461a & ~ 0x46f3461a < 0xe971461a ? 1 : 0);  /* 0x1001a5454 */
    uint64_t v13_5494 = (0x72f5461a & ~ (0xfdf4f003 / 0xc9aaf871)) & ~ (0xfdf4f003 / 0xc9aaf871) & ~ 0x72f5461a + 0x40fc461a - (0x40fc461a & ~ (0x72f5461a & ~ (0xfdf4f003 / 0xc9aaf871)) & ~ (0xfdf4f003 / 0xc9aaf871) & ~ 0x72f5461a);  /* 0x1001a5494 */
    *(uint64_t *)(frame + 0x8e7a5266) = (v13_5494 != 0xde5461a ? 1 : 0);  /* 0x1001a54a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf497d4)) + (v13_5494 != 0xde5461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a54b0 */
    /* 0x1001a54e4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8e7a5476) = ((0xd991d613 >> 0x8e7a461a) | 0x5211461a + 0xa865461a > 0xa2e2461a ? 1 : 0);  /* 0x1001a5514 */
    uint64_t v15_551c = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf499e4)) + ((0xd991d613 >> 0x8e7a461a) | 0x5211461a + 0xa865461a > 0xa2e2461a ? 1 : 0));  /* 0x1001a551c */
    goto *(v15_551c);  /* unresolved indirect jump */  /* 0x1001a5544 */
    uint64_t t_5548 = sub_1001badf4(t_53e0, frame + 0x11cf48c34, 0x8e7a461a, 0x6b5e0000, a4, a5);  /* 0x1001a5548 */
    uint64_t t_5598 = sub_1001badf4(t_5548, frame + 0x11cf48c34, 0x8e7a461a, 0x6b5e0000, a4, a5);  /* 0x1001a5598 */
    *(uint64_t *)(frame + 0x8e7a5236) = ((0xcfd35fdb ^ (frame + 0x11cf48c34) + 0xcfd35fdb) - (0xcfd35fdb & ~ (frame + 0x11cf48c34)) > 0xa098461a ? 1 : 0);  /* 0x1001a55a0 */
    uint64_t v8_55a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x11cf497a4)) + ((0xcfd35fdb ^ (frame + 0x11cf48c34) + 0xcfd35fdb) - (0xcfd35fdb & ~ (frame + 0x11cf48c34)) > 0xa098461a ? 1 : 0));  /* 0x1001a55a8 */
    goto *(v8_55a8);  /* unresolved indirect jump */  /* 0x1001a55b0 */
    *(uint64_t *)(frame + 0x8e7a4da6) = 0x0;  /* 0x1001a5618 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49314)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a562c */
    /* 0x1001a5658: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e7a4dc6) = ((0x52079e6b / 0x8ab75aed) * 0x3e5c461a >> 0x8e7a461a * 0x22ab461a != 0x9558461a ? 1 : 0);  /* 0x1001a567c */
    uint64_t v8_5684 = *(uint64_t *)((*(uint64_t *)(0x5dea461a + 0x700)) + ((0x52079e6b / 0x8ab75aed) * 0x3e5c461a >> 0x8e7a461a * 0x22ab461a != 0x9558461a ? 1 : 0));  /* 0x1001a5684 */
    goto *(v8_5684);  /* unresolved indirect jump */  /* 0x1001a568c */
    _objc_begin_catch(0x520461a, frame + 0x11cf48c34, 0x8e7a461a);  /* 0x1001a5694 */
    uint64_t v8_56d0 = (0xbf6dbdb7 & ~ 0xbe41a883) - 0x8e7a461a - 0x8e7a461a * 0xa1af461a + 0x5dea461a - (0xbf6dbdb7 & ~ 0xbe41a883) - 0x8e7a461a - 0x8e7a461a * 0xa1af461a & 0x5dea461a;  /* 0x1001a56d0 */
    _objc_begin_catch(0x520461a, frame + 0x11cf48c34, 0x8e7a461a);  /* 0x1001a56e8 */
    *(uint64_t *)(frame + 0x8e7a4d96) = (v8_56d0 < 0x4c93461a ? 1 : 0);  /* 0x1001a56ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49304)) + (v8_56d0 < 0x4c93461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a5700 */
    uint64_t v10_5738 = (*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49304)) + (v8_56d0 < 0x4c93461a ? 1 : 0)) + 0xb7fe9bc7) - (*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49304)) + (v8_56d0 < 0x4c93461a ? 1 : 0))) & 0xb7fe9bc7;  /* 0x1001a5738 */
    *(uint64_t *)(frame + 0x8e7a463a) = (frame + 0x0) - 0x8e7a461a - 0x8e7a461a - 0x8e7a461a - 0x8e7a461a - 0x8e7a461a;  /* 0x1001a5760 */
    *(uint64_t *)(frame + 0x8e7a53c6) = ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0);  /* 0x1001a5774 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a5784 */
    uint64_t v17_5788 = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0)));  /* 0x1001a5788 */
    *(uint8_t *)(*(uint64_t *)(0x1900e361a + 0xd00)) = v17_5788 ^ 0x8e7a461a;  /* 0x1001a5794 */
    uint64_t v17_5798 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x1);  /* 0x1001a5798 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x1) = v17_5798 ^ 0x8e7a461a;  /* 0x1001a57a0 */
    uint64_t v17_57a4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x2);  /* 0x1001a57a4 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x2) = (0x8e7a461a & ~ v17_57a4) | (v17_57a4 & 0x8e7a461a);  /* 0x1001a57b8 */
    uint64_t v17_57bc = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x3);  /* 0x1001a57bc */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x3) = v17_57bc;  /* 0x1001a57c4 */
    uint64_t v17_57c8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x4);  /* 0x1001a57c8 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x4) = v17_57c8 ^ 0x8e7a461a;  /* 0x1001a57d0 */
    uint64_t v17_57d4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x5);  /* 0x1001a57d4 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x5) = v17_57d4 ^ 0x8e7a461a;  /* 0x1001a57e0 */
    uint64_t v17_57e4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x6);  /* 0x1001a57e4 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x6) = v17_57e4 ^ 0x8e7a461a;  /* 0x1001a57f0 */
    uint64_t v17_57f4 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x7);  /* 0x1001a57f4 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x7) = v17_57f4 ^ 0x8e7a461a;  /* 0x1001a5800 */
    uint64_t v17_5804 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x8);  /* 0x1001a5804 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x8) = v17_5804 ^ 0x8e7a461a;  /* 0x1001a5810 */
    uint64_t v17_5814 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x9);  /* 0x1001a5814 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x9) = v17_5814 ^ 0x8e7a461a;  /* 0x1001a5820 */
    uint64_t v17_5824 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xa);  /* 0x1001a5824 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xa) = (0x8e7a461a & ~ v17_5824) | (v17_5824 & 0x8e7a461a);  /* 0x1001a583c */
    uint64_t v17_5840 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xb);  /* 0x1001a5840 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xb) = v17_5840 ^ 0x8e7a461a;  /* 0x1001a5848 */
    uint64_t v17_584c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xc);  /* 0x1001a584c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xc) = v17_584c ^ 0x8e7a461a;  /* 0x1001a5858 */
    uint64_t v17_585c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xd);  /* 0x1001a585c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xd) = v17_585c ^ 0x8e7a461a;  /* 0x1001a5868 */
    uint64_t v17_586c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xe);  /* 0x1001a586c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xe) = v17_586c;  /* 0x1001a5870 */
    uint64_t v7_5874 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xf);  /* 0x1001a5874 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xf) = (0x8e7a461a | ~ v7_5874) & (v7_5874 | 0x8e7a461a);  /* 0x1001a588c */
    *(uint8_t *)(0x1900e361a) = (*(uint8_t *)(0x4400003)) - (*(uint8_t *)(0x4400003)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a58a0 */
    *(uint8_t *)(0x1900e361a + 0x1) = (*(uint8_t *)(0x4400003 + 0x1)) ^ 0x8e7a461a;  /* 0x1001a58ac */
    *(uint8_t *)(0x1900e361a + 0x2) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x2))) | (*(uint8_t *)(0x4400003 + 0x2)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a58d0 */
    *(uint8_t *)(0x1900e361a + 0x3) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x3))) | (*(uint8_t *)(0x4400003 + 0x3)) & 0x8e7a461a;  /* 0x1001a58ec */
    *(uint8_t *)(0x1900e361a + 0x4) = (*(uint8_t *)(0x4400003 + 0x4)) ^ 0x8e7a461a;  /* 0x1001a58fc */
    *(uint8_t *)(0x1900e361a + 0x5) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x5))) | (*(uint8_t *)(0x4400003 + 0x5)) & 0x8e7a461a;  /* 0x1001a5914 */
    *(uint8_t *)(0x1900e361a + 0x6) = (*(uint8_t *)(0x4400003 + 0x6)) ^ 0x8e7a461a;  /* 0x1001a5924 */
    *(uint8_t *)(0x1900e361a + 0x7) = (*(uint8_t *)(0x4400003 + 0x7)) | 0x8e7a461a & (*(uint8_t *)(0x4400003 + 0x7)) | 0x8e7a461a;  /* 0x1001a5940 */
    *(uint8_t *)(0x1900e361a + 0x8) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x8))) | (*(uint8_t *)(0x4400003 + 0x8)) & 0x8e7a461a;  /* 0x1001a595c */
    *(uint8_t *)(0x1900e361a + 0x9) = (0x8e7a461a | ~ (*(uint8_t *)(0x4400003 + 0x9))) & (*(uint8_t *)(0x4400003 + 0x9)) | 0x8e7a461a;  /* 0x1001a5978 */
    *(uint8_t *)(0x1900e361a + 0xa) = (*(uint8_t *)(0x4400003 + 0xa)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0xa)));  /* 0x1001a5998 */
    *(uint8_t *)(0x1900e361a + 0xb) = (*(uint8_t *)(0x4400003 + 0xb)) ^ 0x8e7a461a;  /* 0x1001a59a4 */
    *(uint8_t *)(0x1900e361a + 0xc) = (*(uint8_t *)(0x4400003 + 0xc)) ^ 0x8e7a461a;  /* 0x1001a59b4 */
    *(uint8_t *)(0x1900e361a + 0xd) = (*(uint8_t *)(0x4400003 + 0xd)) - (*(uint8_t *)(0x4400003 + 0xd)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a59c8 */
    *(uint8_t *)(0x1900e361a + 0xe) = (*(uint8_t *)(0x4400003 + 0xe)) ^ 0x8e7a461a;  /* 0x1001a59d8 */
    *(uint8_t *)(0x1900e361a + 0xf) = (*(uint8_t *)(0x4400003 + 0xf)) ^ 0x8e7a461a;  /* 0x1001a59e8 */
    *(uint8_t *)(0x1900e361a + 0x10) = (*(uint8_t *)(0x4400003 + 0x10)) & 0x8e7a461a | (*(uint8_t *)(0x4400003 + 0x10)) & 0x8e7a461a;  /* 0x1001a5a00 */
    *(uint8_t *)(0x1900e361a + 0x11) = (*(uint8_t *)(0x4400003 + 0x11)) ^ 0x8e7a461a;  /* 0x1001a5a10 */
    *(uint8_t *)(v15_551c) = (*(uint8_t *)(0x1900e361a)) ^ 0x8e7a461a;  /* 0x1001a5a20 */
    *(uint8_t *)(v15_551c + 0x1) = (*(uint8_t *)(0x1900e361a + 0x1)) - (*(uint8_t *)(0x1900e361a + 0x1)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a5a34 */
    *(uint8_t *)(v15_551c + 0x2) = (*(uint8_t *)(0x1900e361a + 0x2)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x2)));  /* 0x1001a5a54 */
    *(uint8_t *)(v15_551c + 0x3) = (*(uint8_t *)(0x1900e361a + 0x3)) | 0x8e7a461a & (*(uint8_t *)(0x1900e361a + 0x3)) | 0x8e7a461a;  /* 0x1001a5a6c */
    *(uint8_t *)(v15_551c + 0x4) = (*(uint8_t *)(0x1900e361a + 0x4)) ^ 0x8e7a461a;  /* 0x1001a5a78 */
    *(uint8_t *)(v15_551c + 0x5) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x5))) | (*(uint8_t *)(0x1900e361a + 0x5)) & 0x8e7a461a;  /* 0x1001a5a94 */
    *(uint8_t *)(v15_551c + 0x6) = (*(uint8_t *)(0x1900e361a + 0x6)) ^ 0x8e7a461a;  /* 0x1001a5aa4 */
    *(uint8_t *)(v15_551c + 0x7) = (*(uint8_t *)(0x1900e361a + 0x7)) - (*(uint8_t *)(0x1900e361a + 0x7)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a5ab8 */
    *(uint8_t *)(v15_551c + 0x8) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x8))) | (*(uint8_t *)(0x1900e361a + 0x8)) & 0x8e7a461a;  /* 0x1001a5ad4 */
    *(uint8_t *)(v15_551c + 0x9) = (0x8e7a461a | ~ (*(uint8_t *)(0x1900e361a + 0x9))) & (*(uint8_t *)(0x1900e361a + 0x9)) | 0x8e7a461a;  /* 0x1001a5af0 */
    *(uint8_t *)(v15_551c + 0xa) = (*(uint8_t *)(0x1900e361a + 0xa)) ^ 0x8e7a461a;  /* 0x1001a5b00 */
    *(uint8_t *)(v15_551c + 0xb) = (*(uint8_t *)(0x1900e361a + 0xb)) ^ 0x8e7a461a;  /* 0x1001a5b0c */
    *(uint8_t *)(v15_551c + 0xc) = (*(uint8_t *)(0x1900e361a + 0xc)) ^ 0x8e7a461a;  /* 0x1001a5b1c */
    *(uint8_t *)(v15_551c + 0xd) = (*(uint8_t *)(0x1900e361a + 0xd)) ^ 0x8e7a461a;  /* 0x1001a5b28 */
    *(uint8_t *)(v15_551c + 0xe) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0xe))) | (*(uint8_t *)(0x1900e361a + 0xe)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5b40 */
    *(uint8_t *)(v15_551c + 0xf) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0xf))) | (*(uint8_t *)(0x1900e361a + 0xf)) & 0x8e7a461a;  /* 0x1001a5b5c */
    *(uint8_t *)(v15_551c + 0x10) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x10))) | (*(uint8_t *)(0x1900e361a + 0x10)) & 0x8e7a461a;  /* 0x1001a5b78 */
    *(uint8_t *)(v15_551c + 0x11) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x11))) | (*(uint8_t *)(0x1900e361a + 0x11)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5b9c */
    *(uint8_t *)(v15_551c + 0x12) = (*(uint8_t *)(0x1900e361a + 0x12)) ^ 0x8e7a461a;  /* 0x1001a5ba8 */
    *(uint8_t *)(0) = (0x8e7a461a & ~ (*(uint8_t *)(0x0))) | (*(uint8_t *)(0x0)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5bcc */
    *(uint8_t *)(0 + 0x1) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x1))) | (*(uint8_t *)(0x0 + 0x1)) & 0x8e7a461a;  /* 0x1001a5be8 */
    *(uint8_t *)(0 + 0x2) = (*(uint8_t *)(0x0 + 0x2)) - (*(uint8_t *)(0x0 + 0x2)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a5bfc */
    *(uint8_t *)(0 + 0x3) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x3))) | (*(uint8_t *)(0x0 + 0x3)) & 0x8e7a461a;  /* 0x1001a5c10 */
    *(uint8_t *)(0 + 0x4) = (*(uint8_t *)(0x0 + 0x4)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(0x0 + 0x4)));  /* 0x1001a5c30 */
    /* 0x1001a5c40: bfxil w3, w17, #0, #6 */
    *(uint8_t *)(0 + 0x5) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x5))) ^ 0x8e7a461a;  /* 0x1001a5c48 */
    /* 0x1001a5c58: bfxil w3, w17, #0, #7 */
    *(uint8_t *)(0 + 0x6) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x6))) ^ 0x8e7a461a;  /* 0x1001a5c64 */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)(0x0 + 0x7)) - (*(uint8_t *)(0x0 + 0x7)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a5c7c */
    *(uint8_t *)(0 + 0x8) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x8))) | (*(uint8_t *)(0x0 + 0x8)) & 0x8e7a461a;  /* 0x1001a5c98 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0x8e7a461a;  /* 0x1001a5ca8 */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x8e7a461a;  /* 0x1001a5cb8 */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) ^ 0x8e7a461a;  /* 0x1001a5cc4 */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) ^ 0x8e7a461a;  /* 0x1001a5cd0 */
    *(uint8_t *)(0 + 0xd) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0xd))) | (*(uint8_t *)(0x0 + 0xd)) & 0x8e7a461a;  /* 0x1001a5ce8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0x0 + 0xe)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(0x0 + 0xe)));  /* 0x1001a5d00 */
    *(uint8_t *)(0 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) ^ 0x8e7a461a;  /* 0x1001a5d10 */
    *(uint8_t *)(0 + 0x10) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x10))) | (*(uint8_t *)(0x0 + 0x10)) & 0x8e7a461a;  /* 0x1001a5d28 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) - (*(uint8_t *)(0x0 + 0x11)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a5d3c */
    *(uint8_t *)(0x8e7a461a) = (*(uint8_t *)(frame + 0x11cf48c34)) ^ 0x8e7a461a;  /* 0x1001a5d48 */
    *(uint8_t *)(0x8e7a461a + 0x1) = (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c35))) & (*(uint8_t *)(frame + 0x11cf48c35)) | 0x8e7a461a;  /* 0x1001a5d64 */
    *(uint8_t *)(0x8e7a461a + 0x2) = (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c36))) | (*(uint8_t *)(frame + 0x11cf48c36)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5d80 */
    *(uint8_t *)(0x8e7a461a + 0x3) = (*(uint8_t *)(frame + 0x11cf48c37)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c37)));  /* 0x1001a5da0 */
    *(uint8_t *)(0x8e7a461a + 0x4) = (*(uint8_t *)(frame + 0x11cf48c38)) ^ 0x8e7a461a;  /* 0x1001a5dac */
    /* 0x1001a5db8: bfxil w17, w3, #0, #2 */
    *(uint8_t *)(0x8e7a461a + 0x5) = *(uint8_t *)(frame + 0x11cf48c39);  /* 0x1001a5dbc */
    uint64_t v17_5dd0 = *(uint8_t *)(*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0)));  /* 0x1001a5dd0 */
    *(uint8_t *)(*(uint64_t *)(0x1900e361a + 0xd00)) = (0x8e7a461a & ~ v17_5dd0) | (v17_5dd0 & 0x8e7a461a);  /* 0x1001a5de8 */
    uint64_t v17_5dec = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x1);  /* 0x1001a5dec */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x1) = (0x8e7a461a & ~ v17_5dec) | (v17_5dec & 0x8e7a461a) ^ 0x8e7a461a;  /* 0x1001a5e0c */
    uint64_t v17_5e10 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x2);  /* 0x1001a5e10 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x2) = (0x8e7a461a & ~ v17_5e10) | (v17_5e10 & 0x8e7a461a) ^ 0x8e7a461a;  /* 0x1001a5e30 */
    uint64_t v3_5e34 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x3);  /* 0x1001a5e34 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x3) = v3_5e34;  /* 0x1001a5e3c */
    uint64_t v3_5e40 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x4);  /* 0x1001a5e40 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x4) = v3_5e40 ^ 0x8e7a461a;  /* 0x1001a5e48 */
    uint64_t v3_5e4c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x5);  /* 0x1001a5e4c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x5) = (v3_5e4c & 0x8e7a461a) | (0x8e7a461a & ~ v3_5e4c);  /* 0x1001a5e68 */
    uint64_t v3_5e6c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x6);  /* 0x1001a5e6c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x6) = v3_5e6c ^ 0x8e7a461a;  /* 0x1001a5e78 */
    uint64_t v3_5e7c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x7);  /* 0x1001a5e7c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x7) = v3_5e7c ^ 0x8e7a461a;  /* 0x1001a5e88 */
    uint64_t v3_5e8c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x8);  /* 0x1001a5e8c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x8) = (0x8e7a461a | ~ v3_5e8c) & (v3_5e8c | 0x8e7a461a);  /* 0x1001a5ea4 */
    uint64_t v3_5ea8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0x9);  /* 0x1001a5ea8 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0x9) = (v3_5ea8 - (v3_5ea8 & 0x8e7a461a)) + 0x8e7a461a;  /* 0x1001a5ebc */
    uint64_t v23_5ec0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xa);  /* 0x1001a5ec0 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xa) = (v23_5ec0 & 0x8e7a461a) | (0x8e7a461a & ~ v23_5ec0);  /* 0x1001a5edc */
    uint64_t v23_5ee0 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xb);  /* 0x1001a5ee0 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xb) = v23_5ee0 ^ 0x8e7a461a;  /* 0x1001a5eec */
    uint64_t v23_5ef8 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xc);  /* 0x1001a5ef8 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xc) = v23_5ef8 ^ 0x8e7a461a;  /* 0x1001a5f04 */
    uint64_t v23_5f08 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xd);  /* 0x1001a5f08 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xd) = (0x8e7a461a & ~ v23_5f08) | (v23_5f08 & 0x8e7a461a) ^ 0x8e7a461a;  /* 0x1001a5f20 */
    uint64_t v23_5f2c = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xe);  /* 0x1001a5f2c */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xe) = v23_5f2c;  /* 0x1001a5f34 */
    uint64_t v23_5f38 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + ((v10_5738 - 0x8e7a461a) + 0x2d5d461a > 0x482c461a ? 1 : 0))) + 0xf);  /* 0x1001a5f38 */
    *(uint8_t *)((*(uint64_t *)(0x1900e361a + 0xd00)) + 0xf) = (0x8e7a461a & ~ v23_5f38) | (v23_5f38 & 0x8e7a461a);  /* 0x1001a5f50 */
    *(uint8_t *)(0x1900e361a) = (*(uint8_t *)(0x4400003)) ^ 0x8e7a461a;  /* 0x1001a5f60 */
    *(uint8_t *)(0x1900e361a + 0x1) = (*(uint8_t *)(0x4400003 + 0x1)) & 0x8e7a461a | (*(uint8_t *)(0x4400003 + 0x1)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5f80 */
    *(uint8_t *)(0x1900e361a + 0x2) = (*(uint8_t *)(0x4400003 + 0x2)) ^ 0x8e7a461a;  /* 0x1001a5f90 */
    *(uint8_t *)(0x1900e361a + 0x3) = (0x8e7a461a | ~ (*(uint8_t *)(0x4400003 + 0x3))) & (*(uint8_t *)(0x4400003 + 0x3)) | 0x8e7a461a;  /* 0x1001a5fac */
    *(uint8_t *)(0x1900e361a + 0x4) = (*(uint8_t *)(0x4400003 + 0x4)) ^ 0x8e7a461a;  /* 0x1001a5fc8 */
    *(uint8_t *)(0x1900e361a + 0x5) = (*(uint8_t *)(0x4400003 + 0x5)) ^ 0x8e7a461a;  /* 0x1001a5fd4 */
    *(uint8_t *)(0x1900e361a + 0x6) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x6))) | (*(uint8_t *)(0x4400003 + 0x6)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a5ff8 */
    /* 0x1001a6004: umull x4, w20, w4 */
    *(uint8_t *)(0x1900e361a + 0x7) = (*(uint8_t *)(0x4400003 + 0x7)) ^ 0x8e7a461a;  /* 0x1001a6014 */
    *(uint8_t *)(0x1900e361a + 0x8) = (*(uint8_t *)(0x4400003 + 0x8)) ^ 0x8e7a461a;  /* 0x1001a6030 */
    *(uint8_t *)(0x1900e361a + 0x9) = (*(uint8_t *)(0x4400003 + 0x9)) ^ 0x8e7a461a;  /* 0x1001a6044 */
    *(uint8_t *)(0x1900e361a + 0xa) = (*(uint8_t *)(0x4400003 + 0xa)) ^ 0x8e7a461a;  /* 0x1001a6054 */
    *(uint8_t *)(0x1900e361a + 0xb) = (*(uint8_t *)(0x4400003 + 0xb)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0xb)));  /* 0x1001a606c */
    *(uint8_t *)(0x1900e361a + 0xc) = (*(uint8_t *)(0x4400003 + 0xc)) ^ 0x8e7a461a;  /* 0x1001a607c */
    *(uint8_t *)(0x1900e361a + 0xd) = (*(uint8_t *)(0x4400003 + 0xd)) ^ 0x8e7a461a;  /* 0x1001a6088 */
    *(uint8_t *)(0x1900e361a + 0xe) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0xe))) | (*(uint8_t *)(0x4400003 + 0xe)) & 0x8e7a461a;  /* 0x1001a60a4 */
    *(uint8_t *)(0x1900e361a + 0xf) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0xf))) | (*(uint8_t *)(0x4400003 + 0xf)) & 0x8e7a461a;  /* 0x1001a60c0 */
    *(uint8_t *)(0x1900e361a + 0x10) = (0x8e7a461a & ~ (*(uint8_t *)(0x4400003 + 0x10))) | (*(uint8_t *)(0x4400003 + 0x10)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a60e0 */
    *(uint8_t *)(0x1900e361a + 0x11) = (*(uint8_t *)(0x4400003 + 0x11)) ^ 0x8e7a461a;  /* 0x1001a60f0 */
    *(uint8_t *)(v15_551c) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a))) | (*(uint8_t *)(0x1900e361a)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a6108 */
    *(uint8_t *)(v15_551c + 0x1) = (*(uint8_t *)(0x1900e361a + 0x1)) - (*(uint8_t *)(0x1900e361a + 0x1)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a611c */
    *(uint8_t *)(v15_551c + 0x2) = (0x8e7a461a | ~ (*(uint8_t *)(0x1900e361a + 0x2))) & (*(uint8_t *)(0x1900e361a + 0x2)) | 0x8e7a461a;  /* 0x1001a6134 */
    *(uint8_t *)(v15_551c + 0x3) = (*(uint8_t *)(0x1900e361a + 0x3)) ^ 0x8e7a461a;  /* 0x1001a6140 */
    *(uint8_t *)(v15_551c + 0x4) = (*(uint8_t *)(0x1900e361a + 0x4)) ^ 0x8e7a461a;  /* 0x1001a614c */
    *(uint8_t *)(v15_551c + 0x5) = (*(uint8_t *)(0x1900e361a + 0x5)) ^ 0x8e7a461a;  /* 0x1001a615c */
    *(uint8_t *)(v15_551c + 0x6) = (*(uint8_t *)(0x1900e361a + 0x6)) ^ 0x8e7a461a;  /* 0x1001a616c */
    *(uint8_t *)(v15_551c + 0x7) = (*(uint8_t *)(0x1900e361a + 0x7)) & 0x8e7a461a | (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x7)));  /* 0x1001a6188 */
    *(uint8_t *)(v15_551c + 0x8) = (*(uint8_t *)(0x1900e361a + 0x8)) & 0x8e7a461a | (*(uint8_t *)(0x1900e361a + 0x8)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a61a8 */
    *(uint8_t *)(v15_551c + 0x9) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x9))) | (*(uint8_t *)(0x1900e361a + 0x9)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a61c8 */
    *(uint8_t *)(v15_551c + 0xa) = (*(uint8_t *)(0x1900e361a + 0xa)) - (*(uint8_t *)(0x1900e361a + 0xa)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a61e0 */
    *(uint8_t *)(v15_551c + 0xb) = (*(uint8_t *)(0x1900e361a + 0xb)) & 0x8e7a461a | (*(uint8_t *)(0x1900e361a + 0xb)) & 0x8e7a461a;  /* 0x1001a61f8 */
    *(uint8_t *)(v15_551c + 0xc) = (*(uint8_t *)(0x1900e361a + 0xc)) - (*(uint8_t *)(0x1900e361a + 0xc)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a6210 */
    *(uint8_t *)(v15_551c + 0xd) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0xd))) | (*(uint8_t *)(0x1900e361a + 0xd)) & 0x8e7a461a ^ 0x8e7a461a;  /* 0x1001a6234 */
    *(uint8_t *)(v15_551c + 0xe) = (*(uint8_t *)(0x1900e361a + 0xe)) ^ 0x8e7a461a;  /* 0x1001a6240 */
    *(uint8_t *)(v15_551c + 0xf) = (*(uint8_t *)(0x1900e361a + 0xf)) - (*(uint8_t *)(0x1900e361a + 0xf)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a6258 */
    *(uint8_t *)(v15_551c + 0x10) = (0x8e7a461a & ~ (*(uint8_t *)(0x1900e361a + 0x10))) | (*(uint8_t *)(0x1900e361a + 0x10)) & 0x8e7a461a;  /* 0x1001a6274 */
    *(uint8_t *)(v15_551c + 0x11) = (*(uint8_t *)(0x1900e361a + 0x11)) ^ 0x8e7a461a;  /* 0x1001a6284 */
    *(uint8_t *)(v15_551c + 0x12) = (*(uint8_t *)(0x1900e361a + 0x12)) ^ 0x8e7a461a;  /* 0x1001a6294 */
    *(uint8_t *)(0) = (*(uint8_t *)(0x0)) - (*(uint8_t *)(0x0)) & 0x8e7a461a - 0x8e7a461a;  /* 0x1001a62ac */
    *(uint8_t *)(0 + 0x1) = (*(uint8_t *)(0x0 + 0x1)) ^ 0x8e7a461a;  /* 0x1001a62bc */
    *(uint8_t *)(0 + 0x2) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x2))) | (*(uint8_t *)(0x0 + 0x2)) & 0x8e7a461a;  /* 0x1001a62d8 */
    *(uint8_t *)(0 + 0x3) = (*(uint8_t *)(0x0 + 0x3)) - (*(uint8_t *)(0x0 + 0x3)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a62ec */
    *(uint8_t *)(0 + 0x4) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x4))) | (*(uint8_t *)(0x0 + 0x4)) & 0x8e7a461a;  /* 0x1001a6308 */
    *(uint8_t *)(0 + 0x5) = (*(uint8_t *)(0x0 + 0x5)) ^ 0x8e7a461a;  /* 0x1001a6314 */
    *(uint8_t *)(0 + 0x6) = (0x8e7a461a & ~ (*(uint8_t *)(0x0 + 0x6))) | (*(uint8_t *)(0x0 + 0x6)) & 0x8e7a461a;  /* 0x1001a6330 */
    *(uint8_t *)(0 + 0x7) = (*(uint8_t *)(0x0 + 0x7)) - (*(uint8_t *)(0x0 + 0x7)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a6348 */
    *(uint8_t *)(0 + 0x8) = (*(uint8_t *)(0x0 + 0x8)) ^ 0x8e7a461a;  /* 0x1001a6358 */
    *(uint8_t *)(0 + 0x9) = (*(uint8_t *)(0x0 + 0x9)) ^ 0x8e7a461a;  /* 0x1001a6368 */
    *(uint8_t *)(0 + 0xa) = (*(uint8_t *)(0x0 + 0xa)) ^ 0x8e7a461a;  /* 0x1001a6378 */
    *(uint8_t *)(0 + 0xb) = (*(uint8_t *)(0x0 + 0xb)) ^ 0x8e7a461a;  /* 0x1001a6388 */
    *(uint8_t *)(0 + 0xc) = (*(uint8_t *)(0x0 + 0xc)) - (*(uint8_t *)(0x0 + 0xc)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a639c */
    *(uint8_t *)(0 + 0xd) = (*(uint8_t *)(0x0 + 0xd)) ^ 0x8e7a461a;  /* 0x1001a63a8 */
    *(uint8_t *)(0 + 0xe) = (*(uint8_t *)(0x0 + 0xe)) ^ 0x8e7a461a;  /* 0x1001a63b4 */
    *(uint8_t *)(0 + 0xf) = (*(uint8_t *)(0x0 + 0xf)) ^ 0x8e7a461a;  /* 0x1001a63c4 */
    *(uint8_t *)(0 + 0x10) = (*(uint8_t *)(0x0 + 0x10)) ^ 0x8e7a461a;  /* 0x1001a63d0 */
    *(uint8_t *)(0 + 0x11) = (*(uint8_t *)(0x0 + 0x11)) ^ 0x8e7a461a;  /* 0x1001a63dc */
    *(uint8_t *)(0x8e7a461a) = (*(uint8_t *)(frame + 0x11cf48c34)) | 0x8e7a461a & (*(uint8_t *)(frame + 0x11cf48c34)) | 0x8e7a461a;  /* 0x1001a63f4 */
    *(uint8_t *)(0x8e7a461a + 0x1) = (0x8e7a461a & ~ (*(uint8_t *)(frame + 0x11cf48c35))) | (*(uint8_t *)(frame + 0x11cf48c35)) & 0x8e7a461a;  /* 0x1001a6410 */
    *(uint8_t *)(0x8e7a461a + 0x2) = (*(uint8_t *)(frame + 0x11cf48c36)) - (*(uint8_t *)(frame + 0x11cf48c36)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a6424 */
    *(uint8_t *)(0x8e7a461a + 0x3) = (*(uint8_t *)(frame + 0x11cf48c37)) | 0x8e7a461a & (0x8e7a461a | ~ (*(uint8_t *)(frame + 0x11cf48c37)));  /* 0x1001a6444 */
    *(uint8_t *)(0x8e7a461a + 0x4) = (*(uint8_t *)(frame + 0x11cf48c38)) ^ 0x8e7a461a;  /* 0x1001a6454 */
    *(uint8_t *)(0x8e7a461a + 0x5) = (*(uint8_t *)(frame + 0x11cf48c39)) - (*(uint8_t *)(frame + 0x11cf48c39)) & 0x8e7a461a + 0x8e7a461a;  /* 0x1001a6468 */
    *(uint64_t *)(frame + 0x8e7a5496) = ((0xb934461a >> 0x8e7a461a) == 0x33f9461a ? 1 : 0);  /* 0x1001a6470 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x11cf49a04)) + ((0xb934461a >> 0x8e7a461a) == 0x33f9461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001a6480 */
}

// ---- 0x1001a6484..0x1001a69d4 (340 insns) ----
uint64_t sub_1001a6484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_6950;
    uint64_t v9_673c;
L_1001a6484:;
    *(uint64_t *)(frame + 0x174) = 0x1019560e0;  /* 0x1001a64a4 */
    *(uint64_t *)(frame + 0x170) = 0x6ce5;  /* 0x1001a64ac */
    *(uint64_t *)(frame + 0x164) = 0x1019560e0;  /* 0x1001a64b8 */
    *(uint64_t *)(frame + 0x160) = 0x6ce6;  /* 0x1001a64c0 */
    *(uint64_t *)(frame + 0x154) = 0x1019c5f00;  /* 0x1001a64cc */
    *(uint64_t *)(frame + 0x144) = 0x1019c5f10;  /* 0x1001a64d8 */
    *(uint64_t *)(frame + 0x134) = 0x1019c5f20;  /* 0x1001a64e4 */
    *(uint64_t *)(frame + 0x124) = 0x1019560e0;  /* 0x1001a64e8 */
    *(uint64_t *)(frame + 0x120) = 0x6cea;  /* 0x1001a64f0 */
    *(uint64_t *)(frame + 0x114) = 0x1019c5f30;  /* 0x1001a64fc */
    *(uint64_t *)(frame + 0x104) = 0x1019c5f40;  /* 0x1001a6508 */
    *(uint64_t *)(frame + 0xf4) = 0x1019560e0;  /* 0x1001a650c */
    *(uint64_t *)(frame + 0xf0) = 0x6cf3;  /* 0x1001a6514 */
    *(uint64_t *)(frame + 0xe4) = 0x1019c5f50;  /* 0x1001a6520 */
    *(uint64_t *)(frame + 0xd4) = 0x1019c5f60;  /* 0x1001a652c */
    *(uint64_t *)(frame + 0xc4) = 0x1019560e0;  /* 0x1001a6530 */
    *(uint64_t *)(frame + 0xc0) = 0x6cf0;  /* 0x1001a6538 */
    *(uint64_t *)(frame + 0xb4) = 0x1019c5f70;  /* 0x1001a6544 */
    *(uint64_t *)(frame + 0xa4) = 0x1019c5f80;  /* 0x1001a6550 */
    *(uint64_t *)(frame + 0x94) = 0x1019560e0;  /* 0x1001a6554 */
    *(uint64_t *)(frame + 0x90) = 0x6cf3;  /* 0x1001a6558 */
    *(uint64_t *)(frame + 0x84) = 0x1019560e0;  /* 0x1001a655c */
    *(uint64_t *)(frame + 0x80) = 0x6cf4;  /* 0x1001a6564 */
    *(uint64_t *)(frame + 0x74) = 0x1019c5f90;  /* 0x1001a6570 */
    *(uint64_t *)(frame + 0x64) = 0x1019c5fa0;  /* 0x1001a657c */
    *(uint64_t *)(frame + 0x54) = 0x1019560e0;  /* 0x1001a6580 */
    *(uint64_t *)(frame + 0x50) = 0x6cf7;  /* 0x1001a6588 */
    *(uint64_t *)(frame + 0x44) = 0x1019560e0;  /* 0x1001a658c */
    *(uint64_t *)(frame + 0x40) = 0x6ce7;  /* 0x1001a6594 */
    *(uint64_t *)(frame + 0x34) = 0x1019560e0;  /* 0x1001a6598 */
    *(uint64_t *)(frame + 0x30) = 0x6ceb;  /* 0x1001a65a0 */
    *(uint64_t *)(frame + 0x24) = 0x1019560e0;  /* 0x1001a65a4 */
    *(uint64_t *)(frame + 0x20) = 0x6cee;  /* 0x1001a65ac */
    *(uint64_t *)(frame + 0x14) = 0x1019560e0;  /* 0x1001a65b0 */
    *(uint64_t *)(frame + 0x10) = 0x6cf1;  /* 0x1001a65b8 */
    *(uint64_t *)(frame + 0x4) = 0x1019560e0;  /* 0x1001a65bc */
    *(uint64_t *)(frame + 0x0) = 0x6cf5;  /* 0x1001a65c4 */
    /* 0x1001a6600: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x150) = ((0x6f99a944 & ~ 0x7d6f5d56) << 0x1 - 0x12f6f412 >> 0x3e ^ 0xe2a667c3 + 0x48af2833 < 0xae0159b1 ? 1 : 0);  /* 0x1001a6630 */
    /* 0x1001a6670: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x1001a6680 */
    goto L_1001a6694;  /* dispatch[0] */  /* 0x1001a6690 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1001a669c */
    goto L_1001a6950;  /* dispatch[0] */  /* 0x1001a66ac */
    /* 0x1001a6720: umull x10, w9, w10 */
    uint64_t v9_673c = (0x61b32ab > (0x3449aacb3653f0 & ~ 0x5120e6ab) << 0x1 - 0x3449aa9a16b55b + 0x892eb4a4 - 0xec8f6fbc - 0x892eb4a4 - 0x0 + 0x0 ? 1 : 0);  /* 0x1001a673c */
    *(uint64_t *)(frame + 0xe0) = v9_673c;  /* 0x1001a6740 */
    goto *(dispatch_1019c5f50[v9_673c]);  /* table 1019c5f50, 64 entries; first: 0x1001a6754, 0x1001a6754, 0x1001a67a8, 0x1001a6754, 0x1001a6824, 0x1001a6824 ... */  /* 0x1001a6750 */
    /* 0x1001a677c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x1001a6794 */
    goto L_1001a67a8;  /* dispatch[0] */  /* 0x1001a67a4 */
    /* 0x1001a67e0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1001a6804 */
    /* 0x1001a6838: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x42c697b5 | ~ 0xbbae2e91) >> 0x39 | 0x4cd92f99 + 0x196cf06a == 0x7bb1fef2 ? 1 : 0);  /* 0x1001a6850 */
    if (((0x42c697b5 | ~ 0xbbae2e91) >> 0x39 | 0x4cd92f99 + 0x196cf06a == 0x7bb1fef2 ) goto L_1001a6824;  /* 0x1001a6860 */
    goto L_1001a6864;  /* 0x1001a6860 */
    /* 0x1001a68a8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x70) = (0x7783888e > (0x29161dfee27dafa9 & ~ 0xa0d27a56) - 0x0 + 0x0 ? 1 : 0);  /* 0x1001a68d0 */
    if ((0x7783888e > (0x29161dfee27dafa9 & ~ 0xa0d27a56) - 0x0 + 0x0 ) goto L_1001a68fc;  /* 0x1001a68f8 */
    goto L_1001a68fc;  /* 0x1001a68f8 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1001a6924 */
    goto L_1001a68fc;  /* dispatch[0] */  /* 0x1001a6934 */
    return 0;  /* 0x1001a694c */
    uint64_t t_6950 = sub_101713a20(0, a1, a2, a3, a4, a5);  /* 0x1001a6950 */
    /* 0x1001a6980: umull x8, w8, w9 */
    /* 0x1001a699c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1001a69bc */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x1001a69c0 */
    goto *(0x8008ad8d001a6864);  /* unresolved indirect jump */  /* 0x1001a69d0 */
}

// ---- 0x1001a69d4..0x1001b04a0 (9907 insns) ----
uint64_t sub_1001a69d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x550];
    uint64_t t_18;
    uint64_t t_8698;
    uint64_t t_8cb8;
    uint64_t t_9420;
    uint64_t t_9494;
    uint64_t t_95a0;
    uint64_t t_a020;
    uint64_t t_a4;
    uint64_t t_a5b4;
    uint64_t t_a5b8;
    uint64_t t_ad64;
    uint64_t t_c100;
    uint64_t t_da0c;
    uint64_t t_e060;
    uint64_t t_e0d8;
    uint64_t t_e134;
    uint64_t t_e7e8;
    uint64_t t_e84c;
    uint64_t t_e9f0;
    uint64_t t_ea5c;
    uint64_t t_efc8;
    uint64_t t_f018;
    uint64_t t_f8;
    uint64_t t_feb0;
    uint64_t t_ff90;
    uint64_t t_ffc8;
    uint64_t v0_338;
    uint64_t v0_344;
    uint64_t v0_b52c;
    uint64_t v0_d140;
    uint64_t v0_d1d0;
    uint64_t v10_8350;
    uint64_t v10_8578;
    uint64_t v10_8d94;
    uint64_t v10_92a0;
    uint64_t v10_a310;
    uint64_t v10_a400;
    uint64_t v10_b8c4;
    uint64_t v10_b8cc;
    uint64_t v10_c3e8;
    uint64_t v10_c444;
    uint64_t v10_c498;
    uint64_t v10_cd60;
    uint64_t v10_ce44;
    uint64_t v10_ce8c;
    uint64_t v10_ced8;
    uint64_t v10_cf04;
    uint64_t v10_cf20;
    uint64_t v10_cfbc;
    uint64_t v10_d1f0;
    uint64_t v10_d330;
    uint64_t v10_d3dc;
    uint64_t v10_e5ec;
    uint64_t v10_e634;
    uint64_t v10_e6d4;
    uint64_t v10_e9bc;
    uint64_t v10_f358;
    uint64_t v10_f37c;
    uint64_t v10_f398;
    uint64_t v11_8d78;
    uint64_t v11_b364;
    uint64_t v11_b894;
    uint64_t v11_cec4;
    uint64_t v11_d028;
    uint64_t v11_d058;
    uint64_t v11_db80;
    uint64_t v11_dbd8;
    uint64_t v11_dc08;
    uint64_t v11_dc54;
    uint64_t v11_dca8;
    uint64_t v11_dd94;
    uint64_t v11_df24;
    uint64_t v11_ec08;
    uint64_t v11_eee8;
    uint64_t v12_90c0;
    uint64_t v12_b4a4;
    uint64_t v12_b4a8;
    uint64_t v12_e384;
    uint64_t v12_e408;
    uint64_t v12_e460;
    uint64_t v12_ebfc;
    uint64_t v12_f2f4;
    uint64_t v12_f330;
    uint64_t v12_f3d4;
    uint64_t v12_f3f0;
    uint64_t v12_f404;
    uint64_t v12_f424;
    uint64_t v12_fdf4;
    uint64_t v12_fe1c;
    uint64_t v13_6c;
    uint64_t v13_afd8;
    uint64_t v13_b3a4;
    uint64_t v13_b3d8;
    uint64_t v13_b3f4;
    uint64_t v13_b420;
    uint64_t v13_b43c;
    uint64_t v13_cec8;
    uint64_t v13_ced4;
    uint64_t v13_e4fc;
    uint64_t v13_e550;
    uint64_t v13_e5a0;
    uint64_t v13_f17c;
    uint64_t v13_fdc8;
    uint64_t v13_fdd4;
    uint64_t v14_903c;
    uint64_t v14_9050;
    uint64_t v14_9544;
    uint64_t v14_9574;
    uint64_t v14_a370;
    uint64_t v14_a384;
    uint64_t v14_a444;
    uint64_t v14_a458;
    uint64_t v14_a464;
    uint64_t v14_a500;
    uint64_t v14_a518;
    uint64_t v14_b750;
    uint64_t v14_b764;
    uint64_t v14_b770;
    uint64_t v14_d79c;
    uint64_t v14_dffc;
    uint64_t v14_e378;
    uint64_t v14_e934;
    uint64_t v14_eb6c;
    uint64_t v14_ec74;
    uint64_t v14_ed58;
    uint64_t v14_ef98;
    uint64_t v14_f1e8;
    uint64_t v14_f22c;
    uint64_t v14_fdd8;
    uint64_t v14_fde8;
    uint64_t v15_912c;
    uint64_t v15_9144;
    uint64_t v15_a364;
    uint64_t v15_b73c;
    uint64_t v16_134;
    uint64_t v16_158;
    uint64_t v16_20c;
    uint64_t v16_228;
    uint64_t v16_244;
    uint64_t v16_25c;
    uint64_t v16_270;
    uint64_t v16_34c;
    uint64_t v16_9128;
    uint64_t v16_b508;
    uint64_t v16_f280;
    uint64_t v17_2dc;
    uint64_t v17_2fc;
    uint64_t v17_330;
    uint64_t v17_370;
    uint64_t v17_398;
    uint64_t v17_3f8;
    uint64_t v17_418;
    uint64_t v17_434;
    uint64_t v17_44c;
    uint64_t v17_bde8;
    uint64_t v17_d14c;
    uint64_t v17_d194;
    uint64_t v17_d1b0;
    uint64_t v17_dc9c;
    uint64_t v17_dd90;
    uint64_t v17_de10;
    uint64_t v17_dee4;
    uint64_t v17_f438;
    uint64_t v1_348;
    uint64_t v1_b0c8;
    uint64_t v1_b130;
    uint64_t v20_f548;
    uint64_t v20_f574;
    uint64_t v20_f588;
    uint64_t v20_f5a4;
    uint64_t v20_f5bc;
    uint64_t v21_bb90;
    uint64_t v22_ed84;
    uint64_t v22_f4a8;
    uint64_t v22_f4e4;
    uint64_t v23_b2f0;
    uint64_t v25_da00;
    uint64_t v25_eeb8;
    uint64_t v27_b12c;
    uint64_t v5_de94;
    uint64_t v5_f510;
    uint64_t v5_f52c;
    uint64_t v8_104;
    uint64_t v8_24;
    uint64_t v8_86ec;
    uint64_t v8_883c;
    uint64_t v8_88d4;
    uint64_t v8_8968;
    uint64_t v8_89ac;
    uint64_t v8_8aa0;
    uint64_t v8_8bc4;
    uint64_t v8_8f08;
    uint64_t v8_8f18;
    uint64_t v8_9350;
    uint64_t v8_9370;
    uint64_t v8_93e4;
    uint64_t v8_9684;
    uint64_t v8_97bc;
    uint64_t v8_9820;
    uint64_t v8_987c;
    uint64_t v8_9938;
    uint64_t v8_99bc;
    uint64_t v8_9a98;
    uint64_t v8_9aec;
    uint64_t v8_9b6c;
    uint64_t v8_9b88;
    uint64_t v8_9bc8;
    uint64_t v8_9c30;
    uint64_t v8_9c74;
    uint64_t v8_9ce8;
    uint64_t v8_9dcc;
    uint64_t v8_9e38;
    uint64_t v8_9e8c;
    uint64_t v8_9ea8;
    uint64_t v8_9f08;
    uint64_t v8_9f24;
    uint64_t v8_9f40;
    uint64_t v8_9f80;
    uint64_t v8_9ff8;
    uint64_t v8_a014;
    uint64_t v8_a0ec;
    uint64_t v8_a13c;
    uint64_t v8_a1ac;
    uint64_t v8_a1fc;
    uint64_t v8_a268;
    uint64_t v8_a2a0;
    uint64_t v8_a534;
    uint64_t v8_a59c;
    uint64_t v8_a5a8;
    uint64_t v8_a5f8;
    uint64_t v8_a688;
    uint64_t v8_a6d8;
    uint64_t v8_a708;
    uint64_t v8_a750;
    uint64_t v8_a784;
    uint64_t v8_a7d4;
    uint64_t v8_a7f0;
    uint64_t v8_a80c;
    uint64_t v8_a894;
    uint64_t v8_a8ec;
    uint64_t v8_a900;
    uint64_t v8_a940;
    uint64_t v8_a99c;
    uint64_t v8_aa04;
    uint64_t v8_aa10;
    uint64_t v8_aa6c;
    uint64_t v8_aa78;
    uint64_t v8_aadc;
    uint64_t v8_aaec;
    uint64_t v8_ab28;
    uint64_t v8_ab7c;
    uint64_t v8_aba0;
    uint64_t v8_abfc;
    uint64_t v8_ac2c;
    uint64_t v8_ac5c;
    uint64_t v8_ac84;
    uint64_t v8_acec;
    uint64_t v8_ad20;
    uint64_t v8_ad3c;
    uint64_t v8_ad58;
    uint64_t v8_ae0c;
    uint64_t v8_ae18;
    uint64_t v8_ae70;
    uint64_t v8_aec0;
    uint64_t v8_aecc;
    uint64_t v8_af04;
    uint64_t v8_af58;
    uint64_t v8_af80;
    uint64_t v8_b020;
    uint64_t v8_b03c;
    uint64_t v8_b074;
    uint64_t v8_b080;
    uint64_t v8_b0a0;
    uint64_t v8_b110;
    uint64_t v8_b148;
    uint64_t v8_b180;
    uint64_t v8_b1d8;
    uint64_t v8_b264;
    uint64_t v8_b2d8;
    uint64_t v8_b2f8;
    uint64_t v8_b304;
    uint64_t v8_b540;
    uint64_t v8_b54c;
    uint64_t v8_b5e0;
    uint64_t v8_b628;
    uint64_t v8_b678;
    uint64_t v8_b7f0;
    uint64_t v8_b850;
    uint64_t v8_b85c;
    uint64_t v8_b890;
    uint64_t v8_b8b0;
    uint64_t v8_b8d0;
    uint64_t v8_b8f4;
    uint64_t v8_b95c;
    uint64_t v8_b9b8;
    uint64_t v8_ba18;
    uint64_t v8_ba8c;
    uint64_t v8_baac;
    uint64_t v8_bae0;
    uint64_t v8_bb18;
    uint64_t v8_bb70;
    uint64_t v8_bba8;
    uint64_t v8_bbf8;
    uint64_t v8_bc1c;
    uint64_t v8_bcd8;
    uint64_t v8_bd44;
    uint64_t v8_bd60;
    uint64_t v8_bdb8;
    uint64_t v8_bde4;
    uint64_t v8_bdf4;
    uint64_t v8_be68;
    uint64_t v8_be90;
    uint64_t v8_beec;
    uint64_t v8_bf14;
    uint64_t v8_bf70;
    uint64_t v8_bf8c;
    uint64_t v8_c038;
    uint64_t v8_c054;
    uint64_t v8_c09c;
    uint64_t v8_c2b0;
    uint64_t v8_c370;
    uint64_t v8_c38c;
    uint64_t v8_c4;
    uint64_t v8_c4b4;
    uint64_t v8_c538;
    uint64_t v8_c5a0;
    uint64_t v8_c5ec;
    uint64_t v8_c608;
    uint64_t v8_c628;
    uint64_t v8_c684;
    uint64_t v8_c69c;
    uint64_t v8_c6bc;
    uint64_t v8_c710;
    uint64_t v8_c71c;
    uint64_t v8_c76c;
    uint64_t v8_c7e4;
    uint64_t v8_c828;
    uint64_t v8_c8a4;
    uint64_t v8_c908;
    uint64_t v8_c9c8;
    uint64_t v8_ca58;
    uint64_t v8_ca78;
    uint64_t v8_cb80;
    uint64_t v8_cc50;
    uint64_t v8_cc70;
    uint64_t v8_ccb8;
    uint64_t v8_cce8;
    uint64_t v8_cd64;
    uint64_t v8_cdf8;
    uint64_t v8_d438;
    uint64_t v8_d51c;
    uint64_t v8_d590;
    uint64_t v8_d5d8;
    uint64_t v8_d7cc;
    uint64_t v8_d848;
    uint64_t v8_d8c4;
    uint64_t v8_d970;
    uint64_t v8_dae8;
    uint64_t v8_df94;
    uint64_t v8_e0c4;
    uint64_t v8_e11c;
    uint64_t v8_e1cc;
    uint64_t v8_e278;
    uint64_t v8_e6e0;
    uint64_t v8_e7cc;
    uint64_t v8_e9c8;
    uint64_t v8_ee30;
    uint64_t v8_f024;
    uint64_t v8_f06c;
    uint64_t v8_f09c;
    uint64_t v8_f0c4;
    uint64_t v8_f0e4;
    uint64_t v8_f130;
    uint64_t v8_f154;
    uint64_t v8_f5e4;
    uint64_t v8_f600;
    uint64_t v8_f624;
    uint64_t v8_f674;
    uint64_t v8_f6b4;
    uint64_t v8_f6dc;
    uint64_t v8_f704;
    uint64_t v8_f734;
    uint64_t v8_f768;
    uint64_t v8_f960;
    uint64_t v8_f978;
    uint64_t v8_f98c;
    uint64_t v8_f9b4;
    uint64_t v8_f9c4;
    uint64_t v8_fbf8;
    uint64_t v8_fe64;
    uint64_t v8_fe98;
    uint64_t v8_ff0c;
    uint64_t v8_ff5c;
    uint64_t v8_ffb4;
    uint64_t v9_6a60;
    uint64_t v9_835c;
    uint64_t v9_8584;
    uint64_t v9_8d08;
    uint64_t v9_8d7c;
    uint64_t v9_8e28;
    uint64_t v9_98b0;
    uint64_t v9_9a6c;
    uint64_t v9_9c24;
    uint64_t v9_9ef0;
    uint64_t v9_9fe8;
    uint64_t v9_a49c;
    uint64_t v9_a4c0;
    uint64_t v9_a990;
    uint64_t v9_ac50;
    uint64_t v9_adcc;
    uint64_t v9_add8;
    uint64_t v9_adfc;
    uint64_t v9_b070;
    uint64_t v9_b8c0;
    uint64_t v9_c110;
    uint64_t v9_c158;
    uint64_t v9_c1b4;
    uint64_t v9_c1d0;
    uint64_t v9_c294;
    uint64_t v9_c8a8;
    uint64_t v9_cc4c;
    uint64_t v9_d510;
    uint64_t v9_d618;
    uint64_t v9_d650;
    uint64_t v9_d6b0;
    uint64_t v9_d704;
    uint64_t v9_d73c;
    uint64_t v9_e498;
    uint64_t v9_f1a8;
    uint64_t v9_f1b8;
    uint64_t v9_f794;
    uint64_t v9_f7a8;
    uint64_t v9_f7d4;
    uint64_t v9_f83c;
    uint64_t v9_f84c;
    uint64_t v9_f870;
    uint64_t v9_f894;
    uint64_t v9_f8a8;
    uint64_t v9_f8c8;
    uint64_t v9_f8fc;
    uint64_t v9_f90c;
    uint64_t v9_f944;
    uint64_t v9_f9e8;
    uint64_t v9_fa0c;
    uint64_t v9_fa30;
    uint64_t v9_fa4c;
    uint64_t v9_fa60;
    uint64_t v9_fa7c;
    uint64_t v9_faa8;
    uint64_t v9_fab8;
    uint64_t v9_fae0;
    uint64_t v9_fb04;
    uint64_t v9_fb1c;
    uint64_t v9_fb50;
    uint64_t v9_fb80;
    uint64_t v9_fb9c;
    uint64_t v9_fbc8;
    uint64_t v9_fc30;
    uint64_t v9_fc58;
    uint64_t v9_fc80;
    uint64_t v9_fc9c;
    uint64_t v9_fcb8;
    uint64_t v9_fcd4;
    uint64_t v9_fce4;
    uint64_t v9_fd00;
    uint64_t v9_fd24;
    uint64_t v9_fd80;
L_1001a69d4:;
    *(uint64_t *)(frame + 0x2150) = 0x1019c5fb0;  /* 0x1001a6a0c */
    uint64_t v9_6a60 = dispatch_table_1019c5fb0[((0x75e28b60 & ~ 0xffffffff94c22f80) | (0xffffffff94c22f80 & ~ 0x75e28b60) != 0x1e49f811 ? 1 : 0)];  /* 0x1001a6a60 */
    *(uint64_t *)(frame + 0x14c) = ((0x75e28b60 & ~ 0xffffffff94c22f80) | (0xffffffff94c22f80 & ~ 0x75e28b60) != 0x1e49f811 ? 1 : 0);  /* 0x1001a6a64 */
    *(uint64_t *)(frame + 0x2140) = 0x1019c5fc0;  /* 0x1001a6a70 */
    *(uint64_t *)(frame + 0x2130) = 0x1019560e0;  /* 0x1001a6a7c */
    *(uint64_t *)(frame + 0x12c) = 0x6cff;  /* 0x1001a6a84 */
    *(uint64_t *)(frame + 0x2120) = 0x1019560e0;  /* 0x1001a6a88 */
    *(uint64_t *)(frame + 0x11c) = 0x6d00;  /* 0x1001a6a90 */
    *(uint64_t *)(frame + 0x2110) = 0x1019c5fd0;  /* 0x1001a6a9c */
    *(uint64_t *)(frame + 0x2100) = 0x1019c5fe0;  /* 0x1001a6aa8 */
    *(uint64_t *)(frame + 0x20f0) = 0x1019c5ff0;  /* 0x1001a6ab4 */
    *(uint64_t *)(frame + 0x20e0) = 0x1019560e0;  /* 0x1001a6ab8 */
    *(uint64_t *)(frame + 0xdc) = 0x6d04;  /* 0x1001a6ac0 */
    *(uint64_t *)(frame + 0x20d0) = 0x1019560e0;  /* 0x1001a6ac4 */
    *(uint64_t *)(frame + 0xcc) = 0x6d05;  /* 0x1001a6ad4 */
    *(uint64_t *)(frame + 0x20c0) = 0x1019560e0;  /* 0x1001a6ad8 */
    *(uint64_t *)(frame + 0xbc) = 0x6d06;  /* 0x1001a6ae0 */
    *(uint64_t *)(frame + 0x20b0) = 0x1019560e0;  /* 0x1001a6ae4 */
    *(uint64_t *)(frame + 0x20ac) = 0x6d07;  /* 0x1001a6aec */
    *(uint64_t *)(frame + 0x20a0) = 0x1019c6000;  /* 0x1001a6af8 */
    *(uint64_t *)(frame + 0x2090) = 0x1019c6010;  /* 0x1001a6b04 */
    *(uint64_t *)(frame + 0x2080) = 0x1019560e0;  /* 0x1001a6b08 */
    *(uint64_t *)(frame + 0x207c) = 0x6d0a;  /* 0x1001a6b10 */
    *(uint64_t *)(frame + 0x2070) = 0x1019c6020;  /* 0x1001a6b1c */
    *(uint64_t *)(frame + 0x2060) = 0x1019c6030;  /* 0x1001a6b28 */
    *(uint64_t *)(frame + 0x2050) = 0x1019c6040;  /* 0x1001a6b34 */
    *(uint64_t *)(frame + 0x2040) = 0x1019c6050;  /* 0x1001a6b40 */
    *(uint64_t *)(frame + 0x2030) = 0x1019c6060;  /* 0x1001a6b4c */
    *(uint64_t *)(frame + 0x2020) = 0x1019560e0;  /* 0x1001a6b50 */
    *(uint64_t *)(frame + 0x201c) = 0x6d10;  /* 0x1001a6b58 */
    *(uint64_t *)(frame + 0x2010) = 0x1019c6070;  /* 0x1001a6b64 */
    *(uint64_t *)(frame + 0x2000) = 0x1019c6080;  /* 0x1001a6b70 */
    *(uint64_t *)(frame + 0x1ff0) = 0x1019560e0;  /* 0x1001a6b74 */
    *(uint64_t *)(frame + 0x1fec) = 0x6d13;  /* 0x1001a6b7c */
    *(uint64_t *)(frame + 0x1fe0) = 0x1019c6090;  /* 0x1001a6b88 */
    *(uint64_t *)(frame + 0x1fd0) = 0x1019560e0;  /* 0x1001a6b8c */
    *(uint64_t *)(frame + 0x1fcc) = 0x6d15;  /* 0x1001a6b94 */
    *(uint64_t *)(frame + 0x1fc0) = 0x1019560e0;  /* 0x1001a6b98 */
    *(uint64_t *)(frame + 0x1fbc) = 0x6d16;  /* 0x1001a6ba0 */
    *(uint64_t *)(frame + 0x1fb0) = 0x1019c60a0;  /* 0x1001a6bac */
    *(uint64_t *)(frame + 0x1fa0) = 0x1019c60b0;  /* 0x1001a6bb8 */
    *(uint64_t *)(frame + 0x1f90) = 0x1019c60c0;  /* 0x1001a6bc4 */
    *(uint64_t *)(frame + 0x1f80) = 0x1019c60d0;  /* 0x1001a6bd0 */
    *(uint64_t *)(frame + 0x1f70) = 0x1019c60e0;  /* 0x1001a6bdc */
    *(uint64_t *)(frame + 0x1f60) = 0x1019c60f0;  /* 0x1001a6be8 */
    *(uint64_t *)(frame + 0x1f50) = 0x1019560e0;  /* 0x1001a6bec */
    *(uint64_t *)(frame + 0x1f4c) = 0x6d1d;  /* 0x1001a6bf4 */
    *(uint64_t *)(frame + 0x1f40) = 0x1019c6100;  /* 0x1001a6c00 */
    *(uint64_t *)(frame + 0x1f30) = 0x1019c6110;  /* 0x1001a6c0c */
    *(uint64_t *)(frame + 0x1f20) = 0x1019560e0;  /* 0x1001a6c10 */
    *(uint64_t *)(frame + 0x1f1c) = 0x6d20;  /* 0x1001a6c18 */
    *(uint64_t *)(frame + 0x1f10) = 0x1019c6120;  /* 0x1001a6c24 */
    *(uint64_t *)(frame + 0x1f00) = 0x1019c6130;  /* 0x1001a6c30 */
    *(uint64_t *)(frame + 0x1ef0) = 0x1019c6140;  /* 0x1001a6c3c */
    *(uint64_t *)(frame + 0x1ee0) = 0x1019c6150;  /* 0x1001a6c48 */
    *(uint64_t *)(frame + 0x1ed0) = 0x1019c6160;  /* 0x1001a6c54 */
    *(uint64_t *)(frame + 0x1ec0) = 0x1019c6170;  /* 0x1001a6c60 */
    *(uint64_t *)(frame + 0x1eb0) = 0x1019c6180;  /* 0x1001a6c6c */
    *(uint64_t *)(frame + 0x1ea0) = 0x1019c6190;  /* 0x1001a6c78 */
    *(uint64_t *)(frame + 0x1e90) = 0x1019560e0;  /* 0x1001a6c7c */
    *(uint64_t *)(frame + 0x1e8c) = 0x6d29;  /* 0x1001a6c84 */
    *(uint64_t *)(frame + 0x1e80) = 0x1019c61a0;  /* 0x1001a6c90 */
    *(uint64_t *)(frame + 0x1e70) = 0x1019c61b0;  /* 0x1001a6c9c */
    *(uint64_t *)(frame + 0x1e60) = 0x1019560e0;  /* 0x1001a6ca0 */
    *(uint64_t *)(frame + 0x1e5c) = 0x6d2c;  /* 0x1001a6ca8 */
    *(uint64_t *)(frame + 0x1e50) = 0x1019c61c0;  /* 0x1001a6cb4 */
    *(uint64_t *)(frame + 0x1e40) = 0x1019c61d0;  /* 0x1001a6cc0 */
    *(uint64_t *)(frame + 0x1e30) = 0x1019c61e0;  /* 0x1001a6ccc */
    *(uint64_t *)(frame + 0x1e20) = 0x1019560e0;  /* 0x1001a6cd0 */
    *(uint64_t *)(frame + 0x1e1c) = 0x6d30;  /* 0x1001a6cd8 */
    *(uint64_t *)(frame + 0x1e10) = 0x1019c61f0;  /* 0x1001a6ce4 */
    *(uint64_t *)(frame + 0x1e00) = 0x1019c6200;  /* 0x1001a6cf0 */
    *(uint64_t *)(frame + 0x1df0) = 0x1019c6210;  /* 0x1001a6cfc */
    *(uint64_t *)(frame + 0x1de0) = 0x1019c6220;  /* 0x1001a6d08 */
    *(uint64_t *)(frame + 0x1dd0) = 0x1019c6230;  /* 0x1001a6d14 */
    *(uint64_t *)(frame + 0x1dc0) = 0x1019560e0;  /* 0x1001a6d18 */
    *(uint64_t *)(frame + 0x1dbc) = 0x6d36;  /* 0x1001a6d20 */
    *(uint64_t *)(frame + 0x1db0) = 0x1019c6240;  /* 0x1001a6d2c */
    *(uint64_t *)(frame + 0x1da0) = 0x1019c6250;  /* 0x1001a6d38 */
    *(uint64_t *)(frame + 0x1d90) = 0x1019560e0;  /* 0x1001a6d3c */
    *(uint64_t *)(frame + 0x1d8c) = 0x6d39;  /* 0x1001a6d44 */
    *(uint64_t *)(frame + 0x1d80) = 0x1019c6260;  /* 0x1001a6d50 */
    *(uint64_t *)(frame + 0x1d70) = 0x1019c6270;  /* 0x1001a6d5c */
    *(uint64_t *)(frame + 0x1d60) = 0x1019c6280;  /* 0x1001a6d68 */
    *(uint64_t *)(frame + 0x1d50) = 0x1019c6290;  /* 0x1001a6d74 */
    *(uint64_t *)(frame + 0x1d40) = 0x1019c62a0;  /* 0x1001a6d80 */
    *(uint64_t *)(frame + 0x1d30) = 0x1019560e0;  /* 0x1001a6d84 */
    *(uint64_t *)(frame + 0x1d2c) = 0x6d3f;  /* 0x1001a6d8c */
    *(uint64_t *)(frame + 0x1d20) = 0x1019c62b0;  /* 0x1001a6d98 */
    *(uint64_t *)(frame + 0x1d10) = 0x1019c62c0;  /* 0x1001a6da4 */
    *(uint64_t *)(frame + 0x1d00) = 0x1019c62d0;  /* 0x1001a6db0 */
    *(uint64_t *)(frame + 0x1cf0) = 0x1019560e0;  /* 0x1001a6db4 */
    *(uint64_t *)(frame + 0x1cec) = 0x6d43;  /* 0x1001a6dbc */
    *(uint64_t *)(frame + 0x1ce0) = 0x1019c62e0;  /* 0x1001a6dc8 */
    *(uint64_t *)(frame + 0x1cd0) = 0x1019c62f0;  /* 0x1001a6dd4 */
    *(uint64_t *)(frame + 0x1cc0) = 0x1019560e0;  /* 0x1001a6dd8 */
    *(uint64_t *)(frame + 0x1cbc) = 0x6d46;  /* 0x1001a6de0 */
    *(uint64_t *)(frame + 0x1cb0) = 0x1019c6300;  /* 0x1001a6dec */
    *(uint64_t *)(frame + 0x1ca0) = 0x1019c6310;  /* 0x1001a6df8 */
    *(uint64_t *)(frame + 0x1c90) = 0x1019560e0;  /* 0x1001a6dfc */
    *(uint64_t *)(frame + 0x1c8c) = 0x6d49;  /* 0x1001a6e04 */
    *(uint64_t *)(frame + 0x1c80) = 0x1019c6320;  /* 0x1001a6e10 */
    *(uint64_t *)(frame + 0x1c70) = 0x1019c6330;  /* 0x1001a6e1c */
    *(uint64_t *)(frame + 0x1c60) = 0x1019560e0;  /* 0x1001a6e20 */
    *(uint64_t *)(frame + 0x1c5c) = 0x6d4c;  /* 0x1001a6e28 */
    *(uint64_t *)(frame + 0x1c50) = 0x1019c6340;  /* 0x1001a6e34 */
    *(uint64_t *)(frame + 0x1c40) = 0x1019c6350;  /* 0x1001a6e40 */
    *(uint64_t *)(frame + 0x1c30) = 0x1019c6360;  /* 0x1001a6e4c */
    *(uint64_t *)(frame + 0x1c20) = 0x1019c6370;  /* 0x1001a6e58 */
    *(uint64_t *)(frame + 0x1c10) = 0x1019c6380;  /* 0x1001a6e64 */
    *(uint64_t *)(frame + 0x1c00) = 0x1019560e0;  /* 0x1001a6e68 */
    *(uint64_t *)(frame + 0x1bfc) = 0x6d52;  /* 0x1001a6e70 */
    *(uint64_t *)(frame + 0x1bf0) = 0x1019c6390;  /* 0x1001a6e7c */
    *(uint64_t *)(frame + 0x1be0) = 0x1019c63a0;  /* 0x1001a6e88 */
    *(uint64_t *)(frame + 0x1bd0) = 0x1019560e0;  /* 0x1001a6e8c */
    *(uint64_t *)(frame + 0x1bcc) = 0x6d55;  /* 0x1001a6e94 */
    *(uint64_t *)(frame + 0x1bc0) = 0x1019c63b0;  /* 0x1001a6ea0 */
    *(uint64_t *)(frame + 0x1bb0) = 0x1019c63c0;  /* 0x1001a6eac */
    *(uint64_t *)(frame + 0x1ba0) = 0x1019c63d0;  /* 0x1001a6eb8 */
    *(uint64_t *)(frame + 0x1b90) = 0x1019c63e0;  /* 0x1001a6ec4 */
    *(uint64_t *)(frame + 0x1b80) = 0x1019c63f0;  /* 0x1001a6ed0 */
    *(uint64_t *)(frame + 0x1b70) = 0x1019560e0;  /* 0x1001a6ed4 */
    *(uint64_t *)(frame + 0x1b6c) = 0x6d5b;  /* 0x1001a6edc */
    *(uint64_t *)(frame + 0x1b60) = 0x1019c6400;  /* 0x1001a6ee8 */
    *(uint64_t *)(frame + 0x1b50) = 0x1019c6410;  /* 0x1001a6ef4 */
    *(uint64_t *)(frame + 0x1b40) = 0x1019c6420;  /* 0x1001a6f00 */
    *(uint64_t *)(frame + 0x1b30) = 0x1019c6430;  /* 0x1001a6f0c */
    *(uint64_t *)(frame + 0x1b20) = 0x1019c6440;  /* 0x1001a6f18 */
    *(uint64_t *)(frame + 0x1b10) = 0x1019560e0;  /* 0x1001a6f1c */
    *(uint64_t *)(frame + 0x1b0c) = 0x6d61;  /* 0x1001a6f24 */
    *(uint64_t *)(frame + 0x1b00) = 0x1019c6450;  /* 0x1001a6f30 */
    *(uint64_t *)(frame + 0x1af0) = 0x1019c6460;  /* 0x1001a6f3c */
    *(uint64_t *)(frame + 0x1ae0) = 0x1019560e0;  /* 0x1001a6f40 */
    *(uint64_t *)(frame + 0x1adc) = 0x6d64;  /* 0x1001a6f48 */
    *(uint64_t *)(frame + 0x1ad0) = 0x1019c6470;  /* 0x1001a6f54 */
    *(uint64_t *)(frame + 0x1ac0) = 0x1019c6480;  /* 0x1001a6f60 */
    *(uint64_t *)(frame + 0x1ab0) = 0x1019560e0;  /* 0x1001a6f64 */
    *(uint64_t *)(frame + 0x1aac) = 0x6d68;  /* 0x1001a6f6c */
    *(uint64_t *)(frame + 0x1aa0) = 0x1019c6490;  /* 0x1001a6f78 */
    *(uint64_t *)(frame + 0x1a90) = 0x1019c64a0;  /* 0x1001a6f84 */
    *(uint64_t *)(frame + 0x1a80) = 0x1019560e0;  /* 0x1001a6f88 */
    *(uint64_t *)(frame + 0x1a7c) = 0x6d6b;  /* 0x1001a6f90 */
    *(uint64_t *)(frame + 0x1a70) = 0x1019c64b0;  /* 0x1001a6f9c */
    *(uint64_t *)(frame + 0x1a60) = 0x1019c64c0;  /* 0x1001a6fa8 */
    *(uint64_t *)(frame + 0x1a50) = 0x1019c64d0;  /* 0x1001a6fb4 */
    *(uint64_t *)(frame + 0x1a40) = 0x1019c64e0;  /* 0x1001a6fc0 */
    *(uint64_t *)(frame + 0x1a30) = 0x1019560e0;  /* 0x1001a6fc4 */
    *(uint64_t *)(frame + 0x1a2c) = 0x6d72;  /* 0x1001a6fcc */
    *(uint64_t *)(frame + 0x1a20) = 0x1019c64f0;  /* 0x1001a6fd8 */
    *(uint64_t *)(frame + 0x1a10) = 0x1019c6500;  /* 0x1001a6fe4 */
    *(uint64_t *)(frame + 0x1a00) = 0x1019c6510;  /* 0x1001a6ff0 */
    *(uint64_t *)(frame + 0x19f0) = 0x1019c6520;  /* 0x1001a6ffc */
    *(uint64_t *)(frame + 0x19e0) = 0x1019c6530;  /* 0x1001a7008 */
    *(uint64_t *)(frame + 0x19d0) = 0x1019560e0;  /* 0x1001a700c */
    *(uint64_t *)(frame + 0x19cc) = 0x6d79;  /* 0x1001a7014 */
    *(uint64_t *)(frame + 0x19c0) = 0x1019c6540;  /* 0x1001a7020 */
    *(uint64_t *)(frame + 0x19b0) = 0x1019c6550;  /* 0x1001a702c */
    *(uint64_t *)(frame + 0x19a0) = 0x1019560e0;  /* 0x1001a7030 */
    *(uint64_t *)(frame + 0x199c) = 0x6d7c;  /* 0x1001a7038 */
    *(uint64_t *)(frame + 0x1990) = 0x1019c6560;  /* 0x1001a7044 */
    *(uint64_t *)(frame + 0x1980) = 0x1019c6570;  /* 0x1001a7050 */
    *(uint64_t *)(frame + 0x1970) = 0x1019560e0;  /* 0x1001a7054 */
    *(uint64_t *)(frame + 0x196c) = 0x6d7f;  /* 0x1001a705c */
    *(uint64_t *)(frame + 0x1960) = 0x1019c6580;  /* 0x1001a7068 */
    *(uint64_t *)(frame + 0x1950) = 0x1019c6590;  /* 0x1001a7074 */
    *(uint64_t *)(frame + 0x1940) = 0x1019c65a0;  /* 0x1001a7080 */
    *(uint64_t *)(frame + 0x1930) = 0x1019c65b0;  /* 0x1001a708c */
    *(uint64_t *)(frame + 0x1920) = 0x1019560e0;  /* 0x1001a7090 */
    *(uint64_t *)(frame + 0x191c) = 0x6d85;  /* 0x1001a7098 */
    *(uint64_t *)(frame + 0x1910) = 0x1019c65c0;  /* 0x1001a70a4 */
    *(uint64_t *)(frame + 0x1900) = 0x1019c65d0;  /* 0x1001a70b0 */
    *(uint64_t *)(frame + 0x18f0) = 0x1019c65e0;  /* 0x1001a70bc */
    *(uint64_t *)(frame + 0x18e0) = 0x1019560e0;  /* 0x1001a70c0 */
    *(uint64_t *)(frame + 0x18dc) = 0x6d8a;  /* 0x1001a70c8 */
    *(uint64_t *)(frame + 0x18d0) = 0x1019c65f0;  /* 0x1001a70d4 */
    *(uint64_t *)(frame + 0x18c0) = 0x1019c6600;  /* 0x1001a70e0 */
    *(uint64_t *)(frame + 0x18b0) = 0x1019560e0;  /* 0x1001a70e4 */
    *(uint64_t *)(frame + 0x18ac) = 0x6d8d;  /* 0x1001a70ec */
    *(uint64_t *)(frame + 0x18a0) = 0x1019c6610;  /* 0x1001a70f8 */
    *(uint64_t *)(frame + 0x1890) = 0x1019c6620;  /* 0x1001a7104 */
    *(uint64_t *)(frame + 0x1880) = 0x1019c6630;  /* 0x1001a7110 */
    *(uint64_t *)(frame + 0x1870) = 0x1019c6640;  /* 0x1001a711c */
    *(uint64_t *)(frame + 0x1860) = 0x1019c6650;  /* 0x1001a7128 */
    *(uint64_t *)(frame + 0x1850) = 0x1019560e0;  /* 0x1001a712c */
    *(uint64_t *)(frame + 0x184c) = 0x6d93;  /* 0x1001a7134 */
    *(uint64_t *)(frame + 0x1840) = 0x1019560e0;  /* 0x1001a7138 */
    *(uint64_t *)(frame + 0x183c) = 0x6d68;  /* 0x1001a713c */
    *(uint64_t *)(frame + 0x1830) = 0x1019560e0;  /* 0x1001a7140 */
    *(uint64_t *)(frame + 0x182c) = 0x6d95;  /* 0x1001a7148 */
    *(uint64_t *)(frame + 0x1820) = 0x1019c6660;  /* 0x1001a7154 */
    *(uint64_t *)(frame + 0x1810) = 0x1019c6670;  /* 0x1001a7160 */
    *(uint64_t *)(frame + 0x1800) = 0x1019560e0;  /* 0x1001a7164 */
    *(uint64_t *)(frame + 0x17fc) = 0x6d98;  /* 0x1001a716c */
    *(uint64_t *)(frame + 0x17f0) = 0x1019c6680;  /* 0x1001a7178 */
    *(uint64_t *)(frame + 0x17e0) = 0x1019c6690;  /* 0x1001a7184 */
    *(uint64_t *)(frame + 0x17d0) = 0x1019560e0;  /* 0x1001a7188 */
    *(uint64_t *)(frame + 0x17cc) = 0x6d65;  /* 0x1001a7190 */
    *(uint64_t *)(frame + 0x17c0) = 0x1019560e0;  /* 0x1001a7194 */
    *(uint64_t *)(frame + 0x17bc) = 0x6d9c;  /* 0x1001a719c */
    *(uint64_t *)(frame + 0x17b0) = 0x1019c66a0;  /* 0x1001a71a8 */
    *(uint64_t *)(frame + 0x17a0) = 0x1019c66b0;  /* 0x1001a71b4 */
    *(uint64_t *)(frame + 0x178c) = 0x6da3;  /* 0x1001a71bc */
    *(uint64_t *)(frame + 0x177c) = 0x6da0;  /* 0x1001a71c4 */
    *(uint64_t *)(frame + 0x1770) = 0x1019c66c0;  /* 0x1001a71d0 */
    *(uint64_t *)(frame + 0x1760) = 0x1019c66d0;  /* 0x1001a71dc */
    *(uint64_t *)(frame + 0x174c) = 0x6da3;  /* 0x1001a71e8 */
    *(uint64_t *)(frame + 0x1740) = 0x1019c66e0;  /* 0x1001a71ec */
    *(uint64_t *)(frame + 0x1730) = 0x1019c66f0;  /* 0x1001a7200 */
    *(uint64_t *)(frame + 0x1720) = 0x1019c6700;  /* 0x1001a7204 */
    *(uint64_t *)(frame + 0x1710) = 0x1019c6710;  /* 0x1001a7218 */
    *(uint64_t *)(frame + 0x1700) = 0x1019c6720;  /* 0x1001a721c */
    *(uint64_t *)(frame + 0x16ec) = 0x6daa;  /* 0x1001a7224 */
    *(uint64_t *)(frame + 0x16e0) = 0x1019c6730;  /* 0x1001a7230 */
    *(uint64_t *)(frame + 0x16d0) = 0x1019c6740;  /* 0x1001a723c */
    *(uint64_t *)(frame + 0x16bc) = 0x6dad;  /* 0x1001a7244 */
    *(uint64_t *)(frame + 0x16b0) = 0x1019c6750;  /* 0x1001a7250 */
    *(uint64_t *)(frame + 0x16a0) = 0x1019c6760;  /* 0x1001a725c */
    *(uint64_t *)(frame + 0x1680) = 0x1019c6770;  /* 0x1001a7268 */
    *(uint64_t *)(frame + 0x1670) = 0x1019c6780;  /* 0x1001a7274 */
    *(uint64_t *)(frame + 0x165c) = 0x6db3;  /* 0x1001a727c */
    *(uint64_t *)(frame + 0x1650) = 0x1019c6790;  /* 0x1001a7290 */
    *(uint64_t *)(frame + 0x1640) = 0x1019c67a0;  /* 0x1001a7294 */
    *(uint64_t *)(frame + 0x162c) = 0x6db6;  /* 0x1001a729c */
    *(uint64_t *)(frame + 0x1620) = 0x1019c67b0;  /* 0x1001a72a8 */
    *(uint64_t *)(frame + 0x1610) = 0x1019c67c0;  /* 0x1001a72b4 */
    *(uint64_t *)(frame + 0x1600) = 0x1019c67d0;  /* 0x1001a72c0 */
    *(uint64_t *)(frame + 0x15f0) = 0x1019c67e0;  /* 0x1001a72cc */
    *(uint64_t *)(frame + 0x15e0) = 0x1019c67f0;  /* 0x1001a72d8 */
    *(uint64_t *)(frame + 0x15cc) = 0x6dbc;  /* 0x1001a72e0 */
    *(uint64_t *)(frame + 0x15bc) = 0x6dbd;  /* 0x1001a72f0 */
    *(uint64_t *)(frame + 0x15b0) = 0x1019c6800;  /* 0x1001a72f4 */
    *(uint64_t *)(frame + 0x15a0) = 0x1019c6810;  /* 0x1001a7300 */
    *(uint64_t *)(frame + 0x158c) = 0x6dc0;  /* 0x1001a7308 */
    *(uint64_t *)(frame + 0x1580) = 0x1019c6820;  /* 0x1001a7314 */
    *(uint64_t *)(frame + 0x1570) = 0x1019c6830;  /* 0x1001a7320 */
    *(uint64_t *)(frame + 0x155c) = 0x6dc3;  /* 0x1001a7328 */
    *(uint64_t *)(frame + 0x1550) = 0x1019c6840;  /* 0x1001a7334 */
    *(uint64_t *)(frame + 0x1540) = 0x1019c6850;  /* 0x1001a7340 */
    *(uint64_t *)(frame + 0x1360) = 0x1019c6980;  /* 0x1001a734c */
    *(uint64_t *)(frame + 0x1070) = 0x1019c6bb0;  /* 0x1001a7358 */
    *(uint64_t *)(frame + 0xff0) = 0x1019c6c10;  /* 0x1001a7364 */
    *(uint64_t *)(frame + 0xfe0) = 0x1019c6c20;  /* 0x1001a7370 */
    *(uint64_t *)(frame + 0xfd0) = 0x1019c6c30;  /* 0x1001a737c */
    *(uint64_t *)(frame + 0xfc0) = 0x1019c6c40;  /* 0x1001a7388 */
    *(uint64_t *)(frame + 0xfac) = 0x6e23;  /* 0x1001a7398 */
    *(uint64_t *)(frame + 0xfa0) = 0x1019c6c50;  /* 0x1001a739c */
    *(uint64_t *)(frame + 0xe90) = 0x1019c6d20;  /* 0x1001a73b0 */
    *(uint64_t *)(frame + 0xc40) = 0x1019c6e90;  /* 0x1001a73b4 */
    *(uint64_t *)(frame + 0xc10) = 0x1019c6eb0;  /* 0x1001a73c8 */
    *(uint64_t *)(frame + 0x8e0) = 0x1019c70e0;  /* 0x1001a73d4 */
    *(uint64_t *)(frame + 0x8ac) = 0x6e98;  /* 0x1001a73dc */
    *(uint64_t *)(frame + 0x8a0) = 0x1019c7110;  /* 0x1001a73e8 */
    *(uint64_t *)(frame + 0x8b0) = 0x1019560e0;  /* 0x1001a73f4 */
    *(uint64_t *)(frame + 0x1790) = 0x1019560e0;  /* 0x1001a73f8 */
    *(uint64_t *)(frame + 0x8d0) = 0x1019c70f0;  /* 0x1001a73fc */
    *(uint64_t *)(frame + 0x8c0) = 0x1019c7100;  /* 0x1001a7408 */
    *(uint64_t *)(frame + 0x91c) = 0x6e91;  /* 0x1001a7410 */
    *(uint64_t *)(frame + 0x8ec) = 0x6e94;  /* 0x1001a7418 */
    *(uint64_t *)(frame + 0x8f0) = 0x1019560e0;  /* 0x1001a7424 */
    *(uint64_t *)(frame + 0x910) = 0x1019c70c0;  /* 0x1001a7428 */
    *(uint64_t *)(frame + 0x900) = 0x1019c70d0;  /* 0x1001a7434 */
    *(uint64_t *)(frame + 0x1780) = 0x1019560e0;  /* 0x1001a7440 */
    *(uint64_t *)(frame + 0x940) = 0x1019c70a0;  /* 0x1001a7444 */
    *(uint64_t *)(frame + 0x930) = 0x1019c70b0;  /* 0x1001a7450 */
    *(uint64_t *)(frame + 0x920) = 0x1019560e0;  /* 0x1001a7454 */
    *(uint64_t *)(frame + 0x960) = 0x1019c7090;  /* 0x1001a7460 */
    *(uint64_t *)(frame + 0x950) = 0x1019560e0;  /* 0x1001a7464 */
    *(uint64_t *)(frame + 0x94c) = 0x6e8d;  /* 0x1001a746c */
    *(uint64_t *)(frame + 0x980) = 0x1019560e0;  /* 0x1001a7470 */
    *(uint64_t *)(frame + 0x97c) = 0x6e8a;  /* 0x1001a7478 */
    *(uint64_t *)(frame + 0x970) = 0x1019c7080;  /* 0x1001a7484 */
    *(uint64_t *)(frame + 0xa20) = 0x1019c7010;  /* 0x1001a748c */
    *(uint64_t *)(frame + 0x9bc) = 0x6e86;  /* 0x1001a7494 */
    *(uint64_t *)(frame + 0x990) = 0x1019560e0;  /* 0x1001a7498 */
    *(uint64_t *)(frame + 0x98c) = 0x6e5d;  /* 0x1001a749c */
    *(uint64_t *)(frame + 0x9b0) = 0x1019c7060;  /* 0x1001a74a8 */
    *(uint64_t *)(frame + 0x9a0) = 0x1019c7070;  /* 0x1001a74b4 */
    *(uint64_t *)(frame + 0x9fc) = 0x6e82;  /* 0x1001a74bc */
    *(uint64_t *)(frame + 0x9d0) = 0x1019c7050;  /* 0x1001a74c8 */
    *(uint64_t *)(frame + 0x9c0) = 0x1019560e0;  /* 0x1001a74cc */
    *(uint64_t *)(frame + 0x9f0) = 0x1019c7030;  /* 0x1001a74d8 */
    *(uint64_t *)(frame + 0x9e0) = 0x1019c7040;  /* 0x1001a74e4 */
    *(uint64_t *)(frame + 0xa10) = 0x1019c7020;  /* 0x1001a74f0 */
    *(uint64_t *)(frame + 0xa00) = 0x1019560e0;  /* 0x1001a74fc */
    *(uint64_t *)(frame + 0xa80) = 0x1019c6fc0;  /* 0x1001a7500 */
    *(uint64_t *)(frame + 0xa2c) = 0x6e7f;  /* 0x1001a7508 */
    *(uint64_t *)(frame + 0xa30) = 0x1019560e0;  /* 0x1001a7514 */
    *(uint64_t *)(frame + 0xa50) = 0x1019c6ff0;  /* 0x1001a7518 */
    *(uint64_t *)(frame + 0xa40) = 0x1019c7000;  /* 0x1001a7524 */
    *(uint64_t *)(frame + 0xa70) = 0x1019c6fd0;  /* 0x1001a7530 */
    *(uint64_t *)(frame + 0xa60) = 0x1019c6fe0;  /* 0x1001a753c */
    *(uint64_t *)(frame + 0xae0) = 0x1019c6f80;  /* 0x1001a7548 */
    *(uint64_t *)(frame + 0xabc) = 0x6e76;  /* 0x1001a7550 */
    *(uint64_t *)(frame + 0xa90) = 0x1019560e0;  /* 0x1001a7554 */
    *(uint64_t *)(frame + 0xa8c) = 0x6e79;  /* 0x1001a755c */
    *(uint64_t *)(frame + 0xab0) = 0x1019c6fa0;  /* 0x1001a7568 */
    *(uint64_t *)(frame + 0xaa0) = 0x1019c6fb0;  /* 0x1001a7574 */
    *(uint64_t *)(frame + 0xad0) = 0x1019c6f90;  /* 0x1001a7580 */
    *(uint64_t *)(frame + 0xac0) = 0x1019560e0;  /* 0x1001a758c */
    *(uint64_t *)(frame + 0xb20) = 0x1019c6f60;  /* 0x1001a7590 */
    *(uint64_t *)(frame + 0xafc) = 0x6e72;  /* 0x1001a7598 */
    *(uint64_t *)(frame + 0xaf0) = 0x1019560e0;  /* 0x1001a759c */
    *(uint64_t *)(frame + 0xaec) = 0x6e73;  /* 0x1001a75a4 */
    *(uint64_t *)(frame + 0xb10) = 0x1019c6f70;  /* 0x1001a75b0 */
    *(uint64_t *)(frame + 0xb00) = 0x1019560e0;  /* 0x1001a75bc */
    *(uint64_t *)(frame + 0xb80) = 0x1019c6f20;  /* 0x1001a75c0 */
    *(uint64_t *)(frame + 0xb5c) = 0x6e6c;  /* 0x1001a75c8 */
    *(uint64_t *)(frame + 0xb30) = 0x1019560e0;  /* 0x1001a75cc */
    *(uint64_t *)(frame + 0xb2c) = 0x6e6f;  /* 0x1001a75d4 */
    *(uint64_t *)(frame + 0xb50) = 0x1019c6f40;  /* 0x1001a75e0 */
    *(uint64_t *)(frame + 0xb40) = 0x1019c6f50;  /* 0x1001a75ec */
    *(uint64_t *)(frame + 0xb70) = 0x1019c6f30;  /* 0x1001a75f8 */
    *(uint64_t *)(frame + 0xb60) = 0x1019560e0;  /* 0x1001a7604 */
    *(uint64_t *)(frame + 0xbe0) = 0x1019c6ed0;  /* 0x1001a7608 */
    *(uint64_t *)(frame + 0xb8c) = 0x6e69;  /* 0x1001a7610 */
    *(uint64_t *)(frame + 0xb90) = 0x1019560e0;  /* 0x1001a761c */
    *(uint64_t *)(frame + 0xbb0) = 0x1019c6f00;  /* 0x1001a7620 */
    *(uint64_t *)(frame + 0xba0) = 0x1019c6f10;  /* 0x1001a762c */
    *(uint64_t *)(frame + 0xbd0) = 0x1019c6ee0;  /* 0x1001a7638 */
    *(uint64_t *)(frame + 0xbc0) = 0x1019c6ef0;  /* 0x1001a7644 */
    *(uint64_t *)(frame + 0xc00) = 0x1019c6ec0;  /* 0x1001a7650 */
    *(uint64_t *)(frame + 0xbec) = 0x6e63;  /* 0x1001a7658 */
    *(uint64_t *)(frame + 0xbf0) = 0x1019560e0;  /* 0x1001a7664 */
    *(uint64_t *)(frame + 0x1750) = 0x1019560e0;  /* 0x1001a7668 */
    *(uint64_t *)(frame + 0xc30) = 0x1019c6ea0;  /* 0x1001a766c */
    *(uint64_t *)(frame + 0xc1c) = 0x6e60;  /* 0x1001a7674 */
    *(uint64_t *)(frame + 0xc20) = 0x1019560e0;  /* 0x1001a767c */
    *(uint64_t *)(frame + 0xc5c) = 0x6e5c;  /* 0x1001a7680 */
    *(uint64_t *)(frame + 0xc4c) = 0x6e5d;  /* 0x1001a7688 */
    *(uint64_t *)(frame + 0xc50) = 0x1019560e0;  /* 0x1001a7694 */
    *(uint64_t *)(frame + 0xd5c) = 0x6e4b;  /* 0x1001a7698 */
    *(uint64_t *)(frame + 0xc70) = 0x1019c6e80;  /* 0x1001a76a4 */
    *(uint64_t *)(frame + 0xc60) = 0x1019560e0;  /* 0x1001a76ac */
    *(uint64_t *)(frame + 0xc8c) = 0x6e59;  /* 0x1001a76b0 */
    *(uint64_t *)(frame + 0xc80) = 0x1019c6e70;  /* 0x1001a76bc */
    *(uint64_t *)(frame + 0xce0) = 0x1019c6e20;  /* 0x1001a76c8 */
    *(uint64_t *)(frame + 0xcd0) = 0x1019c6e30;  /* 0x1001a76cc */
    *(uint64_t *)(frame + 0xca0) = 0x1019c6e60;  /* 0x1001a76d8 */
    *(uint64_t *)(frame + 0xc90) = 0x1019560e0;  /* 0x1001a76dc */
    *(uint64_t *)(frame + 0xcc0) = 0x1019c6e40;  /* 0x1001a76e8 */
    *(uint64_t *)(frame + 0xcb0) = 0x1019c6e50;  /* 0x1001a76f4 */
    *(uint64_t *)(frame + 0xd20) = 0x1019560e0;  /* 0x1001a76fc */
    *(uint64_t *)(frame + 0xd1c) = 0x6e4f;  /* 0x1001a7704 */
    *(uint64_t *)(frame + 0xcf0) = 0x1019560e0;  /* 0x1001a7708 */
    *(uint64_t *)(frame + 0xcec) = 0x6e52;  /* 0x1001a770c */
    *(uint64_t *)(frame + 0xd10) = 0x1019c6e00;  /* 0x1001a7718 */
    *(uint64_t *)(frame + 0xd00) = 0x1019c6e10;  /* 0x1001a7724 */
    *(uint64_t *)(frame + 0xd40) = 0x1019c6df0;  /* 0x1001a7730 */
    *(uint64_t *)(frame + 0xd30) = 0x1019560e0;  /* 0x1001a7738 */
    *(uint64_t *)(frame + 0xd2c) = 0x6e52;  /* 0x1001a773c */
    *(uint64_t *)(frame + 0xd50) = 0x1019c6de0;  /* 0x1001a7748 */
    *(uint64_t *)(frame + 0xd60) = 0x1019560e0;  /* 0x1001a7754 */
    *(uint64_t *)(frame + 0xe5c) = 0x6e3b;  /* 0x1001a7758 */
    *(uint64_t *)(frame + 0xd7c) = 0x6e49;  /* 0x1001a7760 */
    *(uint64_t *)(frame + 0xd70) = 0x1019560e0;  /* 0x1001a7764 */
    *(uint64_t *)(frame + 0xd6c) = 0x6e16;  /* 0x1001a776c */
    *(uint64_t *)(frame + 0xda0) = 0x1019c6dc0;  /* 0x1001a7774 */
    *(uint64_t *)(frame + 0xd90) = 0x1019c6dd0;  /* 0x1001a7780 */
    *(uint64_t *)(frame + 0xd80) = 0x1019560e0;  /* 0x1001a7784 */
    *(uint64_t *)(frame + 0xdac) = 0x6e46;  /* 0x1001a778c */
    *(uint64_t *)(frame + 0xdbc) = 0x6e19;  /* 0x1001a7798 */
    *(uint64_t *)(frame + 0xdb0) = 0x1019560e0;  /* 0x1001a779c */
    *(uint64_t *)(frame + 0x16f0) = 0x1019560e0;  /* 0x1001a77a0 */
    *(uint64_t *)(frame + 0xde0) = 0x1019c6da0;  /* 0x1001a77a4 */
    *(uint64_t *)(frame + 0xdd0) = 0x1019c6db0;  /* 0x1001a77b0 */
    *(uint64_t *)(frame + 0xdc0) = 0x1019560e0;  /* 0x1001a77b4 */
    *(uint64_t *)(frame + 0xe20) = 0x1019c6d70;  /* 0x1001a77c0 */
    *(uint64_t *)(frame + 0xdf0) = 0x1019560e0;  /* 0x1001a77c4 */
    *(uint64_t *)(frame + 0xdec) = 0x6e42;  /* 0x1001a77cc */
    *(uint64_t *)(frame + 0xe10) = 0x1019c6d80;  /* 0x1001a77d8 */
    *(uint64_t *)(frame + 0xe00) = 0x1019c6d90;  /* 0x1001a77e4 */
    *(uint64_t *)(frame + 0xe40) = 0x1019c6d60;  /* 0x1001a77f0 */
    *(uint64_t *)(frame + 0xe30) = 0x1019560e0;  /* 0x1001a77f4 */
    *(uint64_t *)(frame + 0xe2c) = 0x6e3e;  /* 0x1001a77fc */
    *(uint64_t *)(frame + 0xe50) = 0x1019c6d50;  /* 0x1001a7808 */
    *(uint64_t *)(frame + 0xe60) = 0x1019560e0;  /* 0x1001a7814 */
    *(uint64_t *)(frame + 0x16c0) = 0x1019560e0;  /* 0x1001a7818 */
    *(uint64_t *)(frame + 0xe80) = 0x1019c6d30;  /* 0x1001a781c */
    *(uint64_t *)(frame + 0xe70) = 0x1019c6d40;  /* 0x1001a7828 */
    *(uint64_t *)(frame + 0xeec) = 0x6e30;  /* 0x1001a7830 */
    *(uint64_t *)(frame + 0xe9c) = 0x6e36;  /* 0x1001a7838 */
    *(uint64_t *)(frame + 0xea0) = 0x1019560e0;  /* 0x1001a7844 */
    *(uint64_t *)(frame + 0xec0) = 0x1019c6d00;  /* 0x1001a7848 */
    *(uint64_t *)(frame + 0xeb0) = 0x1019c6d10;  /* 0x1001a7854 */
    *(uint64_t *)(frame + 0xee0) = 0x1019c6ce0;  /* 0x1001a7860 */
    *(uint64_t *)(frame + 0xed0) = 0x1019c6cf0;  /* 0x1001a786c */
    *(uint64_t *)(frame + 0xf10) = 0x1019c6cc0;  /* 0x1001a7878 */
    *(uint64_t *)(frame + 0xf00) = 0x1019c6cd0;  /* 0x1001a7884 */
    *(uint64_t *)(frame + 0xef0) = 0x1019560e0;  /* 0x1001a788c */
    *(uint64_t *)(frame + 0xf2c) = 0x6e2c;  /* 0x1001a7890 */
    *(uint64_t *)(frame + 0xf1c) = 0x6e2d;  /* 0x1001a7898 */
    *(uint64_t *)(frame + 0xf20) = 0x1019560e0;  /* 0x1001a78a4 */
    *(uint64_t *)(frame + 0x1690) = 0x1019560e0;  /* 0x1001a78a8 */
    *(uint64_t *)(frame + 0xf90) = 0x1019c6c60;  /* 0x1001a78ac */
    *(uint64_t *)(frame + 0xf40) = 0x1019c6cb0;  /* 0x1001a78b8 */
    *(uint64_t *)(frame + 0xf30) = 0x1019560e0;  /* 0x1001a78bc */
    *(uint64_t *)(frame + 0xf60) = 0x1019c6c90;  /* 0x1001a78c8 */
    *(uint64_t *)(frame + 0xf50) = 0x1019c6ca0;  /* 0x1001a78d4 */
    *(uint64_t *)(frame + 0xf80) = 0x1019c6c70;  /* 0x1001a78e0 */
    *(uint64_t *)(frame + 0xf70) = 0x1019c6c80;  /* 0x1001a78ec */
    *(uint64_t *)(frame + 0x168c) = 0x6db0;  /* 0x1001a78f4 */
    *(uint64_t *)(frame + 0x1660) = 0x1019560e0;  /* 0x1001a78f8 */
    *(uint64_t *)(frame + 0x1630) = 0x1019560e0;  /* 0x1001a78fc */
    *(uint64_t *)(frame + 0x15d0) = 0x1019560e0;  /* 0x1001a7900 */
    *(uint64_t *)(frame + 0xfb0) = 0x1019560e0;  /* 0x1001a7904 */
    *(uint64_t *)(frame + 0x15c0) = 0x1019560e0;  /* 0x1001a7908 */
    *(uint64_t *)(frame + 0x1590) = 0x1019560e0;  /* 0x1001a790c */
    *(uint64_t *)(frame + 0x102c) = 0x6e19;  /* 0x1001a7910 */
    *(uint64_t *)(frame + 0x1000) = 0x1019560e0;  /* 0x1001a7914 */
    *(uint64_t *)(frame + 0xffc) = 0x6e1c;  /* 0x1001a791c */
    *(uint64_t *)(frame + 0x1020) = 0x1019c6bf0;  /* 0x1001a7928 */
    *(uint64_t *)(frame + 0x1010) = 0x1019c6c00;  /* 0x1001a7934 */
    *(uint64_t *)(frame + 0x1040) = 0x1019c6be0;  /* 0x1001a7940 */
    *(uint64_t *)(frame + 0x1030) = 0x1019560e0;  /* 0x1001a794c */
    *(uint64_t *)(frame + 0x1060) = 0x1019c6bc0;  /* 0x1001a7950 */
    *(uint64_t *)(frame + 0x1050) = 0x1019c6bd0;  /* 0x1001a795c */
    *(uint64_t *)(frame + 0x1190) = 0x1019c6ad0;  /* 0x1001a7968 */
    *(uint64_t *)(frame + 0x10ac) = 0x6e10;  /* 0x1001a7970 */
    *(uint64_t *)(frame + 0x1080) = 0x1019560e0;  /* 0x1001a7974 */
    *(uint64_t *)(frame + 0x107c) = 0x6e13;  /* 0x1001a797c */
    *(uint64_t *)(frame + 0x10a0) = 0x1019c6b90;  /* 0x1001a7988 */
    *(uint64_t *)(frame + 0x1090) = 0x1019c6ba0;  /* 0x1001a7994 */
    *(uint64_t *)(frame + 0x110c) = 0x6e0a;  /* 0x1001a799c */
    *(uint64_t *)(frame + 0x10c0) = 0x1019c6b80;  /* 0x1001a79a8 */
    *(uint64_t *)(frame + 0x10b0) = 0x1019560e0;  /* 0x1001a79ac */
    *(uint64_t *)(frame + 0x10e0) = 0x1019c6b60;  /* 0x1001a79b8 */
    *(uint64_t *)(frame + 0x10d0) = 0x1019c6b70;  /* 0x1001a79c4 */
    *(uint64_t *)(frame + 0x1100) = 0x1019c6b40;  /* 0x1001a79d0 */
    *(uint64_t *)(frame + 0x10f0) = 0x1019c6b50;  /* 0x1001a79dc */
    *(uint64_t *)(frame + 0x116c) = 0x6e04;  /* 0x1001a79e4 */
    *(uint64_t *)(frame + 0x1120) = 0x1019c6b30;  /* 0x1001a79f0 */
    *(uint64_t *)(frame + 0x1110) = 0x1019560e0;  /* 0x1001a79f4 */
    *(uint64_t *)(frame + 0x1140) = 0x1019c6b10;  /* 0x1001a7a00 */
    *(uint64_t *)(frame + 0x1130) = 0x1019c6b20;  /* 0x1001a7a0c */
    *(uint64_t *)(frame + 0x1160) = 0x1019c6af0;  /* 0x1001a7a18 */
    *(uint64_t *)(frame + 0x1150) = 0x1019c6b00;  /* 0x1001a7a24 */
    *(uint64_t *)(frame + 0x1180) = 0x1019c6ae0;  /* 0x1001a7a30 */
    *(uint64_t *)(frame + 0x1170) = 0x1019560e0;  /* 0x1001a7a3c */
    *(uint64_t *)(frame + 0x11b0) = 0x1019c6ac0;  /* 0x1001a7a40 */
    *(uint64_t *)(frame + 0x119c) = 0x6e01;  /* 0x1001a7a48 */
    *(uint64_t *)(frame + 0x11a0) = 0x1019560e0;  /* 0x1001a7a54 */
    *(uint64_t *)(frame + 0x1210) = 0x1019c6a80;  /* 0x1001a7a58 */
    *(uint64_t *)(frame + 0x11ec) = 0x6dfc;  /* 0x1001a7a60 */
    *(uint64_t *)(frame + 0x11c0) = 0x1019560e0;  /* 0x1001a7a64 */
    *(uint64_t *)(frame + 0x11bc) = 0x6dff;  /* 0x1001a7a6c */
    *(uint64_t *)(frame + 0x11e0) = 0x1019c6aa0;  /* 0x1001a7a78 */
    *(uint64_t *)(frame + 0x11d0) = 0x1019c6ab0;  /* 0x1001a7a84 */
    *(uint64_t *)(frame + 0x1200) = 0x1019c6a90;  /* 0x1001a7a90 */
    *(uint64_t *)(frame + 0x11f0) = 0x1019560e0;  /* 0x1001a7a9c */
    *(uint64_t *)(frame + 0x12f0) = 0x1019c69e0;  /* 0x1001a7aa0 */
    *(uint64_t *)(frame + 0x124c) = 0x6df6;  /* 0x1001a7aa8 */
    *(uint64_t *)(frame + 0x1220) = 0x1019560e0;  /* 0x1001a7aac */
    *(uint64_t *)(frame + 0x121c) = 0x6df9;  /* 0x1001a7ab4 */
    *(uint64_t *)(frame + 0x1240) = 0x1019c6a60;  /* 0x1001a7ac0 */
    *(uint64_t *)(frame + 0x1230) = 0x1019c6a70;  /* 0x1001a7acc */
    *(uint64_t *)(frame + 0x128c) = 0x6df2;  /* 0x1001a7ad4 */
    *(uint64_t *)(frame + 0x1260) = 0x1019c6a50;  /* 0x1001a7ae0 */
    *(uint64_t *)(frame + 0x1250) = 0x1019560e0;  /* 0x1001a7ae4 */
    *(uint64_t *)(frame + 0x1280) = 0x1019c6a30;  /* 0x1001a7af0 */
    *(uint64_t *)(frame + 0x1270) = 0x1019c6a40;  /* 0x1001a7afc */
    *(uint64_t *)(frame + 0x12cc) = 0x6dee;  /* 0x1001a7b04 */
    *(uint64_t *)(frame + 0x12a0) = 0x1019c6a20;  /* 0x1001a7b10 */
    *(uint64_t *)(frame + 0x1290) = 0x1019560e0;  /* 0x1001a7b14 */
    *(uint64_t *)(frame + 0x12c0) = 0x1019c6a00;  /* 0x1001a7b20 */
    *(uint64_t *)(frame + 0x12b0) = 0x1019c6a10;  /* 0x1001a7b2c */
    *(uint64_t *)(frame + 0x12e0) = 0x1019c69f0;  /* 0x1001a7b38 */
    *(uint64_t *)(frame + 0x12d0) = 0x1019560e0;  /* 0x1001a7b44 */
    *(uint64_t *)(frame + 0x1330) = 0x1019c69b0;  /* 0x1001a7b48 */
    *(uint64_t *)(frame + 0x12fc) = 0x6deb;  /* 0x1001a7b50 */
    *(uint64_t *)(frame + 0x1300) = 0x1019560e0;  /* 0x1001a7b5c */
    *(uint64_t *)(frame + 0x1320) = 0x1019c69c0;  /* 0x1001a7b60 */
    *(uint64_t *)(frame + 0x1310) = 0x1019c69d0;  /* 0x1001a7b6c */
    *(uint64_t *)(frame + 0x1560) = 0x1019560e0;  /* 0x1001a7b78 */
    *(uint64_t *)(frame + 0x1350) = 0x1019c6990;  /* 0x1001a7b7c */
    *(uint64_t *)(frame + 0x1340) = 0x1019c69a0;  /* 0x1001a7b88 */
    *(uint64_t *)(frame + 0x137c) = 0x6de3;  /* 0x1001a7b90 */
    *(uint64_t *)(frame + 0x136c) = 0x6de4;  /* 0x1001a7b98 */
    *(uint64_t *)(frame + 0x1370) = 0x1019560e0;  /* 0x1001a7ba4 */
    *(uint64_t *)(frame + 0x13a0) = 0x1019c6960;  /* 0x1001a7ba8 */
    *(uint64_t *)(frame + 0x1390) = 0x1019c6970;  /* 0x1001a7bb4 */
    *(uint64_t *)(frame + 0x1380) = 0x1019560e0;  /* 0x1001a7bbc */
    *(uint64_t *)(frame + 0x13dc) = 0x6ddc;  /* 0x1001a7bc0 */
    *(uint64_t *)(frame + 0x13ac) = 0x6ddf;  /* 0x1001a7bc8 */
    *(uint64_t *)(frame + 0x13b0) = 0x1019560e0;  /* 0x1001a7bd4 */
    *(uint64_t *)(frame + 0x13d0) = 0x1019c6940;  /* 0x1001a7bd8 */
    *(uint64_t *)(frame + 0x13c0) = 0x1019c6950;  /* 0x1001a7be4 */
    *(uint64_t *)(frame + 0x140c) = 0x6db0;  /* 0x1001a7bf0 */
    *(uint64_t *)(frame + 0x1400) = 0x1019c6920;  /* 0x1001a7bf4 */
    *(uint64_t *)(frame + 0x13f0) = 0x1019c6930;  /* 0x1001a7c00 */
    *(uint64_t *)(frame + 0x13e0) = 0x1019560e0;  /* 0x1001a7c04 */
    *(uint64_t *)(frame + 0x1420) = 0x1019c6910;  /* 0x1001a7c14 */
    *(uint64_t *)(frame + 0x1410) = 0x1019560e0;  /* 0x1001a7c1c */
    *(uint64_t *)(frame + 0x143c) = 0x6dd5;  /* 0x1001a7c20 */
    *(uint64_t *)(frame + 0x1430) = 0x1019c6900;  /* 0x1001a7c2c */
    *(uint64_t *)(frame + 0x14cc) = 0x6dcc;  /* 0x1001a7c38 */
    *(uint64_t *)(frame + 0x1480) = 0x1019c68c0;  /* 0x1001a7c3c */
    *(uint64_t *)(frame + 0x1450) = 0x1019c68f0;  /* 0x1001a7c48 */
    *(uint64_t *)(frame + 0x1440) = 0x1019560e0;  /* 0x1001a7c4c */
    *(uint64_t *)(frame + 0x1470) = 0x1019c68d0;  /* 0x1001a7c58 */
    *(uint64_t *)(frame + 0x1460) = 0x1019c68e0;  /* 0x1001a7c64 */
    *(uint64_t *)(frame + 0x14a0) = 0x1019560e0;  /* 0x1001a7c68 */
    *(uint64_t *)(frame + 0x149c) = 0x6dcf;  /* 0x1001a7c70 */
    *(uint64_t *)(frame + 0x1490) = 0x1019c68b0;  /* 0x1001a7c7c */
    *(uint64_t *)(frame + 0x14c0) = 0x1019c68a0;  /* 0x1001a7c88 */
    *(uint64_t *)(frame + 0x14b0) = 0x1019560e0;  /* 0x1001a7c8c */
    *(uint64_t *)(frame + 0x14ac) = 0x6dce;  /* 0x1001a7c94 */
    *(uint64_t *)(frame + 0x14e0) = 0x1019c6890;  /* 0x1001a7ca4 */
    *(uint64_t *)(frame + 0x14d0) = 0x1019560e0;  /* 0x1001a7cac */
    *(uint64_t *)(frame + 0x14fc) = 0x6dc9;  /* 0x1001a7cb0 */
    *(uint64_t *)(frame + 0x14f0) = 0x1019c6880;  /* 0x1001a7cbc */
    *(uint64_t *)(frame + 0x152c) = 0x6dc6;  /* 0x1001a7cc8 */
    *(uint64_t *)(frame + 0x1520) = 0x1019c6860;  /* 0x1001a7ccc */
    *(uint64_t *)(frame + 0x1510) = 0x1019c6870;  /* 0x1001a7cd8 */
    *(uint64_t *)(frame + 0x1500) = 0x1019560e0;  /* 0x1001a7cdc */
    *(uint64_t *)(frame + 0x1530) = 0x1019560e0;  /* 0x1001a7ce0 */
    *(uint64_t *)(frame + 0x890) = 0x1019c7120;  /* 0x1001a7cec */
    *(uint64_t *)(frame + 0x880) = 0x1019560e0;  /* 0x1001a7cf0 */
    *(uint64_t *)(frame + 0x87c) = 0x6e9b;  /* 0x1001a7cf8 */
    *(uint64_t *)(frame + 0x870) = 0x1019c7130;  /* 0x1001a7d04 */
    *(uint64_t *)(frame + 0x860) = 0x1019c7140;  /* 0x1001a7d10 */
    *(uint64_t *)(frame + 0x850) = 0x1019560e0;  /* 0x1001a7d14 */
    *(uint64_t *)(frame + 0x84c) = 0x6e9e;  /* 0x1001a7d1c */
    *(uint64_t *)(frame + 0x840) = 0x1019c7150;  /* 0x1001a7d28 */
    *(uint64_t *)(frame + 0x830) = 0x1019c7160;  /* 0x1001a7d34 */
    *(uint64_t *)(frame + 0x820) = 0x1019560e0;  /* 0x1001a7d38 */
    *(uint64_t *)(frame + 0x81c) = 0x6cfd;  /* 0x1001a7d40 */
    *(uint64_t *)(frame + 0x810) = 0x1019560e0;  /* 0x1001a7d44 */
    *(uint64_t *)(frame + 0x80c) = 0x6d02;  /* 0x1001a7d4c */
    *(uint64_t *)(frame + 0x800) = 0x1019560e0;  /* 0x1001a7d50 */
    *(uint64_t *)(frame + 0x7fc) = 0x6d08;  /* 0x1001a7d58 */
    *(uint64_t *)(frame + 0x7f0) = 0x1019560e0;  /* 0x1001a7d5c */
    *(uint64_t *)(frame + 0x7ec) = 0x6d0b;  /* 0x1001a7d64 */
    *(uint64_t *)(frame + 0x7e0) = 0x1019560e0;  /* 0x1001a7d68 */
    *(uint64_t *)(frame + 0x7dc) = 0x6d0e;  /* 0x1001a7d70 */
    *(uint64_t *)(frame + 0x7d0) = 0x1019560e0;  /* 0x1001a7d74 */
    *(uint64_t *)(frame + 0x7cc) = 0x6d11;  /* 0x1001a7d7c */
    *(uint64_t *)(frame + 0x7c0) = 0x1019560e0;  /* 0x1001a7d80 */
    *(uint64_t *)(frame + 0x7bc) = 0x6d18;  /* 0x1001a7d88 */
    *(uint64_t *)(frame + 0x7b0) = 0x1019560e0;  /* 0x1001a7d8c */
    *(uint64_t *)(frame + 0x7ac) = 0x6d1b;  /* 0x1001a7d94 */
    *(uint64_t *)(frame + 0x7a0) = 0x1019560e0;  /* 0x1001a7d98 */
    *(uint64_t *)(frame + 0x79c) = 0x6d1e;  /* 0x1001a7da0 */
    *(uint64_t *)(frame + 0x790) = 0x1019560e0;  /* 0x1001a7da4 */
    *(uint64_t *)(frame + 0x78c) = 0x6d21;  /* 0x1001a7dac */
    *(uint64_t *)(frame + 0x780) = 0x1019560e0;  /* 0x1001a7db0 */
    *(uint64_t *)(frame + 0x77c) = 0x6d24;  /* 0x1001a7db8 */
    *(uint64_t *)(frame + 0x770) = 0x1019560e0;  /* 0x1001a7dbc */
    *(uint64_t *)(frame + 0x76c) = 0x6d27;  /* 0x1001a7dc4 */
    *(uint64_t *)(frame + 0x760) = 0x1019560e0;  /* 0x1001a7dc8 */
    *(uint64_t *)(frame + 0x75c) = 0x6d2a;  /* 0x1001a7dd0 */
    *(uint64_t *)(frame + 0x750) = 0x1019560e0;  /* 0x1001a7dd4 */
    *(uint64_t *)(frame + 0x74c) = 0x6d2d;  /* 0x1001a7ddc */
    *(uint64_t *)(frame + 0x740) = 0x1019560e0;  /* 0x1001a7de0 */
    *(uint64_t *)(frame + 0x73c) = 0x6d31;  /* 0x1001a7de8 */
    *(uint64_t *)(frame + 0x730) = 0x1019560e0;  /* 0x1001a7dec */
    *(uint64_t *)(frame + 0x72c) = 0x6d34;  /* 0x1001a7df4 */
    *(uint64_t *)(frame + 0x720) = 0x1019560e0;  /* 0x1001a7df8 */
    *(uint64_t *)(frame + 0x71c) = 0x6d37;  /* 0x1001a7e00 */
    *(uint64_t *)(frame + 0x710) = 0x1019560e0;  /* 0x1001a7e04 */
    *(uint64_t *)(frame + 0x70c) = 0x6d3a;  /* 0x1001a7e0c */
    *(uint64_t *)(frame + 0x700) = 0x1019560e0;  /* 0x1001a7e10 */
    *(uint64_t *)(frame + 0x6fc) = 0x6d3d;  /* 0x1001a7e18 */
    *(uint64_t *)(frame + 0x6f0) = 0x1019560e0;  /* 0x1001a7e1c */
    *(uint64_t *)(frame + 0x6ec) = 0x6d41;  /* 0x1001a7e24 */
    *(uint64_t *)(frame + 0x6e0) = 0x1019560e0;  /* 0x1001a7e28 */
    *(uint64_t *)(frame + 0x6dc) = 0x6d44;  /* 0x1001a7e30 */
    *(uint64_t *)(frame + 0x6d0) = 0x1019560e0;  /* 0x1001a7e34 */
    *(uint64_t *)(frame + 0x6cc) = 0x6d47;  /* 0x1001a7e3c */
    *(uint64_t *)(frame + 0x6c0) = 0x1019560e0;  /* 0x1001a7e40 */
    *(uint64_t *)(frame + 0x6bc) = 0x6d4a;  /* 0x1001a7e48 */
    *(uint64_t *)(frame + 0x6b0) = 0x1019560e0;  /* 0x1001a7e4c */
    *(uint64_t *)(frame + 0x6ac) = 0x6d4d;  /* 0x1001a7e54 */
    *(uint64_t *)(frame + 0x6a0) = 0x1019560e0;  /* 0x1001a7e58 */
    *(uint64_t *)(frame + 0x69c) = 0x6d50;  /* 0x1001a7e60 */
    *(uint64_t *)(frame + 0x690) = 0x1019560e0;  /* 0x1001a7e64 */
    *(uint64_t *)(frame + 0x68c) = 0x6d53;  /* 0x1001a7e6c */
    *(uint64_t *)(frame + 0x680) = 0x1019560e0;  /* 0x1001a7e70 */
    *(uint64_t *)(frame + 0x67c) = 0x6d56;  /* 0x1001a7e78 */
    *(uint64_t *)(frame + 0x670) = 0x1019560e0;  /* 0x1001a7e7c */
    *(uint64_t *)(frame + 0x66c) = 0x6d59;  /* 0x1001a7e84 */
    *(uint64_t *)(frame + 0x660) = 0x1019560e0;  /* 0x1001a7e88 */
    *(uint64_t *)(frame + 0x65c) = 0x6d5c;  /* 0x1001a7e90 */
    *(uint64_t *)(frame + 0x650) = 0x1019560e0;  /* 0x1001a7e94 */
    *(uint64_t *)(frame + 0x64c) = 0x6d5f;  /* 0x1001a7e9c */
    *(uint64_t *)(frame + 0x640) = 0x1019560e0;  /* 0x1001a7ea0 */
    *(uint64_t *)(frame + 0x63c) = 0x6d62;  /* 0x1001a7ea8 */
    *(uint64_t *)(frame + 0x630) = 0x1019560e0;  /* 0x1001a7eac */
    *(uint64_t *)(frame + 0x62c) = 0x6d66;  /* 0x1001a7eb4 */
    *(uint64_t *)(frame + 0x620) = 0x1019560e0;  /* 0x1001a7eb8 */
    *(uint64_t *)(frame + 0x61c) = 0x6d69;  /* 0x1001a7ec0 */
    *(uint64_t *)(frame + 0x610) = 0x1019560e0;  /* 0x1001a7ec4 */
    *(uint64_t *)(frame + 0x60c) = 0x6d6c;  /* 0x1001a7ecc */
    *(uint64_t *)(frame + 0x600) = 0x1019560e0;  /* 0x1001a7ed0 */
    *(uint64_t *)(frame + 0x5fc) = 0x6d6f;  /* 0x1001a7ed8 */
    *(uint64_t *)(frame + 0x5f0) = 0x1019560e0;  /* 0x1001a7edc */
    *(uint64_t *)(frame + 0x5ec) = 0x6d74;  /* 0x1001a7ee4 */
    *(uint64_t *)(frame + 0x5e0) = 0x1019560e0;  /* 0x1001a7ee8 */
    *(uint64_t *)(frame + 0x5dc) = 0x6d77;  /* 0x1001a7ef0 */
    *(uint64_t *)(frame + 0x5d0) = 0x1019560e0;  /* 0x1001a7ef4 */
    *(uint64_t *)(frame + 0x5cc) = 0x6d7a;  /* 0x1001a7efc */
    *(uint64_t *)(frame + 0x5c0) = 0x1019560e0;  /* 0x1001a7f00 */
    *(uint64_t *)(frame + 0x5bc) = 0x6d7d;  /* 0x1001a7f08 */
    *(uint64_t *)(frame + 0x5b0) = 0x1019560e0;  /* 0x1001a7f0c */
    *(uint64_t *)(frame + 0x5ac) = 0x6d80;  /* 0x1001a7f14 */
    *(uint64_t *)(frame + 0x5a0) = 0x1019560e0;  /* 0x1001a7f18 */
    *(uint64_t *)(frame + 0x59c) = 0x6d83;  /* 0x1001a7f20 */
    *(uint64_t *)(frame + 0x590) = 0x1019560e0;  /* 0x1001a7f24 */
    *(uint64_t *)(frame + 0x58c) = 0x6d86;  /* 0x1001a7f2c */
    *(uint64_t *)(frame + 0x580) = 0x1019560e0;  /* 0x1001a7f30 */
    *(uint64_t *)(frame + 0x57c) = 0x6d8b;  /* 0x1001a7f38 */
    *(uint64_t *)(frame + 0x570) = 0x1019560e0;  /* 0x1001a7f3c */
    *(uint64_t *)(frame + 0x56c) = 0x6d8e;  /* 0x1001a7f44 */
    *(uint64_t *)(frame + 0x560) = 0x1019560e0;  /* 0x1001a7f48 */
    *(uint64_t *)(frame + 0x55c) = 0x6d91;  /* 0x1001a7f50 */
    *(uint64_t *)(frame + 0x550) = 0x1019560e0;  /* 0x1001a7f54 */
    *(uint64_t *)(frame + 0x54c) = 0x6d96;  /* 0x1001a7f5c */
    *(uint64_t *)(frame + 0x540) = 0x1019560e0;  /* 0x1001a7f60 */
    *(uint64_t *)(frame + 0x53c) = 0x6d99;  /* 0x1001a7f68 */
    *(uint64_t *)(frame + 0x530) = 0x1019560e0;  /* 0x1001a7f6c */
    *(uint64_t *)(frame + 0x52c) = 0x6d9d;  /* 0x1001a7f74 */
    *(uint64_t *)(frame + 0x520) = 0x1019560e0;  /* 0x1001a7f78 */
    *(uint64_t *)(frame + 0x51c) = 0x6da1;  /* 0x1001a7f80 */
    *(uint64_t *)(frame + 0x510) = 0x1019560e0;  /* 0x1001a7f84 */
    *(uint64_t *)(frame + 0x50c) = 0x6da5;  /* 0x1001a7f8c */
    *(uint64_t *)(frame + 0x500) = 0x1019560e0;  /* 0x1001a7f90 */
    *(uint64_t *)(frame + 0x4fc) = 0x6da8;  /* 0x1001a7f98 */
    *(uint64_t *)(frame + 0x4f0) = 0x1019560e0;  /* 0x1001a7f9c */
    *(uint64_t *)(frame + 0x4ec) = 0x6dab;  /* 0x1001a7fa4 */
    *(uint64_t *)(frame + 0x4e0) = 0x1019560e0;  /* 0x1001a7fa8 */
    *(uint64_t *)(frame + 0x4dc) = 0x6dae;  /* 0x1001a7fb0 */
    *(uint64_t *)(frame + 0x4d0) = 0x1019560e0;  /* 0x1001a7fb4 */
    *(uint64_t *)(frame + 0x4cc) = 0x6db1;  /* 0x1001a7fbc */
    *(uint64_t *)(frame + 0x4c0) = 0x1019560e0;  /* 0x1001a7fc0 */
    *(uint64_t *)(frame + 0x4bc) = 0x6db4;  /* 0x1001a7fc8 */
    *(uint64_t *)(frame + 0x4b0) = 0x1019560e0;  /* 0x1001a7fcc */
    *(uint64_t *)(frame + 0x4ac) = 0x6db7;  /* 0x1001a7fd4 */
    *(uint64_t *)(frame + 0x4a0) = 0x1019560e0;  /* 0x1001a7fd8 */
    *(uint64_t *)(frame + 0x49c) = 0x6dba;  /* 0x1001a7fe0 */
    *(uint64_t *)(frame + 0x490) = 0x1019560e0;  /* 0x1001a7fe4 */
    *(uint64_t *)(frame + 0x48c) = 0x6dbe;  /* 0x1001a7fec */
    *(uint64_t *)(frame + 0x480) = 0x1019560e0;  /* 0x1001a7ff0 */
    *(uint64_t *)(frame + 0x47c) = 0x6dc1;  /* 0x1001a7ff8 */
    *(uint64_t *)(frame + 0x470) = 0x1019560e0;  /* 0x1001a7ffc */
    *(uint64_t *)(frame + 0x46c) = 0x6dc4;  /* 0x1001a8004 */
    *(uint64_t *)(frame + 0x460) = 0x1019560e0;  /* 0x1001a8008 */
    *(uint64_t *)(frame + 0x45c) = 0x6dc7;  /* 0x1001a8010 */
    *(uint64_t *)(frame + 0x450) = 0x1019560e0;  /* 0x1001a8014 */
    *(uint64_t *)(frame + 0x44c) = 0x6dca;  /* 0x1001a801c */
    *(uint64_t *)(frame + 0x440) = 0x1019560e0;  /* 0x1001a8020 */
    *(uint64_t *)(frame + 0x43c) = 0x6dd0;  /* 0x1001a8028 */
    *(uint64_t *)(frame + 0x430) = 0x1019560e0;  /* 0x1001a802c */
    *(uint64_t *)(frame + 0x42c) = 0x6dd3;  /* 0x1001a8034 */
    *(uint64_t *)(frame + 0x420) = 0x1019560e0;  /* 0x1001a8038 */
    *(uint64_t *)(frame + 0x41c) = 0x6dd6;  /* 0x1001a8040 */
    *(uint64_t *)(frame + 0x410) = 0x1019560e0;  /* 0x1001a8044 */
    *(uint64_t *)(frame + 0x40c) = 0x6dd9;  /* 0x1001a804c */
    *(uint64_t *)(frame + 0x400) = 0x1019560e0;  /* 0x1001a8050 */
    *(uint64_t *)(frame + 0x3fc) = 0x6ddd;  /* 0x1001a8058 */
    *(uint64_t *)(frame + 0x3f0) = 0x1019560e0;  /* 0x1001a805c */
    *(uint64_t *)(frame + 0x3ec) = 0x6de0;  /* 0x1001a8064 */
    *(uint64_t *)(frame + 0x3e0) = 0x1019560e0;  /* 0x1001a8068 */
    *(uint64_t *)(frame + 0x3dc) = 0x6de6;  /* 0x1001a8070 */
    *(uint64_t *)(frame + 0x3d0) = 0x1019560e0;  /* 0x1001a8074 */
    *(uint64_t *)(frame + 0x3cc) = 0x6de9;  /* 0x1001a807c */
    *(uint64_t *)(frame + 0x3c0) = 0x1019560e0;  /* 0x1001a8080 */
    *(uint64_t *)(frame + 0x3bc) = 0x6dec;  /* 0x1001a8088 */
    *(uint64_t *)(frame + 0x3b0) = 0x1019560e0;  /* 0x1001a808c */
    *(uint64_t *)(frame + 0x3ac) = 0x6def;  /* 0x1001a8094 */
    *(uint64_t *)(frame + 0x3a0) = 0x1019560e0;  /* 0x1001a8098 */
    *(uint64_t *)(frame + 0x39c) = 0x6df4;  /* 0x1001a80a0 */
    *(uint64_t *)(frame + 0x390) = 0x1019560e0;  /* 0x1001a80a4 */
    *(uint64_t *)(frame + 0x38c) = 0x6df7;  /* 0x1001a80ac */
    *(uint64_t *)(frame + 0x380) = 0x1019560e0;  /* 0x1001a80b0 */
    *(uint64_t *)(frame + 0x37c) = 0x6dfa;  /* 0x1001a80b8 */
    *(uint64_t *)(frame + 0x370) = 0x1019560e0;  /* 0x1001a80bc */
    *(uint64_t *)(frame + 0x36c) = 0x6dfd;  /* 0x1001a80c4 */
    *(uint64_t *)(frame + 0x360) = 0x1019560e0;  /* 0x1001a80c8 */
    *(uint64_t *)(frame + 0x35c) = 0x6e02;  /* 0x1001a80d0 */
    *(uint64_t *)(frame + 0x350) = 0x1019560e0;  /* 0x1001a80d4 */
    *(uint64_t *)(frame + 0x34c) = 0x6e05;  /* 0x1001a80dc */
    *(uint64_t *)(frame + 0x340) = 0x1019560e0;  /* 0x1001a80e0 */
    *(uint64_t *)(frame + 0x33c) = 0x6e08;  /* 0x1001a80e8 */
    *(uint64_t *)(frame + 0x330) = 0x1019560e0;  /* 0x1001a80ec */
    *(uint64_t *)(frame + 0x32c) = 0x6e0b;  /* 0x1001a80f4 */
    *(uint64_t *)(frame + 0x320) = 0x1019560e0;  /* 0x1001a80f8 */
    *(uint64_t *)(frame + 0x31c) = 0x6e0e;  /* 0x1001a8100 */
    *(uint64_t *)(frame + 0x310) = 0x1019560e0;  /* 0x1001a8104 */
    *(uint64_t *)(frame + 0x30c) = 0x6e11;  /* 0x1001a810c */
    *(uint64_t *)(frame + 0x300) = 0x1019560e0;  /* 0x1001a8110 */
    *(uint64_t *)(frame + 0x2fc) = 0x6e14;  /* 0x1001a8118 */
    *(uint64_t *)(frame + 0x2f0) = 0x1019560e0;  /* 0x1001a811c */
    *(uint64_t *)(frame + 0x2ec) = 0x6e17;  /* 0x1001a8124 */
    *(uint64_t *)(frame + 0x2e0) = 0x1019560e0;  /* 0x1001a8128 */
    *(uint64_t *)(frame + 0x2dc) = 0x6e1a;  /* 0x1001a8130 */
    *(uint64_t *)(frame + 0x2d0) = 0x1019560e0;  /* 0x1001a8134 */
    *(uint64_t *)(frame + 0x2cc) = 0x6e1e;  /* 0x1001a813c */
    *(uint64_t *)(frame + 0x2c0) = 0x1019560e0;  /* 0x1001a8140 */
    *(uint64_t *)(frame + 0x2bc) = 0x6e21;  /* 0x1001a8148 */
    *(uint64_t *)(frame + 0x2b0) = 0x1019560e0;  /* 0x1001a814c */
    *(uint64_t *)(frame + 0x2ac) = 0x6e24;  /* 0x1001a8154 */
    *(uint64_t *)(frame + 0x2a0) = 0x1019560e0;  /* 0x1001a8158 */
    *(uint64_t *)(frame + 0x29c) = 0x6e27;  /* 0x1001a8160 */
    *(uint64_t *)(frame + 0x290) = 0x1019560e0;  /* 0x1001a8164 */
    *(uint64_t *)(frame + 0x28c) = 0x6e2a;  /* 0x1001a816c */
    *(uint64_t *)(frame + 0x280) = 0x1019560e0;  /* 0x1001a8170 */
    *(uint64_t *)(frame + 0x27c) = 0x6e2e;  /* 0x1001a8178 */
    *(uint64_t *)(frame + 0x270) = 0x1019560e0;  /* 0x1001a817c */
    *(uint64_t *)(frame + 0x26c) = 0x6e31;  /* 0x1001a8184 */
    *(uint64_t *)(frame + 0x260) = 0x1019560e0;  /* 0x1001a8188 */
    *(uint64_t *)(frame + 0x25c) = 0x6e34;  /* 0x1001a8190 */
    *(uint64_t *)(frame + 0x250) = 0x1019560e0;  /* 0x1001a8194 */
    *(uint64_t *)(frame + 0x24c) = 0x6e38;  /* 0x1001a819c */
    *(uint64_t *)(frame + 0x240) = 0x1019560e0;  /* 0x1001a81a0 */
    *(uint64_t *)(frame + 0x23c) = 0x6e3c;  /* 0x1001a81a8 */
    *(uint64_t *)(frame + 0x230) = 0x1019560e0;  /* 0x1001a81ac */
    *(uint64_t *)(frame + 0x22c) = 0x6e40;  /* 0x1001a81b4 */
    *(uint64_t *)(frame + 0x220) = 0x1019560e0;  /* 0x1001a81b8 */
    *(uint64_t *)(frame + 0x21c) = 0x6e43;  /* 0x1001a81c0 */
    *(uint64_t *)(frame + 0x210) = 0x1019560e0;  /* 0x1001a81c4 */
    *(uint64_t *)(frame + 0x20c) = 0x6e47;  /* 0x1001a81cc */
    *(uint64_t *)(frame + 0x200) = 0x1019560e0;  /* 0x1001a81d0 */
    *(uint64_t *)(frame + 0x1fc) = 0x6e4c;  /* 0x1001a81d8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1019560e0;  /* 0x1001a81dc */
    *(uint64_t *)(frame + 0x1ec) = 0x6e50;  /* 0x1001a81e4 */
    *(uint64_t *)(frame + 0x1e0) = 0x1019560e0;  /* 0x1001a81e8 */
    *(uint64_t *)(frame + 0x1dc) = 0x6e53;  /* 0x1001a81f0 */
    *(uint64_t *)(frame + 0x1d0) = 0x1019560e0;  /* 0x1001a81f4 */
    *(uint64_t *)(frame + 0x1cc) = 0x6e57;  /* 0x1001a81fc */
    *(uint64_t *)(frame + 0x1c0) = 0x1019560e0;  /* 0x1001a8200 */
    *(uint64_t *)(frame + 0x1bc) = 0x6e5a;  /* 0x1001a8208 */
    *(uint64_t *)(frame + 0x1b0) = 0x1019560e0;  /* 0x1001a820c */
    *(uint64_t *)(frame + 0x1ac) = 0x6e5e;  /* 0x1001a8214 */
    *(uint64_t *)(frame + 0x1a0) = 0x1019560e0;  /* 0x1001a8218 */
    *(uint64_t *)(frame + 0x19c) = 0x6e61;  /* 0x1001a8220 */
    *(uint64_t *)(frame + 0x190) = 0x1019560e0;  /* 0x1001a8224 */
    *(uint64_t *)(frame + 0x18c) = 0x6e64;  /* 0x1001a822c */
    *(uint64_t *)(frame + 0x180) = 0x1019560e0;  /* 0x1001a8230 */
    *(uint64_t *)(frame + 0x17c) = 0x6e67;  /* 0x1001a8238 */
    *(uint64_t *)(frame + 0x170) = 0x1019560e0;  /* 0x1001a823c */
    *(uint64_t *)(frame + 0x16c) = 0x6e6a;  /* 0x1001a8244 */
    *(uint64_t *)(frame + 0x160) = 0x1019560e0;  /* 0x1001a8248 */
    *(uint64_t *)(frame + 0x15c) = 0x6e6d;  /* 0x1001a8250 */
    *(uint64_t *)(frame + 0x150) = 0x1019560e0;  /* 0x1001a8254 */
    *(uint64_t *)(frame + 0x14c) = 0x6e70;  /* 0x1001a825c */
    *(uint64_t *)(frame + 0x140) = 0x1019560e0;  /* 0x1001a8260 */
    *(uint64_t *)(frame + 0x13c) = 0x6e74;  /* 0x1001a8268 */
    *(uint64_t *)(frame + 0x130) = 0x1019560e0;  /* 0x1001a826c */
    *(uint64_t *)(frame + 0x12c) = 0x6e77;  /* 0x1001a8274 */
    *(uint64_t *)(frame + 0x120) = 0x1019560e0;  /* 0x1001a8278 */
    *(uint64_t *)(frame + 0x11c) = 0x6e7a;  /* 0x1001a8280 */
    *(uint64_t *)(frame + 0x110) = 0x1019560e0;  /* 0x1001a8284 */
    *(uint64_t *)(frame + 0x10c) = 0x6e7d;  /* 0x1001a828c */
    *(uint64_t *)(frame + 0x100) = 0x1019560e0;  /* 0x1001a8290 */
    *(uint64_t *)(frame + 0xfc) = 0x6e80;  /* 0x1001a8298 */
    *(uint64_t *)(frame + 0xf0) = 0x1019560e0;  /* 0x1001a829c */
    *(uint64_t *)(frame + 0xec) = 0x6e83;  /* 0x1001a82a4 */
    *(uint64_t *)(frame + 0xe0) = 0x1019560e0;  /* 0x1001a82a8 */
    *(uint64_t *)(frame + 0xdc) = 0x6e87;  /* 0x1001a82b0 */
    *(uint64_t *)(frame + 0xd0) = 0x1019560e0;  /* 0x1001a82b4 */
    *(uint64_t *)(frame + 0xcc) = 0x6e8b;  /* 0x1001a82bc */
    *(uint64_t *)(frame + 0xc0) = 0x1019560e0;  /* 0x1001a82c0 */
    *(uint64_t *)(frame + 0xbc) = 0x6e8f;  /* 0x1001a82c8 */
    *(uint64_t *)(frame + 0xb0) = 0x1019560e0;  /* 0x1001a82cc */
    *(uint64_t *)(frame + 0xac) = 0x6e92;  /* 0x1001a82d4 */
    *(uint64_t *)(frame + 0xa0) = 0x1019560e0;  /* 0x1001a82d8 */
    *(uint64_t *)(frame + 0x9c) = 0x6e96;  /* 0x1001a82e0 */
    *(uint64_t *)(frame + 0x90) = 0x1019560e0;  /* 0x1001a82e4 */
    *(uint64_t *)(frame + 0x8c) = 0x6e99;  /* 0x1001a82ec */
    *(uint64_t *)(frame + 0x80) = 0x1019560e0;  /* 0x1001a82f8 */
    *(uint64_t *)(frame + 0x7c) = 0x6e9c;  /* 0x1001a8300 */
    *(uint64_t *)(frame + 0x70) = 0x1019560e0;  /* 0x1001a8304 */
    *(uint64_t *)(frame + 0x6c) = 0x6e9f;  /* 0x1001a830c */
    goto *(v9_6a60);  /* unresolved indirect jump */  /* 0x1001a8314 */
    uint64_t v10_8350 = (0x3acec684 & ~ 0x48fba44b - 0x3acec684 + 0x723562cf) & 0x665702d3 & ~ 0xc4b4ebe3 * (0xc4b4ebe3 & ~ (0x3acec684 & ~ 0x48fba44b - 0x3acec684 + 0x723562cf) & 0x665702d3);  /* 0x1001a8350 */
    uint64_t v9_835c = (0x3acec684 & ~ 0x48fba44b - 0x3acec684 + 0x723562cf) & 0x665702d3 | 0xc4b4ebe3 madd (0x3acec684 & ~ 0x48fba44b - 0x3acec684 + 0x723562cf) & 0x665702d3 & 0xc4b4ebe3;  /* 0x1001a835c */
    /* 0x1001a8368: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x13c) = ((v9_835c >> 0x3d) != 0x67981566 ? 1 : 0);  /* 0x1001a8384 */
    if (((v9_835c >> 0x3d) != 0x67981566 ) goto L_1001a8398;  /* 0x1001a8394 */
    goto L_1001a831c;  /* 0x1001a8394 */
    *(uint64_t *)(frame + 0x10c) = 0x1;  /* 0x1001a83a0 */
    goto L_1001a83b4;  /* dispatch[1] */  /* 0x1001a83b0 */
    *(uint64_t *)(frame + 0xfc) = 0;  /* 0x1001a83cc */
    goto *(0x8008cde2001b028c);  /* unresolved indirect jump */  /* 0x1001a83fc */
    *(uint64_t *)(frame + 0x1a9c) = 0x1;  /* 0x1001a845c */
    goto L_1001a8480;  /* dispatch[1] */  /* 0x1001a8478 */
    /* 0x1001a84a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a8c) = 0x0;  /* 0x1001a84c8 */
    goto L_1001a84dc;  /* dispatch[0] */  /* 0x1001a84d8 */
    *(uint64_t *)(frame + 0x1a6c) = ((0x10bd2486 & ~ 0xe9285dc) | ~ 0x198ea76f > 0x3b1a34f0 ? 1 : 0);  /* 0x1001a8534 */
    uint64_t v10_8578 = (0x26dabfaa & ~ 0xf94cffeb) | (0xf94cffeb & ~ 0x26dabfaa) & ~ 0xfdc224f9 * (0xfdc224f9 & ~ (0x26dabfaa & ~ 0xf94cffeb) | (0xf94cffeb & ~ 0x26dabfaa));  /* 0x1001a8578 */
    uint64_t v9_8584 = (0x26dabfaa & ~ 0xf94cffeb) | (0xf94cffeb & ~ 0x26dabfaa) | 0xfdc224f9 madd (0x26dabfaa & ~ 0xf94cffeb) | (0xf94cffeb & ~ 0x26dabfaa) & 0xfdc224f9;  /* 0x1001a8584 */
    *(uint64_t *)(frame + 0x1a5c) = ((v9_8584 | ~ 0xce449742) & ~ (v9_8584 & ~ 0xce449742) != 0xe5ce6d61 ? 1 : 0);  /* 0x1001a85a4 */
    if (((v9_8584 | ~ 0xce449742) & ~ (v9_8584 & ~ 0xce449742) != 0xe5ce6d61 ) goto L_1001a85b8;  /* 0x1001a85b4 */
    goto L_1001a8550;  /* 0x1001a85b4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x40)) */  /* 0x1001a85b8 */
    /* 0x1001a85dc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1a4c) = 0x0;  /* 0x1001a862c */
    *(uint64_t *)(frame + 0x1a3c) = ((0x4aefa494 & ~ 0x8925123) << 0x1 - 0x427df5b7 ^ 0xb6c8134c < 0xa1198e6e ? 1 : 0);  /* 0x1001a8684 */
    if (((0x4aefa494 & ~ 0x8925123) << 0x1 - 0x427df5b7 ^ 0xb6c8134c < 0xa1198e6e ) goto L_1001a8640;  /* 0x1001a8694 */
    goto L_1001a8698;  /* 0x1001a8694 */
    uint64_t t_8698 = (uint64_t)_getpid();  /* 0x1001a8698 */
    *(uint64_t *)(frame + 0x1a1c) = (t_8698 > 0x0 ? 1 : 0);  /* 0x1001a86a4 */
    if ((t_8698 > 0x0 ) goto L_1001a86b8;  /* 0x1001a86b4 */
    goto L_1001a879c;  /* 0x1001a86b4 */
    uint64_t v8_86ec = (0x534e5b1d & ~ 0xb0d5efa7 - 0x534e5b1d + 0xe39bb4ba) & ~ 0x604acf4d << 0x1 - (0x534e5b1d & ~ 0xb0d5efa7 - 0x534e5b1d + 0xe39bb4ba) ^ 0x604acf4d;  /* 0x1001a86ec */
    /* 0x1001a86f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0c) = ((v8_86ec >> 0x3f) | 0x970c86b8 > 0x42f2e855 ? 1 : 0);  /* 0x1001a871c */
    /* 0x1001a875c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19fc) = 0x1;  /* 0x1001a8780 */
    goto L_1001a8794;  /* dispatch[1] */  /* 0x1001a8790 */
    _kill(t_8698, 0x9, a2);  /* 0x1001a8798 */
    /* 0x1001a87dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19ec) = ((0x1357e23d2 & ~ 0xafec4a7b) << 0x1 - 0x19a9269a9 >> 0x3c == 0xe63acf7b ? 1 : 0);  /* 0x1001a87f4 */
    uint64_t v8_883c = (0x39a69e82 & ~ 0x87a432a) | (0x87a432a & ~ 0x39a69e82) ^ (0x39a69e82 & ~ 0xb397c03d) | (0xb397c03d & ~ 0x39a69e82) | ~ (0x87a432a | ~ 0xb397c03d);  /* 0x1001a883c */
    *(uint64_t *)(frame + 0x19dc) = ((v8_883c + 0xc7b4668) + (0x5ac35a60 | ~ v8_883c) & 0x71b75f9d != 0xa15f0f9e ? 1 : 0);  /* 0x1001a8870 */
    if (((v8_883c + 0xc7b4668) + (0x5ac35a60 | ~ v8_883c) & 0x71b75f9d != 0xa15f0f9e ) goto L_1001a8884;  /* 0x1001a8880 */
    goto L_1001a8808;  /* 0x1001a8880 */
    uint64_t v8_88d4 = (0x789d778e & ~ 0xe66eb4b3 - 0x789d778e + 0x13ccebc8c) & 0xee8496b1 & ~ (0x789d778e & ~ 0xe66eb4b3 - 0x789d778e + 0x13ccebc8c) & ~ 0xee8496b1;  /* 0x1001a88d4 */
    *(uint64_t *)(frame + 0x19bc) = (v8_88d4 < 0x490e74e5 ? 1 : 0);  /* 0x1001a88e8 */
    if ((v8_88d4 < 0x490e74e5 ) goto L_1001a8f94;  /* 0x1001a8900 */
    goto L_1001a8904;  /* 0x1001a8900 */
L_1001a8904:;
    /* [x28 + 0x0] = 0x0; (untracked base) */  /* 0x1001a895c */
    *(uint64_t *)(frame + 0x19ac) = ((0x251688200f453886 & ~ 0x70a78386) << 0x1 - 0x251688207fe2bb00 | ~ 0xbc4d5514 == 0x691e4392 ? 1 : 0);  /* 0x1001a8960 */
    uint64_t v8_8968 = dispatch_table_1019c6550[((0x251688200f453886 & ~ 0x70a78386) << 0x1 - 0x251688207fe2bb00 | ~ 0xbc4d5514 == 0x691e4392 ? 1 : 0)];  /* 0x1001a8968 */
    goto *(v8_8968);  /* unresolved indirect jump */  /* 0x1001a8970 */
    uint64_t v8_89ac = (0xc2520000 | ~ (0x3ab0c3bd | ~ 0xee4b9e1b)) & ~ 0x7aef0000 << 0x0 - (0xc2520000 | ~ (0x3ab0c3bd | ~ 0xee4b9e1b)) ^ 0x7aef0000;  /* 0x1001a89ac */
    *(uint64_t *)(frame + 0x198c) = ((v8_89ac - 0x80850000) - 0x43170000 + 0x80850000 > 0x60d40000 ? 1 : 0);  /* 0x1001a89dc */
    *(uint64_t *)(frame + 0x197c) = 0x1;  /* 0x1001a8a28 */
    goto L_1001a8a3c;  /* dispatch[1] */  /* 0x1001a8a38 */
    uint64_t v8_8aa0 = ((0xda453bd3 & ~ 0x1914d70a + 0xb1dd0000) | 0x35d60000 madd (0xda453bd3 & ~ 0x1914d70a + 0xb1dd0000) & 0x35d60000 < 0x1f680000 ? 1 : 0);  /* 0x1001a8aa0 */
    *(uint64_t *)(frame + 0x195c) = v8_8aa0;  /* 0x1001a8aa4 */
    /* 0x1001a8adc: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x194c) = 0x0;  /* 0x1001a8afc */
    goto L_1001a8b10;  /* dispatch[0] */  /* 0x1001a8b0c */
    _nanosleep(x28, x28, a2);  /* 0x1001a8b18 */
    *(uint64_t *)(frame + 0x193c) = 0x0;  /* 0x1001a8b6c */
    goto L_1001a8b80;  /* dispatch[0] */  /* 0x1001a8b7c */
    uint64_t v8_8bc4 = (w22 & ~ (0x61d6afff | w27) madd (0x61d6afff & w27) & ~ w23 - (w23 & ~ (0x61d6afff | w27) madd (0x61d6afff & w27))) | (0x61d6afff | w27) madd (0x61d6afff & w27) & ~ w23 - (w23 & ~ (0x61d6afff | w27) madd (0x61d6afff & w27)) & ~ w22;  /* 0x1001a8bc4 */
    *(uint64_t *)(frame + 0x192c) = (v8_8bc4 > 0xa5d10000 ? 1 : 0);  /* 0x1001a8bd8 */
    if ((v8_8bc4 > 0xa5d10000 ) goto L_1001a8b80;  /* 0x1001a8be8 */
    goto L_1001a8bec;  /* 0x1001a8be8 */
    /* 0x1001a8c24: eon w9, w10, w9 */
    *(uint64_t *)(frame + 0x190c) = ((0x6f00000 & ~ 0x1a4453e09) | ~ 0xc1930000 & ~ (0x6f00000 & ~ 0x1a4453e09) | ~ 0xc1930000 < 0x3bc10000 ? 1 : 0);  /* 0x1001a8c3c */
    *(uint64_t *)(frame + 0x18fc) = ((0x1d780152 | w24) madd (0x1d780152 & w24) + 0x5a2d0000 > 0x7d620000 ? 1 : 0);  /* 0x1001a8c88 */
    if (((0x1d780152 | w24) madd (0x1d780152 & w24) + 0x5a2d0000 > 0x7d620000 ) goto L_1001a8c40;  /* 0x1001a8c98 */
    goto L_1001a8c9c;  /* 0x1001a8c98 */
    *(uint64_t *)(frame + 0x18ec) = (0 == 0x0 ? 1 : 0);  /* 0x1001a8ca4 */
    if ((0 == 0x0 ) goto L_1001a8cb8;  /* 0x1001a8cb4 */
    goto L_1001a8ebc;  /* 0x1001a8cb4 */
    uint64_t t_8cb8 = (uint64_t)___error(0, x28, a2);  /* 0x1001a8cb8 */
    uint64_t v9_8d08 = (0x765e39d6 / 0x6d22c56f) & 0x310e0000 ^ 0xe7de0000 + (0x765e39d6 / 0x6d22c56f) & 0x310e0000 ^ 0x18210000 | 0xe36a0000 + 0x0;  /* 0x1001a8d08 */
    *(uint64_t *)(frame + 0x18cc) = (v9_8d08 < 0x36740000 ? 1 : 0);  /* 0x1001a8d1c */
    if ((v9_8d08 < 0x36740000 ) goto L_1001a8d38;  /* 0x1001a8d34 */
    goto L_1001a8d38;  /* 0x1001a8d34 */
    uint64_t v11_8d78 = w25 & ~ (w21 & ~ 0xba54029) | (0xba54029 & ~ w21) ^ (w21 & ~ 0x762c7b84) | (0x762c7b84 & ~ w21) + 0x29e10000 | 0x7de40000;  /* 0x1001a8d78 */
    uint64_t v9_8d7c = (w21 & ~ 0xba54029) | (0xba54029 & ~ w21) ^ (w21 & ~ 0x762c7b84) | (0x762c7b84 & ~ w21) + 0x29e10000 | 0x7de40000 & ~ w25;  /* 0x1001a8d7c */
    uint64_t v10_8d94 = (w21 & ~ 0xba54029) | (0xba54029 & ~ w21) ^ (w21 & ~ 0x762c7b84) | (0x762c7b84 & ~ w21) + 0x29e10000 | 0x7de40000 | ~ w20;  /* 0x1001a8d94 */
    *(uint64_t *)(frame + 0x18bc) = ((v11_8d78 | v9_8d7c) ^ (w25 & ~ w20) | (w20 & ~ w25) | ~ v10_8d94 < 0x3d290000 ? 1 : 0);  /* 0x1001a8dac */
    if (((v11_8d78 | v9_8d7c) ^ (w25 & ~ w20) | (w20 & ~ w25) | ~ v10_8d94 < 0x3d290000 ) goto L_1001a8d38;  /* 0x1001a8dbc */
    goto L_1001a8dc0;  /* 0x1001a8dbc */
    /* 0x1001a8df8: umull x9, w9, w10 */
    uint64_t v9_8e28 = (0x34180000 & ~ 0x2e9dd465a222e25c) | (0x2e9dd465a222e25c & ~ 0x34180000) ^ (0x34180000 & ~ 0xc8c50000) | (0xc8c50000 & ~ 0x34180000);  /* 0x1001a8e28 */
    *(uint64_t *)(frame + 0x189c) = (v9_8e28 < 0x4a5b0000 ? 1 : 0);  /* 0x1001a8e3c */
    /* 0x1001a8e68: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x188c) = 0x1;  /* 0x1001a8e8c */
    goto L_1001a8ea0;  /* dispatch[1] */  /* 0x1001a8e9c */
    *(uint64_t *)(frame + 0x187c) = ((*(uint32_t *)(t_8cb8)) == 0x0 ? 1 : 0);  /* 0x1001a8ea8 */
    if (((*(uint32_t *)(t_8cb8)) == 0x0 ) goto L_1001a8a3c;  /* 0x1001a8eb8 */
    goto L_1001a8ebc;  /* 0x1001a8eb8 */
    uint64_t v8_8f08 = (0xaebb0000 & ~ (0x814b7978 & ~ 0x74971d6d) | (0x74971d6d & ~ 0x814b7978) * 0xf2790000) | (0x814b7978 & ~ 0x74971d6d) | (0x74971d6d & ~ 0x814b7978) * 0xf2790000 & ~ 0xaebb0000;  /* 0x1001a8f08 */
    uint64_t v8_8f18 = (v8_8f08 ^ (0xaebb0000 & ~ 0x9e0b0000) | (0x9e0b0000 & ~ 0xaebb0000)) | ~ (0x814b7978 & ~ 0x74971d6d) | (0x74971d6d & ~ 0x814b7978) * 0xf2790000 | ~ 0x9e0b0000;  /* 0x1001a8f18 */
    *(uint64_t *)(frame + 0x186c) = (v8_8f18 != 0x22c10000 ? 1 : 0);  /* 0x1001a8f2c */
    /* 0x1001a8f68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x185c) = 0x0;  /* 0x1001a8f80 */
    goto L_1001a8f30;  /* dispatch[0] */  /* 0x1001a8f90 */
    /* [x28 + 0x0] = *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000); (untracked base) */  /* 0x1001a8f98 */
    goto L_1001a8904;  /* 0x1001a8f9c */
L_1001a8fa0:;
    *(uint64_t *)(frame + 0x176c) = ((0xffffe4ca & ~ 0x9120e4ca) > 0xe630000 ? 1 : 0);  /* 0x1001a8ff4 */
    /* 0x1001a9020: umull x14, w14, w12 */
    uint64_t v14_903c = (0x8ef23d83 / 0xc0483489) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) - 0x6dc40000 & 0x6fae0000 & ~ (0x8ef23d83 / 0xc0483489) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) - 0x6dc40000 & ~ 0x6fae0000;  /* 0x1001a903c */
    *(uint64_t *)(frame + 0x175c) = (v14_903c < 0xbc860000 ? 1 : 0);  /* 0x1001a9048 */
    uint64_t v14_9050 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x1670)) + (v14_903c < 0xbc860000 ? 1 : 0));  /* 0x1001a9050 */
    goto *(v14_9050);  /* unresolved indirect jump */  /* 0x1001a9058 */
    uint64_t v12_90c0 = (0x7090a3da & ~ 0x505b5ecb) << (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) - 0x20cbfd11 + 0xea350000 | 0x497c0000 * 0x4d800000;  /* 0x1001a90c0 */
    *(uint64_t *)(frame + 0x17ac) = (v12_90c0 < 0xb6c40000 ? 1 : 0);  /* 0x1001a90d4 */
    uint64_t v16_9128 = (0x3d9f0000 & ~ 0x29baa687852eb7f0) | (0x29baa687852eb7f0 & ~ 0x3d9f0000) + 0xadfc0000 - 0xe0f90000 - 0xadfc0000 ^ 0xdcd40000;  /* 0x1001a9128 */
    uint64_t v15_912c = (0x3d9f0000 & ~ 0x29baa687852eb7f0) | (0x29baa687852eb7f0 & ~ 0x3d9f0000) + 0xadfc0000 - 0xe0f90000 - 0xadfc0000 | 0xdcd40000;  /* 0x1001a912c */
    *(uint64_t *)(frame + 0x179c) = ((v15_912c & ~ v16_9128) != 0xc6650000 ? 1 : 0);  /* 0x1001a913c */
    uint64_t v15_9144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x16b0)) + ((v15_912c & ~ v16_9128) != 0xc6650000 ? 1 : 0));  /* 0x1001a9144 */
    goto *(v15_9144);  /* unresolved indirect jump */  /* 0x1001a914c */
    *(uint64_t *)(frame + 0x173c) = *(uint32_t *)(frame + 0x60);  /* 0x1001a9154 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x1650)) + *(uint32_t *)(frame + 0x60)));  /* unresolved indirect jump */  /* 0x1001a9164 */
    *(uint64_t *)(frame + 0x172c) = ((0xfadb9fff & ~ 0xfa98977f) ^ 0x12560000 + 0x752f0000 | 0xc08f0000 < 0xbdc70000 ? 1 : 0);  /* 0x1001a91c8 */
    *(uint64_t *)(frame + 0x171c) = 0x1;  /* 0x1001a9228 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x1630)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a9238 */
    _objc_end_catch(0x2c845004, sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), a2);  /* 0x1001a923c */
L_1001a9240:;
    uint64_t v10_92a0 = ((0xbcab0000 & ~ (0x1028028e & ~ 0x7028e) + 0x1f5b0000) | (0x1028028e & ~ 0x7028e) + 0x1f5b0000 & ~ 0xbcab0000 < 0x623e0000 ? 1 : 0);  /* 0x1001a92a0 */
    *(uint64_t *)(frame + 0x13fc) = v10_92a0;  /* 0x1001a92a4 */
    *(uint64_t *)(frame + 0x13ec) = 0x1;  /* 0x1001a92f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x1300)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a9308 */
    __Unwind_Resume(t_8cb8, sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), a2);  /* 0x1001a9310 */
    /* 0x1001a934c: umull x8, w8, w9 */
    uint64_t v8_9350 = (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1c59e241eb558554) + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001a9350 */
    *(uint64_t *)(frame + 0x13cc) = (v8_9350 != 0x4ddc0000 ? 1 : 0);  /* 0x1001a9364 */
    uint64_t v8_9370 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0x12e0)) + (v8_9350 != 0x4ddc0000 ? 1 : 0));  /* 0x1001a9370 */
    goto *(v8_9370);  /* unresolved indirect jump */  /* 0x1001a9378 */
    /* 0x1001a93dc: umull x9, w8, w9 */
    uint64_t v8_93e4 = (0xa2740000 | ~ 0xfff7b6fef85a0000 + 0xfff7b6fef85a0000) + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) - (0x1120000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)));  /* 0x1001a93e4 */
    *(uint64_t *)(frame + 0x109c) = (0x99ef0000 == (0x1120000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + v8_93e4 ? 1 : 0);  /* 0x1001a93fc */
    if ((0x99ef0000 == (0x1120000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + v8_93e4 ) goto L_1001a9410;  /* 0x1001a940c */
    goto L_1001a942c;  /* 0x1001a940c */
    uint64_t t_9420 = (uint64_t)_dispatch_after(t_8cb8, 0, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101931000);  /* 0x1001a9420 */
    _objc_release(0);  /* 0x1001a9428 */
    uint64_t t_9494 = (uint64_t)_dispatch_after(t_8cb8, 0, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101931000);  /* 0x1001a9494 */
    _objc_release(0);  /* 0x1001a949c */
    *(uint64_t *)(frame + 0x108c) = 0x1;  /* 0x1001a94a0 */
    goto L_1001a94b4;  /* dispatch[1] */  /* 0x1001a94b0 */
    *(uint64_t *)(frame + 0x106c) = 0x0;  /* 0x1001a9508 */
    /* 0x1001a9538: umull x15, w14, w11 */
    uint64_t v14_9544 = (0xc26de8ae >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + (0x6b0aee7c / 0xc26de8ae) - (0xc26de8ae >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)));  /* 0x1001a9544 */
    /* 0x1001a9570: umull x14, w14, w12 */
    uint64_t v14_9574 = (0xdf550000 | v14_9544) madd (0xdf550000 & v14_9544) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001a9574 */
    *(uint64_t *)(frame + 0x105c) = (v14_9574 != 0xfdd10000 ? 1 : 0);  /* 0x1001a9580 */
    if ((v14_9574 != 0xfdd10000 ) goto L_1001a9594;  /* 0x1001a9590 */
    goto L_1001a952c;  /* 0x1001a9590 */
    uint64_t t_95a0 = sub_100af9a94(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101941000, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101931000, a3, a4, a5);  /* 0x1001a95a0 */
    goto L_1001a9694;  /* 0x1001a95ac */
L_1001a95b0:;
    *(uint64_t *)(frame + 0xd9c) = 0x1;  /* 0x1001a9618 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xcb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a962c */
    _objc_begin_catch(t_95a0, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101931000);  /* 0x1001a9634 */
    _objc_begin_catch(t_95a0, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x101931000);  /* 0x1001a9678 */
    *(uint64_t *)(frame + 0xd8c) = ((0x30d7fcd8 & ~ 0x76e4a6bf) & 0xed00000 - 0xcc80000 * 0x3f190000 != 0x99e30000 ? 1 : 0);  /* 0x1001a967c */
    uint64_t v8_9684 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xca0)) + ((0x30d7fcd8 & ~ 0x76e4a6bf) & 0xed00000 - 0xcc80000 * 0x3f190000 != 0x99e30000 ? 1 : 0));  /* 0x1001a9684 */
    goto *(v8_9684);  /* unresolved indirect jump */  /* 0x1001a9690 */
L_1001a9694:;
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000);  /* 0x1001a9694 */
    *(uint64_t *)(frame + 0x104c) = 0x0;  /* 0x1001a970c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xf60)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a9730 */
    /* 0x1001a973c: svc #0x80 */
    /* 0x1001a9744: svc #0x80 */
    if ((*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) <= (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) goto L_1001a9760;  /* 0x1001a974c */
L_1001a9750:;
    /* 0x1001a975c: svc #0x80 */
L_1001a9760:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x100152000;  /* 0x1001a9770 */
    /* 0x1001a97a4: umull x8, w8, w9 */
    uint64_t v8_97bc = (0x6e060000 & ~ (0x9b3dc2d911d22e >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)))) | (0x9b3dc2d911d22e >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) & ~ 0x6e060000;  /* 0x1001a97bc */
    /* 0x1001a97e0: svc #0x80 */
    /* 0x1001a97e8: svc #0x80 */
    if ((*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) <= (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) goto L_1001a9804;  /* 0x1001a97f0 */
L_1001a97f4:;
    /* 0x1001a9800: svc #0x80 */
L_1001a9804:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x100152000;  /* 0x1001a9814 */
    *(uint64_t *)(frame + 0x103c) = ((v8_97bc ^ (0x6e060000 & ~ 0xaac70000) | (0xaac70000 & ~ 0x6e060000)) != 0xfea0000 ? 1 : 0);  /* 0x1001a9818 */
    uint64_t v8_9820 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xf50)) + ((v8_97bc ^ (0x6e060000 & ~ 0xaac70000) | (0xaac70000 & ~ 0x6e060000)) != 0xfea0000 ? 1 : 0));  /* 0x1001a9820 */
    goto *(v8_9820);  /* unresolved indirect jump */  /* 0x1001a9828 */
    *(uint64_t *)(frame + 0x101c) = 0;  /* 0x1001a982c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xf30)));  /* unresolved indirect jump */  /* 0x1001a984c */
L_1001a9850:;
    uint64_t v8_987c = (0x20100000 & ~ (0xc6f523d5 / 0xd29d6cf5)) | (0xc6f523d5 / 0xd29d6cf5) & ~ 0x20100000 | (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0xebf10000);  /* 0x1001a987c */
    *(uint64_t *)(frame + 0x100c) = ((0x635a0000 & ~ v8_987c) | (v8_987c & ~ 0x635a0000) > 0xbcb10000 ? 1 : 0);  /* 0x1001a98a8 */
    uint64_t v9_98b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xf20)) + ((0x635a0000 & ~ v8_987c) | (v8_987c & ~ 0x635a0000) > 0xbcb10000 ? 1 : 0));  /* 0x1001a98b0 */
    goto *(v9_98b0);  /* unresolved indirect jump */  /* 0x1001a98b8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x28)) */  /* 0x1001a98bc */
    uint64_t v8_9938 = ((0xba375e19 / 0x7215c87b) | 0xa68b0000 madd (0xba375e19 / 0x7215c87b) & 0xa68b0000 madd 0x804f0000 + 0x14d730000 < 0x6b440000 ? 1 : 0);  /* 0x1001a9938 */
    *(uint64_t *)(frame + 0xfec) = v8_9938;  /* 0x1001a993c */
    /* 0x1001a9998: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfdc) = ((0x97ed012b00000000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xa8340000 != 0xf22b0000 ? 1 : 0);  /* 0x1001a99b4 */
    uint64_t v8_99bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xef0)) + ((0x97ed012b00000000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xa8340000 != 0xf22b0000 ? 1 : 0));  /* 0x1001a99bc */
    goto *(v8_99bc);  /* unresolved indirect jump */  /* 0x1001a99c4 */
    _getpid();  /* 0x1001a99c8 */
    *(uint64_t *)(frame + 0xfcc) = 0x1;  /* 0x1001a9a1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xee0)) + 0x1));  /* unresolved indirect jump */  /* 0x1001a9a34 */
    /* 0x1001a9a64: eon w8, w8, w9 */
    uint64_t v9_9a6c = (0xd1cd0000 & ~ 0xd94472cd) | (0xd94472cd & ~ 0xd1cd0000) ^ (0xd1cd0000 & ~ 0x9fafdb3b) | (0x9fafdb3b & ~ 0xd1cd0000) | 0x940f0000;  /* 0x1001a9a6c */
    uint64_t v8_9a98 = ((v9_9a6c & ~ (0xd1cd0000 & ~ 0xd94472cd) | (0xd94472cd & ~ 0xd1cd0000) & ~ 0x940f0000) | 0xb3a20000 & 0xf3af0000 > 0x6770000 ? 1 : 0);  /* 0x1001a9a98 */
    *(uint64_t *)(frame + 0xfbc) = v8_9a98;  /* 0x1001a9a9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xed0)) + v8_9a98));  /* unresolved indirect jump */  /* 0x1001a9aac */
    uint64_t v8_9aec = 0x6ebc0000 | ~ (0xff7083b3 / 0x358425ff) + 0x9e70000 | ~ 0xcfc60000 & (0xcfc60000 | ~ (0xff7083b3 / 0x358425ff) + 0x9e70000);  /* 0x1001a9aec */
    *(uint64_t *)(frame + 0xf9c) = (v8_9aec == 0x61ca0000 ? 1 : 0);  /* 0x1001a9b00 */
    /* 0x1001a9b4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf8c) = ((0x1a05fafefd680000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) > 0x48f20000 ? 1 : 0);  /* 0x1001a9b64 */
    uint64_t v8_9b6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xea0)) + ((0x1a05fafefd680000 >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) > 0x48f20000 ? 1 : 0));  /* 0x1001a9b6c */
    goto *(v8_9b6c);  /* unresolved indirect jump */  /* 0x1001a9b74 */
    *(uint64_t *)(frame + 0xf7c) = (0 > (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) ? 1 : 0);  /* 0x1001a9b80 */
    uint64_t v8_9b88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xe90)) + (0 > (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) ? 1 : 0));  /* 0x1001a9b88 */
    goto *(v8_9b88);  /* unresolved indirect jump */  /* 0x1001a9b90 */
    /* 0x1001a9bc4: umull x8, w8, w9 */
    uint64_t v8_9bc8 = (0xa7bb0000 | ~ (0x2fca0bd2 & ~ 0x9bbef320)) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)) >> (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001a9bc8 */
    *(uint64_t *)(frame + 0xf6c) = ((v8_9bc8 + 0x4c040000) > 0xc2b60000 ? 1 : 0);  /* 0x1001a9be8 */
    uint64_t v9_9c24 = (0xe7d9cd37 & ~ 0x4382687b - 0xe7d9cd37 + 0xa45ba54c) & ~ 0x32c50000 * (0x32c50000 & ~ (0xe7d9cd37 & ~ 0x4382687b - 0xe7d9cd37 + 0xa45ba54c));  /* 0x1001a9c24 */
    uint64_t v8_9c30 = (0xe7d9cd37 & ~ 0x4382687b - 0xe7d9cd37 + 0xa45ba54c) | 0x32c50000 madd (0xe7d9cd37 & ~ 0x4382687b - 0xe7d9cd37 + 0xa45ba54c) & 0x32c50000;  /* 0x1001a9c30 */
    *(uint64_t *)(frame + 0xf5c) = ((v8_9c30 ^ 0x4c20000) | 0xc64f0000 madd (v8_9c30 ^ 0x4c20000) & 0xc64f0000 < 0xa82a0000 ? 1 : 0);  /* 0x1001a9c6c */
    uint64_t v8_9c74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xe70)) + ((v8_9c30 ^ 0x4c20000) | 0xc64f0000 madd (v8_9c30 ^ 0x4c20000) & 0xc64f0000 < 0xa82a0000 ? 1 : 0));  /* 0x1001a9c74 */
    goto *(v8_9c74);  /* unresolved indirect jump */  /* 0x1001a9c7c */
    _kill(0, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001a9c84 */
    uint64_t v8_9ce8 = ((0xdd30b37c & ~ 0xb03db37c) ^ 0xf23f0000 | 0x9cd00000 madd (0xdd30b37c & ~ 0xb03db37c) ^ 0xf23f0000 & 0x9cd00000 != 0xa29b0000 ? 1 : 0);  /* 0x1001a9ce8 */
    *(uint64_t *)(frame + 0xf4c) = v8_9ce8;  /* 0x1001a9cec */
    *(uint64_t *)(frame + 0xf3c) = 0;  /* 0x1001a9cf0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xe50)));  /* unresolved indirect jump */  /* 0x1001a9d00 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) = *(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000);  /* 0x1001a9d10 */
    *(uint64_t *)(frame + 0xf0c) = 0;  /* 0x1001a9d14 */
    *(uint64_t *)(frame + 0xefc) = 0x0;  /* 0x1001a9d7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xe10)) + 0x0));  /* unresolved indirect jump */  /* 0x1001a9d8c */
    goto L_1001a9eb4;  /* 0x1001a9d90 */
L_1001a9d94:;
    /* 0x1001a9dc8: umull x8, w8, w9 */
    uint64_t v8_9dcc = (0xf0ab14d4 / 0x5356eb70) - 0xb7250000 + 0xf410000 >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000));  /* 0x1001a9dcc */
    *(uint64_t *)(frame + 0xedc) = (v8_9dcc == 0x59e00000 ? 1 : 0);  /* 0x1001a9de0 */
    *(uint64_t *)(frame + 0xecc) = ((0x52645a53 | ~ 0x149ccc0e + 0x3a91cc0e) ^ 0xace40000 + 0x252a0000 < 0xb8cf0000 ? 1 : 0);  /* 0x1001a9e30 */
    uint64_t v8_9e38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xde0)) + ((0x52645a53 | ~ 0x149ccc0e + 0x3a91cc0e) ^ 0xace40000 + 0x252a0000 < 0xb8cf0000 ? 1 : 0));  /* 0x1001a9e38 */
    goto *(v8_9e38);  /* unresolved indirect jump */  /* 0x1001a9e40 */
    _nanosleep(sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001a9e4c */
    /* 0x1001a9e88: umull x8, w8, w9 */
    uint64_t v8_9e8c = (0xffffffffbcefe08a >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000));  /* 0x1001a9e8c */
    *(uint64_t *)(frame + 0xebc) = (v8_9e8c > 0xf2bb0000 ? 1 : 0);  /* 0x1001a9ea0 */
    uint64_t v8_9ea8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xdd0)) + (v8_9e8c > 0xf2bb0000 ? 1 : 0));  /* 0x1001a9ea8 */
    goto *(v8_9ea8);  /* unresolved indirect jump */  /* 0x1001a9eb0 */
L_1001a9eb4:;
    uint64_t v9_9ef0 = (0x30910000 | ~ (0xffb7e3dd | ~ 0x30d90000)) & ~ 0xc8200000 * (0xc8200000 & ~ (0x30910000 | ~ (0xffb7e3dd | ~ 0x30d90000)));  /* 0x1001a9ef0 */
    uint64_t v8_9f08 = (0x30910000 | ~ (0xffb7e3dd | ~ 0x30d90000)) | 0xc8200000 madd (0x30910000 | ~ (0xffb7e3dd | ~ 0x30d90000)) & 0xc8200000 | 0x2db0000;  /* 0x1001a9f08 */
    *(uint64_t *)(frame + 0xeac) = (v8_9f08 == 0xc660000 ? 1 : 0);  /* 0x1001a9f1c */
    uint64_t v8_9f24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xdc0)) + (v8_9f08 == 0xc660000 ? 1 : 0));  /* 0x1001a9f24 */
    goto *(v8_9f24);  /* unresolved indirect jump */  /* 0x1001a9f2c */
    *(uint64_t *)(frame + 0xe8c) = (0 == (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001a9f38 */
    uint64_t v8_9f40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xda0)) + (0 == (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001a9f40 */
    goto *(v8_9f40);  /* unresolved indirect jump */  /* 0x1001a9f48 */
    uint64_t v8_9f80 = (0x156685dffb560000 & ~ 0x7a490000) << (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) - 0x156685df811f0000;  /* 0x1001a9f80 */
    /* 0x1001a9f8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe7c) = ((v8_9f80 >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) < 0xf4780000 ? 1 : 0);  /* 0x1001a9fa4 */
    uint64_t v9_9fe8 = (0x725ebb79 / 0xbe9acefd + 0x66a90000) ^ 0xeef80000 & 0x10e80000 | (0x725ebb79 / 0xbe9acefd + 0x66a90000) ^ 0x11070000 & ~ 0x10e80000;  /* 0x1001a9fe8 */
    uint64_t v8_9ff8 = (v9_9fe8 ^ (0x10e80000 & ~ 0xe1c50000) | (0xe1c50000 & ~ 0x10e80000)) | ~ (0x725ebb79 / 0xbe9acefd + 0x66a90000) ^ 0xeef80000 | ~ 0xe1c50000;  /* 0x1001a9ff8 */
    *(uint64_t *)(frame + 0xe6c) = (v8_9ff8 > 0x83680000 ? 1 : 0);  /* 0x1001aa00c */
    uint64_t v8_a014 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xd80)) + (v8_9ff8 > 0x83680000 ? 1 : 0));  /* 0x1001aa014 */
    goto *(v8_a014);  /* unresolved indirect jump */  /* 0x1001aa01c */
    uint64_t t_a020 = (uint64_t)___error(0, sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aa020 */
    *(uint64_t *)(frame + 0xe4c) = 0x0;  /* 0x1001aa06c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xd60)) + 0x0));  /* unresolved indirect jump */  /* 0x1001aa07c */
    *(uint64_t *)(frame + 0xe3c) = 0x1;  /* 0x1001aa0c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xd50)) + 0x1));  /* unresolved indirect jump */  /* 0x1001aa0d8 */
    *(uint64_t *)(frame + 0xe1c) = ((*(uint32_t *)(t_a020)) == (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001aa0e4 */
    uint64_t v8_a0ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xd30)) + ((*(uint32_t *)(t_a020)) == (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001aa0ec */
    goto *(v8_a0ec);  /* unresolved indirect jump */  /* 0x1001aa0f4 */
    uint64_t v8_a13c = (0xb0da0487 / 0xbf22138d) | ~ 0xc2790000 + 0xcf480000 - (0xcf480000 & ~ (0xb0da0487 / 0xbf22138d) | ~ 0xc2790000) ^ 0x9ec30000;  /* 0x1001aa13c */
    *(uint64_t *)(frame + 0xe0c) = (v8_a13c > 0x23fb0000 ? 1 : 0);  /* 0x1001aa150 */
    *(uint64_t *)(frame + 0xdfc) = ((0x59ed0000 & ~ 0x250f0000) | (0x250f0000 & ~ 0x59ed0000) == 0x32de0000 ? 1 : 0);  /* 0x1001aa1a4 */
    uint64_t v8_a1ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) + 0xd10)) + ((0x59ed0000 & ~ 0x250f0000) | (0x250f0000 & ~ 0x59ed0000) == 0x32de0000 ? 1 : 0));  /* 0x1001aa1ac */
    goto *(v8_a1ac);  /* unresolved indirect jump */  /* 0x1001aa1b4 */
    uint64_t v8_a1fc = (0x23350000 & (0x15466b86 | ~ 0xe1ac0120)) | (0x15466b86 | ~ 0xe1ac0120) & ~ 0x23350000 ^ (0x23350000 & ~ 0x9010000) | (0x9010000 & ~ 0x23350000);  /* 0x1001aa1fc */
    /* 0x1001aa208: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xddc) = ((v8_a1fc >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) | 0xe5e0000 > 0x3b9a0000 ? 1 : 0);  /* 0x1001aa22c */
    /* 0x1001aa250: umull x8, w8, w9 */
    uint64_t v8_a268 = (0x98a1615c / 0x88f9a13c) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) | 0xd2a10000 & ~ (0x98a1615c / 0x88f9a13c) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) & 0xd2a10000;  /* 0x1001aa268 */
    *(uint64_t *)(frame + 0xdcc) = ((v8_a268 - 0x213f0000) - 0xa19d0000 + 0x213f0000 != 0x71e80000 ? 1 : 0);  /* 0x1001aa298 */
    uint64_t v8_a2a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xce0)) + ((v8_a268 - 0x213f0000) - 0xa19d0000 + 0x213f0000 != 0x71e80000 ? 1 : 0));  /* 0x1001aa2a0 */
    goto *(v8_a2a0);  /* unresolved indirect jump */  /* 0x1001aa2a8 */
    goto L_1001a9850;  /* 0x1001aa2b0 */
L_1001aa2b4:;
    uint64_t v10_a310 = ((0xd5d25c75 / 0x633060f9) | 0x443e0000 & ~ (0xd5d25c75 / 0x633060f9) ^ 0x443e0000 + 0x24280000 | ~ 0xafdf0000 < 0x4f8d0000 ? 1 : 0);  /* 0x1001aa310 */
    *(uint64_t *)(frame + 0xd0c) = v10_a310;  /* 0x1001aa318 */
    uint64_t v15_a364 = (0xf52ba7ad & ~ 0x4f40c566) | ~ (0xf52ba7ad | ~ 0x4f40c566) ^ 0x82000000 | 0x7ded0000 | ~ 0xc0150000 * (0xf52ba7ad & ~ 0x4f40c566) | ~ (0xf52ba7ad | ~ 0x4f40c566) ^ 0x82000000 | 0x7ded0000 & ~ 0xc0150000;  /* 0x1001aa364 */
    uint64_t v14_a370 = (0xf52ba7ad & ~ 0x4f40c566) | ~ (0xf52ba7ad | ~ 0x4f40c566) ^ 0x82000000 | 0x7ded0000 | 0xc0150000 madd (0xf52ba7ad & ~ 0x4f40c566) | ~ (0xf52ba7ad | ~ 0x4f40c566) ^ 0x82000000 | 0x7ded0000 & 0xc0150000;  /* 0x1001aa370 */
    *(uint64_t *)(frame + 0xcfc) = (v14_a370 > 0xbae0000 ? 1 : 0);  /* 0x1001aa37c */
    uint64_t v14_a384 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xc10)) + (v14_a370 > 0xbae0000 ? 1 : 0));  /* 0x1001aa384 */
    goto *(v14_a384);  /* unresolved indirect jump */  /* 0x1001aa38c */
    uint64_t v10_a400 = ((0x2990b220 / 0x422f0985) | 0xbd320000 madd (0x2990b220 / 0x422f0985) & 0xbd320000 ^ 0x40000 | 0xf23b0000 < 0xa4b0000 ? 1 : 0);  /* 0x1001aa400 */
    *(uint64_t *)(frame + 0xd4c) = v10_a400;  /* 0x1001aa404 */
    /* 0x1001aa438: eon w15, w9, w15 */
    /* 0x1001aa440: umull x14, w14, w12 */
    uint64_t v14_a444 = (0xbc5e66c0 | ~ 0x615ec874) & ~ (0xbc5e66c0 | ~ 0x615ec874) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000));  /* 0x1001aa444 */
    uint64_t v14_a458 = ((v14_a444 + (0xbb070000 | ~ v14_a444)) + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) < 0x6f000000 ? 1 : 0);  /* 0x1001aa458 */
    *(uint64_t *)(frame + 0xd3c) = v14_a458;  /* 0x1001aa45c */
    uint64_t v14_a464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xc50)) + v14_a458);  /* 0x1001aa464 */
    goto *(v14_a464);  /* unresolved indirect jump */  /* 0x1001aa46c */
    uint64_t v9_a49c = (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1031da858) + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000));  /* 0x1001aa49c */
    /* 0x1001aa4ac: umull x9, w9, w10 */
    uint64_t v9_a4c0 = ((v9_a49c - 0x6d150000) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) != 0x516e0000 ? 1 : 0);  /* 0x1001aa4c0 */
    *(uint64_t *)(frame + 0xcdc) = v9_a4c0;  /* 0x1001aa4c4 */
    /* 0x1001aa4fc: umull x14, w14, w12 */
    uint64_t v14_a500 = (0xc2014805 >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000));  /* 0x1001aa500 */
    *(uint64_t *)(frame + 0xccc) = ((v14_a500 | 0x7aad0000) < 0x918d0000 ? 1 : 0);  /* 0x1001aa510 */
    uint64_t v14_a518 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xbe0)) + ((v14_a500 | 0x7aad0000) < 0x918d0000 ? 1 : 0));  /* 0x1001aa518 */
    goto *(v14_a518);  /* unresolved indirect jump */  /* 0x1001aa520 */
    *(uint64_t *)(frame + 0xcbc) = *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000);  /* 0x1001aa528 */
    uint64_t v8_a534 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xbd0)) + *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aa534 */
    goto *(v8_a534);  /* unresolved indirect jump */  /* 0x1001aa53c */
    _objc_end_catch(sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)), sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aa540 */
    goto L_1001a9240;  /* 0x1001aa544 */
L_1001aa548:;
    uint64_t v8_a59c = ((0x24210000 & ~ 0xeff37ed5) | ~ 0xb5310000 & 0x1b300000 | (0xa4010000 & ~ (0x24210000 & ~ 0xeff37ed5)) == 0x9cf0000 ? 1 : 0);  /* 0x1001aa59c */
    *(uint64_t *)(frame + 0x96c) = v8_a59c;  /* 0x1001aa5a0 */
    uint64_t v8_a5a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x880)) + v8_a59c);  /* 0x1001aa5a8 */
    goto *(v8_a5a8);  /* unresolved indirect jump */  /* 0x1001aa5b0 */
    uint64_t t_a5b4 = sub_1001850e0(0, sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), a3, a4, a5);  /* 0x1001aa5b4 */
    uint64_t t_a5b8 = sub_1001850e0(t_a5b4, sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000), a3, a4, a5);  /* 0x1001aa5b8 */
    /* 0x1001aa5e8: umull x8, w8, w9 */
    uint64_t v8_a5f8 = (0xa0700000 & ~ (0x6771bd74 & ~ 0x6bc2bbab)) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) + 0xee360000;  /* 0x1001aa5f8 */
    *(uint64_t *)(frame + 0x167c) = (v8_a5f8 != 0x6b430000 ? 1 : 0);  /* 0x1001aa60c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd1cd0000 + 0x1590)) + (v8_a5f8 != 0x6b430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001aa61c */
    /* indirect call through *(uint64_t *)(0x66a90000) */  /* 0x1001aa624 */
    /* indirect call through *(uint64_t *)(0x66a90000) */  /* 0x1001aa62c */
    *(uint64_t *)(frame + 0x166c) = 0;  /* 0x1001aa630 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xd1cd0000 + 0x1580)));  /* unresolved indirect jump */  /* 0x1001aa640 */
    *(uint64_t *)(frame + 0x164c) = ((0x98aecd68 / 0x298a023b) + 0x41bd0000 ^ 0xc2280000 > 0x78e20000 ? 1 : 0);  /* 0x1001aa680 */
    uint64_t v8_a688 = *(uint64_t *)((*(uint64_t *)(0xd1cd0000 + 0x1560)) + ((0x98aecd68 / 0x298a023b) + 0x41bd0000 ^ 0xc2280000 > 0x78e20000 ? 1 : 0));  /* 0x1001aa688 */
    goto *(v8_a688);  /* unresolved indirect jump */  /* 0x1001aa694 */
    _getpid();  /* 0x1001aa698 */
    uint64_t v8_a6d8 = (0x18428442 | ~ 0x324d0000) & ~ 0x10400000 & ~ 0xd5110000 | ~ (0xd5110000 | ~ (0x18428442 | ~ 0x324d0000) & ~ 0x10400000);  /* 0x1001aa6d8 */
    _getpid();  /* 0x1001aa6fc */
    *(uint64_t *)(frame + 0x163c) = ((v8_a6d8 + 0xd13e0000) < 0x22570000 ? 1 : 0);  /* 0x1001aa700 */
    uint64_t v8_a708 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1550)) + ((v8_a6d8 + 0xd13e0000) < 0x22570000 ? 1 : 0));  /* 0x1001aa708 */
    goto *(v8_a708);  /* unresolved indirect jump */  /* 0x1001aa710 */
    uint64_t v8_a750 = (0x9aca0000 & ~ 0x58d80a0e) | (0x58d80a0e & ~ 0x9aca0000) ^ (0x9aca0000 & ~ 0x68f1ab4c) | (0x68f1ab4c & ~ 0x9aca0000) | ~ (0x58d80a0e | ~ 0x68f1ab4c);  /* 0x1001aa750 */
    *(uint64_t *)(frame + 0x161c) = ((v8_a750 ^ 0xf97c0000) - 0xe20d0000 != 0x533d0000 ? 1 : 0);  /* 0x1001aa77c */
    uint64_t v8_a784 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1530)) + ((v8_a750 ^ 0xf97c0000) - 0xe20d0000 != 0x533d0000 ? 1 : 0));  /* 0x1001aa784 */
    goto *(v8_a784);  /* unresolved indirect jump */  /* 0x1001aa790 */
    /* 0x1001aa7b8: umull x8, w8, w9 */
    uint64_t v8_a7d4 = (0x4f27023d | ~ 0x6ec842ac) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) | 0x1f8d0000 * 0x53fc0000;  /* 0x1001aa7d4 */
    *(uint64_t *)(frame + 0x160c) = (v8_a7d4 > 0xf110000 ? 1 : 0);  /* 0x1001aa7e8 */
    uint64_t v8_a7f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1520)) + (v8_a7d4 > 0xf110000 ? 1 : 0));  /* 0x1001aa7f0 */
    goto *(v8_a7f0);  /* unresolved indirect jump */  /* 0x1001aa7f8 */
    *(uint64_t *)(frame + 0x15fc) = (0 > (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001aa804 */
    uint64_t v8_a80c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1510)) + (0 > (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001aa80c */
    goto *(v8_a80c);  /* unresolved indirect jump */  /* 0x1001aa838 */
    *(uint64_t *)(frame + 0x15ec) = ((0xafe73cde & ~ (0xa9423c0a & ~ 0x8ea720d6)) madd 0xc6910000 & 0x68190000 > 0xc490000 ? 1 : 0);  /* 0x1001aa88c */
    uint64_t v8_a894 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1500)) + ((0xafe73cde & ~ (0xa9423c0a & ~ 0x8ea720d6)) madd 0xc6910000 & 0x68190000 > 0xc490000 ? 1 : 0));  /* 0x1001aa894 */
    goto *(v8_a894);  /* unresolved indirect jump */  /* 0x1001aa8a0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aa8ac */
    uint64_t v8_a8ec = (0xc760000 & ~ (0xc4ff3d19 & ~ 0xc46b7f40) | (0xc46b7f40 & ~ 0xc4ff3d19)) | (0xc4ff3d19 & ~ 0xc46b7f40) | (0xc46b7f40 & ~ 0xc4ff3d19) & ~ 0xc760000;  /* 0x1001aa8ec */
    uint64_t v8_a900 = (v8_a8ec ^ (0xc760000 & ~ 0xc2230000) | (0xc2230000 & ~ 0xc760000)) + 0x91d40000 - (0x91d40000 & (v8_a8ec ^ (0xc760000 & ~ 0xc2230000) | (0xc2230000 & ~ 0xc760000)));  /* 0x1001aa900 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000), *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aa920 */
    *(uint64_t *)(frame + 0x15dc) = ((v8_a900 + 0xd5c90000) > 0xa920000 ? 1 : 0);  /* 0x1001aa938 */
    uint64_t v8_a940 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x14f0)) + ((v8_a900 + 0xd5c90000) > 0xa920000 ? 1 : 0));  /* 0x1001aa940 */
    goto *(v8_a940);  /* unresolved indirect jump */  /* 0x1001aa950 */
    uint64_t v9_a990 = (0xc0916dda & ~ 0x910bc2d9) | (0x910bc2d9 & ~ 0xc0916dda) - 0x1b2f0000 | ~ 0xc9e20000 * (0xc0916dda & ~ 0x910bc2d9) | (0x910bc2d9 & ~ 0xc0916dda) - 0x1b2f0000 & ~ 0xc9e20000;  /* 0x1001aa990 */
    uint64_t v8_a99c = (0xc0916dda & ~ 0x910bc2d9) | (0x910bc2d9 & ~ 0xc0916dda) - 0x1b2f0000 | 0xc9e20000 madd (0xc0916dda & ~ 0x910bc2d9) | (0x910bc2d9 & ~ 0xc0916dda) - 0x1b2f0000 & 0xc9e20000;  /* 0x1001aa99c */
    *(uint64_t *)(frame + 0x15ac) = ((v8_a99c & ~ (0x90190000 ^ v8_a99c)) > 0x24b60000 ? 1 : 0);  /* 0x1001aa9c0 */
    /* 0x1001aa9e4: umull x8, w8, w9 */
    uint64_t v8_aa04 = ((0x4c000b8 >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) | 0x49cd0000 < 0x3a740000 ? 1 : 0);  /* 0x1001aaa04 */
    *(uint64_t *)(frame + 0x159c) = v8_aa04;  /* 0x1001aaa08 */
    uint64_t v8_aa10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x14b0)) + v8_aa04);  /* 0x1001aaa10 */
    goto *(v8_aa10);  /* unresolved indirect jump */  /* 0x1001aaa18 */
    /* 0x1001aaa58: umull x8, w8, w9 */
    uint64_t v8_aa6c = ((0x3fdf1113 & ~ 0x2c1b1113) >> (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)) == 0x1daf0000 ? 1 : 0);  /* 0x1001aaa6c */
    *(uint64_t *)(frame + 0x157c) = v8_aa6c;  /* 0x1001aaa70 */
    uint64_t v8_aa78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1490)) + v8_aa6c);  /* 0x1001aaa78 */
    goto *(v8_aa78);  /* unresolved indirect jump */  /* 0x1001aaa9c */
    *(uint64_t *)(0x98bf0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001aaaa4 */
    uint64_t v8_aadc = (0x61060000 & ~ (0xca51d8ac & ~ 0x17e0ea86 - 0xca51d8ac + 0xddb1322a)) | (0xca51d8ac & ~ 0x17e0ea86 - 0xca51d8ac + 0xddb1322a) & ~ 0x61060000;  /* 0x1001aaadc */
    uint64_t v8_aaec = (v8_aadc ^ (0x61060000 & ~ 0x61a40000) | (0x61a40000 & ~ 0x61060000)) | ~ (0xca51d8ac & ~ 0x17e0ea86 - 0xca51d8ac + 0xddb1322a) | ~ 0x61a40000;  /* 0x1001aaaec */
    *(uint64_t *)(0x98bf0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001aab1c */
    *(uint64_t *)(frame + 0x156c) = ((v8_aaec & 0x19800000) * 0x3cf90000 > 0x831f0000 ? 1 : 0);  /* 0x1001aab20 */
    uint64_t v8_ab28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1480)) + ((v8_aaec & 0x19800000) * 0x3cf90000 > 0x831f0000 ? 1 : 0));  /* 0x1001aab28 */
    goto *(v8_ab28);  /* unresolved indirect jump */  /* 0x1001aab30 */
    uint64_t v8_ab7c = (0xbfffcafe & ~ (0x8a374a1a & ~ 0xbdcecaf4)) madd 0x522c0000 + (0xed6e0000 & ~ (0xbfffcafe & ~ (0x8a374a1a & ~ 0xbdcecaf4)) madd 0x522c0000 ^ 0xed6e0000 - 0xed6e0000);  /* 0x1001aab7c */
    *(uint64_t *)(frame + 0x154c) = (v8_ab7c > 0x9b600000 ? 1 : 0);  /* 0x1001aab90 */
    *(uint64_t *)(frame + 0x153c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001aab98 */
    uint64_t v8_aba0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1450)) + 0x8);  /* 0x1001aaba0 */
    goto *(v8_aba0);  /* unresolved indirect jump */  /* 0x1001aaba8 */
    *(uint64_t *)(frame + 0x151c) = 0x1;  /* 0x1001aabf4 */
    uint64_t v8_abfc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1430)) + 0x1);  /* 0x1001aabfc */
    goto *(v8_abfc);  /* unresolved indirect jump */  /* 0x1001aac04 */
    _nanosleep(0x98bf0000, 0x98bf0000, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aac10 */
    uint64_t v8_ac2c = (0x5d33d056 & ~ 0x74628ec) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001aac2c */
    uint64_t v9_ac50 = (v8_ac2c - 0x5a75f8ba) | 0x25780000 + (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) | ~ 0xe1c50000 * (v8_ac2c - 0x5a75f8ba) | 0x25780000 + (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) & ~ 0xe1c50000;  /* 0x1001aac50 */
    uint64_t v8_ac5c = (v8_ac2c - 0x5a75f8ba) | 0x25780000 + (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) | 0xe1c50000 madd (v8_ac2c - 0x5a75f8ba) | 0x25780000 + (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))) & 0xe1c50000;  /* 0x1001aac5c */
    _nanosleep(0x98bf0000, 0x98bf0000, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aac78 */
    *(uint64_t *)(frame + 0x150c) = (v8_ac5c != 0xe9b50000 ? 1 : 0);  /* 0x1001aac7c */
    uint64_t v8_ac84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1420)) + (v8_ac5c != 0xe9b50000 ? 1 : 0));  /* 0x1001aac84 */
    goto *(v8_ac84);  /* unresolved indirect jump */  /* 0x1001aac8c */
    *(uint64_t *)(frame + 0x14ec) = 0x0;  /* 0x1001aace4 */
    uint64_t v8_acec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1400)) + 0x0);  /* 0x1001aacec */
    goto *(v8_acec);  /* unresolved indirect jump */  /* 0x1001aacf4 */
    uint64_t v8_ad20 = (0x848aa240 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) | 0xebfc0000;  /* 0x1001aad20 */
    *(uint64_t *)(frame + 0x14dc) = (v8_ad20 == 0x7c790000 ? 1 : 0);  /* 0x1001aad34 */
    uint64_t v8_ad3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x13f0)) + (v8_ad20 == 0x7c790000 ? 1 : 0));  /* 0x1001aad3c */
    goto *(v8_ad3c);  /* unresolved indirect jump */  /* 0x1001aad44 */
    *(uint64_t *)(frame + 0x14bc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001aad50 */
    uint64_t v8_ad58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x13d0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001aad58 */
    goto *(v8_ad58);  /* unresolved indirect jump */  /* 0x1001aad60 */
    uint64_t t_ad64 = (uint64_t)___error(0, 0x98bf0000, *(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000));  /* 0x1001aad64 */
    *(uint64_t *)(frame + 0x148c) = 0x0;  /* 0x1001aad94 */
    uint64_t v9_adcc = (0x8860ba6e & ~ (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)))) * (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) & 0x779fba6e;  /* 0x1001aadcc */
    uint64_t v9_add8 = (0x8860ba6e | (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)))) madd (0x8860ba6e & (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))));  /* 0x1001aadd8 */
    *(uint64_t *)(frame + 0x147c) = ((v9_add8 & ~ 0x10e80000) == 0x96d40000 ? 1 : 0);  /* 0x1001aadf4 */
    uint64_t v9_adfc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1390)) + ((v9_add8 & ~ 0x10e80000) == 0x96d40000 ? 1 : 0));  /* 0x1001aadfc */
    goto *(v9_adfc);  /* unresolved indirect jump */  /* 0x1001aae04 */
    uint64_t v8_ae0c = ((*(uint32_t *)(t_ad64)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001aae0c */
    *(uint64_t *)(frame + 0x146c) = v8_ae0c;  /* 0x1001aae10 */
    uint64_t v8_ae18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1380)) + v8_ae0c);  /* 0x1001aae18 */
    goto *(v8_ae18);  /* unresolved indirect jump */  /* 0x1001aae20 */
    uint64_t v8_ae70 = ((0x6e92322f / 0x37552a5c) + 0xea760000 + 0xc1330000 - (0x6e92322f / 0x37552a5c) + 0xea760000 & 0xc1330000 + 0x6e940000 > 0x31320000 ? 1 : 0);  /* 0x1001aae70 */
    *(uint64_t *)(frame + 0x145c) = v8_ae70;  /* 0x1001aae74 */
    uint64_t v8_aec0 = ((0x3d340715 / 0x616f7b89) & 0xc740000 + 0x8d090000 + (0x29a50000 | ~ (0x3d340715 / 0x616f7b89) & 0xc740000) > 0x47780000 ? 1 : 0);  /* 0x1001aaec0 */
    *(uint64_t *)(frame + 0x144c) = v8_aec0;  /* 0x1001aaec4 */
    uint64_t v8_aecc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1360)) + v8_aec0);  /* 0x1001aaecc */
    goto *(v8_aecc);  /* unresolved indirect jump */  /* 0x1001aaed4 */
    /* 0x1001aaef4: umull x8, w8, w9 */
    uint64_t v8_af04 = (0xedeeff91 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) - 0x761f0000;  /* 0x1001aaf04 */
    *(uint64_t *)(frame + 0x142c) = ((v8_af04 - 0x109f0000) + 0x761f0000 == 0x8e470000 ? 1 : 0);  /* 0x1001aaf28 */
    /* 0x1001aaf50: umull x8, w8, w9 */
    uint64_t v8_af58 = 0x18b09c629 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) + 0xfcab0000;  /* 0x1001aaf58 */
    *(uint64_t *)(frame + 0x141c) = ((v8_af58 * 0x66860000) > 0x56d80000 ? 1 : 0);  /* 0x1001aaf78 */
    uint64_t v8_af80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1330)) + ((v8_af58 * 0x66860000) > 0x56d80000 ? 1 : 0));  /* 0x1001aaf80 */
    goto *(v8_af80);  /* unresolved indirect jump */  /* 0x1001aaf88 */
    *(uint64_t *)(frame + 0x8cc) = ((0xfc6dc6c2 / 0x63bbf52c) != 0x80990000 ? 1 : 0);  /* 0x1001aafd0 */
    uint64_t v13_afd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x7e0)) + ((0xfc6dc6c2 / 0x63bbf52c) != 0x80990000 ? 1 : 0));  /* 0x1001aafd8 */
    goto *(v13_afd8);  /* unresolved indirect jump */  /* 0x1001aafe4 */
    *(uint64_t *)(frame + 0x58) = 0x52230000;  /* 0x1001aafe8 */
    /* 0x1001ab008: umull x8, w8, w9 */
    uint64_t v8_b020 = (0x9a03084 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) madd 0x459c0000;  /* 0x1001ab020 */
    *(uint64_t *)(frame + 0x1c1c) = (v8_b020 < 0x86270000 ? 1 : 0);  /* 0x1001ab034 */
    uint64_t v8_b03c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b30)) + (v8_b020 < 0x86270000 ? 1 : 0));  /* 0x1001ab03c */
    goto *(v8_b03c);  /* unresolved indirect jump */  /* 0x1001ab044 */
    uint64_t v9_b070 = (0x4e6cd95 & ~ 0xefb945f5) | ~ 0xefffcdf5 | 0x98bf0000 - (0x4e6cd95 & ~ 0xefb945f5) | ~ 0xefffcdf5 ^ (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)));  /* 0x1001ab070 */
    uint64_t v8_b074 = (0x4e6cd95 & ~ 0xefb945f5) | ~ 0xefffcdf5 | 0x98bf0000 - (0x4e6cd95 & ~ 0xefb945f5) | ~ 0xefffcdf5 | (sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000)));  /* 0x1001ab074 */
    uint64_t v8_b080 = (v8_b074 & ~ v9_b070) + t_ad64 - (0xf52ba7ad & ~ 0x4f40c566) | ~ (0xf52ba7ad | ~ 0x4f40c566) ^ 0x82000000 | 0x7ded0000 & 0xc0150000;  /* 0x1001ab080 */
    *(uint64_t *)(frame + 0x1c0c) = ((v8_b080 - t_ad64) != 0xdd6d0000 ? 1 : 0);  /* 0x1001ab098 */
    uint64_t v8_b0a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b20)) + ((v8_b080 - t_ad64) != 0xdd6d0000 ? 1 : 0));  /* 0x1001ab0a0 */
    goto *(v8_b0a0);  /* unresolved indirect jump */  /* 0x1001ab0a8 */
    *(uint64_t *)(frame + 0x1bec) = 0;  /* 0x1001ab0ac */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b00)));  /* unresolved indirect jump */  /* 0x1001ab0c4 */
    uint64_t v1_b0c8 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101931000) + 0xe1c50000);  /* 0x1001ab0c8 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101941000, v1_b0c8);  /* 0x1001ab0d4 */
    uint64_t v8_b110 = (0x3bfbf171100000 & ~ (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)))) | ~ (0x3bfbf171100000 | ~ (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000))));  /* 0x1001ab110 */
    /* 0x1001ab114: eon w9, w8, w20 */
    uint64_t v27_b12c = ((v8_ac5c != 0xe9b50000 ? 1 : 0) | ~ v8_b110 & ~ (0x3bfbf171100000 | ~ (sp + (*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000)))) < 0x62630000 ? 1 : 0);  /* 0x1001ab12c */
    uint64_t v1_b130 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101931000) + 0xe1c50000);  /* 0x1001ab130 */
    _strcmp(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101941000, v1_b130);  /* 0x1001ab13c */
    *(uint64_t *)(frame + 0x1bdc) = v27_b12c;  /* 0x1001ab140 */
    uint64_t v8_b148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1af0)) + v27_b12c);  /* 0x1001ab148 */
    goto *(v8_b148);  /* unresolved indirect jump */  /* 0x1001ab150 */
    /* 0x1001ab170: umull x8, w8, w9 */
    uint64_t v8_b180 = (0x24052114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) * 0x31e90000;  /* 0x1001ab180 */
    *(uint64_t *)(frame + 0x1bbc) = ((v8_b180 & 0xa7560000) & ~ (v8_b180 & ~ 0xa7560000) < 0xfc920000 ? 1 : 0);  /* 0x1001ab1b0 */
    *(uint64_t *)(frame + 0x1bac) = 0;  /* 0x1001ab1b4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1ac0)));  /* unresolved indirect jump */  /* 0x1001ab1c4 */
    *(uint64_t *)(frame + 0x1b9c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001ab1d0 */
    uint64_t v8_b1d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1ab0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001ab1d8 */
    goto *(v8_b1d8);  /* unresolved indirect jump */  /* 0x1001ab200 */
    *(uint64_t *)(frame + 0x1c4c) = ((0x1ea582ce16440000 & ~ 0xf71b0000 - 0x3d4b059cf7a30000) * 0x28d0000 < 0xbe1d0000 ? 1 : 0);  /* 0x1001ab25c */
    uint64_t v8_b264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b60)) + ((0x1ea582ce16440000 & ~ 0xf71b0000 - 0x3d4b059cf7a30000) * 0x28d0000 < 0xbe1d0000 ? 1 : 0));  /* 0x1001ab264 */
    goto *(v8_b264);  /* unresolved indirect jump */  /* 0x1001ab26c */
L_1001ab270:;
    *(uint64_t *)(frame + 0x1c3c) = 0x1;  /* 0x1001ab2d0 */
    uint64_t v8_b2d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b50)) + 0x1);  /* 0x1001ab2d8 */
    goto *(v8_b2d8);  /* unresolved indirect jump */  /* 0x1001ab2e0 */
    goto L_1001ab270;  /* 0x1001ab2e4 */
L_1001ab2e8:;
    uint64_t v23_b2f0 = (0xe1c50000 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) + (0xe1c50000 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1001ab2f0 */
    uint64_t v8_b2f8 = (v23_b2f0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001ab2f8 */
    *(uint64_t *)(frame + 0x1c2c) = v8_b2f8;  /* 0x1001ab2fc */
    uint64_t v8_b304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1b40)) + v8_b2f8);  /* 0x1001ab304 */
    goto *(v8_b304);  /* unresolved indirect jump */  /* 0x1001ab30c */
    uint64_t v11_b364 = (0xfe8c0000 & ~ 0xafda8bc) | (0xafda8bc & ~ 0xfe8c0000) ^ (0xfe8c0000 & ~ 0xf04a9e58) | (0xf04a9e58 & ~ 0xfe8c0000) | ~ (0xafda8bc | ~ 0xf04a9e58);  /* 0x1001ab364 */
    *(uint64_t *)(frame + 0x1b8c) = ((v11_b364 + 0xa1240000) | 0x633f0000 & 0xebff0000 == 0xa800000 ? 1 : 0);  /* 0x1001ab39c */
    uint64_t v13_b3a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1aa0)) + ((v11_b364 + 0xa1240000) | 0x633f0000 & 0xebff0000 == 0xa800000 ? 1 : 0));  /* 0x1001ab3a4 */
    goto *(v13_b3a4);  /* unresolved indirect jump */  /* 0x1001ab3b4 */
    uint64_t v13_b3d8 = (0x2824c5d0f77a023b & ~ 0x2824c5d0b564023b) | 0x3dcb0000 | ~ 0x19fe0000 & ~ (0x2824c5d0f77a023b & ~ 0x2824c5d0b564023b) | 0x3dcb0000 & ~ 0x19fe0000;  /* 0x1001ab3d8 */
    *(uint64_t *)(frame + 0x1b7c) = (v13_b3d8 != 0x704c0000 ? 1 : 0);  /* 0x1001ab3ec */
    uint64_t v13_b3f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1a90)) + (v13_b3d8 != 0x704c0000 ? 1 : 0));  /* 0x1001ab3f4 */
    goto *(v13_b3f4);  /* unresolved indirect jump */  /* 0x1001ab3fc */
    uint64_t v13_b420 = (0x2824c5d0f77a023b & ~ 0x2824c5d0b564023b) | 0x3dcb0000 | ~ 0x19fe0000 & ~ (0x2824c5d0f77a023b & ~ 0x2824c5d0b564023b) | 0x3dcb0000 & ~ 0x19fe0000;  /* 0x1001ab420 */
    *(uint64_t *)(frame + 0x1b7c) = (v13_b420 != 0x704c0000 ? 1 : 0);  /* 0x1001ab434 */
    uint64_t v13_b43c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1a90)) + (v13_b420 != 0x704c0000 ? 1 : 0));  /* 0x1001ab43c */
    goto *(v13_b43c);  /* unresolved indirect jump */  /* 0x1001ab444 */
    /* 0x1001ab49c: umull x13, w12, w13 */
    uint64_t v12_b4a4 = 0x20eb0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) - 0x16e62015a;  /* 0x1001ab4a4 */
    uint64_t v12_b4a8 = (0x20eb0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) + v12_b4a4;  /* 0x1001ab4a8 */
    *(uint64_t *)(frame + 0x1b5c) = (0x80a70000 < v12_b4a8 ? 1 : 0);  /* 0x1001ab4bc */
    uint64_t v16_b508 = (0x2df60000 & ~ 0x9fdfff1e) | (0x9fdfff1e & ~ 0x2df60000) ^ (0x2df60000 & ~ 0xed900000) | (0xed900000 & ~ 0x2df60000) | ~ (0x9fdfff1e | ~ 0xed900000);  /* 0x1001ab508 */
    *(uint64_t *)(frame + 0x1b4c) = ((v16_b508 ^ 0x99ac0000) + 0x3ffe0000 - 0xa2c30000 - 0x3ffe0000 < 0x5ee50000 ? 1 : 0);  /* 0x1001ab524 */
    uint64_t v0_b52c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1a60)) + ((v16_b508 ^ 0x99ac0000) + 0x3ffe0000 - 0xa2c30000 - 0x3ffe0000 < 0x5ee50000 ? 1 : 0));  /* 0x1001ab52c */
    goto *(v0_b52c);  /* unresolved indirect jump */  /* 0x1001ab534 */
    uint64_t v8_b540 = (0x52230000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001ab540 */
    *(uint64_t *)(frame + 0x1b3c) = v8_b540;  /* 0x1001ab544 */
    uint64_t v8_b54c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1a50)) + v8_b540);  /* 0x1001ab54c */
    goto *(v8_b54c);  /* unresolved indirect jump */  /* 0x1001ab554 */
    *(uint64_t *)(frame + 0x170c) = 0;  /* 0x1001ab568 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1620)));  /* unresolved indirect jump */  /* 0x1001ab578 */
    /* 0x1001ab584: svc #0x80 */
    /* 0x1001ab58c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) goto L_1001ab5a8;  /* 0x1001ab594 */
L_1001ab598:;
    /* 0x1001ab5a4: svc #0x80 */
L_1001ab5a8:;
    uint64_t v8_b5e0 = (0xf9e40000 & ~ 0x7a2a89e6a4c98cc4 - 0xf9e40000 + 0x7a2a89e65d2d8cc4) * 0x70eb0000 + 0x9ba90000 - (0xf9e40000 & ~ 0x7a2a89e6a4c98cc4 - 0xf9e40000 + 0x7a2a89e65d2d8cc4) * 0x70eb0000 & 0x9ba90000;  /* 0x1001ab5e0 */
    /* 0x1001ab5fc: svc #0x80 */
    /* 0x1001ab604: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) goto L_1001ab620;  /* 0x1001ab60c */
L_1001ab610:;
    /* 0x1001ab61c: svc #0x80 */
L_1001ab620:;
    *(uint64_t *)(frame + 0x16fc) = (v8_b5e0 < 0xbd6d0000 ? 1 : 0);  /* 0x1001ab620 */
    uint64_t v8_b628 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1610)) + (v8_b5e0 < 0xbd6d0000 ? 1 : 0));  /* 0x1001ab628 */
    goto *(v8_b628);  /* unresolved indirect jump */  /* 0x1001ab630 */
    *(uint64_t *)(frame + 0x16dc) = 0;  /* 0x1001ab634 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15f0)));  /* unresolved indirect jump */  /* 0x1001ab648 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101931000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x1001ab658 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x101931000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x1001ab668 */
    *(uint64_t *)(frame + 0x16cc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001ab670 */
    uint64_t v8_b678 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15e0)) + 0x8);  /* 0x1001ab678 */
    goto *(v8_b678);  /* unresolved indirect jump */  /* 0x1001ab680 */
    *(uint64_t *)(frame + 0x16ac) = 0x1;  /* 0x1001ab70c */
    uint64_t v15_b73c = (0x2abd0000 & ~ (0x17be56da / 0x49cf788c) ^ 0x2abd0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab73c */
    uint64_t v14_b750 = (v15_b73c - 0x2abd0000) - (0x17be56da / 0x49cf788c) - 0xf820000 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab750 */
    uint64_t v14_b764 = ((v15_b73c - 0x2abd0000) - (0x17be56da / 0x49cf788c) - 0xf820000 & ~ 0x6e400000 - (v14_b750 & 0x6e400000) < 0x2b9f0000 ? 1 : 0);  /* 0x1001ab764 */
    *(uint64_t *)(frame + 0x169c) = v14_b764;  /* 0x1001ab768 */
    uint64_t v14_b770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15b0)) + v14_b764);  /* 0x1001ab770 */
    goto *(v14_b770);  /* unresolved indirect jump */  /* 0x1001ab778 */
    *(uint64_t *)(frame + 0x1b2c) = ((0x2ec60000 & ~ 0xc5a943391de20000) | (0xc5a943391de20000 & ~ 0x2ec60000) & 0x87070000 < 0x8ced0000 ? 1 : 0);  /* 0x1001ab7e8 */
    uint64_t v8_b7f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1a40)) + ((0x2ec60000 & ~ 0xc5a943391de20000) | (0xc5a943391de20000 & ~ 0x2ec60000) & 0x87070000 < 0x8ced0000 ? 1 : 0));  /* 0x1001ab7f0 */
    goto *(v8_b7f0);  /* unresolved indirect jump */  /* 0x1001ab7f8 */
    uint64_t v8_b850 = ((0xa6f50000 & ~ (0xf7bf5e43 & ~ 0x541b5e43)) | (0xf7bf5e43 & ~ 0x541b5e43) & ~ 0xa6f50000 | 0x99d70000 > 0x6fd00000 ? 1 : 0);  /* 0x1001ab850 */
    *(uint64_t *)(frame + 0xc3c) = v8_b850;  /* 0x1001ab854 */
    uint64_t v8_b85c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xb50)) + v8_b850);  /* 0x1001ab85c */
    goto *(v8_b85c);  /* unresolved indirect jump */  /* 0x1001ab864 */
    uint64_t v8_b890 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15b0)) & ~ 0x56a8dd3b | (0x56a8dd3b & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15b0)));  /* 0x1001ab890 */
    uint64_t v11_b894 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15b0)) & ~ 0x7273b525 | (0x7273b525 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x15b0)));  /* 0x1001ab894 */
    /* 0x1001ab8ac: umull x8, w8, w9 */
    uint64_t v8_b8b0 = (v8_b890 ^ v11_b894) | ~ (0x56a8dd3b | ~ 0x7273b525) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab8b0 */
    uint64_t v9_b8c0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) & ~ (v8_b8b0 + 0x9ad30000);  /* 0x1001ab8c0 */
    uint64_t v10_b8c4 = (v8_b8b0 + 0x9ad30000) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab8c4 */
    uint64_t v10_b8cc = (v8_b8b0 + 0x9ad30000) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab8cc */
    uint64_t v8_b8d0 = (v8_b8b0 + 0x9ad30000) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ab8d0 */
    *(uint64_t *)(frame + 0xc2c) = ((v8_b8d0 madd v10_b8cc) < 0x8ee00000 ? 1 : 0);  /* 0x1001ab8ec */
    uint64_t v8_b8f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xb40)) + ((v8_b8d0 madd v10_b8cc) < 0x8ee00000 ? 1 : 0));  /* 0x1001ab8f4 */
    goto *(v8_b8f4);  /* unresolved indirect jump */  /* 0x1001ab8fc */
    *(uint64_t *)(frame + 0xc0c) = ((0x7cc80104 & ~ 0x8b380000 - 0x174b80208) | 0x2cc0000 & 0x4e90000 < 0x2f4f0000 ? 1 : 0);  /* 0x1001ab954 */
    uint64_t v8_b95c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xb20)) + ((0x7cc80104 & ~ 0x8b380000 - 0x174b80208) | 0x2cc0000 & 0x4e90000 < 0x2f4f0000 ? 1 : 0));  /* 0x1001ab95c */
    goto *(v8_b95c);  /* unresolved indirect jump */  /* 0x1001ab964 */
    /* indirect call through 0xe1670000 */  /* 0x1001ab968 */
    /* indirect call through 0xe1670000 */  /* 0x1001ab9ac */
    *(uint64_t *)(frame + 0xbfc) = 0x1;  /* 0x1001ab9b0 */
    uint64_t v8_b9b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xb10)) + 0x1);  /* 0x1001ab9b8 */
    goto *(v8_b9b8);  /* unresolved indirect jump */  /* 0x1001ab9c0 */
    *(uint64_t *)(frame + 0xbdc) = ((0xc8146a31 & ~ 0x4781f012) | (0x4781f012 & ~ 0xc8146a31) madd 0x5630000 | 0x9c2a0000 != 0x6b2b0000 ? 1 : 0);  /* 0x1001aba10 */
    uint64_t v8_ba18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xaf0)) + ((0xc8146a31 & ~ 0x4781f012) | (0x4781f012 & ~ 0xc8146a31) madd 0x5630000 | 0x9c2a0000 != 0x6b2b0000 ? 1 : 0));  /* 0x1001aba18 */
    goto *(v8_ba18);  /* unresolved indirect jump */  /* 0x1001aba30 */
    _getpid();  /* 0x1001aba34 */
    _getpid();  /* 0x1001aba80 */
    *(uint64_t *)(frame + 0xbcc) = 0x0;  /* 0x1001aba84 */
    uint64_t v8_ba8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xae0)) + 0x0);  /* 0x1001aba8c */
    goto *(v8_ba8c);  /* unresolved indirect jump */  /* 0x1001aba94 */
    *(uint64_t *)(frame + 0xbbc) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1001abaa4 */
    uint64_t v8_baac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xad0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1001abaac */
    goto *(v8_baac);  /* unresolved indirect jump */  /* 0x1001abac4 */
    uint64_t v8_bae0 = (0xf4e9a81 & ~ 0xc67f98bf) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abae0 */
    *(uint64_t *)(frame + 0xbac) = ((v8_bae0 - 0xc931023e) + 0xe9b20000 ^ 0x2e6c0000 > 0xdbc90000 ? 1 : 0);  /* 0x1001abb10 */
    uint64_t v8_bb18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xac0)) + ((v8_bae0 - 0xc931023e) + 0xe9b20000 ^ 0x2e6c0000 > 0xdbc90000 ? 1 : 0));  /* 0x1001abb18 */
    goto *(v8_bb18);  /* unresolved indirect jump */  /* 0x1001abb28 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abb34 */
    uint64_t v8_bb70 = 0xa647cfd75f77a60 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abb70 */
    /* 0x1001abb7c: umull x8, w8, w9 */
    uint64_t v21_bb90 = ((v8_bb70 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000))) == 0xa7240000 ? 1 : 0);  /* 0x1001abb90 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abb9c */
    *(uint64_t *)(frame + 0xb9c) = v21_bb90;  /* 0x1001abba0 */
    uint64_t v8_bba8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xab0)) + v21_bb90);  /* 0x1001abba8 */
    goto *(v8_bba8);  /* unresolved indirect jump */  /* 0x1001abbb8 */
    *(uint64_t *)(frame + 0xb7c) = 0;  /* 0x1001abbbc */
    uint64_t v8_bbf8 = (0xa7ec9929 / 0x7777f669) + 0x517e0000 + (0x4beb0000 | ~ (0xa7ec9929 / 0x7777f669) + 0x517e0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abbf8 */
    *(uint64_t *)(frame + 0xb6c) = ((v8_bbf8 + (0x158d0000 | ~ v8_bbf8)) != 0xf4a40000 ? 1 : 0);  /* 0x1001abc14 */
    uint64_t v8_bc1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xa80)) + ((v8_bbf8 + (0x158d0000 | ~ v8_bbf8)) != 0xf4a40000 ? 1 : 0));  /* 0x1001abc1c */
    goto *(v8_bc1c);  /* unresolved indirect jump */  /* 0x1001abc24 */
    *(uint64_t *)(frame + 0xb4c) = ((0x5b9f0000 & ~ 0x35f9ea3510530000) | (0x35f9ea3510530000 & ~ 0x5b9f0000) < 0x8ca80000 ? 1 : 0);  /* 0x1001abc7c */
    *(uint64_t *)(frame + 0xb3c) = ((0x3f8ae570 & ~ 0xf0910000) | ~ 0xff9be570 | ~ 0x970b0000 * 0x227d0000 > 0xb9130000 ? 1 : 0);  /* 0x1001abcd0 */
    uint64_t v8_bcd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xa50)) + ((0x3f8ae570 & ~ 0xf0910000) | ~ 0xff9be570 | ~ 0x970b0000 * 0x227d0000 > 0xb9130000 ? 1 : 0));  /* 0x1001abcd8 */
    goto *(v8_bcd8);  /* unresolved indirect jump */  /* 0x1001abce0 */
    /* 0x1001abd40: umull x8, w8, w9 */
    uint64_t v8_bd44 = (0x71594c2efdc0000 | ~ 0xe6340000) & ~ 0xe6140000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abd44 */
    *(uint64_t *)(frame + 0xb1c) = (v8_bd44 == 0x44da0000 ? 1 : 0);  /* 0x1001abd58 */
    uint64_t v8_bd60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xa30)) + (v8_bd44 == 0x44da0000 ? 1 : 0));  /* 0x1001abd60 */
    goto *(v8_bd60);  /* unresolved indirect jump */  /* 0x1001abd74 */
L_1001abd78:;
    /* 0x1001abdb4: umull x8, w8, w9 */
    uint64_t v8_bdb8 = (0xf8635c | ~ 0x36fa78a8) + 0xac0b0000 | 0xc51c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abdb8 */
    *(uint64_t *)(0x71330000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001abdd8 */
    *(uint64_t *)(frame + 0xb0c) = (v8_bdb8 < 0x4b4b0000 ? 1 : 0);  /* 0x1001abddc */
    uint64_t v8_bde4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0xa20)) + (v8_bdb8 < 0x4b4b0000 ? 1 : 0));  /* 0x1001abde4 */
    uint64_t v17_bde8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1001abde8 */
    goto *(v8_bde4);  /* unresolved indirect jump */  /* 0x1001abdec */
    uint64_t v8_bdf4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1001abdf4 */
    *(uint64_t *)(0x71330000) = *(uint32_t *)(v8_bdf4);  /* 0x1001abdfc */
    goto L_1001abd78;  /* 0x1001abe00 */
L_1001abe04:;
    uint64_t v8_be68 = (0x2d4f0000 & ~ 0x5b633370fc66eee0) | (0x5b633370fc66eee0 & ~ 0x2d4f0000) ^ (0x2d4f0000 & ~ 0x712d0000) | (0x712d0000 & ~ 0x2d4f0000);  /* 0x1001abe68 */
    *(uint64_t *)(frame + 0xadc) = ((v8_be68 & 0xc44e0000) != 0xc44d0000 ? 1 : 0);  /* 0x1001abe88 */
    uint64_t v8_be90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x9f0)) + ((v8_be68 & 0xc44e0000) != 0xc44d0000 ? 1 : 0));  /* 0x1001abe90 */
    goto *(v8_be90);  /* unresolved indirect jump */  /* 0x1001abe98 */
    _nanosleep(0x71330000, 0x71330000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abea4 */
    uint64_t v8_beec = (0xc6370000 & ~ (0xc1140000 & ~ 0xd815200) | (0xd815200 & ~ 0xc1140000) - 0x48220000) | (0xc1140000 & ~ 0xd815200) | (0xd815200 & ~ 0xc1140000) - 0x48220000 & ~ 0xc6370000;  /* 0x1001abeec */
    _nanosleep(0x71330000, 0x71330000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001abf08 */
    *(uint64_t *)(frame + 0xacc) = (v8_beec < 0xa5b50000 ? 1 : 0);  /* 0x1001abf0c */
    uint64_t v8_bf14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x9e0)) + (v8_beec < 0xa5b50000 ? 1 : 0));  /* 0x1001abf14 */
    goto *(v8_bf14);  /* unresolved indirect jump */  /* 0x1001abf1c */
    *(uint64_t *)(frame + 0xaac) = 0;  /* 0x1001abf20 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x9c0)));  /* unresolved indirect jump */  /* 0x1001abf30 */
    /* 0x1001abf64: umull x9, w8, w9 */
    uint64_t v8_bf70 = (0x166e0000 >> (*(uint32_t *)(v8_bdf4))) + (0x5af70000 | ~ (0xe3fbdc5f | ~ 0xeaa40000)) - (0x166e0000 >> (*(uint32_t *)(v8_bdf4)));  /* 0x1001abf70 */
    *(uint64_t *)(frame + 0xa9c) = (0x5b230000 == v8_bf70 ? 1 : 0);  /* 0x1001abf84 */
    uint64_t v8_bf8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x9b0)) + (0x5b230000 == v8_bf70 ? 1 : 0));  /* 0x1001abf8c */
    goto *(v8_bf8c);  /* unresolved indirect jump */  /* 0x1001abf94 */
    *(uint64_t *)(frame + 0xa7c) = 0x1;  /* 0x1001abfe0 */
    *(uint64_t *)(frame + 0xa6c) = ((0x934d1dfe & ~ 0x75eb28c6) | (0x75eb28c6 & ~ 0x934d1dfe) madd 0x84e40000 ^ 0x242e0000 < 0x84c0000 ? 1 : 0);  /* 0x1001ac030 */
    uint64_t v8_c038 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x980)) + ((0x934d1dfe & ~ 0x75eb28c6) | (0x75eb28c6 & ~ 0x934d1dfe) madd 0x84e40000 ^ 0x242e0000 < 0x84c0000 ? 1 : 0));  /* 0x1001ac038 */
    goto *(v8_c038);  /* unresolved indirect jump */  /* 0x1001ac040 */
    *(uint64_t *)(frame + 0xa5c) = (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac04c */
    uint64_t v8_c054 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x970)) + (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ac054 */
    goto *(v8_c054);  /* unresolved indirect jump */  /* 0x1001ac05c */
    *(uint64_t *)(frame + 0xa4c) = ((0x7da7f16b & ~ 0xd67fd64b) & 0xf3ea0000 != 0xc2ad0000 ? 1 : 0);  /* 0x1001ac094 */
    uint64_t v8_c09c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x960)) + ((0x7da7f16b & ~ 0xd67fd64b) & 0xf3ea0000 != 0xc2ad0000 ? 1 : 0));  /* 0x1001ac09c */
    goto *(v8_c09c);  /* unresolved indirect jump */  /* 0x1001ac0a4 */
    ___error(0, 0x71330000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ac0a8 */
    uint64_t t_c100 = (uint64_t)___error(0, 0x71330000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001ac100 */
    *(uint64_t *)(frame + 0xa3c) = 0x0;  /* 0x1001ac108 */
    uint64_t v9_c110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x950)) + 0x0);  /* 0x1001ac110 */
    goto *(v9_c110);  /* unresolved indirect jump */  /* 0x1001ac118 */
    *(uint64_t *)(frame + 0xa1c) = ((0xcff1179c & ~ 0xa58d179c) != 0x62d40000 ? 1 : 0);  /* 0x1001ac150 */
    uint64_t v9_c158 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x930)) + ((0xcff1179c & ~ 0xa58d179c) != 0x62d40000 ? 1 : 0));  /* 0x1001ac158 */
    goto *(v9_c158);  /* unresolved indirect jump */  /* 0x1001ac178 */
    uint64_t v9_c1b4 = (0xb9ab66b99b6dff2c & ~ 0xb92f0000 - 0x7356cd72bdb0fe58) | 0x890e0000 & 0x944f0000 & ~ (0xb9ab66b99b6dff2c & ~ 0xb92f0000 - 0x7356cd72bdb0fe58) | 0x890e0000 & ~ 0x944f0000;  /* 0x1001ac1b4 */
    *(uint64_t *)(frame + 0xa0c) = (v9_c1b4 > 0x96e30000 ? 1 : 0);  /* 0x1001ac1c8 */
    uint64_t v9_c1d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x920)) + (v9_c1b4 > 0x96e30000 ? 1 : 0));  /* 0x1001ac1d0 */
    goto *(v9_c1d0);  /* unresolved indirect jump */  /* 0x1001ac1d8 */
    *(uint64_t *)(frame + 0x9ec) = 0x0;  /* 0x1001ac240 */
    *(uint64_t *)(frame + 0x9dc) = 0x0;  /* 0x1001ac28c */
    uint64_t v9_c294 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x8f0)) + 0x0);  /* 0x1001ac294 */
    goto *(v9_c294);  /* unresolved indirect jump */  /* 0x1001ac29c */
    *(uint64_t *)(frame + 0x9cc) = ((*(uint32_t *)(t_c100)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac2a8 */
    uint64_t v8_c2b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x8e0)) + ((*(uint32_t *)(t_c100)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ac2b0 */
    goto *(v8_c2b0);  /* unresolved indirect jump */  /* 0x1001ac2b8 */
    *(uint64_t *)(frame + 0x9ac) = 0x0;  /* 0x1001ac30c */
    /* 0x1001ac35c: umull x8, w8, w9 */
    uint64_t v8_c370 = (0xd441a4b1 | ~ 0x5d80383d) & ~ 0xf4440000 >> (*(uint32_t *)(v8_bdf4)) & ~ 0xfe5d0000 << (*(uint32_t *)(v8_bdf4)) - (0xd441a4b1 | ~ 0x5d80383d) & ~ 0xf4440000 >> (*(uint32_t *)(v8_bdf4)) ^ 0xfe5d0000;  /* 0x1001ac370 */
    *(uint64_t *)(frame + 0x99c) = (v8_c370 > 0x94940000 ? 1 : 0);  /* 0x1001ac384 */
    uint64_t v8_c38c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x8b0)) + (v8_c370 > 0x94940000 ? 1 : 0));  /* 0x1001ac38c */
    goto *(v8_c38c);  /* unresolved indirect jump */  /* 0x1001ac394 */
    *(uint64_t *)(frame + 0x1d4c) = 0x0;  /* 0x1001ac3e0 */
    uint64_t v10_c3e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1c60)) + 0x0);  /* 0x1001ac3e8 */
    goto *(v10_c3e8);  /* unresolved indirect jump */  /* 0x1001ac3f8 */
    *(uint64_t *)(frame + 0x1d3c) = 0x0;  /* 0x1001ac43c */
    uint64_t v10_c444 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1c50)) + 0x0);  /* 0x1001ac444 */
    goto *(v10_c444);  /* unresolved indirect jump */  /* 0x1001ac44c */
    *(uint64_t *)(frame + 0x1d3c) = 0x0;  /* 0x1001ac490 */
    uint64_t v10_c498 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1c50)) + 0x0);  /* 0x1001ac498 */
    goto *(v10_c498);  /* unresolved indirect jump */  /* 0x1001ac4a0 */
    *(uint64_t *)(frame + 0x1d1c) = (0x71330000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac4ac */
    uint64_t v8_c4b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1c30)) + (0x71330000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ac4b4 */
    goto *(v8_c4b4);  /* unresolved indirect jump */  /* 0x1001ac4bc */
    *(uint64_t *)(frame + 0x1d0c) = ((0x7eb7ff182f4b0000 & ~ 0x788f0000) * 0xa6150000 < 0xea8c0000 ? 1 : 0);  /* 0x1001ac530 */
    uint64_t v8_c538 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1c20)) + ((0x7eb7ff182f4b0000 & ~ 0x788f0000) * 0xa6150000 < 0xea8c0000 ? 1 : 0));  /* 0x1001ac538 */
    goto *(v8_c538);  /* unresolved indirect jump */  /* 0x1001ac540 */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x1001ac598 */
    uint64_t v8_c5a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1260)) + 0x1);  /* 0x1001ac5a0 */
    goto *(v8_c5a0);  /* unresolved indirect jump */  /* 0x1001ac5a8 */
    uint64_t v8_c5ec = (0x8415ba24 / 0xfee537e0) + 0xf9770000 | 0xe5680000 madd (0x8415ba24 / 0xfee537e0) + 0xf9770000 & 0xe5680000 ^ 0xaa940000;  /* 0x1001ac5ec */
    *(uint64_t *)(frame + 0x133c) = (v8_c5ec > 0xb1700000 ? 1 : 0);  /* 0x1001ac600 */
    uint64_t v8_c608 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1250)) + (v8_c5ec > 0xb1700000 ? 1 : 0));  /* 0x1001ac608 */
    goto *(v8_c608);  /* unresolved indirect jump */  /* 0x1001ac610 */
    *(uint64_t *)(frame + 0x132c) = ((*(uint32_t *)(v8_bdf4) + 0xeaa40000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac620 */
    uint64_t v8_c628 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1240)) + ((*(uint32_t *)(v8_bdf4) + 0xeaa40000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ac628 */
    goto *(v8_c628);  /* unresolved indirect jump */  /* 0x1001ac630 */
    *(uint64_t *)(frame + 0x60) = 0xeaa40000;  /* 0x1001ac634 */
    uint64_t v8_c684 = (0x5f438a6a & ~ 0x16e68a33 - 0xa8e88ac3) + 0x5eac0000 - 0xd15c0000 - 0x5eac0000 + (0x5f438a6a & ~ 0x16e68a33 - 0xa8e88ac3) + 0x5eac0000 - 0xd15c0000 - 0x5eac0000 ^ 0x141b0000;  /* 0x1001ac684 */
    /* 0x1001ac694: umull x9, w8, w9 */
    uint64_t v8_c69c = (v8_c684 - (0x5f438a6a & ~ 0x16e68a33 - 0xa8e88ac3) + 0x5eac0000 - 0xd15c0000 - 0x5eac0000 & ~ 0x141b0000) - (0x9a80000 >> (*(uint32_t *)(v8_bdf4)));  /* 0x1001ac69c */
    *(uint64_t *)(frame + 0x131c) = (0xe50000 > (0x9a80000 >> (*(uint32_t *)(v8_bdf4))) + v8_c69c ? 1 : 0);  /* 0x1001ac6b4 */
    uint64_t v8_c6bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1230)) + (0xe50000 > (0x9a80000 >> (*(uint32_t *)(v8_bdf4))) + v8_c69c ? 1 : 0));  /* 0x1001ac6bc */
    goto *(v8_c6bc);  /* unresolved indirect jump */  /* 0x1001ac6c4 */
    uint64_t v8_c710 = ((0xaa6a5242 & ~ 0x93df5062) << (*(uint32_t *)(v8_bdf4)) - 0x39b50220 | 0xbf480000 * 0x95f40000 ^ 0x21970000 < 0x21630000 ? 1 : 0);  /* 0x1001ac710 */
    *(uint64_t *)(frame + 0x130c) = v8_c710;  /* 0x1001ac714 */
    uint64_t v8_c71c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1220)) + v8_c710);  /* 0x1001ac71c */
    goto *(v8_c71c);  /* unresolved indirect jump */  /* 0x1001ac724 */
    *(uint64_t *)(frame + 0x12ec) = 0x0;  /* 0x1001ac764 */
    uint64_t v8_c76c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000))) + 0x1200)) + 0x0);  /* 0x1001ac76c */
    goto *(v8_c76c);  /* unresolved indirect jump */  /* 0x1001ac780 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xeaa40000));  /* 0x1001ac790 */
    /* 0x1001ac7b4: umull x8, w8, w9 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xeaa40000));  /* 0x1001ac7d8 */
    *(uint64_t *)(frame + 0x12dc) = ((0x1e5b786c9 >> (*(uint32_t *)(v8_bdf4))) > 0x16f00000 ? 1 : 0);  /* 0x1001ac7dc */
    uint64_t v8_c7e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x11f0)) + ((0x1e5b786c9 >> (*(uint32_t *)(v8_bdf4))) > 0x16f00000 ? 1 : 0));  /* 0x1001ac7e4 */
    goto *(v8_c7e4);  /* unresolved indirect jump */  /* 0x1001ac7ec */
    uint64_t v8_c828 = (0x9a1f129 / 0x95c3275f) & ~ 0xb7460000 << (*(uint32_t *)(v8_bdf4)) - (0x9a1f129 / 0x95c3275f) ^ 0xb7460000 & ~ (0x2f70000 ^ (0x9a1f129 / 0x95c3275f) & ~ 0xb7460000 << (*(uint32_t *)(v8_bdf4)) - (0x9a1f129 / 0x95c3275f) ^ 0xb7460000);  /* 0x1001ac828 */
    *(uint64_t *)(frame + 0x12bc) = ((v8_c828 ^ 0x13e10000) > 0x5de20000 ? 1 : 0);  /* 0x1001ac848 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x11d0)) + ((v8_c828 ^ 0x13e10000) > 0x5de20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ac85c */
L_1001ac860:;
    uint64_t v8_c8a4 = (0xef9e2fb2 & ~ 0x66020120) + (0x5af70000 & ~ (0xef9e2fb2 & ~ 0x66020120) ^ 0x5af70000 - 0x5af70000) ^ 0xb3860000 | ~ 0xea500000;  /* 0x1001ac8a4 */
    uint64_t v9_c8a8 = (0xef9e2fb2 & ~ 0x66020120) + (0x5af70000 & ~ (0xef9e2fb2 & ~ 0x66020120) ^ 0x5af70000 - 0x5af70000) ^ 0x4c790000 & 0xea500000;  /* 0x1001ac8a8 */
    *(uint64_t *)(frame + 0x12ac) = ((v9_c8a8 | ~ v8_c8a4) < 0xf8990000 ? 1 : 0);  /* 0x1001ac8c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x11c0)) + ((v9_c8a8 | ~ v8_c8a4) < 0xf8990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ac8d0 */
    goto L_1001ac860;  /* 0x1001ac8d4 */
L_1001ac8d8:;
    *(uint64_t *)(frame + 0x129c) = (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac8e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x11b0)) + (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ac8f0 */
    *(uint64_t *)(frame + 0x127c) = (0xeaa40000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ac900 */
    uint64_t v8_c908 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1190)) + (0xeaa40000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ac908 */
    goto *(v8_c908);  /* unresolved indirect jump */  /* 0x1001ac910 */
    *(uint64_t *)(frame + 0x126c) = 0x1;  /* 0x1001ac96c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1180)) + 0x1));  /* unresolved indirect jump */  /* 0x1001ac97c */
    uint64_t v8_c9c8 = (0x20b8f3c0 & ~ 0x7c9633e6) | (0x7c9633e6 & ~ 0x20b8f3c0) ^ 0xd4480000 & 0xd5da0000 & ~ 0x8edf0000 | ~ (0x20b8f3c0 & ~ 0x7c9633e6) | (0x7c9633e6 & ~ 0x20b8f3c0) ^ 0xd4480000 & 0xd5da0000 | ~ 0x8edf0000;  /* 0x1001ac9c8 */
    *(uint64_t *)(frame + 0x1e0c) = (v8_c9c8 < 0xdc030000 ? 1 : 0);  /* 0x1001ac9dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d20)) + (v8_c9c8 < 0xdc030000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ac9fc */
    *(uint64_t *)(frame + 0x1dfc) = ((0xffcc0000 & ~ (0x2fd4de88618f0 | ~ 0xb1630000)) | 0xcb370000 == 0xf1c10000 ? 1 : 0);  /* 0x1001aca50 */
    uint64_t v8_ca58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d10)) + ((0xffcc0000 & ~ (0x2fd4de88618f0 | ~ 0xb1630000)) | 0xcb370000 == 0xf1c10000 ? 1 : 0));  /* 0x1001aca58 */
    goto *(v8_ca58);  /* unresolved indirect jump */  /* 0x1001aca60 */
    *(uint64_t *)(frame + 0x1dec) = ((*(uint32_t *)(v8_bdf4) + 0xe5680000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001aca70 */
    uint64_t v8_ca78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d00)) + ((*(uint32_t *)(v8_bdf4) + 0xe5680000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001aca78 */
    goto *(v8_ca78);  /* unresolved indirect jump */  /* 0x1001aca80 */
    *(uint64_t *)(frame + 0x1ddc) = *(uint32_t *)(v8_bdf4);  /* 0x1001aca88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1cf0)) + 0x8));  /* unresolved indirect jump */  /* 0x1001acac0 */
    *(uint64_t *)(frame + 0x1dcc) = 0x0;  /* 0x1001acb1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1ce0)) + 0x0));  /* unresolved indirect jump */  /* 0x1001acb2c */
    *(uint64_t *)(frame + 0x1dac) = ((0x343e3a39 / 0x405697b1) | 0x7f9f0000 * 0xe0f40000 < 0xd4e00000 ? 1 : 0);  /* 0x1001acb78 */
    uint64_t v8_cb80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1cc0)) + ((0x343e3a39 / 0x405697b1) | 0x7f9f0000 * 0xe0f40000 < 0xd4e00000 ? 1 : 0));  /* 0x1001acb80 */
    goto *(v8_cb80);  /* unresolved indirect jump */  /* 0x1001acb88 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xe5680000));  /* 0x1001acb98 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xe5680000));  /* 0x1001acbe0 */
    *(uint64_t *)(frame + 0x1d9c) = 0x1;  /* 0x1001acbe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1cb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1001acbf4 */
    uint64_t v9_cc4c = 0xa42e0000 | ~ (0x65c80000 & ~ 0x147cf8809) | (0x147cf8809 & ~ 0x65c80000) ^ (0x65c80000 & ~ 0xc6160000) | (0xc6160000 & ~ 0x65c80000);  /* 0x1001acc4c */
    uint64_t v8_cc50 = (0x65c80000 & ~ 0x147cf8809) | (0x147cf8809 & ~ 0x65c80000) ^ (0x65c80000 & ~ 0xc6160000) | (0xc6160000 & ~ 0x65c80000) + v9_cc4c;  /* 0x1001acc50 */
    *(uint64_t *)(frame + 0x1d7c) = ((v8_cc50 + (*(uint32_t *)(v8_bdf4))) > 0xd960000 ? 1 : 0);  /* 0x1001acc68 */
    uint64_t v8_cc70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1c90)) + ((v8_cc50 + (*(uint32_t *)(v8_bdf4))) > 0xd960000 ? 1 : 0));  /* 0x1001acc70 */
    goto *(v8_cc70);  /* unresolved indirect jump */  /* 0x1001acc90 */
    uint64_t v8_ccb8 = (0x961c0000 & ~ (0x45e51479 | ~ 0x383cfe1) & (0x383cfe1 | ~ 0x45e51479)) + (0x961c0000 | ~ (0x45e51479 | ~ 0x383cfe1) & (0x383cfe1 | ~ 0x45e51479));  /* 0x1001accb8 */
    *(uint64_t *)(frame + 0x1d6c) = ((v8_ccb8 | 0x26850000) + (0x60420000 & ~ (v8_ccb8 | 0x26850000) ^ 0x60420000 - 0x60420000) < 0x29be0000 ? 1 : 0);  /* 0x1001acce0 */
    uint64_t v8_cce8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1c80)) + ((v8_ccb8 | 0x26850000) + (0x60420000 & ~ (v8_ccb8 | 0x26850000) ^ 0x60420000 - 0x60420000) < 0x29be0000 ? 1 : 0));  /* 0x1001acce8 */
    goto *(v8_cce8);  /* unresolved indirect jump */  /* 0x1001accf0 */
    *(uint64_t *)(frame + 0x1d5c) = (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001accfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1c70)) + (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001acd0c */
    uint64_t v10_cd60 = (0x64af3890 / 0x6f04d05f) + 0x326d0000 & 0x1bd80000 | ~ (0x64af3890 / 0x6f04d05f) + 0x326d0000 | ~ 0x1bd80000 ^ 0x39e0000;  /* 0x1001acd60 */
    uint64_t v8_cd64 = (0x64af3890 / 0x6f04d05f) + 0x326d0000 & 0x1bd80000 | ~ (0x64af3890 / 0x6f04d05f) + 0x326d0000 | ~ 0x1bd80000 | 0x39e0000;  /* 0x1001acd64 */
    *(uint64_t *)(frame + 0x17ec) = ((v8_cd64 & ~ v10_cd60) < 0x83e00000 ? 1 : 0);  /* 0x1001acd7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1700)) + ((v8_cd64 & ~ v10_cd60) < 0x83e00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001acd8c */
    _objc_begin_catch(0xe5680000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xe5680000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001acd94 */
    /* 0x1001acdd0: umull x8, w8, w9 */
    _objc_begin_catch(0xe5680000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xe5680000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001acdec */
    *(uint64_t *)(frame + 0x17dc) = ((0xdbff2fff | ~ 0xfd490000) & ~ (0xdbff2fff & ~ 0xfd490000) >> (*(uint32_t *)(v8_bdf4)) < 0x787b0000 ? 1 : 0);  /* 0x1001acdf0 */
    uint64_t v8_cdf8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x16f0)) + ((0xdbff2fff | ~ 0xfd490000) & ~ (0xdbff2fff & ~ 0xfd490000) >> (*(uint32_t *)(v8_bdf4)) < 0x787b0000 ? 1 : 0));  /* 0x1001acdf8 */
    goto *(v8_cdf8);  /* unresolved indirect jump */  /* 0x1001ace04 */
    uint64_t v10_ce44 = (0x17bb0000 & ~ 0x7808e671) | (0x7808e671 & ~ 0x17bb0000) ^ (0x17bb0000 & ~ 0x926379e) | (0x926379e & ~ 0x17bb0000) | ~ (0x7808e671 | ~ 0x926379e);  /* 0x1001ace44 */
    *(uint64_t *)(frame + 0x1edc) = ((v10_ce44 + 0x40b50000) & ~ 0xb9ab0000 * 0x289f0000 < 0x7bfc0000 ? 1 : 0);  /* 0x1001ace84 */
    uint64_t v10_ce8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1df0)) + ((v10_ce44 + 0x40b50000) & ~ 0xb9ab0000 * 0x289f0000 < 0x7bfc0000 ? 1 : 0));  /* 0x1001ace8c */
    goto *(v10_ce8c);  /* unresolved indirect jump */  /* 0x1001ace94 */
    /* 0x1001acebc: umull x10, w10, w11 */
    uint64_t v11_cec4 = (0x8658fb97 >> (*(uint32_t *)(v8_bdf4))) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001acec4 */
    uint64_t v13_cec8 = (0x8658fb97 >> (*(uint32_t *)(v8_bdf4))) | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001acec8 */
    uint64_t v13_ced4 = (0x8658fb97 >> (*(uint32_t *)(v8_bdf4))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001aced4 */
    uint64_t v10_ced8 = (0x8658fb97 >> (*(uint32_t *)(v8_bdf4))) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xaebb0000 & ~ 0x9e0b0000) + 0x1018eb000) + 0x1018eb000));  /* 0x1001aced8 */
    *(uint64_t *)(frame + 0x1ecc) = ((v10_ced8 madd v13_ced4) * 0x3c8e0000 != 0xd31f0000 ? 1 : 0);  /* 0x1001acefc */
    uint64_t v10_cf04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1de0)) + ((v10_ced8 madd v13_ced4) * 0x3c8e0000 != 0xd31f0000 ? 1 : 0));  /* 0x1001acf04 */
    goto *(v10_cf04);  /* unresolved indirect jump */  /* 0x1001acf0c */
    *(uint64_t *)(frame + 0x1ebc) = ((*(uint32_t *)(v8_bdf4) + 0x101931000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001acf18 */
    uint64_t v10_cf20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1dd0)) + ((*(uint32_t *)(v8_bdf4) + 0x101931000) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001acf20 */
    goto *(v10_cf20);  /* unresolved indirect jump */  /* 0x1001acf28 */
    *(uint64_t *)(frame + 0x1eac) = 0x0;  /* 0x1001acf5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1dc0)) + 0x0));  /* unresolved indirect jump */  /* 0x1001acf74 */
    uint64_t v10_cfbc = (0x2bc50000 & ~ 0x94a0000) | (0x94a0000 & ~ 0x2bc50000) ^ (0x2bc50000 & ~ (*(uint32_t *)(v8_bdf4))) | (*(uint32_t *)(v8_bdf4)) & ~ 0x2bc50000;  /* 0x1001acfbc */
    *(uint64_t *)(frame + 0x1e9c) = (v10_cfbc == 0xa1a20000 ? 1 : 0);  /* 0x1001acfd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1db0)) + (v10_cfbc == 0xa1a20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001acfe4 */
    /* 0x1001ad020: umull x13, w11, w13 */
    uint64_t v11_d028 = (0xf9cf56bb & ~ 0xa0050298) ^ 0x6b2b0000 + (0xf9cf56bb & ~ 0xa0050298) & 0x6b2b0000 - (0xcd630000 >> (*(uint32_t *)(v8_bdf4)));  /* 0x1001ad028 */
    *(uint64_t *)(frame + 0x1e7c) = ((0x6c40000 & ~ (0xcd630000 >> (*(uint32_t *)(v8_bdf4))) + v11_d028) == 0xa1e00000 ? 1 : 0);  /* 0x1001ad050 */
    uint64_t v11_d058 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d90)) + ((0x6c40000 & ~ (0xcd630000 >> (*(uint32_t *)(v8_bdf4))) + v11_d028) == 0xa1e00000 ? 1 : 0));  /* 0x1001ad058 */
    goto *(v11_d058);  /* unresolved indirect jump */  /* 0x1001ad068 */
    *(uint64_t *)(frame + 0x1e6c) = 0x0;  /* 0x1001ad094 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d80)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ad0a4 */
    *(uint64_t *)(frame + 0x1e6c) = 0x0;  /* 0x1001ad0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d80)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ad0e0 */
    /* 0x1001ad124: umull x17, w17, w0 */
    uint64_t v0_d140 = (0xffffffff8b807c37 >> (*(uint32_t *)(v8_bdf4))) | ~ 0xcbe50000 * (0xffffffff8b807c37 >> (*(uint32_t *)(v8_bdf4))) & ~ 0xcbe50000;  /* 0x1001ad140 */
    uint64_t v17_d14c = (0xffffffff8b807c37 >> (*(uint32_t *)(v8_bdf4))) | 0xcbe50000 madd (0xffffffff8b807c37 >> (*(uint32_t *)(v8_bdf4))) & 0xcbe50000;  /* 0x1001ad14c */
    *(uint64_t *)(frame + 0x1e4c) = (v17_d14c < 0x84250000 ? 1 : 0);  /* 0x1001ad160 */
    uint64_t v17_d194 = (0x60420000 & ~ (0x29d32956 / 0xa7287a3a)) | (0x29d32956 / 0xa7287a3a) & ~ 0x60420000 ^ (0x60420000 & ~ v8_cdf8) | (v8_cdf8 & ~ 0x60420000);  /* 0x1001ad194 */
    uint64_t v17_d1b0 = (v17_d194 | ~ (0x29d32956 / 0xa7287a3a) | ~ v8_cdf8) ^ 0xebc30000 - 0xd8e80000 - (*(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + *(uint32_t *)(v8_bdf4) + 0xe5680000));  /* 0x1001ad1b0 */
    *(uint64_t *)(frame + 0x1e3c) = ((v17_d1b0 + 0xd8e80000) > 0x93ab0000 ? 1 : 0);  /* 0x1001ad1c8 */
    uint64_t v0_d1d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d50)) + ((v17_d1b0 + 0xd8e80000) > 0x93ab0000 ? 1 : 0));  /* 0x1001ad1d0 */
    goto *(v0_d1d0);  /* unresolved indirect jump */  /* 0x1001ad1d8 */
    *(uint64_t *)(frame + 0x1e2c) = (0x6b2b0000 == (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + *(uint32_t *)(v8_bdf4) + 0x101931000)) ? 1 : 0);  /* 0x1001ad1e8 */
    uint64_t v10_d1f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1d40)) + (0x6b2b0000 == (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + *(uint32_t *)(v8_bdf4) + 0x101931000)) ? 1 : 0));  /* 0x1001ad1f0 */
    goto *(v10_d1f0);  /* unresolved indirect jump */  /* 0x1001ad200 */
    *(uint64_t *)(frame + 0x181c) = 0x0;  /* 0x1001ad29c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1730)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ad2b0 */
    *(uint64_t *)(frame + 0xc7c) = ((0xa5147b56 / 0x47644148) | 0x5480000 & 0x25c80000 < 0xb6f80000 ? 1 : 0);  /* 0x1001ad328 */
    uint64_t v10_d330 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xb90)) + ((0xa5147b56 / 0x47644148) | 0x5480000 & 0x25c80000 < 0xb6f80000 ? 1 : 0));  /* 0x1001ad330 */
    goto *(v10_d330);  /* unresolved indirect jump */  /* 0x1001ad34c */
    *(uint64_t *)(0x52230000) = *(uint32_t *)(v8_bdf4) + 0x100152000;  /* 0x1001ad35c */
    *(uint64_t *)(0x52230000) = *(uint32_t *)(v8_bdf4) + 0x100152000;  /* 0x1001ad3d0 */
    *(uint64_t *)(frame + 0xc6c) = ((0x3b66239c75800000 & ~ 0x977c0000) << (*(uint32_t *)(v8_bdf4)) - 0x3b66239ce2fc0000 != 0xab1d0000 ? 1 : 0);  /* 0x1001ad3d4 */
    uint64_t v10_d3dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xb80)) + ((0x3b66239c75800000 & ~ 0x977c0000) << (*(uint32_t *)(v8_bdf4)) - 0x3b66239ce2fc0000 != 0xab1d0000 ? 1 : 0));  /* 0x1001ad3dc */
    goto *(v10_d3dc);  /* unresolved indirect jump */  /* 0x1001ad3e4 */
    uint64_t v8_d438 = (0xe4940eea / 0x99b84edd) madd 0xee100000 + 0x1889a0000 & 0xaac80000 | (0xe4940eea / 0x99b84edd) madd 0xee100000 + 0x1889a0000 & ~ 0xaac80000;  /* 0x1001ad438 */
    *(uint64_t *)(frame + 0x118c) = (v8_d438 > 0xabb00000 ? 1 : 0);  /* 0x1001ad44c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x10a0)) + (v8_d438 > 0xabb00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ad464 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + 0xfd490000));  /* 0x1001ad474 */
    _strcmp(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint64_t *)((*(uint32_t *)(v8_bdf4) + 0x101931000) + 0xfd490000));  /* 0x1001ad4c0 */
    *(uint64_t *)(frame + 0x117c) = 0x1;  /* 0x1001ad4c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1090)) + 0x1));  /* unresolved indirect jump */  /* 0x1001ad4d4 */
    /* 0x1001ad4f4: umull x8, w8, w9 */
    uint64_t v9_d510 = (0x7e317b2f / 0xb62f6e9f) >> (*(uint32_t *)(v8_bdf4)) + 0x533b0000 & ~ v0_d1d0 * (v0_d1d0 & ~ (0x7e317b2f / 0xb62f6e9f) >> (*(uint32_t *)(v8_bdf4)) + 0x533b0000);  /* 0x1001ad510 */
    uint64_t v8_d51c = (0x7e317b2f / 0xb62f6e9f) >> (*(uint32_t *)(v8_bdf4)) + 0x533b0000 | v0_d1d0 madd (0x7e317b2f / 0xb62f6e9f) >> (*(uint32_t *)(v8_bdf4)) + 0x533b0000 & v0_d1d0;  /* 0x1001ad51c */
    *(uint64_t *)(frame + 0x115c) = (v8_d51c != 0x7aab0000 ? 1 : 0);  /* 0x1001ad530 */
    /* 0x1001ad570: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x114c) = ((0xffffffff7ff343c0 >> (*(uint32_t *)(v8_bdf4))) < 0x5540000 ? 1 : 0);  /* 0x1001ad588 */
    uint64_t v8_d590 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1060)) + ((0xffffffff7ff343c0 >> (*(uint32_t *)(v8_bdf4))) < 0x5540000 ? 1 : 0));  /* 0x1001ad590 */
    goto *(v8_d590);  /* unresolved indirect jump */  /* 0x1001ad598 */
    *(uint64_t *)(frame + 0x113c) = (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ad5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1050)) + (0 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ad5b4 */
    *(uint64_t *)(frame + 0x11ac) = ((0xfd490000 & (*(uint32_t *)(v8_bdf4))) + (0xfd490000 | (*(uint32_t *)(v8_bdf4))) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ad5d0 */
    uint64_t v8_d5d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x10c0)) + ((0xfd490000 & (*(uint32_t *)(v8_bdf4))) + (0xfd490000 | (*(uint32_t *)(v8_bdf4))) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ad5d8 */
    goto *(v8_d5d8);  /* unresolved indirect jump */  /* 0x1001ad5e0 */
    uint64_t v9_d618 = (0xe95d0000 & ~ (0x53869edd & ~ 0x39178d62) - (0x39178d62 & ~ 0x53869edd)) | (0x53869edd & ~ 0x39178d62) - (0x39178d62 & ~ 0x53869edd) & ~ 0xe95d0000;  /* 0x1001ad618 */
    /* 0x1001ad630: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x112c) = ((v9_d618 | 0xe8eb0000) >> (*(uint32_t *)(v8_bdf4)) > 0xe7ad0000 ? 1 : 0);  /* 0x1001ad648 */
    uint64_t v9_d650 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1040)) + ((v9_d618 | 0xe8eb0000) >> (*(uint32_t *)(v8_bdf4)) > 0xe7ad0000 ? 1 : 0));  /* 0x1001ad650 */
    goto *(v9_d650);  /* unresolved indirect jump */  /* 0x1001ad658 */
    /* 0x1001ad68c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x111c) = ((0x70b3aaaa17069b2e >> (*(uint32_t *)(v8_bdf4))) & 0x88400000 == 0xe92f0000 ? 1 : 0);  /* 0x1001ad6a8 */
    uint64_t v9_d6b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1030)) + ((0x70b3aaaa17069b2e >> (*(uint32_t *)(v8_bdf4))) & 0x88400000 == 0xe92f0000 ? 1 : 0));  /* 0x1001ad6b0 */
    goto *(v9_d6b0);  /* unresolved indirect jump */  /* 0x1001ad6b8 */
    /* 0x1001ad700: umull x9, w9, w10 */
    uint64_t v9_d704 = (0x65dc0000 & ~ 0xd6707fac) | (0xd6707fac & ~ 0x65dc0000) ^ (0x65dc0000 & ~ 0x64aa7d1b) | (0x64aa7d1b & ~ 0x65dc0000) >> (*(uint32_t *)(v8_bdf4));  /* 0x1001ad704 */
    uint64_t v9_d73c = (v9_d704 | 0xf8760000) madd (v9_d704 & (*(uint32_t *)(v8_bdf4))) & ~ 0xddcc0000 << (*(uint32_t *)(v8_bdf4)) - (v9_d704 | 0xf8760000) madd (v9_d704 & (*(uint32_t *)(v8_bdf4))) ^ 0xddcc0000;  /* 0x1001ad73c */
    *(uint64_t *)(frame + 0x10fc) = (v9_d73c != 0xd2040000 ? 1 : 0);  /* 0x1001ad750 */
    /* 0x1001ad784: umull x15, w14, w12 */
    uint64_t v14_d79c = (0xd672f12f >> (*(uint32_t *)(v8_bdf4))) + (0xd672f12f >> (*(uint32_t *)(v8_bdf4)) - 0x7fcdc62c) + 0x86ef0000 - (0x86ef0000 & (0xd672f12f >> (*(uint32_t *)(v8_bdf4))) + (0xd672f12f >> (*(uint32_t *)(v8_bdf4)) - 0x7fcdc62c));  /* 0x1001ad79c */
    *(uint64_t *)(frame + 0x10ec) = (v14_d79c > 0xa4c50000 ? 1 : 0);  /* 0x1001ad7a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1000)) + (v14_d79c > 0xa4c50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ad7b8 */
    *(uint64_t *)(frame + 0x10dc) = (0xfd490000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ad7c4 */
    uint64_t v8_d7cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xff0)) + (0xfd490000 < (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ad7cc */
    goto *(v8_d7cc);  /* unresolved indirect jump */  /* 0x1001ad7d4 */
    uint64_t v8_d848 = ((0x1d30000 & ~ 0x6fbd0000 - 0x70410000) | 0x8db70000 & ~ (0x1d30000 & ~ 0x6fbd0000 - 0x70410000) ^ 0x8db70000 > 0x68640000 ? 1 : 0);  /* 0x1001ad848 */
    *(uint64_t *)(frame + 0xcac) = v8_d848;  /* 0x1001ad84c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xbc0)) + v8_d848));  /* unresolved indirect jump */  /* 0x1001ad85c */
    /* 0x1001ad868: svc #0x80 */
    /* 0x1001ad870: svc #0x80 */
    if ((*(uint32_t *)(v8_bdf4)) <= (*(uint32_t *)(v8_bdf4))) goto L_1001ad88c;  /* 0x1001ad878 */
L_1001ad87c:;
    /* 0x1001ad888: svc #0x80 */
L_1001ad88c:;
    uint64_t v8_d8c4 = (0xf1020000 & (0x240e315 | (0x4261e355 & ~ 0x93c6f7b7))) | (0x240e315 | (0x4261e355 & ~ 0x93c6f7b7)) & ~ 0xf1020000 + 0x8f8a0000;  /* 0x1001ad8c4 */
    /* 0x1001ad8e0: svc #0x80 */
    /* 0x1001ad8e8: svc #0x80 */
    if ((*(uint32_t *)(v8_bdf4)) <= (*(uint32_t *)(v8_bdf4))) goto L_1001ad904;  /* 0x1001ad8f0 */
L_1001ad8f4:;
    /* 0x1001ad900: svc #0x80 */
L_1001ad904:;
    *(uint64_t *)(frame + 0xc9c) = (v8_d8c4 > 0x4ad60000 ? 1 : 0);  /* 0x1001ad904 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xbb0)) + (v8_d8c4 > 0x4ad60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ad914 */
    uint64_t v8_d970 = (0x5ddf67f6 & ~ 0x5534392) + (0x5ddf67f6 & ~ 0x5534392) ^ 0x33dd0000 - (0x5ddf67f6 & ~ 0x5534392) & ~ 0x33dd0000 | 0xecc70000;  /* 0x1001ad970 */
    *(uint64_t *)(frame + 0x10cc) = ((v8_d970 + 0xe7220000) > 0xfce40000 ? 1 : 0);  /* 0x1001ad990 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xfe0)) + ((v8_d970 + 0xe7220000) > 0xfce40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ad9a0 */
    _dispatch_time(*(uint32_t *)(v8_bdf4), 0x165a00000, *(uint32_t *)(v8_bdf4));  /* 0x1001ad9ac */
    uint64_t v25_da00 = ((0xf38f0000 | ~ (0x52a4c121 & ~ 0x4d200000)) madd (0xf38f0000 & ~ (0x52a4c121 & ~ 0x4d200000)) + 0x5f5a0000 < 0xa0e90000 ? 1 : 0);  /* 0x1001ada00 */
    uint64_t t_da0c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_bdf4), 0x165a00000, *(uint32_t *)(v8_bdf4));  /* 0x1001ada0c */
    _dispatch_get_global_queue(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001ada1c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1001ada24 */
    *(uint64_t *)(frame + 0x10bc) = v25_da00;  /* 0x1001ada28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0xfd0)) + v25_da00));  /* unresolved indirect jump */  /* 0x1001ada38 */
    *(uint64_t *)(frame + 0x200c) = *(uint32_t *)(v8_bdf4);  /* 0x1001ada48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f20)) + 0x8));  /* unresolved indirect jump */  /* 0x1001ada5c */
    /* indirect call through 0xf38f0000 */  /* 0x1001ada68 */
    /* indirect call through 0xf38f0000 */  /* 0x1001adab4 */
    /* 0x1001adac0: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x1ffc) = 0x1;  /* 0x1001adac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f10)) + 0x1));  /* unresolved indirect jump */  /* 0x1001adad8 */
    *(uint64_t *)(frame + 0x1fdc) = (0xf2460000 != (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001adae0 */
    uint64_t v8_dae8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1ef0)) + (0xf2460000 != (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001adae8 */
    goto *(v8_dae8);  /* unresolved indirect jump */  /* 0x1001adaf0 */
    *(uint64_t *)(frame + 0x1fac) = (0xf2460000 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001adb78 */
    uint64_t v11_db80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1ec0)) + (0xf2460000 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001adb80 */
    goto *(v11_db80);  /* unresolved indirect jump */  /* 0x1001adb94 */
    uint64_t v11_dbd8 = (0x40380000 & ~ 0x10e2905) | (0x10e2905 & ~ 0x40380000) ^ (0x40380000 & ~ 0x8a830000) | (0x8a830000 & ~ 0x40380000) & 0x2600000;  /* 0x1001adbd8 */
    *(uint64_t *)(frame + 0x1f9c) = ((v11_dbd8 | 0x12790000) & ~ (v11_dbd8 ^ 0x12790000) < 0xfa660000 ? 1 : 0);  /* 0x1001adc00 */
    uint64_t v11_dc08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1eb0)) + ((v11_dbd8 | 0x12790000) & ~ (v11_dbd8 ^ 0x12790000) < 0xfa660000 ? 1 : 0));  /* 0x1001adc08 */
    goto *(v11_dc08);  /* unresolved indirect jump */  /* 0x1001adc10 */
    *(uint64_t *)(frame + 0x1f8c) = 0x0;  /* 0x1001adc30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1ea0)) + 0x0));  /* unresolved indirect jump */  /* 0x1001adc40 */
    *(uint64_t *)(frame + 0x1f7c) = ((*(uint32_t *)(v8_bdf4)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001adc4c */
    uint64_t v11_dc54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e90)) + ((*(uint32_t *)(v8_bdf4)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001adc54 */
    goto *(v11_dc54);  /* unresolved indirect jump */  /* 0x1001adc5c */
    /* 0x1001adc7c: umull x11, w11, w17 */
    uint64_t v17_dc9c = (0xa51ebfb4 >> (*(uint32_t *)(v8_bdf4))) * 0xd9fb0000 | ~ 0x6f480000 * (0xa51ebfb4 >> (*(uint32_t *)(v8_bdf4))) * 0xd9fb0000 & ~ 0x6f480000;  /* 0x1001adc9c */
    uint64_t v11_dca8 = (0xa51ebfb4 >> (*(uint32_t *)(v8_bdf4))) * 0xd9fb0000 | 0x6f480000 madd (0xa51ebfb4 >> (*(uint32_t *)(v8_bdf4))) * 0xd9fb0000 & 0x6f480000;  /* 0x1001adca8 */
    *(uint64_t *)(frame + 0x1f6c) = (v11_dca8 != 0xc79d0000 ? 1 : 0);  /* 0x1001adcbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e80)) + (v11_dca8 != 0xc79d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001adccc */
    *(uint64_t *)(frame + 0x1f5c) = 0x0;  /* 0x1001add28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e70)) + 0x0));  /* unresolved indirect jump */  /* 0x1001add38 */
    uint64_t v17_dd90 = (0x8aa94d08 & ~ 0x2020916) | (0x2020916 & ~ 0x8aa94d08) | ~ 0x26da0000 - 0x92510000 - 0xb5060000 + 0x92510000 & 0x44e00000;  /* 0x1001add90 */
    uint64_t v11_dd94 = (0x8aa94d08 & ~ 0x2020916) | (0x2020916 & ~ 0x8aa94d08) | ~ 0x26da0000 - 0x92510000 - 0xb5060000 + 0x92510000 | 0x44e00000;  /* 0x1001add94 */
    *(uint64_t *)(frame + 0x1f3c) = ((v17_dd90 + v11_dd94) == 0xbab30000 ? 1 : 0);  /* 0x1001addac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e50)) + ((v17_dd90 + v11_dd94) == 0xbab30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001addc4 */
    /* 0x1001addfc: umull x11, w11, w17 */
    uint64_t v17_de10 = ((0x46ab8e9e2c644710 & ~ 0x943b0000) - (0x943b0000 & ~ 0x46ab8e9e2c644710) & 0x600d0000 >> (*(uint32_t *)(v8_bdf4)) != 0x69460000 ? 1 : 0);  /* 0x1001ade10 */
    *(uint64_t *)(frame + 0x1f2c) = v17_de10;  /* 0x1001ade20 */
    goto *(0x8a830000 & ~ 0x40380000);  /* unresolved indirect jump */  /* 0x1001ade30 */
    /* 0x1001ade74: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x1f0c) = ((0xc52c0000 >> (*(uint32_t *)(v8_bdf4))) >> (*(uint32_t *)(v8_bdf4)) < 0x450a0000 ? 1 : 0);  /* 0x1001ade8c */
    uint64_t v5_de94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e20)) + ((0xc52c0000 >> (*(uint32_t *)(v8_bdf4))) >> (*(uint32_t *)(v8_bdf4)) < 0x450a0000 ? 1 : 0));  /* 0x1001ade94 */
    goto *(v5_de94);  /* unresolved indirect jump */  /* 0x1001ade9c */
    uint64_t v17_dee4 = (0x199f0000 & ~ 0x11cc2b8b6e510a7) | (0x11cc2b8b6e510a7 & ~ 0x199f0000) ^ (0x199f0000 & ~ 0x1f900000) | (0x1f900000 & ~ 0x199f0000);  /* 0x1001adee4 */
    *(uint64_t *)(frame + 0x1efc) = (v17_dee4 > 0x5b4a0000 ? 1 : 0);  /* 0x1001adef8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e10)) + (v17_dee4 > 0x5b4a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001adf08 */
    *(uint64_t *)(frame + 0x1eec) = ((0x8aa94d08 & ~ 0x2020916) == (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + *(uint32_t *)(v8_bdf4))) ? 1 : 0);  /* 0x1001adf1c */
    uint64_t v11_df24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1e00)) + ((0x8aa94d08 & ~ 0x2020916) == (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + *(uint32_t *)(v8_bdf4))) ? 1 : 0));  /* 0x1001adf24 */
    goto *(v11_df24);  /* unresolved indirect jump */  /* 0x1001adf30 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x38)) */  /* 0x1001adf48 */
    *(uint64_t *)(frame + 0x135c) = ((*(uint64_t *)(frame + 0x48)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001adf8c */
    uint64_t v8_df94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1270)) + ((*(uint64_t *)(frame + 0x48)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001adf94 */
    goto *(v8_df94);  /* unresolved indirect jump */  /* 0x1001adf9c */
    *(uint64_t *)(frame + 0x93c) = *(uint32_t *)(v8_bdf4);  /* 0x1001adfac */
    /* 0x1001adfe4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x92c) = ((0x894e9427 / 0xb15c9359) & 0xce800000 | 0xf4230000 >> (*(uint32_t *)(v8_bdf4)) > 0x3f660000 ? 1 : 0);  /* 0x1001adff4 */
    uint64_t v14_dffc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x840)) + ((0x894e9427 / 0xb15c9359) & 0xce800000 | 0xf4230000 >> (*(uint32_t *)(v8_bdf4)) > 0x3f660000 ? 1 : 0));  /* 0x1001adffc */
    goto *(v14_dffc);  /* unresolved indirect jump */  /* 0x1001ae004 */
    *(uint64_t *)(frame + 0x90c) = 0x0;  /* 0x1001ae048 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x820)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ae05c */
    uint64_t t_e060 = (uint64_t)___error(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4) + 0x101941000, 0x54120000);  /* 0x1001ae060 */
    *(uint64_t *)(t_e060) = 0;  /* 0x1001ae064 */
    /* indirect call through *(uint64_t *)(0x943b0000) */  /* 0x1001ae07c */
    uint64_t v8_e0c4 = (0x122d003d1 & ~ 0xa3bf0000 - 0x2a43f07a2) | 0xc7570000 madd (0x122d003d1 & ~ 0xa3bf0000 - 0x2a43f07a2) & 0xc7570000 + 0x51650000;  /* 0x1001ae0c4 */
    uint64_t t_e0d8 = (uint64_t)___error(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001ae0d8 */
    *(uint64_t *)(t_e0d8) = 0;  /* 0x1001ae0dc */
    /* indirect call through *(uint64_t *)(0x943b0000) */  /* 0x1001ae0f4 */
    *(uint64_t *)(frame + 0x8fc) = (v8_e0c4 < 0xc6900000 ? 1 : 0);  /* 0x1001ae0f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x810)) + (v8_e0c4 < 0xc6900000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ae108 */
    *(uint64_t *)(frame + 0x8dc) = ((*(uint32_t *)(v8_bdf4)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ae114 */
    uint64_t v8_e11c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7f0)) + ((*(uint32_t *)(v8_bdf4)) == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ae11c */
    goto *(v8_e11c);  /* unresolved indirect jump */  /* 0x1001ae124 */
    uint64_t t_e134 = sub_100af9a94(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), 0x8aa94d08 & ~ 0x2020916, 0xf2460000);  /* 0x1001ae134 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae140 */
    /* 0x1001ae190: umull x8, w8, w9 */
    uint64_t v8_e1cc = ((0xdd5d9fee >> (*(uint32_t *)(v8_bdf4))) | 0x3cdb0000 & ~ 0x84fa0000 - (0x84fa0000 & ~ 0x3cdb0000) < 0xf4cf0000 ? 1 : 0);  /* 0x1001ae1cc */
    *(uint64_t *)(frame + 0x1acc) = v8_e1cc;  /* 0x1001ae1d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x19e0)) + v8_e1cc));  /* unresolved indirect jump */  /* 0x1001ae1f0 */
    /* 0x1001ae1fc: svc #0x80 */
    /* 0x1001ae204: svc #0x80 */
    if ((*(uint32_t *)(v8_bdf4)) <= (*(uint32_t *)(v8_bdf4))) goto L_1001ae220;  /* 0x1001ae20c */
L_1001ae210:;
    /* 0x1001ae21c: svc #0x80 */
L_1001ae220:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(v8_bdf4) + 0x100152000;  /* 0x1001ae230 */
    uint64_t v8_e278 = (0x41d441bf / 0xcd83ebd8) | 0xb4820000 madd (0x41d441bf / 0xcd83ebd8) & 0xb4820000 + 0x8fd30000 + (0x2b6d0000 | ~ (0x41d441bf / 0xcd83ebd8) | 0xb4820000 madd (0x41d441bf / 0xcd83ebd8) & 0xb4820000);  /* 0x1001ae278 */
    /* 0x1001ae294: svc #0x80 */
    /* 0x1001ae29c: svc #0x80 */
    if ((*(uint32_t *)(v8_bdf4)) <= (*(uint32_t *)(v8_bdf4))) goto L_1001ae2b8;  /* 0x1001ae2a4 */
L_1001ae2a8:;
    /* 0x1001ae2b4: svc #0x80 */
L_1001ae2b8:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(v8_bdf4) + 0x100152000;  /* 0x1001ae2c8 */
    *(uint64_t *)(frame + 0x1abc) = (v8_e278 > 0x91b90000 ? 1 : 0);  /* 0x1001ae2cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x19d0)) + (v8_e278 > 0x91b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ae2dc */
    return *(uint32_t *)(v8_bdf4);  /* 0x1001ae2fc */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x840);  /* 0x1001ae300 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae300 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae304 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae308 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae30c */
    *(uint64_t *)(frame + 0x20) = v14_dffc;  /* 0x1001ae30c */
    *(uint64_t *)(frame + 0x40) = 0x3f660000;  /* 0x1001ae310 */
    uint64_t v14_e378 = (0xa2300000 | ~ 0x7ffffb3d + 0x7ffffb3d) + (*(uint32_t *)(v8_bdf4)) & ~ 0x5a030000 * (0x5a030000 & ~ (0xa2300000 | ~ 0x7ffffb3d + 0x7ffffb3d) + (*(uint32_t *)(v8_bdf4)));  /* 0x1001ae378 */
    uint64_t v12_e384 = (0xa2300000 | ~ 0x7ffffb3d + 0x7ffffb3d) + (*(uint32_t *)(v8_bdf4)) | 0x5a030000 madd (0xa2300000 | ~ 0x7ffffb3d + 0x7ffffb3d) + (*(uint32_t *)(v8_bdf4)) & 0x5a030000;  /* 0x1001ae384 */
    *(uint64_t *)(frame + 0x206c) = (v12_e384 < 0xb9db0000 ? 1 : 0);  /* 0x1001ae398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f80)) + (v12_e384 < 0xb9db0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ae3a8 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x19d0)) + (v8_e278 > 0x91b90000 ? 1 : 0))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1001ae3b8 */
    *(uint64_t *)(0x8aa94d08 & ~ 0x2020916) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1001ae3c8 */
    /* 0x1001ae3cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc7770000) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae3d0 */
    *(uint64_t *)(0xc7770000 + 0x8) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae3d0 */
    uint64_t v12_e408 = (0xc3ef0000 & ~ (0x64ab0000 & ~ 0xdb18ffdd - 0x64ab0000 + 0xbfb3ffdd)) | (0x64ab0000 & ~ 0xdb18ffdd - 0x64ab0000 + 0xbfb3ffdd) & ~ 0xc3ef0000;  /* 0x1001ae408 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x19d0)) + (v8_e278 > 0x91b90000 ? 1 : 0))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1001ae43c */
    *(uint64_t *)(0x8aa94d08 & ~ 0x2020916) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1001ae44c */
    /* 0x1001ae450: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc7770000) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae454 */
    *(uint64_t *)(0xc7770000 + 0x8) = *(uint32_t *)(v8_bdf4);  /* 0x1001ae454 */
    *(uint64_t *)(frame + 0x205c) = ((v12_e408 ^ (0xc3ef0000 & ~ 0x991c0000) | (0x991c0000 & ~ 0xc3ef0000)) & 0x4fa20000 == 0x41990000 ? 1 : 0);  /* 0x1001ae458 */
    uint64_t v12_e460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f70)) + ((v12_e408 ^ (0xc3ef0000 & ~ 0x991c0000) | (0x991c0000 & ~ 0xc3ef0000)) & 0x4fa20000 == 0x41990000 ? 1 : 0));  /* 0x1001ae460 */
    goto *(v12_e460);  /* unresolved indirect jump */  /* 0x1001ae468 */
    *(uint64_t *)(frame + 0x38) = 0x8aa94d08 & ~ 0x2020916;  /* 0x1001ae46c */
    *(uint64_t *)(frame + 0x48) = 0x8fd30000;  /* 0x1001ae474 */
    *(uint64_t *)(frame + 0x204c) = (0x8fd30000 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0);  /* 0x1001ae490 */
    uint64_t v9_e498 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f60)) + (0x8fd30000 == (*(uint32_t *)(v8_bdf4)) ? 1 : 0));  /* 0x1001ae498 */
    goto *(v9_e498);  /* unresolved indirect jump */  /* 0x1001ae4a0 */
    /* 0x1001ae4dc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x203c) = ((0x70e93def >> (*(uint32_t *)(v8_bdf4))) < 0x1d7f0000 ? 1 : 0);  /* 0x1001ae4f4 */
    uint64_t v13_e4fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f50)) + ((0x70e93def >> (*(uint32_t *)(v8_bdf4))) < 0x1d7f0000 ? 1 : 0));  /* 0x1001ae4fc */
    goto *(v13_e4fc);  /* unresolved indirect jump */  /* 0x1001ae50c */
    *(uint64_t *)(frame + 0x202c) = ((0x826c0000 & ~ 0x6f300000) >= 0x6e280000 ? 1 : 0);  /* 0x1001ae548 */
    uint64_t v13_e550 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f40)) + ((0x826c0000 & ~ 0x6f300000) >= 0x6e280000 ? 1 : 0));  /* 0x1001ae550 */
    goto *(v13_e550);  /* unresolved indirect jump */  /* 0x1001ae558 */
    *(uint64_t *)(frame + 0x202c) = ((0x826c0000 & ~ 0x6f300000) >= 0x6e280000 ? 1 : 0);  /* 0x1001ae598 */
    uint64_t v13_e5a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1f40)) + ((0x826c0000 & ~ 0x6f300000) >= 0x6e280000 ? 1 : 0));  /* 0x1001ae5a0 */
    goto *(v13_e5a0);  /* unresolved indirect jump */  /* 0x1001ae5a8 */
    uint64_t v10_e5ec = (0xa8d70000 & ~ (0xf6e7ec30 & ~ 0xa35e67a) << (*(uint32_t *)(v8_bdf4)) - 0xfcd20a4a) | (0xf6e7ec30 & ~ 0xa35e67a) << (*(uint32_t *)(v8_bdf4)) - 0xfcd20a4a & ~ 0xa8d70000;  /* 0x1001ae5ec */
    uint64_t v10_e634 = ((v10_e5ec ^ 0x621a0000) | 0xc650000 | 0x76970000 madd (v10_e5ec ^ 0x621a0000) | 0xc650000 & 0x76970000 == 0x954c0000 ? 1 : 0);  /* 0x1001ae634 */
    *(uint64_t *)(frame + 0x86c) = v10_e634;  /* 0x1001ae638 */
    *(uint64_t *)(frame + 0x85c) = 0x1;  /* 0x1001ae690 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x770)) + 0x1));  /* unresolved indirect jump */  /* 0x1001ae6a0 */
    uint64_t v10_e6d4 = (0x37424b8c & ~ 0xe51f7340) | (0xe51f7340 & ~ 0x37424b8c) | ~ 0xad1a0000 * (0x37424b8c & ~ 0xe51f7340) | (0xe51f7340 & ~ 0x37424b8c) & ~ 0xad1a0000;  /* 0x1001ae6d4 */
    uint64_t v8_e6e0 = (0x37424b8c & ~ 0xe51f7340) | (0xe51f7340 & ~ 0x37424b8c) | 0xad1a0000 madd (0x37424b8c & ~ 0xe51f7340) | (0xe51f7340 & ~ 0x37424b8c) & 0xad1a0000;  /* 0x1001ae6e0 */
    *(uint64_t *)(frame + 0x83c) = ((v8_e6e0 * 0x89c10000) & ~ 0x59d90000 - (0x59d90000 & ~ (v8_e6e0 * 0x89c10000)) > 0x52ac0000 ? 1 : 0);  /* 0x1001ae714 */
    *(uint64_t *)(frame + 0x82c) = 0x0;  /* 0x1001ae760 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x740)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ae770 */
    *(uint64_t *)(frame + 0x1afc) = ((0x27b40000 | ~ 0x19740000 + 0x19740000) == 0x1eb80000 ? 1 : 0);  /* 0x1001ae7c4 */
    uint64_t v8_e7cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1a10)) + ((0x27b40000 | ~ 0x19740000 + 0x19740000) == 0x1eb80000 ? 1 : 0));  /* 0x1001ae7cc */
    goto *(v8_e7cc);  /* unresolved indirect jump */  /* 0x1001ae7d4 */
    uint64_t t_e7e8 = (uint64_t)_dispatch_after(0xfd840000, 0x8fd30000, *(uint32_t *)(v8_bdf4) + 0x101931000);  /* 0x1001ae7e8 */
    _objc_release(0x8fd30000);  /* 0x1001ae7f0 */
    uint64_t t_e84c = (uint64_t)_dispatch_after(0xfd840000, 0x8fd30000, *(uint32_t *)(v8_bdf4) + 0x101931000);  /* 0x1001ae84c */
    _objc_release(0x8fd30000);  /* 0x1001ae854 */
    *(uint64_t *)(frame + 0x1aec) = 0x0;  /* 0x1001ae858 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1a00)) + 0x0));  /* unresolved indirect jump */  /* 0x1001ae868 */
    *(uint64_t *)(frame + 0x1cdc) = ((0x27840000 | ~ (0x2082ba6a0 | ~ 0x27a70000)) < 0x3bf30000 ? 1 : 0);  /* 0x1001ae8d8 */
    uint64_t v14_e934 = (0xee940000 & ~ 0x2206fcf67928ef9c - 0xee940000 + 0x2206fcf697bcef9c) | 0xe05a0000 | 0xc00e0000 & ~ (0xee940000 & ~ 0x2206fcf67928ef9c - 0xee940000 + 0x2206fcf697bcef9c) | 0xe05a0000 ^ 0xc00e0000;  /* 0x1001ae934 */
    *(uint64_t *)(frame + 0x1ccc) = (v14_e934 != 0x7e970000 ? 1 : 0);  /* 0x1001ae940 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1be0)) + (v14_e934 != 0x7e970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ae950 */
    uint64_t v10_e9bc = (0x67152f44 & ~ 0x8f0688b6) << (*(uint32_t *)(v8_bdf4)) - 0xe813a7f2 + 0x6bcc0000 & 0xebf10000 & ~ 0x21170000 * (0x21170000 & ~ (0x67152f44 & ~ 0x8f0688b6) << (*(uint32_t *)(v8_bdf4)) - 0xe813a7f2 + 0x6bcc0000 & 0xebf10000);  /* 0x1001ae9bc */
    uint64_t v8_e9c8 = (0x67152f44 & ~ 0x8f0688b6) << (*(uint32_t *)(v8_bdf4)) - 0xe813a7f2 + 0x6bcc0000 & 0xebf10000 | 0x21170000 madd (0x67152f44 & ~ 0x8f0688b6) << (*(uint32_t *)(v8_bdf4)) - 0xe813a7f2 + 0x6bcc0000 & 0xebf10000 & 0x21170000;  /* 0x1001ae9c8 */
    *(uint64_t *)(frame + 0x1cac) = (v8_e9c8 < 0xd41a0000 ? 1 : 0);  /* 0x1001ae9dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1bc0)) + (v8_e9c8 < 0xd41a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001ae9ec */
    uint64_t t_e9f0 = sub_1001badf4(0, 0x8fd30000, *(uint32_t *)(v8_bdf4) + 0x101931000, *(uint32_t *)(v8_bdf4), 0x8aa94d08 & ~ 0x2020916, 0xf2460000);  /* 0x1001ae9f0 */
    uint64_t t_ea5c = sub_1001badf4(t_e9f0, 0x8fd30000, *(uint32_t *)(v8_bdf4) + 0x101931000, *(uint32_t *)(v8_bdf4), 0x8aa94d08 & ~ 0x2020916, 0xf2460000);  /* 0x1001aea5c */
    *(uint64_t *)(frame + 0x1c9c) = 0x1;  /* 0x1001aea60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1bb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1001aea70 */
    *(uint64_t *)(frame + 0x1c7c) = 0x0;  /* 0x1001aeb20 */
    /* 0x1001aeb54: umull x14, w14, w12 */
    uint64_t v14_eb6c = ((0x8a9db457 & ~ 0x127a86f1) >> (*(uint32_t *)(v8_bdf4)) >> (*(uint32_t *)(v8_bdf4)) + 0xc6630000 & ~ 0xdffb0000 > 0xbcfa0000 ? 1 : 0);  /* 0x1001aeb6c */
    *(uint64_t *)(frame + 0x1c6c) = v14_eb6c;  /* 0x1001aeb70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1b80)) + v14_eb6c));  /* unresolved indirect jump */  /* 0x1001aeb80 */
    uint64_t v12_ebfc = (0x55ed1684 / 0x3fc85d7c) | ~ 0x58e70000 & ~ (0x55ed1684 / 0x3fc85d7c) & ~ 0x58e70000 | ~ 0xa31c0000 * (0x55ed1684 / 0x3fc85d7c) | ~ 0x58e70000 & ~ (0x55ed1684 / 0x3fc85d7c) & ~ 0x58e70000 & ~ 0xa31c0000;  /* 0x1001aebfc */
    uint64_t v11_ec08 = (0xa31c0000 | ~ (0x55ed1684 / 0x3fc85d7c) | ~ 0x58e70000 & ~ (0x55ed1684 / 0x3fc85d7c) & ~ 0x58e70000) madd (0xa31c0000 & ~ (0x55ed1684 / 0x3fc85d7c) | ~ 0x58e70000 & ~ (0x55ed1684 / 0x3fc85d7c) & ~ 0x58e70000);  /* 0x1001aec08 */
    *(uint64_t *)(frame + 0x11dc) = ((v11_ec08 & ~ 0x43f00000) << (*(uint32_t *)(v8_bdf4)) - (v11_ec08 ^ 0x43f00000) == 0x39b60000 ? 1 : 0);  /* 0x1001aec34 */
    uint64_t v14_ec74 = (0x91160000 & ~ 0x8fc4d4605acb19aa - 0x91160000 + 0x8fc4d460cbdd19aa) | 0x962d0000 | 0x1b9a0000 & ~ (0x91160000 & ~ 0x8fc4d4605acb19aa - 0x91160000 + 0x8fc4d460cbdd19aa) | 0x962d0000 ^ 0x1b9a0000;  /* 0x1001aec74 */
    *(uint64_t *)(frame + 0x11cc) = (v14_ec74 < 0x5c330000 ? 1 : 0);  /* 0x1001aec80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x10e0)) + (v14_ec74 < 0x5c330000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001aec90 */
    *(uint64_t *)(frame + 0x89c) = ((0x2ec50000 & ~ 0xc4d60000) | ~ (0x2ec50000 | ~ 0xc4d60000) >= 0xbe0e0000 ? 1 : 0);  /* 0x1001aed00 */
    *(uint64_t *)(frame + 0x88c) = ((0x1a49b0f67 & ~ 0xf15a0000 - 0x2fa5c1ece) + 0x8dbd0000 & 0x6b10000 < 0x553d0000 ? 1 : 0);  /* 0x1001aed50 */
    uint64_t v14_ed58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7a0)) + ((0x1a49b0f67 & ~ 0xf15a0000 - 0x2fa5c1ece) + 0x8dbd0000 & 0x6b10000 < 0x553d0000 ? 1 : 0));  /* 0x1001aed58 */
    goto *(v14_ed58);  /* unresolved indirect jump */  /* 0x1001aed60 */
L_1001aed64:;
    *(uint64_t *)(0x101955000) = *(uint32_t *)(v8_bdf4);  /* 0x1001aed68 */
    uint64_t v22_ed84 = (fp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4));  /* 0x1001aed84 */
    *(uint64_t *)(frame + 0x58) = (v22_ed84 - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4));  /* 0x1001aeda0 */
    *(uint64_t *)(frame + 0x209c) = 0x1;  /* 0x1001aee14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1fb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1001aee24 */
    uint64_t v8_ee30 = (v22_ed84 - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4));  /* 0x1001aee30 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101931000 + 0x108);  /* 0x1001aee60 */
    uint64_t v25_eeb8 = (sp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4));  /* 0x1001aeeb8 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101931000 + 0x108);  /* 0x1001aeed8 */
    *(uint64_t *)(frame + 0x208c) = ((0x79ef9f45 & ~ 0xc77b49ff + 0x72140000) & 0x7cef0000 == 0x40780000 ? 1 : 0);  /* 0x1001aeee0 */
    uint64_t v11_eee8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1fa0)) + ((0x79ef9f45 & ~ 0xc77b49ff + 0x72140000) & 0x7cef0000 == 0x40780000 ? 1 : 0));  /* 0x1001aeee8 */
    goto *(v11_eee8);  /* unresolved indirect jump */  /* 0x1001aeef0 */
    /* 0x1001aef20: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x123c) = ((0x55ffffbc >> (*(uint32_t *)(v8_bdf4))) + 0xadb60000 < 0x4ca50000 ? 1 : 0);  /* 0x1001aef44 */
    /* 0x1001aef8c: umull x14, w14, w12 */
    uint64_t v14_ef98 = ((0x927d0000 & ~ 0xfe5f177a) | (0xfe5f177a & ~ 0x927d0000) + 0xe8c60000 >> (*(uint32_t *)(v8_bdf4)) != 0xdf940000 ? 1 : 0);  /* 0x1001aef98 */
    *(uint64_t *)(frame + 0x122c) = v14_ef98;  /* 0x1001aef9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1140)) + v14_ef98));  /* unresolved indirect jump */  /* 0x1001aefac */
    *(uint64_t *)(frame + 0x120c) = *(uint32_t *)(v8_bdf4);  /* 0x1001aefb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1120)) + 0x8));  /* unresolved indirect jump */  /* 0x1001aefc4 */
    uint64_t t_efc8 = sub_1001badf4((v22_ed84 - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)), (fp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)), (sp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)), sp - (*(uint32_t *)(v8_bdf4)), (sp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)), 0xf2460000);  /* 0x1001aefc8 */
    /* 0x1001af000: umull x8, w8, w9 */
    uint64_t t_f018 = sub_1001badf4(t_efc8, (fp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)), (sp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)), sp - (*(uint32_t *)(v8_bdf4)), (sp - (*(uint32_t *)(v8_bdf4))) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)) - (*(uint32_t *)(v8_bdf4)), 0xf2460000);  /* 0x1001af018 */
    *(uint64_t *)(frame + 0x11fc) = ((0x16461096d >> (*(uint32_t *)(v8_bdf4))) < 0x37780000 ? 1 : 0);  /* 0x1001af01c */
    uint64_t v8_f024 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1110)) + ((0x16461096d >> (*(uint32_t *)(v8_bdf4))) < 0x37780000 ? 1 : 0));  /* 0x1001af024 */
    goto *(v8_f024);  /* unresolved indirect jump */  /* 0x1001af02c */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000) = (0xb2 & (*(uint32_t *)(v8_bdf4))) | (*(uint32_t *)(v8_bdf4)) & ~ 0xb2;  /* 0x1001af060 */
    uint64_t v8_f06c = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) - (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af06c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1) = v8_f06c + (*(uint32_t *)(v8_bdf4));  /* 0x1001af074 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af084 */
    uint64_t v8_f09c = (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af09c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3) = v8_f09c;  /* 0x1001af0a0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af0ac */
    uint64_t v8_f0c4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4));  /* 0x1001af0c4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5) = v8_f0c4;  /* 0x1001af0cc */
    uint64_t v8_f0e4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5));  /* 0x1001af0e4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6) = v8_f0e4;  /* 0x1001af0ec */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af0f8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af108 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af118 */
    uint64_t v8_f130 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af130 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa) = v8_f130;  /* 0x1001af134 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af144 */
    uint64_t v8_f154 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af154 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc) = v8_f154 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af15c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af16c */
    uint64_t v13_f17c = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af17c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe) = v13_f17c;  /* 0x1001af180 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af19c */
    uint64_t v9_f1a8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af1a8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1) = v9_f1a8 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af1b0 */
    uint64_t v9_f1b8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2));  /* 0x1001af1b8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2) = v9_f1b8 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af1c0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af1d0 */
    uint64_t v14_f1e8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af1e8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4) = v14_f1e8;  /* 0x1001af1ec */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af1fc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af20c */
    /* 0x1001af218: bfxil w16, w14, #0, #1 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7) = *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7);  /* 0x1001af21c */
    uint64_t v14_f22c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af22c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8) = v14_f22c + (*(uint32_t *)(v8_bdf4));  /* 0x1001af234 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af244 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af254 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af260 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af26c */
    uint64_t v16_f280 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af280 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd) = v16_f280;  /* 0x1001af288 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af298 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af2a8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af2b4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af2c0 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af2dc */
    uint64_t v12_f2f4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af2f4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1) = v12_f2f4 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af300 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af310 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af31c */
    uint64_t v12_f330 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af330 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4) = v12_f330;  /* 0x1001af334 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af344 */
    uint64_t v10_f358 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af358 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6) = v10_f358 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af364 */
    uint64_t v10_f37c = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af37c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7) = v10_f37c ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af384 */
    uint64_t v10_f398 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8));  /* 0x1001af398 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8) = v10_f398;  /* 0x1001af3a0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af3ac */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af3bc */
    uint64_t v12_f3d4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af3d4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb) = v12_f3d4 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af3e0 */
    uint64_t v12_f3f0 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af3f0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc) = v12_f3f0 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af3f8 */
    uint64_t v12_f404 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af404 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd) = v12_f404 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af40c */
    uint64_t v12_f424 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af424 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe) = v12_f424;  /* 0x1001af428 */
    uint64_t v17_f438 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af438 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf) = v17_f438 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af440 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af450 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af460 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af470 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af490 */
    uint64_t v22_f4a8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af4a8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1) = v22_f4a8;  /* 0x1001af4ac */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af4bc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af4cc */
    uint64_t v22_f4e4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af4e4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4) = v22_f4e4 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af4ec */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af4f8 */
    uint64_t v5_f510 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af510 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6) = v5_f510;  /* 0x1001af514 */
    uint64_t v5_f52c = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af52c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7) = v5_f52c;  /* 0x1001af530 */
    uint64_t v20_f548 = (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af548 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8) = v20_f548;  /* 0x1001af54c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af55c */
    uint64_t v20_f574 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af574 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa) = v20_f574;  /* 0x1001af578 */
    uint64_t v20_f588 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af588 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb) = v20_f588 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af590 */
    uint64_t v20_f5a4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af5a4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc) = v20_f5a4 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af5b0 */
    uint64_t v20_f5bc = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af5bc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd) = v20_f5bc - (*(uint32_t *)(v8_bdf4));  /* 0x1001af5c4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af5d0 */
    uint64_t v8_f5e4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af5e4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf) = v8_f5e4 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af5ec */
    uint64_t v8_f600 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af600 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10) = v8_f600;  /* 0x1001af604 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af618 */
    uint64_t v8_f624 = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) - (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af624 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000) = v8_f624 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af634 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af640 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af64c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af65c */
    uint64_t v8_f674 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af674 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4) = v8_f674;  /* 0x1001af678 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af684 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af694 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af6a4 */
    uint64_t v8_f6b4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af6b4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8) = v8_f6b4 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af6bc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af6cc */
    uint64_t v8_f6dc = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af6dc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa) = v8_f6dc;  /* 0x1001af6e0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af6ec */
    uint64_t v8_f704 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc));  /* 0x1001af704 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc) = v8_f704;  /* 0x1001af70c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af718 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af724 */
    uint64_t v8_f734 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xf)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xf)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af734 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xf) = v8_f734;  /* 0x1001af738 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x10)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af748 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x11)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af758 */
    uint64_t v8_f768 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x12)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x12)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af768 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x12) = v8_f768 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af770 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af780 */
    uint64_t v9_f794 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x14)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x14));  /* 0x1001af794 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x14) = v9_f794;  /* 0x1001af79c */
    uint64_t v9_f7a8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x15)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x15)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af7a8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x15) = v9_f7a8 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af7b0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x16) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x16)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af7bc */
    uint64_t v9_f7d4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x17)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x17)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af7d4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x17) = v9_f7d4;  /* 0x1001af7d8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x18)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af7e4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x19) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x19)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af7f0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1a) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1a)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af800 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1b)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af80c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1c) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1c)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af818 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1d) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1d)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af824 */
    uint64_t v9_f83c = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1e)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1e)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af83c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1e) = v9_f83c;  /* 0x1001af840 */
    uint64_t v9_f84c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1f)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1f)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af84c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1f) = v9_f84c + (*(uint32_t *)(v8_bdf4));  /* 0x1001af854 */
    uint64_t v9_f870 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000)) | (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af870 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000) = v9_f870;  /* 0x1001af87c */
    uint64_t v9_f894 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af894 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1) = v9_f894;  /* 0x1001af898 */
    uint64_t v9_f8a8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2));  /* 0x1001af8a8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2) = v9_f8a8;  /* 0x1001af8b0 */
    uint64_t v9_f8c8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af8c8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3) = v9_f8c8;  /* 0x1001af8cc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af8dc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af8e8 */
    uint64_t v9_f8fc = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af8fc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6) = v9_f8fc;  /* 0x1001af900 */
    uint64_t v9_f90c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af90c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7) = v9_f90c + (*(uint32_t *)(v8_bdf4));  /* 0x1001af914 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af924 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af930 */
    uint64_t v9_f944 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af944 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa) = v9_f944;  /* 0x1001af948 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af954 */
    uint64_t v8_f960 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af960 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc) = v8_f960 - (*(uint32_t *)(v8_bdf4));  /* 0x1001af968 */
    uint64_t v8_f978 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af978 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd) = v8_f978;  /* 0x1001af97c */
    uint64_t v8_f98c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af98c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe) = v8_f98c - (*(uint32_t *)(v8_bdf4));  /* 0x1001af994 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001af9a0 */
    uint64_t v8_f9b4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af9b4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10) = v8_f9b4;  /* 0x1001af9b8 */
    uint64_t v8_f9c4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001af9c4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11) = v8_f9c4 + (*(uint32_t *)(v8_bdf4));  /* 0x1001af9cc */
    uint64_t v9_f9e8 = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001af9e8 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000) = v9_f9e8;  /* 0x1001af9f4 */
    uint64_t v9_fa0c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1));  /* 0x1001afa0c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1) = v9_fa0c;  /* 0x1001afa14 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afa24 */
    uint64_t v9_fa30 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afa30 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3) = v9_fa30 + (*(uint32_t *)(v8_bdf4));  /* 0x1001afa38 */
    uint64_t v9_fa4c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001afa4c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4) = v9_fa4c;  /* 0x1001afa50 */
    uint64_t v9_fa60 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5)) & (*(uint32_t *)(v8_bdf4)) | (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5));  /* 0x1001afa60 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5) = v9_fa60;  /* 0x1001afa68 */
    uint64_t v9_fa7c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6));  /* 0x1001afa7c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6) = v9_fa7c;  /* 0x1001afa84 */
    /* 0x1001afa90: bfxil w9, w7, #0, #2 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7) = *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7);  /* 0x1001afa94 */
    uint64_t v9_faa8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afaa8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8) = v9_faa8;  /* 0x1001afaac */
    uint64_t v9_fab8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afab8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9) = v9_fab8 + (*(uint32_t *)(v8_bdf4));  /* 0x1001afac0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xa)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afacc */
    uint64_t v9_fae0 = (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001afae0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xb) = v9_fae0;  /* 0x1001afae4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afaf0 */
    uint64_t v9_fb04 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afb04 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xd) = v9_fb04;  /* 0x1001afb08 */
    uint64_t v9_fb1c = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afb1c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xe) = v9_fb1c;  /* 0x1001afb20 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0xf)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afb2c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x10)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afb3c */
    uint64_t v9_fb50 = (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) - (*(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afb50 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x101941000) = v9_fb50 - (*(uint32_t *)(v8_bdf4));  /* 0x1001afb60 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x1)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afb6c */
    uint64_t v9_fb80 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afb80 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x2) = v9_fb80 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afb88 */
    uint64_t v9_fb9c = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afb9c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x3) = v9_fb9c;  /* 0x1001afba0 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afbac */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afbb8 */
    uint64_t v9_fbc8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afbc8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x6) = v9_fbc8;  /* 0x1001afbcc */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x7)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afbd8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x8)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afbe4 */
    uint64_t v8_fbf8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afbf8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x101941000) + 0x9) = v8_fbf8;  /* 0x1001afbfc */
    /* 0x1001afc10: bfxil w15, w9, #0, #3 */
    *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000) = *(uint8_t *)(*(uint32_t *)(v8_bdf4) + 0x10193f000);  /* 0x1001afc1c */
    uint64_t v9_fc30 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afc30 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x1) = v9_fc30;  /* 0x1001afc34 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afc40 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afc4c */
    uint64_t v9_fc58 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afc58 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x4) = v9_fc58 - (*(uint32_t *)(v8_bdf4));  /* 0x1001afc60 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afc6c */
    uint64_t v9_fc80 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afc80 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x6) = v9_fc80 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afc88 */
    uint64_t v9_fc9c = (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001afc9c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x7) = v9_fc9c;  /* 0x1001afca0 */
    uint64_t v9_fcb8 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afcb8 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x8) = v9_fcb8;  /* 0x1001afcbc */
    uint64_t v9_fcd4 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afcd4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x9) = v9_fcd4;  /* 0x1001afcd8 */
    uint64_t v9_fce4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afce4 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xa) = v9_fce4 - (*(uint32_t *)(v8_bdf4));  /* 0x1001afcec */
    uint64_t v9_fd00 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001afd00 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xb) = v9_fd00;  /* 0x1001afd04 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd10 */
    uint64_t v9_fd24 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001afd24 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xd) = v9_fd24 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd30 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd40 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd4c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd5c */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd6c */
    uint64_t v9_fd80 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12)) | (*(uint32_t *)(v8_bdf4)) & (*(uint32_t *)(v8_bdf4)) | ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12));  /* 0x1001afd80 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12) = v9_fd80;  /* 0x1001afd88 */
    *(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afd94 */
    goto L_1001aed64;  /* 0x1001afd9c */
L_1001afda0:;
    uint64_t v13_fdc8 = (0xe8c60000 & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12)) | (*(uint32_t *)(v8_bdf4))) | (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x12)) | (*(uint32_t *)(v8_bdf4)) & ~ 0xe8c60000;  /* 0x1001afdc8 */
    /* 0x1001afdd0: eon w12, w12, w13 */
    uint64_t v13_fdd4 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ (0xe8c60000 & ~ 0xffffffff80d9c599) | (0xffffffff80d9c599 & ~ 0xe8c60000) ^ v13_fdc8;  /* 0x1001afdd4 */
    uint64_t v14_fdd8 = (0xe8c60000 & ~ 0xffffffff80d9c599) | (0xffffffff80d9c599 & ~ 0xe8c60000) ^ v13_fdc8 & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001afdd8 */
    uint64_t v14_fde8 = (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 | (v9_fd80 & ~ (*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)));  /* 0x1001afde8 */
    uint64_t v12_fdf4 = (v13_fdd4 | v14_fdd8) ^ v14_fde8 | ~ (0xe8c60000 & ~ 0xffffffff80d9c599) | (0xffffffff80d9c599 & ~ 0xe8c60000) | ~ v9_fd80;  /* 0x1001afdf4 */
    *(uint64_t *)(frame + 0x180c) = ((v12_fdf4 & 0x23310000) == 0x319b0000 ? 1 : 0);  /* 0x1001afe14 */
    uint64_t v12_fe1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1720)) + ((v12_fdf4 & 0x23310000) == 0x319b0000 ? 1 : 0));  /* 0x1001afe1c */
    goto *(v12_fe1c);  /* unresolved indirect jump */  /* 0x1001afe24 */
    uint64_t v8_fe64 = (0x653e0000 & ~ 0xf88b1ba) | (0xf88b1ba & ~ 0x653e0000) ^ (0x653e0000 & ~ 0x735aed0d) | (0x735aed0d & ~ 0x653e0000) | 0x82120000;  /* 0x1001afe64 */
    /* 0x1001afe7c: umull x9, w8, w9 */
    uint64_t v8_fe98 = (0xbb680000 > (0x1e5d0000 >> (*(uint32_t *)(v8_bdf4))) + (v8_fe64 & 0xdb160000) - (0x1e5d0000 >> (*(uint32_t *)(v8_bdf4))) ? 1 : 0);  /* 0x1001afe98 */
    *(uint64_t *)(frame + 0x139c) = v8_fe98;  /* 0x1001afe9c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1720)) + 0x12b0)) + v8_fe98));  /* unresolved indirect jump */  /* 0x1001afeac */
    uint64_t t_feb0 = sub_1001850e0(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001afeb0 */
    /* 0x1001afed4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13bc) = ((0xeb822be6 >> (*(uint32_t *)(v8_bdf4))) >> (*(uint32_t *)(v8_bdf4)) ^ 0xbb950000 + 0x58fa0000 < 0x67150000 ? 1 : 0);  /* 0x1001aff04 */
    uint64_t v8_ff0c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1720)) + 0x12d0)) + ((0xeb822be6 >> (*(uint32_t *)(v8_bdf4))) >> (*(uint32_t *)(v8_bdf4)) ^ 0xbb950000 + 0x58fa0000 < 0x67150000 ? 1 : 0));  /* 0x1001aff0c */
    goto *(v8_ff0c);  /* unresolved indirect jump */  /* 0x1001aff14 */
    _dispatch_time(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001aff20 */
    uint64_t v8_ff5c = (*(uint32_t *)(v8_bdf4)) & ~ 0xb7ff25f6 | (0xb7ff25f6 & ~ (*(uint32_t *)(v8_bdf4))) ^ (*(uint32_t *)(v8_bdf4)) & ~ (*(uint32_t *)(v8_bdf4)) | (*(uint32_t *)(v8_bdf4)) & ~ (*(uint32_t *)(v8_bdf4));  /* 0x1001aff5c */
    /* 0x1001aff68: umull x9, w8, w9 */
    uint64_t t_ff90 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001aff90 */
    _dispatch_get_global_queue(*(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001affa0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1001affa8 */
    *(uint64_t *)(frame + 0x1b1c) = (0x410f0000 < (0x26970000 >> (*(uint32_t *)(v8_bdf4))) + (v8_ff5c - (0x26970000 >> (*(uint32_t *)(v8_bdf4)))) ? 1 : 0);  /* 0x1001affac */
    uint64_t v8_ffb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1a30)) + (0x410f0000 < (0x26970000 >> (*(uint32_t *)(v8_bdf4))) + (v8_ff5c - (0x26970000 >> (*(uint32_t *)(v8_bdf4)))) ? 1 : 0));  /* 0x1001affb4 */
    goto *(v8_ffb4);  /* unresolved indirect jump */  /* 0x1001affbc */
    uint64_t t_ffc8 = sub_100008000(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001affc8 */
    uint64_t t_18 = sub_100008000(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001b0018 */
    *(uint64_t *)(frame + 0x1cfc) = ((0xed85d3c1 | (*(uint32_t *)(v8_bdf4)) + 0x127ad3c1) != 0x474c0000 ? 1 : 0);  /* 0x1001b001c */
    uint64_t v8_24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1c10)) + ((0xed85d3c1 | (*(uint32_t *)(v8_bdf4)) + 0x127ad3c1) != 0x474c0000 ? 1 : 0));  /* 0x1001b0024 */
    goto *(v8_24);  /* unresolved indirect jump */  /* 0x1001b002c */
    *(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x78) = *(uint32_t *)(v8_bdf4);  /* 0x1001b0034 */
    uint64_t v13_6c = (v8_24 - 0x16769b899) - (*(uint32_t *)(v8_bdf4)) & ~ (*(uint32_t *)(v8_bdf4)) + v8_24 + 0x9d740000 - (v8_24 - 0x16769b899) - (*(uint32_t *)(v8_bdf4)) & ~ (*(uint32_t *)(v8_bdf4)) + v8_24 & 0x9d740000;  /* 0x1001b006c */
    *(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x78) = *(uint32_t *)(v8_bdf4);  /* 0x1001b0084 */
    *(uint64_t *)(frame + 0x8bc) = (v13_6c != 0x38150000 ? 1 : 0);  /* 0x1001b0088 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b0098 */
    uint64_t t_a4 = sub_100008000(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001b00a4 */
    uint64_t v8_c4 = (0x13a9fee1a ^ ((0xed85d3c1 | (*(uint32_t *)(v8_bdf4)) + 0x127ad3c1) != 0x474c0000 ? 1 : 0)) + (0x13a9fee1a & ((0xed85d3c1 | (*(uint32_t *)(v8_bdf4)) + 0x127ad3c1) != 0x474c0000 ? 1 : 0));  /* 0x1001b00c4 */
    uint64_t t_f8 = sub_100008000(*(uint32_t *)(v8_bdf4) + 0x101941000, *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4), *(uint32_t *)(v8_bdf4));  /* 0x1001b00f8 */
    *(uint64_t *)(frame + 0x125c) = ((v8_c4 + (*(uint32_t *)(v8_bdf4))) - (v8_c4 & (*(uint32_t *)(v8_bdf4))) & 0x306f0000 == 0xf0180000 ? 1 : 0);  /* 0x1001b00fc */
    uint64_t v8_104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x1170)) + ((v8_c4 + (*(uint32_t *)(v8_bdf4))) - (v8_c4 & (*(uint32_t *)(v8_bdf4))) & 0x306f0000 == 0xf0180000 ? 1 : 0));  /* 0x1001b0104 */
    goto *(v8_104);  /* unresolved indirect jump */  /* 0x1001b010c */
    *(uint8_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) = (*(uint8_t *)(0x653e0000 & ~ 0x735aed0d)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b011c */
    uint64_t v16_134 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x1)) | (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x1)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0134 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x1) = v16_134 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0140 */
    uint64_t v16_158 = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x2)) & (*(uint32_t *)(v8_bdf4)) | (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x2));  /* 0x1001b0158 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x2) = v16_158;  /* 0x1001b0160 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x3) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0170 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x4) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0180 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x5) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b018c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x6) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0198 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80) = (*(uint8_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0))) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01a4 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x1) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x1)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01b0 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x2) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01c0 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x3) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01cc */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x4) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01d8 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x5) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b01e8 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x6) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0204 */
    uint64_t v16_20c = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x7)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x7)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001b020c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x7) = v16_20c;  /* 0x1001b021c */
    uint64_t v16_228 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x8)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0228 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x8) = v16_228;  /* 0x1001b022c */
    uint64_t v16_244 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x9)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0244 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x9) = v16_244;  /* 0x1001b0248 */
    uint64_t v16_25c = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xa)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b025c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xa) = v16_25c;  /* 0x1001b0264 */
    uint64_t v16_270 = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xb)) - (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xb)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0270 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xb) = v16_270 + (*(uint32_t *)(v8_bdf4));  /* 0x1001b0278 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xc) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0288 */
    *(uint8_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) = (*(uint8_t *)(0x653e0000 & ~ 0x735aed0d)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b02b0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x1) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x1)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b02c8 */
    uint64_t v17_2dc = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x2)) - (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x2)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b02dc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x2) = v17_2dc - (*(uint32_t *)(v8_bdf4));  /* 0x1001b02e4 */
    uint64_t v17_2fc = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x3)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x3)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b02fc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x3) = v17_2fc ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0308 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x4) = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b031c */
    uint64_t v17_330 = (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x5)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x5)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0330 */
    uint64_t v0_338 = (0xd86667ac / 0x74c014ad) | 0xf0180000 & ~ 0x9d740000 | ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 | ~ 0x9d740000 & ~ v8_104;  /* 0x1001b0338 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x5) = v17_330;  /* 0x1001b033c */
    uint64_t v0_344 = v0_338 * (v8_104 & (0xd86667ac / 0x74c014ad) | 0xf0180000 & ~ 0x9d740000 | ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 | ~ 0x9d740000);  /* 0x1001b0344 */
    uint64_t v1_348 = v8_104 & ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 & ~ 0x9d740000 | ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 | ~ 0x9d740000;  /* 0x1001b0348 */
    uint64_t v16_34c = v8_104 | ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 & ~ 0x9d740000 | ~ (0xd86667ac / 0x74c014ad) | 0xf0180000 | ~ 0x9d740000;  /* 0x1001b034c */
    uint64_t v17_370 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x6)) | (*(uint8_t *)((0x653e0000 & ~ 0x735aed0d) + 0x6)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0370 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + (v13_6c != 0x38150000 ? 1 : 0))) + 0x6) = v17_370 ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0378 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80) = (*(uint8_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0))) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b0384 */
    uint64_t v17_398 = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x1)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x1)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001b0398 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x1) = v17_398;  /* 0x1001b039c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x2) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x2)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b03ac */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x3) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x3)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b03b8 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x4) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x4)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b03c4 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x5) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x5)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b03d4 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x6) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x6)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b03e4 */
    uint64_t v17_3f8 = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x7)) | (*(uint32_t *)(v8_bdf4)) & (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x7)) | (*(uint32_t *)(v8_bdf4));  /* 0x1001b03f8 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x7) = v17_3f8;  /* 0x1001b0400 */
    uint64_t v17_418 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x8)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x8)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0418 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x8) = v17_418;  /* 0x1001b041c */
    uint64_t v17_434 = (*(uint32_t *)(v8_bdf4)) & ~ (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x9)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0x9)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b0434 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0x9) = v17_434;  /* 0x1001b0438 */
    uint64_t v17_44c = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xa)) & (*(uint32_t *)(v8_bdf4)) | (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xa)) & (*(uint32_t *)(v8_bdf4));  /* 0x1001b044c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xa) = v17_44c;  /* 0x1001b0450 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xb) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xb)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b045c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(v8_bdf4) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(v8_bdf4)) & ~ v9_fd80 + 0xc) = (*(uint8_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x7d0)) + 0xc)) ^ (*(uint32_t *)(v8_bdf4));  /* 0x1001b046c */
    *(uint64_t *)(frame + 0xec) = ((v16_34c madd v1_348) == 0x7cee0000 ? 1 : 0);  /* 0x1001b0470 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x2000)) + ((v16_34c madd v1_348) == 0x7cee0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001b0480 */
    return *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_bdf4))) + 0x2000)) + ((v16_34c madd v1_348) == 0x7cee0000 ? 1 : 0));  /* 0x1001b049c */
}
