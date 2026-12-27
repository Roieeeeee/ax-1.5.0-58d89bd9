// C / non-method helpers around 0x100d20000 (22 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d205bc..0x100d21344 (866 insns) ----
uint64_t sub_100d205bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x900];
    uint64_t t_1074;
    uint64_t t_1144;
    uint64_t t_1280;
    uint64_t t_133c;
    uint64_t t_1340;
    uint64_t t_bbc;
    uint64_t t_fb4;
    uint64_t v8_a4c;
    uint64_t v8_b5c;
L_100d205bc:;
    *(uint64_t *)(frame + 0x4f4) = 0x101dad478;  /* 0x100d205f0 */
    /* 0x100d20600: ccmp w6, #1, #4, ne */
    *(uint64_t *)(frame + 0x4f0) = (a6 == 0x7000000f ? 1 : 0);  /* 0x100d20608 */
    *(uint64_t *)(frame + 0x4e4) = 0x101dad488;  /* 0x100d2061c */
    *(uint64_t *)(frame + 0x4d4) = 0x101dad498;  /* 0x100d20620 */
    *(uint64_t *)(frame + 0x4c4) = 0x101dad4a8;  /* 0x100d20634 */
    *(uint64_t *)(frame + 0x4b4) = 0x101dad4b8;  /* 0x100d20638 */
    *(uint64_t *)(frame + 0x4a4) = 0x101dad4c8;  /* 0x100d2064c */
    *(uint64_t *)(frame + 0x494) = 0x101dad4d8;  /* 0x100d20650 */
    *(uint64_t *)(frame + 0x484) = 0x101d9f420;  /* 0x100d2065c */
    *(uint64_t *)(frame + 0x480) = 0x41f;  /* 0x100d20664 */
    *(uint64_t *)(frame + 0x474) = 0x101dad4e8;  /* 0x100d20670 */
    *(uint64_t *)(frame + 0x464) = 0x101dad4f8;  /* 0x100d2067c */
    *(uint64_t *)(frame + 0x454) = 0x101d9f420;  /* 0x100d20680 */
    *(uint64_t *)(frame + 0x450) = 0x422;  /* 0x100d20688 */
    *(uint64_t *)(frame + 0x444) = 0x101dad508;  /* 0x100d20694 */
    *(uint64_t *)(frame + 0x434) = 0x101dad518;  /* 0x100d206a0 */
    *(uint64_t *)(frame + 0x424) = 0x101dad528;  /* 0x100d206ac */
    *(uint64_t *)(frame + 0x414) = 0x101dad538;  /* 0x100d206b8 */
    *(uint64_t *)(frame + 0x404) = 0x101dad548;  /* 0x100d206c4 */
    *(uint64_t *)(frame + 0x3f4) = 0x101dad558;  /* 0x100d206d0 */
    *(uint64_t *)(frame + 0x3e4) = 0x101dad568;  /* 0x100d206dc */
    *(uint64_t *)(frame + 0x3d4) = 0x101dad578;  /* 0x100d206e8 */
    *(uint64_t *)(frame + 0x3c4) = 0x101dad588;  /* 0x100d206f4 */
    *(uint64_t *)(frame + 0x3b4) = 0x101dad598;  /* 0x100d20700 */
    *(uint64_t *)(frame + 0x3a4) = 0x101dad5a8;  /* 0x100d2070c */
    *(uint64_t *)(frame + 0x394) = 0x101dad5b8;  /* 0x100d20718 */
    *(uint64_t *)(frame + 0x384) = 0x101d9f420;  /* 0x100d2071c */
    *(uint64_t *)(frame + 0x380) = 0x42f;  /* 0x100d20724 */
    *(uint64_t *)(frame + 0x374) = 0x101dad5c8;  /* 0x100d20730 */
    *(uint64_t *)(frame + 0x364) = 0x101d9f420;  /* 0x100d20738 */
    *(uint64_t *)(frame + 0x360) = 0x431;  /* 0x100d20740 */
    *(uint64_t *)(frame + 0x354) = 0x101dad5d8;  /* 0x100d2074c */
    *(uint64_t *)(frame + 0x344) = 0x101d9f420;  /* 0x100d20750 */
    *(uint64_t *)(frame + 0x340) = 0x433;  /* 0x100d20758 */
    *(uint64_t *)(frame + 0x334) = 0x101d9f420;  /* 0x100d2075c */
    *(uint64_t *)(frame + 0x330) = 0x468;  /* 0x100d20764 */
    *(uint64_t *)(frame + 0x324) = 0x101dad5e8;  /* 0x100d20770 */
    *(uint64_t *)(frame + 0x314) = 0x101d9f420;  /* 0x100d20774 */
    *(uint64_t *)(frame + 0x310) = 0x436;  /* 0x100d2077c */
    *(uint64_t *)(frame + 0x304) = 0x101dad5f8;  /* 0x100d20788 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d9f420;  /* 0x100d2078c */
    *(uint64_t *)(frame + 0x2f0) = 0x438;  /* 0x100d20794 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dad608;  /* 0x100d207a0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d9f420;  /* 0x100d207a4 */
    *(uint64_t *)(frame + 0x2d0) = 0x43a;  /* 0x100d207ac */
    *(uint64_t *)(frame + 0x2c4) = 0x101d9f420;  /* 0x100d207b0 */
    *(uint64_t *)(frame + 0x2c0) = 0x468;  /* 0x100d207b4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101dad618;  /* 0x100d207c0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d9f420;  /* 0x100d207c4 */
    *(uint64_t *)(frame + 0x2a0) = 0x43d;  /* 0x100d207cc */
    *(uint64_t *)(frame + 0x294) = 0x101dad628;  /* 0x100d207d8 */
    *(uint64_t *)(frame + 0x284) = 0x101d9f420;  /* 0x100d207dc */
    *(uint64_t *)(frame + 0x280) = 0x43f;  /* 0x100d207e4 */
    *(uint64_t *)(frame + 0x274) = 0x101dad638;  /* 0x100d207f0 */
    *(uint64_t *)(frame + 0x264) = 0x101d9f420;  /* 0x100d207f4 */
    *(uint64_t *)(frame + 0x260) = 0x441;  /* 0x100d207fc */
    *(uint64_t *)(frame + 0x254) = 0x101d9f420;  /* 0x100d20800 */
    *(uint64_t *)(frame + 0x250) = 0x468;  /* 0x100d20804 */
    *(uint64_t *)(frame + 0x244) = 0x101dad648;  /* 0x100d20810 */
    *(uint64_t *)(frame + 0x234) = 0x101d9f420;  /* 0x100d20814 */
    *(uint64_t *)(frame + 0x230) = 0x444;  /* 0x100d2081c */
    *(uint64_t *)(frame + 0x224) = 0x101dad658;  /* 0x100d20828 */
    *(uint64_t *)(frame + 0x214) = 0x101d9f420;  /* 0x100d2082c */
    *(uint64_t *)(frame + 0x210) = 0x446;  /* 0x100d20834 */
    *(uint64_t *)(frame + 0x204) = 0x101dad668;  /* 0x100d20840 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d9f420;  /* 0x100d20844 */
    *(uint64_t *)(frame + 0x1f0) = 0x448;  /* 0x100d2084c */
    *(uint64_t *)(frame + 0x1e4) = 0x101d9f420;  /* 0x100d20850 */
    *(uint64_t *)(frame + 0x1e0) = 0x468;  /* 0x100d20854 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dad678;  /* 0x100d20860 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d9f420;  /* 0x100d20864 */
    *(uint64_t *)(frame + 0x1c0) = 0x44b;  /* 0x100d2086c */
    *(uint64_t *)(frame + 0x1b4) = 0x101dad688;  /* 0x100d20878 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d9f420;  /* 0x100d2087c */
    *(uint64_t *)(frame + 0x1a0) = 0x44d;  /* 0x100d20884 */
    *(uint64_t *)(frame + 0x194) = 0x101d9f420;  /* 0x100d20888 */
    *(uint64_t *)(frame + 0x190) = 0x468;  /* 0x100d2088c */
    *(uint64_t *)(frame + 0x184) = 0x101dad698;  /* 0x100d20898 */
    *(uint64_t *)(frame + 0x174) = 0x101d9f420;  /* 0x100d2089c */
    *(uint64_t *)(frame + 0x170) = 0x450;  /* 0x100d208a4 */
    *(uint64_t *)(frame + 0x164) = 0x101dad6a8;  /* 0x100d208b0 */
    *(uint64_t *)(frame + 0x154) = 0x101d9f420;  /* 0x100d208b4 */
    *(uint64_t *)(frame + 0x150) = 0x452;  /* 0x100d208bc */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d208c0 */
    *(uint64_t *)(frame + 0x140) = 0x468;  /* 0x100d208c4 */
    *(uint64_t *)(frame + 0x134) = 0x101dad6b8;  /* 0x100d208d0 */
    *(uint64_t *)(frame + 0x124) = 0x101d9f420;  /* 0x100d208d4 */
    *(uint64_t *)(frame + 0x120) = 0x455;  /* 0x100d208dc */
    *(uint64_t *)(frame + 0x114) = 0x101dad6c8;  /* 0x100d208e8 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d208ec */
    *(uint64_t *)(frame + 0x100) = 0x457;  /* 0x100d208f4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d208f8 */
    *(uint64_t *)(frame + 0xf0) = 0x468;  /* 0x100d208fc */
    *(uint64_t *)(frame + 0xe4) = 0x101dad6d8;  /* 0x100d20908 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d2090c */
    *(uint64_t *)(frame + 0xd0) = 0x45a;  /* 0x100d20914 */
    *(uint64_t *)(frame + 0xc4) = 0x101dad6e8;  /* 0x100d20920 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d20924 */
    *(uint64_t *)(frame + 0xb0) = 0x45c;  /* 0x100d2092c */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d20930 */
    *(uint64_t *)(frame + 0xa0) = 0x468;  /* 0x100d20934 */
    *(uint64_t *)(frame + 0x94) = 0x101dad6f8;  /* 0x100d20940 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d20944 */
    *(uint64_t *)(frame + 0x80) = 0x45f;  /* 0x100d2094c */
    *(uint64_t *)(frame + 0x74) = 0x101dad708;  /* 0x100d20958 */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d2095c */
    *(uint64_t *)(frame + 0x60) = 0x461;  /* 0x100d20964 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d20968 */
    *(uint64_t *)(frame + 0x50) = 0x468;  /* 0x100d2096c */
    *(uint64_t *)(frame + 0x44) = 0x101dad718;  /* 0x100d20978 */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d2097c */
    *(uint64_t *)(frame + 0x30) = 0x464;  /* 0x100d20984 */
    *(uint64_t *)(frame + 0x24) = 0x101dad728;  /* 0x100d20990 */
    *(uint64_t *)(frame + 0x14) = 0x101d9f420;  /* 0x100d20994 */
    *(uint64_t *)(frame + 0x10) = 0x466;  /* 0x100d2099c */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d209a0 */
    *(uint64_t *)(frame + 0x0) = 0x468;  /* 0x100d209a4 */
    if ((a6 == 0x7000000f ) goto L_100d209b0;  /* 0x100d209ac */
    goto L_100d2133c;  /* 0x100d209ac */
    /* 0x100d209c4: fmov s8, s0 */
    *(uint64_t *)(frame + 0x4e0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ? 1 : 0);  /* 0x100d209f0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ) goto L_100d20b28;  /* 0x100d20a00 */
    goto L_100d20a04;  /* 0x100d20a00 */
    *(uint64_t *)(frame + 0x470) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ? 1 : 0);  /* 0x100d20a14 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ) goto L_100d20a28;  /* 0x100d20a24 */
    goto L_100d212a4;  /* 0x100d20a24 */
    *(uint64_t *)(frame + 0x460) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x970)) & 0x800 | (a6 & 0x200000) == 0x0 ? 1 : 0);  /* 0x100d20a44 */
    uint64_t v8_a4c = dispatch_table_101dad4f8[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x970)) & 0x800 | (a6 & 0x200000) == 0x0 ? 1 : 0)];  /* 0x100d20a4c */
    goto *(v8_a4c);  /* unresolved indirect jump */  /* 0x100d20a54 */
    *(uint64_t *)(frame + 0x440) = (a1 < 0x5 ? 1 : 0);  /* 0x100d20a60 */
    if ((a1 < 0x5 ) goto L_100d20be4;  /* 0x100d20a70 */
    goto L_100d20a74;  /* 0x100d20a70 */
    *(uint64_t *)(frame + 0x430) = (a1 < 0x7 ? 1 : 0);  /* 0x100d20a7c */
    if ((a1 < 0x7 ) goto L_100d20c7c;  /* 0x100d20a8c */
    goto L_100d20a90;  /* 0x100d20a8c */
    *(uint64_t *)(frame + 0x420) = (a1 < 0x8 ? 1 : 0);  /* 0x100d20a98 */
    if ((a1 < 0x8 ) goto L_100d20d44;  /* 0x100d20aa8 */
    goto L_100d20aac;  /* 0x100d20aa8 */
    *(uint64_t *)(frame + 0x410) = (a1 < 0x9 ? 1 : 0);  /* 0x100d20ab4 */
    if ((a1 < 0x9 ) goto L_100d20e80;  /* 0x100d20ac4 */
    goto L_100d20ac8;  /* 0x100d20ac4 */
    *(uint64_t *)(frame + 0x400) = (a1 == 0x9 ? 1 : 0);  /* 0x100d20ad0 */
    if ((a1 == 0x9 ) goto L_100d20ae4;  /* 0x100d20ae0 */
    goto L_100d21340;  /* 0x100d20ae0 */
    *(uint64_t *)(frame + 0x40) = (a3 == 0x0 ? 1 : 0);  /* 0x100d20aec */
    if ((a3 == 0x0 ) goto L_100d212c8;  /* 0x100d20afc */
    goto L_100d20b00;  /* 0x100d20afc */
    *(uint64_t *)(frame + 0x20) = (a4 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20b0c */
    if ((a4 == (*(uint32_t *)(a3)) ) goto L_100d212ec;  /* 0x100d20b1c */
    goto L_100d20b20;  /* 0x100d20b1c */
    goto L_100d212f4;  /* 0x100d20b24 */
L_100d20b28:;
    *(uint64_t *)(frame + 0x4d0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x2c)) == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20b34 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x2c)) == (*(uint32_t *)(a4)) ) goto L_100d20ba0;  /* 0x100d20b44 */
    goto L_100d20b48;  /* 0x100d20b44 */
    *(uint64_t *)(frame + 0x4b0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x2c)) & (*(uint32_t *)(a4)) == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20b54 */
    uint64_t v8_b5c = dispatch_table_101dad4b8[((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0x2c)) & (*(uint32_t *)(a4)) == (*(uint32_t *)(a4)) ? 1 : 0)];  /* 0x100d20b5c */
    goto *(v8_b5c);  /* unresolved indirect jump */  /* 0x100d20b64 */
    *(uint64_t *)(frame + 0x4a0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0xafc)) == a0 ? 1 : 0);  /* 0x100d20b74 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0xafc)) == a0 ) goto L_100d20b88;  /* 0x100d20b84 */
    goto L_100d20a04;  /* 0x100d20b84 */
    *(uint64_t *)(frame + 0x490) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0xc);  /* 0x100d20b8c */
    goto *(dispatch_101dad4d8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + 0xc)]);  /* table 101dad4d8, 64 entries; first: 0x100d20bbc, 0x100d20a04, 0x100d212a4, 0x100d20a28, 0x100d212a4, 0x100d20a58 ... */  /* 0x100d20b9c */
    *(uint64_t *)(frame + 0x4c0) = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + *(uint32_t *)(a4));  /* 0x100d20ba8 */
    goto *(dispatch_101dad4a8[*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4 + *(uint32_t *)(a4))]);  /* table 101dad4a8, 64 entries; first: 0x100d20bbc, 0x100d20a04, 0x100d20a04, 0x100d20b68, 0x100d20a04, 0x100d20b88 ... */  /* 0x100d20bb8 */
    uint64_t t_bbc = sub_100d9e5a0(0x0, a1, a2, a3, a4, a5);  /* 0x100d20bbc */
    *(uint64_t *)(frame + 0x470) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ? 1 : 0);  /* 0x100d20bd0 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0 ) goto L_100d20a28;  /* 0x100d20be0 */
    goto L_100d212a4;  /* 0x100d20be0 */
    *(uint64_t *)(frame + 0x3e0) = (a1 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20bec */
    if ((a1 < (*(uint32_t *)(a4)) ) goto L_100d20cdc;  /* 0x100d20bfc */
    goto L_100d20c00;  /* 0x100d20bfc */
    *(uint64_t *)(frame + 0x3d0) = (a1 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20c08 */
    if ((a1 < (*(uint32_t *)(a4)) ) goto L_100d20d88;  /* 0x100d20c18 */
    goto L_100d20c1c;  /* 0x100d20c18 */
    *(uint64_t *)(frame + 0x3c0) = (a1 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20c24 */
    if ((a1 < (*(uint32_t *)(a4)) ) goto L_100d20ec4;  /* 0x100d20c34 */
    goto L_100d20c38;  /* 0x100d20c34 */
    *(uint64_t *)(frame + 0x1d0) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20c40 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d21168;  /* 0x100d20c50 */
    goto L_100d20c54;  /* 0x100d20c50 */
    *(uint64_t *)(frame + 0x1b0) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20c60 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d21188;  /* 0x100d20c70 */
    goto L_100d20c74;  /* 0x100d20c70 */
    goto L_100d2118c;  /* 0x100d20c78 */
L_100d20c7c:;
    *(uint64_t *)(frame + 0x3f0) = (a1 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20c84 */
    if ((a1 < (*(uint32_t *)(a4)) ) goto L_100d20dd4;  /* 0x100d20c94 */
    goto L_100d20c98;  /* 0x100d20c94 */
    *(uint64_t *)(frame + 0x130) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20ca0 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d20f10;  /* 0x100d20cb0 */
    goto L_100d20cb4;  /* 0x100d20cb0 */
    *(uint64_t *)(frame + 0x110) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20cc0 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20f30;  /* 0x100d20cd0 */
    goto L_100d20cd4;  /* 0x100d20cd0 */
    goto L_100d20f34;  /* 0x100d20cd8 */
L_100d20cdc:;
    *(uint64_t *)(frame + 0x3b0) = (a1 < (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20ce4 */
    if ((a1 < (*(uint32_t *)(a4)) ) goto L_100d20e18;  /* 0x100d20cf4 */
    goto L_100d20cf8;  /* 0x100d20cf4 */
    *(uint64_t *)(frame + 0x4ec) = *(uint8_t *)(a2);  /* 0x100d20cfc */
    *(uint64_t *)(frame + 0x320) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20d08 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d20f7c;  /* 0x100d20d18 */
    goto L_100d20d1c;  /* 0x100d20d18 */
    *(uint64_t *)(frame + 0x300) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20d28 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20f9c;  /* 0x100d20d38 */
    goto L_100d20d3c;  /* 0x100d20d38 */
    goto L_100d20fa0;  /* 0x100d20d40 */
L_100d20d44:;
    *(uint64_t *)(frame + 0xe0) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20d4c */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d20fd0;  /* 0x100d20d5c */
    goto L_100d20d60;  /* 0x100d20d5c */
    *(uint64_t *)(frame + 0xc0) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20d6c */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20ff0;  /* 0x100d20d7c */
    goto L_100d20d80;  /* 0x100d20d7c */
    goto L_100d20ff4;  /* 0x100d20d84 */
L_100d20d88:;
    *(uint64_t *)(frame + 0x4ec) = *(int16_t *)(a2);  /* 0x100d20d8c */
    *(uint64_t *)(frame + 0x2b0) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20d98 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d2103c;  /* 0x100d20da8 */
    goto L_100d20dac;  /* 0x100d20da8 */
    *(uint64_t *)(frame + 0x290) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20db8 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d2105c;  /* 0x100d20dc8 */
    goto L_100d20dcc;  /* 0x100d20dc8 */
    goto L_100d21060;  /* 0x100d20dd0 */
L_100d20dd4:;
    *(uint64_t *)(frame + 0x180) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20ddc */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d21090;  /* 0x100d20dec */
    goto L_100d20df0;  /* 0x100d20dec */
    *(uint64_t *)(frame + 0x160) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20dfc */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d210b0;  /* 0x100d20e0c */
    goto L_100d20e10;  /* 0x100d20e0c */
    goto L_100d210b4;  /* 0x100d20e14 */
L_100d20e18:;
    *(uint64_t *)(frame + 0x3a0) = (a1 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20e20 */
    if ((a1 == (*(uint32_t *)(a4)) ) goto L_100d20e34;  /* 0x100d20e30 */
    goto L_100d21340;  /* 0x100d20e30 */
    *(uint64_t *)(frame + 0x4ec) = *(int8_t *)(a2);  /* 0x100d20e38 */
    *(uint64_t *)(frame + 0x390) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20e44 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d2110c;  /* 0x100d20e54 */
    goto L_100d20e58;  /* 0x100d20e54 */
    *(uint64_t *)(frame + 0x370) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20e64 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d2112c;  /* 0x100d20e74 */
    goto L_100d20e78;  /* 0x100d20e74 */
    goto L_100d21130;  /* 0x100d20e7c */
L_100d20e80:;
    *(uint64_t *)(frame + 0x90) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20e88 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d211d4;  /* 0x100d20e98 */
    goto L_100d20e9c;  /* 0x100d20e98 */
    *(uint64_t *)(frame + 0x70) = (a4 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d20ea8 */
    if ((a4 == (*(uint32_t *)(a3)) ) goto L_100d211f8;  /* 0x100d20eb8 */
    goto L_100d20ebc;  /* 0x100d20eb8 */
    goto L_100d21200;  /* 0x100d20ec0 */
L_100d20ec4:;
    *(uint64_t *)(frame + 0x4ec) = *(uint16_t *)(a2);  /* 0x100d20ec8 */
    *(uint64_t *)(frame + 0x240) = (a3 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20ed4 */
    if ((a3 == (*(uint32_t *)(a4)) ) goto L_100d21248;  /* 0x100d20ee4 */
    goto L_100d20ee8;  /* 0x100d20ee4 */
    *(uint64_t *)(frame + 0x220) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20ef4 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d21268;  /* 0x100d20f04 */
    goto L_100d20f08;  /* 0x100d20f04 */
    goto L_100d2126c;  /* 0x100d20f0c */
L_100d20f10:;
    *(uint64_t *)(frame + 0x110) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20f1c */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20f30;  /* 0x100d20f2c */
    goto L_100d20cd4;  /* 0x100d20f2c */
L_100d20f34:;
    /* 0x100d20f3c: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d20f78;  /* 0x100d20f70 */
L_100d20f74:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d20f74 */
L_100d20f78:;
    goto L_100d22bb8;  /* 0x100d20f78 */
L_100d20f7c:;
    *(uint64_t *)(frame + 0x800) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20f88 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20f9c;  /* 0x100d20f98 */
    goto L_100d20d3c;  /* 0x100d20f98 */
L_100d20fa0:;
    /* 0x100d20fa8: fmov s0, s8 */
    uint64_t t_fb4 = sub_100d21f74(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d20fb4 */
    *(uint64_t *)(frame + 0x7e0) = t_fb4;  /* 0x100d20fb8 */
    goto *(dispatch_101dad608[t_fb4]);  /* table 101dad608, 64 entries; first: 0x100d20fcc, 0x100d210fc, 0x100d20dac, 0x100d2103c, 0x100d20dcc, 0x100d2105c ... */  /* 0x100d20fc8 */
    goto L_100d212a4;  /* 0x100d20fcc */
L_100d20fd0:;
    *(uint64_t *)(frame + 0x5c0) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d20fdc */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d20ff0;  /* 0x100d20fec */
    goto L_100d20d80;  /* 0x100d20fec */
L_100d20ff4:;
    /* 0x100d20ffc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21038;  /* 0x100d21030 */
L_100d21034:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21034 */
L_100d21038:;
    goto L_100d237e4;  /* 0x100d21038 */
L_100d2103c:;
    *(uint64_t *)(frame + 0xc90) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d21048 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d2105c;  /* 0x100d21058 */
    goto L_100d20dcc;  /* 0x100d21058 */
L_100d21060:;
    /* 0x100d21068: fmov s0, s8 */
    uint64_t t_1074 = sub_100d21344(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21074 */
    *(uint64_t *)(frame + 0xc70) = t_1074;  /* 0x100d21078 */
    goto *(dispatch_101dad638[t_1074]);  /* table 101dad638, 64 entries; first: 0x100d2108c, 0x100d21108, 0x100d20ee8, 0x100d21248, 0x100d20f08, 0x100d21268 ... */  /* 0x100d21088 */
    goto L_100d212a4;  /* 0x100d2108c */
L_100d21090:;
    *(uint64_t *)(frame + 0xb60) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d2109c */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d210b0;  /* 0x100d210ac */
    goto L_100d20e10;  /* 0x100d210ac */
L_100d210b4:;
    /* 0x100d210bc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d210f8;  /* 0x100d210f0 */
L_100d210f4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d210f4 */
L_100d210f8:;
    goto L_100d21f74;  /* 0x100d210f8 */
L_100d210fc:;
    *(uint8_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d21100 */
    goto L_100d212a4;  /* 0x100d21104 */
L_100d21108:;
    goto L_100d2129c;  /* 0x100d21108 */
L_100d2110c:;
    *(uint64_t *)(frame + 0x1270) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d21118 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d2112c;  /* 0x100d21128 */
    goto L_100d20e78;  /* 0x100d21128 */
L_100d21130:;
    /* 0x100d21138: fmov s0, s8 */
    uint64_t t_1144 = sub_100d21344(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21144 */
    *(uint64_t *)(frame + 0x1250) = t_1144;  /* 0x100d21148 */
    goto *(dispatch_101dad5d8[t_1144]);  /* table 101dad5d8, 64 entries; first: 0x100d21164, 0x100d2115c, 0x100d20d1c, 0x100d20f7c, 0x100d20d3c, 0x100d20f9c ... */  /* 0x100d21158 */
    *(uint8_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d21160 */
    goto L_100d212a4;  /* 0x100d21164 */
L_100d21168:;
    *(uint64_t *)(frame + 0x10b0) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d21174 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d21188;  /* 0x100d21184 */
    goto L_100d20c74;  /* 0x100d21184 */
L_100d2118c:;
    /* 0x100d21194: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d211d0;  /* 0x100d211c8 */
L_100d211cc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d211cc */
L_100d211d0:;
    goto L_100d21344;  /* 0x100d211d0 */
L_100d211d4:;
    /* 0x100d211d8: fmov s1, w8 */
    *(uint64_t *)(frame + 0x1470) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d211e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1474)) + (a4 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d211f4 */
    /* 0x100d211fc: fmov s2, w8 */
L_100d21200:;
    /* 0x100d21208: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21244;  /* 0x100d2123c */
L_100d21240:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21240 */
L_100d21244:;
    goto L_100d2439c;  /* 0x100d21244 */
L_100d21248:;
    *(uint64_t *)(frame + 0x1b20) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d21254 */
    if ((a4 == (*(uint32_t *)(a4)) ) goto L_100d21268;  /* 0x100d21264 */
    goto L_100d20f08;  /* 0x100d21264 */
L_100d2126c:;
    /* 0x100d21274: fmov s0, s8 */
    uint64_t t_1280 = sub_100d21f74(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21280 */
    *(uint64_t *)(frame + 0x1b00) = t_1280;  /* 0x100d21284 */
    goto *(dispatch_101dad668[t_1280]);  /* table 101dad668, 64 entries; first: 0x100d21298, 0x100d2129c, 0x100d20c54, 0x100d21168, 0x100d20c74, 0x100d21188 ... */  /* 0x100d21294 */
    goto L_100d212a4;  /* 0x100d21298 */
L_100d2129c:;
    *(uint16_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d212a0 */
L_100d212a4:;
    return t_1280;  /* 0x100d212c4 */
    /* 0x100d212cc: fmov d1, x8 */
    *(uint64_t *)(frame + 0x1e20) = (a4 == (*(uint32_t *)(a4)) ? 1 : 0);  /* 0x100d212d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e24)) + (a4 == (*(uint32_t *)(a4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d212e8 */
    /* 0x100d212f0: fmov d2, x8 */
L_100d212f4:;
    /* 0x100d212fc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21338;  /* 0x100d21330 */
L_100d21334:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21334 */
L_100d21338:;
    goto L_100d25004;  /* 0x100d21338 */
L_100d2133c:;
    uint64_t t_133c = sub_1017e26a8(*(uint32_t *)(a4), a2, a5, a6, a5, a6);  /* 0x100d2133c */
    uint64_t t_1340 = sub_1017e3c0c(t_133c, a2, a5, a6, a5, a6);  /* 0x100d21340 */
}

// ---- 0x100d21344..0x100d21f74 (780 insns) ----
uint64_t sub_100d21344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t t_1724;
    uint64_t t_1750;
    uint64_t t_1808;
    uint64_t t_1838;
    uint64_t t_1854;
    uint64_t t_1884;
    uint64_t t_1c08;
    uint64_t t_1c4c;
    uint64_t t_1cdc;
    uint64_t t_1cf4;
    uint64_t t_1d14;
    uint64_t t_1d3c;
    uint64_t v0_1834;
    uint64_t v0_1850;
    uint64_t v25_1bcc;
    uint64_t v8_1714;
    uint64_t v8_1780;
    uint64_t v8_17ec;
    uint64_t v8_1ac0;
    uint64_t v8_1eac;
    uint64_t v8_1f38;
    uint64_t v9_1774;
    uint64_t v9_1990;
    uint64_t v9_1a84;
    uint64_t v9_1b38;
    uint64_t v9_1e5c;
    uint64_t v9_1efc;
    uint64_t v9_1f14;
L_100d21344:;
    *(uint64_t *)(frame + 0xc) = a4;  /* 0x100d21374 */
    /* 0x100d21380: fmov s8, s0 */
    *(uint64_t *)(frame + 0x33c) = 0x101dad738;  /* 0x100d21398 */
    *(uint64_t *)(frame + 0x338) = (gt ? 1 : 0);  /* 0x100d213b0 */
    *(uint64_t *)(frame + 0x32c) = 0x101dad748;  /* 0x100d213c0 */
    *(uint64_t *)(frame + 0x31c) = 0x101d9f420;  /* 0x100d213cc */
    *(uint64_t *)(frame + 0x318) = 0x46b;  /* 0x100d213d4 */
    *(uint64_t *)(frame + 0x30c) = 0x101dad758;  /* 0x100d213e0 */
    *(uint64_t *)(frame + 0x2fc) = 0x101d9f420;  /* 0x100d213e4 */
    *(uint64_t *)(frame + 0x2f8) = 0x46d;  /* 0x100d213ec */
    *(uint64_t *)(frame + 0x2ec) = 0x101dad768;  /* 0x100d21400 */
    *(uint64_t *)(frame + 0x2dc) = 0x101dad778;  /* 0x100d21404 */
    *(uint64_t *)(frame + 0x2cc) = 0x101dad788;  /* 0x100d21410 */
    *(uint64_t *)(frame + 0x2bc) = 0x101d9f420;  /* 0x100d21418 */
    *(uint64_t *)(frame + 0x2b8) = 0x479;  /* 0x100d21424 */
    *(uint64_t *)(frame + 0x2ac) = 0x101dad798;  /* 0x100d21430 */
    *(uint64_t *)(frame + 0x29c) = 0x101dad7a8;  /* 0x100d2143c */
    *(uint64_t *)(frame + 0x20) = a5 & 0x100000;  /* 0x100d21444 */
    *(uint64_t *)(frame + 0x28c) = 0x101d9f420;  /* 0x100d21448 */
    *(uint64_t *)(frame + 0x18) = a5 ubfx 0x14;  /* 0x100d21450 */
    *(uint64_t *)(frame + 0x288) = 0x474;  /* 0x100d21458 */
    *(uint64_t *)(frame + 0x27c) = 0x101dad7b8;  /* 0x100d21464 */
    *(uint64_t *)(frame + 0x26c) = 0x101dad7c8;  /* 0x100d21470 */
    *(uint64_t *)(frame + 0x25c) = 0x101d9f420;  /* 0x100d21474 */
    *(uint64_t *)(frame + 0x258) = 0x478;  /* 0x100d2147c */
    *(uint64_t *)(frame + 0x24c) = 0x101d9f420;  /* 0x100d21480 */
    *(uint64_t *)(frame + 0x248) = 0x478;  /* 0x100d21484 */
    *(uint64_t *)(frame + 0x23c) = 0x101d9f420;  /* 0x100d21488 */
    *(uint64_t *)(frame + 0x238) = 0x479;  /* 0x100d21494 */
    *(uint64_t *)(frame + 0x22c) = 0x101dad7d8;  /* 0x100d21498 */
    *(uint64_t *)(frame + 0x21c) = 0x101dad7e8;  /* 0x100d214a4 */
    *(uint64_t *)(frame + 0x20c) = 0x101d9f420;  /* 0x100d214a8 */
    *(uint64_t *)(frame + 0x208) = 0x47c;  /* 0x100d214b0 */
    *(uint64_t *)(frame + 0x1fc) = 0x101dad7f8;  /* 0x100d214c4 */
    *(uint64_t *)(frame + 0x1ec) = 0x101dad808;  /* 0x100d214c8 */
    *(uint64_t *)(frame + 0x1dc) = 0x101d9f420;  /* 0x100d214cc */
    *(uint64_t *)(frame + 0x1d8) = 0x47f;  /* 0x100d214dc */
    *(uint64_t *)(frame + 0x1cc) = 0x101dad818;  /* 0x100d214e0 */
    *(uint64_t *)(frame + 0x1bc) = 0x101d9f420;  /* 0x100d214e4 */
    *(uint64_t *)(frame + 0x1b8) = 0x49a;  /* 0x100d214f4 */
    *(uint64_t *)(frame + 0x1ac) = 0x101dad828;  /* 0x100d214f8 */
    *(uint64_t *)(frame + 0x19c) = 0x101d9f420;  /* 0x100d214fc */
    *(uint64_t *)(frame + 0x198) = 0x484;  /* 0x100d2150c */
    *(uint64_t *)(frame + 0x18c) = 0x101dad838;  /* 0x100d21510 */
    *(uint64_t *)(frame + 0x17c) = 0x101dad848;  /* 0x100d21524 */
    *(uint64_t *)(frame + 0x16c) = 0x101dad858;  /* 0x100d21528 */
    *(uint64_t *)(frame + 0x15c) = 0x101d9f420;  /* 0x100d2152c */
    *(uint64_t *)(frame + 0x158) = 0x487;  /* 0x100d21534 */
    *(uint64_t *)(frame + 0x14c) = 0x101d9f420;  /* 0x100d21538 */
    *(uint64_t *)(frame + 0x148) = 0x489;  /* 0x100d21540 */
    *(uint64_t *)(frame + 0x13c) = 0x101d9f420;  /* 0x100d21544 */
    *(uint64_t *)(frame + 0x138) = 0x489;  /* 0x100d21548 */
    *(uint64_t *)(frame + 0x12c) = 0x101dad868;  /* 0x100d21554 */
    *(uint64_t *)(frame + 0x11c) = 0x101d9f420;  /* 0x100d21558 */
    *(uint64_t *)(frame + 0x118) = 0x48b;  /* 0x100d21560 */
    *(uint64_t *)(frame + 0x10c) = 0x101dad878;  /* 0x100d2156c */
    *(uint64_t *)(frame + 0xfc) = 0x101d9f420;  /* 0x100d21570 */
    *(uint64_t *)(frame + 0xf8) = 0x48e;  /* 0x100d21578 */
    *(uint64_t *)(frame + 0xec) = 0x101d9f420;  /* 0x100d2157c */
    *(uint64_t *)(frame + 0xe8) = 0x48e;  /* 0x100d21580 */
    *(uint64_t *)(frame + 0xdc) = 0x101dad888;  /* 0x100d2158c */
    *(uint64_t *)(frame + 0xcc) = 0x101dad898;  /* 0x100d21598 */
    *(uint64_t *)(frame + 0xbc) = 0x101dad8a8;  /* 0x100d215a4 */
    *(uint64_t *)(frame + 0xac) = 0x101d9f420;  /* 0x100d215a8 */
    *(uint64_t *)(frame + 0xa8) = 0x498;  /* 0x100d215b0 */
    *(uint64_t *)(frame + 0x9c) = 0x101dad8b8;  /* 0x100d215bc */
    *(uint64_t *)(frame + 0x8c) = 0x101dad8c8;  /* 0x100d215c8 */
    *(uint64_t *)(frame + 0x7c) = 0x101d9f420;  /* 0x100d215cc */
    *(uint64_t *)(frame + 0x78) = 0x495;  /* 0x100d215d4 */
    *(uint64_t *)(frame + 0x6c) = 0x101dad8d8;  /* 0x100d215e0 */
    *(uint64_t *)(frame + 0x5c) = 0x101dad8e8;  /* 0x100d215ec */
    *(uint64_t *)(frame + 0x4c) = 0x101d9f420;  /* 0x100d215f0 */
    *(uint64_t *)(frame + 0x48) = 0x498;  /* 0x100d215fc */
    *(uint64_t *)(frame + 0x3c) = 0x101dad8f8;  /* 0x100d21600 */
    *(uint64_t *)(frame + 0x2c) = 0x101d9f420;  /* 0x100d21604 */
    *(uint64_t *)(frame + 0x28) = 0x49a;  /* 0x100d21610 */
    if ((gt ) goto L_100d2163c;  /* 0x100d21618 */
    goto L_100d2161c;  /* 0x100d21618 */
    *(uint64_t *)(frame + 0x328) = (a3 == a2 ? 1 : 0);  /* 0x100d21628 */
    if ((a3 == a2 ) goto L_100d216a0;  /* 0x100d21638 */
    goto L_100d2163c;  /* 0x100d21638 */
    *(uint64_t *)(frame + 0x8) = (0x0 | a5) & (a5 ubfx 0x8) ^ 0x0 ^ 0x1;  /* 0x100d2164c */
    *(uint64_t *)(frame + 0x24) = a0 & 0xfffffffe;  /* 0x100d21654 */
    /* 0x100d21658: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x1c) = 0x1;  /* 0x100d21660 */
    *(uint64_t *)(frame + 0x308) = (a3 != a2 ? 0 : 0x0);  /* 0x100d21668 */
    goto *(dispatch_101dad758[(a3 != a2 ? 0 : 0x0)]);  /* table 101dad758, 64 entries; first: 0x100d2167c, 0x100d216f0, 0x100d21768, 0x100d21720, 0x100d21768, 0x100d2173c ... */  /* 0x100d21678 */
    *(uint64_t *)(frame + 0x2e8) = ((*(uint32_t *)((x22 + 0x25d1) + -4305)) == 0x1 ? 1 : 0);  /* 0x100d2168c */
    if (((*(uint32_t *)((x22 + 0x25d1) + -4305)) == 0x1 ) goto L_100d21720;  /* 0x100d2169c */
    goto L_100d21768;  /* 0x100d2169c */
    *(uint64_t *)(frame + 0x8) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) | a5 & (0x101dad768 ^ ((a5 & 0x400) | a2 != 0x0 ? 1 : 0)) ^ 0x1;  /* 0x100d216c0 */
    *(uint64_t *)(frame + 0x24) = a0 & 0xfffffffe;  /* 0x100d216c8 */
    /* 0x100d216cc: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x1c) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) + 0x1;  /* 0x100d216d4 */
    *(uint64_t *)(frame + 0x308) = ((a5 & 0x400) | a2 != 0x0 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0));  /* 0x100d216dc */
    goto *(dispatch_101dad758[((a5 & 0x400) | a2 != 0x0 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0))]);  /* table 101dad758, 64 entries; first: 0x100d2167c, 0x100d216f0, 0x100d21768, 0x100d21720, 0x100d21768, 0x100d2173c ... */  /* 0x100d216ec */
    /* 0x100d216f0: scvtf s0, w25 */
    /* 0x100d216f8: fmul s8, s1, s0 */
    *(uint64_t *)(frame + 0x2e8) = ((*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) == (*(uint32_t *)((x22 + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d2170c */
    uint64_t v8_1714 = dispatch_table_101dad768[((*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) == (*(uint32_t *)((x22 + 0x25d1) + 0x7)) ? 1 : 0)];  /* 0x100d21714 */
    goto *(v8_1714);  /* unresolved indirect jump */  /* 0x100d2171c */
    uint64_t t_1724 = sub_100da4160(*(uint32_t *)((x22 + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d21724 */
    *(uint64_t *)(frame + 0x2d8) = t_1724;  /* 0x100d21728 */
    goto *(dispatch_101dad778[t_1724]);  /* table 101dad778, 64 entries; first: 0x100d21768, 0x100d2173c, 0x100d21768, 0x100d2196c, 0x100d21798, 0x100d217cc ... */  /* 0x100d21738 */
    /* 0x100d21744: fmov s1, #0.50000000 */
    /* 0x100d21748: fmul s0, s0, s1 */
    uint64_t t_1750 = sub_100ded608(*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d21750 */
    *(uint64_t *)(frame + 0x2c8) = t_1750;  /* 0x100d21754 */
    goto *(dispatch_101dad788[t_1750]);  /* table 101dad788, 64 entries; first: 0x100d21768, 0x100d2196c, 0x100d21798, 0x100d217cc, 0x100d217f8, 0x100d21814 ... */  /* 0x100d21764 */
    uint64_t v9_1774 = (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)))) | (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)));  /* 0x100d21774 */
    uint64_t v8_1780 = ((*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)))) + v9_1774 == (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? 1 : 0);  /* 0x100d21780 */
    *(uint64_t *)(frame + 0x2a8) = v8_1780;  /* 0x100d21784 */
    goto *(dispatch_101dad798[v8_1780]);  /* table 101dad798, 64 entries; first: 0x100d21798, 0x100d217cc, 0x100d217f8, 0x100d21814, 0x100d218a4, 0x100d21918 ... */  /* 0x100d21794 */
    /* 0x100d21798: movi d0, #0000000000000000 */
    /* 0x100d217a4: fmul s1, s0, s8 */
    /* 0x100d217a8: fnmul s0, s0, s8 */
    /* 0x100d217b4: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = (a5 == (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? 1 : 0);  /* 0x100d217b8 */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ) goto L_100d21a60;  /* 0x100d217c8 */
    goto L_100d21a44;  /* 0x100d217c8 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d217d0 */
    *(uint64_t *)(frame + 0x8) = a3;  /* 0x100d217d0 */
    *(uint64_t *)(frame + 0x298) = ((a0 & 0xfffffffe) != (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? 1 : 0);  /* 0x100d217e4 */
    uint64_t v8_17ec = dispatch_table_101dad7a8[((a0 & 0xfffffffe) != (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? 1 : 0)];  /* 0x100d217ec */
    goto *(v8_17ec);  /* unresolved indirect jump */  /* 0x100d217f4 */
    uint64_t t_1808 = sub_100d31b48(a4, *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a2, a3, a4, a5);  /* 0x100d21808 */
    goto L_100d21820;  /* 0x100d21810 */
L_100d21814:;
L_100d21820:;
    uint64_t v0_1834 = ((*(uint32_t *)((x22 + 0x25d1) - (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))))) == (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)) : *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)));  /* 0x100d21834 */
    uint64_t t_1838 = sub_100dec454(v0_1834, *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a2, a3, a4, a5);  /* 0x100d21838 */
    uint64_t v0_1850 = ((*(uint32_t *)((x22 + 0x25d1) - (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))))) == (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) ? *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)) : *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)));  /* 0x100d21850 */
    uint64_t t_1854 = sub_100dec454(v0_1850, *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a2, a3, a4, a5);  /* 0x100d21854 */
    /* 0x100d2185c: fmov s0, #1.00000000 */
    /* 0x100d21860: fmov s1, #10.00000000 */
    /* 0x100d21864: fcsel s1, s1, s0, ne */
    /* 0x100d21874: fcsel s1, s2, s1, ne */
    /* 0x100d2187c: fcsel s9, s1, s0, eq */
    uint64_t t_1884 = sub_100df6eb0(a5 ubfx 0x14, *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a2, a3, a4, a5);  /* 0x100d21884 */
    /* 0x100d21888: fmul s9, s0, s9 */
    *(uint64_t *)(frame + 0x278) = (*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) >> 0x3dcccccd;  /* 0x100d21890 */
    goto *(dispatch_101dad7b8[(*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) >> 0x3dcccccd]);  /* table 101dad7b8, 64 entries; first: 0x100d218a4, 0x100d21918, 0x100d218c8, 0x100d219f4, 0x100d21a44, 0x100d21a60 ... */  /* 0x100d218a0 */
    *(uint64_t *)(frame + 0x268) = ((*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d218ac */
    if (((*(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7))) < 0x3dcccccd ) goto L_100d219f4;  /* 0x100d218c4 */
    goto L_100d218c8;  /* 0x100d218c4 */
    /* 0x100d218cc: scvtf s0, w8 */
    ___exp10f(t_1884, *(uint32_t *)((x22 + 0x25d1) + *(uint32_t *)((x22 + 0x25d1) + 0x7)), a2);  /* 0x100d218d0 */
    /* 0x100d218d4: fcmp s8, s0 */
    /* 0x100d218d8: fcsel s0, s8, s0, ge */
    /* 0x100d218e4: fmul s1, s9, s0 */
    /* 0x100d218e8: fnmul s0, s9, s0 */
    /* 0x100d218f4: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = (a5 == 0x3dcccccd ? 1 : 0);  /* 0x100d218f8 */
    if ((a5 == 0x3dcccccd ) goto L_100d21a60;  /* 0x100d21914 */
    goto L_100d21a44;  /* 0x100d21914 */
    /* 0x100d2191c: fmov s0, w8 */
    /* 0x100d21920: fcmp s8, s0 */
    /* 0x100d21924: fcsel s0, s8, s0, ge */
    /* 0x100d21930: fmul s1, s9, s0 */
    /* 0x100d21934: fnmul s0, s9, s0 */
    /* 0x100d21940: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = (a5 == 0x3dcccccd ? 1 : 0);  /* 0x100d21944 */
    if ((a5 == 0x3dcccccd ) goto L_100d21a60;  /* 0x100d21968 */
    goto L_100d21a44;  /* 0x100d21968 */
    uint64_t v9_1990 = ((a5 | (*(uint32_t *)((x22 + 0x25d1) + (a5 ubfx 0x14) + 0x3dcccccd))) == (*(uint32_t *)((x22 + 0x25d1) + (a5 ubfx 0x14) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d21990 */
    /* 0x100d2199c: fmul s1, s0, s1 */
    /* 0x100d219a4: fcsel s0, s1, s0, ne */
    /* 0x100d219b4: fmov s1, #10.00000000 */
    /* 0x100d219b8: fmul s1, s0, s1 */
    /* 0x100d219bc: bics wzr, w9, w8 */
    /* 0x100d219c0: fcsel s0, s1, s0, ne */
    /* 0x100d219cc: fmul s1, s0, s8 */
    /* 0x100d219d0: fnmul s0, s0, s8 */
    /* 0x100d219dc: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = (a5 == 0x3c23d70a ? 1 : 0);  /* 0x100d219e0 */
    if ((a5 == 0x3c23d70a ) goto L_100d21a60;  /* 0x100d219f0 */
    goto L_100d21a44;  /* 0x100d219f0 */
    /* 0x100d21a00: fcmp s8, s0 */
    /* 0x100d21a04: fcsel s0, s8, s0, ge */
    /* 0x100d21a10: fmul s1, s9, s0 */
    /* 0x100d21a14: fnmul s0, s9, s0 */
    /* 0x100d21a20: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = (a5 == (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21a24 */
    if ((a5 == (*(uint32_t *)(0x13db2970a + a1)) ) goto L_100d21a60;  /* 0x100d21a40 */
    goto L_100d21a44;  /* 0x100d21a40 */
    *(uint64_t *)(frame + 0x218) = ((a3 subs a2) > (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21a4c */
    if (((a3 subs a2) > (*(uint32_t *)(0x13db2970a + a1)) ) goto L_100d21b0c;  /* 0x100d21a5c */
    goto L_100d21a60;  /* 0x100d21a5c */
    *(uint64_t *)(frame + 0x1f8) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) + 0x1 | (a5 & (*(uint32_t *)(0x13db2970a + a1))) & (*(uint32_t *)(0x13db2970a + a1));  /* 0x100d21a78 */
    uint64_t v9_1a84 = dispatch_table_101dad7f8[((a5 & 0x400) | a2 != 0x0 ? 1 : 0) + 0x1 | (a5 & (*(uint32_t *)(0x13db2970a + a1))) & (*(uint32_t *)(0x13db2970a + a1))];  /* 0x100d21a84 */
    goto *(v9_1a84);  /* unresolved indirect jump */  /* 0x100d21a8c */
    /* 0x100d21a94: fcmp s10, #0.0 */
    /* 0x100d21a98: ccmp w9, w21, #8, gt */
    *(uint64_t *)(frame + 0x1e8) = ((a3 subs a2) >= (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21aa0 */
    if (((a3 subs a2) >= (*(uint32_t *)(0x13db2970a + a1)) ) goto L_100d21ad8;  /* 0x100d21ab0 */
    goto L_100d21ab4;  /* 0x100d21ab0 */
    /* 0x100d21ab4: fcmp s10, #0.0 */
    /* 0x100d21ab8: ccmp w9, w27, #0, mi */
    uint64_t v8_1ac0 = (*(uint8_t *)((a3 subs a2) + *(uint32_t *)(0x13db2970a + a1))) | ((a3 subs a2) <= (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21ac0 */
    *(uint64_t *)(frame + 0x1c8) = v8_1ac0;  /* 0x100d21ac4 */
    goto *(dispatch_101dad818[v8_1ac0]);  /* table 101dad818, 64 entries; first: 0x100d21b5c, 0x100d21ad8, 0x100d21b78, 0x100d21c80, 0x100d21ae4, 0x100d21b9c ... */  /* 0x100d21ad4 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = 0;  /* 0x100d21adc */
    *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21ae0 */
L_100d21ae4:;
    return *(uint32_t *)(0x13db2970a + a1);  /* 0x100d21b08 */
    /* 0x100d21b0c: ucvtf s0, w25 */
    /* 0x100d21b10: fdiv s10, s10, s0 */
    *(uint64_t *)(frame + 0x558) = (*(uint32_t *)(frame + 0x37c)) | (a5 & (*(uint32_t *)(0x13db2970a + a1))) & (*(uint32_t *)(0x13db2970a + a1));  /* 0x100d21b2c */
    uint64_t v9_1b38 = dispatch_table_101dad7f8[(*(uint32_t *)(frame + 0x37c)) | (a5 & (*(uint32_t *)(0x13db2970a + a1))) & (*(uint32_t *)(0x13db2970a + a1))];  /* 0x100d21b38 */
    goto *(v9_1b38);  /* unresolved indirect jump */  /* 0x100d21b40 */
    *(uint64_t *)(frame + 0x528) = (*(uint8_t *)((a3 subs a2) + *(uint32_t *)(0x13db2970a + a1))) | 0;  /* 0x100d21b48 */
    goto *(dispatch_101dad818[(*(uint8_t *)((a3 subs a2) + *(uint32_t *)(0x13db2970a + a1))) | 0]);  /* table 101dad818, 64 entries; first: 0x100d21b5c, 0x100d21ad8, 0x100d21b78, 0x100d21c80, 0x100d21ae4, 0x100d21b9c ... */  /* 0x100d21b58 */
    /* 0x100d21b5c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x508) = ((a3 subs a2) != (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21b64 */
    if (((a3 subs a2) != (*(uint32_t *)(0x13db2970a + a1)) ) goto L_100d21c80;  /* 0x100d21b74 */
    goto L_100d21b78;  /* 0x100d21b74 */
    *(uint64_t *)(frame + 0x4e8) = (*(uint8_t *)(x22 + 0x25d1)) & (*(uint32_t *)(0x13db2970a + a1));  /* 0x100d21b84 */
    goto *(dispatch_101dad838[(*(uint8_t *)(x22 + 0x25d1)) & (*(uint32_t *)(0x13db2970a + a1))]);  /* table 101dad838, 64 entries; first: 0x100d21ae4, 0x100d21b9c, 0x100d21cb4, 0x100d21bbc, 0x100d21cd4, 0x100d21ce8 ... */  /* 0x100d21b98 */
    *(uint64_t *)(frame + 0x4d8) = (a5 == (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0);  /* 0x100d21ba8 */
    if ((a5 == (*(uint32_t *)(0x13db2970a + a1)) ) goto L_100d21bbc;  /* 0x100d21bb8 */
    goto L_100d21cb4;  /* 0x100d21bb8 */
    /* 0x100d21bc0: fcvtzs w8, s0 */
    uint64_t v25_1bcc = (*(uint32_t *)(a1)) & (dispatch_table_101dad848[(a5 == (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0)]) + (*(uint32_t *)(a1)) | (dispatch_table_101dad848[(a5 == (*(uint32_t *)(0x13db2970a + a1)) ? 1 : 0)]);  /* 0x100d21bcc */
    /* 0x100d21bd0: movi d8, #0000000000000000 */
    *(uint64_t *)(frame + 0x488) = (a5 ubfx (*(uint32_t *)((x22 + 0x25d1) + 0x3))) csinc 0;  /* 0x100d21be4 */
    /* 0x100d21bf0: movi d9, #0000000000000000 */
    goto *(dispatch_101dad868[(a5 ubfx (*(uint32_t *)((x22 + 0x25d1) + 0x3))) csinc 0]);  /* table 101dad868, 64 entries; first: 0x100d21bfc, 0x100d21d68, 0x100d21c30, 0x100d21d88, 0x100d21f24, 0x100d21dc8 ... */  /* 0x100d21bf8 */
    uint64_t t_1c08 = sub_100d6a7a0(*(uint64_t *)(frame + 0x36c), a0, v25_1bcc, a3, a4, a5);  /* 0x100d21c08 */
    *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21c18 */
    *(uint64_t *)(frame + 0x468) = (a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d21c1c */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ) goto L_100d21d88;  /* 0x100d21c2c */
    goto L_100d21c30;  /* 0x100d21c2c */
    /* 0x100d21c30: movi d1, #0000000000000000 */
    /* 0x100d21c48: fmov s0, s8 */
    uint64_t t_1c4c = sub_100d6a0c4(a0, t_1c08, a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), a5);  /* 0x100d21c4c */
    /* 0x100d21c50: fsub s0, s0, s9 */
    /* 0x100d21c58: fsub s0, s1, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c5c */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)(a1)) == t_1c08 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0));  /* 0x100d21c6c */
    goto *(dispatch_101dad888[((*(uint32_t *)(a1)) == t_1c08 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0))]);  /* table 101dad888, 64 entries; first: 0x100d21f24, 0x100d21dc8, 0x100d21de0, 0x100d21e44, 0x100d21f24, 0x100d21e88 ... */  /* 0x100d21c7c */
    /* 0x100d21c84: fadd s0, s10, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c88 */
    *(uint8_t *)(x22 + 0x25d1) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c90 */
    *(uint64_t *)(frame + 0x4d8) = (a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d21ca0 */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ) goto L_100d21bbc;  /* 0x100d21cb0 */
    goto L_100d21cb4;  /* 0x100d21cb0 */
    *(uint64_t *)(frame + 0x4c8) = ((*(uint32_t *)(frame + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d21cc0 */
    if (((*(uint32_t *)(frame + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ) goto L_100d21ce8;  /* 0x100d21cd0 */
    goto L_100d21cd4;  /* 0x100d21cd0 */
    uint64_t t_1cdc = sub_100d31b48(*(uint64_t *)(frame + 0x36c), *(uint32_t *)((x22 + 0x25d1) + 0x3), a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), a5);  /* 0x100d21cdc */
    /* 0x100d21ce0: scvtf s1, w0 */
    goto L_100d21cec;  /* 0x100d21ce4 */
L_100d21ce8:;
    /* 0x100d21ce8: fmov s1, #1.00000000 */
L_100d21cec:;
    uint64_t t_1cf4 = (uint64_t)_powf(t_1cdc, *(uint32_t *)((x22 + 0x25d1) + 0x3), a0);  /* 0x100d21cf4 */
    /* 0x100d21cf8: fmov s8, s0 */
    /* 0x100d21cfc: movi d1, #0000000000000000 */
    uint64_t t_1d14 = sub_100d6a0c4(a0, *(uint32_t *)(a1), a0, a1, 0x3dcccccd, a5);  /* 0x100d21d14 */
    /* 0x100d21d18: fmov s9, s0 */
    /* 0x100d21d20: fadd s0, s9, s0 */
    /* 0x100d21d24: movi d2, #0000000000000000 */
    /* 0x100d21d38: fmov s1, s8 */
    uint64_t t_1d3c = sub_100d6a460(a0, a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), 0x3dcccccd, a5);  /* 0x100d21d3c */
    *(uint64_t *)(frame + 0x488) = (a5 ubfx (*(uint32_t *)((x22 + 0x25d1) + 0x3))) csinc 0;  /* 0x100d21d54 */
    goto *(dispatch_101dad868[(a5 ubfx (*(uint32_t *)((x22 + 0x25d1) + 0x3))) csinc 0]);  /* table 101dad868, 64 entries; first: 0x100d21bfc, 0x100d21d68, 0x100d21c30, 0x100d21d88, 0x100d21f24, 0x100d21dc8 ... */  /* 0x100d21d64 */
    *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21d70 */
    *(uint64_t *)(frame + 0x468) = (a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d21d74 */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ) goto L_100d21d88;  /* 0x100d21d84 */
    goto L_100d21c30;  /* 0x100d21d84 */
    /* 0x100d21d9c: scvtf s0, w9 */
    /* 0x100d21da4: fsub s0, s1, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21da8 */
    *(uint64_t *)(frame + 0x438) = ((*(uint32_t *)(a1)) == t_1d3c ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0));  /* 0x100d21db4 */
    goto *(dispatch_101dad888[((*(uint32_t *)(a1)) == t_1d3c ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0))]);  /* table 101dad888, 64 entries; first: 0x100d21f24, 0x100d21dc8, 0x100d21de0, 0x100d21e44, 0x100d21f24, 0x100d21e88 ... */  /* 0x100d21dc4 */
    *(uint64_t *)(frame + 0x428) = *(uint32_t *)(frame + 0x368);  /* 0x100d21dcc */
    goto *(dispatch_101dad898[*(uint32_t *)(frame + 0x368)]);  /* table 101dad898, 64 entries; first: 0x100d21de0, 0x100d21e44, 0x100d21f24, 0x100d21e88, 0x100d21dfc, 0x100d21ec4 ... */  /* 0x100d21ddc */
    *(uint64_t *)(frame + 0x3f8) = (t_1d3c < a0 ? 1 : 0);  /* 0x100d21de8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3fc)) + (t_1d3c < a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d21df8 */
    /* 0x100d21dfc: fcmp s10, #0.0 */
    /* 0x100d21e00: ccmp w25, w8, #4, mi */
    /* 0x100d21e08: ccmp w9, #8, #4, gt */
    *(uint64_t *)(frame + 0x3e8) = (t_1d3c != a0 ? 1 : 0);  /* 0x100d21e10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3ec)) + (t_1d3c != a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d21e20 */
    *(uint64_t *)(frame + 0x3c8) = (t_1d3c > a1 ? 1 : 0);  /* 0x100d21e2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + (t_1d3c > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d21e40 */
    uint64_t v9_1e5c = (a1 - ((*(uint32_t *)(frame + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0) ^ t_1d3c) + ((*(uint32_t *)(frame + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0) & ~ t_1d3c;  /* 0x100d21e5c */
    *(uint64_t *)(frame + 0x418) = ((t_1d3c + (t_1d3c < t_1d3c ? v9_1e5c : 0)) > a1 ? 1 : 0);  /* 0x100d21e74 */
    if (((t_1d3c + (t_1d3c < t_1d3c ? v9_1e5c : 0)) > a1 ) goto L_100d21e88;  /* 0x100d21e84 */
    goto L_100d21f24;  /* 0x100d21e84 */
    uint64_t v8_1eac = ((*(uint32_t *)(a1)) == (t_1d3c cinc (*(uint32_t *)((x22 + 0x25d1) + 0x3))) - a1 + (t_1d3c + (t_1d3c < t_1d3c ? v9_1e5c : 0)) ? 1 : 0);  /* 0x100d21eac */
    *(uint64_t *)(frame + 0x398) = v8_1eac;  /* 0x100d21eb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + v8_1eac));  /* unresolved indirect jump */  /* 0x100d21ec0 */
    *(uint64_t *)(frame + 0x3c8) = (t_1d3c > a1 ? 1 : 0);  /* 0x100d21ecc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + (t_1d3c > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d21edc */
    /* 0x100d21eec: fcmp s10, #0.0 */
    /* 0x100d21ef0: ccmp w27, w8, #0, gt */
    uint64_t v9_1efc = ((*(uint32_t *)(frame + 0x384)) == (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0) csinc 0 cinc (*(uint32_t *)((x22 + 0x25d1) + 0x3));  /* 0x100d21efc */
    *(uint64_t *)(frame + 0x3b8) = (v9_1efc + (*(uint32_t *)((x22 + 0x25d1) + 0x3))) & (*(uint32_t *)((x22 + 0x25d1) + 0x3));  /* 0x100d21f08 */
    uint64_t v9_1f14 = *(uint64_t *)((*(uint64_t *)(frame + 0x3bc)) + (v9_1efc + (*(uint32_t *)((x22 + 0x25d1) + 0x3))) & (*(uint32_t *)((x22 + 0x25d1) + 0x3)));  /* 0x100d21f14 */
    goto *(v9_1f14);  /* unresolved indirect jump */  /* 0x100d21f20 */
    *(uint64_t *)(frame + 0x398) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + v8_1eac)) == t_1d3c ? 1 : 0);  /* 0x100d21f30 */
    uint64_t v8_1f38 = *(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + v8_1eac)) == t_1d3c ? 1 : 0));  /* 0x100d21f38 */
    goto *(v8_1f38);  /* unresolved indirect jump */  /* 0x100d21f40 */
    *(uint64_t *)(frame + 0x398) = (v8_1f38 == a1 ? 1 : 0);  /* 0x100d21f50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + (v8_1f38 == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d21f64 */
    *(uint64_t *)(a1) = a1;  /* 0x100d21f68 */
    goto L_100d21ae4;  /* 0x100d21f70 */
}

// ---- 0x100d21f74..0x100d22bb8 (785 insns) ----
uint64_t sub_100d21f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x610];
    uint64_t t_2344;
    uint64_t t_2370;
    uint64_t t_24f0;
    uint64_t t_2520;
    uint64_t t_253c;
    uint64_t t_2570;
    uint64_t t_27c0;
    uint64_t t_2804;
    uint64_t t_28a0;
    uint64_t t_28b8;
    uint64_t t_28d8;
    uint64_t v0_251c;
    uint64_t v0_2538;
    uint64_t v0_2724;
    uint64_t v10_2444;
    uint64_t v10_2a0c;
    uint64_t v17_26bc;
    uint64_t v17_26e8;
    uint64_t v17_2700;
    uint64_t v17_271c;
    uint64_t v17_2740;
    uint64_t v17_2764;
    uint64_t v21_2508;
    uint64_t v25_2a60;
    uint64_t v8_2328;
    uint64_t v8_238c;
    uint64_t v8_23a0;
    uint64_t v8_23d8;
    uint64_t v8_2414;
    uint64_t v8_24c8;
    uint64_t v8_2578;
    uint64_t v8_2594;
    uint64_t v8_25e4;
    uint64_t v8_26a4;
    uint64_t v8_270c;
    uint64_t v8_2738;
    uint64_t v8_2750;
    uint64_t v8_2790;
    uint64_t v8_2798;
    uint64_t v8_2944;
    uint64_t v8_294c;
    uint64_t v8_2a9c;
    uint64_t v8_2b0c;
    uint64_t v8_2b98;
    uint64_t v8_2ba0;
    uint64_t v9_2394;
    uint64_t v9_2420;
    uint64_t v9_2464;
    uint64_t v9_25f8;
    uint64_t v9_26c8;
    uint64_t v9_26d0;
    uint64_t v9_272c;
    uint64_t v9_2838;
    uint64_t v9_2a1c;
L_100d21f74:;
    /* 0x100d21fb0: fmov s8, s0 */
    *(uint64_t *)(frame + 0x344) = 0x101dad908;  /* 0x100d21fc8 */
    *(uint64_t *)(frame + 0x340) = (hi ? 1 : 0);  /* 0x100d21fe0 */
    *(uint64_t *)(frame + 0x334) = 0x101dad918;  /* 0x100d21ff0 */
    *(uint64_t *)(frame + 0x324) = 0x101d9f420;  /* 0x100d21ffc */
    *(uint64_t *)(frame + 0x320) = 0x49d;  /* 0x100d2200c */
    *(uint64_t *)(frame + 0x314) = 0x101dad928;  /* 0x100d22010 */
    *(uint64_t *)(frame + 0x304) = 0x101d9f420;  /* 0x100d22014 */
    *(uint64_t *)(frame + 0x300) = 0x49f;  /* 0x100d22024 */
    *(uint64_t *)(frame + 0x2f4) = 0x101dad938;  /* 0x100d22028 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dad948;  /* 0x100d2203c */
    *(uint64_t *)(frame + 0x2d4) = 0x101dad958;  /* 0x100d22040 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d9f420;  /* 0x100d22048 */
    *(uint64_t *)(frame + 0x14) = *(uint64_t *)(0x1020f86a0);  /* 0x100d2204c */
    *(uint64_t *)(frame + 0x2c0) = 0x4ab;  /* 0x100d22058 */
    *(uint64_t *)(frame + 0x2b4) = 0x101dad968;  /* 0x100d22064 */
    *(uint64_t *)(frame + 0x2a4) = 0x101dad978;  /* 0x100d22070 */
    *(uint64_t *)(frame + 0x294) = 0x101d9f420;  /* 0x100d22078 */
    *(uint64_t *)(frame + 0x290) = 0x4a6;  /* 0x100d22084 */
    *(uint64_t *)(frame + 0x284) = 0x101dad988;  /* 0x100d22090 */
    *(uint64_t *)(frame + 0x274) = 0x101dad998;  /* 0x100d2209c */
    *(uint64_t *)(frame + 0x10) = (a5 ^ 0xffefffff) & a5;  /* 0x100d220a0 */
    *(uint64_t *)(frame + 0x8) = (a5 ^ 0xffefffff) & a5 >> 0x14;  /* 0x100d220a8 */
    *(uint64_t *)(frame + 0x264) = 0x101d9f420;  /* 0x100d220ac */
    *(uint64_t *)(frame + 0x260) = 0x4aa;  /* 0x100d220b4 */
    *(uint64_t *)(frame + 0x254) = 0x101d9f420;  /* 0x100d220b8 */
    *(uint64_t *)(frame + 0x250) = 0x4aa;  /* 0x100d220bc */
    *(uint64_t *)(frame + 0x244) = 0x101d9f420;  /* 0x100d220c0 */
    *(uint64_t *)(frame + 0x240) = 0x4ab;  /* 0x100d220c4 */
    *(uint64_t *)(frame + 0x234) = 0x101dad9a8;  /* 0x100d220d0 */
    *(uint64_t *)(frame + 0x224) = 0x101d9f420;  /* 0x100d220d4 */
    *(uint64_t *)(frame + 0x220) = 0x4ad;  /* 0x100d220dc */
    *(uint64_t *)(frame + 0x214) = 0x101dad9b8;  /* 0x100d220e8 */
    *(uint64_t *)(frame + 0x204) = 0x101dad9c8;  /* 0x100d220f4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d9f420;  /* 0x100d220f8 */
    *(uint64_t *)(frame + 0x1f0) = 0x4b0;  /* 0x100d22100 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dad9d8;  /* 0x100d2210c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d9f420;  /* 0x100d22110 */
    *(uint64_t *)(frame + 0x1d0) = 0x4cd;  /* 0x100d22118 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dad9e8;  /* 0x100d22124 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d9f420;  /* 0x100d22128 */
    *(uint64_t *)(frame + 0x1b0) = 0x4b5;  /* 0x100d22130 */
    *(uint64_t *)(frame + 0x1a4) = 0x101dad9f8;  /* 0x100d2213c */
    *(uint64_t *)(frame + 0x194) = 0x101dada08;  /* 0x100d22148 */
    *(uint64_t *)(frame + 0x184) = 0x101dada18;  /* 0x100d22154 */
    *(uint64_t *)(frame + 0x174) = 0x101d9f420;  /* 0x100d22158 */
    *(uint64_t *)(frame + 0x170) = 0x4b8;  /* 0x100d22160 */
    *(uint64_t *)(frame + 0x164) = 0x101dada28;  /* 0x100d2216c */
    *(uint64_t *)(frame + 0x154) = 0x101dada38;  /* 0x100d22178 */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d2217c */
    *(uint64_t *)(frame + 0x140) = 0x4bc;  /* 0x100d22184 */
    *(uint64_t *)(frame + 0x134) = 0x101d9f420;  /* 0x100d22188 */
    *(uint64_t *)(frame + 0x130) = 0x4bc;  /* 0x100d22194 */
    *(uint64_t *)(frame + 0x124) = 0x101dada48;  /* 0x100d22198 */
    *(uint64_t *)(frame + 0x114) = 0x101d9f420;  /* 0x100d2219c */
    *(uint64_t *)(frame + 0x110) = 0x4be;  /* 0x100d221ac */
    *(uint64_t *)(frame + 0x104) = 0x101dada58;  /* 0x100d221b0 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d221b4 */
    *(uint64_t *)(frame + 0xf0) = 0x4c1;  /* 0x100d221bc */
    *(uint64_t *)(frame + 0xe4) = 0x101d9f420;  /* 0x100d221c0 */
    *(uint64_t *)(frame + 0xe0) = 0x4c1;  /* 0x100d221c4 */
    *(uint64_t *)(frame + 0xd4) = 0x101dada68;  /* 0x100d221d0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dada78;  /* 0x100d221dc */
    *(uint64_t *)(frame + 0xb4) = 0x101dada88;  /* 0x100d221e8 */
    *(uint64_t *)(frame + 0xa4) = 0x101d9f420;  /* 0x100d221ec */
    *(uint64_t *)(frame + 0xa0) = 0x4cb;  /* 0x100d221f4 */
    *(uint64_t *)(frame + 0x94) = 0x101dada98;  /* 0x100d22200 */
    *(uint64_t *)(frame + 0x84) = 0x101dadaa8;  /* 0x100d2220c */
    *(uint64_t *)(frame + 0x74) = 0x101d9f420;  /* 0x100d22210 */
    *(uint64_t *)(frame + 0x70) = 0x4c8;  /* 0x100d22218 */
    *(uint64_t *)(frame + 0x64) = 0x101dadab8;  /* 0x100d22224 */
    *(uint64_t *)(frame + 0x54) = 0x101dadac8;  /* 0x100d22230 */
    *(uint64_t *)(frame + 0x44) = 0x101d9f420;  /* 0x100d22234 */
    *(uint64_t *)(frame + 0x40) = 0x4cb;  /* 0x100d22238 */
    *(uint64_t *)(frame + 0x34) = 0x101dadad8;  /* 0x100d22244 */
    *(uint64_t *)(frame + 0x24) = 0x101d9f420;  /* 0x100d22248 */
    *(uint64_t *)(frame + 0x20) = 0x4cd;  /* 0x100d22250 */
    if ((hi ) goto L_100d2227c;  /* 0x100d22258 */
    goto L_100d2225c;  /* 0x100d22258 */
    *(uint64_t *)(frame + 0x330) = (a3 == a2 ? 1 : 0);  /* 0x100d22268 */
    if ((a3 == a2 ) goto L_100d222d0;  /* 0x100d22278 */
    goto L_100d2227c;  /* 0x100d22278 */
    *(uint64_t *)(frame + 0x0) = 0x0 & a5;  /* 0x100d22280 */
    /* 0x100d22288: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xc) = 0x1;  /* 0x100d22290 */
    *(uint64_t *)(frame + 0x310) = (a3 != a2 ? 0 : 0x0);  /* 0x100d22298 */
    goto *(dispatch_101dad928[(a3 != a2 ? 0 : 0x0)]);  /* table 101dad928, 64 entries; first: 0x100d222ac, 0x100d22310, 0x100d22388, 0x100d22340, 0x100d22388, 0x100d2235c ... */  /* 0x100d222a8 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ? 1 : 0);  /* 0x100d222bc */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ) goto L_100d22340;  /* 0x100d222cc */
    goto L_100d22388;  /* 0x100d222cc */
    *(uint64_t *)(frame + 0x0) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) & a5;  /* 0x100d222e4 */
    /* 0x100d222ec: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xc) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) ^ 0x1;  /* 0x100d222f4 */
    *(uint64_t *)(frame + 0x310) = ((a5 & 0x400) | a2 != 0x0 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0));  /* 0x100d222fc */
    goto *(dispatch_101dad928[((a5 & 0x400) | a2 != 0x0 ? 0 : ((a5 & 0x400) | a2 != 0x0 ? 1 : 0))]);  /* table 101dad928, 64 entries; first: 0x100d222ac, 0x100d22310, 0x100d22388, 0x100d22340, 0x100d22388, 0x100d2235c ... */  /* 0x100d2230c */
    /* 0x100d22310: ucvtf s0, w8 */
    /* 0x100d22318: fmul s8, s1, s0 */
    uint64_t v8_2328 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) ? 1 : 0);  /* 0x100d22328 */
    *(uint64_t *)(frame + 0x2f0) = v8_2328;  /* 0x100d2232c */
    goto *(dispatch_101dad938[v8_2328]);  /* table 101dad938, 64 entries; first: 0x100d22388, 0x100d22340, 0x100d22388, 0x100d2235c, 0x100d22388, 0x100d225d0 ... */  /* 0x100d2233c */
    uint64_t t_2344 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7), a1, a2, a3, a4, a5);  /* 0x100d22344 */
    *(uint64_t *)(frame + 0x2e0) = t_2344;  /* 0x100d22348 */
    goto *(dispatch_101dad948[t_2344]);  /* table 101dad948, 64 entries; first: 0x100d22388, 0x100d2235c, 0x100d22388, 0x100d225d0, 0x100d223b8, 0x100d224b4 ... */  /* 0x100d22358 */
    /* 0x100d22364: fmov s1, #0.50000000 */
    /* 0x100d22368: fmul s0, s0, s1 */
    uint64_t t_2370 = sub_100ded608(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d22370 */
    *(uint64_t *)(frame + 0x2d0) = t_2370;  /* 0x100d22374 */
    goto *(dispatch_101dad958[t_2370]);  /* table 101dad958, 64 entries; first: 0x100d22388, 0x100d225d0, 0x100d223b8, 0x100d224b4, 0x100d224e0, 0x100d224fc ... */  /* 0x100d22384 */
    uint64_t v8_238c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2238c */
    uint64_t v9_2394 = v8_238c | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22394 */
    uint64_t v8_23a0 = ((v8_238c + v9_2394) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d223a0 */
    *(uint64_t *)(frame + 0x2b0) = v8_23a0;  /* 0x100d223a4 */
    goto *(dispatch_101dad968[v8_23a0]);  /* table 101dad968, 64 entries; first: 0x100d223b8, 0x100d224b4, 0x100d224e0, 0x100d224fc, 0x100d22590, 0x100d225c0 ... */  /* 0x100d223b4 */
    /* 0x100d223b8: movi d0, #0000000000000000 */
    /* 0x100d223bc: fmul s1, s0, s8 */
    /* 0x100d223c0: fnmul s0, s0, s8 */
    /* 0x100d223cc: fcsel s10, s1, s0, eq */
    /* 0x100d223d4: ccmp w20, w22, #4, ne */
    uint64_t v8_23d8 = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d223d8 */
    *(uint64_t *)(frame + 0x230) = v8_23d8;  /* 0x100d223dc */
    goto *(dispatch_101dad9a8[v8_23d8]);  /* table 101dad9a8, 64 entries; first: 0x100d223f0, 0x100d226c4, 0x100d22438, 0x100d226f0, 0x100d2245c, 0x100d22480 ... */  /* 0x100d223ec */
    /* 0x100d22404: ucvtf s0, w8 */
    /* 0x100d22408: fdiv s10, s10, s0 */
    uint64_t v8_2414 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22414 */
    uint64_t v9_2420 = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) ^ 0x1 | (a5 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d22420 */
    *(uint64_t *)(frame + 0x210) = v9_2420;  /* 0x100d22424 */
    goto *(dispatch_101dad9b8[v9_2420]);  /* table 101dad9b8, 64 entries; first: 0x100d22438, 0x100d226f0, 0x100d2245c, 0x100d22480, 0x100d22708, 0x100d22480 ... */  /* 0x100d22434 */
    /* 0x100d2243c: fcmp s10, #0.0 */
    /* 0x100d22440: ccmp w9, w20, #0, gt */
    uint64_t v10_2444 = (a5 >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d22444 */
    *(uint64_t *)(frame + 0x200) = v10_2444;  /* 0x100d22448 */
    goto *(dispatch_101dad9c8[v10_2444]);  /* table 101dad9c8, 64 entries; first: 0x100d2245c, 0x100d22480, 0x100d22708, 0x100d22480, 0x100d22724, 0x100d22844 ... */  /* 0x100d22458 */
    /* 0x100d2245c: fcmp s10, #0.0 */
    /* 0x100d22460: ccmp w9, w22, #2, mi */
    uint64_t v9_2464 = (a5 <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d22464 */
    *(uint64_t *)(frame + 0x1e0) = v8_2414 | v9_2464;  /* 0x100d2246c */
    goto *(dispatch_101dad9d8[v8_2414 | v9_2464]);  /* table 101dad9d8, 64 entries; first: 0x100d22708, 0x100d22480, 0x100d22724, 0x100d22844, 0x100d2248c, 0x100d22748 ... */  /* 0x100d2247c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = 0;  /* 0x100d22484 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d22488 */
L_100d2248c:;
    return *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7));  /* 0x100d224b0 */
    *(uint64_t *)(frame + 0x364) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0);  /* 0x100d224b4 */
    *(uint64_t *)(frame + 0x358) = a0;  /* 0x100d224bc */
    *(uint64_t *)(frame + 0x360) = a2;  /* 0x100d224bc */
    uint64_t v8_24c8 = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d224c8 */
    *(uint64_t *)(frame + 0x600) = v8_24c8;  /* 0x100d224cc */
    goto *(dispatch_101dad978[v8_24c8]);  /* table 101dad978, 64 entries; first: 0x100d224e0, 0x100d224fc, 0x100d22590, 0x100d225c0, 0x100d225b0, 0x100d22668 ... */  /* 0x100d224dc */
    uint64_t t_24f0 = sub_100d31b48(a4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d224f0 */
    goto L_100d22508;  /* 0x100d224f8 */
L_100d224fc:;
L_100d22508:;
    uint64_t v21_2508 = (*(uint64_t *)(0x1020f86a0)) + 0x25d1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22508 */
    uint64_t v0_251c = ((*(uint32_t *)(v21_2508)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2251c */
    uint64_t t_2520 = sub_100dec454(v0_251c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d22520 */
    uint64_t v0_2538 = ((*(uint32_t *)(v21_2508)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22538 */
    uint64_t t_253c = sub_100dec454(v0_2538, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d2253c */
    /* 0x100d22548: fmov s0, #1.00000000 */
    /* 0x100d2254c: fmov s1, #10.00000000 */
    /* 0x100d22550: fcsel s1, s1, s0, ne */
    /* 0x100d22560: fcsel s1, s2, s1, ne */
    /* 0x100d22568: fcsel s9, s1, s0, eq */
    uint64_t t_2570 = sub_100df6eb0(*(uint32_t *)(frame + 0x368), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d22570 */
    /* 0x100d22574: fmul s9, s0, s9 */
    uint64_t v8_2578 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) >> 0x3dcccccd;  /* 0x100d22578 */
    *(uint64_t *)(frame + 0x5e0) = v8_2578;  /* 0x100d2257c */
    goto *(dispatch_101dad988[v8_2578]);  /* table 101dad988, 64 entries; first: 0x100d22590, 0x100d225c0, 0x100d225b0, 0x100d22668, 0x100d223f0, 0x100d226c4 ... */  /* 0x100d2258c */
    uint64_t v8_2594 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d22594 */
    *(uint64_t *)(frame + 0x5d0) = v8_2594;  /* 0x100d22598 */
    goto *(dispatch_101dad998[v8_2594]);  /* table 101dad998, 64 entries; first: 0x100d225b0, 0x100d22668, 0x100d223f0, 0x100d226c4, 0x100d22438, 0x100d226f0 ... */  /* 0x100d225ac */
    /* 0x100d225b4: scvtf s0, w8 */
    ___exp10f(t_2570, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2);  /* 0x100d225b8 */
    goto L_100d22674;  /* 0x100d225bc */
L_100d225c0:;
    /* 0x100d225c4: fmov s0, w8 */
    goto L_100d22674;  /* 0x100d225cc */
L_100d225d0:;
    uint64_t v8_25e4 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (*(uint32_t *)(frame + 0x368)) + 0x3dcccccd));  /* 0x100d225e4 */
    uint64_t v9_25f8 = ((a5 + (a5 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (*(uint32_t *)(frame + 0x368)) + 0x3dcccccd)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (*(uint32_t *)(frame + 0x368)) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d225f8 */
    /* 0x100d22610: fmul s1, s0, s1 */
    /* 0x100d22618: fcsel s0, s1, s0, ne */
    /* 0x100d22624: fmov s1, #10.00000000 */
    /* 0x100d22628: fmul s1, s0, s1 */
    /* 0x100d22630: fcsel s0, s1, s0, ne */
    /* 0x100d22634: fmul s1, s0, s8 */
    /* 0x100d22638: fnmul s0, s0, s8 */
    /* 0x100d22644: fcsel s10, s1, s0, eq */
    /* 0x100d2264c: ccmp w20, w22, #4, ne */
    *(uint64_t *)(frame + 0x590) = (a5 == 0x3c23d70a ? 1 : 0);  /* 0x100d22654 */
    if ((a5 == 0x3c23d70a ) goto L_100d226c4;  /* 0x100d22664 */
    goto L_100d223f0;  /* 0x100d22664 */
L_100d22674:;
    /* 0x100d2267c: fcmp s8, s0 */
    /* 0x100d22680: fcsel s0, s8, s0, ge */
    /* 0x100d22684: fmul s1, s9, s0 */
    /* 0x100d22688: fnmul s0, s9, s0 */
    /* 0x100d22694: fcsel s10, s1, s0, eq */
    /* 0x100d226a0: ccmp w20, w22, #4, ne */
    uint64_t v8_26a4 = (a5 == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d226a4 */
    *(uint64_t *)(frame + 0x590) = v8_26a4;  /* 0x100d226a8 */
    uint64_t v17_26bc = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d226bc */
    goto *(dispatch_101dad9a8[v8_26a4]);  /* table 101dad9a8, 64 entries; first: 0x100d223f0, 0x100d226c4, 0x100d22438, 0x100d226f0, 0x100d2245c, 0x100d22480 ... */  /* 0x100d226c0 */
    uint64_t v9_26c8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d226c8 */
    uint64_t v9_26d0 = a5 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d226d0 */
    *(uint64_t *)(frame + 0x570) = (*(uint32_t *)(frame + 0x36c)) | v9_26d0;  /* 0x100d226dc */
    uint64_t v17_26e8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d226e8 */
    goto *(dispatch_101dad9b8[(*(uint32_t *)(frame + 0x36c)) | v9_26d0]);  /* table 101dad9b8, 64 entries; first: 0x100d22438, 0x100d226f0, 0x100d2245c, 0x100d22480, 0x100d22708, 0x100d22480 ... */  /* 0x100d226ec */
    *(uint64_t *)(frame + 0x540) = (*(uint8_t *)((*(uint64_t *)(frame + 0x374)) + v9_26c8)) | 0;  /* 0x100d226f4 */
    uint64_t v17_2700 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22700 */
    goto *(dispatch_101dad9d8[(*(uint8_t *)((*(uint64_t *)(frame + 0x374)) + v9_26c8)) | 0]);  /* table 101dad9d8, 64 entries; first: 0x100d22708, 0x100d22480, 0x100d22724, 0x100d22844, 0x100d2248c, 0x100d22748 ... */  /* 0x100d22704 */
    /* 0x100d22708: fcmp s10, #0.0 */
    uint64_t v8_270c = (a5 != (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d2270c */
    *(uint64_t *)(frame + 0x520) = v8_270c;  /* 0x100d22710 */
    uint64_t v17_271c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2271c */
    goto *(dispatch_101dad9e8[v8_270c]);  /* table 101dad9e8, 64 entries; first: 0x100d22724, 0x100d22844, 0x100d2248c, 0x100d22748, 0x100d2287c, 0x100d2276c ... */  /* 0x100d22720 */
    uint64_t v0_2724 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22724 */
    uint64_t v9_272c = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d2272c */
    *(uint64_t *)(frame + 0x500) = v9_272c;  /* 0x100d22730 */
    uint64_t v8_2738 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d22738 */
    uint64_t v17_2740 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22740 */
    goto *(dispatch_101dad9f8[v8_2738]);  /* table 101dad9f8, 64 entries; first: 0x100d2248c, 0x100d22748, 0x100d2287c, 0x100d2276c, 0x100d22898, 0x100d228ac ... */  /* 0x100d22744 */
    *(uint64_t *)(frame + 0x364) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0);  /* 0x100d22748 */
    uint64_t v8_2750 = (a5 == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d22750 */
    *(uint64_t *)(frame + 0x4f0) = v8_2750;  /* 0x100d22758 */
    uint64_t v17_2764 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d22764 */
    goto *(dispatch_101dada08[v8_2750]);  /* table 101dada08, 64 entries; first: 0x100d2287c, 0x100d2276c, 0x100d22898, 0x100d228ac, 0x100d2290c, 0x100d22930 ... */  /* 0x100d22768 */
    /* 0x100d22770: fcvtzs w8, s0 */
    /* 0x100d22778: movi d8, #0000000000000000 */
    uint64_t v8_2790 = (a5 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d22790 */
    uint64_t v8_2798 = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) | a5 & (v8_2790 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)));  /* 0x100d22798 */
    *(uint64_t *)(frame + 0x480) = v8_2798;  /* 0x100d2279c */
    /* 0x100d227a8: movi d9, #0000000000000000 */
    goto *(dispatch_101dada48[v8_2798]);  /* table 101dada48, 64 entries; first: 0x100d227b4, 0x100d22964, 0x100d227e8, 0x100d22984, 0x100d22af8, 0x100d229c4 ... */  /* 0x100d227b0 */
    uint64_t t_27c0 = sub_100d6acb4(a4, a0, (*(uint32_t *)(a1)) + dispatch_table_101dada08[v8_2750], a3, a4, a5);  /* 0x100d227c0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d227d0 */
    *(uint64_t *)(frame + 0x460) = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d227d4 */
    if ((a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d22984;  /* 0x100d227e4 */
    goto L_100d227e8;  /* 0x100d227e4 */
    /* 0x100d227e8: movi d1, #0000000000000000 */
    /* 0x100d22800: fmov s0, s8 */
    uint64_t t_2804 = sub_100d6a974(a0, t_27c0, a3, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d22804 */
    /* 0x100d22808: fsub s0, s0, s9 */
    /* 0x100d22810: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d22814 */
    *(uint64_t *)(frame + 0x430) = ((a5 & 0x400) | a2 != 0x0 ? 1 : 0) & ~ ((*(uint32_t *)(a1)) != t_27c0 ? 1 : 0) ^ ((a5 & 0x400) | a2 != 0x0 ? 1 : 0);  /* 0x100d22830 */
    uint64_t v9_2838 = dispatch_table_101dada68[((a5 & 0x400) | a2 != 0x0 ? 1 : 0) & ~ ((*(uint32_t *)(a1)) != t_27c0 ? 1 : 0) ^ ((a5 & 0x400) | a2 != 0x0 ? 1 : 0)];  /* 0x100d22838 */
    goto *(v9_2838);  /* unresolved indirect jump */  /* 0x100d22840 */
    *(uint64_t *)(frame + 0x364) = t_27c0;  /* 0x100d22844 */
    /* 0x100d2284c: fadd s0, s10, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d22850 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d22858 */
    *(uint64_t *)(frame + 0x4f0) = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d22868 */
    if ((a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d2276c;  /* 0x100d22878 */
    goto L_100d2287c;  /* 0x100d22878 */
    *(uint64_t *)(frame + 0x4e0) = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d22884 */
    if (((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d228ac;  /* 0x100d22894 */
    goto L_100d22898;  /* 0x100d22894 */
    uint64_t t_28a0 = sub_100d31b48(a4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a3, a3, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d228a0 */
    /* 0x100d228a4: scvtf s1, w0 */
    goto L_100d228b0;  /* 0x100d228a8 */
L_100d228ac:;
    /* 0x100d228ac: fmov s1, #1.00000000 */
L_100d228b0:;
    uint64_t t_28b8 = (uint64_t)_powf(t_28a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a3);  /* 0x100d228b8 */
    /* 0x100d228bc: fmov s8, s0 */
    /* 0x100d228c0: movi d1, #0000000000000000 */
    uint64_t t_28d8 = sub_100d6a974(a0, *(uint32_t *)(a1), a3, a3, 0x3dcccccd, a5);  /* 0x100d228d8 */
    /* 0x100d228dc: fmov s9, s0 */
    /* 0x100d228e4: fadd s0, s9, s0 */
    /* 0x100d228e8: fcmp s0, #0.0 */
    /* 0x100d228ec: ccmp w20, w22, #4, hi */
    *(uint64_t *)(frame + 0x4c0) = ((a0 & 0xfffffffe) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d228f4 */
    if (((a0 & 0xfffffffe) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d22930;  /* 0x100d22908 */
    goto L_100d2290c;  /* 0x100d22908 */
    /* 0x100d2290c: fmov s1, #1.00000000 */
    /* 0x100d22910: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x4b0) = ((a0 & 0xfffffffe) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d22918 */
    if (((a0 & 0xfffffffe) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d22b48;  /* 0x100d2292c */
    goto L_100d22930;  /* 0x100d2292c */
    uint64_t v8_2944 = (a5 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d22944 */
    uint64_t v8_294c = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) | a5 & (v8_2944 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)));  /* 0x100d2294c */
    *(uint64_t *)(frame + 0x480) = v8_294c;  /* 0x100d22950 */
    goto *(dispatch_101dada48[v8_294c]);  /* table 101dada48, 64 entries; first: 0x100d227b4, 0x100d22964, 0x100d227e8, 0x100d22984, 0x100d22af8, 0x100d229c4 ... */  /* 0x100d22960 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d2296c */
    *(uint64_t *)(frame + 0x460) = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d22970 */
    if ((a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d22984;  /* 0x100d22980 */
    goto L_100d227e8;  /* 0x100d22980 */
    /* 0x100d2298c: scvtf s0, w9 */
    /* 0x100d22994: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d22998 */
    *(uint64_t *)(frame + 0x430) = t_27c0 & ~ ((*(uint32_t *)(a1)) != a3 ? 1 : 0) ^ t_27c0;  /* 0x100d229b0 */
    goto *(dispatch_101dada68[t_27c0 & ~ ((*(uint32_t *)(a1)) != a3 ? 1 : 0) ^ t_27c0]);  /* table 101dada68, 64 entries; first: 0x100d22af8, 0x100d229c4, 0x100d229dc, 0x100d22a48, 0x100d22af8, 0x100d22a80 ... */  /* 0x100d229c0 */
    *(uint64_t *)(frame + 0x420) = a2;  /* 0x100d229c8 */
    goto *(dispatch_101dada78[a2]);  /* table 101dada78, 64 entries; first: 0x100d229dc, 0x100d22a48, 0x100d22af8, 0x100d22a80, 0x100d229f8, 0x100d22ab4 ... */  /* 0x100d229d8 */
    *(uint64_t *)(frame + 0x3f0) = (a3 < a3 ? 1 : 0);  /* 0x100d229e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3f4)) + (a3 < a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d229f4 */
    /* 0x100d22a00: fcmp s10, #0.0 */
    /* 0x100d22a04: ccmp w25, w8, #0, mi */
    uint64_t v10_2a0c = ((a0 & 0xfffffffe) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) ^ ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d22a0c */
    *(uint64_t *)(frame + 0x3e0) = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) & ~ v10_2a0c;  /* 0x100d22a14 */
    uint64_t v9_2a1c = *(uint64_t *)((*(uint64_t *)(frame + 0x3e4)) + ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) & ~ v10_2a0c);  /* 0x100d22a1c */
    goto *(v9_2a1c);  /* unresolved indirect jump */  /* 0x100d22a24 */
    *(uint64_t *)(frame + 0x3c0) = (a3 > a3 ? 1 : 0);  /* 0x100d22a30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3c4)) + (a3 > a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d22a44 */
    uint64_t v25_2a60 = (a3 < a3 ? ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) - a3 + a3 : 0) + a3;  /* 0x100d22a60 */
    *(uint64_t *)(frame + 0x410) = (v25_2a60 > a3 ? 1 : 0);  /* 0x100d22a6c */
    if ((v25_2a60 > a3 ) goto L_100d22a80;  /* 0x100d22a7c */
    goto L_100d22af8;  /* 0x100d22a7c */
    uint64_t v8_2a9c = ((*(uint32_t *)(a1)) == (a3 - ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)) - a3 + v25_2a60 ? 1 : 0);  /* 0x100d22a9c */
    *(uint64_t *)(frame + 0x390) = v8_2a9c;  /* 0x100d22aa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x394)) + v8_2a9c));  /* unresolved indirect jump */  /* 0x100d22ab0 */
    *(uint64_t *)(frame + 0x3c0) = (a3 > a3 ? 1 : 0);  /* 0x100d22abc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3c4)) + (a3 > a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d22acc */
    /* 0x100d22ad0: fcmp s10, #0.0 */
    /* 0x100d22ad4: ccmp w22, w8, #2, gt */
    /* 0x100d22ad8: ccmp w27, #8, #4, lo */
    *(uint64_t *)(frame + 0x3b0) = (a3 != a3 ? 1 : 0);  /* 0x100d22ae0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + (a3 != a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d22af4 */
    *(uint64_t *)(frame + 0x390) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x394)) + v8_2a9c)) == a3 ? 1 : 0);  /* 0x100d22b04 */
    uint64_t v8_2b0c = *(uint64_t *)((*(uint64_t *)(frame + 0x394)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x394)) + v8_2a9c)) == a3 ? 1 : 0));  /* 0x100d22b0c */
    goto *(v8_2b0c);  /* unresolved indirect jump */  /* 0x100d22b14 */
    *(uint64_t *)(frame + 0x390) = (v8_2b0c == a3 ? 1 : 0);  /* 0x100d22b24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x394)) + (v8_2b0c == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d22b38 */
    *(uint64_t *)(a1) = a3;  /* 0x100d22b3c */
    goto L_100d2248c;  /* 0x100d22b44 */
L_100d22b48:;
    /* 0x100d22b48: ucvtf s2, w22 */
    /* 0x100d22b4c: fcmp s8, s2 */
    /* 0x100d22b50: fcsel s2, s8, s2, gt */
    /* 0x100d22b54: ucvtf s3, w20 */
    /* 0x100d22b58: fcmp s8, s3 */
    /* 0x100d22b5c: fcsel s3, s8, s3, gt */
    /* 0x100d22b64: fcsel s11, s3, s2, lo */
    /* 0x100d22b68: fcsel s2, s2, s3, lo */
    /* 0x100d22b6c: fsub s1, s1, s0 */
    /* 0x100d22b70: fcsel s1, s1, s0, lo */
    /* 0x100d22b74: fdiv s0, s2, s11 */
    _powf(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), *(uint32_t *)(a1), a3);  /* 0x100d22b78 */
    /* 0x100d22b7c: fmul s0, s11, s0 */
    /* 0x100d22b80: fcvtzu w25, s0 */
    uint64_t v8_2b98 = (a5 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d22b98 */
    uint64_t v8_2ba0 = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) | a5 & (v8_2b98 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)));  /* 0x100d22ba0 */
    *(uint64_t *)(frame + 0x480) = v8_2ba0;  /* 0x100d22ba4 */
    goto *(dispatch_101dada48[v8_2ba0]);  /* table 101dada48, 64 entries; first: 0x100d227b4, 0x100d22964, 0x100d227e8, 0x100d22984, 0x100d22af8, 0x100d229c4 ... */  /* 0x100d22bb4 */
}

// ---- 0x100d22bb8..0x100d237e4 (779 insns) ----
uint64_t sub_100d22bb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x580];
    uint64_t t_2fb8;
    uint64_t t_2fe4;
    uint64_t t_308c;
    uint64_t t_30bc;
    uint64_t t_30d8;
    uint64_t t_3114;
    uint64_t t_3420;
    uint64_t t_3464;
    uint64_t t_3514;
    uint64_t t_352c;
    uint64_t t_354c;
    uint64_t t_3574;
    uint64_t v0_30b8;
    uint64_t v0_30d4;
    uint64_t v0_32e4;
    uint64_t v0_338c;
    uint64_t v10_31b8;
    uint64_t v10_3270;
    uint64_t v10_3280;
    uint64_t v10_32a8;
    uint64_t v10_332c;
    uint64_t v10_333c;
    uint64_t v17_3240;
    uint64_t v17_3260;
    uint64_t v17_3294;
    uint64_t v17_32b8;
    uint64_t v17_32dc;
    uint64_t v17_3350;
    uint64_t v17_3368;
    uint64_t v17_3384;
    uint64_t v17_33a8;
    uint64_t v17_33cc;
    uint64_t v25_30a4;
    uint64_t v25_36d4;
    uint64_t v25_372c;
    uint64_t v8_2f9c;
    uint64_t v8_3000;
    uint64_t v8_3004;
    uint64_t v8_300c;
    uint64_t v8_302c;
    uint64_t v8_3064;
    uint64_t v8_30e4;
    uint64_t v8_311c;
    uint64_t v8_3138;
    uint64_t v8_3190;
    uint64_t v8_31bc;
    uint64_t v8_3218;
    uint64_t v8_3250;
    uint64_t v8_3374;
    uint64_t v8_33a0;
    uint64_t v8_33b8;
    uint64_t v8_3408;
    uint64_t v8_343c;
    uint64_t v8_3480;
    uint64_t v8_3500;
    uint64_t v8_35a0;
    uint64_t v8_35cc;
    uint64_t v8_37a8;
    uint64_t v9_3268;
    uint64_t v9_328c;
    uint64_t v9_329c;
    uint64_t v9_32c8;
    uint64_t v9_3324;
    uint64_t v9_3348;
    uint64_t v9_3394;
    uint64_t v9_3494;
    uint64_t v9_35fc;
    uint64_t v9_3670;
    uint64_t v9_36b4;
    uint64_t v9_3714;
L_100d22bb8:;
    *(uint64_t *)(frame + 0x4) = a4;  /* 0x100d22be8 */
    /* 0x100d22bf4: fmov s8, s0 */
    *(uint64_t *)(frame + 0x344) = 0x101dadae8;  /* 0x100d22c0c */
    *(uint64_t *)(frame + 0x24) = a3 subs a2;  /* 0x100d22c20 */
    *(uint64_t *)(frame + 0x340) = (gt ? 1 : 0);  /* 0x100d22c28 */
    *(uint64_t *)(frame + 0x334) = 0x101dadaf8;  /* 0x100d22c38 */
    *(uint64_t *)(frame + 0x324) = 0x101d9f420;  /* 0x100d22c44 */
    *(uint64_t *)(frame + 0x320) = 0x4d0;  /* 0x100d22c4c */
    *(uint64_t *)(frame + 0x314) = 0x101dadb08;  /* 0x100d22c58 */
    *(uint64_t *)(frame + 0x304) = 0x101d9f420;  /* 0x100d22c5c */
    *(uint64_t *)(frame + 0x300) = 0x4d2;  /* 0x100d22c64 */
    *(uint64_t *)(frame + 0x2f4) = 0x101dadb18;  /* 0x100d22c78 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dadb28;  /* 0x100d22c7c */
    *(uint64_t *)(frame + 0x2d4) = 0x101dadb38;  /* 0x100d22c88 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d9f420;  /* 0x100d22c90 */
    *(uint64_t *)(frame + 0x14) = *(uint64_t *)(0x1020f86a0);  /* 0x100d22c94 */
    *(uint64_t *)(frame + 0x2c0) = 0x4de;  /* 0x100d22ca0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101dadb48;  /* 0x100d22cac */
    *(uint64_t *)(frame + 0x2a4) = 0x101dadb58;  /* 0x100d22cb8 */
    *(uint64_t *)(frame + 0x294) = 0x101d9f420;  /* 0x100d22cc0 */
    *(uint64_t *)(frame + 0x290) = 0x4d9;  /* 0x100d22ccc */
    *(uint64_t *)(frame + 0x284) = 0x101dadb68;  /* 0x100d22cd8 */
    *(uint64_t *)(frame + 0x274) = 0x101dadb78;  /* 0x100d22ce4 */
    *(uint64_t *)(frame + 0xc) = (a5 ^ 0xffefffff) & a5 >> 0x14;  /* 0x100d22cec */
    *(uint64_t *)(frame + 0x264) = 0x101d9f420;  /* 0x100d22cf0 */
    *(uint64_t *)(frame + 0x260) = 0x4dd;  /* 0x100d22cf8 */
    *(uint64_t *)(frame + 0x254) = 0x101d9f420;  /* 0x100d22cfc */
    *(uint64_t *)(frame + 0x250) = 0x4dd;  /* 0x100d22d00 */
    *(uint64_t *)(frame + 0x244) = 0x101d9f420;  /* 0x100d22d04 */
    *(uint64_t *)(frame + 0x240) = 0x4de;  /* 0x100d22d08 */
    *(uint64_t *)(frame + 0x234) = 0x101dadb88;  /* 0x100d22d14 */
    *(uint64_t *)(frame + 0x224) = 0x101dadb98;  /* 0x100d22d20 */
    *(uint64_t *)(frame + 0x214) = 0x101d9f420;  /* 0x100d22d24 */
    *(uint64_t *)(frame + 0x210) = 0x4e1;  /* 0x100d22d2c */
    *(uint64_t *)(frame + 0x204) = 0x101dadba8;  /* 0x100d22d38 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dadbb8;  /* 0x100d22d44 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d9f420;  /* 0x100d22d48 */
    *(uint64_t *)(frame + 0x1e0) = 0x4e4;  /* 0x100d22d50 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dadbc8;  /* 0x100d22d5c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d9f420;  /* 0x100d22d60 */
    *(uint64_t *)(frame + 0x1c0) = 0x4ff;  /* 0x100d22d68 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dadbd8;  /* 0x100d22d74 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d9f420;  /* 0x100d22d78 */
    *(uint64_t *)(frame + 0x1a0) = 0x4e9;  /* 0x100d22d80 */
    *(uint64_t *)(frame + 0x194) = 0x101dadbe8;  /* 0x100d22d8c */
    *(uint64_t *)(frame + 0x184) = 0x101dadbf8;  /* 0x100d22d98 */
    *(uint64_t *)(frame + 0x174) = 0x101dadc08;  /* 0x100d22da4 */
    *(uint64_t *)(frame + 0x164) = 0x101d9f420;  /* 0x100d22da8 */
    *(uint64_t *)(frame + 0x160) = 0x4ec;  /* 0x100d22db0 */
    *(uint64_t *)(frame + 0x154) = 0x101d9f420;  /* 0x100d22db4 */
    *(uint64_t *)(frame + 0x150) = 0x4ee;  /* 0x100d22dbc */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d22dc0 */
    *(uint64_t *)(frame + 0x140) = 0x4ee;  /* 0x100d22dcc */
    *(uint64_t *)(frame + 0x134) = 0x101dadc18;  /* 0x100d22dd0 */
    *(uint64_t *)(frame + 0x124) = 0x101d9f420;  /* 0x100d22dd4 */
    *(uint64_t *)(frame + 0x120) = 0x4f0;  /* 0x100d22de4 */
    *(uint64_t *)(frame + 0x114) = 0x101dadc28;  /* 0x100d22de8 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d22dec */
    *(uint64_t *)(frame + 0x100) = 0x4f3;  /* 0x100d22df4 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d22df8 */
    *(uint64_t *)(frame + 0xf0) = 0x4f3;  /* 0x100d22dfc */
    *(uint64_t *)(frame + 0xe4) = 0x101dadc38;  /* 0x100d22e08 */
    *(uint64_t *)(frame + 0xd4) = 0x101dadc48;  /* 0x100d22e14 */
    *(uint64_t *)(frame + 0xc4) = 0x101dadc58;  /* 0x100d22e20 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d22e24 */
    *(uint64_t *)(frame + 0xb0) = 0x4fd;  /* 0x100d22e2c */
    *(uint64_t *)(frame + 0xa4) = 0x101dadc68;  /* 0x100d22e38 */
    *(uint64_t *)(frame + 0x94) = 0x101dadc78;  /* 0x100d22e44 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d22e48 */
    *(uint64_t *)(frame + 0x80) = 0x4fa;  /* 0x100d22e50 */
    *(uint64_t *)(frame + 0x74) = 0x101dadc88;  /* 0x100d22e5c */
    *(uint64_t *)(frame + 0x64) = 0x101dadc98;  /* 0x100d22e68 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d22e6c */
    *(uint64_t *)(frame + 0x50) = 0x4fd;  /* 0x100d22e70 */
    *(uint64_t *)(frame + 0x44) = 0x101dadca8;  /* 0x100d22e7c */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d22e80 */
    *(uint64_t *)(frame + 0x30) = 0x4ff;  /* 0x100d22e88 */
    if ((gt ) goto L_100d22eb4;  /* 0x100d22e90 */
    goto L_100d22e94;  /* 0x100d22e90 */
    *(uint64_t *)(frame + 0x330) = (a3 == a2 ? 1 : 0);  /* 0x100d22ea0 */
    if ((a3 == a2 ) goto L_100d22f20;  /* 0x100d22eb0 */
    goto L_100d22eb4;  /* 0x100d22eb0 */
    *(uint64_t *)(frame + 0x0) = 0x0 & a5;  /* 0x100d22eb8 */
    *(uint64_t *)(frame + 0x20) = a0 & 0xfffffffe;  /* 0x100d22ecc */
    /* 0x100d22ed0: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100d22ee0 */
    *(uint64_t *)(frame + 0x310) = (a3 == a2 ? 1 : 0) & ~ (0x0 ^ (a3 == a2 ? 1 : 0));  /* 0x100d22ee8 */
    goto *(dispatch_101dadb08[(a3 == a2 ? 1 : 0) & ~ (0x0 ^ (a3 == a2 ? 1 : 0))]);  /* table 101dadb08, 64 entries; first: 0x100d22efc, 0x100d22f80, 0x100d22ffc, 0x100d22fb4, 0x100d22ffc, 0x100d22fd0 ... */  /* 0x100d22ef8 */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ? 1 : 0);  /* 0x100d22f0c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ) goto L_100d22fb4;  /* 0x100d22f1c */
    goto L_100d22ffc;  /* 0x100d22f1c */
    /* 0x100d22f30: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0x0) = (a2 != 0x0 ? 1 : 0) & a5;  /* 0x100d22f3c */
    *(uint64_t *)(frame + 0x20) = a0 & 0xfffffffe;  /* 0x100d22f50 */
    /* 0x100d22f54: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x10) = (a2 != 0x0 ? 1 : 0) + 0x1;  /* 0x100d22f64 */
    *(uint64_t *)(frame + 0x310) = (a2 == 0x0 ? 1 : 0) & ~ (a2 != 0x0 ? 1 : 0) ^ (a2 == 0x0 ? 1 : 0);  /* 0x100d22f6c */
    if ((a2 == 0x0 ? 1 : 0) & ~ (a2 != 0x0 ? 1 : 0) ^ (a2 == 0x0 ) goto L_100d22f80;  /* 0x100d22f7c */
    goto L_100d22efc;  /* 0x100d22f7c */
    /* 0x100d22f84: scvtf s0, x8 */
    /* 0x100d22f8c: fmul s8, s1, s0 */
    uint64_t v8_2f9c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) ? 1 : 0);  /* 0x100d22f9c */
    *(uint64_t *)(frame + 0x2f0) = v8_2f9c;  /* 0x100d22fa0 */
    goto *(dispatch_101dadb18[v8_2f9c]);  /* table 101dadb18, 64 entries; first: 0x100d22ffc, 0x100d22fb4, 0x100d22ffc, 0x100d22fd0, 0x100d22ffc, 0x100d2317c ... */  /* 0x100d22fb0 */
    uint64_t t_2fb8 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7), a1, a2, a3, a4, a5);  /* 0x100d22fb8 */
    *(uint64_t *)(frame + 0x2e0) = t_2fb8;  /* 0x100d22fbc */
    goto *(dispatch_101dadb28[t_2fb8]);  /* table 101dadb28, 64 entries; first: 0x100d22ffc, 0x100d22fd0, 0x100d22ffc, 0x100d2317c, 0x100d23024, 0x100d23054 ... */  /* 0x100d22fcc */
    /* 0x100d22fd8: fmov s1, #0.50000000 */
    /* 0x100d22fdc: fmul s0, s0, s1 */
    uint64_t t_2fe4 = sub_100ded608(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d22fe4 */
    *(uint64_t *)(frame + 0x2d0) = t_2fe4;  /* 0x100d22fe8 */
    goto *(dispatch_101dadb38[t_2fe4]);  /* table 101dadb38, 64 entries; first: 0x100d22ffc, 0x100d2317c, 0x100d23024, 0x100d23054, 0x100d2307c, 0x100d23098 ... */  /* 0x100d22ff8 */
    uint64_t v8_3000 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23000 */
    uint64_t v8_3004 = v8_3000 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23004 */
    uint64_t v8_300c = (v8_3004 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d2300c */
    *(uint64_t *)(frame + 0x2b0) = v8_300c;  /* 0x100d23010 */
    goto *(dispatch_101dadb48[v8_300c]);  /* table 101dadb48, 64 entries; first: 0x100d23024, 0x100d23054, 0x100d2307c, 0x100d23098, 0x100d23134, 0x100d23168 ... */  /* 0x100d23020 */
    /* 0x100d23024: movi d0, #0000000000000000 */
    uint64_t v8_302c = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d2302c */
    /* 0x100d23030: fmul s1, s0, s8 */
    /* 0x100d23034: fnmul s0, s0, s8 */
    /* 0x100d2303c: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x230) = v8_302c;  /* 0x100d23040 */
    goto *(dispatch_101dadb88[v8_302c]);  /* table 101dadb88, 64 entries; first: 0x100d23248, 0x100d23268, 0x100d23268, 0x100d23318, 0x100d2329c, 0x100d23358 ... */  /* 0x100d23050 */
    uint64_t v8_3064 = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d23064 */
    *(uint64_t *)(frame + 0x2a0) = v8_3064;  /* 0x100d23068 */
    goto *(dispatch_101dadb58[v8_3064]);  /* table 101dadb58, 64 entries; first: 0x100d2307c, 0x100d23098, 0x100d23134, 0x100d23168, 0x100d23158, 0x100d23200 ... */  /* 0x100d23078 */
    uint64_t t_308c = sub_100d31b48(a4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d2308c */
    goto L_100d230a4;  /* 0x100d23094 */
L_100d23098:;
L_100d230a4:;
    uint64_t v25_30a4 = (*(uint64_t *)(0x1020f86a0)) + 0x25d1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d230a4 */
    uint64_t v0_30b8 = ((*(uint32_t *)(v25_30a4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d230b8 */
    uint64_t t_30bc = sub_100dec454(v0_30b8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d230bc */
    uint64_t v0_30d4 = ((*(uint32_t *)(v25_30a4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d230d4 */
    uint64_t t_30d8 = sub_100dec454(v0_30d4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d230d8 */
    uint64_t v8_30e4 = a5 + (a5 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d230e4 */
    /* 0x100d230ec: fmov s0, #1.00000000 */
    /* 0x100d230f0: fmov s1, #10.00000000 */
    /* 0x100d230f4: fcsel s1, s1, s0, ne */
    /* 0x100d23104: fcsel s1, s2, s1, ne */
    /* 0x100d2310c: fcsel s9, s1, s0, eq */
    uint64_t t_3114 = sub_100df6eb0((a5 ^ 0xffefffff) & a5 >> 0x14, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d23114 */
    /* 0x100d23118: fmul s9, s0, s9 */
    uint64_t v8_311c = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) >> 0x3dcccccd;  /* 0x100d2311c */
    *(uint64_t *)(frame + 0x280) = v8_311c;  /* 0x100d23120 */
    goto *(dispatch_101dadb68[v8_311c]);  /* table 101dadb68, 64 entries; first: 0x100d23134, 0x100d23168, 0x100d23158, 0x100d23200, 0x100d23248, 0x100d23268 ... */  /* 0x100d23130 */
    uint64_t v8_3138 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d23138 */
    *(uint64_t *)(frame + 0x270) = v8_3138;  /* 0x100d2313c */
    goto *(dispatch_101dadb78[v8_3138]);  /* table 101dadb78, 64 entries; first: 0x100d23158, 0x100d23200, 0x100d23248, 0x100d23268, 0x100d23268, 0x100d23318 ... */  /* 0x100d23154 */
    /* 0x100d2315c: scvtf s0, w8 */
    ___exp10f(t_3114, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2);  /* 0x100d23160 */
    goto L_100d2320c;  /* 0x100d23164 */
L_100d23168:;
    /* 0x100d2316c: fmov s0, w8 */
    goto L_100d2320c;  /* 0x100d23178 */
L_100d2317c:;
    uint64_t v8_3190 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a5 ^ 0xffefffff) & a5 >> 0x14 + 0x3dcccccd));  /* 0x100d23190 */
    /* 0x100d231a4: fmul s1, s0, s1 */
    /* 0x100d231b4: fcsel s0, s1, s0, ne */
    uint64_t v10_31b8 = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a5 ^ 0xffefffff) & a5 >> 0x14 + 0x3dcccccd)) ? 1 : 0) ^ (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a));  /* 0x100d231b8 */
    uint64_t v8_31bc = (a5 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a5 ^ 0xffefffff) & a5 >> 0x14 + 0x3dcccccd)) ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a));  /* 0x100d231bc */
    /* 0x100d231c4: fmov s1, #10.00000000 */
    /* 0x100d231c8: fmul s1, s0, s1 */
    /* 0x100d231d0: fcsel s0, s1, s0, ne */
    /* 0x100d231dc: fmul s1, s0, s8 */
    /* 0x100d231e0: fnmul s0, s0, s8 */
    /* 0x100d231e8: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x230) = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == 0x3c23d70a ? 1 : 0);  /* 0x100d231ec */
    if (((a5 | 0x20) & (a5 ^ 0xffffffdf) == 0x3c23d70a ) goto L_100d23268;  /* 0x100d231fc */
    goto L_100d23248;  /* 0x100d231fc */
L_100d2320c:;
    /* 0x100d2320c: fcmp s8, s0 */
    /* 0x100d23210: fcsel s0, s8, s0, ge */
    uint64_t v8_3218 = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d23218 */
    /* 0x100d2321c: fmul s1, s9, s0 */
    /* 0x100d23220: fnmul s0, s9, s0 */
    /* 0x100d23228: fcsel s10, s1, s0, eq */
    *(uint64_t *)(frame + 0x230) = v8_3218;  /* 0x100d2322c */
    uint64_t v17_3240 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23240 */
    goto *(dispatch_101dadb88[v8_3218]);  /* table 101dadb88, 64 entries; first: 0x100d23248, 0x100d23268, 0x100d23268, 0x100d23318, 0x100d2329c, 0x100d23358 ... */  /* 0x100d23244 */
    uint64_t v8_3250 = ((a3 subs a2) > (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d23250 */
    *(uint64_t *)(frame + 0x220) = v8_3250;  /* 0x100d23254 */
    uint64_t v17_3260 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23260 */
    goto *(dispatch_101dadb98[v8_3250]);  /* table 101dadb98, 64 entries; first: 0x100d23268, 0x100d23318, 0x100d2329c, 0x100d23358, 0x100d232c0, 0x100d232e4 ... */  /* 0x100d23264 */
    uint64_t v9_3268 = a5 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23268 */
    uint64_t v10_3270 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23270 */
    uint64_t v10_3280 = (a2 != 0x0 ? 1 : 0) + 0x1 | v9_3268 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23280 */
    *(uint64_t *)(frame + 0x200) = v10_3280;  /* 0x100d23284 */
    uint64_t v9_328c = (a2 != 0x0 ? 1 : 0) + 0x1 | v9_3268 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d2328c */
    uint64_t v17_3294 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23294 */
    goto *(dispatch_101dadba8[v9_328c]);  /* table 101dadba8, 64 entries; first: 0x100d2329c, 0x100d23358, 0x100d232c0, 0x100d232e4, 0x100d23370, 0x100d232e4 ... */  /* 0x100d23298 */
    uint64_t v9_329c = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2329c */
    /* 0x100d232a0: fcmp s10, #0.0 */
    /* 0x100d232a4: ccmp x9, x21, #8, gt */
    uint64_t v10_32a8 = ((a3 subs a2) >= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d232a8 */
    *(uint64_t *)(frame + 0x1f0) = v10_32a8;  /* 0x100d232ac */
    uint64_t v17_32b8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d232b8 */
    goto *(dispatch_101dadbb8[v10_32a8]);  /* table 101dadbb8, 64 entries; first: 0x100d232c0, 0x100d232e4, 0x100d23370, 0x100d232e4, 0x100d2338c, 0x100d234b4 ... */  /* 0x100d232bc */
    /* 0x100d232c0: fcmp s10, #0.0 */
    /* 0x100d232c4: ccmp x9, x20, #0, mi */
    uint64_t v9_32c8 = ((a3 subs a2) <= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d232c8 */
    *(uint64_t *)(frame + 0x1d0) = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + v10_3270)) | v9_32c8;  /* 0x100d232d0 */
    uint64_t v17_32dc = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d232dc */
    goto *(dispatch_101dadbc8[(*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + v10_3270)) | v9_32c8]);  /* table 101dadbc8, 64 entries; first: 0x100d23370, 0x100d232e4, 0x100d2338c, 0x100d234b4, 0x100d232f0, 0x100d233b0 ... */  /* 0x100d232e0 */
    uint64_t v0_32e4 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d232e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = 0;  /* 0x100d232e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d232ec */
L_100d232f0:;
    return v0_32e4;  /* 0x100d23314 */
    /* 0x100d2331c: ucvtf s0, x8 */
    /* 0x100d23320: fdiv s10, s10, s0 */
    uint64_t v9_3324 = a5 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23324 */
    uint64_t v10_332c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2332c */
    uint64_t v10_333c = (*(uint32_t *)(frame + 0x380)) | v9_3324 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d2333c */
    *(uint64_t *)(frame + 0x570) = v10_333c;  /* 0x100d23340 */
    uint64_t v9_3348 = (*(uint32_t *)(frame + 0x380)) | v9_3324 & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23348 */
    uint64_t v17_3350 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23350 */
    goto *(dispatch_101dadba8[v9_3348]);  /* table 101dadba8, 64 entries; first: 0x100d2329c, 0x100d23358, 0x100d232c0, 0x100d232e4, 0x100d23370, 0x100d232e4 ... */  /* 0x100d23354 */
    *(uint64_t *)(frame + 0x540) = (*(uint8_t *)((*(uint64_t *)(frame + 0x384)) + v10_332c)) | 0;  /* 0x100d2335c */
    uint64_t v17_3368 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23368 */
    goto *(dispatch_101dadbc8[(*(uint8_t *)((*(uint64_t *)(frame + 0x384)) + v10_332c)) | 0]);  /* table 101dadbc8, 64 entries; first: 0x100d23370, 0x100d232e4, 0x100d2338c, 0x100d234b4, 0x100d232f0, 0x100d233b0 ... */  /* 0x100d2336c */
    /* 0x100d23370: fcmp s10, #0.0 */
    uint64_t v8_3374 = ((a3 subs a2) != (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d23374 */
    *(uint64_t *)(frame + 0x520) = v8_3374;  /* 0x100d23378 */
    uint64_t v17_3384 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23384 */
    goto *(dispatch_101dadbd8[v8_3374]);  /* table 101dadbd8, 64 entries; first: 0x100d2338c, 0x100d234b4, 0x100d232f0, 0x100d233b0, 0x100d234ec, 0x100d233d4 ... */  /* 0x100d23388 */
    uint64_t v0_338c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2338c */
    uint64_t v9_3394 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23394 */
    *(uint64_t *)(frame + 0x500) = v9_3394;  /* 0x100d23398 */
    uint64_t v8_33a0 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d233a0 */
    uint64_t v17_33a8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d233a8 */
    goto *(dispatch_101dadbe8[v8_33a0]);  /* table 101dadbe8, 64 entries; first: 0x100d232f0, 0x100d233b0, 0x100d234ec, 0x100d233d4, 0x100d2350c, 0x100d23520 ... */  /* 0x100d233ac */
    uint64_t v8_33b8 = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d233b8 */
    *(uint64_t *)(frame + 0x4f0) = v8_33b8;  /* 0x100d233c0 */
    uint64_t v17_33cc = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d233cc */
    goto *(dispatch_101dadbf8[v8_33b8]);  /* table 101dadbf8, 64 entries; first: 0x100d234ec, 0x100d233d4, 0x100d2350c, 0x100d23520, 0x100d23414, 0x100d235ac ... */  /* 0x100d233d0 */
    /* 0x100d233d8: fcvtzs x8, s0 */
    /* 0x100d233e0: movi d8, #0000000000000000 */
    /* 0x100d233e4: movi d9, #0000000000000000 */
    /* 0x100d233f8: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0x4a0) = ((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d23400 */
    uint64_t v8_3408 = dispatch_table_101dadc18[((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d23408 */
    goto *(v8_3408);  /* unresolved indirect jump */  /* 0x100d23410 */
    uint64_t t_3420 = sub_100d6b5c0(*(uint64_t *)(frame + 0x374), a0, dispatch_table_101dadbf8[v8_33b8] + (a5 | 0x20) & (a5 ^ 0xffffffdf), a3, a4, a5);  /* 0x100d23420 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d23430 */
    *(uint64_t *)(frame + 0x480) = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d23434 */
    uint64_t v8_343c = dispatch_table_101dadc28[((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d2343c */
    goto *(v8_343c);  /* unresolved indirect jump */  /* 0x100d23444 */
    /* 0x100d23448: movi d1, #0000000000000000 */
    /* 0x100d23460: fmov s0, s8 */
    uint64_t t_3464 = sub_100d6ae8c(a0, t_3420, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d23464 */
    /* 0x100d23468: fcvt d0, s0 */
    /* 0x100d2346c: fsub d0, d0, d9 */
    /* 0x100d23470: fcvt s0, d0 */
    /* 0x100d23478: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d2347c */
    uint64_t v8_3480 = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23480 */
    uint64_t v9_3494 = (a2 != 0x0 ? 1 : 0) + (a2 != 0x0 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) csinc 0 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d23494 */
    *(uint64_t *)(frame + 0x450) = v9_3494 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d2349c */
    goto *(dispatch_101dadc38[v9_3494 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))]);  /* table 101dadc38, 64 entries; first: 0x100d23794, 0x100d2361c, 0x100d23634, 0x100d23698, 0x100d23794, 0x100d236f4 ... */  /* 0x100d234b0 */
    /* 0x100d234b8: fadd s0, s10, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d234bc */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d234c4 */
    *(uint64_t *)(frame + 0x4f0) = (t_3420 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d234d8 */
    if ((t_3420 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d233d4;  /* 0x100d234e8 */
    goto L_100d234ec;  /* 0x100d234e8 */
    *(uint64_t *)(frame + 0x4e0) = ((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d234f8 */
    uint64_t v8_3500 = dispatch_table_101dadc08[((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d23500 */
    goto *(v8_3500);  /* unresolved indirect jump */  /* 0x100d23508 */
    uint64_t t_3514 = sub_100d31b48(*(uint64_t *)(frame + 0x374), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d23514 */
    /* 0x100d23518: scvtf s1, w0 */
    goto L_100d23524;  /* 0x100d2351c */
L_100d23520:;
    /* 0x100d23520: fmov s1, #1.00000000 */
L_100d23524:;
    uint64_t t_352c = (uint64_t)_powf(t_3514, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a0);  /* 0x100d2352c */
    /* 0x100d23530: fmov s8, s0 */
    /* 0x100d23534: movi d1, #0000000000000000 */
    uint64_t t_354c = sub_100d6ae8c(a0, t_3420, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), 0x3dcccccd, a5);  /* 0x100d2354c */
    /* 0x100d23550: fmov s9, s0 */
    /* 0x100d23558: fadd s0, s9, s0 */
    /* 0x100d2355c: movi d2, #0000000000000000 */
    /* 0x100d23570: fmov s1, s8 */
    uint64_t t_3574 = sub_100d6b248(a0, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), 0x3dcccccd, a5);  /* 0x100d23574 */
    /* 0x100d2357c: fcvt d9, s9 */
    /* 0x100d23590: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0x4a0) = ((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d23598 */
    uint64_t v8_35a0 = dispatch_table_101dadc18[((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d235a0 */
    goto *(v8_35a0);  /* unresolved indirect jump */  /* 0x100d235a8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d235b4 */
    *(uint64_t *)(frame + 0x480) = (t_3420 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d235b8 */
    if ((t_3420 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d235cc;  /* 0x100d235c8 */
    goto L_100d23448;  /* 0x100d235c8 */
    uint64_t v8_35cc = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d235cc */
    /* 0x100d235dc: scvtf s0, x9 */
    /* 0x100d235e4: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d235e8 */
    uint64_t v9_35fc = (a2 != 0x0 ? 1 : 0) + (a2 != 0x0 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) csinc 0 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d235fc */
    *(uint64_t *)(frame + 0x450) = v9_35fc & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d23604 */
    goto *(dispatch_101dadc38[v9_35fc & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))]);  /* table 101dadc38, 64 entries; first: 0x100d23794, 0x100d2361c, 0x100d23634, 0x100d23698, 0x100d23794, 0x100d236f4 ... */  /* 0x100d23618 */
    *(uint64_t *)(frame + 0x440) = *(uint32_t *)(frame + 0x370);  /* 0x100d23620 */
    goto *(dispatch_101dadc48[*(uint32_t *)(frame + 0x370)]);  /* table 101dadc48, 64 entries; first: 0x100d23634, 0x100d23698, 0x100d23794, 0x100d236f4, 0x100d23650, 0x100d2374c ... */  /* 0x100d23630 */
    *(uint64_t *)(frame + 0x410) = (t_3574 < a0 ? 1 : 0);  /* 0x100d2363c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x414)) + (t_3574 < a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2364c */
    /* 0x100d23650: fcmp s10, #0.0 */
    /* 0x100d23654: ccmp x25, x8, #4, mi */
    /* 0x100d2365c: ccmp w9, #8, #4, gt */
    *(uint64_t *)(frame + 0x400) = (t_3574 == a0 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d23668 */
    uint64_t v9_3670 = *(uint64_t *)((*(uint64_t *)(frame + 0x404)) + (t_3574 == a0 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)));  /* 0x100d23670 */
    goto *(v9_3670);  /* unresolved indirect jump */  /* 0x100d23678 */
    *(uint64_t *)(frame + 0x3e0) = (t_3574 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0);  /* 0x100d23684 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e4)) + (t_3574 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d23694 */
    uint64_t v9_36b4 = ((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) - 0x71fea39b5cd50000;  /* 0x100d236b4 */
    uint64_t v25_36d4 = (t_3574 < a0 ? (v9_36b4 - a0) + (a5 | 0x20) & (a5 ^ 0xffffffdf) + 0x71fea39b5cd50000 : 0) & t_3574 + (t_3574 < a0 ? (v9_36b4 - a0) + (a5 | 0x20) & (a5 ^ 0xffffffdf) + 0x71fea39b5cd50000 : 0) | t_3574;  /* 0x100d236d4 */
    *(uint64_t *)(frame + 0x430) = (v25_36d4 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0);  /* 0x100d236e0 */
    if ((v25_36d4 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ) goto L_100d236f4;  /* 0x100d236f0 */
    goto L_100d23794;  /* 0x100d236f0 */
    uint64_t v9_3714 = ((*(uint32_t *)(frame + 0x390)) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) - 0xeeaa087142200000;  /* 0x100d23714 */
    uint64_t v25_372c = (v25_36d4 - (v9_3714 + (a0 + 0xeeaa087142200000)) ^ (a5 | 0x20) & (a5 ^ 0xffffffdf)) + (v9_3714 + (a0 + 0xeeaa087142200000)) & ~ (a5 | 0x20) & (a5 ^ 0xffffffdf);  /* 0x100d2372c */
    *(uint64_t *)(frame + 0x3b0) = (v8_35cc == v25_372c ? 1 : 0);  /* 0x100d23738 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + (v8_35cc == v25_372c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d23748 */
    *(uint64_t *)(frame + 0x3e0) = (a0 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0);  /* 0x100d23754 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3e4)) + (a0 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d23768 */
    /* 0x100d2376c: fcmp s10, #0.0 */
    /* 0x100d23770: ccmp x25, x8, #0, gt */
    /* 0x100d23778: ccmp w9, #8, #4, lt */
    *(uint64_t *)(frame + 0x3d0) = (a0 != (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0);  /* 0x100d23780 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d4)) + (a0 != (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d23790 */
    *(uint64_t *)(frame + 0x3b0) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + (v8_35cc == v25_372c ? 1 : 0))) == a0 ? 1 : 0);  /* 0x100d237a0 */
    uint64_t v8_37a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + (v8_35cc == v25_372c ? 1 : 0))) == a0 ? 1 : 0));  /* 0x100d237a8 */
    goto *(v8_37a8);  /* unresolved indirect jump */  /* 0x100d237b0 */
    *(uint64_t *)(frame + 0x3b0) = (v8_37a8 == (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0);  /* 0x100d237c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3b4)) + (v8_37a8 == (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d237d4 */
    goto L_100d232f0;  /* 0x100d237e0 */
}

// ---- 0x100d237e4..0x100d2439c (750 insns) ----
uint64_t sub_100d237e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x600];
    uint64_t t_3bd4;
    uint64_t t_3c00;
    uint64_t t_3d80;
    uint64_t t_3dac;
    uint64_t t_3dc8;
    uint64_t t_3df8;
    uint64_t t_4044;
    uint64_t t_408c;
    uint64_t t_4128;
    uint64_t t_4140;
    uint64_t t_4160;
    uint64_t t_4188;
    uint64_t v0_3da8;
    uint64_t v0_3dc4;
    uint64_t v0_3fb8;
    uint64_t v10_3cb0;
    uint64_t v10_3cdc;
    uint64_t v10_3e6c;
    uint64_t v10_3f64;
    uint64_t v17_3f3c;
    uint64_t v17_3f7c;
    uint64_t v17_3f94;
    uint64_t v17_3fb0;
    uint64_t v17_3fd4;
    uint64_t v17_3ffc;
    uint64_t v21_3d94;
    uint64_t v8_3bb8;
    uint64_t v8_3c1c;
    uint64_t v8_3c24;
    uint64_t v8_3c2c;
    uint64_t v8_3c6c;
    uint64_t v8_3ca0;
    uint64_t v8_3d5c;
    uint64_t v8_3e00;
    uint64_t v8_3e1c;
    uint64_t v8_3e64;
    uint64_t v8_3e94;
    uint64_t v8_3ec8;
    uint64_t v8_3f24;
    uint64_t v8_3f28;
    uint64_t v8_3fa0;
    uint64_t v8_3fcc;
    uint64_t v8_3fe8;
    uint64_t v8_4064;
    uint64_t v8_40f8;
    uint64_t v8_4114;
    uint64_t v8_41cc;
    uint64_t v8_42f8;
    uint64_t v8_4374;
    uint64_t v9_3ca4;
    uint64_t v9_3ca8;
    uint64_t v9_3cb8;
    uint64_t v9_3cfc;
    uint64_t v9_3f50;
    uint64_t v9_3f58;
    uint64_t v9_3f5c;
    uint64_t v9_3f6c;
    uint64_t v9_3fc0;
    uint64_t v9_4268;
    uint64_t v9_42a4;
    uint64_t v9_42b8;
    uint64_t v9_42e0;
    uint64_t v9_4308;
    uint64_t v9_432c;
L_100d237e4:;
    *(uint64_t *)(frame + 0x4) = a4;  /* 0x100d23814 */
    /* 0x100d23820: fmov s8, s0 */
    *(uint64_t *)(frame + 0x334) = 0x101dadcb8;  /* 0x100d23838 */
    *(uint64_t *)(frame + 0x1c) = a3 subs a2;  /* 0x100d2384c */
    *(uint64_t *)(frame + 0x330) = (hi ? 1 : 0);  /* 0x100d23854 */
    *(uint64_t *)(frame + 0x324) = 0x101dadcc8;  /* 0x100d23864 */
    *(uint64_t *)(frame + 0x314) = 0x101d9f420;  /* 0x100d23870 */
    *(uint64_t *)(frame + 0x310) = 0x502;  /* 0x100d23878 */
    *(uint64_t *)(frame + 0x304) = 0x101dadcd8;  /* 0x100d23884 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d9f420;  /* 0x100d23888 */
    *(uint64_t *)(frame + 0x2f0) = 0x504;  /* 0x100d23890 */
    *(uint64_t *)(frame + 0x2e4) = 0x101dadce8;  /* 0x100d2389c */
    *(uint64_t *)(frame + 0x2d4) = 0x101dadcf8;  /* 0x100d238a8 */
    *(uint64_t *)(frame + 0x2c4) = 0x101dadd08;  /* 0x100d238b4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d9f420;  /* 0x100d238bc */
    *(uint64_t *)(frame + 0x2b0) = 0x510;  /* 0x100d238c4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101dadd18;  /* 0x100d238d0 */
    *(uint64_t *)(frame + 0x24) = *(uint64_t *)(0x1020f86a0);  /* 0x100d238dc */
    *(uint64_t *)(frame + 0x294) = 0x101dadd28;  /* 0x100d238e4 */
    *(uint64_t *)(frame + 0x18) = a5 & 0x100000;  /* 0x100d238ec */
    *(uint64_t *)(frame + 0x284) = 0x101d9f420;  /* 0x100d238f0 */
    *(uint64_t *)(frame + 0x280) = 0x50b;  /* 0x100d238f8 */
    *(uint64_t *)(frame + 0x274) = 0x101dadd38;  /* 0x100d23904 */
    *(uint64_t *)(frame + 0x10) = a5 ubfx 0x14;  /* 0x100d23914 */
    *(uint64_t *)(frame + 0x264) = 0x101dadd48;  /* 0x100d23918 */
    *(uint64_t *)(frame + 0x254) = 0x101d9f420;  /* 0x100d2391c */
    *(uint64_t *)(frame + 0x250) = 0x50f;  /* 0x100d23924 */
    *(uint64_t *)(frame + 0x244) = 0x101d9f420;  /* 0x100d23928 */
    *(uint64_t *)(frame + 0x240) = 0x50f;  /* 0x100d2392c */
    *(uint64_t *)(frame + 0x234) = 0x101d9f420;  /* 0x100d23930 */
    *(uint64_t *)(frame + 0x230) = 0x510;  /* 0x100d23934 */
    *(uint64_t *)(frame + 0x224) = 0x101dadd58;  /* 0x100d23940 */
    *(uint64_t *)(frame + 0x214) = 0x101d9f420;  /* 0x100d23944 */
    *(uint64_t *)(frame + 0x210) = 0x512;  /* 0x100d2394c */
    *(uint64_t *)(frame + 0x204) = 0x101dadd68;  /* 0x100d23958 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dadd78;  /* 0x100d23964 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d9f420;  /* 0x100d23968 */
    *(uint64_t *)(frame + 0x1e0) = 0x515;  /* 0x100d23970 */
    *(uint64_t *)(frame + 0x1d4) = 0x101dadd88;  /* 0x100d2397c */
    *(uint64_t *)(frame + 0x1c4) = 0x101d9f420;  /* 0x100d23980 */
    *(uint64_t *)(frame + 0x1c0) = 0x530;  /* 0x100d23988 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dadd98;  /* 0x100d23994 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d9f420;  /* 0x100d23998 */
    *(uint64_t *)(frame + 0x1a0) = 0x51a;  /* 0x100d239a0 */
    *(uint64_t *)(frame + 0x194) = 0x101dadda8;  /* 0x100d239ac */
    *(uint64_t *)(frame + 0x184) = 0x101daddb8;  /* 0x100d239b8 */
    *(uint64_t *)(frame + 0x174) = 0x101daddc8;  /* 0x100d239c4 */
    *(uint64_t *)(frame + 0x164) = 0x101d9f420;  /* 0x100d239c8 */
    *(uint64_t *)(frame + 0x160) = 0x51d;  /* 0x100d239d0 */
    *(uint64_t *)(frame + 0x154) = 0x101d9f420;  /* 0x100d239d4 */
    *(uint64_t *)(frame + 0x150) = 0x51f;  /* 0x100d239dc */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d239e0 */
    *(uint64_t *)(frame + 0x140) = 0x51f;  /* 0x100d239ec */
    *(uint64_t *)(frame + 0x134) = 0x101daddd8;  /* 0x100d239f0 */
    *(uint64_t *)(frame + 0x124) = 0x101d9f420;  /* 0x100d239f4 */
    *(uint64_t *)(frame + 0x120) = 0x521;  /* 0x100d23a04 */
    *(uint64_t *)(frame + 0x114) = 0x101dadde8;  /* 0x100d23a08 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d23a0c */
    *(uint64_t *)(frame + 0x100) = 0x524;  /* 0x100d23a14 */
    *(uint64_t *)(frame + 0xf4) = 0x101d9f420;  /* 0x100d23a18 */
    *(uint64_t *)(frame + 0xf0) = 0x524;  /* 0x100d23a1c */
    *(uint64_t *)(frame + 0xe4) = 0x101daddf8;  /* 0x100d23a28 */
    *(uint64_t *)(frame + 0xd4) = 0x101dade08;  /* 0x100d23a34 */
    *(uint64_t *)(frame + 0xc4) = 0x101dade18;  /* 0x100d23a40 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d23a44 */
    *(uint64_t *)(frame + 0xb0) = 0x52e;  /* 0x100d23a4c */
    *(uint64_t *)(frame + 0xa4) = 0x101dade28;  /* 0x100d23a58 */
    *(uint64_t *)(frame + 0x94) = 0x101dade38;  /* 0x100d23a64 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d23a68 */
    *(uint64_t *)(frame + 0x80) = 0x52b;  /* 0x100d23a70 */
    *(uint64_t *)(frame + 0x74) = 0x101dade48;  /* 0x100d23a7c */
    *(uint64_t *)(frame + 0x64) = 0x101dade58;  /* 0x100d23a88 */
    *(uint64_t *)(frame + 0x54) = 0x101d9f420;  /* 0x100d23a8c */
    *(uint64_t *)(frame + 0x50) = 0x52e;  /* 0x100d23a90 */
    *(uint64_t *)(frame + 0x44) = 0x101dade68;  /* 0x100d23a9c */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d23aa0 */
    *(uint64_t *)(frame + 0x30) = 0x530;  /* 0x100d23aa8 */
    if ((hi ) goto L_100d23ad4;  /* 0x100d23ab0 */
    goto L_100d23ab4;  /* 0x100d23ab0 */
    *(uint64_t *)(frame + 0x320) = (a3 == a2 ? 1 : 0);  /* 0x100d23ac0 */
    if ((a3 == a2 ) goto L_100d23b44;  /* 0x100d23ad0 */
    goto L_100d23ad4;  /* 0x100d23ad0 */
    *(uint64_t *)(frame + 0x14) = a5 & 0x100;  /* 0x100d23ad8 */
    *(uint64_t *)(frame + 0x0) = 0x0 & a5;  /* 0x100d23ae0 */
    *(uint64_t *)(frame + 0x2c) = (a5 ^ 0xffffffdf) & a5;  /* 0x100d23aec */
    /* 0x100d23b00: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x300) = (a3 != a2 ? 0 : 0x0);  /* 0x100d23b0c */
    goto *(dispatch_101dadcd8[(a3 != a2 ? 0 : 0x0)]);  /* table 101dadcd8, 64 entries; first: 0x100d23b20, 0x100d23b9c, 0x100d23c18, 0x100d23bd0, 0x100d23c18, 0x100d23bec ... */  /* 0x100d23b1c */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ? 1 : 0);  /* 0x100d23b30 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ) goto L_100d23bd0;  /* 0x100d23b40 */
    goto L_100d23c18;  /* 0x100d23b40 */
    *(uint64_t *)(frame + 0x14) = a5 & 0x100;  /* 0x100d23b54 */
    *(uint64_t *)(frame + 0x0) = (a5 ubfx 0xa) csinc 0 & a5;  /* 0x100d23b5c */
    *(uint64_t *)(frame + 0x2c) = (a5 ^ 0xffffffdf) & a5;  /* 0x100d23b68 */
    /* 0x100d23b7c: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x300) = (a2 != 0x0 ? 0 : (a5 ubfx 0xa) csinc 0);  /* 0x100d23b88 */
    goto *(dispatch_101dadcd8[(a2 != 0x0 ? 0 : (a5 ubfx 0xa) csinc 0)]);  /* table 101dadcd8, 64 entries; first: 0x100d23b20, 0x100d23b9c, 0x100d23c18, 0x100d23bd0, 0x100d23c18, 0x100d23bec ... */  /* 0x100d23b98 */
    /* 0x100d23ba0: ucvtf s0, x8 */
    /* 0x100d23ba8: fmul s8, s1, s0 */
    uint64_t v8_3bb8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) ? 1 : 0);  /* 0x100d23bb8 */
    *(uint64_t *)(frame + 0x2e0) = v8_3bb8;  /* 0x100d23bbc */
    goto *(dispatch_101dadce8[v8_3bb8]);  /* table 101dadce8, 64 entries; first: 0x100d23c18, 0x100d23bd0, 0x100d23c18, 0x100d23bec, 0x100d23c18, 0x100d23e50 ... */  /* 0x100d23bcc */
    uint64_t t_3bd4 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7), a1, a2, a3, a4, a5);  /* 0x100d23bd4 */
    *(uint64_t *)(frame + 0x2d0) = t_3bd4;  /* 0x100d23bd8 */
    goto *(dispatch_101dadcf8[t_3bd4]);  /* table 101dadcf8, 64 entries; first: 0x100d23c18, 0x100d23bec, 0x100d23c18, 0x100d23e50, 0x100d23c44, 0x100d23d4c ... */  /* 0x100d23be8 */
    /* 0x100d23bf4: fmov s1, #0.50000000 */
    /* 0x100d23bf8: fmul s0, s0, s1 */
    uint64_t t_3c00 = sub_100ded608(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d23c00 */
    *(uint64_t *)(frame + 0x2c0) = t_3c00;  /* 0x100d23c04 */
    goto *(dispatch_101dadd08[t_3c00]);  /* table 101dadd08, 64 entries; first: 0x100d23c18, 0x100d23e50, 0x100d23c44, 0x100d23d4c, 0x100d23d74, 0x100d23d8c ... */  /* 0x100d23c14 */
    uint64_t v8_3c1c = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23c1c */
    uint64_t v8_3c24 = v8_3c1c | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23c24 */
    uint64_t v8_3c2c = (v8_3c24 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d23c2c */
    *(uint64_t *)(frame + 0x2a0) = v8_3c2c;  /* 0x100d23c30 */
    goto *(dispatch_101dadd18[v8_3c2c]);  /* table 101dadd18, 64 entries; first: 0x100d23c44, 0x100d23d4c, 0x100d23d74, 0x100d23d8c, 0x100d23e18, 0x100d23e44 ... */  /* 0x100d23c40 */
    /* 0x100d23c44: movi d0, #0000000000000000 */
    /* 0x100d23c48: fmul s1, s0, s8 */
    /* 0x100d23c4c: fnmul s0, s0, s8 */
    /* 0x100d23c58: fcsel s10, s1, s0, eq */
    /* 0x100d23c64: ccmp w8, #0, #4, ne */
    uint64_t v8_3c6c = (a3 != a2 ? 1 : 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23c6c */
    *(uint64_t *)(frame + 0x220) = v8_3c6c;  /* 0x100d23c70 */
    goto *(dispatch_101dadd58[v8_3c6c]);  /* table 101dadd58, 64 entries; first: 0x100d23c84, 0x100d23f44, 0x100d23cd0, 0x100d23f84, 0x100d23cf4, 0x100d23d18 ... */  /* 0x100d23c80 */
    /* 0x100d23c88: ucvtf s0, x8 */
    /* 0x100d23c8c: fdiv s10, s10, s0 */
    uint64_t v8_3ca0 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23ca0 */
    uint64_t v9_3ca4 = (a5 ubfx 0xa) csinc 0 ^ 0x1 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23ca4 */
    uint64_t v9_3ca8 = ((a5 & 0x100) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 0 : v9_3ca4);  /* 0x100d23ca8 */
    uint64_t v10_3cb0 = (a5 ubfx 0xa) csinc 0 ^ 0x1 csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23cb0 */
    uint64_t v9_3cb8 = (v9_3ca8 | v10_3cb0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23cb8 */
    *(uint64_t *)(frame + 0x200) = v9_3cb8;  /* 0x100d23cbc */
    goto *(dispatch_101dadd68[v9_3cb8]);  /* table 101dadd68, 64 entries; first: 0x100d23cd0, 0x100d23f84, 0x100d23cf4, 0x100d23d18, 0x100d23f9c, 0x100d23d18 ... */  /* 0x100d23ccc */
    /* 0x100d23cd4: fcmp s10, #0.0 */
    /* 0x100d23cd8: ccmp x9, x26, #0, gt */
    uint64_t v10_3cdc = ((a5 & 0x100) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d23cdc */
    *(uint64_t *)(frame + 0x1f0) = v10_3cdc;  /* 0x100d23ce0 */
    goto *(dispatch_101dadd78[v10_3cdc]);  /* table 101dadd78, 64 entries; first: 0x100d23cf4, 0x100d23d18, 0x100d23f9c, 0x100d23d18, 0x100d23fb8, 0x100d240c8 ... */  /* 0x100d23cf0 */
    /* 0x100d23cf4: fcmp s10, #0.0 */
    /* 0x100d23cf8: ccmp x9, x21, #2, mi */
    uint64_t v9_3cfc = ((a5 & 0x100) <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d23cfc */
    *(uint64_t *)(frame + 0x1d0) = v8_3ca0 | v9_3cfc;  /* 0x100d23d04 */
    goto *(dispatch_101dadd88[v8_3ca0 | v9_3cfc]);  /* table 101dadd88, 64 entries; first: 0x100d23f9c, 0x100d23d18, 0x100d23fb8, 0x100d240c8, 0x100d23d24, 0x100d23fdc ... */  /* 0x100d23d14 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = 0;  /* 0x100d23d1c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d23d20 */
L_100d23d24:;
    return *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7));  /* 0x100d23d48 */
    *(uint64_t *)(frame + 0x348) = (a5 ubfx 0xa) csinc 0;  /* 0x100d23d4c */
    *(uint64_t *)(frame + 0x35c) = a0;  /* 0x100d23d50 */
    uint64_t v8_3d5c = ((a0 + (a0 | 0xfffffffe)) + 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d23d5c */
    *(uint64_t *)(frame + 0x5f0) = v8_3d5c;  /* 0x100d23d60 */
    goto *(dispatch_101dadd28[v8_3d5c]);  /* table 101dadd28, 64 entries; first: 0x100d23d74, 0x100d23d8c, 0x100d23e18, 0x100d23e44, 0x100d23e34, 0x100d23ee4 ... */  /* 0x100d23d70 */
    uint64_t t_3d80 = sub_100d31b48(*(uint64_t *)(frame + 0x364), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d23d80 */
    goto L_100d23d94;  /* 0x100d23d88 */
L_100d23d8c:;
L_100d23d94:;
    uint64_t v21_3d94 = (*(uint64_t *)(0x1020f86a0)) + 0x25d1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23d94 */
    uint64_t v0_3da8 = ((*(uint32_t *)(v21_3d94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23da8 */
    uint64_t t_3dac = sub_100dec454(v0_3da8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d23dac */
    uint64_t v0_3dc4 = ((*(uint32_t *)(v21_3d94)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23dc4 */
    uint64_t t_3dc8 = sub_100dec454(v0_3dc4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d23dc8 */
    /* 0x100d23dd0: fmov s0, #1.00000000 */
    /* 0x100d23dd4: fmov s1, #10.00000000 */
    /* 0x100d23dd8: fcsel s1, s1, s0, ne */
    /* 0x100d23de8: fcsel s1, s2, s1, ne */
    /* 0x100d23df0: fcsel s9, s1, s0, eq */
    uint64_t t_3df8 = sub_100df6eb0(*(uint32_t *)(frame + 0x370), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d23df8 */
    /* 0x100d23dfc: fmul s9, s0, s9 */
    uint64_t v8_3e00 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) >> 0x3dcccccd;  /* 0x100d23e00 */
    *(uint64_t *)(frame + 0x5d0) = v8_3e00;  /* 0x100d23e04 */
    goto *(dispatch_101dadd38[v8_3e00]);  /* table 101dadd38, 64 entries; first: 0x100d23e18, 0x100d23e44, 0x100d23e34, 0x100d23ee4, 0x100d23c84, 0x100d23f44 ... */  /* 0x100d23e14 */
    uint64_t v8_3e1c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d23e1c */
    *(uint64_t *)(frame + 0x5c0) = v8_3e1c;  /* 0x100d23e20 */
    goto *(dispatch_101dadd48[v8_3e1c]);  /* table 101dadd48, 64 entries; first: 0x100d23e34, 0x100d23ee4, 0x100d23c84, 0x100d23f44, 0x100d23cd0, 0x100d23f84 ... */  /* 0x100d23e30 */
    /* 0x100d23e38: scvtf s0, w8 */
    ___exp10f(t_3df8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2);  /* 0x100d23e3c */
    goto L_100d23ef0;  /* 0x100d23e40 */
L_100d23e44:;
    /* 0x100d23e48: fmov s0, w8 */
    goto L_100d23ef0;  /* 0x100d23e4c */
L_100d23e50:;
    uint64_t v8_3e64 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (*(uint32_t *)(frame + 0x370)) + 0x3dcccccd));  /* 0x100d23e64 */
    uint64_t v10_3e6c = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == 0x3dcccccd ? 1 : 0);  /* 0x100d23e6c */
    /* 0x100d23e7c: fmul s1, s0, s1 */
    /* 0x100d23e80: bics wzr, w10, w8 */
    /* 0x100d23e84: fcsel s0, s1, s0, ne */
    uint64_t v8_3e94 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a)) | (a5 ands (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (*(uint32_t *)(frame + 0x370)) + 0x3dcccccd)));  /* 0x100d23e94 */
    /* 0x100d23e98: fmov s1, #10.00000000 */
    /* 0x100d23e9c: fmul s1, s0, s1 */
    /* 0x100d23ea4: fcsel s0, s0, s1, ne */
    /* 0x100d23ea8: fmul s1, s0, s8 */
    /* 0x100d23eac: fnmul s0, s0, s8 */
    /* 0x100d23eb8: fcsel s10, s1, s0, eq */
    /* 0x100d23ec4: ccmp w8, #0, #4, ne */
    uint64_t v8_3ec8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) != v21_3d94 ? 1 : 0);  /* 0x100d23ec8 */
    *(uint64_t *)(frame + 0x580) = v8_3ec8 ^ 0x3c23d70a;  /* 0x100d23ed0 */
    goto *(dispatch_101dadd58[v8_3ec8 ^ 0x3c23d70a]);  /* table 101dadd58, 64 entries; first: 0x100d23c84, 0x100d23f44, 0x100d23cd0, 0x100d23f84, 0x100d23cf4, 0x100d23d18 ... */  /* 0x100d23ee0 */
L_100d23ef0:;
    /* 0x100d23ef8: fcmp s8, s0 */
    /* 0x100d23efc: fcsel s0, s8, s0, ge */
    /* 0x100d23f00: fmul s1, s9, s0 */
    /* 0x100d23f04: fnmul s0, s9, s0 */
    /* 0x100d23f10: fcsel s10, s1, s0, eq */
    /* 0x100d23f20: ccmp w8, #0, #4, ne */
    uint64_t v8_3f24 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) != v21_3d94 ? 1 : 0);  /* 0x100d23f24 */
    uint64_t v8_3f28 = v8_3f24 ^ (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23f28 */
    *(uint64_t *)(frame + 0x580) = v8_3f28;  /* 0x100d23f2c */
    uint64_t v17_3f3c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23f3c */
    goto *(dispatch_101dadd58[v8_3f28]);  /* table 101dadd58, 64 entries; first: 0x100d23c84, 0x100d23f44, 0x100d23cd0, 0x100d23f84, 0x100d23cf4, 0x100d23d18 ... */  /* 0x100d23f40 */
    uint64_t v9_3f50 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23f50 */
    uint64_t v9_3f58 = (a5 ubfx 0xa) csinc 0 ^ 0x1 ^ (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23f58 */
    uint64_t v9_3f5c = ((*(uint32_t *)(frame + 0x374)) != (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 0 : v9_3f58);  /* 0x100d23f5c */
    uint64_t v10_3f64 = (a5 ubfx 0xa) csinc 0 ^ 0x1 csinc 0 ^ (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23f64 */
    uint64_t v9_3f6c = (v9_3f5c | v10_3f64) ^ (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23f6c */
    *(uint64_t *)(frame + 0x560) = v9_3f6c;  /* 0x100d23f70 */
    uint64_t v17_3f7c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23f7c */
    goto *(dispatch_101dadd68[v9_3f6c]);  /* table 101dadd68, 64 entries; first: 0x100d23cd0, 0x100d23f84, 0x100d23cf4, 0x100d23d18, 0x100d23f9c, 0x100d23d18 ... */  /* 0x100d23f80 */
    *(uint64_t *)(frame + 0x530) = (*(uint8_t *)((*(uint64_t *)(frame + 0x384)) + v9_3f50)) | 0;  /* 0x100d23f88 */
    uint64_t v17_3f94 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23f94 */
    goto *(dispatch_101dadd88[(*(uint8_t *)((*(uint64_t *)(frame + 0x384)) + v9_3f50)) | 0]);  /* table 101dadd88, 64 entries; first: 0x100d23f9c, 0x100d23d18, 0x100d23fb8, 0x100d240c8, 0x100d23d24, 0x100d23fdc ... */  /* 0x100d23f98 */
    /* 0x100d23f9c: fcmp s10, #0.0 */
    uint64_t v8_3fa0 = ((*(uint32_t *)(frame + 0x374)) != (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d23fa0 */
    *(uint64_t *)(frame + 0x510) = v8_3fa0;  /* 0x100d23fa4 */
    uint64_t v17_3fb0 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23fb0 */
    goto *(dispatch_101dadd98[v8_3fa0]);  /* table 101dadd98, 64 entries; first: 0x100d23fb8, 0x100d240c8, 0x100d23d24, 0x100d23fdc, 0x100d24104, 0x100d24004 ... */  /* 0x100d23fb4 */
    uint64_t v0_3fb8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23fb8 */
    uint64_t v9_3fc0 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23fc0 */
    *(uint64_t *)(frame + 0x4f0) = v9_3fc0;  /* 0x100d23fc4 */
    uint64_t v8_3fcc = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))));  /* 0x100d23fcc */
    uint64_t v17_3fd4 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23fd4 */
    goto *(dispatch_101dadda8[v8_3fcc]);  /* table 101dadda8, 64 entries; first: 0x100d23d24, 0x100d23fdc, 0x100d24104, 0x100d24004, 0x100d24120, 0x100d24134 ... */  /* 0x100d23fd8 */
    uint64_t v8_3fe8 = ((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d23fe8 */
    *(uint64_t *)(frame + 0x4e0) = v8_3fe8;  /* 0x100d23ff0 */
    uint64_t v17_3ffc = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d23ffc */
    goto *(dispatch_101daddb8[v8_3fe8]);  /* table 101daddb8, 64 entries; first: 0x100d24104, 0x100d24004, 0x100d24120, 0x100d24134, 0x100d24038, 0x100d241b4 ... */  /* 0x100d24000 */
    /* 0x100d24008: fcvtzs x8, s0 */
    /* 0x100d24010: movi d8, #0000000000000000 */
    /* 0x100d24014: movi d9, #0000000000000000 */
    *(uint64_t *)(frame + 0x490) = (a5 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0;  /* 0x100d24024 */
    goto *(dispatch_101daddd8[(a5 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0]);  /* table 101daddd8, 64 entries; first: 0x100d24038, 0x100d241b4, 0x100d24070, 0x100d241d8, 0x100d2434c, 0x100d2420c ... */  /* 0x100d24034 */
    uint64_t t_4044 = sub_100d6baf4(*(uint64_t *)(frame + 0x364), a0, (a5 ubfx 0xa) csinc 0 + dispatch_table_101daddb8[v8_3fe8], a3, a4, a5);  /* 0x100d24044 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24058 */
    *(uint64_t *)(frame + 0x470) = ((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d2405c */
    uint64_t v8_4064 = dispatch_table_101dadde8[((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d24064 */
    goto *(v8_4064);  /* unresolved indirect jump */  /* 0x100d2406c */
    /* 0x100d24070: movi d1, #0000000000000000 */
    /* 0x100d24088: fmov s0, s8 */
    uint64_t t_408c = sub_100d6b798(a0, t_4044, v21_3d94, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d2408c */
    /* 0x100d24090: fcvt d0, s0 */
    /* 0x100d24094: fsub d0, d0, d9 */
    /* 0x100d24098: fcvt s0, d0 */
    /* 0x100d240a0: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d240a4 */
    *(uint64_t *)(frame + 0x440) = ((*(uint64_t *)(a1)) == t_4044 ? 0 : (a5 ubfx 0xa) csinc 0);  /* 0x100d240b4 */
    goto *(dispatch_101daddf8[((*(uint64_t *)(a1)) == t_4044 ? 0 : (a5 ubfx 0xa) csinc 0)]);  /* table 101daddf8, 64 entries; first: 0x100d2434c, 0x100d2420c, 0x100d24224, 0x100d24284, 0x100d2434c, 0x100d242d0 ... */  /* 0x100d240c4 */
    /* 0x100d240d0: fadd s0, s10, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d240d4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d240dc */
    *(uint64_t *)(frame + 0x4e0) = ((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d240f0 */
    uint64_t v8_40f8 = dispatch_table_101daddb8[((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d240f8 */
    goto *(v8_40f8);  /* unresolved indirect jump */  /* 0x100d24100 */
    *(uint64_t *)(frame + 0x4d0) = ((a0 + (a0 | 0xfffffffe)) + 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d2410c */
    uint64_t v8_4114 = dispatch_table_101daddc8[((a0 + (a0 | 0xfffffffe)) + 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d24114 */
    goto *(v8_4114);  /* unresolved indirect jump */  /* 0x100d2411c */
    uint64_t t_4128 = sub_100d31b48(*(uint64_t *)(frame + 0x364), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), v21_3d94, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a5);  /* 0x100d24128 */
    /* 0x100d2412c: scvtf s1, w0 */
    goto L_100d24138;  /* 0x100d24130 */
L_100d24134:;
    /* 0x100d24134: fmov s1, #1.00000000 */
L_100d24138:;
    uint64_t t_4140 = (uint64_t)_powf(t_4128, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), v21_3d94);  /* 0x100d24140 */
    /* 0x100d24144: fmov s8, s0 */
    /* 0x100d24148: movi d1, #0000000000000000 */
    uint64_t t_4160 = sub_100d6b798(a0, t_4044, v21_3d94, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), 0x3dcccccd, a5);  /* 0x100d24160 */
    /* 0x100d24164: fmov s9, s0 */
    /* 0x100d2416c: fadd s0, s9, s0 */
    /* 0x100d24170: movi d2, #0000000000000000 */
    /* 0x100d24184: fmov s1, s8 */
    uint64_t t_4188 = sub_100d6b944(a0, v21_3d94, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), 0x3dcccccd, a5);  /* 0x100d24188 */
    /* 0x100d24190: fcvt d9, s9 */
    *(uint64_t *)(frame + 0x490) = (a5 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0;  /* 0x100d241a0 */
    goto *(dispatch_101daddd8[(a5 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0]);  /* table 101daddd8, 64 entries; first: 0x100d24038, 0x100d241b4, 0x100d24070, 0x100d241d8, 0x100d2434c, 0x100d2420c ... */  /* 0x100d241b0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d241c0 */
    *(uint64_t *)(frame + 0x470) = ((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d241c4 */
    uint64_t v8_41cc = dispatch_table_101dadde8[((*(uint32_t *)(frame + 0x38c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d241cc */
    goto *(v8_41cc);  /* unresolved indirect jump */  /* 0x100d241d4 */
    /* 0x100d241e0: scvtf s0, x9 */
    /* 0x100d241e8: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d241ec */
    *(uint64_t *)(frame + 0x440) = ((*(uint64_t *)(a1)) == t_4188 ? 0 : t_4044);  /* 0x100d241f8 */
    goto *(dispatch_101daddf8[((*(uint64_t *)(a1)) == t_4188 ? 0 : t_4044)]);  /* table 101daddf8, 64 entries; first: 0x100d2434c, 0x100d2420c, 0x100d24224, 0x100d24284, 0x100d2434c, 0x100d242d0 ... */  /* 0x100d24208 */
    *(uint64_t *)(frame + 0x430) = *(uint32_t *)(frame + 0x360);  /* 0x100d24210 */
    goto *(dispatch_101dade08[*(uint32_t *)(frame + 0x360)]);  /* table 101dade08, 64 entries; first: 0x100d24224, 0x100d24284, 0x100d2434c, 0x100d242d0, 0x100d24240, 0x100d24304 ... */  /* 0x100d24220 */
    *(uint64_t *)(frame + 0x400) = (t_4188 < v21_3d94 ? 1 : 0);  /* 0x100d2422c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x404)) + (t_4188 < v21_3d94 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2423c */
    /* 0x100d24240: fcmp s10, #0.0 */
    /* 0x100d24244: ccmp x25, x8, #0, mi */
    /* 0x100d24248: ccmp w27, #8, #4, hi */
    *(uint64_t *)(frame + 0x3f0) = (t_4188 != v21_3d94 ? 1 : 0);  /* 0x100d24250 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3f4)) + (t_4188 != v21_3d94 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24260 */
    uint64_t v9_4268 = (t_4188 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d24268 */
    *(uint64_t *)(frame + 0x3d0) = v9_4268;  /* 0x100d2426c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d4)) + v9_4268));  /* unresolved indirect jump */  /* 0x100d24280 */
    uint64_t v9_42a4 = (0x1a8aa8049fdb0000 cinc (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) - t_4188 - 0x1a8aa8049fdb0000 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d242a4 */
    uint64_t v9_42b8 = ((t_4188 < t_4188 ? v9_42a4 : 0) + t_4188 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d242b8 */
    *(uint64_t *)(frame + 0x420) = v9_42b8;  /* 0x100d242bc */
    goto *(dispatch_101dade18[v9_42b8]);  /* table 101dade18, 64 entries; first: 0x100d2434c, 0x100d242d0, 0x100d24240, 0x100d24304, 0x100d24264, 0x100d24304 ... */  /* 0x100d242cc */
    uint64_t v9_42e0 = (t_4188 - ((a0 + (a0 | 0xfffffffe)) + 0x1 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)) - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d242e0 */
    *(uint64_t *)(frame + 0x3a0) = ((*(uint64_t *)(a1)) == (v9_42e0 + (t_4188 < t_4188 ? v9_42a4 : 0) + t_4188) ? 1 : 0);  /* 0x100d242f0 */
    uint64_t v8_42f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x3a4)) + ((*(uint64_t *)(a1)) == (v9_42e0 + (t_4188 < t_4188 ? v9_42a4 : 0) + t_4188) ? 1 : 0));  /* 0x100d242f8 */
    goto *(v8_42f8);  /* unresolved indirect jump */  /* 0x100d24300 */
    uint64_t v9_4308 = (t_4188 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d24308 */
    *(uint64_t *)(frame + 0x3d0) = v9_4308;  /* 0x100d2430c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3d4)) + v9_4308));  /* unresolved indirect jump */  /* 0x100d2431c */
    /* 0x100d24320: fcmp s10, #0.0 */
    /* 0x100d24324: ccmp x21, x8, #2, gt */
    /* 0x100d24328: ccmp w27, #8, #4, lo */
    uint64_t v9_432c = (t_4188 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d2432c */
    *(uint64_t *)(frame + 0x3c0) = v9_432c ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d24334 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3c4)) + v9_432c ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))));  /* unresolved indirect jump */  /* 0x100d24348 */
    *(uint64_t *)(frame + 0x3a0) = (v8_42f8 == t_4188 ? 1 : 0);  /* 0x100d24358 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3a4)) + (v8_42f8 == t_4188 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24368 */
    uint64_t v8_4374 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x3a4)) + (v8_42f8 == t_4188 ? 1 : 0))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d24374 */
    *(uint64_t *)(frame + 0x3a0) = v8_4374;  /* 0x100d24378 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3a4)) + v8_4374));  /* unresolved indirect jump */  /* 0x100d2438c */
    goto L_100d23d24;  /* 0x100d24398 */
}

// ---- 0x100d2439c..0x100d25004 (794 insns) ----
uint64_t sub_100d2439c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t t_4790;
    uint64_t t_47bc;
    uint64_t t_4860;
    uint64_t t_4890;
    uint64_t t_48ac;
    uint64_t t_48e4;
    uint64_t t_4c84;
    uint64_t t_4ccc;
    uint64_t t_4d14;
    uint64_t t_4d74;
    uint64_t t_4d98;
    uint64_t t_4dc0;
    uint64_t v0_488c;
    uint64_t v0_48a8;
    uint64_t v10_49f4;
    uint64_t v10_4ae0;
    uint64_t v17_4a80;
    uint64_t v19_4878;
    uint64_t v8_4708;
    uint64_t v8_4774;
    uint64_t v8_47d8;
    uint64_t v8_47dc;
    uint64_t v8_47e4;
    uint64_t v8_4804;
    uint64_t v8_4834;
    uint64_t v8_48ec;
    uint64_t v8_4908;
    uint64_t v8_49cc;
    uint64_t v8_49f8;
    uint64_t v8_4a54;
    uint64_t v8_4a8c;
    uint64_t v8_4aa8;
    uint64_t v8_4b40;
    uint64_t v8_4d44;
    uint64_t v8_4e3c;
    uint64_t v8_4e6c;
    uint64_t v8_4ec8;
    uint64_t v8_4f90;
    uint64_t v9_4aec;
    uint64_t v9_4b18;
    uint64_t v9_4b34;
    uint64_t v9_4bbc;
L_100d2439c:;
    /* 0x100d243d8: fmov s8, s2 */
    /* 0x100d243dc: fmov s9, s1 */
    /* 0x100d243e0: fmov s10, s0 */
    *(uint64_t *)(frame + 0x34c) = 0x101dade78;  /* 0x100d243f8 */
    /* 0x100d24408: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x348) = (mi ? 1 : 0);  /* 0x100d24410 */
    *(uint64_t *)(frame + 0x33c) = 0x101dade88;  /* 0x100d24420 */
    *(uint64_t *)(frame + 0x32c) = 0x101d9f420;  /* 0x100d2442c */
    *(uint64_t *)(frame + 0x328) = 0x533;  /* 0x100d24434 */
    *(uint64_t *)(frame + 0x31c) = 0x101dade98;  /* 0x100d24448 */
    *(uint64_t *)(frame + 0x30c) = 0x101dadea8;  /* 0x100d2444c */
    *(uint64_t *)(frame + 0x2fc) = 0x101d9f420;  /* 0x100d24450 */
    *(uint64_t *)(frame + 0x2f8) = 0x536;  /* 0x100d24460 */
    *(uint64_t *)(frame + 0x2ec) = 0x101dadeb8;  /* 0x100d24464 */
    *(uint64_t *)(frame + 0x2dc) = 0x101dadec8;  /* 0x100d24478 */
    *(uint64_t *)(frame + 0x2cc) = 0x101daded8;  /* 0x100d2447c */
    *(uint64_t *)(frame + 0x2bc) = 0x101d9f420;  /* 0x100d24484 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(0x1020f86a0);  /* 0x100d24488 */
    *(uint64_t *)(frame + 0x2b8) = 0x542;  /* 0x100d24494 */
    *(uint64_t *)(frame + 0x2ac) = 0x101dadee8;  /* 0x100d244a0 */
    *(uint64_t *)(frame + 0x29c) = 0x101dadef8;  /* 0x100d244ac */
    *(uint64_t *)(frame + 0x28c) = 0x101d9f420;  /* 0x100d244b0 */
    *(uint64_t *)(frame + 0x288) = 0x53d;  /* 0x100d244c0 */
    *(uint64_t *)(frame + 0x27c) = 0x101dadf08;  /* 0x100d244c4 */
    *(uint64_t *)(frame + 0x26c) = 0x101dadf18;  /* 0x100d244d0 */
    *(uint64_t *)(frame + 0x25c) = 0x101d9f420;  /* 0x100d244d4 */
    *(uint64_t *)(frame + 0x258) = 0x541;  /* 0x100d244dc */
    *(uint64_t *)(frame + 0x24c) = 0x101d9f420;  /* 0x100d244e0 */
    *(uint64_t *)(frame + 0x248) = 0x541;  /* 0x100d244e4 */
    *(uint64_t *)(frame + 0x23c) = 0x101d9f420;  /* 0x100d244e8 */
    *(uint64_t *)(frame + 0x238) = 0x542;  /* 0x100d244ec */
    *(uint64_t *)(frame + 0x22c) = 0x101dadf28;  /* 0x100d244f8 */
    *(uint64_t *)(frame + 0x21c) = 0x101dadf38;  /* 0x100d24504 */
    *(uint64_t *)(frame + 0x20c) = 0x101d9f420;  /* 0x100d24508 */
    *(uint64_t *)(frame + 0x208) = 0x545;  /* 0x100d24510 */
    *(uint64_t *)(frame + 0x1fc) = 0x101dadf48;  /* 0x100d2451c */
    *(uint64_t *)(frame + 0x1ec) = 0x101dadf58;  /* 0x100d24528 */
    *(uint64_t *)(frame + 0x1dc) = 0x101d9f420;  /* 0x100d2452c */
    *(uint64_t *)(frame + 0x1d8) = 0x548;  /* 0x100d24534 */
    *(uint64_t *)(frame + 0x1cc) = 0x101dadf68;  /* 0x100d24540 */
    *(uint64_t *)(frame + 0x1bc) = 0x101d9f420;  /* 0x100d24544 */
    *(uint64_t *)(frame + 0x1b8) = 0x563;  /* 0x100d2454c */
    *(uint64_t *)(frame + 0x1ac) = 0x101dadf78;  /* 0x100d24558 */
    *(uint64_t *)(frame + 0x19c) = 0x101d9f420;  /* 0x100d2455c */
    *(uint64_t *)(frame + 0x198) = 0x54d;  /* 0x100d24564 */
    *(uint64_t *)(frame + 0x18c) = 0x101dadf88;  /* 0x100d24570 */
    *(uint64_t *)(frame + 0x17c) = 0x101dadf98;  /* 0x100d2457c */
    *(uint64_t *)(frame + 0x16c) = 0x101dadfa8;  /* 0x100d24588 */
    *(uint64_t *)(frame + 0x15c) = 0x101d9f420;  /* 0x100d2458c */
    *(uint64_t *)(frame + 0x158) = 0x550;  /* 0x100d24594 */
    *(uint64_t *)(frame + 0x14c) = 0x101d9f420;  /* 0x100d24598 */
    *(uint64_t *)(frame + 0x148) = 0x552;  /* 0x100d245a0 */
    *(uint64_t *)(frame + 0x13c) = 0x101d9f420;  /* 0x100d245a4 */
    *(uint64_t *)(frame + 0x138) = 0x552;  /* 0x100d245b0 */
    *(uint64_t *)(frame + 0x12c) = 0x101dadfb8;  /* 0x100d245b4 */
    *(uint64_t *)(frame + 0x11c) = 0x101d9f420;  /* 0x100d245b8 */
    *(uint64_t *)(frame + 0x118) = 0x554;  /* 0x100d245c8 */
    *(uint64_t *)(frame + 0x10c) = 0x101dadfc8;  /* 0x100d245cc */
    *(uint64_t *)(frame + 0xfc) = 0x101d9f420;  /* 0x100d245d0 */
    *(uint64_t *)(frame + 0xf8) = 0x557;  /* 0x100d245d8 */
    *(uint64_t *)(frame + 0xec) = 0x101d9f420;  /* 0x100d245dc */
    *(uint64_t *)(frame + 0xe8) = 0x557;  /* 0x100d245e0 */
    *(uint64_t *)(frame + 0xdc) = 0x101dadfd8;  /* 0x100d245ec */
    *(uint64_t *)(frame + 0xcc) = 0x101dadfe8;  /* 0x100d245f8 */
    *(uint64_t *)(frame + 0xbc) = 0x101dadff8;  /* 0x100d24604 */
    *(uint64_t *)(frame + 0xac) = 0x101d9f420;  /* 0x100d24608 */
    *(uint64_t *)(frame + 0xa8) = 0x561;  /* 0x100d24610 */
    *(uint64_t *)(frame + 0x9c) = 0x101dae008;  /* 0x100d2461c */
    *(uint64_t *)(frame + 0x8c) = 0x101dae018;  /* 0x100d24628 */
    *(uint64_t *)(frame + 0x7c) = 0x101d9f420;  /* 0x100d2462c */
    *(uint64_t *)(frame + 0x78) = 0x55e;  /* 0x100d24634 */
    *(uint64_t *)(frame + 0x6c) = 0x101dae028;  /* 0x100d24640 */
    *(uint64_t *)(frame + 0x5c) = 0x101dae038;  /* 0x100d2464c */
    *(uint64_t *)(frame + 0x4c) = 0x101d9f420;  /* 0x100d24650 */
    *(uint64_t *)(frame + 0x48) = 0x561;  /* 0x100d24654 */
    *(uint64_t *)(frame + 0x3c) = 0x101dae048;  /* 0x100d24660 */
    *(uint64_t *)(frame + 0x2c) = 0x101d9f420;  /* 0x100d24664 */
    *(uint64_t *)(frame + 0x28) = 0x563;  /* 0x100d2466c */
    if ((mi ) goto L_100d246c0;  /* 0x100d24674 */
    goto L_100d24678;  /* 0x100d24674 */
    /* 0x100d2467c: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x338) = (eq ? 1 : 0);  /* 0x100d24684 */
    if ((eq ) goto L_100d24698;  /* 0x100d24694 */
    goto L_100d246c0;  /* 0x100d24694 */
    /* 0x100d24698: fcmp s9, #0.0 */
    /* 0x100d246a8: movi d0, #0000000000000000 */
    /* 0x100d246ac: fccmp s9, s0, #0, eq */
    *(uint64_t *)(frame + 0x14) = (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1;  /* 0x100d246d4 */
    *(uint64_t *)(frame + 0x1c) = (a3 | 0x100) ands (a3 ^ 0xfffffeff);  /* 0x100d246d4 */
    *(uint64_t *)(frame + 0x10) = (a3 != 0x400 ? 1 : 0);  /* 0x100d246dc */
    /* 0x100d246ec: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x24) = (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1 ^ 0x1;  /* 0x100d246f4 */
    *(uint64_t *)(frame + 0x318) = (a3 == 0x400 ? 1 : 0) ^ (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1 ^ 0x1 & (a3 == 0x400 ? 1 : 0);  /* 0x100d24700 */
    uint64_t v8_4708 = dispatch_table_101dade98[(a3 == 0x400 ? 1 : 0) ^ (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1 ^ 0x1 & (a3 == 0x400 ? 1 : 0)];  /* 0x100d24708 */
    goto *(v8_4708);  /* unresolved indirect jump */  /* 0x100d24710 */
    /* 0x100d24714: fsub s0, s8, s9 */
    /* 0x100d2471c: fmov s1, w8 */
    /* 0x100d24720: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x308) = (a3 < 0 ? 1 : 0);  /* 0x100d24728 */
    if ((a3 < 0 ) goto L_100d24760;  /* 0x100d24738 */
    goto L_100d2473c;  /* 0x100d24738 */
    *(uint64_t *)(frame + 0x2e8) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ? 1 : 0);  /* 0x100d2474c */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + -4305)) == 0x1 ) goto L_100d2478c;  /* 0x100d2475c */
    goto L_100d247d4;  /* 0x100d2475c */
    /* 0x100d24764: fmul s10, s0, s1 */
    uint64_t v8_4774 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) ? 1 : 0);  /* 0x100d24774 */
    *(uint64_t *)(frame + 0x2e8) = v8_4774;  /* 0x100d24778 */
    goto *(dispatch_101dadeb8[v8_4774]);  /* table 101dadeb8, 64 entries; first: 0x100d247d4, 0x100d2478c, 0x100d247d4, 0x100d247a8, 0x100d247d4, 0x100d249bc ... */  /* 0x100d24788 */
    uint64_t t_4790 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7), a1, a2, a3, a4, a5);  /* 0x100d24790 */
    *(uint64_t *)(frame + 0x2d8) = t_4790;  /* 0x100d24794 */
    goto *(dispatch_101dadec8[t_4790]);  /* table 101dadec8, 64 entries; first: 0x100d247d4, 0x100d247a8, 0x100d247d4, 0x100d249bc, 0x100d247fc, 0x100d2482c ... */  /* 0x100d247a4 */
    /* 0x100d247b0: fmov s1, #0.50000000 */
    /* 0x100d247b4: fmul s0, s0, s1 */
    uint64_t t_47bc = sub_100ded608(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d247bc */
    *(uint64_t *)(frame + 0x2c8) = t_47bc;  /* 0x100d247c0 */
    goto *(dispatch_101daded8[t_47bc]);  /* table 101daded8, 64 entries; first: 0x100d247d4, 0x100d249bc, 0x100d247fc, 0x100d2482c, 0x100d24850, 0x100d2486c ... */  /* 0x100d247d0 */
    uint64_t v8_47d8 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d247d8 */
    uint64_t v8_47dc = v8_47d8 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d247dc */
    uint64_t v8_47e4 = (v8_47dc == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d247e4 */
    *(uint64_t *)(frame + 0x2a8) = v8_47e4;  /* 0x100d247e8 */
    goto *(dispatch_101dadee8[v8_47e4]);  /* table 101dadee8, 64 entries; first: 0x100d247fc, 0x100d2482c, 0x100d24850, 0x100d2486c, 0x100d24904, 0x100d24970 ... */  /* 0x100d247f8 */
    /* 0x100d247fc: movi d0, #0000000000000000 */
    uint64_t v8_4804 = ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d24804 */
    /* 0x100d24808: fmul s1, s0, s10 */
    /* 0x100d2480c: fnmul s0, s0, s10 */
    /* 0x100d24814: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = v8_4804;  /* 0x100d24818 */
    goto *(dispatch_101dadf28[v8_4804]);  /* table 101dadf28, 64 entries; first: 0x100d24a88, 0x100d24ac0, 0x100d24ac0, 0x100d24b8c, 0x100d24afc, 0x100d24bcc ... */  /* 0x100d24828 */
    *(uint64_t *)(frame + 0xc) = a0;  /* 0x100d2482c */
    uint64_t v8_4834 = ((a0 & 0xfffffffe) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d24834 */
    *(uint64_t *)(frame + 0x298) = v8_4834;  /* 0x100d24838 */
    goto *(dispatch_101dadef8[v8_4834]);  /* table 101dadef8, 64 entries; first: 0x100d24850, 0x100d2486c, 0x100d24904, 0x100d24970, 0x100d24924, 0x100d24a3c ... */  /* 0x100d2484c */
    *(uint64_t *)(frame + 0x0) = a0 & 0xfffffffe;  /* 0x100d24850 */
    uint64_t t_4860 = sub_100d31b48(a2, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d24860 */
    goto L_100d24878;  /* 0x100d24868 */
L_100d2486c:;
    *(uint64_t *)(frame + 0x0) = a0 & 0xfffffffe;  /* 0x100d2486c */
L_100d24878:;
    uint64_t v19_4878 = (*(uint64_t *)(0x1020f86a0)) + 0x25d1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d24878 */
    uint64_t v0_488c = ((*(uint32_t *)(v19_4878)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2488c */
    uint64_t t_4890 = sub_100dec454(v0_488c, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d24890 */
    uint64_t v0_48a8 = ((*(uint32_t *)(v19_4878)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d248a8 */
    uint64_t t_48ac = sub_100dec454(v0_48a8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d248ac */
    /* 0x100d248bc: fmov s0, #1.00000000 */
    /* 0x100d248c0: fmov s1, #10.00000000 */
    /* 0x100d248c4: fcsel s1, s1, s0, ne */
    /* 0x100d248d4: fcsel s1, s2, s1, ne */
    /* 0x100d248dc: fcsel s11, s1, s0, eq */
    uint64_t t_48e4 = sub_100df6eb0(a3 ubfx 0x14, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d248e4 */
    /* 0x100d248e8: fmul s11, s0, s11 */
    uint64_t v8_48ec = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) >> 0x3dcccccd;  /* 0x100d248ec */
    *(uint64_t *)(frame + 0x278) = v8_48ec;  /* 0x100d248f0 */
    goto *(dispatch_101dadf08[v8_48ec]);  /* table 101dadf08, 64 entries; first: 0x100d24904, 0x100d24970, 0x100d24924, 0x100d24a3c, 0x100d24a88, 0x100d24ac0 ... */  /* 0x100d24900 */
    uint64_t v8_4908 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d24908 */
    *(uint64_t *)(frame + 0x268) = v8_4908;  /* 0x100d2490c */
    goto *(dispatch_101dadf18[v8_4908]);  /* table 101dadf18, 64 entries; first: 0x100d24924, 0x100d24a3c, 0x100d24a88, 0x100d24ac0, 0x100d24ac0, 0x100d24b8c ... */  /* 0x100d24920 */
    /* 0x100d24928: scvtf s0, w8 */
    ___exp10f(t_48e4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2);  /* 0x100d2492c */
    /* 0x100d24930: fcmp s10, s0 */
    /* 0x100d24934: fcsel s0, s10, s0, ge */
    /* 0x100d24940: fmul s1, s11, s0 */
    /* 0x100d24944: fnmul s0, s11, s0 */
    /* 0x100d2494c: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 & 0x20) == 0x3dcccccd ? 1 : 0);  /* 0x100d24950 */
    if (((a3 & 0x20) == 0x3dcccccd ) goto L_100d24ac0;  /* 0x100d2496c */
    goto L_100d24a88;  /* 0x100d2496c */
    /* 0x100d24974: fmov s0, w8 */
    /* 0x100d24978: fcmp s10, s0 */
    /* 0x100d2497c: fcsel s0, s10, s0, ge */
    /* 0x100d24988: fmul s1, s11, s0 */
    /* 0x100d2498c: fnmul s0, s11, s0 */
    /* 0x100d24994: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 & 0x20) == 0x3dcccccd ? 1 : 0);  /* 0x100d24998 */
    if (((a3 & 0x20) == 0x3dcccccd ) goto L_100d24ac0;  /* 0x100d249b8 */
    goto L_100d24a88;  /* 0x100d249b8 */
    uint64_t v8_49cc = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd));  /* 0x100d249cc */
    /* 0x100d249e0: fmul s1, s0, s1 */
    /* 0x100d249f0: fcsel s0, s1, s0, ne */
    uint64_t v10_49f4 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd)) ? 1 : 0) ^ (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a));  /* 0x100d249f4 */
    uint64_t v8_49f8 = (a3 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd)) ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a));  /* 0x100d249f8 */
    /* 0x100d24a00: fmov s1, #10.00000000 */
    /* 0x100d24a04: fmul s1, s0, s1 */
    /* 0x100d24a0c: fcsel s0, s1, s0, ne */
    /* 0x100d24a18: fmul s1, s0, s10 */
    /* 0x100d24a1c: fnmul s0, s0, s10 */
    /* 0x100d24a24: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 & 0x20) == 0x3c23d70a ? 1 : 0);  /* 0x100d24a28 */
    if (((a3 & 0x20) == 0x3c23d70a ) goto L_100d24ac0;  /* 0x100d24a38 */
    goto L_100d24a88;  /* 0x100d24a38 */
    /* 0x100d24a48: fcmp s10, s0 */
    /* 0x100d24a4c: fcsel s0, s10, s0, ge */
    uint64_t v8_4a54 = ((a3 & 0x20) == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d24a54 */
    /* 0x100d24a58: fmul s1, s11, s0 */
    /* 0x100d24a5c: fnmul s0, s11, s0 */
    /* 0x100d24a64: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = v8_4a54;  /* 0x100d24a68 */
    uint64_t v17_4a80 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d24a80 */
    goto *(dispatch_101dadf28[v8_4a54]);  /* table 101dadf28, 64 entries; first: 0x100d24a88, 0x100d24ac0, 0x100d24ac0, 0x100d24b8c, 0x100d24afc, 0x100d24bcc ... */  /* 0x100d24a84 */
    /* 0x100d24a88: fsub s0, s8, s9 */
    uint64_t v8_4a8c = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d24a8c */
    /* 0x100d24a90: fmov s1, w8 */
    /* 0x100d24a94: fcmp s0, s1 */
    /* 0x100d24aa4: fcmp s0, s1 */
    uint64_t v8_4aa8 = ((a3 & 0x100000) <= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 0 : ((a3 & 0x100000) < 0 ? 1 : 0));  /* 0x100d24aa8 */
    *(uint64_t *)(frame + 0x218) = v8_4aa8;  /* 0x100d24aac */
    goto *(dispatch_101dadf38[v8_4aa8]);  /* table 101dadf38, 64 entries; first: 0x100d24ac0, 0x100d24b8c, 0x100d24afc, 0x100d24bcc, 0x100d24b24, 0x100d24b50 ... */  /* 0x100d24abc */
    uint64_t v10_4ae0 = ((*(uint32_t *)(frame + 0x18)) != 0x358637bd ? 1 : 0) | (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1 ^ 0x1 & 0x358637bd;  /* 0x100d24ae0 */
    *(uint64_t *)(frame + 0x1f8) = v10_4ae0;  /* 0x100d24ae4 */
    uint64_t v9_4aec = ((*(uint32_t *)(frame + 0x18)) != 0x358637bd ? 1 : 0) | (a3 == 0x400 ? 1 : 0) | (ne ? 1 : 0) csinc 0 ^ 0x1 ^ 0x1 ^ 0x1 & 0x358637bd;  /* 0x100d24aec */
    goto *(dispatch_101dadf48[v9_4aec]);  /* table 101dadf48, 64 entries; first: 0x100d24afc, 0x100d24bcc, 0x100d24b24, 0x100d24b50, 0x100d24bec, 0x100d24b50 ... */  /* 0x100d24af8 */
    /* 0x100d24b00: fcmp s0, s8 */
    /* 0x100d24b08: fcmp s13, #0.0 */
    *(uint64_t *)(frame + 0x1e8) = ((*(uint32_t *)(frame + 0x18)) <= 0x358637bd ? 0 : ((*(uint32_t *)(frame + 0x18)) >= 0x358637bd ? 1 : 0));  /* 0x100d24b10 */
    uint64_t v9_4b18 = dispatch_table_101dadf58[((*(uint32_t *)(frame + 0x18)) <= 0x358637bd ? 0 : ((*(uint32_t *)(frame + 0x18)) >= 0x358637bd ? 1 : 0))];  /* 0x100d24b18 */
    goto *(v9_4b18);  /* unresolved indirect jump */  /* 0x100d24b20 */
    /* 0x100d24b24: fcmp s13, #0.0 */
    /* 0x100d24b28: fccmp s0, s9, #2, mi */
    uint64_t v9_4b34 = (*(uint8_t *)((a3 | 0x100) ands (a3 ^ 0xfffffeff) + 0x358637bd)) | ((*(uint32_t *)(frame + 0x18)) <= 0x358637bd ? 1 : 0) & (*(uint32_t *)(a0));  /* 0x100d24b34 */
    *(uint64_t *)(frame + 0x1c8) = v9_4b34;  /* 0x100d24b38 */
    uint64_t v8_4b40 = (*(uint8_t *)((a3 | 0x100) ands (a3 ^ 0xfffffeff) + 0x358637bd)) | ((*(uint32_t *)(frame + 0x18)) <= 0x358637bd ? 1 : 0) & (*(uint32_t *)(a0));  /* 0x100d24b40 */
    goto *(dispatch_101dadf68[v8_4b40]);  /* table 101dadf68, 64 entries; first: 0x100d24bec, 0x100d24b50, 0x100d24c08, 0x100d24c2c, 0x100d24b5c, 0x100d24c40 ... */  /* 0x100d24b4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = 0;  /* 0x100d24b54 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24b58 */
L_100d24b5c:;
    return *(uint32_t *)(a0);  /* 0x100d24b88 */
    *(uint64_t *)(frame + 0x558) = ((*(uint32_t *)(frame + 0x378)) != (*(uint32_t *)(a0)) ? 1 : 0) | (*(uint32_t *)(frame + 0x384)) & (*(uint32_t *)(a0));  /* 0x100d24bb0 */
    uint64_t v9_4bbc = dispatch_table_101dadf48[((*(uint32_t *)(frame + 0x378)) != (*(uint32_t *)(a0)) ? 1 : 0) | (*(uint32_t *)(frame + 0x384)) & (*(uint32_t *)(a0))];  /* 0x100d24bbc */
    /* 0x100d24bc0: fdiv s13, s13, s0 */
    goto *(v9_4bbc);  /* unresolved indirect jump */  /* 0x100d24bc8 */
    *(uint64_t *)(frame + 0x528) = (*(uint8_t *)((*(uint64_t *)(frame + 0x37c)) + *(uint32_t *)(a0))) | 0 & (*(uint32_t *)(a0));  /* 0x100d24bd4 */
    goto *(dispatch_101dadf68[(*(uint8_t *)((*(uint64_t *)(frame + 0x37c)) + *(uint32_t *)(a0))) | 0 & (*(uint32_t *)(a0))]);  /* table 101dadf68, 64 entries; first: 0x100d24bec, 0x100d24b50, 0x100d24c08, 0x100d24c2c, 0x100d24b5c, 0x100d24c40 ... */  /* 0x100d24be8 */
    /* 0x100d24bec: fcmp s13, #0.0 */
    *(uint64_t *)(frame + 0x508) = ((*(uint32_t *)(frame + 0x378)) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24bf4 */
    if (((*(uint32_t *)(frame + 0x378)) != (*(uint32_t *)(a0)) ) goto L_100d24c2c;  /* 0x100d24c04 */
    goto L_100d24c08;  /* 0x100d24c04 */
    *(uint64_t *)(frame + 0x4e8) = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0));  /* 0x100d24c14 */
    goto *(dispatch_101dadf88[(*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0))]);  /* table 101dadf88, 64 entries; first: 0x100d24b5c, 0x100d24c40, 0x100d24c60, 0x100d24c90, 0x100d24c7c, 0x100d24d68 ... */  /* 0x100d24c28 */
    /* 0x100d24c30: fadd s0, s13, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d24c34 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d24c3c */
    *(uint64_t *)(frame + 0x4d8) = ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d24c4c */
    if (((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d24c90;  /* 0x100d24c5c */
    goto L_100d24c60;  /* 0x100d24c5c */
    *(uint64_t *)(frame + 0x4c8) = ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24c68 */
    if (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ) goto L_100d24d68;  /* 0x100d24c78 */
    goto L_100d24c7c;  /* 0x100d24c78 */
    uint64_t t_4c84 = sub_100d31b48(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), *(uint32_t *)(a0), a2, a3, a4, a5);  /* 0x100d24c84 */
    /* 0x100d24c88: scvtf s1, w0 */
    goto L_100d24d6c;  /* 0x100d24c8c */
L_100d24c90:;
    /* 0x100d24c94: fadd s11, s11, s0 */
    /* 0x100d24c98: movi d10, #0000000000000000 */
    *(uint64_t *)(frame + 0x488) = (a3 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0;  /* 0x100d24ca8 */
    /* 0x100d24cb4: movi d12, #0000000000000000 */
    goto *(dispatch_101dadfb8[(a3 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0]);  /* table 101dadfb8, 64 entries; first: 0x100d24cc0, 0x100d24de8, 0x100d24cf4, 0x100d24e08, 0x100d24fb4, 0x100d24e60 ... */  /* 0x100d24cbc */
    /* 0x100d24cc8: fmov s0, s11 */
    uint64_t t_4ccc = sub_100d6c360(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a0, a2, a3, a4, a5);  /* 0x100d24ccc */
    /* 0x100d24cd0: fmov s11, s0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24cdc */
    *(uint64_t *)(frame + 0x468) = ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d24ce0 */
    if (((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d24e08;  /* 0x100d24cf0 */
    goto L_100d24cf4;  /* 0x100d24cf0 */
    /* 0x100d24cf4: movi d14, #0000000000000000 */
    /* 0x100d24cf8: movi d4, #0000000000000000 */
    /* 0x100d24d00: fmov s0, s11 */
    /* 0x100d24d04: fmov s1, s9 */
    /* 0x100d24d08: fmov s2, s8 */
    /* 0x100d24d10: fmov s3, s10 */
    uint64_t t_4d14 = sub_100d6bccc(a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2, a3, a4, a5);  /* 0x100d24d14 */
    /* 0x100d24d18: fsub s0, s0, s12 */
    /* 0x100d24d20: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d24d24 */
    /* 0x100d24d28: fcmp s11, #0.0 */
    /* 0x100d24d2c: fcsel s1, s14, s11, eq */
    /* 0x100d24d34: fcmp s0, s1 */
    uint64_t v8_4d44 = (*(uint32_t *)(frame + 0x374)) ^ (*(uint32_t *)(a0)) | ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d24d44 */
    *(uint64_t *)(frame + 0x438) = (v8_4d44 ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0));  /* 0x100d24d50 */
    goto *(dispatch_101dadfd8[(v8_4d44 ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))]);  /* table 101dadfd8, 64 entries; first: 0x100d24fb4, 0x100d24e60, 0x100d24e8c, 0x100d24ef4, 0x100d24fb4, 0x100d24f34 ... */  /* 0x100d24d64 */
    /* 0x100d24d68: fmov s1, #1.00000000 */
L_100d24d6c:;
    uint64_t t_4d74 = (uint64_t)_powf(t_4d14, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2);  /* 0x100d24d74 */
    /* 0x100d24d78: fmov s10, s0 */
    /* 0x100d24d7c: movi d4, #0000000000000000 */
    /* 0x100d24d84: fmov s0, s11 */
    /* 0x100d24d88: fmov s1, s9 */
    /* 0x100d24d8c: fmov s2, s8 */
    /* 0x100d24d94: fmov s3, s10 */
    uint64_t t_4d98 = sub_100d6bccc(a0, 0x3dcccccd, a2, a3, a4, a5);  /* 0x100d24d98 */
    /* 0x100d24d9c: fmov s12, s0 */
    /* 0x100d24da4: fadd s0, s12, s0 */
    /* 0x100d24da8: movi d4, #0000000000000000 */
    /* 0x100d24db0: fmov s1, s9 */
    /* 0x100d24db4: fmov s2, s8 */
    /* 0x100d24dbc: fmov s3, s10 */
    uint64_t t_4dc0 = sub_100d6c040(a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2, a3, a4, a5);  /* 0x100d24dc0 */
    /* 0x100d24dc4: fmov s11, s0 */
    *(uint64_t *)(frame + 0x488) = (a3 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0;  /* 0x100d24dd4 */
    goto *(dispatch_101dadfb8[(a3 ubfx (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) csinc 0]);  /* table 101dadfb8, 64 entries; first: 0x100d24cc0, 0x100d24de8, 0x100d24cf4, 0x100d24e08, 0x100d24fb4, 0x100d24e60 ... */  /* 0x100d24de4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24df0 */
    *(uint64_t *)(frame + 0x468) = ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d24df4 */
    if (((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d24e08;  /* 0x100d24e04 */
    goto L_100d24cf4;  /* 0x100d24e04 */
    /* 0x100d24e0c: fsub s0, s11, s0 */
    /* 0x100d24e14: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d24e18 */
    /* 0x100d24e1c: fcmp s11, #0.0 */
    /* 0x100d24e20: movi d0, #0000000000000000 */
    /* 0x100d24e24: fcsel s1, s0, s11, eq */
    /* 0x100d24e2c: fcmp s0, s1 */
    uint64_t v8_4e3c = (*(uint32_t *)(frame + 0x374)) ^ (*(uint32_t *)(a0)) | ((a3 & 0x20) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d24e3c */
    *(uint64_t *)(frame + 0x438) = (v8_4e3c ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0));  /* 0x100d24e48 */
    goto *(dispatch_101dadfd8[(v8_4e3c ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))]);  /* table 101dadfd8, 64 entries; first: 0x100d24fb4, 0x100d24e60, 0x100d24e8c, 0x100d24ef4, 0x100d24fb4, 0x100d24f34 ... */  /* 0x100d24e5c */
    uint64_t v8_4e6c = (*(uint32_t *)(frame + 0x370)) | (*(uint32_t *)(frame + 0x374)) & (*(uint32_t *)(frame + 0x384)) ^ (*(uint32_t *)(frame + 0x370));  /* 0x100d24e6c */
    *(uint64_t *)(frame + 0x428) = v8_4e6c & (*(uint32_t *)(a0));  /* 0x100d24e74 */
    goto *(dispatch_101dadfe8[v8_4e6c & (*(uint32_t *)(a0))]);  /* table 101dadfe8, 64 entries; first: 0x100d24e8c, 0x100d24ef4, 0x100d24fb4, 0x100d24f34, 0x100d24ea8, 0x100d24f58 ... */  /* 0x100d24e88 */
    /* 0x100d24e8c: fcmp s1, s9 */
    *(uint64_t *)(frame + 0x3f8) = ((a3 & 0x20) < 0 ? 1 : 0);  /* 0x100d24e94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3fc)) + ((a3 & 0x20) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24ea4 */
    /* 0x100d24eb0: fcmp s13, #0.0 */
    /* 0x100d24eb4: fccmp s1, s0, #4, mi */
    *(uint64_t *)(frame + 0x3e8) = ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0) & ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24ec0 */
    uint64_t v8_4ec8 = *(uint64_t *)((*(uint64_t *)(frame + 0x3ec)) + ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0) & ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100d24ec8 */
    goto *(v8_4ec8);  /* unresolved indirect jump */  /* 0x100d24ed0 */
    /* 0x100d24ed4: fcmp s1, s8 */
    *(uint64_t *)(frame + 0x3c8) = ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24edc */
    /* 0x100d24ee8: fmov s9, s1 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24ef0 */
    /* 0x100d24ef4: fsub s2, s8, s9 */
    /* 0x100d24efc: movi d3, #0000000000000000 */
    /* 0x100d24f00: fmov s4, #1.00000000 */
    /* 0x100d24f04: fcsel s3, s4, s3, ne */
    /* 0x100d24f08: fadd s2, s2, s3 */
    /* 0x100d24f0c: fadd s3, s2, s1 */
    /* 0x100d24f10: fcmp s1, s9 */
    /* 0x100d24f14: fcsel s1, s3, s1, mi */
    /* 0x100d24f18: fcmp s1, s8 */
    *(uint64_t *)(frame + 0x418) = ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24f20 */
    if (((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ) goto L_100d24f34;  /* 0x100d24f30 */
    goto L_100d24fb4;  /* 0x100d24f30 */
    /* 0x100d24f38: fsub s1, s1, s2 */
    /* 0x100d24f3c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x398) = ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24f44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24f54 */
    /* 0x100d24f58: fcmp s9, s8 */
    *(uint64_t *)(frame + 0x3c8) = ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24f60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24f70 */
    /* 0x100d24f74: fcmp s13, #0.0 */
    /* 0x100d24f78: fccmp s9, s0, #0, gt */
    uint64_t v8_4f90 = ((a0 & 0xfffffffe) == (*(uint32_t *)(a0)) ? 1 : 0) | ((a0 & 0xfffffffe) < 0 ? 1 : 0) cinc (*(uint32_t *)(a0)) + (*(uint32_t *)(a0));  /* 0x100d24f90 */
    *(uint64_t *)(frame + 0x3b8) = v8_4f90 & (*(uint32_t *)(a0));  /* 0x100d24f98 */
    /* 0x100d24fa8: fmov s1, s9 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3bc)) + v8_4f90 & (*(uint32_t *)(a0))));  /* unresolved indirect jump */  /* 0x100d24fb0 */
    /* 0x100d24fb8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x398) = ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24fc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24fd0 */
    /* 0x100d24fd8: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x398) = ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d24fe0 */
    /* 0x100d24fec: fmov s1, s8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d24ff4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d24ff8 */
    goto L_100d24b5c;  /* 0x100d25000 */
}

// ---- 0x100d25004..0x100d25c40 (783 insns) ----
uint64_t sub_100d25004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x570];
    uint64_t t_53e0;
    uint64_t t_540c;
    uint64_t t_54b0;
    uint64_t t_54dc;
    uint64_t t_54f8;
    uint64_t t_5530;
    uint64_t t_58d8;
    uint64_t t_591c;
    uint64_t t_59bc;
    uint64_t t_59d4;
    uint64_t t_59f8;
    uint64_t t_5a20;
    uint64_t v0_54d8;
    uint64_t v0_54f4;
    uint64_t v17_56d8;
    uint64_t v22_54c4;
    uint64_t v8_53c4;
    uint64_t v8_5428;
    uint64_t v8_542c;
    uint64_t v8_5434;
    uint64_t v8_5454;
    uint64_t v8_5484;
    uint64_t v8_5538;
    uint64_t v8_5554;
    uint64_t v8_5618;
    uint64_t v8_5630;
    uint64_t v8_5654;
    uint64_t v8_56ac;
    uint64_t v8_5700;
    uint64_t v8_5794;
    uint64_t v8_5834;
    uint64_t v8_58b4;
    uint64_t v8_58f4;
    uint64_t v8_594c;
    uint64_t v8_598c;
    uint64_t v8_5a3c;
    uint64_t v8_5a68;
    uint64_t v8_5a9c;
    uint64_t v8_5acc;
    uint64_t v8_5b0c;
    uint64_t v8_5b34;
    uint64_t v8_5b98;
    uint64_t v8_5bb4;
    uint64_t v8_5bd8;
    uint64_t v8_5c04;
    uint64_t v8_5c24;
    uint64_t v9_5754;
    uint64_t v9_575c;
    uint64_t v9_577c;
L_100d25004:;
    /* 0x100d2503c: fmov d8, d2 */
    /* 0x100d25040: fmov d9, d1 */
    /* 0x100d25044: fmov s10, s0 */
    *(uint64_t *)(frame + 0x34c) = 0x101dae058;  /* 0x100d2505c */
    /* 0x100d2506c: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x348) = (mi ? 1 : 0);  /* 0x100d25074 */
    *(uint64_t *)(frame + 0x33c) = 0x101dae068;  /* 0x100d25084 */
    *(uint64_t *)(frame + 0x32c) = 0x101d9f420;  /* 0x100d25090 */
    *(uint64_t *)(frame + 0x328) = 0x566;  /* 0x100d25098 */
    *(uint64_t *)(frame + 0x31c) = 0x101dae078;  /* 0x100d250ac */
    *(uint64_t *)(frame + 0x30c) = 0x101dae088;  /* 0x100d250b0 */
    *(uint64_t *)(frame + 0x2fc) = 0x101d9f420;  /* 0x100d250b4 */
    *(uint64_t *)(frame + 0x2f8) = 0x569;  /* 0x100d250c4 */
    *(uint64_t *)(frame + 0x2ec) = 0x101dae098;  /* 0x100d250c8 */
    *(uint64_t *)(frame + 0x2dc) = 0x101dae0a8;  /* 0x100d250dc */
    *(uint64_t *)(frame + 0x2cc) = 0x101dae0b8;  /* 0x100d250e0 */
    *(uint64_t *)(frame + 0x2bc) = 0x101d9f420;  /* 0x100d250e8 */
    *(uint64_t *)(frame + 0x1c) = *(uint64_t *)(0x1020f86a0);  /* 0x100d250ec */
    *(uint64_t *)(frame + 0x2b8) = 0x575;  /* 0x100d250f8 */
    *(uint64_t *)(frame + 0x2ac) = 0x101dae0c8;  /* 0x100d25104 */
    *(uint64_t *)(frame + 0x29c) = 0x101dae0d8;  /* 0x100d25110 */
    *(uint64_t *)(frame + 0x28c) = 0x101d9f420;  /* 0x100d25114 */
    *(uint64_t *)(frame + 0x288) = 0x570;  /* 0x100d25124 */
    *(uint64_t *)(frame + 0x27c) = 0x101dae0e8;  /* 0x100d25128 */
    *(uint64_t *)(frame + 0x26c) = 0x101dae0f8;  /* 0x100d25134 */
    *(uint64_t *)(frame + 0x25c) = 0x101d9f420;  /* 0x100d25138 */
    *(uint64_t *)(frame + 0x258) = 0x574;  /* 0x100d25140 */
    *(uint64_t *)(frame + 0x24c) = 0x101d9f420;  /* 0x100d25144 */
    *(uint64_t *)(frame + 0x248) = 0x574;  /* 0x100d25148 */
    *(uint64_t *)(frame + 0x23c) = 0x101d9f420;  /* 0x100d2514c */
    *(uint64_t *)(frame + 0x238) = 0x575;  /* 0x100d25150 */
    *(uint64_t *)(frame + 0x22c) = 0x101dae108;  /* 0x100d2515c */
    *(uint64_t *)(frame + 0x21c) = 0x101dae118;  /* 0x100d25168 */
    *(uint64_t *)(frame + 0x20c) = 0x101d9f420;  /* 0x100d2516c */
    *(uint64_t *)(frame + 0x208) = 0x578;  /* 0x100d25174 */
    *(uint64_t *)(frame + 0x1fc) = 0x101dae128;  /* 0x100d25180 */
    *(uint64_t *)(frame + 0x1ec) = 0x101dae138;  /* 0x100d2518c */
    *(uint64_t *)(frame + 0x1dc) = 0x101d9f420;  /* 0x100d25190 */
    *(uint64_t *)(frame + 0x1d8) = 0x57b;  /* 0x100d25198 */
    *(uint64_t *)(frame + 0x1cc) = 0x101dae148;  /* 0x100d251a4 */
    *(uint64_t *)(frame + 0x1bc) = 0x101d9f420;  /* 0x100d251a8 */
    *(uint64_t *)(frame + 0x1b8) = 0x596;  /* 0x100d251b0 */
    *(uint64_t *)(frame + 0x1ac) = 0x101dae158;  /* 0x100d251bc */
    *(uint64_t *)(frame + 0x19c) = 0x101d9f420;  /* 0x100d251c0 */
    *(uint64_t *)(frame + 0x198) = 0x580;  /* 0x100d251c8 */
    *(uint64_t *)(frame + 0x18c) = 0x101dae168;  /* 0x100d251d4 */
    *(uint64_t *)(frame + 0x17c) = 0x101dae178;  /* 0x100d251e0 */
    *(uint64_t *)(frame + 0x16c) = 0x101dae188;  /* 0x100d251ec */
    *(uint64_t *)(frame + 0x15c) = 0x101d9f420;  /* 0x100d251f0 */
    *(uint64_t *)(frame + 0x158) = 0x583;  /* 0x100d251f8 */
    *(uint64_t *)(frame + 0x14c) = 0x101d9f420;  /* 0x100d251fc */
    *(uint64_t *)(frame + 0x148) = 0x585;  /* 0x100d25204 */
    *(uint64_t *)(frame + 0x13c) = 0x101d9f420;  /* 0x100d25208 */
    *(uint64_t *)(frame + 0x138) = 0x585;  /* 0x100d25214 */
    *(uint64_t *)(frame + 0x12c) = 0x101dae198;  /* 0x100d25218 */
    *(uint64_t *)(frame + 0x11c) = 0x101d9f420;  /* 0x100d2521c */
    *(uint64_t *)(frame + 0x118) = 0x587;  /* 0x100d2522c */
    *(uint64_t *)(frame + 0x10c) = 0x101dae1a8;  /* 0x100d25230 */
    *(uint64_t *)(frame + 0xfc) = 0x101d9f420;  /* 0x100d25234 */
    *(uint64_t *)(frame + 0xf8) = 0x58a;  /* 0x100d2523c */
    *(uint64_t *)(frame + 0xec) = 0x101d9f420;  /* 0x100d25240 */
    *(uint64_t *)(frame + 0xe8) = 0x58a;  /* 0x100d25244 */
    *(uint64_t *)(frame + 0xdc) = 0x101dae1b8;  /* 0x100d25250 */
    *(uint64_t *)(frame + 0xcc) = 0x101dae1c8;  /* 0x100d2525c */
    *(uint64_t *)(frame + 0xbc) = 0x101dae1d8;  /* 0x100d25268 */
    *(uint64_t *)(frame + 0xac) = 0x101d9f420;  /* 0x100d2526c */
    *(uint64_t *)(frame + 0xa8) = 0x594;  /* 0x100d25274 */
    *(uint64_t *)(frame + 0x9c) = 0x101dae1e8;  /* 0x100d25280 */
    *(uint64_t *)(frame + 0x8c) = 0x101dae1f8;  /* 0x100d2528c */
    *(uint64_t *)(frame + 0x7c) = 0x101d9f420;  /* 0x100d25290 */
    *(uint64_t *)(frame + 0x78) = 0x591;  /* 0x100d25298 */
    *(uint64_t *)(frame + 0x6c) = 0x101dae208;  /* 0x100d252a4 */
    *(uint64_t *)(frame + 0x5c) = 0x101dae218;  /* 0x100d252b0 */
    *(uint64_t *)(frame + 0x4c) = 0x101d9f420;  /* 0x100d252b4 */
    *(uint64_t *)(frame + 0x48) = 0x594;  /* 0x100d252b8 */
    *(uint64_t *)(frame + 0x3c) = 0x101dae228;  /* 0x100d252c4 */
    *(uint64_t *)(frame + 0x2c) = 0x101d9f420;  /* 0x100d252c8 */
    *(uint64_t *)(frame + 0x28) = 0x596;  /* 0x100d252d0 */
    if ((mi ) goto L_100d25308;  /* 0x100d252d8 */
    goto L_100d252dc;  /* 0x100d252d8 */
    /* 0x100d252e0: fcmp d9, d8 */
    *(uint64_t *)(frame + 0x338) = (eq ? 1 : 0);  /* 0x100d252e8 */
    if ((eq ) goto L_100d252fc;  /* 0x100d252f8 */
    goto L_100d25308;  /* 0x100d252f8 */
    /* 0x100d252fc: fcmp d9, #0.0 */
    /* 0x100d2532c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x24) = (a3 ubfx 0xa) csinc 0;  /* 0x100d25334 */
    *(uint64_t *)(frame + 0x14) = (a3 ubfx 0xa) csinc 0 ^ 0x1;  /* 0x100d2533c */
    *(uint64_t *)(frame + 0x1c) = (a3 ubfx 0xa) csinc 0 + 0x1;  /* 0x100d2533c */
    *(uint64_t *)(frame + 0x318) = (ne ? 0 : (eq ? 1 : 0) ^ (a3 ubfx 0xa) csinc 0 ^ 0x1);  /* 0x100d25348 */
    goto *(dispatch_101dae078[(ne ? 0 : (eq ? 1 : 0) ^ (a3 ubfx 0xa) csinc 0 ^ 0x1)]);  /* table 101dae078, 64 entries; first: 0x100d25384, 0x100d2535c, 0x100d25384, 0x100d253a8, 0x100d25424, 0x100d253dc ... */  /* 0x100d25358 */
    /* 0x100d2535c: fsub d0, d8, d9 */
    /* 0x100d25368: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x308) = (mi ? 1 : 0);  /* 0x100d25370 */
    if ((mi ) goto L_100d253a8;  /* 0x100d25380 */
    goto L_100d25384;  /* 0x100d25380 */
    *(uint64_t *)(frame + 0x2e8) = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0xe0000000)) == 0xe0000000 ? 1 : 0);  /* 0x100d25394 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0xe0000000)) == 0xe0000000 ) goto L_100d253dc;  /* 0x100d253a4 */
    goto L_100d25424;  /* 0x100d253a4 */
    /* 0x100d253ac: fcvt d1, s1 */
    /* 0x100d253b0: fmul d0, d0, d1 */
    /* 0x100d253b4: fcvt s10, d0 */
    uint64_t v8_53c4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) ? 1 : 0);  /* 0x100d253c4 */
    *(uint64_t *)(frame + 0x2e8) = v8_53c4;  /* 0x100d253c8 */
    goto *(dispatch_101dae098[v8_53c4]);  /* table 101dae098, 64 entries; first: 0x100d25424, 0x100d253dc, 0x100d25424, 0x100d253f8, 0x100d25424, 0x100d25608 ... */  /* 0x100d253d8 */
    uint64_t t_53e0 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7), a1, a2, a3, a4, a5);  /* 0x100d253e0 */
    *(uint64_t *)(frame + 0x2d8) = t_53e0;  /* 0x100d253e4 */
    goto *(dispatch_101dae0a8[t_53e0]);  /* table 101dae0a8, 64 entries; first: 0x100d25424, 0x100d253f8, 0x100d25424, 0x100d25608, 0x100d2544c, 0x100d2547c ... */  /* 0x100d253f4 */
    /* 0x100d25400: fmov s1, #0.50000000 */
    /* 0x100d25404: fmul s0, s0, s1 */
    uint64_t t_540c = sub_100ded608(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a1, a2, a3, a4, a5);  /* 0x100d2540c */
    *(uint64_t *)(frame + 0x2c8) = t_540c;  /* 0x100d25410 */
    goto *(dispatch_101dae0b8[t_540c]);  /* table 101dae0b8, 64 entries; first: 0x100d25424, 0x100d25608, 0x100d2544c, 0x100d2547c, 0x100d254a4, 0x100d254bc ... */  /* 0x100d25420 */
    uint64_t v8_5428 = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d25428 */
    uint64_t v8_542c = v8_5428 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d2542c */
    uint64_t v8_5434 = (v8_542c == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d25434 */
    *(uint64_t *)(frame + 0x2a8) = v8_5434;  /* 0x100d25438 */
    goto *(dispatch_101dae0c8[v8_5434]);  /* table 101dae0c8, 64 entries; first: 0x100d2544c, 0x100d2547c, 0x100d254a4, 0x100d254bc, 0x100d25550, 0x100d255bc ... */  /* 0x100d25448 */
    /* 0x100d2544c: movi d0, #0000000000000000 */
    uint64_t v8_5454 = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d25454 */
    /* 0x100d25458: fmul s1, s0, s10 */
    /* 0x100d2545c: fnmul s0, s0, s10 */
    /* 0x100d25464: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = v8_5454;  /* 0x100d25468 */
    goto *(dispatch_101dae108[v8_5454]);  /* table 101dae108, 64 entries; first: 0x100d256e0, 0x100d25718, 0x100d25718, 0x100d257d8, 0x100d2574c, 0x100d25814 ... */  /* 0x100d25478 */
    *(uint64_t *)(frame + 0x10) = a0;  /* 0x100d2547c */
    uint64_t v8_5484 = ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? 1 : 0);  /* 0x100d25484 */
    *(uint64_t *)(frame + 0x298) = v8_5484;  /* 0x100d25488 */
    *(uint64_t *)(frame + 0x0) = (a0 ^ 0x1) & a0;  /* 0x100d25498 */
    goto *(dispatch_101dae0d8[v8_5484]);  /* table 101dae0d8, 64 entries; first: 0x100d254a4, 0x100d254bc, 0x100d25550, 0x100d255bc, 0x100d25570, 0x100d25694 ... */  /* 0x100d254a0 */
    uint64_t t_54b0 = sub_100d31b48(a2, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d254b0 */
    goto L_100d254c4;  /* 0x100d254b8 */
L_100d254bc:;
L_100d254c4:;
    uint64_t v22_54c4 = (*(uint64_t *)(0x1020f86a0)) + 0x25d1 - (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d254c4 */
    uint64_t v0_54d8 = ((*(uint32_t *)(v22_54c4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d254d8 */
    uint64_t t_54dc = sub_100dec454(v0_54d8, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d254dc */
    uint64_t v0_54f4 = ((*(uint32_t *)(v22_54c4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d254f4 */
    uint64_t t_54f8 = sub_100dec454(v0_54f4, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d254f8 */
    /* 0x100d25508: fmov s0, #1.00000000 */
    /* 0x100d2550c: fmov s1, #10.00000000 */
    /* 0x100d25510: fcsel s1, s1, s0, ne */
    /* 0x100d25520: fcsel s1, s2, s1, ne */
    /* 0x100d25528: fcsel s11, s1, s0, eq */
    uint64_t t_5530 = sub_100df6eb0(a3 ubfx 0x14, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2, a3, a4, a5);  /* 0x100d25530 */
    /* 0x100d25534: fmul s11, s0, s11 */
    uint64_t v8_5538 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) >> 0x3dcccccd;  /* 0x100d25538 */
    *(uint64_t *)(frame + 0x278) = v8_5538;  /* 0x100d2553c */
    goto *(dispatch_101dae0e8[v8_5538]);  /* table 101dae0e8, 64 entries; first: 0x100d25550, 0x100d255bc, 0x100d25570, 0x100d25694, 0x100d256e0, 0x100d25718 ... */  /* 0x100d2554c */
    uint64_t v8_5554 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7))) < 0x3dcccccd ? 1 : 0);  /* 0x100d25554 */
    *(uint64_t *)(frame + 0x268) = v8_5554;  /* 0x100d25558 */
    goto *(dispatch_101dae0f8[v8_5554]);  /* table 101dae0f8, 64 entries; first: 0x100d25570, 0x100d25694, 0x100d256e0, 0x100d25718, 0x100d25718, 0x100d257d8 ... */  /* 0x100d2556c */
    /* 0x100d25574: scvtf s0, w8 */
    ___exp10f(t_5530, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a2);  /* 0x100d25578 */
    /* 0x100d2557c: fcmp s10, s0 */
    /* 0x100d25580: fcsel s0, s10, s0, ge */
    /* 0x100d2558c: fmul s1, s11, s0 */
    /* 0x100d25590: fnmul s0, s11, s0 */
    /* 0x100d25598: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 + (a3 | 0x20)) + 0x1 == 0x3dcccccd ? 1 : 0);  /* 0x100d2559c */
    if (((a3 + (a3 | 0x20)) + 0x1 == 0x3dcccccd ) goto L_100d25718;  /* 0x100d255b8 */
    goto L_100d256e0;  /* 0x100d255b8 */
    /* 0x100d255c0: fmov s0, w8 */
    /* 0x100d255c4: fcmp s10, s0 */
    /* 0x100d255c8: fcsel s0, s10, s0, ge */
    /* 0x100d255d4: fmul s1, s11, s0 */
    /* 0x100d255d8: fnmul s0, s11, s0 */
    /* 0x100d255e0: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 + (a3 | 0x20)) + 0x1 == 0x3dcccccd ? 1 : 0);  /* 0x100d255e4 */
    if (((a3 + (a3 | 0x20)) + 0x1 == 0x3dcccccd ) goto L_100d25718;  /* 0x100d25604 */
    goto L_100d256e0;  /* 0x100d25604 */
    uint64_t v8_5618 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd));  /* 0x100d25618 */
    uint64_t v8_5630 = ((a3 & 0x100000) == 0x3dcccccd ? 1 : 0) & v8_5618 | ~ (v8_5618 | (a3 ands (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd))));  /* 0x100d25630 */
    /* 0x100d2563c: fmul s1, s0, s1 */
    /* 0x100d25644: fcsel s0, s1, s0, ne */
    uint64_t v8_5654 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3c23d70a)) | (a3 ands (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + (a3 ubfx 0x14) + 0x3dcccccd)));  /* 0x100d25654 */
    /* 0x100d25658: fmov s1, #10.00000000 */
    /* 0x100d2565c: fmul s1, s0, s1 */
    /* 0x100d25664: fcsel s0, s0, s1, ne */
    /* 0x100d25670: fmul s1, s0, s10 */
    /* 0x100d25674: fnmul s0, s0, s10 */
    /* 0x100d2567c: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = ((a3 + (a3 | 0x20)) + 0x1 == 0x3c23d70a ? 1 : 0);  /* 0x100d25680 */
    if (((a3 + (a3 | 0x20)) + 0x1 == 0x3c23d70a ) goto L_100d25718;  /* 0x100d25690 */
    goto L_100d256e0;  /* 0x100d25690 */
    /* 0x100d256a0: fcmp s10, s0 */
    /* 0x100d256a4: fcsel s0, s10, s0, ge */
    uint64_t v8_56ac = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d256ac */
    /* 0x100d256b0: fmul s1, s11, s0 */
    /* 0x100d256b4: fnmul s0, s11, s0 */
    /* 0x100d256bc: fcsel s13, s1, s0, eq */
    *(uint64_t *)(frame + 0x228) = v8_56ac;  /* 0x100d256c0 */
    uint64_t v17_56d8 = *(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)));  /* 0x100d256d8 */
    goto *(dispatch_101dae108[v8_56ac]);  /* table 101dae108, 64 entries; first: 0x100d256e0, 0x100d25718, 0x100d25718, 0x100d257d8, 0x100d2574c, 0x100d25814 ... */  /* 0x100d256dc */
    /* 0x100d256e0: fsub d0, d8, d9 */
    /* 0x100d256ec: fcmp d0, d1 */
    /* 0x100d256fc: fcmp d0, d1 */
    uint64_t v8_5700 = ((a3 & 0x100000) <= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 0 : ((a3 & 0x100000) < 0 ? 1 : 0));  /* 0x100d25700 */
    *(uint64_t *)(frame + 0x218) = v8_5700;  /* 0x100d25704 */
    goto *(dispatch_101dae118[v8_5700]);  /* table 101dae118, 64 entries; first: 0x100d25718, 0x100d257d8, 0x100d2574c, 0x100d25814, 0x100d25778, 0x100d257a0 ... */  /* 0x100d25714 */
    *(uint64_t *)(frame + 0x1f8) = (*(uint32_t *)(frame + 0x18)) | (a3 & 0xa0000000) & 0xa0000000;  /* 0x100d25734 */
    goto *(dispatch_101dae128[(*(uint32_t *)(frame + 0x18)) | (a3 & 0xa0000000) & 0xa0000000]);  /* table 101dae128, 64 entries; first: 0x100d2574c, 0x100d25814, 0x100d25778, 0x100d257a0, 0x100d25830, 0x100d257a0 ... */  /* 0x100d25748 */
    /* 0x100d25750: fcmp d0, d8 */
    uint64_t v9_5754 = ((a3 & 0x100000) >= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d25754 */
    /* 0x100d25758: fcmp s13, #0.0 */
    uint64_t v9_575c = ((a3 & 0x100000) <= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 0 : v9_5754);  /* 0x100d2575c */
    *(uint64_t *)(frame + 0x1e8) = v9_575c;  /* 0x100d25760 */
    goto *(dispatch_101dae138[v9_575c]);  /* table 101dae138, 64 entries; first: 0x100d25778, 0x100d257a0, 0x100d25830, 0x100d257a0, 0x100d2584c, 0x100d25964 ... */  /* 0x100d25774 */
    /* 0x100d25778: fcmp d0, d9 */
    uint64_t v9_577c = ((a3 & 0x100000) <= (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d2577c */
    /* 0x100d25780: fcmp s13, #0.0 */
    *(uint64_t *)(frame + 0x1c8) = (*(uint8_t *)((a3 ubfx 0xa) csinc 0 + 0x1 + 0xa0000000)) | ((a3 & 0x100000) >= 0 ? 0 : v9_577c);  /* 0x100d2578c */
    uint64_t v8_5794 = dispatch_table_101dae148[(*(uint8_t *)((a3 ubfx 0xa) csinc 0 + 0x1 + 0xa0000000)) | ((a3 & 0x100000) >= 0 ? 0 : v9_577c)];  /* 0x100d25794 */
    goto *(v8_5794);  /* unresolved indirect jump */  /* 0x100d2579c */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = 0;  /* 0x100d257a4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d257a8 */
L_100d257ac:;
    return *(uint32_t *)(a0);  /* 0x100d257d4 */
    /* 0x100d257d8: fcvt s0, d0 */
    *(uint64_t *)(frame + 0x558) = (*(uint32_t *)(frame + 0x378)) | (a3 & (*(uint32_t *)(a0))) & (*(uint32_t *)(a0));  /* 0x100d257f8 */
    /* 0x100d25808: fdiv s13, s13, s0 */
    goto *(dispatch_101dae128[(*(uint32_t *)(frame + 0x378)) | (a3 & (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))]);  /* table 101dae128, 64 entries; first: 0x100d2574c, 0x100d25814, 0x100d25778, 0x100d257a0, 0x100d25830, 0x100d257a0 ... */  /* 0x100d25810 */
    *(uint64_t *)(frame + 0x528) = (*(uint8_t *)((*(uint64_t *)(frame + 0x37c)) + *(uint32_t *)(a0))) | 0;  /* 0x100d25818 */
    goto *(dispatch_101dae148[(*(uint8_t *)((*(uint64_t *)(frame + 0x37c)) + *(uint32_t *)(a0))) | 0]);  /* table 101dae148, 64 entries; first: 0x100d25830, 0x100d257a0, 0x100d2584c, 0x100d25964, 0x100d257ac, 0x100d25870 ... */  /* 0x100d2582c */
    /* 0x100d25830: fcmp s13, #0.0 */
    uint64_t v8_5834 = ((a3 & 0x100000) != (*(uint32_t *)(0x13db2970a + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)))) ? 1 : 0);  /* 0x100d25834 */
    *(uint64_t *)(frame + 0x508) = v8_5834;  /* 0x100d25838 */
    goto *(dispatch_101dae158[v8_5834]);  /* table 101dae158, 64 entries; first: 0x100d2584c, 0x100d25964, 0x100d257ac, 0x100d25870, 0x100d25998, 0x100d25890 ... */  /* 0x100d25848 */
    *(uint64_t *)(frame + 0x4e8) = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0));  /* 0x100d25858 */
    goto *(dispatch_101dae168[(*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0))]);  /* table 101dae168, 64 entries; first: 0x100d257ac, 0x100d25870, 0x100d25998, 0x100d25890, 0x100d259b4, 0x100d259c8 ... */  /* 0x100d2586c */
    *(uint64_t *)(frame + 0x4d8) = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100d2587c */
    if (((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)(a0)) ) goto L_100d25890;  /* 0x100d2588c */
    goto L_100d25998;  /* 0x100d2588c */
    /* 0x100d25894: fcvt d0, s0 */
    /* 0x100d25898: fadd d11, d11, d0 */
    /* 0x100d2589c: movi d10, #0000000000000000 */
    /* 0x100d258a0: movi d12, #0000000000000000 */
    /* 0x100d258b0: ccmp w25, #8, #0, eq */
    uint64_t v8_58b4 = ((a3 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) != (a3 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) ? 1 : 0);  /* 0x100d258b4 */
    *(uint64_t *)(frame + 0x488) = v8_58b4;  /* 0x100d258b8 */
    goto *(dispatch_101dae198[v8_58b4]);  /* table 101dae198, 64 entries; first: 0x100d258cc, 0x100d25a54, 0x100d25900, 0x100d25a74, 0x100d25bf0, 0x100d25ab4 ... */  /* 0x100d258c8 */
    /* 0x100d258d4: fmov d0, d11 */
    uint64_t t_58d8 = sub_100d6cc4c(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), a0, a2, a3, a4, a5);  /* 0x100d258d8 */
    /* 0x100d258dc: fmov d11, d0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d258e8 */
    *(uint64_t *)(frame + 0x468) = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d258ec */
    uint64_t v8_58f4 = dispatch_table_101dae1a8[((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d258f4 */
    goto *(v8_58f4);  /* unresolved indirect jump */  /* 0x100d258fc */
    /* 0x100d25900: movi d4, #0000000000000000 */
    /* 0x100d25908: fmov d0, d11 */
    /* 0x100d2590c: fmov d1, d9 */
    /* 0x100d25910: fmov d2, d8 */
    /* 0x100d25918: fmov s3, s10 */
    uint64_t t_591c = sub_100d6c540(a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2, a3, a4, a5);  /* 0x100d2591c */
    /* 0x100d25920: fcvt d0, s0 */
    /* 0x100d25924: fsub d0, d0, d12 */
    /* 0x100d25928: fcvt s0, d0 */
    /* 0x100d25930: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d25934 */
    /* 0x100d2593c: fcmp d11, #0.0 */
    /* 0x100d25940: movi d0, #0000000000000000 */
    /* 0x100d25944: fcsel d0, d0, d11, eq */
    /* 0x100d25948: fcmp d1, d0 */
    uint64_t v8_594c = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : *(uint32_t *)(frame + 0x384));  /* 0x100d2594c */
    *(uint64_t *)(frame + 0x438) = v8_594c;  /* 0x100d25950 */
    goto *(dispatch_101dae1b8[v8_594c]);  /* table 101dae1b8, 64 entries; first: 0x100d25bf0, 0x100d25ab4, 0x100d25ad8, 0x100d25b40, 0x100d25bf0, 0x100d25b80 ... */  /* 0x100d25960 */
    /* 0x100d25968: fadd s0, s13, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d2596c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d25974 */
    *(uint64_t *)(frame + 0x4d8) = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25984 */
    uint64_t v8_598c = dispatch_table_101dae178[((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d2598c */
    goto *(v8_598c);  /* unresolved indirect jump */  /* 0x100d25994 */
    *(uint64_t *)(frame + 0x4c8) = ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d259a0 */
    if (((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d259c8;  /* 0x100d259b0 */
    goto L_100d259b4;  /* 0x100d259b0 */
    uint64_t t_59bc = sub_100d31b48(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x7)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2, a3, a4, a5);  /* 0x100d259bc */
    /* 0x100d259c0: scvtf s1, w0 */
    goto L_100d259cc;  /* 0x100d259c4 */
L_100d259c8:;
    /* 0x100d259c8: fmov s1, #1.00000000 */
L_100d259cc:;
    uint64_t t_59d4 = (uint64_t)_powf(t_59bc, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2);  /* 0x100d259d4 */
    /* 0x100d259d8: fmov s10, s0 */
    /* 0x100d259dc: movi d4, #0000000000000000 */
    /* 0x100d259e4: fmov d0, d11 */
    /* 0x100d259e8: fmov d1, d9 */
    /* 0x100d259ec: fmov d2, d8 */
    /* 0x100d259f4: fmov s3, s10 */
    uint64_t t_59f8 = sub_100d6c540(a0, 0x3dcccccd, a2, a3, a4, a5);  /* 0x100d259f8 */
    /* 0x100d259fc: fmov s12, s0 */
    /* 0x100d25a04: fadd s0, s12, s0 */
    /* 0x100d25a08: movi d4, #0000000000000000 */
    /* 0x100d25a10: fmov d1, d9 */
    /* 0x100d25a14: fmov d2, d8 */
    /* 0x100d25a1c: fmov s3, s10 */
    uint64_t t_5a20 = sub_100d6c8f0(a0, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3), a2, a3, a4, a5);  /* 0x100d25a20 */
    /* 0x100d25a24: fmov d11, d0 */
    /* 0x100d25a28: fcvt d12, s12 */
    /* 0x100d25a38: ccmp w25, #8, #0, eq */
    uint64_t v8_5a3c = ((a3 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) != (a3 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))) ? 1 : 0);  /* 0x100d25a3c */
    *(uint64_t *)(frame + 0x488) = v8_5a3c;  /* 0x100d25a40 */
    goto *(dispatch_101dae198[v8_5a3c]);  /* table 101dae198, 64 entries; first: 0x100d258cc, 0x100d25a54, 0x100d25900, 0x100d25a74, 0x100d25bf0, 0x100d25ab4 ... */  /* 0x100d25a50 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d25a5c */
    *(uint64_t *)(frame + 0x468) = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25a60 */
    uint64_t v8_5a68 = dispatch_table_101dae1a8[((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0)];  /* 0x100d25a68 */
    goto *(v8_5a68);  /* unresolved indirect jump */  /* 0x100d25a70 */
    /* 0x100d25a78: fsub d0, d11, d1 */
    /* 0x100d25a7c: fcvt s0, d0 */
    /* 0x100d25a84: fsub s0, s2, s0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d25a88 */
    /* 0x100d25a8c: fcmp d11, #0.0 */
    /* 0x100d25a90: movi d0, #0000000000000000 */
    /* 0x100d25a94: fcsel d0, d0, d11, eq */
    /* 0x100d25a98: fcmp d1, d0 */
    uint64_t v8_5a9c = ((a3 + (a3 | 0x20)) + 0x1 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : *(uint32_t *)(frame + 0x384));  /* 0x100d25a9c */
    *(uint64_t *)(frame + 0x438) = v8_5a9c;  /* 0x100d25aa0 */
    goto *(dispatch_101dae1b8[v8_5a9c]);  /* table 101dae1b8, 64 entries; first: 0x100d25bf0, 0x100d25ab4, 0x100d25ad8, 0x100d25b40, 0x100d25bf0, 0x100d25b80 ... */  /* 0x100d25ab0 */
    *(uint64_t *)(frame + 0x428) = (*(uint32_t *)(frame + 0x374)) ^ a3 & a3 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d25ac4 */
    uint64_t v8_5acc = dispatch_table_101dae1c8[(*(uint32_t *)(frame + 0x374)) ^ a3 & a3 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3))];  /* 0x100d25acc */
    goto *(v8_5acc);  /* unresolved indirect jump */  /* 0x100d25ad4 */
    /* 0x100d25ad8: fcmp d0, d9 */
    *(uint64_t *)(frame + 0x3f8) = ((a3 + (a3 | 0x20)) + 0x1 < 0 ? 1 : 0);  /* 0x100d25ae0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3fc)) + ((a3 + (a3 | 0x20)) + 0x1 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d25af0 */
    /* 0x100d25af4: fcmp d0, d1 */
    /* 0x100d25afc: fcmp s13, #0.0 */
    uint64_t v8_5b0c = ((a3 + (a3 | 0x20)) + 0x1 <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0) csinc 0 csinc 0 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3));  /* 0x100d25b0c */
    *(uint64_t *)(frame + 0x3e8) = v8_5b0c;  /* 0x100d25b10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3ec)) + v8_5b0c));  /* unresolved indirect jump */  /* 0x100d25b20 */
    /* 0x100d25b24: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x3c8) = ((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25b2c */
    uint64_t v8_5b34 = *(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + ((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d25b34 */
    goto *(v8_5b34);  /* unresolved indirect jump */  /* 0x100d25b3c */
    /* 0x100d25b40: fsub d2, d8, d9 */
    /* 0x100d25b48: movi d3, #0000000000000000 */
    /* 0x100d25b4c: fmov d4, #1.00000000 */
    /* 0x100d25b50: fcsel d3, d4, d3, ne */
    /* 0x100d25b54: fadd d2, d2, d3 */
    /* 0x100d25b58: fadd d3, d2, d0 */
    /* 0x100d25b5c: fcmp d0, d9 */
    /* 0x100d25b60: fcsel d0, d3, d0, mi */
    /* 0x100d25b64: fcmp d0, d8 */
    *(uint64_t *)(frame + 0x418) = ((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25b6c */
    if (((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ) goto L_100d25b80;  /* 0x100d25b7c */
    goto L_100d25bf0;  /* 0x100d25b7c */
    /* 0x100d25b84: fsub d0, d0, d2 */
    /* 0x100d25b88: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x398) = ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25b90 */
    uint64_t v8_5b98 = *(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d25b98 */
    goto *(v8_5b98);  /* unresolved indirect jump */  /* 0x100d25ba0 */
    /* 0x100d25ba4: fcmp d9, d8 */
    *(uint64_t *)(frame + 0x3c8) = ((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25bac */
    uint64_t v8_5bb4 = *(uint64_t *)((*(uint64_t *)(frame + 0x3cc)) + ((a0 ^ 0x1) & a0 > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d25bb4 */
    /* 0x100d25bb8: fmov d0, d9 */
    goto *(v8_5bb4);  /* unresolved indirect jump */  /* 0x100d25bc0 */
    /* 0x100d25bc4: fcmp d0, d1 */
    /* 0x100d25bcc: fcmp s13, #0.0 */
    uint64_t v8_5bd8 = ((a0 ^ 0x1) & a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : ((a0 ^ 0x1) & a0 <= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 0 : ((a0 ^ 0x1) & a0 < 0 ? 1 : 0)));  /* 0x100d25bd8 */
    *(uint64_t *)(frame + 0x3b8) = v8_5bd8;  /* 0x100d25bdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3bc)) + v8_5bd8));  /* unresolved indirect jump */  /* 0x100d25bec */
    /* 0x100d25bf4: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x398) = ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25bfc */
    uint64_t v8_5c04 = *(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d25c04 */
    goto *(v8_5c04);  /* unresolved indirect jump */  /* 0x100d25c0c */
    /* 0x100d25c14: fcmp d1, d8 */
    *(uint64_t *)(frame + 0x398) = ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0);  /* 0x100d25c1c */
    uint64_t v8_5c24 = *(uint64_t *)((*(uint64_t *)(frame + 0x39c)) + ((a0 ^ 0x1) & a0 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3)) ? 1 : 0));  /* 0x100d25c24 */
    /* 0x100d25c28: fmov d0, d8 */
    goto *(v8_5c24);  /* unresolved indirect jump */  /* 0x100d25c30 */
    *(uint64_t *)(a0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1 + 0x3);  /* 0x100d25c34 */
    goto L_100d257ac;  /* 0x100d25c3c */
}

// ---- 0x100d25c40..0x100d27000 (1264 insns) ----
uint64_t sub_100d25c40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x370];
    uint64_t t_67cc;
    uint64_t t_67d4;
    uint64_t t_67ec;
    uint64_t t_6894;
    uint64_t t_68bc;
    uint64_t t_6994;
    uint64_t t_6a34;
    uint64_t t_6abc;
    uint64_t t_6b04;
    uint64_t t_6c30;
    uint64_t t_6ce4;
    uint64_t t_6cf0;
    uint64_t t_6cfc;
    uint64_t t_6d30;
    uint64_t t_6d44;
    uint64_t t_6d5c;
    uint64_t t_6d84;
    uint64_t t_6da4;
    uint64_t t_6dc0;
    uint64_t t_6dfc;
    uint64_t t_6e28;
    uint64_t t_6f2c;
    uint64_t t_6f3c;
    uint64_t t_6fa8;
    uint64_t t_6fe8;
    uint64_t t_6ff8;
    uint64_t t_6ffc;
    uint64_t v8_6eb8;
L_100d25c40:;
    *(uint64_t *)(frame + 0x6c) = a6;  /* 0x100d25c70 */
    /* 0x100d25c7c: fmov s8, s0 */
    *(uint64_t *)(frame + 0x370) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d25c94 */
    *(uint64_t *)(frame + 0x368) = 0x101dae238;  /* 0x100d25cac */
    *(uint64_t *)(frame + 0x364) = ((*(uint32_t *)(0x102081374)) == 0x0 ? 1 : 0);  /* 0x100d25cbc */
    *(uint64_t *)(frame + 0x358) = 0x101d9f420;  /* 0x100d25cd0 */
    *(uint64_t *)(frame + 0x354) = 0x598;  /* 0x100d25cd8 */
    *(uint64_t *)(frame + 0x348) = 0x101dae248;  /* 0x100d25ce4 */
    *(uint64_t *)(frame + 0x338) = 0x101dae258;  /* 0x100d25cf0 */
    *(uint64_t *)(frame + 0x328) = 0x101d9f420;  /* 0x100d25cf4 */
    *(uint64_t *)(frame + 0x324) = 0x59b;  /* 0x100d25cfc */
    *(uint64_t *)(frame + 0x318) = 0x101dae268;  /* 0x100d25d08 */
    *(uint64_t *)(frame + 0x308) = 0x101dae278;  /* 0x100d25d14 */
    *(uint64_t *)(frame + 0x2f8) = 0x101dae288;  /* 0x100d25d20 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d9f420;  /* 0x100d25d24 */
    *(uint64_t *)(frame + 0x2e4) = 0x5a0;  /* 0x100d25d2c */
    *(uint64_t *)(frame + 0x2d8) = 0x101dae298;  /* 0x100d25d38 */
    *(uint64_t *)(frame + 0x2c8) = 0x101dae2a8;  /* 0x100d25d44 */
    *(uint64_t *)(frame + 0x2b8) = 0x101dae2b8;  /* 0x100d25d50 */
    *(uint64_t *)(frame + 0x2a8) = 0x101dae2c8;  /* 0x100d25d5c */
    *(uint64_t *)(frame + 0x298) = 0x101dae2d8;  /* 0x100d25d68 */
    *(uint64_t *)(frame + 0x288) = 0x101d9f420;  /* 0x100d25d6c */
    *(uint64_t *)(frame + 0x284) = 0x5a6;  /* 0x100d25d74 */
    *(uint64_t *)(frame + 0x278) = 0x101dae2e8;  /* 0x100d25d80 */
    *(uint64_t *)(frame + 0x268) = 0x101dae2f8;  /* 0x100d25d8c */
    *(uint64_t *)(frame + 0x258) = 0x101dae308;  /* 0x100d25d98 */
    *(uint64_t *)(frame + 0x248) = 0x101dae318;  /* 0x100d25da4 */
    *(uint64_t *)(frame + 0x238) = 0x101dae328;  /* 0x100d25db0 */
    *(uint64_t *)(frame + 0x228) = 0x101dae338;  /* 0x100d25dbc */
    *(uint64_t *)(frame + 0x218) = 0x101dae348;  /* 0x100d25dc8 */
    *(uint64_t *)(frame + 0x208) = 0x101dae358;  /* 0x100d25dd4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101dae368;  /* 0x100d25de0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101dae378;  /* 0x100d25dec */
    *(uint64_t *)(frame + 0x1d8) = 0x101dae388;  /* 0x100d25df8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101dae398;  /* 0x100d25e04 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dae3a8;  /* 0x100d25e10 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dae3b8;  /* 0x100d25e1c */
    *(uint64_t *)(frame + 0x198) = 0x101dae3c8;  /* 0x100d25e28 */
    *(uint64_t *)(frame + 0x188) = 0x101dae3d8;  /* 0x100d25e34 */
    *(uint64_t *)(frame + 0x178) = 0x101d9f420;  /* 0x100d25e38 */
    *(uint64_t *)(frame + 0x174) = 0x5c0;  /* 0x100d25e40 */
    *(uint64_t *)(frame + 0x168) = 0x101dae3e8;  /* 0x100d25e4c */
    *(uint64_t *)(frame + 0x158) = 0x101dae3f8;  /* 0x100d25e58 */
    *(uint64_t *)(frame + 0x148) = 0x101dae408;  /* 0x100d25e64 */
    *(uint64_t *)(frame + 0x138) = 0x101dae418;  /* 0x100d25e70 */
    *(uint64_t *)(frame + 0x128) = 0x101dae428;  /* 0x100d25e7c */
    *(uint64_t *)(frame + 0x118) = 0x101dae438;  /* 0x100d25e88 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d25e8c */
    *(uint64_t *)(frame + 0x104) = 0x5bf;  /* 0x100d25e94 */
    *(uint64_t *)(frame + 0xf8) = 0x101d9f420;  /* 0x100d25e98 */
    *(uint64_t *)(frame + 0xf4) = 0x5c7;  /* 0x100d25ea0 */
    *(uint64_t *)(frame + 0xe8) = 0x101dae448;  /* 0x100d25eac */
    *(uint64_t *)(frame + 0xd8) = 0x101d9f420;  /* 0x100d25eb0 */
    *(uint64_t *)(frame + 0xd4) = 0x5c2;  /* 0x100d25eb8 */
    *(uint64_t *)(frame + 0xc8) = 0x101dae458;  /* 0x100d25ec4 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d25ec8 */
    *(uint64_t *)(frame + 0xb4) = 0x5c4;  /* 0x100d25ed0 */
    *(uint64_t *)(frame + 0xa8) = 0x101dae468;  /* 0x100d25edc */
    *(uint64_t *)(frame + 0x98) = 0x101d9f420;  /* 0x100d25ee0 */
    *(uint64_t *)(frame + 0x94) = 0x5c6;  /* 0x100d25ee8 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d25eec */
    *(uint64_t *)(frame + 0x84) = 0x5c7;  /* 0x100d25ef0 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d25ef4 */
    *(uint64_t *)(frame + 0x74) = 0x5c8;  /* 0x100d25efc */
    if (((*(uint32_t *)(0x102081374)) == 0x0 ) goto L_100d25f08;  /* 0x100d25f04 */
    goto L_100d26754;  /* 0x100d25f04 */
    *(uint8_t *)(0x101d94564) = 0x7b;  /* 0x100d25f28 */
    *(uint8_t *)(0x101d94564 + 0x1) = 0x60;  /* 0x100d25f44 */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d25f5c */
    *(uint8_t *)(0x101d9454b + 0x1) = (0x6c & ~ 0x3) | 0x3;  /* 0x100d25f78 */
    /* 0x100d25f88: bfxil w13, w14, #0, #7 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x64;  /* 0x100d25f94 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d25fa4 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x29 | (0xd6 & ~ 0x29);  /* 0x100d25fc4 */
    *(uint8_t *)(0x101d94556) = (0xb2 & ~ 0xd1) | 0x41;  /* 0x100d25ff0 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d25ffc */
    *(uint8_t *)(0x101d94556 + 0x2) = 0x7f;  /* 0x100d26010 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x7b;  /* 0x100d26028 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d26034 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d26040 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d26060 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x7f;  /* 0x100d26078 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d26088 */
    *(uint8_t *)(0x101d94537 + 0x3) = (0x7a & ~ 0x18) | 0x0;  /* 0x100d260a4 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d260b4 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d260c4 */
    *(uint8_t *)(0x101d94537 + 0x6) = (0xa2 & ~ 0xa2) | 0x0;  /* 0x100d260e0 */
    *(uint8_t *)(0x101d9451a) = (0x1c & ~ 0xd2) | 0xc2 ^ 0xa8;  /* 0x100d26110 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d26120 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d2612c */
    *(uint8_t *)(0x101d9451a + 0x3) = 0xc | (0x92 & ~ 0xc);  /* 0x100d2614c */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d26164 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d26174 */
    *(uint8_t *)(0x101d94568) = (0x4e | ~ 0xcc) & 0xfd;  /* 0x100d261a0 */
    *(uint8_t *)(0x101d94568 + 0x1) = 0x9c | (0x63 & ~ 0x9c);  /* 0x100d261c0 */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d261e0 */
    /* 0x100d261ec: bfxil w1, w3, #0, #1 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d261f0 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d26200 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d2621c */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d26234 */
    *(uint8_t *)(0x101d9450f) = (0x79 & ~ 0x5c) | 0x4;  /* 0x100d26260 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d2626c */
    *(uint8_t *)(0x101d9450f + 0x2) = (0x28 & ~ 0xe5) | 0xc5 ^ 0xa1;  /* 0x100d26290 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d2629c */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d262a8 */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d262c4 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d262dc */
    *(uint8_t *)(0x101d9455f + 0x2) = 0xffffff83;  /* 0x100d262f8 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d26318 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d26328 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d26338 */
    *(uint8_t *)(0x101d944f4 + 0x3) = (0x75 & ~ 0x95) | 0x80 ^ 0xe0;  /* 0x100d26358 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d26374 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x33;  /* 0x100d26384 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d26394 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d263ac */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d263c8 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d263d8 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d263e4 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d263f4 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d26414 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d26424 */
    *(uint8_t *)(0x101d944d4 + 0x2) = (0x37 & ~ 0x1a) | 0x8 ^ 0x1b;  /* 0x100d26444 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d26454 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d26470 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xffffffffffffffff;  /* 0x100d26484 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x74;  /* 0x100d26498 */
    *(uint8_t *)(0x101d94506 + 0x3) = (0xc2 & ~ 0xc2) | 0x0;  /* 0x100d264b4 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d264d4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x39;  /* 0x100d264ec */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d264f8 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d26518 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d26524 */
    *(uint8_t *)(0x101d944cd + 0x2) = (0xd4 & ~ 0xd4) | 0x0;  /* 0x100d26544 */
    *(uint8_t *)(0x101d94542) = (0x43 & ~ 0x66) | 0x24;  /* 0x100d26568 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d26574 */
    *(uint8_t *)(0x101d94542 + 0x2) = (0xa3 & ~ 0xc5) | 0x44;  /* 0x100d2658c */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d265a4 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d265c4 */
    *(uint8_t *)(0x101d944c7 + 0x1) = (0x92 & ~ 0xaa) | 0x28;  /* 0x100d265d8 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d265f0 */
    *(uint8_t *)(0x101d9452d) = 0x35;  /* 0x100d26618 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x77;  /* 0x100d2662c */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d26640 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d26660 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d26670 */
    *(uint8_t *)(0x101d944fd + 0x2) = (0x9a & ~ 0xf6) | 0x64;  /* 0x100d2668c */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d2669c */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x1;  /* 0x100d266b0 */
    *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d266d8 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d266e4 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d266f8 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d2670c */
    *(uint8_t *)(0x101d944bb) = (0x4c | ~ 0x96) & 0xb7;  /* 0x100d2672c */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d26738 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d26750 */
    *(uint64_t *)(0x102081374) = 0x1;  /* 0x100d26758 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d26794 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x344) = x0;  /* 0x100d2679c */
    goto *(dispatch_101dae248[x0]);  /* table 101dae248, 64 entries; first: 0x100d267b0, 0x100d268d4, 0x100d26848, 0x100d26850, 0x100d268d4, 0x100d2691c ... */  /* 0x100d267ac */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x40 - 0x10;  /* 0x100d267b0 */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x10 - 0x10 - 0x40;  /* 0x100d267b4 */
    *(uint64_t *)(frame + 0x48) = a3;  /* 0x100d267b4 */
    *(uint64_t *)(frame + 0x50) = a4;  /* 0x100d267b8 */
    *(uint64_t *)(frame + 0x60) = a5;  /* 0x100d267bc */
    uint64_t t_67cc = sub_100d9c6f0(x23, a0, 0x0, 0xc8, a4, a5);  /* 0x100d267cc */
    *(uint64_t *)(frame + 0x70) = t_67cc;  /* 0x100d267d0 */
    uint64_t t_67d4 = sub_100df08ac(t_67cc, a0, 0x0, 0xc8, a4, a5);  /* 0x100d267d4 */
    /* 0x100d267d8: fmov s10, s0 */
    /* 0x100d267dc: fmov s0, #-1.00000000 */
    uint64_t t_67ec = sub_100d93044(a0, 0x0, 0x1, 0xc8, a4, a5);  /* 0x100d267ec */
    /* 0x100d267f0: fmov s9, s0 */
    /* ldr s0, [x26 + 0xc90] (untracked base) */
    /* 0x100d267f8: fmov s2, #2.00000000 */
    /* 0x100d267fc: fmadd s2, s0, s2, s1 */
    /* ldr s1, [x23 + 0x118] (untracked base) */
    /* 0x100d26804: fadd s1, s10, s1 */
    /* ldr s3, [x23 + 0x11c] (untracked base) */
    /* 0x100d2680c: fadd s2, s2, s3 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d26814 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d2681c */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10;  /* 0x100d26820 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0xc) = x0;  /* 0x100d26824 */
    /* 0x100d26828: fcmp s9, #0.0 */
    *(uint64_t *)(frame + 0x334) = ((*(uint32_t *)(0x102081374)) > 0x0 ? 1 : 0);  /* 0x100d26830 */
    if (((*(uint32_t *)(0x102081374)) > 0x0 ) goto L_100d26850;  /* 0x100d26844 */
    goto L_100d26848;  /* 0x100d26844 */
    /* 0x100d26848: movi d3, #0000000000000000 */
    goto L_100d26858;  /* 0x100d2684c */
L_100d26850:;
    /* ldr s3, [x26 + 0xca4] (untracked base) */
    /* 0x100d26854: fadd s3, s9, s3 */
L_100d26858:;
    /* 0x100d26858: fadd s1, s3, s1 */
    /* 0x100d2685c: movi d3, #0000000000000000 */
    /* 0x100d26860: fadd s2, s2, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d26864 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d26868 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d26868 */
    /* 0x100d26878: fmov s3, w8 */
    /* 0x100d2687c: fsub s1, s1, s3 */
    /* 0x100d26884: fmov s3, w8 */
    /* 0x100d26888: fsub s2, s2, s3 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d2688c */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d2688c */
    uint64_t t_6894 = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, 0xc8, a4, a5);  /* 0x100d26894 */
    uint64_t t_68bc = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10, t_67cc, (frame + 0x0) - 0x10, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d268bc */
    *(uint64_t *)(frame + 0x314) = t_68bc;  /* 0x100d268c0 */
    goto *(dispatch_101dae268[t_68bc]);  /* table 101dae268, 64 entries; first: 0x100d268d4, 0x100d2691c, 0x100d2694c, 0x100d26950, 0x100d26970, 0x100d26ffc ... */  /* 0x100d268d0 */
L_100d268d8:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d26ff4;  /* 0x100d268ec */
L_100d268f0:;
    return x0;  /* 0x100d26918 */
    *(uint64_t *)(frame + 0x304) = (a5 == x0 ? 1 : 0);  /* 0x100d26928 */
    if ((a5 == x0 ) goto L_100d26950;  /* 0x100d26948 */
    goto L_100d2694c;  /* 0x100d26948 */
    goto L_100d26980;  /* 0x100d2694c */
L_100d26950:;
    *(uint64_t *)(frame + 0x2f4) = ((*(uint64_t *)(frame + 0x58)) > x0 ? 1 : 0);  /* 0x100d2695c */
    if (((*(uint64_t *)(frame + 0x58)) > x0 ) goto L_100d26ffc;  /* 0x100d2696c */
    goto L_100d26970;  /* 0x100d2696c */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10);  /* 0x100d2697c */
L_100d26980:;
    /* ldr w2, [x26 + 0x1e44] (untracked base) */
    uint64_t t_6994 = sub_100da108c((frame + 0x0) - 0x10, t_67cc, x0, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26994 */
    *(uint64_t *)(frame + 0x34) = t_6994;  /* 0x100d26998 */
    *(uint64_t *)(frame + 0x2d4) = ((a6 ^ x0) & a6 == x0 ? 1 : 0);  /* 0x100d2699c */
    if (((a6 ^ x0) & a6 == x0 ) goto L_100d269b0;  /* 0x100d269ac */
    goto L_100d26a04;  /* 0x100d269ac */
    *(uint64_t *)(frame + 0x2c4) = ((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t_67cc ? 1 : 0);  /* 0x100d269cc */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t_67cc ) goto L_100d269e0;  /* 0x100d269dc */
    goto L_100d26a04;  /* 0x100d269dc */
    *(uint64_t *)(frame + 0x2b4) = ((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t_67cc ? 1 : 0);  /* 0x100d269f0 */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t_67cc ) goto L_100d26e44;  /* 0x100d26a00 */
    goto L_100d26a04;  /* 0x100d26a00 */
    *(uint64_t *)(frame + 0x2a4) = t_6994;  /* 0x100d26a10 */
    goto *(dispatch_101dae2c8[t_6994]);  /* table 101dae2c8, 64 entries; first: 0x100d26a60, 0x100d26a28, 0x100d26a60, 0x100d26ab4, 0x100d26a8c, 0x100d26af0 ... */  /* 0x100d26a24 */
    uint64_t t_6a34 = sub_100decfe4(x0, x0, t_67cc, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26a34 */
    /* ldrh w8, [x26 + 0xb1a] (untracked base) */
    *(uint64_t *)(frame + 0x294) = (x0 == x0 ? 1 : 0);  /* 0x100d26a4c */
    if ((x0 == x0 ) goto L_100d26ab4;  /* 0x100d26a5c */
    goto L_100d26a60;  /* 0x100d26a5c */
    *(uint64_t *)(frame + 0x274) = (t_6a34 ^ x0) | (t_6a34 ^ x0) | (x0 ^ x0) ^ x0;  /* 0x100d26a78 */
    goto *(dispatch_101dae2e8[(t_6a34 ^ x0) | (t_6a34 ^ x0) | (x0 ^ x0) ^ x0]);  /* table 101dae2e8, 64 entries; first: 0x100d26a8c, 0x100d26af0, 0x100d26bbc, 0x100d26b20, 0x100d26c84, 0x100d26b20 ... */  /* 0x100d26a88 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x264) = ((a6 ^ x0) & a6 != x0 ? 0 : (x0 == t_67cc ? 1 : 0));  /* 0x100d26aa0 */
    goto *(dispatch_101dae2f8[((a6 ^ x0) & a6 != x0 ? 0 : (x0 == t_67cc ? 1 : 0))]);  /* table 101dae2f8, 64 entries; first: 0x100d26bbc, 0x100d26b20, 0x100d26c84, 0x100d26b20, 0x100d26b34, 0x100d26b4c ... */  /* 0x100d26ab0 */
    uint64_t t_6abc = sub_100dec4fc(x0, (x0 == t_67cc ? 1 : 0), t_67cc, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26abc */
    *(uint64_t *)(frame + 0x274) = (t_6a34 ^ t_6abc) | (t_6a34 ^ x0) | (t_6abc ^ x0) ^ x0;  /* 0x100d26adc */
    goto *(dispatch_101dae2e8[(t_6a34 ^ t_6abc) | (t_6a34 ^ x0) | (t_6abc ^ x0) ^ x0]);  /* table 101dae2e8, 64 entries; first: 0x100d26a8c, 0x100d26af0, 0x100d26bbc, 0x100d26b20, 0x100d26c84, 0x100d26b20 ... */  /* 0x100d26aec */
    uint64_t t_6b04 = sub_100dedc38(x0, (x0 == t_67cc ? 1 : 0), x0, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26b04 */
    *(uint64_t *)(frame + 0x254) = ((a6 ^ x0) & a6 == x0 ? 1 : 0);  /* 0x100d26b0c */
    if (((a6 ^ x0) & a6 == x0 ) goto L_100d26b20;  /* 0x100d26b1c */
    goto L_100d26c84;  /* 0x100d26b1c */
    *(uint64_t *)(frame + 0x244) = t_6a34;  /* 0x100d26b20 */
    goto *(dispatch_101dae318[t_6a34]);  /* table 101dae318, 64 entries; first: 0x100d26b34, 0x100d26b4c, 0x100d26b74, 0x100d26c84, 0x100d26b74, 0x100d26c84 ... */  /* 0x100d26b30 */
    *(uint64_t *)(frame + 0x224) = t_6abc;  /* 0x100d26b34 */
    goto *(dispatch_101dae338[t_6abc]);  /* table 101dae338, 64 entries; first: 0x100d26b74, 0x100d26c84, 0x100d26bbc, 0x100d26b9c, 0x100d26c84, 0x100d26bbc ... */  /* 0x100d26b48 */
    /* ldrb w8, [x26 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x234) = (t_6abc | x0) & x0;  /* 0x100d26b58 */
    goto *(dispatch_101dae328[(t_6abc | x0) & x0]);  /* table 101dae328, 64 entries; first: 0x100d26b74, 0x100d26c84, 0x100d26b74, 0x100d26c84, 0x100d26bbc, 0x100d26b9c ... */  /* 0x100d26b70 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x214) = (x0 == t_67cc ? 1 : 0);  /* 0x100d26b84 */
    if ((x0 == t_67cc ) goto L_100d26b9c;  /* 0x100d26b98 */
    goto L_100d26bbc;  /* 0x100d26b98 */
    /* ldr w8, [x26 + 0x1fd4] (untracked base) */
    *(uint64_t *)(frame + 0x204) = (x0 == x0 ? 1 : 0);  /* 0x100d26ba8 */
    if ((x0 == x0 ) goto L_100d26bbc;  /* 0x100d26bb8 */
    goto L_100d26c84;  /* 0x100d26bb8 */
    /* ldrb w9, [x26 + 0x5d] (untracked base) */
    *(uint64_t *)(frame + 0x1f4) = ((a6 ^ x0) & a6 == x0 ? 1 : 0) & x0;  /* 0x100d26bcc */
    goto *(dispatch_101dae368[((a6 ^ x0) & a6 == x0 ? 1 : 0) & x0]);  /* table 101dae368, 64 entries; first: 0x100d26c6c, 0x100d26be0, 0x100d26c6c, 0x100d26c08, 0x100d26c6c, 0x100d26c20 ... */  /* 0x100d26bdc */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    *(uint64_t *)(frame + 0x1e4) = (x0 != t_67cc ? 0 : t_6994);  /* 0x100d26bf4 */
    goto *(dispatch_101dae378[(x0 != t_67cc ? 0 : t_6994)]);  /* table 101dae378, 64 entries; first: 0x100d26c6c, 0x100d26c08, 0x100d26c6c, 0x100d26c20, 0x100d26c48, 0x100d26c6c ... */  /* 0x100d26c04 */
    /* ldrb w8, [x26 + 0xb2e] (untracked base) */
    *(uint64_t *)(frame + 0x1d4) = x0;  /* 0x100d26c0c */
    goto *(dispatch_101dae388[x0]);  /* table 101dae388, 64 entries; first: 0x100d26c6c, 0x100d26c20, 0x100d26c48, 0x100d26c6c, 0x100d26e44, 0x100d26c84 ... */  /* 0x100d26c1c */
    /* ldr s0, [x26 + 0x70] (untracked base) */
    /* 0x100d26c24: fmov s1, #0.50000000 */
    /* 0x100d26c28: fmul s0, s0, s1 */
    uint64_t t_6c30 = sub_100ded608(x0, (x0 == t_67cc ? 1 : 0), x0, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26c30 */
    *(uint64_t *)(frame + 0x1c4) = t_6c30;  /* 0x100d26c34 */
    goto *(dispatch_101dae398[t_6c30]);  /* table 101dae398, 64 entries; first: 0x100d26c48, 0x100d26c6c, 0x100d26e44, 0x100d26c84, 0x100d26d08, 0x100d26c84 ... */  /* 0x100d26c44 */
    /* [x26 + 0x1fc8] = t_67cc; (untracked base) */  /* 0x100d26c4c */
    /* [x26 + 0x1fd4] = x0; (untracked base) */  /* 0x100d26c54 */
    *(uint64_t *)(frame + 0x1b4) = x0;  /* 0x100d26c58 */
    goto *(dispatch_101dae3a8[x0]);  /* table 101dae3a8, 64 entries; first: 0x100d26e44, 0x100d26c84, 0x100d26d08, 0x100d26c84, 0x100d26ca4, 0x100d26ff8 ... */  /* 0x100d26c68 */
    *(uint64_t *)(frame + 0x1a4) = x0;  /* 0x100d26c70 */
    goto *(dispatch_101dae3b8[x0]);  /* table 101dae3b8, 64 entries; first: 0x100d26d08, 0x100d26c84, 0x100d26ca4, 0x100d26ff8, 0x100d26cd8, 0x100d26e44 ... */  /* 0x100d26c80 */
    *(uint64_t *)(frame + 0x194) = ((*(uint64_t *)(frame + 0x58)) > x0 ? 1 : 0);  /* 0x100d26c90 */
    if (((*(uint64_t *)(frame + 0x58)) > x0 ) goto L_100d26ff8;  /* 0x100d26ca0 */
    goto L_100d26ca4;  /* 0x100d26ca0 */
    _memcpy(x26 + x0, *(uint64_t *)(frame + 0x38), *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) ubfiz x0));  /* 0x100d26cc0 */
    *(uint64_t *)(frame + 0x184) = x0;  /* 0x100d26cc4 */
    goto *(dispatch_101dae3d8[x0]);  /* table 101dae3d8, 64 entries; first: 0x100d26cd8, 0x100d26e44, 0x100d26e7c, 0x100d26fd0, 0x100d26fd0, 0x100d26ec4 ... */  /* 0x100d26cd4 */
    uint64_t t_6ce4 = sub_100d9d7c8(t_67cc, x23, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) ubfiz x0), (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26ce4 */
    uint64_t t_6cf0 = sub_100df6a5c(t_67cc, x23, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) ubfiz x0), (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26cf0 */
    uint64_t t_6cfc = sub_100da30f4(x23, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) ubfiz x0), (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26cfc */
    /* [x26 + 0x1df0] = x0; (untracked base) */  /* 0x100d26d04 */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    /* 0x100d26d2c: fmov s0, #1.00000000 */
    uint64_t t_6d30 = sub_100d89ffc((x0 == t_67cc ? x0 : x0 cinc x0), x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) ubfiz x0), (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26d30 */
    uint64_t t_6d44 = sub_100d93cb8((frame + 0x0) - 0x10, t_67cc, x0, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26d44 */
    /* ldr s4, [x26 + 0xc94] (untracked base) */
    uint64_t t_6d5c = sub_100d93a34(t_6d30, x0, x0, (a6 ^ x0) & a6 << x0 - (a6 ^ x0) & a6 << x0 & x0 + x0, a4, a5);  /* 0x100d26d5c */
    /* 0x100d26d74: fmov s0, s8 */
    uint64_t t_6d84 = sub_100d205bc(t_67cc, x0, frame + 0xf8, a3, a4, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26d84 */
    *(uint64_t *)(frame + 0xe4) = t_6d84;  /* 0x100d26d8c */
    goto *(dispatch_101dae448[t_6d84]);  /* table 101dae448, 64 entries; first: 0x100d26da8, 0x100d26da0, 0x100d26e04, 0x100d26dec, 0x100d26e40, 0x100d26f0c ... */  /* 0x100d26d9c */
    uint64_t t_6da4 = sub_100d9e690(t_67cc, x0, frame + 0xf8, a3, a4, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26da4 */
    uint64_t t_6dc0 = sub_100d1da28(t_67cc, x0, x0, frame + 0xf8, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10), *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26dc0 */
    /* ldrb w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = x0;  /* 0x100d26dd4 */
    goto *(dispatch_101dae458[x0]);  /* table 101dae458, 64 entries; first: 0x100d26e04, 0x100d26dec, 0x100d26e40, 0x100d26f0c, 0x100d2793c, 0x100d27140 ... */  /* 0x100d26de8 */
    uint64_t t_6dfc = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, t_67cc, frame + 0xf8, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10), *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26dfc */
    /* 0x100d26e04: fcmp s9, #0.0 */
    /* 0x100d26e0c: movi v0.2s, #0x3f, lsl #24 */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10)) = x0;  /* 0x100d26e14 */
    uint64_t t_6e28 = sub_100d93270((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x40, t_67cc + t_6dc0, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26e28 */
    *(uint64_t *)(frame + 0xa4) = (x0 > t_67cc ? 1 : 0);  /* 0x100d26e2c */
    if ((x0 > t_67cc ) goto L_100d26f0c;  /* 0x100d26e3c */
    goto L_100d26e40;  /* 0x100d26e3c */
    goto L_100d268d8;  /* 0x100d26e40 */
L_100d26e44:;
    *(uint64_t *)(frame + 0x164) = (a6 == x0 ? 1 : 0);  /* 0x100d26e58 */
    goto *(*(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x70)) + (a6 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d26e78 */
    *(uint64_t *)(frame + 0x154) = (a3 != x0 ? 1 : 0) ^ (a4 != x0 ? 1 : 0) cinc x0 - (a4 != x0 ? 0 : (a3 != x0 ? 1 : 0)) & x0;  /* 0x100d26eac */
    uint64_t v8_6eb8 = *(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x60)) + (a3 != x0 ? 1 : 0) ^ (a4 != x0 ? 1 : 0) cinc x0 - (a4 != x0 ? 0 : (a3 != x0 ? 1 : 0)) & x0);  /* 0x100d26eb8 */
    goto *(v8_6eb8);  /* unresolved indirect jump */  /* 0x100d26ec0 */
    /* 0x100d26ec8: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x144) = (a3 != x0 ? 1 : 0);  /* 0x100d26ed0 */
    goto *(*(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x50)) + (a3 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d26ee0 */
    /* 0x100d26ee8: ccmp x10, #0, #4, ne */
    *(uint64_t *)(frame + 0x124) = (a3 == x0 ? 1 : 0);  /* 0x100d26ef0 */
    goto *(*(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x30)) + (a3 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d26f08 */
    /* ldr s0, [x26 + 0xca4] (untracked base) */
    /* 0x100d26f14: fadd s0, s1, s0 */
    /* ldr s1, [x26 + 0xc90] (untracked base) */
    /* 0x100d26f1c: fadd s1, s2, s1 */
    uint64_t t_6f2c = sub_100d9219c(t_67cc, x0, x0, t_67cc + t_6dc0, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26f2c */
    goto L_100d268d8;  /* 0x100d26f30 */
L_100d26f34:;
    uint64_t t_6f3c = sub_100d1f914(t_67cc, x0, a4, t_67cc + t_6dc0, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26f3c */
    *(uint64_t *)(frame + 0x134) = t_6f3c >> x0;  /* 0x100d26f48 */
    goto *(*(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x40)) + t_6f3c >> x0));  /* unresolved indirect jump */  /* 0x100d26f60 */
    *(uint64_t *)(frame + 0x114) = (t_6f3c == x0 ? 1 : 0);  /* 0x100d26f74 */
    goto *(*(uint64_t *)((*(uint64_t *)((x0 > t_67cc ? 1 : 0) + 0x20)) + (t_6f3c == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d26f84 */
    uint64_t t_6fa8 = sub_100d1f914(t_67cc, a3, (*(uint64_t *)(x0 + 0x1020f8000)) + x0, t_67cc + t_6dc0, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26fa8 */
    uint64_t t_6fe8 = sub_100d27000((frame + 0x0) - 0x10, t_67cc, t_6d84, t_67cc, t_67cc + t_6dc0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26fe8 */
    goto L_100d268d8;  /* 0x100d26ff0 */
L_100d26ff4:;
    ___stack_chk_fail(t_6fe8, t_67cc, t_6d84);  /* 0x100d26ff4 */
    uint64_t t_6ff8 = sub_1017e3f38(0, t_67cc, t_6d84, t_67cc, t_67cc + t_6dc0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26ff8 */
    uint64_t t_6ffc = sub_1017e4668(t_6ff8, t_67cc, t_6d84, t_67cc, t_67cc + t_6dc0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(frame + 0x58)) + 0x10));  /* 0x100d26ffc */
}

// ---- 0x100d27000..0x100d27b7c (735 insns) ----
uint64_t sub_100d27000(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_799c;
    uint64_t t_79e8;
    uint64_t t_79f0;
    uint64_t t_7a20;
    uint64_t t_7a50;
    uint64_t t_7a68;
    uint64_t t_7abc;
    uint64_t t_7ae0;
    uint64_t t_7b04;
    uint64_t t_7b34;
    uint64_t t_7b74;
L_100d27000:;
    *(uint64_t *)(frame + 0x28) = a2;  /* 0x100d27038 */
    *(uint64_t *)(frame + 0x30) = a1;  /* 0x100d27040 */
    *(uint64_t *)(frame + 0x20) = a0;  /* 0x100d27048 */
    *(uint64_t *)(frame + 0x100) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d2705c */
    *(uint64_t *)(frame + 0xf8) = 0x101dae478;  /* 0x100d27068 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint32_t *)(0x102081378)) == 0x0 ? 1 : 0);  /* 0x100d27080 */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d27094 */
    *(uint64_t *)(frame + 0xe4) = 0x5ca;  /* 0x100d2709c */
    *(uint64_t *)(frame + 0xd8) = 0x101dae488;  /* 0x100d270a8 */
    *(uint64_t *)(frame + 0xc8) = 0x101dae498;  /* 0x100d270b4 */
    *(uint64_t *)(frame + 0xb8) = 0x101d9f420;  /* 0x100d270b8 */
    *(uint64_t *)(frame + 0xb4) = 0x5ce;  /* 0x100d270c0 */
    *(uint64_t *)(frame + 0xa8) = 0x101dae4a8;  /* 0x100d270cc */
    *(uint64_t *)(frame + 0x98) = 0x101dae4b8;  /* 0x100d270d8 */
    *(uint64_t *)(frame + 0x88) = 0x101dae4c8;  /* 0x100d270e4 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d270e8 */
    *(uint64_t *)(frame + 0x74) = 0x5d2;  /* 0x100d270f0 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d270f4 */
    *(uint64_t *)(frame + 0x64) = 0x5d3;  /* 0x100d270fc */
    *(uint64_t *)(frame + 0x58) = 0x101dae4d8;  /* 0x100d2710c */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d27114 */
    *(uint64_t *)(frame + 0x44) = 0x5d5;  /* 0x100d27120 */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d27128 */
    *(uint64_t *)(frame + 0x34) = 0x5d6;  /* 0x100d27134 */
    if (((*(uint32_t *)(0x102081378)) == 0x0 ) goto L_100d27140;  /* 0x100d2713c */
    goto L_100d2793c;  /* 0x100d2713c */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d2715c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d27184 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d27190 */
    *(uint8_t *)(0x101d9454b + 0x3) = (0xd5 | ~ 0x46) & 0x6e;  /* 0x100d271a8 */
    *(uint8_t *)(0x101d9454b + 0x4) = (0x29 & ~ 0x29) | 0x0;  /* 0x100d271bc */
    *(uint8_t *)(0x101d94556) = (0x8d & ~ 0xd1) | 0x50 ^ 0x3f;  /* 0x100d271e4 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d271f0 */
    *(uint8_t *)(0x101d94556 + 0x2) = (0x4c & ~ 0xde) | 0x92 ^ 0xfffffff3;  /* 0x100d2720c */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d2721c */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x3a;  /* 0x100d27238 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x87;  /* 0x100d27254 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d27274 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d27284 */
    *(uint8_t *)(0x101d94537 + 0x2) = (0x51 & ~ 0x24) | 0x24;  /* 0x100d272a0 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d272b0 */
    *(uint8_t *)(0x101d94537 + 0x4) = (0x45 & ~ 0x29) | 0x28;  /* 0x100d272cc */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d272dc */
    *(uint8_t *)(0x101d94537 + 0x6) = (0xa2 & ~ 0xa2) | 0x0;  /* 0x100d272f8 */
    *(uint8_t *)(0x101d9451a) = 0x90 | (0x4b & ~ 0xd2);  /* 0x100d27328 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d27340 */
    *(uint8_t *)(0x101d9451a + 0x2) = (0xa7 & ~ 0xf1) | 0x50 ^ 0x39;  /* 0x100d27364 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d27374 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d2738c */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d2739c */
    *(uint8_t *)(0x101d94525) = 0x10 | (0xeb & ~ 0x31);  /* 0x100d273cc */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d273e0 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d273f0 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d27408 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d27420 */
    *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d27444 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0x95;  /* 0x100d2745c */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d2746c */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d27478 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d2748c */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d274a0 */
    *(uint8_t *)(0x101d9455f + 0x1) = (0x21 & ~ 0x52) | 0x52;  /* 0x100d274bc */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d274c8 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d274e8 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d274f8 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d27508 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d27518 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d27534 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d27548 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d27558 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d27564 */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d27588 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d27598 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xfffffffffffffff7;  /* 0x100d275ac */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d275c4 */
    *(uint8_t *)(0x101d944d4) = (0x5a & ~ 0x3c) | 0x24 ^ 0x35;  /* 0x100d275f0 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d27600 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d27610 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x10;  /* 0x100d27624 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d27640 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d2764c */
    /* 0x100d2765c: bfxil w2, w17, #0, #6 */
    *(uint8_t *)(0x101d94506 + 0x2) = (0xc0 & ~ 0x44) ^ 0xb0;  /* 0x100d27668 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d27678 */
    *(uint8_t *)(0x101d944c1) = (0xa | ~ 0xa6) & 0xf7;  /* 0x100d276a4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0xf7 & (0x89 | ~ 0xb1);  /* 0x100d276bc */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d276c8 */
    *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d276ec */
    /* 0x100d276f8: bfxil w16, w13, #0, #1 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x8b;  /* 0x100d276fc */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x54;  /* 0x100d27714 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d27734 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d27740 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d27750 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d27768 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d27784 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x3a;  /* 0x100d2779c */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0xff & (0xaf | ~ 0xaf);  /* 0x100d277bc */
    *(uint8_t *)(0x101d9452d) = 0x35;  /* 0x100d277e4 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x9d;  /* 0x100d27804 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d27810 */
    *(uint8_t *)(0x101d944fd) = 0x92 | (0x48 & ~ 0x92);  /* 0x100d27838 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6f;  /* 0x100d27850 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x7e;  /* 0x100d27868 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d27878 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d27884 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d278a4 */
    *(uint8_t *)(0x101d944ec + 0x1) = (0x18 & ~ 0x2b) | 0x23;  /* 0x100d278bc */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x76;  /* 0x100d278d8 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d278e4 */
    *(uint8_t *)(0x101d944bb) = 0x37;  /* 0x100d27908 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d27920 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d27938 */
    *(uint64_t *)(0x102081378) = 0x1;  /* 0x100d27940 */
    *(uint64_t *)(frame + 0xd4) = (a3 > 0xb ? 1 : 0);  /* 0x100d27970 */
    if ((a3 > 0xb ) goto L_100d27b74;  /* 0x100d27980 */
    goto L_100d27984;  /* 0x100d27980 */
    uint64_t t_799c = sub_100d31808(a5, frame + 0x0, 0x20, a3, a4, a5);  /* 0x100d2799c */
    *(uint64_t *)(frame + 0xc4) = ((*(uint8_t *)(t_799c)) == 0x0 ? 1 : 0);  /* 0x100d279ac */
    if (((*(uint8_t *)(t_799c)) == 0x0 ) goto L_100d279c8;  /* 0x100d279bc */
    goto L_100d279c0;  /* 0x100d279bc */
    goto L_100d279cc;  /* 0x100d279c4 */
L_100d279c8:;
L_100d279cc:;
    uint64_t t_79e8 = sub_100d1da28((frame + 0x0) - 0x20, 0x20, a3, a4, t_799c, a5);  /* 0x100d279e8 */
    uint64_t t_79f0 = sub_100d7e3a8((frame + 0x0) - 0x20, 0x20, a3, a4, t_799c, a5);  /* 0x100d279f0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = x0 | 0x10000; (untracked base) */  /* 0x100d279fc */
    uint64_t t_7a20 = sub_100d31ee8(a0, a1, a2, (frame + 0x0) - 0x20, 0x20, 0x10001000);  /* 0x100d27a20 */
    *(uint64_t *)(frame + 0xa4) = t_7a20;  /* 0x100d27a24 */
    goto *(dispatch_101dae4a8[t_7a20]);  /* table 101dae4a8, 64 entries; first: 0x100d27a38, 0x100d27a40, 0x100d27ae4, 0x100d27a8c, 0x100d27aac, 0x100d27ab0 ... */  /* 0x100d27a34 */
    goto L_100d27b38;  /* 0x100d27a3c */
L_100d27a40:;
    uint64_t t_7a50 = (uint64_t)_memcpy((frame + 0x0) - 0x20 - 0x10, 0x0, a3 + 0x1019325e0);  /* 0x100d27a50 */
    uint64_t t_7a68 = sub_100d1e8c4((frame + 0x0) - 0x20, a3, 0x0, t_799c, 0x0, 0x10001000);  /* 0x100d27a68 */
    *(uint64_t *)(frame + 0x94) = ((a6 | a7) != 0x0 ? 1 : 0);  /* 0x100d27a78 */
    if (((a6 | a7) != 0x0 ) goto L_100d27a8c;  /* 0x100d27a88 */
    goto L_100d27ae4;  /* 0x100d27a88 */
    /* 0x100d27a90: ccmp x21, #0, #4, ne */
    *(uint64_t *)(frame + 0x84) = (a6 != 0x0 ? 1 : 0);  /* 0x100d27a98 */
    if ((a6 != 0x0 ) goto L_100d27ab0;  /* 0x100d27aa8 */
    goto L_100d27aac;  /* 0x100d27aa8 */
    goto L_100d27ad0;  /* 0x100d27aac */
L_100d27ab0:;
    uint64_t t_7abc = sub_100d1f914(a3, a6, a7, t_799c, 0x0, 0x10001000);  /* 0x100d27abc */
L_100d27ad0:;
    uint64_t t_7ae0 = sub_100d1fc08(a3, 0x0, (t_7abc > 0x0 ? a7 : a6), (t_7abc > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27ae0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = (x0 | 0xfffeffff) & (x0 ^ 0x10000); (untracked base) */  /* 0x100d27af4 */
    uint64_t t_7b04 = (uint64_t)_memcmp((frame + 0x0) - 0x20 - 0x10, 0x0, a3 + 0x1019325e0);  /* 0x100d27b04 */
    *(uint64_t *)(frame + 0x54) = (t_7b04 != 0x0 ? 1 : 0);  /* 0x100d27b14 */
    if ((t_7b04 != 0x0 ) goto L_100d27b30;  /* 0x100d27b28 */
    goto L_100d27b2c;  /* 0x100d27b28 */
    goto L_100d27b38;  /* 0x100d27b2c */
L_100d27b30:;
    uint64_t t_7b34 = sub_100d9e690(a1, 0x0, a3 + 0x1019325e0, (t_7abc > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27b34 */
L_100d27b38:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d27b78;  /* 0x100d27b4c */
L_100d27b50:;
    return (t_7b04 != 0x0 ? 1 : 0);  /* 0x100d27b70 */
    uint64_t t_7b74 = sub_1017e4dbc((t_7b04 != 0x0 ? 1 : 0), 0x0, a3 + 0x1019325e0, (t_7abc > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27b74 */
L_100d27b78:;
    ___stack_chk_fail(t_7b74, 0x0, a3 + 0x1019325e0);  /* 0x100d27b78 */
}

// ---- 0x100d27b7c..0x100d285c0 (657 insns) ----
uint64_t sub_100d27b7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_7cb4;
    uint64_t t_7cc0;
    uint64_t t_7cc4;
    uint64_t t_7ccc;
    uint64_t t_7d00;
    uint64_t t_7d10;
    uint64_t t_7d3c;
    uint64_t t_7d4c;
    uint64_t t_7d50;
    uint64_t t_853c;
    uint64_t t_8564;
    uint64_t t_8588;
    uint64_t t_8590;
    uint64_t t_8594;
L_100d27b7c:;
    *(uint64_t *)(frame + 0x8) = a7;  /* 0x100d27ba4 */
    *(uint64_t *)(frame + 0x0) = a6;  /* 0x100d27ba8 */
    /* 0x100d27bbc: fmov s8, s0 */
    *(uint64_t *)(frame + 0xb0) = 0x101dae4e8;  /* 0x100d27bdc */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(0x10208137c)) == 0x0 ? 1 : 0);  /* 0x100d27bec */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d27c00 */
    *(uint64_t *)(frame + 0x9c) = 0x5d8;  /* 0x100d27c08 */
    *(uint64_t *)(frame + 0x90) = 0x101dae4f8;  /* 0x100d27c14 */
    *(uint64_t *)(frame + 0x80) = 0x101dae508;  /* 0x100d27c20 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d27c24 */
    *(uint64_t *)(frame + 0x6c) = 0x5dc;  /* 0x100d27c2c */
    *(uint64_t *)(frame + 0x60) = 0x101dae518;  /* 0x100d27c38 */
    *(uint64_t *)(frame + 0x50) = 0x101dae528;  /* 0x100d27c44 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d27c48 */
    *(uint64_t *)(frame + 0x3c) = 0x5de;  /* 0x100d27c50 */
    *(uint64_t *)(frame + 0x30) = 0x101dae538;  /* 0x100d27c5c */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d27c60 */
    *(uint64_t *)(frame + 0x1c) = 0x5e0;  /* 0x100d27c68 */
    *(uint64_t *)(frame + 0x10) = 0x101d9f420;  /* 0x100d27c6c */
    *(uint64_t *)(frame + 0xc) = 0x5e1;  /* 0x100d27c74 */
    if (((*(uint32_t *)(0x10208137c)) == 0x0 ) goto L_100d27d58;  /* 0x100d27c84 */
    goto L_100d27c88;  /* 0x100d27c84 */
    *(uint64_t *)(0x10208137c) = 0x1;  /* 0x100d27c8c */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d27c98 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d27ca0 */
    goto *(dispatch_101dae4f8[*(uint8_t *)(x0 + 0xd1)]);  /* table 101dae4f8, 64 entries; first: 0x100d27cb4, 0x100d284fc, 0x100d27d00, 0x100d28528, 0x100d27d30, 0x100d27d50 ... */  /* 0x100d27cb0 */
    uint64_t t_7cb4 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d27cb4 */
    uint64_t t_7cc0 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d27cc0 */
    uint64_t t_7cc4 = sub_100df08ac(t_7cc0, a1, a2, a3, a4, a5);  /* 0x100d27cc4 */
    uint64_t t_7ccc = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d27ccc */
    *(uint64_t *)(frame + 0x7c) = (a3 > 0x0 ? 1 : 0);  /* 0x100d27cec */
    if ((a3 > 0x0 ) goto L_100d28528;  /* 0x100d27cfc */
    goto L_100d27d00;  /* 0x100d27cfc */
    uint64_t t_7d00 = sub_100de2c30(t_7ccc, a1, a2, a3, a4, a5);  /* 0x100d27d00 */
    uint64_t t_7d10 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d27d10 */
    *(uint64_t *)(frame + 0x5c) = (t_7d10 == a5 ? 1 : 0);  /* 0x100d27d1c */
    if ((t_7d10 == a5 ) goto L_100d27d50;  /* 0x100d27d2c */
    goto L_100d27d30;  /* 0x100d27d2c */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d27d38: movi d0, #0000000000000000 */
    uint64_t t_7d3c = sub_100def72c(t_7d10, 0x0, a2, a3, a4, a5);  /* 0x100d27d3c */
    uint64_t t_7d4c = sub_100d101e0(a5, t_7d10, x0, a3, a4, a5);  /* 0x100d27d4c */
    uint64_t t_7d50 = sub_100deeac4(t_7d4c, t_7d10, x0, a3, a4, a5);  /* 0x100d27d50 */
    goto L_100d28500;  /* 0x100d27d54 */
L_100d27d58:;
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27d74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27d84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d27d94 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 + x0;  /* 0x100d27da8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) & (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) | x0;  /* 0x100d27dc4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27de4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27df0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d27dfc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d27e18 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27e24 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d27e38 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27e50 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27e60 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d27e78 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d27e94 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27ea4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0 + x0;  /* 0x100d27ebc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) & x0 - x0;  /* 0x100d27ed0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27ef0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d27f08 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0 & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d27f24 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d27f34 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0 + x0;  /* 0x100d27f4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d27f5c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d27f84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27f90 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0 & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d27fb0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 ^ x0;  /* 0x100d27fd4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27fe4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28004 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28010 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2801c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28028 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d28034 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 | ~ (*(uint8_t *)(x0 + 0x101d94000))) & (*(uint8_t *)(x0 + 0x101d94000)) | x0;  /* 0x100d2805c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2806c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28078 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28098 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d280a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 ^ x0;  /* 0x100d280c8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d280d8 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0 ^ x0;  /* 0x100d28104 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d28124 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d2813c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2814c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28168 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d2817c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 - x0;  /* 0x100d28190 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d281a0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d281c0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d281d0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 ^ x0;  /* 0x100d281f4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28204 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d28228 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d28234 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d28248 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28258 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28278 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28284 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28290 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d282b0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 - x0;  /* 0x100d282c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d282d0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d282f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d28304 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) & (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0;  /* 0x100d2831c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2832c */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d28354 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28364 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28374 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28394 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d283a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d283b0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d283cc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d283e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d28404 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 - x0;  /* 0x100d2841c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0 + x0;  /* 0x100d28438 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28450 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2845c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28468 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28474 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) & x0 | (*(uint8_t *)(x0 + 0x101d94000)) & x0 ^ x0;  /* 0x100d284a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d284bc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d284cc */
    *(uint64_t *)(0x101dae518) = x0;  /* 0x100d284d4 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = x0;  /* 0x100d284e0 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d284e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101dae518[(t_7d10 == a5 ? 1 : 0)])) + *(uint8_t *)(x0 + 0xd1)));  /* unresolved indirect jump */  /* 0x100d284f8 */
L_100d28500:;
    return x0 & x0;  /* 0x100d28524 */
L_100d28538:;
    uint64_t t_853c = sub_100de0dc4(x0, (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0, x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0, x0, x0);  /* 0x100d2853c */
    *(uint64_t *)(frame + 0x18c) = (x0 == x0 ? 1 : 0);  /* 0x100d28548 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x190)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d28558 */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d28560: movi d0, #0000000000000000 */
    uint64_t t_8564 = sub_100def72c(t_853c, (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0, x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0, x0, x0);  /* 0x100d28564 */
    /* 0x100d28574: fmov s0, s8 */
    uint64_t t_8588 = sub_100d25c40(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(frame + 0x140));  /* 0x100d28588 */
    uint64_t t_8590 = sub_100de2c30(t_8588, a1, a2, a4, a5, *(uint64_t *)(frame + 0x140));  /* 0x100d28590 */
    uint64_t t_8594 = sub_100df0438(t_8590, a1, a2, a4, a5, *(uint64_t *)(frame + 0x140));  /* 0x100d28594 */
    *(uint64_t *)(frame + 0x16c) = ((x0 + x0) == a3 ? 1 : 0);  /* 0x100d285a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + ((x0 + x0) == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d285b4 */
    goto L_100d28538;  /* 0x100d285bc */
}

// ---- 0x100d285c0..0x100d28600 (16 insns) ----
uint64_t sub_100d285c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_85f0;
L_100d285c0:;
    *(uint64_t *)(frame + 0x4) = s1;  /* 0x100d285dc */
    *(uint64_t *)(frame + 0x0) = s2;  /* 0x100d285e0 */
    uint64_t t_85f0 = sub_100d25c40(a0, 0x8, a1, frame + 0x4, frame + 0x0, a2);  /* 0x100d285f0 */
    return t_85f0;  /* 0x100d285fc */
}

// ---- 0x100d28600..0x100d28974 (221 insns) ----
uint64_t sub_100d28600(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_8828;
    uint64_t t_882c;
    uint64_t t_8830;
    uint64_t t_8838;
    uint64_t t_8890;
    uint64_t t_8898;
    uint64_t t_88a4;
    uint64_t t_8900;
    uint64_t t_8908;
    uint64_t t_8914;
    uint64_t t_8924;
    uint64_t t_8934;
    uint64_t t_8938;
    uint64_t t_893c;
L_100d28600:;
    /* 0x100d2862c: fmov s9, s2 */
    /* 0x100d28630: fmov s10, s1 */
    /* 0x100d28634: fmov s8, s0 */
    *(uint64_t *)(frame + 0x58) = 0x101dae548;  /* 0x100d28640 */
    *(uint64_t *)(frame + 0x54) = ((*(uint32_t *)(0x102081380)) == 0x0 ? 1 : 0);  /* 0x100d28660 */
    *(uint64_t *)(frame + 0x48) = 0x101d9f420;  /* 0x100d2866c */
    *(uint64_t *)(frame + 0x44) = 0x5e3;  /* 0x100d28674 */
    *(uint64_t *)(frame + 0x38) = 0x101dae558;  /* 0x100d28680 */
    *(uint64_t *)(frame + 0x28) = 0x101d9f420;  /* 0x100d28684 */
    *(uint64_t *)(frame + 0x24) = 0x5e5;  /* 0x100d2868c */
    if (((*(uint32_t *)(0x102081380)) == 0x0 ) goto L_100d28698;  /* 0x100d28694 */
    goto L_100d287bc;  /* 0x100d28694 */
    *(uint8_t *)(0x101d9457c) = (0x37 & ~ 0x14) | 0x0;  /* 0x100d286c0 */
    *(uint8_t *)(0x101d9457c + 0x1) = (0x9e & ~ 0x2f) | 0x21 ^ 0x92;  /* 0x100d286e4 */
    *(uint8_t *)(0x101d9457c + 0x2) = 0x6d;  /* 0x100d286f0 */
    *(uint8_t *)(0x101d9457c + 0x3) = 0x69;  /* 0x100d28700 */
    *(uint8_t *)(0x101d9457c + 0x4) = 0x6e;  /* 0x100d28710 */
    *(uint8_t *)(0x101d9457c + 0x5) = (0xd | ~ 0xf2) & 0xf2;  /* 0x100d2872c */
    *(uint8_t *)(0x101d94570) = 0x80 | (0x7e & ~ 0xa2);  /* 0x100d28758 */
    *(uint8_t *)(0x101d94570 + 0x1) = 0x6b;  /* 0x100d28770 */
    *(uint8_t *)(0x101d94570 + 0x2) = 0x6d;  /* 0x100d28780 */
    *(uint8_t *)(0x101d94570 + 0x3) = 0x61;  /* 0x100d28790 */
    *(uint8_t *)(0x101d94570 + 0x4) = (0x13 & ~ 0x6b) | 0x68;  /* 0x100d287ac */
    *(uint8_t *)(0x101d94570 + 0x5) = 0x0;  /* 0x100d287b8 */
    *(uint64_t *)(0x102081380) = 0x1;  /* 0x100d287c0 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d287f4 */
    *(uint64_t *)(frame + 0x34) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d287fc */
    goto *(dispatch_101dae558[*(uint8_t *)(x0 + 0xd1)]);  /* table 101dae558, 64 entries; first: 0x100d28810, 0x100d28944, 0x100d28b1c, 0x100d28a04, 0x100d28b70, 0x100d28cbc ... */  /* 0x100d2880c */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100d28810 */
    uint64_t t_8828 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d28828 */
    uint64_t t_882c = sub_100df09e8(t_8828, a1, a2, a3, a4, a5);  /* 0x100d2882c */
    uint64_t t_8830 = sub_100df08ac(t_882c, a1, a2, a3, a4, a5);  /* 0x100d28830 */
    uint64_t t_8838 = sub_100df0020(0x2, a1, a2, a3, a4, a5);  /* 0x100d28838 */
    /* 0x100d28840: fcmp s0, s9 */
    /* 0x100d28844: fcsel s1, s9, s0, gt */
    /* 0x100d28848: fcmp s10, s9 */
    /* 0x100d28850: fmov s2, w8 */
    /* 0x100d28854: fcsel s2, s2, s10, ge */
    /* 0x100d28858: fcsel s0, s0, s1, ge */
    /* 0x100d2885c: fcmp s2, s0 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a2);  /* 0x100d28864 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint32_t *)(a2);  /* 0x100d28868 */
    /* 0x100d28880: fmov s0, s8 */
    uint64_t t_8890 = sub_100d25c40(*(uint32_t *)(a2) + 0x101d94000, *(uint32_t *)(a2), a1, frame + 0x0, (frame + 0x0) - 0x10, a3);  /* 0x100d28890 */
    uint64_t t_8898 = sub_100df0438(t_8890, *(uint32_t *)(a2), a1, frame + 0x0, (frame + 0x0) - 0x10, a3);  /* 0x100d28898 */
    /* ldr s1, [x21 + 0xca4] (untracked base) */
    /* 0x100d288a0: movi d0, #0000000000000000 */
    uint64_t t_88a4 = sub_100def72c(t_8898, *(uint32_t *)(a2), a1, frame + 0x0, (frame + 0x0) - 0x10, a3);  /* 0x100d288a4 */
    /* 0x100d288ac: fcmp s0, s10 */
    /* 0x100d288b0: fcsel s1, s10, s0, ls */
    /* 0x100d288b4: fcmp s10, s9 */
    /* 0x100d288bc: fmov s2, w8 */
    /* 0x100d288c0: fcsel s2, s2, s9, ge */
    /* 0x100d288c4: fcsel s0, s0, s1, ge */
    /* 0x100d288c8: fcmp s0, s2 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = *(uint32_t *)(a1);  /* 0x100d288d0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a1);  /* 0x100d288d4 */
    /* 0x100d288f4: fmov s0, s8 */
    uint64_t t_8900 = sub_100d25c40(*(uint32_t *)(a1) + 0x101d94000, *(uint32_t *)(a1), a2, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28900 */
    uint64_t t_8908 = sub_100df0438(t_8900, *(uint32_t *)(a1), a2, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28908 */
    /* ldr s1, [x21 + 0xca4] (untracked base) */
    /* 0x100d28910: movi d0, #0000000000000000 */
    uint64_t t_8914 = sub_100def72c(t_8908, *(uint32_t *)(a1), a2, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28914 */
    uint64_t t_8924 = sub_100d92040(a0, x0, a2, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28924 */
    uint64_t t_8934 = sub_100d101e0(a0, t_8924, x0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28934 */
    uint64_t t_8938 = sub_100deeac4(t_8934, t_8924, x0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28938 */
    uint64_t t_893c = sub_100de2c30(t_8938, t_8924, x0, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d2893c */
    goto L_100d28948;  /* 0x100d28940 */
L_100d28944:;
L_100d28948:;
    return x0;  /* 0x100d28970 */
}

// ---- 0x100d28974..0x100d28ce8 (221 insns) ----
uint64_t sub_100d28974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_8b88;
    uint64_t t_8b8c;
    uint64_t t_8b90;
    uint64_t t_8b98;
    uint64_t t_8bf8;
    uint64_t t_8c00;
    uint64_t t_8c0c;
    uint64_t t_8c78;
    uint64_t t_8c80;
    uint64_t t_8c8c;
    uint64_t t_8c9c;
    uint64_t t_8cac;
    uint64_t t_8cb0;
    uint64_t t_8cb4;
    uint64_t v11_8c34;
    uint64_t v12_8c3c;
    uint64_t v9_8c40;
L_100d28974:;
    /* 0x100d289a0: fmov s8, s0 */
    *(uint64_t *)(frame + 0x68) = 0x101dae568;  /* 0x100d289ac */
    *(uint64_t *)(frame + 0x64) = ((*(uint32_t *)(0x102081384)) == 0x0 ? 1 : 0);  /* 0x100d289cc */
    *(uint64_t *)(frame + 0x58) = 0x101d9f420;  /* 0x100d289d8 */
    *(uint64_t *)(frame + 0x54) = 0x5e7;  /* 0x100d289e0 */
    *(uint64_t *)(frame + 0x48) = 0x101dae578;  /* 0x100d289ec */
    *(uint64_t *)(frame + 0x38) = 0x101d9f420;  /* 0x100d289f0 */
    *(uint64_t *)(frame + 0x34) = 0x5e9;  /* 0x100d289f8 */
    if (((*(uint32_t *)(0x102081384)) == 0x0 ) goto L_100d28a04;  /* 0x100d28a00 */
    goto L_100d28b1c;  /* 0x100d28a00 */
    *(uint8_t *)(0x101d94594) = 0xffffff23;  /* 0x100d28a1c */
    *(uint8_t *)(0x101d94594 + 0x1) = 0x23;  /* 0x100d28a2c */
    *(uint8_t *)(0x101d94594 + 0x2) = (0x39 & ~ 0x54) | 0x44;  /* 0x100d28a48 */
    *(uint8_t *)(0x101d94594 + 0x3) = (0x5c & ~ 0x35) | 0x21;  /* 0x100d28a64 */
    *(uint8_t *)(0x101d94594 + 0x4) = 0x6e;  /* 0x100d28a74 */
    *(uint8_t *)(0x101d94594 + 0x5) = (0x3b & ~ 0x3b) | 0x0;  /* 0x100d28a90 */
    *(uint8_t *)(0x101d94588) = 0x23;  /* 0x100d28ab0 */
    *(uint8_t *)(0x101d94588 + 0x1) = 0x23;  /* 0x100d28ac0 */
    *(uint8_t *)(0x101d94588 + 0x2) = 0x7f;  /* 0x100d28ad4 */
    *(uint8_t *)(0x101d94588 + 0x3) = 0x61;  /* 0x100d28ae4 */
    *(uint8_t *)(0x101d94588 + 0x4) = 0x7b;  /* 0x100d28b08 */
    /* 0x100d28b0c: bfxil w12, w9, #0, #4 */
    *(uint8_t *)(0x101d94588 + 0x5) = (0xf0 & ~ 0x4d) ^ 0xbd;  /* 0x100d28b18 */
    *(uint64_t *)(0x102081384) = 0x1;  /* 0x100d28b20 */
    /* ldr x8, [x22 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d28b54 */
    *(uint64_t *)(frame + 0x44) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d28b5c */
    goto *(dispatch_101dae578[*(uint8_t *)(x0 + 0xd1)]);  /* table 101dae578, 64 entries; first: 0x100d28b70, 0x100d28cbc, 0x100d29424, 0x100d28f10, 0x100d29428, 0x100d28f34 ... */  /* 0x100d28b6c */
    *(uint64_t *)(frame + 0x20) = a6;  /* 0x100d28b70 */
    *(uint64_t *)(frame + 0x28) = a0;  /* 0x100d28b70 */
    *(uint64_t *)(frame + 0x18) = a5;  /* 0x100d28b78 */
    uint64_t t_8b88 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d28b88 */
    uint64_t t_8b8c = sub_100df09e8(t_8b88, a1, a2, a3, a4, a5);  /* 0x100d28b8c */
    uint64_t t_8b90 = sub_100df08ac(t_8b8c, a1, a2, a3, a4, a5);  /* 0x100d28b90 */
    uint64_t t_8b98 = sub_100df0020(0x2, a1, a2, a3, a4, a5);  /* 0x100d28b98 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = (a3 < a4 ? a3 : -18446744071562067968);  /* 0x100d28bc8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = (a3 < a4 ? (a4 < (*(uint32_t *)(a2)) ? a4 : *(uint32_t *)(a2)) : *(uint32_t *)(a2));  /* 0x100d28bcc */
    /* 0x100d28be4: fmov s0, s8 */
    uint64_t t_8bf8 = sub_100d25c40(0x101d94594, 0x4, a1, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, a5);  /* 0x100d28bf8 */
    uint64_t t_8c00 = sub_100df0438(t_8bf8, 0x4, a1, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, a5);  /* 0x100d28c00 */
    /* ldr s1, [x22 + 0xca4] (untracked base) */
    /* 0x100d28c08: movi d0, #0000000000000000 */
    uint64_t t_8c0c = sub_100def72c(t_8c00, 0x4, a1, (frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, a5);  /* 0x100d28c0c */
    uint64_t v11_8c34 = ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0) << x0;  /* 0x100d28c34 */
    uint64_t v12_8c3c = a7 ^ ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0);  /* 0x100d28c3c */
    uint64_t v9_8c40 = v12_8c3c + ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0);  /* 0x100d28c40 */
    *(uint64_t *)(frame + 0x0) = (a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1));  /* 0x100d28c54 */
    *(uint64_t *)((frame + 0x0) - 0x10) = (a3 < a4 ? a4 : x0);  /* 0x100d28c58 */
    /* 0x100d28c6c: fmov s0, s8 */
    uint64_t t_8c78 = sub_100d25c40(x0 + 0x101d94000, x0, a2, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c78 */
    uint64_t t_8c80 = sub_100df0438(t_8c78, x0, a2, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c80 */
    /* ldr s1, [x22 + 0xca4] (untracked base) */
    /* 0x100d28c88: movi d0, #0000000000000000 */
    uint64_t t_8c8c = sub_100def72c(t_8c80, x0, a2, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c8c */
    uint64_t t_8c9c = sub_100d92040(a0, x0, a2, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c9c */
    uint64_t t_8cac = sub_100d101e0(a0, t_8c9c, x0, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cac */
    uint64_t t_8cb0 = sub_100deeac4(t_8cac, t_8c9c, x0, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cb0 */
    uint64_t t_8cb4 = sub_100de2c30(t_8cb0, t_8c9c, x0, frame + 0x0, (frame + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cb4 */
    goto L_100d28cc0;  /* 0x100d28cb8 */
L_100d28cbc:;
L_100d28cc0:;
    return x0;  /* 0x100d28ce4 */
}

// ---- 0x100d28ce8..0x100d29448 (472 insns) ----
uint64_t sub_100d28ce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_91e4;
    uint64_t t_9274;
    uint64_t t_9318;
    uint64_t t_93e0;
    uint64_t t_9424;
    uint64_t t_9428;
    uint64_t t_942c;
    uint64_t t_9430;
    uint64_t t_9434;
    uint64_t t_9438;
    uint64_t t_943c;
    uint64_t t_9440;
    uint64_t t_9444;
    uint64_t v3_93d8;
    uint64_t v9_9218;
    uint64_t v9_92a0;
L_100d28ce8:;
    *(uint64_t *)(frame + 0x294) = 0x101dae588;  /* 0x100d28d10 */
    /* 0x100d28d24: bics wzr, w9, w11 */
    /* 0x100d28d28: ccmp w7, #1, #4, ne */
    *(uint64_t *)(frame + 0x290) = (eq ? 1 : 0);  /* 0x100d28d30 */
    *(uint64_t *)(frame + 0x284) = 0x101dae598;  /* 0x100d28d44 */
    *(uint64_t *)(frame + 0x274) = 0x101d9f420;  /* 0x100d28d48 */
    *(uint64_t *)(frame + 0x270) = 0x5ee;  /* 0x100d28d50 */
    *(uint64_t *)(frame + 0x264) = 0x101dae5a8;  /* 0x100d28d5c */
    *(uint64_t *)(frame + 0x254) = 0x101dae5b8;  /* 0x100d28d68 */
    *(uint64_t *)(frame + 0x244) = 0x101dae5c8;  /* 0x100d28d74 */
    *(uint64_t *)(frame + 0x234) = 0x101dae5d8;  /* 0x100d28d80 */
    *(uint64_t *)(frame + 0x224) = 0x101dae5e8;  /* 0x100d28d8c */
    *(uint64_t *)(frame + 0x214) = 0x101dae5f8;  /* 0x100d28d98 */
    *(uint64_t *)(frame + 0x204) = 0x101dae608;  /* 0x100d28da4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101dae618;  /* 0x100d28db0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101dae628;  /* 0x100d28dbc */
    *(uint64_t *)(frame + 0x1d4) = 0x101dae638;  /* 0x100d28dc8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101dae648;  /* 0x100d28dd4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dae658;  /* 0x100d28de0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d9f420;  /* 0x100d28de4 */
    *(uint64_t *)(frame + 0x1a0) = 0x5fb;  /* 0x100d28dec */
    *(uint64_t *)(frame + 0x194) = 0x101d9f420;  /* 0x100d28df0 */
    *(uint64_t *)(frame + 0x184) = 0x101dae668;  /* 0x100d28dfc */
    *(uint64_t *)(frame + 0x190) = 0x61c;  /* 0x100d28e04 */
    *(uint64_t *)(frame + 0x174) = 0x101d9f420;  /* 0x100d28e08 */
    *(uint64_t *)(frame + 0x170) = 0x5fe;  /* 0x100d28e14 */
    *(uint64_t *)(frame + 0x164) = 0x101d9f420;  /* 0x100d28e18 */
    *(uint64_t *)(frame + 0x160) = 0x61c;  /* 0x100d28e1c */
    *(uint64_t *)(frame + 0x154) = 0x101dae678;  /* 0x100d28e28 */
    *(uint64_t *)(frame + 0x144) = 0x101d9f420;  /* 0x100d28e2c */
    *(uint64_t *)(frame + 0x140) = 0x601;  /* 0x100d28e34 */
    *(uint64_t *)(frame + 0x134) = 0x101d9f420;  /* 0x100d28e38 */
    *(uint64_t *)(frame + 0x130) = 0x61c;  /* 0x100d28e3c */
    *(uint64_t *)(frame + 0x124) = 0x101dae688;  /* 0x100d28e48 */
    *(uint64_t *)(frame + 0x114) = 0x101d9f420;  /* 0x100d28e4c */
    *(uint64_t *)(frame + 0x110) = 0x604;  /* 0x100d28e54 */
    *(uint64_t *)(frame + 0x104) = 0x101d9f420;  /* 0x100d28e58 */
    *(uint64_t *)(frame + 0x100) = 0x61c;  /* 0x100d28e5c */
    *(uint64_t *)(frame + 0xf4) = 0x101dae698;  /* 0x100d28e68 */
    *(uint64_t *)(frame + 0xe4) = 0x101dae6a8;  /* 0x100d28e74 */
    *(uint64_t *)(frame + 0xd4) = 0x101d9f420;  /* 0x100d28e78 */
    *(uint64_t *)(frame + 0xd0) = 0x61c;  /* 0x100d28e7c */
    *(uint64_t *)(frame + 0xc4) = 0x101dae6b8;  /* 0x100d28e88 */
    *(uint64_t *)(frame + 0xb4) = 0x101d9f420;  /* 0x100d28e8c */
    *(uint64_t *)(frame + 0xb0) = 0x61c;  /* 0x100d28e90 */
    *(uint64_t *)(frame + 0xa4) = 0x101dae6c8;  /* 0x100d28e9c */
    *(uint64_t *)(frame + 0x94) = 0x101dae6d8;  /* 0x100d28ea8 */
    *(uint64_t *)(frame + 0x84) = 0x101d9f420;  /* 0x100d28eac */
    *(uint64_t *)(frame + 0x80) = 0x61c;  /* 0x100d28eb0 */
    *(uint64_t *)(frame + 0x74) = 0x101dae6e8;  /* 0x100d28ebc */
    *(uint64_t *)(frame + 0x64) = 0x101d9f420;  /* 0x100d28ec0 */
    *(uint64_t *)(frame + 0x54) = 0x101dae6f8;  /* 0x100d28ecc */
    *(uint64_t *)(frame + 0x60) = 0x61c;  /* 0x100d28ed8 */
    *(uint64_t *)(frame + 0x44) = 0x101dae708;  /* 0x100d28edc */
    *(uint64_t *)(frame + 0x34) = 0x101d9f420;  /* 0x100d28ee0 */
    *(uint64_t *)(frame + 0x30) = 0x61c;  /* 0x100d28ee4 */
    *(uint64_t *)(frame + 0x24) = 0x101dae718;  /* 0x100d28ef0 */
    *(uint64_t *)(frame + 0x14) = 0x101dae728;  /* 0x100d28efc */
    *(uint64_t *)(frame + 0x4) = 0x101d9f420;  /* 0x100d28f00 */
    *(uint64_t *)(frame + 0x0) = 0x61c;  /* 0x100d28f04 */
    if ((eq ) goto L_100d28f10;  /* 0x100d28f0c */
    goto L_100d29424;  /* 0x100d28f0c */
    *(uint64_t *)(frame + 0x280) = ((a7 | 0xfffffeff) == 0x1 ? 1 : 0);  /* 0x100d28f20 */
    if (((a7 | 0xfffffeff) == 0x1 ) goto L_100d28f34;  /* 0x100d28f30 */
    goto L_100d29428;  /* 0x100d28f30 */
    *(uint64_t *)(frame + 0x260) = (a2 < 0x5 ? 1 : 0);  /* 0x100d28f40 */
    if ((a2 < 0x5 ) goto L_100d2904c;  /* 0x100d28f50 */
    goto L_100d28f54;  /* 0x100d28f50 */
    *(uint64_t *)(frame + 0x250) = (a2 < 0x7 ? 1 : 0);  /* 0x100d28f5c */
    if ((a2 < 0x7 ) goto L_100d29118;  /* 0x100d28f6c */
    goto L_100d28f70;  /* 0x100d28f6c */
    *(uint64_t *)(frame + 0x240) = (a2 < 0x8 ? 1 : 0);  /* 0x100d28f78 */
    if ((a2 < 0x8 ) goto L_100d29200;  /* 0x100d28f88 */
    goto L_100d28f8c;  /* 0x100d28f88 */
    *(uint64_t *)(frame + 0x230) = (a2 < 0x9 ? 1 : 0);  /* 0x100d28f94 */
    if ((a2 < 0x9 ) goto L_100d2933c;  /* 0x100d28fa4 */
    goto L_100d28fa8;  /* 0x100d28fa4 */
    *(uint64_t *)(frame + 0x220) = (a2 == 0x9 ? 1 : 0);  /* 0x100d28fb0 */
    if ((a2 == 0x9 ) goto L_100d28fc4;  /* 0x100d28fc0 */
    goto L_100d29430;  /* 0x100d28fc0 */
    /* 0x100d28fcc: fmov d1, x9 */
    /* 0x100d28fd0: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x20) = (a2 < 0x9 ? 1 : 0);  /* 0x100d28fd8 */
    if ((a2 < 0x9 ) goto L_100d29444;  /* 0x100d28fe8 */
    goto L_100d28fec;  /* 0x100d28fe8 */
    /* 0x100d28ff4: fmov d2, x9 */
    /* 0x100d28ff8: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x10) = (a2 > 0x9 ? 1 : 0);  /* 0x100d29000 */
    if ((a2 > 0x9 ) goto L_100d29444;  /* 0x100d29010 */
    goto L_100d29014;  /* 0x100d29010 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d29048;  /* 0x100d29040 */
L_100d29044:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29044 */
L_100d29048:;
    goto L_100d2daf8;  /* 0x100d29048 */
L_100d2904c:;
    *(uint64_t *)(frame + 0x200) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29054 */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ) goto L_100d291ac;  /* 0x100d29064 */
    goto L_100d29068;  /* 0x100d29064 */
    *(uint64_t *)(frame + 0x1f0) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29070 */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ) goto L_100d29258;  /* 0x100d29080 */
    goto L_100d29084;  /* 0x100d29080 */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d2908c */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ) goto L_100d293c4;  /* 0x100d2909c */
    goto L_100d290a0;  /* 0x100d2909c */
    *(uint64_t *)(frame + 0x3a0) = ((*(uint32_t *)(a6)) > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d290b0 */
    if (((*(uint32_t *)(a6)) > (*(uint32_t *)(a5)) ) goto L_100d290c4;  /* 0x100d290c0 */
    goto L_100d2943c;  /* 0x100d290c0 */
    *(uint64_t *)(frame + 0x390) = ((*(uint32_t *)(a7)) > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d290d4 */
    if (((*(uint32_t *)(a7)) > (*(uint32_t *)(a5)) ) goto L_100d2943c;  /* 0x100d290e4 */
    goto L_100d290e8;  /* 0x100d290e4 */
    *(uint64_t *)(frame + 0x2cc) = *(uint64_t *)(frame + 0x2cc);  /* 0x100d290e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d29114;  /* 0x100d2910c */
L_100d29110:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29110 */
L_100d29114:;
    goto L_100d29448;  /* 0x100d29114 */
L_100d29118:;
    *(uint64_t *)(frame + 0x210) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29120 */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ) goto L_100d29290;  /* 0x100d29130 */
    goto L_100d29134;  /* 0x100d29130 */
    *(uint64_t *)(frame + 0x600) = ((*(uint64_t *)(*(uint32_t *)(a6))) > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29144 */
    if (((*(uint64_t *)(*(uint32_t *)(a6))) > (*(uint32_t *)(a5)) ) goto L_100d29158;  /* 0x100d29154 */
    goto L_100d2942c;  /* 0x100d29154 */
    *(uint64_t *)(frame + 0x5f0) = ((*(uint64_t *)(*(uint32_t *)(a7))) > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29168 */
    if (((*(uint64_t *)(*(uint32_t *)(a7))) > (*(uint32_t *)(a5)) ) goto L_100d2942c;  /* 0x100d29178 */
    goto L_100d2917c;  /* 0x100d29178 */
    *(uint64_t *)(frame + 0x2cc) = *(uint64_t *)(frame + 0x2cc);  /* 0x100d2917c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d291a8;  /* 0x100d291a0 */
L_100d291a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d291a4 */
L_100d291a8:;
    goto L_100d2b0f4;  /* 0x100d291a8 */
L_100d291ac:;
    *(uint64_t *)(frame + 0x1d0) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d291b4 */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ) goto L_100d292e0;  /* 0x100d291c4 */
    goto L_100d291c8;  /* 0x100d291c4 */
    *(uint64_t *)(frame + 0x28c) = *(uint8_t *)(a3);  /* 0x100d291cc */
    *(uint64_t *)(frame + 0x7fc) = *(uint64_t *)(frame + 0x2cc);  /* 0x100d291d8 */
    uint64_t t_91e4 = sub_100d2a234(a0, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))), *(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))));  /* 0x100d291e4 */
    *(uint64_t *)(frame + 0x990) = t_91e4;  /* 0x100d291e8 */
    goto *(dispatch_101dae668[t_91e4]);  /* table 101dae668, 64 entries; first: 0x100d291fc, 0x100d293fc, 0x100d2928c, 0x100d29408, 0x100d293f8, 0x100d29408 ... */  /* 0x100d291f8 */
    goto L_100d29410;  /* 0x100d291fc */
L_100d29200:;
    *(uint64_t *)(frame + 0x880) = (*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))) >> (*(uint32_t *)(a5));  /* 0x100d29208 */
    uint64_t v9_9218 = *(uint64_t *)((*(uint64_t *)(frame + 0x884)) + (*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))) >> (*(uint32_t *)(a5)) & (*(uint32_t *)(a5)));  /* 0x100d29218 */
    goto *(v9_9218);  /* unresolved indirect jump */  /* 0x100d29220 */
    *(uint64_t *)(frame + 0x2cc) = dispatch_table_101dae668[t_91e4];  /* 0x100d29228 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d29254;  /* 0x100d2924c */
L_100d29250:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29250 */
L_100d29254:;
    goto L_100d2bea0;  /* 0x100d29254 */
L_100d29258:;
    *(uint64_t *)(frame + 0x28c) = *(int16_t *)(a3);  /* 0x100d2925c */
    *(uint64_t *)(frame + 0xaac) = dispatch_table_101dae668[t_91e4];  /* 0x100d29268 */
    uint64_t t_9274 = sub_100d29448(t_91e4, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))))), *(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))));  /* 0x100d29274 */
    *(uint64_t *)(frame + 0xc10) = t_9274;  /* 0x100d29278 */
    goto *(dispatch_101dae678[t_9274]);  /* table 101dae678, 64 entries; first: 0x100d2928c, 0x100d29408, 0x100d293f8, 0x100d29408, 0x100d2943c, 0x100d290c4 ... */  /* 0x100d29288 */
    goto L_100d29410;  /* 0x100d2928c */
L_100d29290:;
    *(uint64_t *)(frame + 0xb80) = (*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))))) >> (*(uint32_t *)(a5));  /* 0x100d29298 */
    uint64_t v9_92a0 = dispatch_table_101dae6b8[(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))))) >> (*(uint32_t *)(a5))];  /* 0x100d292a0 */
    goto *(v9_92a0);  /* unresolved indirect jump */  /* 0x100d292a8 */
    *(uint64_t *)(frame + 0x2cc) = dispatch_table_101dae678[t_9274];  /* 0x100d292b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d292dc;  /* 0x100d292d4 */
L_100d292d8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d292d8 */
L_100d292dc:;
    goto L_100d2a234;  /* 0x100d292dc */
L_100d292e0:;
    *(uint64_t *)(frame + 0x1c0) = ((*(uint32_t *)(a5)) == (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d292e8 */
    if (((*(uint32_t *)(a5)) == (*(uint32_t *)(a5)) ) goto L_100d292fc;  /* 0x100d292f8 */
    goto L_100d29430;  /* 0x100d292f8 */
    *(uint64_t *)(frame + 0x28c) = *(int8_t *)(a3);  /* 0x100d29300 */
    *(uint64_t *)(frame + 0xd5c) = dispatch_table_101dae678[t_9274];  /* 0x100d2930c */
    uint64_t t_9318 = sub_100d29448(t_9274, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))))))), *(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))))));  /* 0x100d29318 */
    *(uint64_t *)(frame + 0xf20) = t_9318;  /* 0x100d2931c */
    goto *(dispatch_101dae658[t_9318]);  /* table 101dae658, 64 entries; first: 0x100d29338, 0x100d29330, 0x100d291fc, 0x100d293fc, 0x100d2928c, 0x100d29408 ... */  /* 0x100d2932c */
    *(uint8_t *)(a3) = *(int8_t *)(a3);  /* 0x100d29334 */
    goto L_100d29410;  /* 0x100d29338 */
L_100d2933c:;
    /* 0x100d29344: fmov s1, w9 */
    /* 0x100d29348: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xdc0) = ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29350 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xdc4)) + ((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29360 */
    /* 0x100d2936c: fmov s2, w9 */
    /* 0x100d29370: fcmp s1, s2 */
    *(uint64_t *)(frame + 0xdb0) = ((*(uint32_t *)(a5)) > (*(uint32_t *)(a5)) ? 1 : 0);  /* 0x100d29378 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xdb4)) + ((*(uint32_t *)(a5)) > (*(uint32_t *)(a5)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29388 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d293c0;  /* 0x100d293b8 */
L_100d293bc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d293bc */
L_100d293c0:;
    goto L_100d2cc24;  /* 0x100d293c0 */
L_100d293c4:;
    *(uint64_t *)(frame + 0x28c) = *(uint16_t *)(a3);  /* 0x100d293c8 */
    *(uint64_t *)(frame + 0x100c) = *(int8_t *)(a3);  /* 0x100d293d4 */
    uint64_t v3_93d8 = fp - (*(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))));  /* 0x100d293d8 */
    uint64_t t_93e0 = sub_100d2a234(t_9318, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d293e0 */
    *(uint64_t *)(frame + 0x1140) = t_93e0;  /* 0x100d293e4 */
    goto *(dispatch_101dae688[t_93e0]);  /* table 101dae688, 64 entries; first: 0x100d293f8, 0x100d29408, 0x100d2943c, 0x100d290c4, 0x100d290e8, 0x100d2943c ... */  /* 0x100d293f4 */
    goto L_100d29410;  /* 0x100d293f8 */
L_100d293fc:;
    *(uint8_t *)(a3) = *(uint16_t *)(a3);  /* 0x100d29400 */
    goto L_100d29410;  /* 0x100d29404 */
L_100d29408:;
    *(uint16_t *)(a3) = *(uint16_t *)(a3);  /* 0x100d2940c */
L_100d29410:;
    return t_93e0;  /* 0x100d29420 */
    uint64_t t_9424 = sub_1017e554c(t_93e0, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29424 */
    uint64_t t_9428 = sub_1017e6a1c(t_9424, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29428 */
    uint64_t t_942c = sub_1017e8e90(t_9428, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d2942c */
    uint64_t t_9430 = sub_1017ea7f0(t_942c, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29430 */
    uint64_t t_9434 = sub_1017e8808(t_9430, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29434 */
    uint64_t t_9438 = sub_1017e9814(t_9434, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29438 */
    uint64_t t_943c = sub_1017e9e4c(t_9438, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d2943c */
    uint64_t t_9440 = sub_1017e7d04(t_943c, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29440 */
    uint64_t t_9444 = sub_1017e70dc(t_9440, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), v3_93d8, *(uint16_t *)(*(uint64_t *)(frame + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29444 */
}

// ---- 0x100d29448..0x100d2a234 (891 insns) ----
uint64_t sub_100d29448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4d0];
    uint64_t t_9884;
    uint64_t t_9894;
    uint64_t t_9988;
    uint64_t t_99d0;
    uint64_t t_99ec;
    uint64_t t_9a10;
    uint64_t t_9afc;
    uint64_t t_9b64;
    uint64_t t_9c30;
    uint64_t t_9d64;
    uint64_t t_9e34;
    uint64_t t_9f4c;
    uint64_t t_9fd0;
    uint64_t t_a0c4;
    uint64_t t_a158;
    uint64_t t_a1d0;
    uint64_t t_a1f0;
    uint64_t v0_99cc;
    uint64_t v0_99e8;
    uint64_t v0_9e3c;
    uint64_t v0_9e68;
    uint64_t v11_9d1c;
    uint64_t v17_9e24;
    uint64_t v17_9e5c;
    uint64_t v17_9e94;
    uint64_t v21_9e90;
    uint64_t v8_9930;
    uint64_t v8_9ac4;
    uint64_t v8_9b10;
    uint64_t v8_9c94;
    uint64_t v8_9d2c;
    uint64_t v8_9d84;
    uint64_t v8_9d90;
    uint64_t v8_9e00;
    uint64_t v8_9e08;
    uint64_t v8_9e70;
    uint64_t v8_9f3c;
    uint64_t v8_a0dc;
    uint64_t v8_a10c;
    uint64_t v8_a174;
    uint64_t v8_a18c;
    uint64_t v8_a210;
    uint64_t v9_9910;
    uint64_t v9_9d20;
L_100d29448:;
    *(uint64_t *)(frame + 0x37c) = 0x101dae738;  /* 0x100d29494 */
    *(uint64_t *)(frame + 0x24) = a4;  /* 0x100d294b4 */
    *(uint64_t *)(frame + 0x2c) = a5;  /* 0x100d294b4 */
    /* 0x100d294c0: cneg w9, w9, mi */
    *(uint64_t *)(frame + 0x8) = (a4 & ~ a5) subs (a5 & ~ a4);  /* 0x100d294c4 */
    /* 0x100d294c8: ucvtf s14, w9 */
    *(uint64_t *)(frame + 0x2c) = a0;  /* 0x100d294d8 */
    /* 0x100d294e8: fsub s2, s0, s1 */
    /* 0x100d294ec: fmov s3, #-4.00000000 */
    /* 0x100d294f0: fadd s12, s2, s3 */
    /* ldr s2, [x19 + 0xcd0] (untracked base) */
    *(uint64_t *)(frame + 0x378) = ((a2 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d29504 */
    *(uint64_t *)(frame + 0x36c) = x0 + 0x101d9f000;  /* 0x100d29508 */
    *(uint64_t *)(frame + 0x368) = x0;  /* 0x100d29510 */
    *(uint64_t *)(frame + 0x35c) = x0 + 0x101dae000;  /* 0x100d2951c */
    *(uint64_t *)(frame + 0x34c) = x0 + 0x101dae000;  /* 0x100d29528 */
    *(uint64_t *)(frame + 0x33c) = x0 + 0x101d9f000;  /* 0x100d2952c */
    *(uint64_t *)(frame + 0x338) = x0;  /* 0x100d29534 */
    *(uint64_t *)(frame + 0x32c) = x0 + 0x101d9f000;  /* 0x100d29538 */
    *(uint64_t *)(frame + 0x328) = x0;  /* 0x100d29540 */
    *(uint64_t *)(frame + 0x31c) = x0 + 0x101dae000;  /* 0x100d2954c */
    *(uint64_t *)(frame + 0x30c) = x0 + 0x101d9f000;  /* 0x100d29550 */
    *(uint64_t *)(frame + 0x308) = x0;  /* 0x100d29558 */
    *(uint64_t *)(frame + 0x2fc) = x0 + 0x101dae000;  /* 0x100d29564 */
    *(uint64_t *)(frame + 0x2ec) = x0 + 0x101dae000;  /* 0x100d29570 */
    *(uint64_t *)(frame + 0x2dc) = x0 + 0x101dae000;  /* 0x100d29580 */
    *(uint64_t *)(frame + 0x2cc) = x0 + 0x101dae000;  /* 0x100d2958c */
    *(uint64_t *)(frame + 0x2bc) = x0 + 0x101d9f000;  /* 0x100d29594 */
    *(uint64_t *)(frame + 0x2b8) = x0;  /* 0x100d2959c */
    *(uint64_t *)(frame + 0x2ac) = x0 + 0x101dae000;  /* 0x100d295a8 */
    *(uint64_t *)(frame + 0x29c) = x0 + 0x101d9f000;  /* 0x100d295ac */
    *(uint64_t *)(frame + 0x298) = x0;  /* 0x100d295b4 */
    *(uint64_t *)(frame + 0x28c) = x0 + 0x101dae000;  /* 0x100d295c0 */
    *(uint64_t *)(frame + 0x27c) = x0 + 0x101d9f000;  /* 0x100d295c4 */
    *(uint64_t *)(frame + 0x278) = x0;  /* 0x100d295cc */
    *(uint64_t *)(frame + 0x26c) = x0 + 0x101d9f000;  /* 0x100d295d0 */
    *(uint64_t *)(frame + 0x268) = x0;  /* 0x100d295d8 */
    *(uint64_t *)(frame + 0x25c) = x0 + 0x101dae000;  /* 0x100d295e4 */
    *(uint64_t *)(frame + 0x24c) = x0 + 0x101d9f000;  /* 0x100d295e8 */
    *(uint64_t *)(frame + 0x248) = x0;  /* 0x100d295f0 */
    *(uint64_t *)(frame + 0x23c) = x0 + 0x101dae000;  /* 0x100d295fc */
    *(uint64_t *)(frame + 0x22c) = x0 + 0x101d9f000;  /* 0x100d29600 */
    *(uint64_t *)(frame + 0x228) = x0;  /* 0x100d29608 */
    *(uint64_t *)(frame + 0x21c) = x0 + 0x101d9f000;  /* 0x100d2960c */
    *(uint64_t *)(frame + 0x218) = x0;  /* 0x100d29610 */
    *(uint64_t *)(frame + 0x20c) = x0 + 0x101dae000;  /* 0x100d2961c */
    *(uint64_t *)(frame + 0x1fc) = x0 + 0x101d9f000;  /* 0x100d29620 */
    *(uint64_t *)(frame + 0x1f8) = x0;  /* 0x100d29628 */
    *(uint64_t *)(frame + 0x1ec) = x0 + 0x101dae000;  /* 0x100d2963c */
    *(uint64_t *)(frame + 0x1dc) = x0 + 0x101dae000;  /* 0x100d29640 */
    *(uint64_t *)(frame + 0x1cc) = x0 + 0x101dae000;  /* 0x100d2964c */
    *(uint64_t *)(frame + 0x1bc) = x0 + 0x101d9f000;  /* 0x100d29650 */
    *(uint64_t *)(frame + 0x1b8) = x0;  /* 0x100d29658 */
    *(uint64_t *)(frame + 0x1ac) = x0 + 0x101dae000;  /* 0x100d29664 */
    *(uint64_t *)(frame + 0x19c) = x0 + 0x101d9f000;  /* 0x100d29668 */
    *(uint64_t *)(frame + 0x198) = x0;  /* 0x100d2966c */
    *(uint64_t *)(frame + 0x18c) = x0 + 0x101d9f000;  /* 0x100d29670 */
    *(uint64_t *)(frame + 0x188) = x0;  /* 0x100d29674 */
    *(uint64_t *)(frame + 0x17c) = x0 + 0x101d9f000;  /* 0x100d29678 */
    *(uint64_t *)(frame + 0x178) = x0;  /* 0x100d29684 */
    *(uint64_t *)(frame + 0x16c) = x0 + 0x101dae000;  /* 0x100d29688 */
    *(uint64_t *)(frame + 0x15c) = x0 + 0x101dae000;  /* 0x100d29694 */
    *(uint64_t *)(frame + 0x14c) = x0 + 0x101d9f000;  /* 0x100d29698 */
    *(uint64_t *)(frame + 0x148) = x0;  /* 0x100d2969c */
    *(uint64_t *)(frame + 0x13c) = x0 + 0x101dae000;  /* 0x100d296a8 */
    *(uint64_t *)(frame + 0x12c) = x0 + 0x101dae000;  /* 0x100d296b4 */
    *(uint64_t *)(frame + 0x11c) = x0 + 0x101dae000;  /* 0x100d296c0 */
    *(uint64_t *)(frame + 0x10c) = x0 + 0x101dae000;  /* 0x100d296cc */
    *(uint64_t *)(frame + 0xfc) = x0 + 0x101d9f000;  /* 0x100d296d0 */
    *(uint64_t *)(frame + 0xf8) = x0;  /* 0x100d296d8 */
    *(uint64_t *)(frame + 0xec) = x0 + 0x101d9f000;  /* 0x100d296dc */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d296e0 */
    *(uint64_t *)(frame + 0xdc) = x0 + 0x101d9f000;  /* 0x100d296e4 */
    *(uint64_t *)(frame + 0xd8) = x0;  /* 0x100d296e8 */
    *(uint64_t *)(frame + 0xcc) = x0 + 0x101dae000;  /* 0x100d296fc */
    *(uint64_t *)(frame + 0xbc) = x0 + 0x101dae000;  /* 0x100d29700 */
    *(uint64_t *)(frame + 0xac) = x0 + 0x101d9f000;  /* 0x100d29704 */
    *(uint64_t *)(frame + 0xa8) = x0;  /* 0x100d29714 */
    *(uint64_t *)(frame + 0x9c) = x0 + 0x101dae000;  /* 0x100d29718 */
    *(uint64_t *)(frame + 0x8c) = x0 + 0x101d9f000;  /* 0x100d2971c */
    *(uint64_t *)(frame + 0x88) = x0;  /* 0x100d29720 */
    *(uint64_t *)(frame + 0x7c) = x0 + 0x101dae000;  /* 0x100d2972c */
    *(uint64_t *)(frame + 0x6c) = x0 + 0x101d9f000;  /* 0x100d29730 */
    *(uint64_t *)(frame + 0x68) = x0;  /* 0x100d29738 */
    *(uint64_t *)(frame + 0x5c) = x0 + 0x101dae000;  /* 0x100d29744 */
    *(uint64_t *)(frame + 0x4c) = x0 + 0x101d9f000;  /* 0x100d29748 */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d2974c */
    *(uint64_t *)(frame + 0x3c) = x0 + 0x101d9f000;  /* 0x100d29750 */
    *(uint64_t *)(frame + 0x18) = a7;  /* 0x100d29754 */
    *(uint64_t *)(frame + 0x20) = a2 & 0xfffffffe;  /* 0x100d29754 */
    *(uint64_t *)(frame + 0x38) = x0;  /* 0x100d2975c */
    *(uint64_t *)(frame + 0xc) = a6;  /* 0x100d29760 */
    if (((a2 & 0xfffffffe) == 0x8 ) goto L_100d297f4;  /* 0x100d29768 */
    goto L_100d2976c;  /* 0x100d29768 */
    /* 0x100d2976c: fmov s3, #1.00000000 */
    /* 0x100d29770: fadd s3, s14, s3 */
    /* 0x100d29774: fdiv s3, s12, s3 */
    /* 0x100d29778: fcmp s3, s2 */
    /* 0x100d2977c: fcsel s2, s3, s2, ge */
    /* 0x100d29780: fcmp s2, s12 */
    /* 0x100d29784: fcsel s13, s2, s12, mi */
    /* 0x100d29788: fsub s10, s12, s13 */
    /* 0x100d2978c: fmov s2, #2.00000000 */
    /* 0x100d29790: fadd s1, s1, s2 */
    /* 0x100d29794: fmov s2, #0.50000000 */
    /* 0x100d29798: fmadd s15, s13, s2, s1 */
    /* 0x100d2979c: fmov s1, #-2.00000000 */
    /* 0x100d297a0: fadd s0, s0, s1 */
    /* 0x100d297a4: fneg s1, s13 */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d297a8 */
    /* 0x100d297ac: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x358) = a7 ubfx x0;  /* 0x100d297b0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d297c0 */
    /* 0x100d297c8: movi d8, #0000000000000000 */
    *(uint64_t *)(frame + 0x318) = ((*(uint32_t *)((x19 + x0) + x0)) == a1 ? 1 : 0);  /* 0x100d297dc */
    /* 0x100d297e8: movi d9, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) + x0)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d297f0 */
    /* 0x100d297f4: fcmp s2, s12 */
    /* 0x100d297f8: fcsel s13, s2, s12, mi */
    /* 0x100d297fc: fsub s10, s12, s13 */
    /* 0x100d29800: fmov s2, #2.00000000 */
    /* 0x100d29804: fadd s1, s1, s2 */
    /* 0x100d29808: fmov s2, #0.50000000 */
    /* 0x100d2980c: fmadd s15, s13, s2, s1 */
    /* 0x100d29810: fmov s1, #-2.00000000 */
    /* 0x100d29814: fadd s0, s0, s1 */
    /* 0x100d29818: fneg s1, s13 */
    *(uint64_t *)(frame + 0x20) = x0;  /* 0x100d2981c */
    /* 0x100d29820: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x358) = a7 ubfx x0;  /* 0x100d29824 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d29834 */
    *(uint64_t *)(frame + 0x348) = ((a2 & 0xfffffffe) == x0 ? 1 : 0);  /* 0x100d29860 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29870 */
    goto L_100d29888;  /* 0x100d29878 */
L_100d2987c:;
    uint64_t t_9884 = sub_100d31b48(a6, x0, a2, x19 + x0, a4, a5);  /* 0x100d29884 */
L_100d29888:;
    /* 0x100d29888: scvtf s1, w0 */
    uint64_t t_9894 = (uint64_t)_powf(t_9884, x0, a2);  /* 0x100d29894 */
    /* 0x100d29898: fmov s8, s0 */
    *(uint64_t *)(frame + 0x318) = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d298c8 */
    /* 0x100d298cc: fmov s1, #0.50000000 */
    /* 0x100d298d0: fmul s0, s0, s1 */
    /* 0x100d298d4: fmov s1, #1.00000000 */
    /* 0x100d298d8: fmaxnm s1, s10, s1 */
    /* 0x100d298dc: fdiv s9, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d298fc */
    uint64_t v9_9910 = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d29910 */
    *(uint64_t *)(frame + 0x2f8) = v9_9910;  /* 0x100d29914 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v9_9910));  /* unresolved indirect jump */  /* 0x100d29924 */
    uint64_t v8_9930 = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d29930 */
    *(uint64_t *)(frame + 0x2e8) = v8_9930;  /* 0x100d29934 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9930));  /* unresolved indirect jump */  /* 0x100d29944 */
    *(uint64_t *)(frame + 0x258) = *(uint8_t *)(x19 + *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2994c */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100d29958 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x100d29958 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(x19 + *(uint32_t *)((x19 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d29960 */
    *(uint64_t *)(frame + 0x238) = ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d29970 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29980 */
    uint64_t t_9988 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + 0x3dcccccd), a1, a2, x19 + x0, a4, a5);  /* 0x100d29988 */
    /* 0x100d2998c: fneg s10, s0 */
    /* 0x100d29990: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x208) = ((a7 ^ 0xffefffff) & a7 != (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d29998 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 != (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d299a8 */
    uint64_t v0_99cc = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x19 + x0) + 0x3dcccccd) : *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d299cc */
    uint64_t t_99d0 = sub_100dec454(v0_99cc, a1, a2, x19 + x0, a4, a5);  /* 0x100d299d0 */
    uint64_t v0_99e8 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x19 + x0) + 0x3dcccccd) : *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d299e8 */
    uint64_t t_99ec = sub_100dec454(v0_99e8, a1, a2, x19 + x0, a4, a5);  /* 0x100d299ec */
    *(uint64_t *)(frame + 0x1e8) = ((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d299f4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29a04 */
    uint64_t t_9a10 = sub_100d31b48(a6, *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d29a10 */
    *(uint64_t *)(frame + 0x1d8) = (t_9a10 > (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d29a1c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_9a10 > (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29a2c */
    /* 0x100d29a40: ccmp w9, w8, #2, ne */
    *(uint64_t *)(frame + 0x1a8) = t_99d0 csinc 0;  /* 0x100d29a48 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + t_99d0 csinc 0));  /* unresolved indirect jump */  /* 0x100d29a64 */
    /* 0x100d29a6c: fmov s0, w8 */
    /* 0x100d29a70: fdiv s0, s10, s0 */
    /* 0x100d29a74: fmov s1, #10.00000000 */
    /* 0x100d29a78: fmul s1, s0, s1 */
    /* 0x100d29a80: fcsel s0, s1, s0, ne */
    /* 0x100d29a88: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29a8c */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29a94 */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d29aa8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29ab8 */
    uint64_t v8_9ac4 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d29ac4 */
    *(uint64_t *)(frame + 0x2d8) = v8_9ac4;  /* 0x100d29ac8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9ac4));  /* unresolved indirect jump */  /* 0x100d29ad8 */
    *(uint64_t *)(frame + 0x2c8) = *(uint8_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + -0x4));  /* 0x100d29ae4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + -0x4))));  /* unresolved indirect jump */  /* 0x100d29af4 */
    uint64_t t_9afc = sub_100d9e5a0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d29afc */
    /* 0x100d29b08: fmov s0, #1.00000000 */
    /* 0x100d29b0c: fcmp s12, s0 */
    uint64_t v8_9b10 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d29b10 */
    *(uint64_t *)(frame + 0x78) = v8_9b10;  /* 0x100d29b14 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9b10));  /* unresolved indirect jump */  /* 0x100d29b24 */
    *(uint64_t *)(x23) = *(uint64_t *)(a0);  /* 0x100d29b30 */
    *(uint64_t *)(x23 + 0x8) = *(uint64_t *)(a0);  /* 0x100d29b30 */
    goto L_100d2a074;  /* 0x100d29b34 */
L_100d29b38:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d29b38 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d29b40 */
    *(uint64_t *)(frame + 0x238) = ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d29b4c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29b5c */
    uint64_t t_9b64 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d29b64 */
    /* 0x100d29b68: fmov s10, s0 */
    /* 0x100d29b6c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x208) = ((a7 ^ 0xffefffff) & a7 != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d29b74 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29b84 */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d29ba4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29bb4 */
    *(uint64_t *)(frame + 0x2a8) = *(uint8_t *)((*(uint32_t *)(frame + 0x4)) + *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d29bc8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((*(uint32_t *)(frame + 0x4)) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d29bd8 */
    /* 0x100d29bdc: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x288) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0);  /* 0x100d29be4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29bf8 */
    /* 0x100d29bfc: movi d0, #0000000000000000 */
    goto L_100d29cd4;  /* 0x100d29c00 */
L_100d29c04:;
    /* 0x100d29c24: fmov s0, s8 */
    /* 0x100d29c28: fmov s1, s9 */
    uint64_t t_9c30 = sub_100d6a0c4(*(uint32_t *)(frame + 0x4), *(uint32_t *)(a3), a4, x19 + x0, a7 ubfx x0, a5);  /* 0x100d29c30 */
    /* 0x100d29c3c: fmov s1, #1.00000000 */
    /* 0x100d29c40: fsub s2, s1, s0 */
    /* 0x100d29c48: fcsel s0, s0, s2, eq */
    /* 0x100d29c4c: fsub s2, s11, s15 */
    /* 0x100d29c50: fmadd s0, s2, s0, s15 */
    /* 0x100d29c54: fmov s2, #0.50000000 */
    /* 0x100d29c5c: fmadd s3, s3, s2, s0 */
    /* 0x100d29c60: fmov s4, #-1.00000000 */
    /* 0x100d29c64: fadd s3, s3, s4 */
    /* 0x100d29c68: fmadd s2, s13, s2, s0 */
    /* 0x100d29c6c: fadd s1, s2, s1 */
    /* 0x100d29c70: fcmp s14, s1 */
    /* 0x100d29c74: fccmp s14, s3, #8, ls */
    /* 0x100d29c7c: fsub s0, s14, s0 */
    /* 0x100d29c84: movi d1, #0000000000000000 */
    /* 0x100d29c88: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x19 + x0) + -0x8) = x0;  /* 0x100d29c8c */
    /* 0x100d29c90: fcmp s10, #0.0 */
    uint64_t v8_9c94 = (((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + t_99ec + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0) > ((a7 ^ 0xffefffff) & a7 >= (*(uint32_t *)((x19 + x0) + t_99ec + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0) ? 1 : 0);  /* 0x100d29c94 */
    *(uint64_t *)(frame + 0x288) = v8_9c94;  /* 0x100d29c98 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9c94));  /* unresolved indirect jump */  /* 0x100d29ca8 */
    /* 0x100d29cb0: fsub s0, s14, s0 */
    /* 0x100d29cb4: fsub s0, s0, s15 */
    /* 0x100d29cb8: fdiv s0, s0, s10 */
    /* 0x100d29cbc: fmov s1, #1.00000000 */
    /* 0x100d29cc0: fcmp s0, s1 */
    /* 0x100d29cc4: fcsel s1, s1, s0, gt */
    /* 0x100d29cc8: fcmp s0, #0.0 */
    /* 0x100d29ccc: movi d0, #0000000000000000 */
    /* 0x100d29cd0: fcsel s0, s0, s1, mi */
L_100d29cd4:;
    /* 0x100d29cd4: fmov s1, #1.00000000 */
    /* 0x100d29cd8: fsub s1, s1, s0 */
    /* 0x100d29ce0: fcsel s0, s0, s1, eq */
L_100d29ce4:;
    uint64_t v11_9d1c = (0xbc390000 & ~ (a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8)))) | (a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8))) & ~ 0xbc390000;  /* 0x100d29d1c */
    uint64_t v9_9d20 = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) | ~ (a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8)));  /* 0x100d29d20 */
    /* 0x100d29d28: ccmn w9, #1, #0, eq */
    uint64_t v8_9d2c = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) | 0xbc390000 == v11_9d1c ? 1 : 0);  /* 0x100d29d2c */
    *(uint64_t *)(frame + 0xc8) = v8_9d2c;  /* 0x100d29d30 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9d2c));  /* unresolved indirect jump */  /* 0x100d29d40 */
    /* 0x100d29d58: fmov s1, s8 */
    /* 0x100d29d5c: fmov s2, s9 */
    uint64_t t_9d64 = sub_100d6a460(*(uint32_t *)(frame + 0x4), a4, a4, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d29d64 */
    uint64_t v8_9d84 = ((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0) ^ ((a7 + (a7 | (*(uint32_t *)((x19 + x0) + -0x8)))) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0);  /* 0x100d29d84 */
    uint64_t v8_9d90 = ((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0) csinc 0 & (v8_9d84 ^ (*(uint32_t *)((x19 + x0) + -0x8)));  /* 0x100d29d90 */
    *(uint64_t *)(frame + 0xb8) = v8_9d90;  /* 0x100d29d94 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_9d90));  /* unresolved indirect jump */  /* 0x100d29da4 */
    *(uint64_t *)(frame + 0x98) = ((*(uint32_t *)(a3)) == t_9d64 ? 1 : 0);  /* 0x100d29db8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a3)) == t_9d64 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29dcc */
    /* 0x100d29dd0: fcmp s10, #0.0 */
    /* 0x100d29dd4: fmov s0, #1.00000000 */
    /* 0x100d29dd8: fmov s1, #-1.00000000 */
    /* 0x100d29ddc: fcsel s0, s1, s0, mi */
    /* 0x100d29de0: fdiv s0, s0, s14 */
    /* 0x100d29de4: fmov s1, #10.00000000 */
    /* 0x100d29de8: fmul s1, s0, s1 */
    /* 0x100d29df0: fcsel s0, s1, s0, ne */
    /* 0x100d29df8: fadd s14, s1, s0 */
    *(uint64_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4) = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29dfc */
    uint64_t v8_9e00 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e00 */
    *(uint8_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8))) = v8_9e00;  /* 0x100d29e04 */
    uint64_t v8_9e08 = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) - (*(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4));  /* 0x100d29e08 */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)(v8_9e08)) == (*(uint32_t *)(frame + 0x4)) ? 1 : 0);  /* 0x100d29e18 */
    uint64_t v17_9e24 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e24 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(v8_9e08)) == (*(uint32_t *)(frame + 0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29e28 */
    uint64_t t_9e34 = sub_100d6a7a0(a6, *(uint32_t *)(frame + 0x4), t_9d64, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d29e34 */
    uint64_t v0_9e3c = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e3c */
    *(uint64_t *)(frame + 0x98) = ((*(uint32_t *)(a3)) == t_9e34 ? 1 : 0);  /* 0x100d29e4c */
    uint64_t v17_9e5c = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e5c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a3)) == t_9e34 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29e60 */
    *(uint64_t *)(a3) = t_9e34;  /* 0x100d29e64 */
    uint64_t v0_9e68 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e68 */
    goto L_100d29f94;  /* 0x100d29e6c */
L_100d29e70:;
    uint64_t v8_9e70 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e70 */
    /* 0x100d29e74: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1c8) = *(uint32_t *)(frame + 0x4);  /* 0x100d29e78 */
    /* 0x100d29e84: fdiv s0, s10, s0 */
    uint64_t v21_9e90 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e90 */
    uint64_t v17_9e94 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e94 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint32_t *)(frame + 0x4)));  /* unresolved indirect jump */  /* 0x100d29e98 */
    /* 0x100d29e9c: fmov s1, #10.00000000 */
    /* 0x100d29ea0: fmul s1, s0, s1 */
    /* 0x100d29ea8: fcsel s0, s1, s0, ne */
    /* 0x100d29eb0: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29eb4 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29ebc */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d29ed0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29ee0 */
    /* 0x100d29ee4: fmov s1, #10.00000000 */
    /* 0x100d29ee8: fdiv s0, s0, s1 */
    /* 0x100d29eec: fmul s1, s0, s1 */
    /* 0x100d29ef4: fcsel s0, s1, s0, ne */
    /* 0x100d29efc: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29f00 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29f08 */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d29f1c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29f2c */
    *(uint64_t *)(frame + 0x158) = *(uint8_t *)(((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0) + v21_9e90);  /* 0x100d29f34 */
    uint64_t v8_9f3c = *(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(((*(uint32_t *)(frame + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0) + v21_9e90));  /* 0x100d29f3c */
    goto *(v8_9f3c);  /* unresolved indirect jump */  /* 0x100d29f44 */
    uint64_t t_9f4c = sub_100d9e5a0(v0_9e68, *(uint32_t *)(frame + 0x4), t_9e34, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d29f4c */
    /* 0x100d29f58: fmov s0, #1.00000000 */
    /* 0x100d29f5c: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x78) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d29f64 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29f74 */
    *(uint64_t *)(frame + 0x138) = *(uint8_t *)(x19 + x0);  /* 0x100d29f80 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(x19 + x0)));  /* unresolved indirect jump */  /* 0x100d29f90 */
L_100d29f94:;
    /* 0x100d29f94: fmov s0, #1.00000000 */
    /* 0x100d29f98: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x78) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d29fa0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d29fb0 */
    /* 0x100d29fc8: fmov s0, s8 */
    /* 0x100d29fcc: fmov s1, s9 */
    uint64_t t_9fd0 = sub_100d6a0c4(*(uint32_t *)(frame + 0x4), *(uint32_t *)(a3), a4, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d29fd0 */
    /* 0x100d29fdc: fmov s1, #1.00000000 */
    /* 0x100d29fe0: fsub s1, s1, s0 */
    /* 0x100d29fe4: fcsel s0, s0, s1, eq */
    /* 0x100d29fe8: fsub s1, s11, s15 */
    /* 0x100d29fec: fmadd s0, s1, s0, s15 */
    *(uint64_t *)(frame + 0x58) = ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d29ff0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a000 */
    /* 0x100d2a00c: fmov s2, #2.00000000 */
    /* 0x100d2a010: fadd s1, s1, s2 */
    /* 0x100d2a014: fmov s2, #0.50000000 */
    /* 0x100d2a01c: fmadd s3, s3, s2, s0 */
    /* 0x100d2a024: fmov s5, #-2.00000000 */
    /* 0x100d2a028: fadd s4, s4, s5 */
    *(uint64_t *)(x23) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a02c */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a02c */
    /* 0x100d2a030: fmadd s0, s13, s2, s0 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a034 */
    *(uint64_t *)(x23 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a034 */
    goto L_100d2a070;  /* 0x100d2a038 */
L_100d2a03c:;
    /* 0x100d2a03c: fmov s1, #0.50000000 */
    /* 0x100d2a044: fmadd s2, s2, s1, s0 */
    /* 0x100d2a050: fmov s4, #2.00000000 */
    /* 0x100d2a054: fadd s3, s3, s4 */
    /* 0x100d2a058: fmadd s0, s13, s1, s0 */
    /* 0x100d2a060: fmov s4, #-2.00000000 */
    *(uint64_t *)(x23) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a064 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a064 */
    /* 0x100d2a068: fadd s1, s1, s4 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a06c */
    *(uint64_t *)(x23 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a06c */
L_100d2a070:;
L_100d2a074:;
    return *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a0a0 */
    /* 0x100d2a0bc: fmov s0, s8 */
    /* 0x100d2a0c0: fmov s1, s9 */
    uint64_t t_a0c4 = sub_100d6a0c4(*(uint32_t *)(frame + 0x4), *(uint32_t *)(a3), *(uint32_t *)(frame + 0x3b4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2a0c4 */
    /* 0x100d2a0c8: fmov s10, s0 */
    /* 0x100d2a0cc: fmov s0, #1.00000000 */
    /* 0x100d2a0d0: fcmp s10, s0 */
    /* 0x100d2a0d8: fcmp s14, #0.0 */
    uint64_t v8_a0dc = ((a7 ^ 0xffefffff) & a7 <= (*(uint32_t *)((x19 + x0) + -0x4)) ? 0 : ((a7 ^ 0xffefffff) & a7 >= (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2a0dc */
    *(uint64_t *)(frame + 0x4b8) = v8_a0dc;  /* 0x100d2a0e0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_a0dc));  /* unresolved indirect jump */  /* 0x100d2a0f0 */
    /* 0x100d2a0f4: fcmp s10, #0.0 */
    /* 0x100d2a0fc: fcmp s14, #0.0 */
    *(uint64_t *)(frame + 0x4a8) = ((a7 ^ 0xffefffff) & a7 >= 0 ? 0 : ((a7 ^ 0xffefffff) & a7 <= (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2a104 */
    uint64_t v8_a10c = *(uint64_t *)((x0 + 0x101dae000) + ((a7 ^ 0xffefffff) & a7 >= 0 ? 0 : ((a7 ^ 0xffefffff) & a7 <= (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* 0x100d2a10c */
    goto *(v8_a10c);  /* unresolved indirect jump */  /* 0x100d2a114 */
    /* 0x100d2a124: fadd s0, s14, s10 */
    /* 0x100d2a128: fmov s1, #1.00000000 */
    /* 0x100d2a12c: fcmp s0, s1 */
    /* 0x100d2a130: fcsel s1, s1, s0, gt */
    /* 0x100d2a134: fcmp s0, #0.0 */
    /* 0x100d2a138: movi d0, #0000000000000000 */
    /* 0x100d2a13c: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x398) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a144 */
    /* 0x100d2a150: fmov s1, s8 */
    /* 0x100d2a154: fmov s2, s9 */
    uint64_t t_a158 = sub_100d6a460(*(uint32_t *)(frame + 0x4), *(uint32_t *)(frame + 0x3b4), *(uint32_t *)(frame + 0x3b4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2a158 */
    uint64_t v8_a174 = ((*(uint32_t *)(frame + 0x3ac)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) ^ ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d2a174 */
    *(uint64_t *)(frame + 0x498) = ((*(uint32_t *)(frame + 0x3ac)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) csinc 0 & (v8_a174 ^ (*(uint32_t *)(a0 + 0xc)));  /* 0x100d2a184 */
    uint64_t v8_a18c = *(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(frame + 0x3ac)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) csinc 0 & (v8_a174 ^ (*(uint32_t *)(a0 + 0xc))));  /* 0x100d2a18c */
    goto *(v8_a18c);  /* unresolved indirect jump */  /* 0x100d2a194 */
    goto L_100d2a1d8;  /* 0x100d2a198 */
L_100d2a19c:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2a1a0 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a1a4 */
    /* 0x100d2a1a8: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x408) = ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) < 0 ? 1 : 0);  /* 0x100d2a1b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x40c)) + ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a1c4 */
    uint64_t t_a1d0 = sub_100d6a7a0(*(uint64_t *)(frame + 0x39c), *(uint32_t *)(frame + 0x4), t_a158, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2a1d0 */
L_100d2a1d8:;
    /* 0x100d2a1e8: fmov s0, s8 */
    /* 0x100d2a1ec: fmov s1, s9 */
    uint64_t t_a1f0 = sub_100d6a0c4(*(uint32_t *)(frame + 0x4), t_a1d0, *(uint32_t *)(frame + 0x3b4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2a1f0 */
    /* 0x100d2a1f4: fsub s0, s0, s10 */
    /* 0x100d2a200: fcmp s0, s14 */
    /* 0x100d2a20c: fcmp s14, #0.0 */
    uint64_t v8_a210 = ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) > (*(uint32_t *)(a0 + 0xc)) ? ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) < 0 ? 1 : 0) : ((*(uint32_t *)(frame + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2a210 */
    /* 0x100d2a218: fcsel s0, s0, s14, ne */
    /* 0x100d2a21c: fsub s0, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a220 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a224 */
    goto L_100d29ce4;  /* 0x100d2a230 */
}

// ---- 0x100d2a234..0x100d2b0f4 (944 insns) ----
uint64_t sub_100d2a234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_a68c;
    uint64_t t_a69c;
    uint64_t t_a794;
    uint64_t t_a7dc;
    uint64_t t_a7f8;
    uint64_t t_a81c;
    uint64_t t_a914;
    uint64_t t_a980;
    uint64_t t_aa98;
    uint64_t t_acc0;
    uint64_t t_ad50;
    uint64_t t_ae58;
    uint64_t t_af0c;
    uint64_t t_af6c;
    uint64_t t_af94;
    uint64_t t_b028;
    uint64_t t_b094;
    uint64_t v0_a7d8;
    uint64_t v0_a7f4;
    uint64_t v8_a738;
    uint64_t v8_a868;
    uint64_t v8_a8dc;
    uint64_t v8_a928;
    uint64_t v8_aa3c;
    uint64_t v8_aa54;
    uint64_t v8_ab00;
    uint64_t v8_aca4;
    uint64_t v8_ae7c;
    uint64_t v8_af14;
    uint64_t v9_a718;
    uint64_t v9_a848;
L_100d2a234:;
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x100d2a274 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(frame + 0x438);  /* 0x100d2a27c */
    *(uint64_t *)(frame + 0x388) = 0x101dae8f8;  /* 0x100d2a28c */
    *(uint64_t *)(frame + 0x1c) = a2;  /* 0x100d2a29c */
    /* 0x100d2a2c0: ucvtf s14, w28 */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100d2a2c8 */
    /* 0x100d2a2d8: fsub s2, s0, s1 */
    /* 0x100d2a2dc: fmov s3, #-4.00000000 */
    /* 0x100d2a2e0: fadd s12, s2, s3 */
    /* ldr s2, [x19 + 0xcd0] (untracked base) */
    *(uint64_t *)(frame + 0x384) = ((a2 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d2a2e8 */
    *(uint64_t *)(frame + 0x378) = x0 + 0x101d9f000;  /* 0x100d2a2f8 */
    *(uint64_t *)(frame + 0x374) = x0;  /* 0x100d2a300 */
    *(uint64_t *)(frame + 0x368) = x0 + 0x101dae000;  /* 0x100d2a30c */
    *(uint64_t *)(frame + 0x358) = x0 + 0x101dae000;  /* 0x100d2a318 */
    *(uint64_t *)(frame + 0x348) = x0 + 0x101d9f000;  /* 0x100d2a31c */
    *(uint64_t *)(frame + 0x344) = x0;  /* 0x100d2a324 */
    *(uint64_t *)(frame + 0x338) = x0 + 0x101d9f000;  /* 0x100d2a328 */
    *(uint64_t *)(frame + 0x334) = x0;  /* 0x100d2a330 */
    *(uint64_t *)(frame + 0x328) = x0 + 0x101dae000;  /* 0x100d2a33c */
    *(uint64_t *)(frame + 0x318) = x0 + 0x101d9f000;  /* 0x100d2a344 */
    *(uint64_t *)(frame + 0x314) = x0;  /* 0x100d2a34c */
    *(uint64_t *)(frame + 0x308) = x0 + 0x101dae000;  /* 0x100d2a358 */
    *(uint64_t *)(frame + 0x2f8) = x0 + 0x101dae000;  /* 0x100d2a364 */
    *(uint64_t *)(frame + 0x2e8) = x0 + 0x101dae000;  /* 0x100d2a374 */
    *(uint64_t *)(frame + 0x2d8) = x0 + 0x101dae000;  /* 0x100d2a380 */
    *(uint64_t *)(frame + 0x2c) = a7 & x0;  /* 0x100d2a388 */
    *(uint64_t *)(frame + 0x2c8) = x0 + 0x101d9f000;  /* 0x100d2a390 */
    *(uint64_t *)(frame + 0x2c4) = x0;  /* 0x100d2a398 */
    *(uint64_t *)(frame + 0x2b8) = x0 + 0x101dae000;  /* 0x100d2a3a4 */
    *(uint64_t *)(frame + 0x2a8) = x0 + 0x101d9f000;  /* 0x100d2a3a8 */
    *(uint64_t *)(frame + 0x2a4) = x0;  /* 0x100d2a3b0 */
    *(uint64_t *)(frame + 0x298) = x0 + 0x101dae000;  /* 0x100d2a3bc */
    *(uint64_t *)(frame + 0x288) = x0 + 0x101d9f000;  /* 0x100d2a3c0 */
    *(uint64_t *)(frame + 0x284) = x0;  /* 0x100d2a3c8 */
    *(uint64_t *)(frame + 0x278) = x0 + 0x101d9f000;  /* 0x100d2a3cc */
    *(uint64_t *)(frame + 0x274) = x0;  /* 0x100d2a3d4 */
    *(uint64_t *)(frame + 0x268) = x0 + 0x101dae000;  /* 0x100d2a3e0 */
    *(uint64_t *)(frame + 0x258) = x0 + 0x101d9f000;  /* 0x100d2a3e4 */
    *(uint64_t *)(frame + 0x254) = x0;  /* 0x100d2a3ec */
    *(uint64_t *)(frame + 0x248) = x0 + 0x101dae000;  /* 0x100d2a3f8 */
    *(uint64_t *)(frame + 0x238) = x0 + 0x101d9f000;  /* 0x100d2a3fc */
    *(uint64_t *)(frame + 0x234) = x0;  /* 0x100d2a404 */
    *(uint64_t *)(frame + 0x228) = x0 + 0x101d9f000;  /* 0x100d2a408 */
    *(uint64_t *)(frame + 0x224) = x0;  /* 0x100d2a40c */
    *(uint64_t *)(frame + 0x218) = x0 + 0x101dae000;  /* 0x100d2a418 */
    *(uint64_t *)(frame + 0x208) = x0 + 0x101d9f000;  /* 0x100d2a41c */
    *(uint64_t *)(frame + 0x204) = x0;  /* 0x100d2a424 */
    *(uint64_t *)(frame + 0x1f8) = x0 + 0x101dae000;  /* 0x100d2a430 */
    *(uint64_t *)(frame + 0x1e8) = x0 + 0x101dae000;  /* 0x100d2a43c */
    *(uint64_t *)(frame + 0x1d8) = x0 + 0x101dae000;  /* 0x100d2a448 */
    *(uint64_t *)(frame + 0x1c8) = x0 + 0x101d9f000;  /* 0x100d2a44c */
    *(uint64_t *)(frame + 0x1c4) = x0;  /* 0x100d2a454 */
    *(uint64_t *)(frame + 0x1b8) = x0 + 0x101dae000;  /* 0x100d2a460 */
    *(uint64_t *)(frame + 0x1a8) = x0 + 0x101d9f000;  /* 0x100d2a464 */
    *(uint64_t *)(frame + 0x1a4) = x0;  /* 0x100d2a468 */
    *(uint64_t *)(frame + 0x198) = x0 + 0x101d9f000;  /* 0x100d2a46c */
    *(uint64_t *)(frame + 0x194) = x0;  /* 0x100d2a470 */
    *(uint64_t *)(frame + 0x188) = x0 + 0x101d9f000;  /* 0x100d2a474 */
    *(uint64_t *)(frame + 0x184) = x0;  /* 0x100d2a478 */
    *(uint64_t *)(frame + 0x178) = x0 + 0x101dae000;  /* 0x100d2a484 */
    *(uint64_t *)(frame + 0x168) = x0 + 0x101dae000;  /* 0x100d2a490 */
    *(uint64_t *)(frame + 0x158) = x0 + 0x101d9f000;  /* 0x100d2a494 */
    *(uint64_t *)(frame + 0x154) = x0;  /* 0x100d2a498 */
    *(uint64_t *)(frame + 0x148) = x0 + 0x101dae000;  /* 0x100d2a4ac */
    *(uint64_t *)(frame + 0x138) = x0 + 0x101dae000;  /* 0x100d2a4b0 */
    *(uint64_t *)(frame + 0x128) = x0 + 0x101dae000;  /* 0x100d2a4c4 */
    *(uint64_t *)(frame + 0x118) = x0 + 0x101dae000;  /* 0x100d2a4c8 */
    *(uint64_t *)(frame + 0x108) = x0 + 0x101d9f000;  /* 0x100d2a4cc */
    *(uint64_t *)(frame + 0x104) = x0;  /* 0x100d2a4d4 */
    *(uint64_t *)(frame + 0xf8) = x0 + 0x101d9f000;  /* 0x100d2a4d8 */
    *(uint64_t *)(frame + 0xf4) = x0;  /* 0x100d2a4dc */
    *(uint64_t *)(frame + 0xe8) = x0 + 0x101d9f000;  /* 0x100d2a4e0 */
    *(uint64_t *)(frame + 0xe4) = x0;  /* 0x100d2a4e4 */
    *(uint64_t *)(frame + 0xd8) = x0 + 0x101dae000;  /* 0x100d2a4f0 */
    *(uint64_t *)(frame + 0xc8) = x0 + 0x101dae000;  /* 0x100d2a4fc */
    *(uint64_t *)(frame + 0xb8) = x0 + 0x101d9f000;  /* 0x100d2a500 */
    *(uint64_t *)(frame + 0xb4) = x0;  /* 0x100d2a508 */
    *(uint64_t *)(frame + 0xa8) = x0 + 0x101dae000;  /* 0x100d2a514 */
    *(uint64_t *)(frame + 0x98) = x0 + 0x101d9f000;  /* 0x100d2a518 */
    *(uint64_t *)(frame + 0x94) = x0;  /* 0x100d2a524 */
    *(uint64_t *)(frame + 0x88) = x0 + 0x101dae000;  /* 0x100d2a528 */
    *(uint64_t *)(frame + 0x78) = x0 + 0x101d9f000;  /* 0x100d2a52c */
    *(uint64_t *)(frame + 0x74) = x0;  /* 0x100d2a53c */
    *(uint64_t *)(frame + 0x68) = x0 + 0x101dae000;  /* 0x100d2a540 */
    *(uint64_t *)(frame + 0x58) = x0 + 0x101d9f000;  /* 0x100d2a544 */
    *(uint64_t *)(frame + 0x54) = x0;  /* 0x100d2a548 */
    *(uint64_t *)(frame + 0x48) = x0 + 0x101d9f000;  /* 0x100d2a54c */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d2a550 */
    *(uint64_t *)(frame + 0x14) = a2 & 0xfffffffe;  /* 0x100d2a554 */
    *(uint64_t *)(frame + 0x8) = a6;  /* 0x100d2a558 */
    if (((a2 & 0xfffffffe) == 0x8 ) goto L_100d2a5f4;  /* 0x100d2a560 */
    goto L_100d2a564;  /* 0x100d2a560 */
    /* 0x100d2a564: fmov s3, #1.00000000 */
    /* 0x100d2a568: fadd s3, s14, s3 */
    /* 0x100d2a56c: fdiv s3, s12, s3 */
    /* 0x100d2a570: fcmp s3, s2 */
    /* 0x100d2a574: fcsel s2, s3, s2, ge */
    /* 0x100d2a580: fcmp s2, s12 */
    /* 0x100d2a584: fcsel s13, s2, s12, mi */
    /* 0x100d2a588: fsub s10, s12, s13 */
    /* 0x100d2a58c: fmov s2, #2.00000000 */
    /* 0x100d2a590: fadd s1, s1, s2 */
    /* 0x100d2a594: fmov s2, #0.50000000 */
    /* 0x100d2a598: fmadd s15, s13, s2, s1 */
    /* 0x100d2a59c: fmov s1, #-2.00000000 */
    /* 0x100d2a5a0: fadd s0, s0, s1 */
    /* 0x100d2a5a4: fneg s1, s13 */
    *(uint64_t *)(frame + 0x18) = x0;  /* 0x100d2a5a8 */
    /* 0x100d2a5ac: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x364) = ((a7 & x0) != x0 ? 1 : 0);  /* 0x100d2a5b0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a5c0 */
    /* 0x100d2a5c8: movi d8, #0000000000000000 */
    *(uint64_t *)(frame + 0x324) = ((*(uint32_t *)((x19 + x0) + x0)) == a1 ? 1 : 0);  /* 0x100d2a5dc */
    /* 0x100d2a5e8: movi d9, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) + x0)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a5f0 */
    /* 0x100d2a5fc: fcmp s2, s12 */
    /* 0x100d2a600: fcsel s13, s2, s12, mi */
    /* 0x100d2a604: fsub s10, s12, s13 */
    /* 0x100d2a608: fmov s2, #2.00000000 */
    /* 0x100d2a60c: fadd s1, s1, s2 */
    /* 0x100d2a610: fmov s2, #0.50000000 */
    /* 0x100d2a614: fmadd s15, s13, s2, s1 */
    /* 0x100d2a618: fmov s1, #-2.00000000 */
    /* 0x100d2a61c: fadd s0, s0, s1 */
    /* 0x100d2a620: fneg s1, s13 */
    *(uint64_t *)(frame + 0x18) = x0;  /* 0x100d2a624 */
    /* 0x100d2a628: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x364) = ((a7 & x0) != x0 ? 1 : 0);  /* 0x100d2a62c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a63c */
    *(uint64_t *)(frame + 0x354) = ((a2 & 0xfffffffe) == x0 ? 1 : 0);  /* 0x100d2a668 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a678 */
    goto L_100d2a690;  /* 0x100d2a680 */
L_100d2a684:;
    uint64_t t_a68c = sub_100d31b48(a6, x0, a2, x19 + x0, a4, a5);  /* 0x100d2a68c */
L_100d2a690:;
    /* 0x100d2a690: scvtf s1, w0 */
    uint64_t t_a69c = (uint64_t)_powf(t_a68c, x0, a2);  /* 0x100d2a69c */
    /* 0x100d2a6a0: fmov s8, s0 */
    *(uint64_t *)(frame + 0x324) = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d2a6d0 */
    /* 0x100d2a6d4: fmov s1, #0.50000000 */
    /* 0x100d2a6d8: fmul s0, s0, s1 */
    /* 0x100d2a6dc: fmov s1, #1.00000000 */
    /* 0x100d2a6e0: fmaxnm s1, s10, s1 */
    /* 0x100d2a6e4: fdiv s9, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a704 */
    uint64_t v9_a718 = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a718 */
    *(uint64_t *)(frame + 0x304) = v9_a718;  /* 0x100d2a71c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v9_a718));  /* unresolved indirect jump */  /* 0x100d2a72c */
    uint64_t v8_a738 = ((*(uint32_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a738 */
    *(uint64_t *)(frame + 0x2f4) = v8_a738;  /* 0x100d2a73c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_a738));  /* unresolved indirect jump */  /* 0x100d2a74c */
    *(uint64_t *)(frame + 0x264) = *(uint8_t *)(x19 + *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2a754 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100d2a760 */
    *(uint64_t *)(frame + 0x8) = a7 & x0;  /* 0x100d2a760 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(x19 + *(uint32_t *)((x19 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d2a768 */
    *(uint64_t *)(frame + 0x244) = ((a7 & x0) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a77c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a78c */
    uint64_t t_a794 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + 0x3dcccccd), a1, a2, x19 + x0, a4, a5);  /* 0x100d2a794 */
    /* 0x100d2a798: fneg s10, s0 */
    /* 0x100d2a79c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x214) = ((a7 & x0) != (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a7a4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a7b4 */
    uint64_t v0_a7d8 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x19 + x0) + 0x3dcccccd) : *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2a7d8 */
    uint64_t t_a7dc = sub_100dec454(v0_a7d8, a1, a2, x19 + x0, a4, a5);  /* 0x100d2a7dc */
    uint64_t v0_a7f4 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x19 + x0) + 0x3dcccccd) : *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2a7f4 */
    uint64_t t_a7f8 = sub_100dec454(v0_a7f4, a1, a2, x19 + x0, a4, a5);  /* 0x100d2a7f8 */
    *(uint64_t *)(frame + 0x1f4) = ((a2 & 0xfffffffe) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a800 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a810 */
    uint64_t t_a81c = sub_100d31b48(a7 & x0, *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d2a81c */
    *(uint64_t *)(frame + 0x1e4) = (t_a81c > (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2a828 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_a81c > (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a838 */
    uint64_t v9_a848 = (((a2 & 0xfffffffe) < 0x8 ? (a5 & ~ a4) - (a4 & ~ a5) : a4 subs a5) - (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) <= (*(uint32_t *)((x19 + x0) + 0x3dcccccd)) ? 0 : t_a7dc ^ (*(uint32_t *)((x19 + x0) + 0x3dcccccd)));  /* 0x100d2a848 */
    *(uint64_t *)(frame + 0x1b4) = (v9_a848 | (t_a7dc csinc 0) ^ (*(uint32_t *)((x19 + x0) + 0x3dcccccd))) ^ (*(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2a860 */
    uint64_t v8_a868 = *(uint64_t *)((x0 + 0x101dae000) + (v9_a848 | (t_a7dc csinc 0) ^ (*(uint32_t *)((x19 + x0) + 0x3dcccccd))) ^ (*(uint32_t *)((x19 + x0) + 0x3dcccccd)));  /* 0x100d2a868 */
    goto *(v8_a868);  /* unresolved indirect jump */  /* 0x100d2a878 */
    /* 0x100d2a880: fmov s0, w8 */
    /* 0x100d2a884: fdiv s0, s10, s0 */
    /* 0x100d2a888: fmov s1, #10.00000000 */
    /* 0x100d2a88c: fmul s1, s0, s1 */
    /* 0x100d2a894: fcsel s0, s1, s0, ne */
    /* 0x100d2a8a0: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a8a4 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a8ac */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2a8c0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a8d0 */
    uint64_t v8_a8dc = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2a8dc */
    *(uint64_t *)(frame + 0x2e4) = v8_a8dc;  /* 0x100d2a8e0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_a8dc));  /* unresolved indirect jump */  /* 0x100d2a8f0 */
    *(uint64_t *)(frame + 0x2d4) = *(uint8_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + -0x4));  /* 0x100d2a8fc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((x19 + x0) + *(uint32_t *)((x19 + x0) + -0x4))));  /* unresolved indirect jump */  /* 0x100d2a90c */
    uint64_t t_a914 = sub_100d9e5a0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d2a914 */
    /* 0x100d2a920: fmov s0, #1.00000000 */
    /* 0x100d2a924: fcmp s12, s0 */
    uint64_t v8_a928 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d2a928 */
    *(uint64_t *)(frame + 0x84) = v8_a928;  /* 0x100d2a92c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_a928));  /* unresolved indirect jump */  /* 0x100d2a93c */
    *(uint64_t *)(x0 + 0x101dae000) = *(uint64_t *)(a0);  /* 0x100d2a948 */
    *(uint64_t *)((x0 + 0x101dae000) + 0x8) = *(uint64_t *)(a0);  /* 0x100d2a948 */
    goto L_100d2adf8;  /* 0x100d2a94c */
L_100d2a950:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2a950 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a958 */
    *(uint64_t *)(frame + 0x244) = ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2a968 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a978 */
    uint64_t t_a980 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + 0x3dcccccd), a2, x19 + x0, a4, a5);  /* 0x100d2a980 */
    /* 0x100d2a984: fmov s10, s0 */
    /* 0x100d2a988: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x214) = ((a7 & x0) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2a990 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a9a0 */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2a9c0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2a9d0 */
    *(uint64_t *)(frame + 0x2b4) = *(uint8_t *)((a7 & x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd));  /* 0x100d2a9e4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((a7 & x0) + *(uint32_t *)((x19 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d2a9f4 */
    /* 0x100d2a9f8: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x294) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0);  /* 0x100d2aa00 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2aa14 */
    /* 0x100d2aa1c: movi d0, #0000000000000000 */
    /* 0x100d2aa20: fmov s1, #1.00000000 */
    /* 0x100d2aa24: fsub s1, s1, s0 */
    /* 0x100d2aa2c: fcsel s0, s0, s1, eq */
    uint64_t v8_aa3c = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))))) | (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4)));  /* 0x100d2aa3c */
    /* 0x100d2aa44: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0xd4) = (a7 == (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0);  /* 0x100d2aa4c */
    uint64_t v8_aa54 = *(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0));  /* 0x100d2aa54 */
    goto *(v8_aa54);  /* unresolved indirect jump */  /* 0x100d2aa5c */
    /* 0x100d2aa8c: fmov s0, s8 */
    /* 0x100d2aa90: fmov s1, s9 */
    uint64_t t_aa98 = sub_100d6a974(a2, *(uint32_t *)(a3), a4, a5, ((a7 & x0) != (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0), a5);  /* 0x100d2aa98 */
    /* 0x100d2aaa4: fmov s1, #1.00000000 */
    /* 0x100d2aaa8: fsub s2, s1, s0 */
    /* 0x100d2aab4: fcsel s0, s0, s2, eq */
    /* 0x100d2aab8: fsub s2, s11, s15 */
    /* 0x100d2aabc: fmadd s0, s2, s0, s15 */
    /* 0x100d2aac0: fmov s2, #0.50000000 */
    /* 0x100d2aac8: fmadd s3, s3, s2, s0 */
    /* 0x100d2aacc: fmov s4, #-1.00000000 */
    /* 0x100d2aad0: fadd s3, s3, s4 */
    /* 0x100d2aad4: fmadd s2, s13, s2, s0 */
    /* 0x100d2aad8: fadd s1, s2, s1 */
    /* 0x100d2aadc: fcmp s14, s1 */
    /* 0x100d2aae0: fccmp s14, s3, #8, ls */
    /* 0x100d2aae8: fsub s0, s14, s0 */
    /* 0x100d2aaf0: movi d1, #0000000000000000 */
    /* 0x100d2aaf4: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x19 + x0) + -0x8) = x0;  /* 0x100d2aaf8 */
    /* 0x100d2aafc: fcmp s10, #0.0 */
    uint64_t v8_ab00 = (((a2 & 0xfffffffe) == (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0) > ((a7 & x0) >= (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0) ? 1 : 0);  /* 0x100d2ab00 */
    *(uint64_t *)(frame + 0x294) = v8_ab00;  /* 0x100d2ab04 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_ab00));  /* unresolved indirect jump */  /* 0x100d2ab14 */
    /* 0x100d2ab20: fsub s0, s14, s0 */
    /* 0x100d2ab24: fsub s0, s0, s15 */
    /* 0x100d2ab28: fdiv s0, s0, s10 */
    /* 0x100d2ab2c: fmov s1, #1.00000000 */
    /* 0x100d2ab30: fcmp s0, s1 */
    /* 0x100d2ab34: fcsel s2, s1, s0, gt */
    /* 0x100d2ab38: fcmp s0, #0.0 */
    /* 0x100d2ab3c: movi d0, #0000000000000000 */
    /* 0x100d2ab40: fcsel s0, s0, s2, mi */
    /* 0x100d2ab44: fsub s1, s1, s0 */
    /* 0x100d2ab4c: fcsel s0, s0, s1, eq */
    /* 0x100d2ab64: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0xd4) = (a7 == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0);  /* 0x100d2ab6c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ab7c */
    /* 0x100d2ab80: fcmp s10, #0.0 */
    /* 0x100d2ab84: fmov s0, #1.00000000 */
    /* 0x100d2ab88: fmov s1, #-1.00000000 */
    /* 0x100d2ab8c: fcsel s0, s1, s0, mi */
    /* 0x100d2ab90: fdiv s0, s0, s14 */
    /* 0x100d2ab94: fmov s1, #10.00000000 */
    /* 0x100d2ab98: fmul s1, s0, s1 */
    /* 0x100d2aba0: fcsel s0, s1, s0, ne */
    /* 0x100d2abac: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2abb0 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2abb8 */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2abcc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2abdc */
    /* 0x100d2abe4: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1d4) = a1;  /* 0x100d2abe8 */
    /* 0x100d2abf4: fdiv s0, s10, s0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a1));  /* unresolved indirect jump */  /* 0x100d2ac04 */
    /* 0x100d2ac08: fmov s1, #10.00000000 */
    /* 0x100d2ac0c: fmul s1, s0, s1 */
    /* 0x100d2ac14: fcsel s0, s1, s0, ne */
    /* 0x100d2ac20: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac24 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac2c */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2ac40 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ac50 */
    /* 0x100d2ac54: fmov s1, #10.00000000 */
    /* 0x100d2ac58: fdiv s0, s0, s1 */
    /* 0x100d2ac5c: fmul s1, s0, s1 */
    /* 0x100d2ac64: fcsel s0, s1, s0, ne */
    /* 0x100d2ac70: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac74 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac7c */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2ac90 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2aca0 */
    uint64_t v8_aca4 = *(uint8_t *)(((a2 & 0xfffffffe) == (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0) + *(uint32_t *)((x19 + x0) + -0x4));  /* 0x100d2aca4 */
    *(uint64_t *)(frame + 0x164) = v8_aca4;  /* 0x100d2aca8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_aca4));  /* unresolved indirect jump */  /* 0x100d2acb8 */
    uint64_t t_acc0 = sub_100d9e5a0(x0, *(uint32_t *)(a3), a4, x19 + x0, ((a7 & x0) != (*(uint32_t *)((x19 + x0) + t_a7f8 + *(uint32_t *)((x19 + x0) + -0x4))) ? 1 : 0), a5);  /* 0x100d2acc0 */
    /* 0x100d2accc: fmov s0, #1.00000000 */
    /* 0x100d2acd0: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2acd8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ace8 */
    *(uint64_t *)(frame + 0x144) = *(uint8_t *)(x19 + x0);  /* 0x100d2acf4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(x19 + x0)));  /* unresolved indirect jump */  /* 0x100d2ad04 */
    /* 0x100d2ad08: fmov s0, #1.00000000 */
    /* 0x100d2ad0c: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2ad14 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ad24 */
    /* 0x100d2ad48: fmov s0, s8 */
    /* 0x100d2ad4c: fmov s1, s9 */
    uint64_t t_ad50 = sub_100d6a974(a2, *(uint32_t *)(a3), a4, a5, ((a7 & x0) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0), a5);  /* 0x100d2ad50 */
    /* 0x100d2ad60: fmov s1, #1.00000000 */
    /* 0x100d2ad64: fsub s1, s1, s0 */
    /* 0x100d2ad68: fcsel s0, s0, s1, eq */
    /* 0x100d2ad6c: fsub s1, s11, s15 */
    /* 0x100d2ad70: fmadd s0, s1, s0, s15 */
    *(uint64_t *)(frame + 0x64) = ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2ad74 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ad84 */
    /* 0x100d2ad90: fmov s2, #2.00000000 */
    /* 0x100d2ad94: fadd s1, s1, s2 */
    /* 0x100d2ad98: fmov s2, #0.50000000 */
    /* 0x100d2ada0: fmadd s3, s3, s2, s0 */
    /* 0x100d2ada8: fmov s5, #-2.00000000 */
    /* 0x100d2adac: fadd s4, s4, s5 */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb0 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb0 */
    /* 0x100d2adb4: fmadd s0, s13, s2, s0 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb8 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb8 */
    goto L_100d2adf4;  /* 0x100d2adbc */
L_100d2adc0:;
    /* 0x100d2adc0: fmov s1, #0.50000000 */
    /* 0x100d2adc8: fmadd s2, s2, s1, s0 */
    /* 0x100d2add4: fmov s4, #2.00000000 */
    /* 0x100d2add8: fadd s3, s3, s4 */
    /* 0x100d2addc: fmadd s0, s13, s1, s0 */
    /* 0x100d2ade4: fmov s4, #-2.00000000 */
    *(uint64_t *)(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2ade8 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2ade8 */
    /* 0x100d2adec: fadd s1, s1, s4 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2adf0 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))) + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2adf0 */
L_100d2adf4:;
L_100d2adf8:;
    return *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ae24 */
    /* 0x100d2ae50: fmov s0, s8 */
    /* 0x100d2ae54: fmov s1, s9 */
    uint64_t t_ae58 = sub_100d6a974(*(uint32_t *)(frame + 0x3bc), *(uint32_t *)(*(uint64_t *)(frame + 0x3c0)), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2ae58 */
    /* 0x100d2ae5c: fmov s10, s0 */
    /* 0x100d2ae60: fmov s0, #1.00000000 */
    /* 0x100d2ae64: fcmp s10, s0 */
    /* 0x100d2ae6c: fcmp s14, #0.0 */
    *(uint64_t *)(frame + 0x4d4) = ((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a7 & x0) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2ae74 */
    uint64_t v8_ae7c = *(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a7 & x0) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d2ae7c */
    goto *(v8_ae7c);  /* unresolved indirect jump */  /* 0x100d2ae84 */
    /* 0x100d2ae88: fcmp s10, #0.0 */
    /* 0x100d2ae90: fcmp s14, #0.0 */
    *(uint64_t *)(frame + 0x4c4) = ((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2ae98 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* unresolved indirect jump */  /* 0x100d2aea8 */
    /* 0x100d2aed4: fadd s0, s14, s10 */
    /* 0x100d2aedc: fmov s1, #1.00000000 */
    /* 0x100d2aee0: fcmp s0, s1 */
    /* 0x100d2aee4: fcsel s1, s1, s0, gt */
    /* 0x100d2aee8: fcmp s0, #0.0 */
    /* 0x100d2aeec: movi d0, #0000000000000000 */
    /* 0x100d2aef0: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x3a0) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2aef8 */
    /* 0x100d2af04: fmov s1, s8 */
    /* 0x100d2af08: fmov s2, s9 */
    uint64_t t_af0c = sub_100d6ab08(*(uint32_t *)(frame + 0x3bc), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af0c */
    uint64_t v8_af14 = ((*(uint32_t *)(frame + 0x3b4)) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) csinc 0 cinc (*(uint32_t *)(a0 + 0xc)) + (*(uint32_t *)(a0 + 0xc));  /* 0x100d2af14 */
    *(uint64_t *)(frame + 0x4b4) = v8_af14 & (*(uint32_t *)(a0 + 0xc));  /* 0x100d2af1c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_af14 & (*(uint32_t *)(a0 + 0xc))));  /* unresolved indirect jump */  /* 0x100d2af30 */
    goto L_100d2af74;  /* 0x100d2af34 */
L_100d2af38:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2af3c */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2af40 */
    /* 0x100d2af44: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x424) = ((a7 & x0) < 0 ? 1 : 0);  /* 0x100d2af4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x428)) + ((a7 & x0) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2af60 */
    uint64_t t_af6c = sub_100d6acb4(*(uint64_t *)(frame + 0x3a8), *(uint32_t *)(frame + 0x3bc), t_af0c, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af6c */
L_100d2af74:;
    /* 0x100d2af8c: fmov s0, s8 */
    /* 0x100d2af90: fmov s1, s9 */
    uint64_t t_af94 = sub_100d6a974(*(uint32_t *)(frame + 0x3bc), t_af6c, a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af94 */
    /* 0x100d2afa0: fsub s0, s0, s10 */
    /* 0x100d2afa4: fcmp s0, s14 */
    /* 0x100d2afb0: fcmp s14, #0.0 */
    /* 0x100d2afc0: fcsel s0, s0, s14, ne */
    /* 0x100d2afc4: fsub s0, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2afc8 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2afcc */
    /* 0x100d2afe4: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0x474) = (a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2afec */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b000 */
    /* 0x100d2b020: fmov s1, s8 */
    /* 0x100d2b024: fmov s2, s9 */
    uint64_t t_b028 = sub_100d6ab08(*(uint32_t *)(frame + 0x3bc), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2b028 */
    /* 0x100d2b044: ccmn w8, #1, #0, eq */
    *(uint64_t *)(frame + 0x464) = ((*(uint32_t *)(frame + 0x3b4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d2b04c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(frame + 0x3b4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b05c */
    *(uint64_t *)(frame + 0x444) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) == t_b028 ? 1 : 0);  /* 0x100d2b074 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x448)) + ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) == t_b028 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b088 */
    uint64_t t_b094 = sub_100d6acb4(*(uint64_t *)(frame + 0x3a8), *(uint32_t *)(frame + 0x3bc), t_b028, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2b094 */
    *(uint64_t *)(frame + 0x444) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) == t_b094 ? 1 : 0);  /* 0x100d2b0b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x448)) + ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) == t_b094 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b0c4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x3c0)) = t_b094;  /* 0x100d2b0cc */
    /* 0x100d2b0d4: fmov s0, #1.00000000 */
    /* 0x100d2b0d8: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x424) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) < 0 ? 1 : 0);  /* 0x100d2b0e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x428)) + ((*(uint32_t *)(*(uint64_t *)(frame + 0x3c0))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b0f0 */
}

// ---- 0x100d2b0f4..0x100d2bea0 (875 insns) ----
uint64_t sub_100d2b0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_b50c;
    uint64_t t_b5ec;
    uint64_t t_b634;
    uint64_t t_b650;
    uint64_t t_b674;
    uint64_t t_b75c;
    uint64_t t_b7c0;
    uint64_t t_b8b8;
    uint64_t t_bac8;
    uint64_t t_bb48;
    uint64_t t_bc40;
    uint64_t t_bcd4;
    uint64_t t_bd44;
    uint64_t t_bd64;
    uint64_t t_bde8;
    uint64_t t_be44;
    uint64_t v0_b630;
    uint64_t v0_b64c;
    uint64_t v17_b82c;
    uint64_t v17_b84c;
    uint64_t v17_b894;
    uint64_t v28_b854;
    uint64_t v8_b598;
    uint64_t v8_b6a8;
    uint64_t v8_b728;
    uint64_t v8_b76c;
    uint64_t v8_b86c;
    uint64_t v8_b874;
    uint64_t v8_b884;
    uint64_t v8_b918;
    uint64_t v8_b978;
    uint64_t v8_bc64;
    uint64_t v8_bcec;
    uint64_t v8_bd04;
    uint64_t v8_bd80;
    uint64_t v8_bdac;
    uint64_t v9_b578;
    uint64_t v9_b878;
L_100d2b0f4:;
    *(uint64_t *)(frame + 0x1c) = a3;  /* 0x100d2b12c */
    *(uint64_t *)(frame + 0x38c) = 0x101daeab8;  /* 0x100d2b144 */
    *(uint64_t *)(frame + 0x18) = a2;  /* 0x100d2b154 */
    *(uint64_t *)(frame + 0x24) = a4;  /* 0x100d2b164 */
    *(uint64_t *)(frame + 0x2c) = a5;  /* 0x100d2b164 */
    /* 0x100d2b16c: cneg x22, x10, mi */
    /* 0x100d2b170: ucvtf s14, x22 */
    *(uint64_t *)(frame + 0x3c) = a0;  /* 0x100d2b178 */
    /* 0x100d2b188: fsub s2, s0, s1 */
    /* 0x100d2b18c: fmov s3, #-4.00000000 */
    /* 0x100d2b190: fadd s12, s2, s3 */
    /* ldr s2, [x21 + 0xcd0] (untracked base) */
    *(uint64_t *)(frame + 0x388) = ((a2 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d2b198 */
    *(uint64_t *)(frame + 0x37c) = x0 + 0x101d9f000;  /* 0x100d2b1a8 */
    *(uint64_t *)(frame + 0x378) = x0;  /* 0x100d2b1b0 */
    *(uint64_t *)(frame + 0x36c) = x0 + 0x101dae000;  /* 0x100d2b1bc */
    *(uint64_t *)(frame + 0x35c) = x0 + 0x101dae000;  /* 0x100d2b1c8 */
    *(uint64_t *)(frame + 0x34c) = x0 + 0x101d9f000;  /* 0x100d2b1cc */
    *(uint64_t *)(frame + 0x348) = x0;  /* 0x100d2b1d4 */
    *(uint64_t *)(frame + 0x33c) = x0 + 0x101d9f000;  /* 0x100d2b1dc */
    *(uint64_t *)(frame + 0x338) = x0;  /* 0x100d2b1e4 */
    *(uint64_t *)(frame + 0x32c) = x0 + 0x101dae000;  /* 0x100d2b1f4 */
    *(uint64_t *)(frame + 0x38) = a7 & x0;  /* 0x100d2b1fc */
    *(uint64_t *)(frame + 0x31c) = x0 + 0x101d9f000;  /* 0x100d2b200 */
    *(uint64_t *)(frame + 0x318) = x0;  /* 0x100d2b208 */
    *(uint64_t *)(frame + 0x30c) = x0 + 0x101dae000;  /* 0x100d2b214 */
    *(uint64_t *)(frame + 0x2fc) = x0 + 0x101dae000;  /* 0x100d2b220 */
    *(uint64_t *)(frame + 0x2ec) = x0 + 0x101dae000;  /* 0x100d2b22c */
    *(uint64_t *)(frame + 0x2dc) = x0 + 0x101dae000;  /* 0x100d2b238 */
    *(uint64_t *)(frame + 0x2cc) = x0 + 0x101d9f000;  /* 0x100d2b23c */
    *(uint64_t *)(frame + 0x2c8) = x0;  /* 0x100d2b244 */
    *(uint64_t *)(frame + 0x2bc) = x0 + 0x101dae000;  /* 0x100d2b250 */
    *(uint64_t *)(frame + 0x2ac) = x0 + 0x101d9f000;  /* 0x100d2b254 */
    *(uint64_t *)(frame + 0x2a8) = x0;  /* 0x100d2b25c */
    *(uint64_t *)(frame + 0x29c) = x0 + 0x101dae000;  /* 0x100d2b268 */
    *(uint64_t *)(frame + 0x28c) = x0 + 0x101d9f000;  /* 0x100d2b26c */
    *(uint64_t *)(frame + 0x288) = x0;  /* 0x100d2b274 */
    *(uint64_t *)(frame + 0x27c) = x0 + 0x101d9f000;  /* 0x100d2b278 */
    *(uint64_t *)(frame + 0x278) = x0;  /* 0x100d2b280 */
    *(uint64_t *)(frame + 0x26c) = x0 + 0x101dae000;  /* 0x100d2b28c */
    *(uint64_t *)(frame + 0x25c) = x0 + 0x101d9f000;  /* 0x100d2b290 */
    *(uint64_t *)(frame + 0x258) = x0;  /* 0x100d2b298 */
    *(uint64_t *)(frame + 0x24c) = x0 + 0x101dae000;  /* 0x100d2b2a4 */
    *(uint64_t *)(frame + 0x23c) = x0 + 0x101d9f000;  /* 0x100d2b2a8 */
    *(uint64_t *)(frame + 0x238) = x0;  /* 0x100d2b2b0 */
    *(uint64_t *)(frame + 0x22c) = x0 + 0x101d9f000;  /* 0x100d2b2b4 */
    *(uint64_t *)(frame + 0x228) = x0;  /* 0x100d2b2b8 */
    *(uint64_t *)(frame + 0x21c) = x0 + 0x101dae000;  /* 0x100d2b2c4 */
    *(uint64_t *)(frame + 0x20c) = x0 + 0x101d9f000;  /* 0x100d2b2c8 */
    *(uint64_t *)(frame + 0x208) = x0;  /* 0x100d2b2d0 */
    *(uint64_t *)(frame + 0x1fc) = x0 + 0x101dae000;  /* 0x100d2b2e4 */
    *(uint64_t *)(frame + 0x1ec) = x0 + 0x101dae000;  /* 0x100d2b2e8 */
    *(uint64_t *)(frame + 0x1dc) = x0 + 0x101dae000;  /* 0x100d2b2f4 */
    *(uint64_t *)(frame + 0x1cc) = x0 + 0x101d9f000;  /* 0x100d2b2f8 */
    *(uint64_t *)(frame + 0x1c8) = x0;  /* 0x100d2b300 */
    *(uint64_t *)(frame + 0x1bc) = x0 + 0x101dae000;  /* 0x100d2b30c */
    *(uint64_t *)(frame + 0x1ac) = x0 + 0x101d9f000;  /* 0x100d2b310 */
    *(uint64_t *)(frame + 0x1a8) = x0;  /* 0x100d2b314 */
    *(uint64_t *)(frame + 0x19c) = x0 + 0x101d9f000;  /* 0x100d2b318 */
    *(uint64_t *)(frame + 0x198) = x0;  /* 0x100d2b31c */
    *(uint64_t *)(frame + 0x18c) = x0 + 0x101d9f000;  /* 0x100d2b320 */
    *(uint64_t *)(frame + 0x188) = x0;  /* 0x100d2b32c */
    *(uint64_t *)(frame + 0x17c) = x0 + 0x101dae000;  /* 0x100d2b330 */
    *(uint64_t *)(frame + 0x16c) = x0 + 0x101dae000;  /* 0x100d2b33c */
    *(uint64_t *)(frame + 0x15c) = x0 + 0x101d9f000;  /* 0x100d2b340 */
    *(uint64_t *)(frame + 0x158) = x0;  /* 0x100d2b344 */
    *(uint64_t *)(frame + 0x14c) = x0 + 0x101dae000;  /* 0x100d2b350 */
    *(uint64_t *)(frame + 0x13c) = x0 + 0x101dae000;  /* 0x100d2b35c */
    *(uint64_t *)(frame + 0x12c) = x0 + 0x101dae000;  /* 0x100d2b368 */
    *(uint64_t *)(frame + 0x11c) = x0 + 0x101dae000;  /* 0x100d2b374 */
    *(uint64_t *)(frame + 0x10c) = x0 + 0x101d9f000;  /* 0x100d2b378 */
    *(uint64_t *)(frame + 0x108) = x0;  /* 0x100d2b380 */
    *(uint64_t *)(frame + 0xfc) = x0 + 0x101d9f000;  /* 0x100d2b384 */
    *(uint64_t *)(frame + 0xf8) = x0;  /* 0x100d2b388 */
    *(uint64_t *)(frame + 0xec) = x0 + 0x101d9f000;  /* 0x100d2b38c */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d2b390 */
    *(uint64_t *)(frame + 0xdc) = x0 + 0x101dae000;  /* 0x100d2b3a4 */
    *(uint64_t *)(frame + 0xcc) = x0 + 0x101dae000;  /* 0x100d2b3a8 */
    *(uint64_t *)(frame + 0xbc) = x0 + 0x101d9f000;  /* 0x100d2b3ac */
    *(uint64_t *)(frame + 0xb8) = x0;  /* 0x100d2b3bc */
    *(uint64_t *)(frame + 0xac) = x0 + 0x101dae000;  /* 0x100d2b3c0 */
    *(uint64_t *)(frame + 0x9c) = x0 + 0x101d9f000;  /* 0x100d2b3c4 */
    *(uint64_t *)(frame + 0x98) = x0;  /* 0x100d2b3c8 */
    *(uint64_t *)(frame + 0x8c) = x0 + 0x101dae000;  /* 0x100d2b3d4 */
    *(uint64_t *)(frame + 0x7c) = x0 + 0x101d9f000;  /* 0x100d2b3d8 */
    *(uint64_t *)(frame + 0x78) = x0;  /* 0x100d2b3e0 */
    *(uint64_t *)(frame + 0x6c) = x0 + 0x101dae000;  /* 0x100d2b3ec */
    *(uint64_t *)(frame + 0x5c) = x0 + 0x101d9f000;  /* 0x100d2b3f0 */
    *(uint64_t *)(frame + 0x58) = x0;  /* 0x100d2b3f4 */
    *(uint64_t *)(frame + 0x4c) = x0 + 0x101d9f000;  /* 0x100d2b3f8 */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d2b400 */
    *(uint64_t *)(frame + 0x4) = a6;  /* 0x100d2b404 */
    *(uint64_t *)(frame + 0x10) = a2 & 0xfffffffe;  /* 0x100d2b408 */
    if (((a2 & 0xfffffffe) == 0x8 ) goto L_100d2b49c;  /* 0x100d2b410 */
    goto L_100d2b414;  /* 0x100d2b410 */
    /* 0x100d2b414: fmov s3, #1.00000000 */
    /* 0x100d2b418: fadd s3, s14, s3 */
    /* 0x100d2b41c: fdiv s3, s12, s3 */
    /* 0x100d2b420: fcmp s3, s2 */
    /* 0x100d2b424: fcsel s2, s3, s2, ge */
    /* 0x100d2b428: fcmp s2, s12 */
    /* 0x100d2b42c: fcsel s13, s2, s12, mi */
    /* 0x100d2b430: fsub s10, s12, s13 */
    /* 0x100d2b434: fmov s2, #2.00000000 */
    /* 0x100d2b438: fadd s1, s1, s2 */
    /* 0x100d2b43c: fmov s2, #0.50000000 */
    /* 0x100d2b440: fmadd s15, s13, s2, s1 */
    /* 0x100d2b444: fmov s1, #-2.00000000 */
    /* 0x100d2b448: fadd s0, s0, s1 */
    /* 0x100d2b44c: fneg s1, s13 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2b450 */
    /* 0x100d2b454: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x368) = a7 ubfx x0;  /* 0x100d2b458 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d2b468 */
    /* 0x100d2b470: movi d8, #0000000000000000 */
    *(uint64_t *)(frame + 0x328) = ((*(uint32_t *)((x21 + x0) + x0)) == a1 ? 1 : 0);  /* 0x100d2b484 */
    /* 0x100d2b490: movi d9, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) + x0)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b498 */
    /* 0x100d2b49c: fcmp s2, s12 */
    /* 0x100d2b4a0: fcsel s13, s2, s12, mi */
    /* 0x100d2b4a4: fsub s10, s12, s13 */
    /* 0x100d2b4a8: fmov s2, #2.00000000 */
    /* 0x100d2b4ac: fadd s1, s1, s2 */
    /* 0x100d2b4b0: fmov s2, #0.50000000 */
    /* 0x100d2b4b4: fmadd s15, s13, s2, s1 */
    /* 0x100d2b4b8: fmov s1, #-2.00000000 */
    /* 0x100d2b4bc: fadd s0, s0, s1 */
    /* 0x100d2b4c0: fneg s1, s13 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2b4c4 */
    /* 0x100d2b4c8: fmsub s11, s13, s2, s0 */
    *(uint64_t *)(frame + 0x368) = a7 ubfx x0;  /* 0x100d2b4cc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d2b4dc */
    *(uint64_t *)(frame + 0x358) = ((a2 & 0xfffffffe) == x0 ? 1 : 0);  /* 0x100d2b4e8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b4f8 */
    goto L_100d2b510;  /* 0x100d2b500 */
L_100d2b504:;
    uint64_t t_b50c = sub_100d31b48(a6, x0, a2, a3, a4, a5);  /* 0x100d2b50c */
L_100d2b510:;
    /* 0x100d2b510: scvtf s1, w0 */
    _powf(t_b50c, x0, a2);  /* 0x100d2b51c */
    /* 0x100d2b520: fmov s8, s0 */
    *(uint64_t *)(frame + 0x328) = ((*(uint32_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d2b548 */
    /* 0x100d2b54c: fmov s1, #0.50000000 */
    /* 0x100d2b550: fmul s0, s0, s1 */
    /* 0x100d2b554: fmov s1, #1.00000000 */
    /* 0x100d2b558: fmaxnm s1, s10, s1 */
    /* 0x100d2b55c: fdiv s9, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b564 */
    uint64_t v9_b578 = ((*(uint32_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b578 */
    *(uint64_t *)(frame + 0x308) = v9_b578;  /* 0x100d2b57c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v9_b578));  /* unresolved indirect jump */  /* 0x100d2b58c */
    uint64_t v8_b598 = ((*(uint32_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b598 */
    *(uint64_t *)(frame + 0x2f8) = v8_b598;  /* 0x100d2b59c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b598));  /* unresolved indirect jump */  /* 0x100d2b5ac */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x268) = x0;  /* 0x100d2b5b4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2b5c4 */
    *(uint64_t *)(frame + 0x248) = ((a7 & x0) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b5d4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b5e4 */
    uint64_t t_b5ec = sub_100df6eb0(*(uint32_t *)((x21 + x0) + 0x3dcccccd), x0, a2, a3, a4, a5);  /* 0x100d2b5ec */
    /* 0x100d2b5f0: fneg s10, s0 */
    /* 0x100d2b5f4: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x218) = ((a7 & x0) != (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b5fc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b60c */
    uint64_t v0_b630 = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x21 + x0) + 0x3dcccccd) : *(uint32_t *)((x21 + x0) + 0x3dcccccd));  /* 0x100d2b630 */
    uint64_t t_b634 = sub_100dec454(v0_b630, x0, a2, a3, a4, a5);  /* 0x100d2b634 */
    *(uint64_t *)(frame + 0x0) = t_b634;  /* 0x100d2b638 */
    uint64_t v0_b64c = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x21 + x0) + 0x3dcccccd) : *(uint32_t *)((x21 + x0) + 0x3dcccccd));  /* 0x100d2b64c */
    uint64_t t_b650 = sub_100dec454(v0_b64c, x0, a2, a3, a4, a5);  /* 0x100d2b650 */
    *(uint64_t *)(frame + 0x1f8) = ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b658 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b668 */
    uint64_t t_b674 = sub_100d31b48(a6, *(uint32_t *)((x21 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2b674 */
    *(uint64_t *)(frame + 0x1e8) = (t_b674 > (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2b680 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_b674 > (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b690 */
    /* 0x100d2b6a0: ccmp x22, x8, #2, ne */
    uint64_t v8_b6a8 = (a4 > (*(uint64_t *)((x0 + 0x101dae000) + (t_b674 > (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0))) ? 1 : 0) ^ (*(uint32_t *)((x21 + x0) + 0x3dcccccd));  /* 0x100d2b6a8 */
    *(uint64_t *)(frame + 0x1b8) = v8_b6a8 | t_b634;  /* 0x100d2b6b4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b6a8 | t_b634));  /* unresolved indirect jump */  /* 0x100d2b6c8 */
    /* 0x100d2b6d0: fmov s0, w8 */
    /* 0x100d2b6d4: fdiv s0, s10, s0 */
    /* 0x100d2b6d8: fmov s1, #10.00000000 */
    /* 0x100d2b6dc: fmul s1, s0, s1 */
    /* 0x100d2b6e4: fcsel s0, s1, s0, ne */
    /* 0x100d2b6ec: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b6f0 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b6f8 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2b70c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b71c */
    uint64_t v8_b728 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2b728 */
    *(uint64_t *)(frame + 0x2e8) = v8_b728;  /* 0x100d2b72c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b728));  /* unresolved indirect jump */  /* 0x100d2b73c */
    *(uint64_t *)(frame + 0x2d8) = *(uint8_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + -0x4));  /* 0x100d2b748 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((x21 + x0) + *(uint32_t *)((x21 + x0) + -0x4))));  /* unresolved indirect jump */  /* 0x100d2b758 */
    uint64_t t_b75c = sub_100d9e5a0(t_b674, *(uint32_t *)((x21 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2b75c */
    /* 0x100d2b764: fmov s0, #1.00000000 */
    /* 0x100d2b768: fcmp s12, s0 */
    uint64_t v8_b76c = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d2b76c */
    *(uint64_t *)(frame + 0x88) = v8_b76c;  /* 0x100d2b770 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b76c));  /* unresolved indirect jump */  /* 0x100d2b780 */
    /* [x23 + 0x0] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2b78c */
    /* [x23 + 0x8] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2b78c */
    goto L_100d2bbec;  /* 0x100d2b790 */
L_100d2b794:;
    *(uint64_t *)((x21 + x0) + -0x4) = 0;  /* 0x100d2b794 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2b798 */
    *(uint64_t *)(frame + 0x248) = ((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2b7a8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b7b8 */
    uint64_t t_b7c0 = sub_100df6eb0(*(uint32_t *)((x21 + x0) + -0x4), *(uint32_t *)((x21 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2b7c0 */
    /* 0x100d2b7c4: fmov s10, s0 */
    /* 0x100d2b7c8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x218) = ((a7 & x0) != (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2b7d0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) != (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b7e0 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2b7f8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b80c */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x2b8) = x0;  /* 0x100d2b820 */
    uint64_t v17_b82c = *(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4));  /* 0x100d2b82c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2b830 */
    /* 0x100d2b834: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x298) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) > a1 ? 1 : 0);  /* 0x100d2b83c */
    uint64_t v17_b84c = *(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4));  /* 0x100d2b84c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b850 */
    uint64_t v28_b854 = *(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4));  /* 0x100d2b854 */
    /* 0x100d2b858: movi d0, #0000000000000000 */
    /* 0x100d2b85c: fmov s1, #1.00000000 */
    /* 0x100d2b860: fsub s1, s1, s0 */
    /* 0x100d2b868: fcsel s0, s0, s1, eq */
    uint64_t v8_b86c = (x21 + x0) - (*(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b86c */
    uint64_t v8_b874 = (*(uint32_t *)(v8_b86c)) & (*(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b874 */
    uint64_t v9_b878 = a7 & (*(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b878 */
    uint64_t v8_b884 = ((v8_b874 | v9_b878) == (*(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4))) ? 1 : 0);  /* 0x100d2b884 */
    *(uint64_t *)(frame + 0xd8) = v8_b884;  /* 0x100d2b888 */
    uint64_t v17_b894 = *(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4));  /* 0x100d2b894 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b884));  /* unresolved indirect jump */  /* 0x100d2b898 */
    /* 0x100d2b8b0: fmov s0, s8 */
    /* 0x100d2b8b4: fmov s1, s9 */
    uint64_t t_b8b8 = sub_100d6ae8c(a2, *(uint64_t *)(a3), a2, a5, a7 ubfx x0, a5);  /* 0x100d2b8b8 */
    /* 0x100d2b8bc: fmov s1, #1.00000000 */
    /* 0x100d2b8c0: fsub s2, s1, s0 */
    /* 0x100d2b8cc: fcsel s0, s0, s2, eq */
    /* 0x100d2b8d0: fsub s2, s11, s15 */
    /* 0x100d2b8d4: fmadd s0, s2, s0, s15 */
    /* 0x100d2b8d8: fmov s2, #0.50000000 */
    /* 0x100d2b8e0: fmadd s3, s3, s2, s0 */
    /* 0x100d2b8e4: fmov s4, #-1.00000000 */
    /* 0x100d2b8e8: fadd s3, s3, s4 */
    /* 0x100d2b8ec: fmadd s2, s13, s2, s0 */
    /* 0x100d2b8f0: fadd s1, s2, s1 */
    /* 0x100d2b8f4: fcmp s14, s1 */
    /* 0x100d2b8f8: fccmp s14, s3, #8, ls */
    /* 0x100d2b900: ccmp w8, #8, #0, ge */
    /* 0x100d2b904: fsub s0, s14, s0 */
    /* 0x100d2b908: movi d1, #0000000000000000 */
    /* 0x100d2b90c: fcsel s0, s1, s0, ne */
    *(uint64_t *)((x21 + x0) + -0x8) = x0;  /* 0x100d2b910 */
    /* 0x100d2b914: fcmp s10, #0.0 */
    uint64_t v8_b918 = ((a7 & x0) > (*(uint32_t *)((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x21 + x0) + -0x4))) ? 1 : 0);  /* 0x100d2b918 */
    *(uint64_t *)(frame + 0x298) = v8_b918;  /* 0x100d2b91c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_b918));  /* unresolved indirect jump */  /* 0x100d2b92c */
    /* 0x100d2b938: fsub s0, s14, s0 */
    /* 0x100d2b93c: fsub s0, s0, s15 */
    /* 0x100d2b940: fdiv s0, s0, s10 */
    /* 0x100d2b944: fmov s1, #1.00000000 */
    /* 0x100d2b948: fcmp s0, s1 */
    /* 0x100d2b94c: fcsel s2, s1, s0, gt */
    /* 0x100d2b950: fcmp s0, #0.0 */
    /* 0x100d2b954: movi d0, #0000000000000000 */
    /* 0x100d2b958: fcsel s0, s0, s2, mi */
    /* 0x100d2b95c: fsub s1, s1, s0 */
    /* 0x100d2b964: fcsel s0, s0, s1, eq */
    uint64_t v8_b978 = (*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x8)))) & (*(uint32_t *)((x21 + x0) + -0x8)) | (a7 & (*(uint32_t *)((x21 + x0) + -0x8)));  /* 0x100d2b978 */
    *(uint64_t *)(frame + 0xd8) = (v8_b978 == (*(uint32_t *)((x21 + x0) + -0x8)) ? 1 : 0);  /* 0x100d2b984 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (v8_b978 == (*(uint32_t *)((x21 + x0) + -0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b994 */
    /* 0x100d2b998: fcmp s10, #0.0 */
    /* 0x100d2b99c: fmov s0, #1.00000000 */
    /* 0x100d2b9a0: fmov s1, #-1.00000000 */
    /* 0x100d2b9a4: fcsel s0, s1, s0, mi */
    /* 0x100d2b9a8: fdiv s0, s0, s14 */
    /* 0x100d2b9ac: fmov s1, #10.00000000 */
    /* 0x100d2b9b0: fmul s1, s0, s1 */
    /* 0x100d2b9b8: fcsel s0, s1, s0, ne */
    /* 0x100d2b9c0: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b9c4 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b9cc */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2b9e0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2b9f0 */
    /* 0x100d2b9f8: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1d8) = t_b634;  /* 0x100d2ba00 */
    /* 0x100d2ba0c: fdiv s0, s10, s0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + t_b634));  /* unresolved indirect jump */  /* 0x100d2ba18 */
    /* 0x100d2ba1c: fmov s1, #10.00000000 */
    /* 0x100d2ba20: fmul s1, s0, s1 */
    /* 0x100d2ba28: fcsel s0, s1, s0, ne */
    /* 0x100d2ba30: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba34 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba3c */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2ba50 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ba60 */
    /* 0x100d2ba64: fmov s1, #10.00000000 */
    /* 0x100d2ba68: fdiv s0, s0, s1 */
    /* 0x100d2ba6c: fmul s1, s0, s1 */
    /* 0x100d2ba74: fcsel s0, s1, s0, ne */
    /* 0x100d2ba7c: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba80 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba88 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2ba9c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2baac */
    /* ldrb w8, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x168) = x0;  /* 0x100d2bab4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2bac4 */
    uint64_t t_bac8 = sub_100d9e5a0(t_b8b8, *(uint64_t *)(a3), a2, a5, a7 ubfx x0, a5);  /* 0x100d2bac8 */
    /* 0x100d2bad0: fmov s0, #1.00000000 */
    /* 0x100d2bad4: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x88) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2badc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2baec */
    *(uint64_t *)(frame + 0x148) = *(uint8_t *)(x21 + x0);  /* 0x100d2baf8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(x21 + x0)));  /* unresolved indirect jump */  /* 0x100d2bb08 */
    /* 0x100d2bb0c: fmov s0, #1.00000000 */
    /* 0x100d2bb10: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x88) = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2bb18 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2bb28 */
    /* 0x100d2bb40: fmov s0, s8 */
    /* 0x100d2bb44: fmov s1, s9 */
    uint64_t t_bb48 = sub_100d6ae8c(a2, *(uint64_t *)(a3), a2, a5, a7 ubfx x0, a5);  /* 0x100d2bb48 */
    /* 0x100d2bb58: fmov s1, #1.00000000 */
    /* 0x100d2bb5c: fsub s1, s1, s0 */
    /* 0x100d2bb60: fcsel s0, s0, s1, eq */
    /* 0x100d2bb64: fsub s1, s11, s15 */
    /* 0x100d2bb68: fmadd s0, s1, s0, s15 */
    *(uint64_t *)(frame + 0x68) = ((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2bb6c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2bb7c */
    /* 0x100d2bb88: fmov s2, #2.00000000 */
    /* 0x100d2bb8c: fadd s1, s1, s2 */
    /* 0x100d2bb90: fmov s2, #0.50000000 */
    /* 0x100d2bb98: fmadd s3, s3, s2, s0 */
    /* 0x100d2bba0: fmov s5, #-2.00000000 */
    /* 0x100d2bba4: fadd s4, s4, s5 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bba8 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bba8 */
    /* 0x100d2bbac: fmadd s0, s13, s2, s0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bbb0 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bbb0 */
    goto L_100d2bbec;  /* 0x100d2bbb4 */
L_100d2bbb8:;
    /* 0x100d2bbb8: fmov s1, #0.50000000 */
    /* 0x100d2bbc0: fmadd s2, s2, s1, s0 */
    /* 0x100d2bbcc: fmov s4, #2.00000000 */
    /* 0x100d2bbd0: fadd s3, s3, s4 */
    /* 0x100d2bbd4: fmadd s0, s13, s1, s0 */
    /* 0x100d2bbdc: fmov s4, #-2.00000000 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe0 */
    /* 0x100d2bbe4: fadd s1, s1, s4 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe8 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe8 */
L_100d2bbec:;
    return *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2bc1c */
    /* 0x100d2bc38: fmov s0, s8 */
    /* 0x100d2bc3c: fmov s1, s9 */
    uint64_t t_bc40 = sub_100d6ae8c(*(uint32_t *)(frame + 0x3b8), *(uint64_t *)(*(uint64_t *)(frame + 0x3bc)), a2, *(uint64_t *)(frame + 0x3cc), a7 ubfx x0, a5);  /* 0x100d2bc40 */
    /* 0x100d2bc44: fmov s10, s0 */
    /* 0x100d2bc48: fmov s0, #1.00000000 */
    /* 0x100d2bc4c: fcmp s10, s0 */
    /* 0x100d2bc54: fcmp s14, #0.0 */
    *(uint64_t *)(frame + 0x4d8) = ((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 0 : ((a7 & x0) >= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2bc5c */
    uint64_t v8_bc64 = *(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 0 : ((a7 & x0) >= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)));  /* 0x100d2bc64 */
    goto *(v8_bc64);  /* unresolved indirect jump */  /* 0x100d2bc6c */
    /* 0x100d2bc70: fcmp s10, #0.0 */
    /* 0x100d2bc78: fcmp s14, #0.0 */
    *(uint64_t *)(frame + 0x4c8) = ((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2bc80 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* unresolved indirect jump */  /* 0x100d2bc90 */
    /* 0x100d2bca0: fadd s0, s14, s10 */
    /* 0x100d2bca4: fmov s1, #1.00000000 */
    /* 0x100d2bca8: fcmp s0, s1 */
    /* 0x100d2bcac: fcsel s1, s1, s0, gt */
    /* 0x100d2bcb0: fcmp s0, #0.0 */
    /* 0x100d2bcb4: movi d0, #0000000000000000 */
    /* 0x100d2bcb8: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x3a0) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2bcc0 */
    /* 0x100d2bccc: fmov s1, s8 */
    /* 0x100d2bcd0: fmov s2, s9 */
    uint64_t t_bcd4 = sub_100d6b248(*(uint32_t *)(frame + 0x3b8), *(uint64_t *)(frame + 0x3c4), a2, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2bcd4 */
    uint64_t v8_bcec = ((*(uint32_t *)(frame + 0x3b0)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) ^ ((a7 | (*(uint32_t *)(a0 + 0xc))) == (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? 1 : 0);  /* 0x100d2bcec */
    *(uint64_t *)(frame + 0x4b8) = ((*(uint32_t *)(frame + 0x3b0)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) csinc 0 & (v8_bcec ^ (*(uint32_t *)(a0 + 0xc)));  /* 0x100d2bcfc */
    uint64_t v8_bd04 = *(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(frame + 0x3b0)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) csinc 0 & (v8_bcec ^ (*(uint32_t *)(a0 + 0xc))));  /* 0x100d2bd04 */
    goto *(v8_bd04);  /* unresolved indirect jump */  /* 0x100d2bd0c */
    goto L_100d2bd4c;  /* 0x100d2bd10 */
L_100d2bd14:;
    *(uint64_t *)((x21 + x0) + -0x4) = 0;  /* 0x100d2bd18 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2bd1c */
    /* 0x100d2bd20: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x428) = ((a7 | (*(uint32_t *)(a0 + 0xc))) < 0 ? 1 : 0);  /* 0x100d2bd28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x42c)) + ((a7 | (*(uint32_t *)(a0 + 0xc))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2bd38 */
    uint64_t t_bd44 = sub_100d6b5c0(*(uint64_t *)(frame + 0x3a4), *(uint32_t *)(frame + 0x3b8), t_bcd4, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2bd44 */
L_100d2bd4c:;
    /* 0x100d2bd5c: fmov s0, s8 */
    /* 0x100d2bd60: fmov s1, s9 */
    uint64_t t_bd64 = sub_100d6ae8c(*(uint32_t *)(frame + 0x3b8), t_bd44, *(uint64_t *)(frame + 0x3c4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2bd64 */
    /* 0x100d2bd6c: fsub s0, s0, s10 */
    /* 0x100d2bd70: fcmp s0, s14 */
    /* 0x100d2bd7c: fcmp s14, #0.0 */
    uint64_t v8_bd80 = ((a7 | (*(uint32_t *)(a0 + 0xc))) > (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? ((a7 | (*(uint32_t *)(a0 + 0xc))) < 0 ? 1 : 0) : ((a7 | (*(uint32_t *)(a0 + 0xc))) >= (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? 1 : 0));  /* 0x100d2bd80 */
    /* 0x100d2bd8c: fcsel s0, s0, s14, ne */
    /* 0x100d2bd90: fsub s0, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2bd94 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2bd98 */
    uint64_t v8_bdac = (*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) & (*(uint32_t *)((x21 + x0) + -0x4)) | (a7 & (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2bdac */
    *(uint64_t *)(frame + 0x478) = (v8_bdac == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2bdb8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (v8_bdac == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2bdcc */
    /* 0x100d2bde0: fmov s1, s8 */
    /* 0x100d2bde4: fmov s2, s9 */
    uint64_t t_bde8 = sub_100d6b248(*(uint32_t *)(frame + 0x3b8), *(uint64_t *)(frame + 0x3c4), *(uint64_t *)(frame + 0x3c4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2bde8 */
    /* 0x100d2bdf8: ccmp w8, #8, #0, eq */
    *(uint64_t *)(frame + 0x468) = (a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d2be00 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2be10 */
    *(uint64_t *)(frame + 0x448) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) == t_bde8 ? 1 : 0);  /* 0x100d2be28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) == t_bde8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2be38 */
    uint64_t t_be44 = sub_100d6b5c0(*(uint64_t *)(frame + 0x3a4), *(uint32_t *)(frame + 0x3b8), t_bde8, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2be44 */
    *(uint64_t *)(frame + 0x448) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) == t_be44 ? 1 : 0);  /* 0x100d2be60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) == t_be44 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2be70 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x3bc)) = t_be44;  /* 0x100d2be78 */
    /* 0x100d2be80: fmov s0, #1.00000000 */
    /* 0x100d2be84: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x428) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) < 0 ? 1 : 0);  /* 0x100d2be8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x42c)) + ((*(uint64_t *)(*(uint64_t *)(frame + 0x3bc))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2be9c */
}

// ---- 0x100d2bea0..0x100d2cc24 (865 insns) ----
uint64_t sub_100d2bea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_c2dc;
    uint64_t t_c3bc;
    uint64_t t_c404;
    uint64_t t_c420;
    uint64_t t_c444;
    uint64_t t_c534;
    uint64_t t_c598;
    uint64_t t_c658;
    uint64_t t_c780;
    uint64_t t_c838;
    uint64_t t_c968;
    uint64_t t_c9e8;
    uint64_t t_cae0;
    uint64_t t_cb68;
    uint64_t t_cbc8;
    uint64_t t_cbe8;
    uint64_t v0_c400;
    uint64_t v0_c41c;
    uint64_t v10_c72c;
    uint64_t v17_c604;
    uint64_t v17_c620;
    uint64_t v20_c638;
    uint64_t v8_c368;
    uint64_t v8_c3ac;
    uint64_t v8_c3d4;
    uint64_t v8_c464;
    uint64_t v8_c488;
    uint64_t v8_c500;
    uint64_t v8_c544;
    uint64_t v8_c69c;
    uint64_t v8_c744;
    uint64_t v8_c750;
    uint64_t v8_caf8;
    uint64_t v8_cb1c;
    uint64_t v9_c348;
L_100d2bea0:;
    *(uint64_t *)(frame + 0x1c) = a3;  /* 0x100d2bed8 */
    *(uint64_t *)(frame + 0x38c) = 0x101daec78;  /* 0x100d2bef0 */
    *(uint64_t *)(frame + 0x18) = a2;  /* 0x100d2bf00 */
    *(uint64_t *)(frame + 0x24) = a4;  /* 0x100d2bf2c */
    *(uint64_t *)(frame + 0x2c) = a5;  /* 0x100d2bf2c */
    /* 0x100d2bf38: ucvtf s11, x20 */
    *(uint64_t *)(frame + 0x38) = (a7 | 0x100000) & (a7 ^ 0xffefffff);  /* 0x100d2bf48 */
    *(uint64_t *)(frame + 0x3c) = a0;  /* 0x100d2bf50 */
    /* 0x100d2bf60: fsub s2, s0, s1 */
    /* 0x100d2bf64: fmov s3, #-4.00000000 */
    /* 0x100d2bf68: fadd s12, s2, s3 */
    /* ldr s2, [x24 + 0xcd0] (untracked base) */
    *(uint64_t *)(frame + 0x388) = ((a2 & 0xfffffffe) == 0x8 ? 1 : 0);  /* 0x100d2bf7c */
    *(uint64_t *)(frame + 0x37c) = x0 + 0x101d9f000;  /* 0x100d2bf80 */
    *(uint64_t *)(frame + 0x378) = x0;  /* 0x100d2bf88 */
    *(uint64_t *)(frame + 0x36c) = x0 + 0x101dae000;  /* 0x100d2bf94 */
    *(uint64_t *)(frame + 0x35c) = x0 + 0x101dae000;  /* 0x100d2bfa0 */
    *(uint64_t *)(frame + 0x34c) = x0 + 0x101d9f000;  /* 0x100d2bfa4 */
    *(uint64_t *)(frame + 0x348) = x0;  /* 0x100d2bfac */
    *(uint64_t *)(frame + 0x33c) = x0 + 0x101d9f000;  /* 0x100d2bfb0 */
    *(uint64_t *)(frame + 0x338) = x0;  /* 0x100d2bfb8 */
    *(uint64_t *)(frame + 0x32c) = x0 + 0x101dae000;  /* 0x100d2bfc4 */
    *(uint64_t *)(frame + 0x31c) = x0 + 0x101d9f000;  /* 0x100d2bfc8 */
    *(uint64_t *)(frame + 0x318) = x0;  /* 0x100d2bfd0 */
    *(uint64_t *)(frame + 0x30c) = x0 + 0x101dae000;  /* 0x100d2bfdc */
    *(uint64_t *)(frame + 0x2fc) = x0 + 0x101dae000;  /* 0x100d2bfe8 */
    *(uint64_t *)(frame + 0x2ec) = x0 + 0x101dae000;  /* 0x100d2bff4 */
    *(uint64_t *)(frame + 0x2dc) = x0 + 0x101dae000;  /* 0x100d2c000 */
    *(uint64_t *)(frame + 0x2cc) = x0 + 0x101d9f000;  /* 0x100d2c004 */
    *(uint64_t *)(frame + 0x2c8) = x0;  /* 0x100d2c010 */
    *(uint64_t *)(frame + 0x2bc) = x0 + 0x101dae000;  /* 0x100d2c01c */
    *(uint64_t *)(frame + 0x2ac) = x0 + 0x101d9f000;  /* 0x100d2c024 */
    *(uint64_t *)(frame + 0x2a8) = x0;  /* 0x100d2c02c */
    *(uint64_t *)(frame + 0x29c) = x0 + 0x101dae000;  /* 0x100d2c038 */
    *(uint64_t *)(frame + 0x28c) = x0 + 0x101d9f000;  /* 0x100d2c03c */
    *(uint64_t *)(frame + 0x288) = x0;  /* 0x100d2c044 */
    *(uint64_t *)(frame + 0x27c) = x0 + 0x101d9f000;  /* 0x100d2c048 */
    *(uint64_t *)(frame + 0x278) = x0;  /* 0x100d2c050 */
    *(uint64_t *)(frame + 0x26c) = x0 + 0x101dae000;  /* 0x100d2c05c */
    *(uint64_t *)(frame + 0x25c) = x0 + 0x101d9f000;  /* 0x100d2c060 */
    *(uint64_t *)(frame + 0x258) = x0;  /* 0x100d2c068 */
    *(uint64_t *)(frame + 0x24c) = x0 + 0x101dae000;  /* 0x100d2c074 */
    *(uint64_t *)(frame + 0x23c) = x0 + 0x101d9f000;  /* 0x100d2c078 */
    *(uint64_t *)(frame + 0x238) = x0;  /* 0x100d2c080 */
    *(uint64_t *)(frame + 0x22c) = x0 + 0x101d9f000;  /* 0x100d2c084 */
    *(uint64_t *)(frame + 0x228) = x0;  /* 0x100d2c088 */
    *(uint64_t *)(frame + 0x21c) = x0 + 0x101dae000;  /* 0x100d2c094 */
    *(uint64_t *)(frame + 0x20c) = x0 + 0x101d9f000;  /* 0x100d2c098 */
    *(uint64_t *)(frame + 0x208) = x0;  /* 0x100d2c0a0 */
    *(uint64_t *)(frame + 0x1fc) = x0 + 0x101dae000;  /* 0x100d2c0b4 */
    *(uint64_t *)(frame + 0x1ec) = x0 + 0x101dae000;  /* 0x100d2c0b8 */
    *(uint64_t *)(frame + 0x1dc) = x0 + 0x101dae000;  /* 0x100d2c0c4 */
    *(uint64_t *)(frame + 0x1cc) = x0 + 0x101d9f000;  /* 0x100d2c0c8 */
    *(uint64_t *)(frame + 0x1c8) = x0;  /* 0x100d2c0d0 */
    *(uint64_t *)(frame + 0x1bc) = x0 + 0x101dae000;  /* 0x100d2c0dc */
    *(uint64_t *)(frame + 0x1ac) = x0 + 0x101d9f000;  /* 0x100d2c0e0 */
    *(uint64_t *)(frame + 0x1a8) = x0;  /* 0x100d2c0e4 */
    *(uint64_t *)(frame + 0x19c) = x0 + 0x101d9f000;  /* 0x100d2c0e8 */
    *(uint64_t *)(frame + 0x198) = x0;  /* 0x100d2c0ec */
    *(uint64_t *)(frame + 0x18c) = x0 + 0x101d9f000;  /* 0x100d2c0f0 */
    *(uint64_t *)(frame + 0x188) = x0;  /* 0x100d2c0fc */
    *(uint64_t *)(frame + 0x17c) = x0 + 0x101dae000;  /* 0x100d2c100 */
    *(uint64_t *)(frame + 0x16c) = x0 + 0x101dae000;  /* 0x100d2c10c */
    *(uint64_t *)(frame + 0x15c) = x0 + 0x101d9f000;  /* 0x100d2c110 */
    *(uint64_t *)(frame + 0x158) = x0;  /* 0x100d2c114 */
    *(uint64_t *)(frame + 0x14c) = x0 + 0x101dae000;  /* 0x100d2c120 */
    *(uint64_t *)(frame + 0x13c) = x0 + 0x101dae000;  /* 0x100d2c12c */
    *(uint64_t *)(frame + 0x12c) = x0 + 0x101dae000;  /* 0x100d2c138 */
    *(uint64_t *)(frame + 0x11c) = x0 + 0x101dae000;  /* 0x100d2c144 */
    *(uint64_t *)(frame + 0x10c) = x0 + 0x101d9f000;  /* 0x100d2c148 */
    *(uint64_t *)(frame + 0x108) = x0;  /* 0x100d2c150 */
    *(uint64_t *)(frame + 0xfc) = x0 + 0x101d9f000;  /* 0x100d2c154 */
    *(uint64_t *)(frame + 0xf8) = x0;  /* 0x100d2c158 */
    *(uint64_t *)(frame + 0xec) = x0 + 0x101d9f000;  /* 0x100d2c15c */
    *(uint64_t *)(frame + 0xe8) = x0;  /* 0x100d2c160 */
    *(uint64_t *)(frame + 0xdc) = x0 + 0x101dae000;  /* 0x100d2c174 */
    *(uint64_t *)(frame + 0xcc) = x0 + 0x101dae000;  /* 0x100d2c178 */
    *(uint64_t *)(frame + 0xbc) = x0 + 0x101d9f000;  /* 0x100d2c17c */
    *(uint64_t *)(frame + 0xb8) = x0;  /* 0x100d2c18c */
    *(uint64_t *)(frame + 0xac) = x0 + 0x101dae000;  /* 0x100d2c190 */
    *(uint64_t *)(frame + 0x9c) = x0 + 0x101d9f000;  /* 0x100d2c194 */
    *(uint64_t *)(frame + 0x98) = x0;  /* 0x100d2c198 */
    *(uint64_t *)(frame + 0x8c) = x0 + 0x101dae000;  /* 0x100d2c1a4 */
    *(uint64_t *)(frame + 0x7c) = x0 + 0x101d9f000;  /* 0x100d2c1a8 */
    *(uint64_t *)(frame + 0x78) = x0;  /* 0x100d2c1b0 */
    *(uint64_t *)(frame + 0x6c) = x0 + 0x101dae000;  /* 0x100d2c1bc */
    *(uint64_t *)(frame + 0x5c) = x0 + 0x101d9f000;  /* 0x100d2c1c0 */
    *(uint64_t *)(frame + 0x58) = x0;  /* 0x100d2c1c4 */
    *(uint64_t *)(frame + 0x4c) = x0 + 0x101d9f000;  /* 0x100d2c1c8 */
    *(uint64_t *)(frame + 0x48) = x0;  /* 0x100d2c1d0 */
    *(uint64_t *)(frame + 0x10) = a2 & 0xfffffffe;  /* 0x100d2c1d4 */
    *(uint64_t *)(frame + 0x4) = a6;  /* 0x100d2c1d8 */
    if (((a2 & 0xfffffffe) == 0x8 ) goto L_100d2c26c;  /* 0x100d2c1e0 */
    goto L_100d2c1e4;  /* 0x100d2c1e0 */
    /* 0x100d2c1e4: fmov s3, #1.00000000 */
    /* 0x100d2c1e8: fadd s3, s11, s3 */
    /* 0x100d2c1ec: fdiv s3, s12, s3 */
    /* 0x100d2c1f0: fcmp s3, s2 */
    /* 0x100d2c1f4: fcsel s2, s3, s2, ge */
    /* 0x100d2c1f8: fcmp s2, s12 */
    /* 0x100d2c1fc: fcsel s13, s2, s12, mi */
    /* 0x100d2c200: fsub s10, s12, s13 */
    /* 0x100d2c204: fmov s2, #2.00000000 */
    /* 0x100d2c208: fadd s1, s1, s2 */
    /* 0x100d2c20c: fmov s2, #0.50000000 */
    /* 0x100d2c210: fmadd s15, s13, s2, s1 */
    /* 0x100d2c214: fmov s1, #-2.00000000 */
    /* 0x100d2c218: fadd s0, s0, s1 */
    /* 0x100d2c21c: fneg s1, s13 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2c220 */
    /* 0x100d2c224: fmsub s14, s13, s2, s0 */
    *(uint64_t *)(frame + 0x368) = a7 ubfx x0;  /* 0x100d2c228 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d2c238 */
    /* 0x100d2c240: movi d8, #0000000000000000 */
    *(uint64_t *)(frame + 0x328) = ((*(uint32_t *)((x24 + x0) + x0)) == a1 ? 1 : 0);  /* 0x100d2c254 */
    /* 0x100d2c260: movi d9, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) + x0)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c268 */
    /* 0x100d2c26c: fcmp s2, s12 */
    /* 0x100d2c270: fcsel s13, s2, s12, mi */
    /* 0x100d2c274: fsub s10, s12, s13 */
    /* 0x100d2c278: fmov s2, #2.00000000 */
    /* 0x100d2c27c: fadd s1, s1, s2 */
    /* 0x100d2c280: fmov s2, #0.50000000 */
    /* 0x100d2c284: fmadd s15, s13, s2, s1 */
    /* 0x100d2c288: fmov s1, #-2.00000000 */
    /* 0x100d2c28c: fadd s0, s0, s1 */
    /* 0x100d2c290: fneg s1, s13 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2c294 */
    /* 0x100d2c298: fmsub s14, s13, s2, s0 */
    *(uint64_t *)(frame + 0x368) = a7 ubfx x0;  /* 0x100d2c29c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + a7 ubfx x0));  /* unresolved indirect jump */  /* 0x100d2c2ac */
    *(uint64_t *)(frame + 0x358) = ((a2 & 0xfffffffe) == x0 ? 1 : 0);  /* 0x100d2c2b8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c2c8 */
    goto L_100d2c2e0;  /* 0x100d2c2d0 */
L_100d2c2d4:;
    uint64_t t_c2dc = sub_100d31b48(a6, x0, a2, a3, a4, a5);  /* 0x100d2c2dc */
L_100d2c2e0:;
    /* 0x100d2c2e0: scvtf s1, w0 */
    _powf(t_c2dc, x0, a2);  /* 0x100d2c2ec */
    /* 0x100d2c2f0: fmov s8, s0 */
    *(uint64_t *)(frame + 0x328) = ((*(uint32_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d2c318 */
    /* 0x100d2c31c: fmov s1, #0.50000000 */
    /* 0x100d2c320: fmul s0, s0, s1 */
    /* 0x100d2c324: fmov s1, #1.00000000 */
    /* 0x100d2c328: fmaxnm s1, s10, s1 */
    /* 0x100d2c32c: fdiv s9, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c334 */
    uint64_t v9_c348 = ((*(uint32_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c348 */
    *(uint64_t *)(frame + 0x308) = v9_c348;  /* 0x100d2c34c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v9_c348));  /* unresolved indirect jump */  /* 0x100d2c35c */
    uint64_t v8_c368 = ((*(uint32_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c368 */
    *(uint64_t *)(frame + 0x2f8) = v8_c368;  /* 0x100d2c36c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_c368));  /* unresolved indirect jump */  /* 0x100d2c37c */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x268) = x0;  /* 0x100d2c384 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2c394 */
    *(uint64_t *)(frame + 0x248) = ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c3a4 */
    uint64_t v8_c3ac = *(uint64_t *)((x0 + 0x101dae000) + ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0));  /* 0x100d2c3ac */
    goto *(v8_c3ac);  /* unresolved indirect jump */  /* 0x100d2c3b4 */
    uint64_t t_c3bc = sub_100df6eb0(*(uint32_t *)((x24 + x0) + 0x3dcccccd), x0, a2, a3, a4, a5);  /* 0x100d2c3bc */
    /* 0x100d2c3c0: fneg s10, s0 */
    /* 0x100d2c3c4: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x218) = ((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c3cc */
    uint64_t v8_c3d4 = *(uint64_t *)((x0 + 0x101dae000) + ((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0));  /* 0x100d2c3d4 */
    goto *(v8_c3d4);  /* unresolved indirect jump */  /* 0x100d2c3dc */
    uint64_t v0_c400 = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x24 + x0) + 0x3dcccccd) : *(uint32_t *)((x24 + x0) + 0x3dcccccd));  /* 0x100d2c400 */
    uint64_t t_c404 = sub_100dec454(v0_c400, x0, a2, a3, a4, a5);  /* 0x100d2c404 */
    *(uint64_t *)(frame + 0x0) = t_c404;  /* 0x100d2c408 */
    uint64_t v0_c41c = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x24 + x0) + 0x3dcccccd) : *(uint32_t *)((x24 + x0) + 0x3dcccccd));  /* 0x100d2c41c */
    uint64_t t_c420 = sub_100dec454(v0_c41c, x0, a2, a3, a4, a5);  /* 0x100d2c420 */
    *(uint64_t *)(frame + 0x1f8) = ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c428 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c438 */
    uint64_t t_c444 = sub_100d31b48(a6, *(uint32_t *)((x24 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2c444 */
    *(uint64_t *)(frame + 0x1e8) = (t_c444 > (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2c450 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_c444 > (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c460 */
    uint64_t v8_c464 = ((a2 & 0xfffffffe) > 0x8 ? a5 subs a4 : (a4 + 0x6eecdee29b3c1f7a) - a5 - 0x6eecdee29b3c1f7a) - (*(uint32_t *)((x24 + x0) + 0x3dcccccd));  /* 0x100d2c464 */
    uint64_t v8_c488 = (v8_c464 < (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0) ^ t_c404 | (t_c404 ^ (*(uint32_t *)((x24 + x0) + 0x3dcccccd))) csinc 0 ^ (*(uint32_t *)((x24 + x0) + 0x3dcccccd));  /* 0x100d2c488 */
    *(uint64_t *)(frame + 0x1b8) = v8_c488;  /* 0x100d2c48c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_c488));  /* unresolved indirect jump */  /* 0x100d2c4a0 */
    /* 0x100d2c4a8: fmov s0, w8 */
    /* 0x100d2c4ac: fdiv s0, s10, s0 */
    /* 0x100d2c4b0: fmov s1, #10.00000000 */
    /* 0x100d2c4b4: fmul s1, s0, s1 */
    /* 0x100d2c4bc: fcsel s0, s1, s0, ne */
    /* 0x100d2c4c4: fadd s10, s1, s0 */
    *(uint64_t *)((x24 + x0) + -0x4) = *(uint32_t *)((x24 + x0) + -0x4);  /* 0x100d2c4c8 */
    *(uint8_t *)(x24 + x0) = *(uint32_t *)((x24 + x0) + -0x4);  /* 0x100d2c4d0 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2c4e4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c4f4 */
    uint64_t v8_c500 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2c500 */
    *(uint64_t *)(frame + 0x2e8) = v8_c500;  /* 0x100d2c504 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_c500));  /* unresolved indirect jump */  /* 0x100d2c514 */
    *(uint64_t *)(frame + 0x2d8) = *(uint8_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + -0x4));  /* 0x100d2c520 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((x24 + x0) + *(uint32_t *)((x24 + x0) + -0x4))));  /* unresolved indirect jump */  /* 0x100d2c530 */
    uint64_t t_c534 = sub_100d9e5a0(t_c444, *(uint32_t *)((x24 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2c534 */
    /* 0x100d2c53c: fmov s0, #1.00000000 */
    /* 0x100d2c540: fcmp s12, s0 */
    uint64_t v8_c544 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d2c544 */
    *(uint64_t *)(frame + 0x88) = v8_c544;  /* 0x100d2c548 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_c544));  /* unresolved indirect jump */  /* 0x100d2c558 */
    /* [x23 + 0x0] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2c564 */
    /* [x23 + 0x8] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2c564 */
    goto L_100d2ca8c;  /* 0x100d2c568 */
L_100d2c56c:;
    *(uint64_t *)((x24 + x0) + -0x4) = 0;  /* 0x100d2c56c */
    *(uint8_t *)(x24 + x0) = 0;  /* 0x100d2c570 */
    *(uint64_t *)(frame + 0x248) = ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2c580 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c590 */
    uint64_t t_c598 = sub_100df6eb0(*(uint32_t *)((x24 + x0) + -0x4), *(uint32_t *)((x24 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2c598 */
    /* 0x100d2c59c: fmov s10, s0 */
    /* 0x100d2c5a0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x218) = ((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2c5a8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c5b8 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2c5d0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c5e4 */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x2b8) = x0;  /* 0x100d2c5f8 */
    uint64_t v17_c604 = *(uint32_t *)((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x24 + x0) + -0x4));  /* 0x100d2c604 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2c608 */
    /* 0x100d2c60c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x298) = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) > a1 ? 1 : 0);  /* 0x100d2c614 */
    uint64_t v17_c620 = *(uint32_t *)((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x24 + x0) + -0x4));  /* 0x100d2c620 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) > a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c624 */
    /* 0x100d2c628: movi d0, #0000000000000000 */
    goto L_100d2c6f8;  /* 0x100d2c62c */
L_100d2c630:;
    uint64_t v20_c638 = ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x24 + x0) + -0x4))) ? 1 : 0);  /* 0x100d2c638 */
    /* 0x100d2c650: fmov s0, s8 */
    /* 0x100d2c654: fmov s1, s9 */
    uint64_t t_c658 = sub_100d6b798(a2, *(uint64_t *)(a3), a2, a5, a7 ubfx x0, a5);  /* 0x100d2c658 */
    /* 0x100d2c65c: fmov s1, #1.00000000 */
    /* 0x100d2c660: fsub s2, s1, s0 */
    /* 0x100d2c66c: fcsel s0, s0, s2, eq */
    /* 0x100d2c670: fsub s2, s14, s15 */
    /* 0x100d2c674: fmadd s0, s2, s0, s15 */
    /* 0x100d2c678: fmov s2, #0.50000000 */
    /* 0x100d2c680: fmadd s3, s3, s2, s0 */
    /* 0x100d2c684: fmov s4, #-1.00000000 */
    /* 0x100d2c688: fadd s3, s3, s4 */
    /* 0x100d2c68c: fmadd s2, s13, s2, s0 */
    /* 0x100d2c690: fadd s1, s2, s1 */
    /* 0x100d2c694: fcmp s11, s1 */
    /* 0x100d2c698: fccmp s11, s3, #8, ls */
    uint64_t v8_c69c = ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= (*(uint32_t *)((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + 0x3dcccccd)) ? 1 : 0) + *(uint32_t *)((x24 + x0) + -0x4))) ? 1 : 0);  /* 0x100d2c69c */
    /* 0x100d2c6a0: fsub s0, s11, s0 */
    /* 0x100d2c6a8: movi d1, #0000000000000000 */
    /* 0x100d2c6ac: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x24 + x0) + -0x8) = x0;  /* 0x100d2c6b0 */
    /* 0x100d2c6b4: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x298) = (v20_c638 > v8_c69c ? 1 : 0);  /* 0x100d2c6bc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (v20_c638 > v8_c69c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c6cc */
    /* 0x100d2c6d4: fsub s0, s11, s0 */
    /* 0x100d2c6d8: fsub s0, s0, s15 */
    /* 0x100d2c6dc: fdiv s0, s0, s10 */
    /* 0x100d2c6e0: fmov s1, #1.00000000 */
    /* 0x100d2c6e4: fcmp s0, s1 */
    /* 0x100d2c6e8: fcsel s1, s1, s0, gt */
    /* 0x100d2c6ec: fcmp s0, #0.0 */
    /* 0x100d2c6f0: movi d0, #0000000000000000 */
    /* 0x100d2c6f4: fcsel s0, s0, s1, mi */
L_100d2c6f8:;
    /* 0x100d2c6f8: fmov s1, #1.00000000 */
    /* 0x100d2c6fc: fsub s1, s1, s0 */
    /* 0x100d2c708: fcsel s0, s0, s1, eq */
L_100d2c70c:;
    uint64_t v10_c72c = (0x28120000 & ~ (a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8)))) | (a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8))) & ~ 0x28120000;  /* 0x100d2c72c */
    uint64_t v8_c744 = (*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x8)))) | (*(uint32_t *)((x24 + x0) + -0x8)) | ~ (a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8)));  /* 0x100d2c744 */
    /* 0x100d2c74c: ccmn w8, #1, #0, eq */
    uint64_t v8_c750 = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x8)))) | (*(uint32_t *)((x24 + x0) + -0x8)) & 0x28120000 == v10_c72c ? 1 : 0);  /* 0x100d2c750 */
    *(uint64_t *)(frame + 0xd8) = v8_c750;  /* 0x100d2c754 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_c750));  /* unresolved indirect jump */  /* 0x100d2c764 */
    /* 0x100d2c778: fmov s1, s8 */
    /* 0x100d2c77c: fmov s2, s9 */
    uint64_t t_c780 = sub_100d6b944(a2, a4, a2, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2c780 */
    /* 0x100d2c790: ccmp w8, #8, #0, eq */
    *(uint64_t *)(frame + 0xc8) = (a7 == (*(uint32_t *)((x24 + x0) + -0x8)) ? 1 : 0);  /* 0x100d2c798 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)((x24 + x0) + -0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c7a8 */
    *(uint64_t *)(frame + 0xa8) = ((*(uint64_t *)(a3)) == t_c780 ? 1 : 0);  /* 0x100d2c7c0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint64_t *)(a3)) == t_c780 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c7d0 */
    /* 0x100d2c7d4: fcmp s10, #0.0 */
    /* 0x100d2c7d8: fmov s0, #1.00000000 */
    /* 0x100d2c7dc: fmov s1, #-1.00000000 */
    /* 0x100d2c7e0: fcsel s0, s1, s0, mi */
    /* 0x100d2c7e4: fdiv s0, s0, s11 */
    /* 0x100d2c7e8: fmov s1, #10.00000000 */
    /* 0x100d2c7ec: fmul s1, s0, s1 */
    /* 0x100d2c7f4: fcsel s0, s1, s0, ne */
    /* 0x100d2c7fc: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c800 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c808 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2c81c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c82c */
    uint64_t t_c838 = sub_100d6baf4(a6, a2, t_c780, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2c838 */
    *(uint64_t *)(frame + 0xa8) = ((*(uint64_t *)(a3)) == t_c838 ? 1 : 0);  /* 0x100d2c854 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint64_t *)(a3)) == t_c838 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c864 */
    *(uint64_t *)(a3) = t_c838;  /* 0x100d2c86c */
    /* 0x100d2c874: fmov s0, #1.00000000 */
    /* 0x100d2c878: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x88) = ((*(uint64_t *)(a3)) < 0 ? 1 : 0);  /* 0x100d2c880 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint64_t *)(a3)) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c890 */
    /* 0x100d2c898: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1d8) = t_c404;  /* 0x100d2c8a0 */
    /* 0x100d2c8ac: fdiv s0, s10, s0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + t_c404));  /* unresolved indirect jump */  /* 0x100d2c8b8 */
    /* 0x100d2c8bc: fmov s1, #10.00000000 */
    /* 0x100d2c8c0: fmul s1, s0, s1 */
    /* 0x100d2c8c8: fcsel s0, s1, s0, ne */
    /* 0x100d2c8d0: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c8d4 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c8dc */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2c8f0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c900 */
    /* 0x100d2c904: fmov s1, #10.00000000 */
    /* 0x100d2c908: fdiv s0, s0, s1 */
    /* 0x100d2c90c: fmul s1, s0, s1 */
    /* 0x100d2c914: fcsel s0, s1, s0, ne */
    /* 0x100d2c91c: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c920 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c928 */
    *(uint64_t *)(frame + 0x178) = ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2c93c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c94c */
    /* ldrb w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x168) = x0;  /* 0x100d2c954 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2c964 */
    uint64_t t_c968 = sub_100d9e5a0(t_c838, a2, t_c838, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2c968 */
    /* 0x100d2c970: fmov s0, #1.00000000 */
    /* 0x100d2c974: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x88) = ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2c97c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c98c */
    *(uint64_t *)(frame + 0x148) = *(uint8_t *)(a2);  /* 0x100d2c998 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)(a2)));  /* unresolved indirect jump */  /* 0x100d2c9a8 */
    /* 0x100d2c9ac: fmov s0, #1.00000000 */
    /* 0x100d2c9b0: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x88) = ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2c9b8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2c9c8 */
    /* 0x100d2c9e0: fmov s0, s8 */
    /* 0x100d2c9e4: fmov s1, s9 */
    uint64_t t_c9e8 = sub_100d6b798(a2, *(uint64_t *)(a3), t_c838, a5, a7 ubfx x0, a5);  /* 0x100d2c9e8 */
    /* 0x100d2c9f8: fmov s1, #1.00000000 */
    /* 0x100d2c9fc: fsub s1, s1, s0 */
    /* 0x100d2ca00: fcsel s0, s0, s1, eq */
    /* 0x100d2ca04: fsub s1, s14, s15 */
    /* 0x100d2ca08: fmadd s0, s1, s0, s15 */
    *(uint64_t *)(frame + 0x68) = ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)(a2 + -0x4)) ? 1 : 0);  /* 0x100d2ca0c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)(a2 + -0x4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2ca1c */
    /* 0x100d2ca28: fmov s2, #2.00000000 */
    /* 0x100d2ca2c: fadd s1, s1, s2 */
    /* 0x100d2ca30: fmov s2, #0.50000000 */
    /* 0x100d2ca38: fmadd s3, s3, s2, s0 */
    /* 0x100d2ca40: fmov s5, #-2.00000000 */
    /* 0x100d2ca44: fadd s4, s4, s5 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca48 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca48 */
    /* 0x100d2ca4c: fmadd s0, s13, s2, s0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca50 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca50 */
    goto L_100d2ca8c;  /* 0x100d2ca54 */
L_100d2ca58:;
    /* 0x100d2ca58: fmov s1, #0.50000000 */
    /* 0x100d2ca60: fmadd s2, s2, s1, s0 */
    /* 0x100d2ca6c: fmov s4, #2.00000000 */
    /* 0x100d2ca70: fadd s3, s3, s4 */
    /* 0x100d2ca74: fmadd s0, s13, s1, s0 */
    /* 0x100d2ca7c: fmov s4, #-2.00000000 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca80 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca80 */
    /* 0x100d2ca84: fadd s1, s1, s4 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca88 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca88 */
L_100d2ca8c:;
    return *(uint32_t *)(a2 + -0x4);  /* 0x100d2cabc */
    /* 0x100d2cad8: fmov s0, s8 */
    /* 0x100d2cadc: fmov s1, s9 */
    uint64_t t_cae0 = sub_100d6b798(*(uint32_t *)(frame + 0x3b8), *(uint64_t *)(*(uint64_t *)(frame + 0x3bc)), t_c838, *(uint64_t *)(frame + 0x3cc), a7 ubfx x0, a5);  /* 0x100d2cae0 */
    /* 0x100d2cae4: fmov s11, s0 */
    /* 0x100d2cae8: fmov s0, #1.00000000 */
    /* 0x100d2caec: fcmp s11, s0 */
    /* 0x100d2caf4: fcmp s10, #0.0 */
    uint64_t v8_caf8 = ((a7 | 0x100000) & (a7 ^ 0xffefffff) <= (*(uint32_t *)(a2 + -0x4)) ? 0 : ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= (*(uint32_t *)(a2 + -0x4)) ? 1 : 0));  /* 0x100d2caf8 */
    *(uint64_t *)(frame + 0x4d8) = v8_caf8;  /* 0x100d2cafc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_caf8));  /* unresolved indirect jump */  /* 0x100d2cb0c */
    /* 0x100d2cb10: fcmp s11, #0.0 */
    /* 0x100d2cb18: fcmp s10, #0.0 */
    uint64_t v8_cb1c = ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= 0 ? 0 : ((a7 | 0x100000) & (a7 ^ 0xffefffff) <= (*(uint32_t *)(a2 + -0x4)) ? 1 : 0));  /* 0x100d2cb1c */
    *(uint64_t *)(frame + 0x4c8) = v8_cb1c;  /* 0x100d2cb20 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_cb1c));  /* unresolved indirect jump */  /* 0x100d2cb30 */
    /* 0x100d2cb34: fadd s0, s10, s11 */
    /* 0x100d2cb38: fmov s1, #1.00000000 */
    /* 0x100d2cb3c: fcmp s0, s1 */
    /* 0x100d2cb40: fcsel s1, s1, s0, gt */
    /* 0x100d2cb44: fcmp s0, #0.0 */
    /* 0x100d2cb48: movi d0, #0000000000000000 */
    /* 0x100d2cb4c: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x3a0) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2cb54 */
    /* 0x100d2cb60: fmov s1, s8 */
    /* 0x100d2cb64: fmov s2, s9 */
    uint64_t t_cb68 = sub_100d6b944(*(uint32_t *)(frame + 0x3b8), *(uint64_t *)(frame + 0x3c4), t_c838, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2cb68 */
    /* 0x100d2cb78: ccmp w8, #8, #0, eq */
    *(uint64_t *)(frame + 0x4b8) = (a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d2cb80 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2cb90 */
    goto L_100d2cbd0;  /* 0x100d2cb94 */
L_100d2cb98:;
    *(uint64_t *)(a2 + -0x4) = 0;  /* 0x100d2cb9c */
    *(uint8_t *)(a2) = 0;  /* 0x100d2cba0 */
    /* 0x100d2cba4: fcmp s12, s0 */
    *(uint64_t *)(frame + 0x428) = (a7 < 0 ? 1 : 0);  /* 0x100d2cbac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x42c)) + (a7 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2cbbc */
    uint64_t t_cbc8 = sub_100d6baf4(*(uint64_t *)(frame + 0x3a4), *(uint32_t *)(frame + 0x3b8), t_cb68, a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2cbc8 */
L_100d2cbd0:;
    /* 0x100d2cbe0: fmov s0, s8 */
    /* 0x100d2cbe4: fmov s1, s9 */
    uint64_t t_cbe8 = sub_100d6b798(*(uint32_t *)(frame + 0x3b8), t_cbc8, *(uint64_t *)(frame + 0x3c4), a7 ubfx x0, a7 ubfx x0, a5);  /* 0x100d2cbe8 */
    /* 0x100d2cbec: fsub s0, s0, s11 */
    /* 0x100d2cbf4: fcmp s0, s10 */
    /* 0x100d2cc00: fcmp s10, #0.0 */
    /* 0x100d2cc0c: fcsel s0, s0, s10, ne */
    /* 0x100d2cc10: fsub s0, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2cc14 */
    *(uint8_t *)(a2) = 0;  /* 0x100d2cc18 */
    goto L_100d2c70c;  /* 0x100d2cc20 */
}

// ---- 0x100d2cc24..0x100d2daf8 (949 insns) ----
uint64_t sub_100d2cc24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4d0];
    uint64_t t_d000;
    uint64_t t_d0a8;
    uint64_t t_d1ac;
    uint64_t t_d1fc;
    uint64_t t_d218;
    uint64_t t_d23c;
    uint64_t t_d348;
    uint64_t t_d3b4;
    uint64_t t_d48c;
    uint64_t t_d5b0;
    uint64_t t_d5e0;
    uint64_t t_d7c8;
    uint64_t t_d858;
    uint64_t t_d950;
    uint64_t t_d9ec;
    uint64_t t_da20;
    uint64_t t_da4c;
    uint64_t v0_d1f8;
    uint64_t v0_d214;
    uint64_t v8_d14c;
    uint64_t v8_d224;
    uint64_t v8_d308;
    uint64_t v8_d364;
    uint64_t v8_d3a4;
    uint64_t v8_d3cc;
    uint64_t v8_d3fc;
    uint64_t v8_d428;
    uint64_t v8_d448;
    uint64_t v8_d50c;
    uint64_t v8_d560;
    uint64_t v8_d57c;
    uint64_t v8_d5cc;
    uint64_t v8_d5f0;
    uint64_t v8_d668;
    uint64_t v8_d690;
    uint64_t v8_d740;
    uint64_t v8_d788;
    uint64_t v8_d974;
    uint64_t v8_d998;
    uint64_t v8_da0c;
    uint64_t v8_da74;
    uint64_t v8_da9c;
    uint64_t v8_dab8;
    uint64_t v9_ccd4;
    uint64_t v9_cce0;
    uint64_t v9_d12c;
L_100d2cc24:;
    /* 0x100d2cc64: fmov s8, s1 */
    /* 0x100d2cc68: fmov s9, s0 */
    *(uint64_t *)(frame + 0x378) = 0x101daee38;  /* 0x100d2cc7c */
    /* 0x100d2ccac: fsub s2, s8, s9 */
    /* 0x100d2ccb0: fsub s3, s9, s8 */
    /* 0x100d2ccb4: fcmp s9, s8 */
    /* 0x100d2ccb8: fcsel s10, s2, s3, mi */
    /* 0x100d2ccbc: fsub s2, s0, s1 */
    /* 0x100d2ccc0: fmov s3, #-4.00000000 */
    /* 0x100d2ccc4: fadd s14, s2, s3 */
    /* ldr s2, [x26 + 0xcd0] (untracked base) */
    /* 0x100d2cccc: fcmp s10, #0.0 */
    uint64_t v9_ccd4 = ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) < (*(uint32_t *)(a0 + (a5 ubfx 0x14))) ? 0 : ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != (*(uint32_t *)(a0 + (a5 ubfx 0x14))) ? 1 : 0));  /* 0x100d2ccd4 */
    uint64_t v9_cce0 = (v9_ccd4 & ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) == (*(uint32_t *)(a0 + (a5 ubfx 0x14))) ? 1 : 0) csinc 0) | ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) == (*(uint32_t *)(a0 + (a5 ubfx 0x14))) ? 1 : 0) csinc 0 ^ x0;  /* 0x100d2cce0 */
    *(uint64_t *)(frame + 0x374) = v9_cce0;  /* 0x100d2cce8 */
    *(uint64_t *)(frame + 0x368) = x0 + 0x101d9f000;  /* 0x100d2ccf4 */
    *(uint64_t *)(frame + 0x364) = x0;  /* 0x100d2ccfc */
    *(uint64_t *)(frame + 0x358) = x0 + 0x101dae000;  /* 0x100d2cd08 */
    *(uint64_t *)(frame + 0x348) = x0 + 0x101dae000;  /* 0x100d2cd14 */
    *(uint64_t *)(frame + 0x338) = x0 + 0x101d9f000;  /* 0x100d2cd18 */
    *(uint64_t *)(frame + 0x334) = x0;  /* 0x100d2cd20 */
    *(uint64_t *)(frame + 0x328) = x0 + 0x101d9f000;  /* 0x100d2cd24 */
    *(uint64_t *)(frame + 0x324) = x0;  /* 0x100d2cd2c */
    *(uint64_t *)(frame + 0x318) = x0 + 0x101dae000;  /* 0x100d2cd38 */
    *(uint64_t *)(frame + 0x308) = x0 + 0x101d9f000;  /* 0x100d2cd3c */
    *(uint64_t *)(frame + 0x304) = x0;  /* 0x100d2cd44 */
    *(uint64_t *)(frame + 0x2f8) = x0 + 0x101dae000;  /* 0x100d2cd50 */
    *(uint64_t *)(frame + 0x2e8) = x0 + 0x101dae000;  /* 0x100d2cd5c */
    *(uint64_t *)(frame + 0x2d8) = x0 + 0x101dae000;  /* 0x100d2cd68 */
    *(uint64_t *)(frame + 0x2c8) = x0 + 0x101dae000;  /* 0x100d2cd74 */
    *(uint64_t *)(frame + 0x2b8) = x0 + 0x101d9f000;  /* 0x100d2cd78 */
    *(uint64_t *)(frame + 0x2b4) = x0;  /* 0x100d2cd80 */
    *(uint64_t *)(frame + 0x2a8) = x0 + 0x101dae000;  /* 0x100d2cd8c */
    *(uint64_t *)(frame + 0x298) = x0 + 0x101d9f000;  /* 0x100d2cd90 */
    *(uint64_t *)(frame + 0x294) = x0;  /* 0x100d2cd98 */
    *(uint64_t *)(frame + 0x288) = x0 + 0x101dae000;  /* 0x100d2cda4 */
    *(uint64_t *)(frame + 0x278) = x0 + 0x101d9f000;  /* 0x100d2cda8 */
    *(uint64_t *)(frame + 0x274) = x0;  /* 0x100d2cdb4 */
    *(uint64_t *)(frame + 0x268) = x0 + 0x101d9f000;  /* 0x100d2cdc0 */
    *(uint64_t *)(frame + 0x264) = x0;  /* 0x100d2cdcc */
    *(uint64_t *)(frame + 0x258) = x0 + 0x101dae000;  /* 0x100d2cdd8 */
    *(uint64_t *)(frame + 0x248) = x0 + 0x101d9f000;  /* 0x100d2cde4 */
    *(uint64_t *)(frame + 0x244) = x0;  /* 0x100d2cdf0 */
    *(uint64_t *)(frame + 0x238) = x0 + 0x101dae000;  /* 0x100d2cdfc */
    *(uint64_t *)(frame + 0x228) = x0 + 0x101d9f000;  /* 0x100d2ce00 */
    *(uint64_t *)(frame + 0x224) = x0;  /* 0x100d2ce08 */
    *(uint64_t *)(frame + 0x218) = x0 + 0x101d9f000;  /* 0x100d2ce0c */
    *(uint64_t *)(frame + 0x214) = x0;  /* 0x100d2ce10 */
    *(uint64_t *)(frame + 0x208) = x0 + 0x101dae000;  /* 0x100d2ce1c */
    *(uint64_t *)(frame + 0x1f8) = x0 + 0x101d9f000;  /* 0x100d2ce20 */
    *(uint64_t *)(frame + 0x1f4) = x0;  /* 0x100d2ce28 */
    *(uint64_t *)(frame + 0x1e8) = x0 + 0x101dae000;  /* 0x100d2ce34 */
    *(uint64_t *)(frame + 0x1d8) = x0 + 0x101dae000;  /* 0x100d2ce40 */
    *(uint64_t *)(frame + 0x1c8) = x0 + 0x101dae000;  /* 0x100d2ce4c */
    *(uint64_t *)(frame + 0x1b8) = x0 + 0x101d9f000;  /* 0x100d2ce50 */
    *(uint64_t *)(frame + 0x1b4) = x0;  /* 0x100d2ce58 */
    *(uint64_t *)(frame + 0x1a8) = x0 + 0x101dae000;  /* 0x100d2ce64 */
    *(uint64_t *)(frame + 0x198) = x0 + 0x101d9f000;  /* 0x100d2ce68 */
    *(uint64_t *)(frame + 0x194) = x0;  /* 0x100d2ce6c */
    *(uint64_t *)(frame + 0x188) = x0 + 0x101d9f000;  /* 0x100d2ce70 */
    *(uint64_t *)(frame + 0x184) = x0;  /* 0x100d2ce74 */
    *(uint64_t *)(frame + 0x178) = x0 + 0x101d9f000;  /* 0x100d2ce78 */
    *(uint64_t *)(frame + 0x174) = x0;  /* 0x100d2ce7c */
    *(uint64_t *)(frame + 0x168) = x0 + 0x101dae000;  /* 0x100d2ce88 */
    *(uint64_t *)(frame + 0x158) = x0 + 0x101dae000;  /* 0x100d2ce94 */
    *(uint64_t *)(frame + 0x148) = x0 + 0x101d9f000;  /* 0x100d2ce98 */
    *(uint64_t *)(frame + 0x144) = x0;  /* 0x100d2ce9c */
    *(uint64_t *)(frame + 0x138) = x0 + 0x101dae000;  /* 0x100d2ceb0 */
    *(uint64_t *)(frame + 0x128) = x0 + 0x101dae000;  /* 0x100d2ceb4 */
    *(uint64_t *)(frame + 0x118) = x0 + 0x101dae000;  /* 0x100d2cec8 */
    *(uint64_t *)(frame + 0x108) = x0 + 0x101dae000;  /* 0x100d2cecc */
    *(uint64_t *)(frame + 0xf8) = x0 + 0x101d9f000;  /* 0x100d2ced0 */
    *(uint64_t *)(frame + 0xf4) = x0;  /* 0x100d2ced8 */
    *(uint64_t *)(frame + 0xe8) = x0 + 0x101d9f000;  /* 0x100d2cedc */
    *(uint64_t *)(frame + 0xe4) = x0;  /* 0x100d2cee0 */
    *(uint64_t *)(frame + 0xd8) = x0 + 0x101d9f000;  /* 0x100d2cee4 */
    *(uint64_t *)(frame + 0xd4) = x0;  /* 0x100d2cee8 */
    *(uint64_t *)(frame + 0xc8) = x0 + 0x101dae000;  /* 0x100d2cef4 */
    *(uint64_t *)(frame + 0xb8) = x0 + 0x101dae000;  /* 0x100d2cf00 */
    *(uint64_t *)(frame + 0xa8) = x0 + 0x101d9f000;  /* 0x100d2cf04 */
    *(uint64_t *)(frame + 0xa4) = x0;  /* 0x100d2cf0c */
    *(uint64_t *)(frame + 0x98) = x0 + 0x101dae000;  /* 0x100d2cf18 */
    *(uint64_t *)(frame + 0x88) = x0 + 0x101d9f000;  /* 0x100d2cf1c */
    *(uint64_t *)(frame + 0x84) = x0;  /* 0x100d2cf28 */
    *(uint64_t *)(frame + 0x78) = x0 + 0x101dae000;  /* 0x100d2cf2c */
    *(uint64_t *)(frame + 0x68) = x0 + 0x101d9f000;  /* 0x100d2cf30 */
    *(uint64_t *)(frame + 0x64) = x0;  /* 0x100d2cf40 */
    *(uint64_t *)(frame + 0x58) = x0 + 0x101dae000;  /* 0x100d2cf44 */
    *(uint64_t *)(frame + 0x48) = x0 + 0x101d9f000;  /* 0x100d2cf48 */
    *(uint64_t *)(frame + 0x44) = x0;  /* 0x100d2cf4c */
    *(uint64_t *)(frame + 0x38) = x0 + 0x101d9f000;  /* 0x100d2cf50 */
    *(uint64_t *)(frame + 0x34) = x0;  /* 0x100d2cf54 */
    *(uint64_t *)(frame + 0x20) = a4;  /* 0x100d2cf58 */
    *(uint64_t *)(frame + 0x28) = a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)));  /* 0x100d2cf5c */
    goto *(dispatch_101daee38[v9_cce0]);  /* table 101daee38, 64 entries; first: 0x100d2cf68, 0x100d2d008, 0x100d2d068, 0x100d2cfb4, 0x100d2cff8, 0x100d2d098 ... */  /* 0x100d2cf64 */
    /* 0x100d2cf70: fcmp s2, s14 */
    /* 0x100d2cf74: fcsel s15, s2, s14, mi */
    /* 0x100d2cf78: fsub s12, s14, s15 */
    /* 0x100d2cf7c: fmov s2, #2.00000000 */
    /* 0x100d2cf80: fadd s1, s1, s2 */
    /* 0x100d2cf84: fmov s2, #0.50000000 */
    /* 0x100d2cf88: fmadd s13, s15, s2, s1 */
    /* 0x100d2cf8c: fmov s1, #-2.00000000 */
    /* 0x100d2cf90: fadd s0, s0, s1 */
    /* 0x100d2cf94: fneg s1, s15 */
    /* 0x100d2cf98: fmsub s0, s15, s2, s0 */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100d2cf9c */
    *(uint64_t *)(frame + 0x34) = x0;  /* 0x100d2cf9c */
    *(uint64_t *)(frame + 0x354) = ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0);  /* 0x100d2cfa0 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2cfb0 */
    *(uint64_t *)(frame + 0x10) = a5 ubfx 0x14;  /* 0x100d2cfb4 */
    *(uint64_t *)(frame + 0x1c) = a5;  /* 0x100d2cfbc */
    *(uint64_t *)(frame + 0x344) = ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != x0 ? 1 : 0);  /* 0x100d2cfe4 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2cff4 */
    uint64_t t_d000 = sub_100d31b48(a4, x0, a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d000 */
    goto L_100d2d09c;  /* 0x100d2d004 */
L_100d2d008:;
    /* 0x100d2d008: fmov s3, #1.00000000 */
    /* 0x100d2d00c: fadd s3, s10, s3 */
    /* 0x100d2d010: fdiv s3, s14, s3 */
    /* 0x100d2d014: fcmp s3, s2 */
    /* 0x100d2d018: fcsel s2, s3, s2, ge */
    /* 0x100d2d024: fcmp s2, s14 */
    /* 0x100d2d028: fcsel s15, s2, s14, mi */
    /* 0x100d2d02c: fsub s12, s14, s15 */
    /* 0x100d2d030: fmov s2, #2.00000000 */
    /* 0x100d2d034: fadd s1, s1, s2 */
    /* 0x100d2d038: fmov s2, #0.50000000 */
    /* 0x100d2d03c: fmadd s13, s15, s2, s1 */
    /* 0x100d2d040: fmov s1, #-2.00000000 */
    /* 0x100d2d044: fadd s0, s0, s1 */
    /* 0x100d2d048: fneg s1, s15 */
    /* 0x100d2d04c: fmsub s0, s15, s2, s0 */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100d2d050 */
    *(uint64_t *)(frame + 0x34) = x0;  /* 0x100d2d050 */
    *(uint64_t *)(frame + 0x354) = ((a5 & x0) != x0 ? 1 : 0);  /* 0x100d2d054 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a5 & x0) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d064 */
    /* 0x100d2d06c: movi d3, #0000000000000000 */
    *(uint64_t *)(frame + 0x314) = ((*(uint32_t *)((x26 + x0) + x0)) == x0 ? 1 : 0);  /* 0x100d2d080 */
    /* 0x100d2d08c: movi d11, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) + x0)) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d094 */
L_100d2d09c:;
    /* 0x100d2d09c: scvtf s1, w0 */
    uint64_t t_d0a8 = (uint64_t)_powf(x0, x0, a2);  /* 0x100d2d0a8 */
    /* 0x100d2d0ac: fmov s3, s0 */
    *(uint64_t *)(frame + 0x314) = ((*(uint32_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d2d0dc */
    /* 0x100d2d0e0: fmov s1, #0.50000000 */
    /* 0x100d2d0e4: fmul s0, s0, s1 */
    /* 0x100d2d0e8: fmov s1, #1.00000000 */
    /* 0x100d2d0ec: fmaxnm s1, s12, s1 */
    /* 0x100d2d0f0: fdiv s11, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d118 */
    uint64_t v9_d12c = ((*(uint32_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d12c */
    *(uint64_t *)(frame + 0x2f4) = v9_d12c;  /* 0x100d2d130 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v9_d12c));  /* unresolved indirect jump */  /* 0x100d2d140 */
    uint64_t v8_d14c = ((*(uint32_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d14c */
    *(uint64_t *)(frame + 0x2e4) = v8_d14c;  /* 0x100d2d150 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_d14c));  /* unresolved indirect jump */  /* 0x100d2d160 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)((x26 + x0) + 0x3dcccccd);  /* 0x100d2d164 */
    /* ldrb w8, [x260] (untracked base) */
    *(uint64_t *)(frame + 0x254) = x0;  /* 0x100d2d16c */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x100d2d178 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x100d2d178 */
    *(uint64_t *)(frame + 0x8) = x26 + x0;  /* 0x100d2d17c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + x0));  /* unresolved indirect jump */  /* 0x100d2d184 */
    /* 0x100d2d188: fmov s11, s3 */
    *(uint64_t *)(frame + 0x234) = ((a5 & x0) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d194 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a5 & x0) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d1a4 */
    uint64_t t_d1ac = sub_100df6eb0(*(uint32_t *)((x26 + x0) + 0x3dcccccd), a1, a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d1ac */
    /* 0x100d2d1b0: fneg s12, s0 */
    /* 0x100d2d1b4: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x204) = ((a5 & x0) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d1bc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a5 & x0) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d1cc */
    uint64_t v0_d1f8 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x26 + x0) + 0x3dcccccd) : *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d1f8 */
    uint64_t t_d1fc = sub_100dec454(v0_d1f8, a1, a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d1fc */
    uint64_t v0_d214 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x26 + x0) + 0x3dcccccd) : *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d214 */
    uint64_t t_d218 = sub_100dec454(v0_d214, a1, a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d218 */
    *(uint64_t *)(frame + 0x1e4) = ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d21c */
    uint64_t v8_d224 = *(uint64_t *)((x0 + 0x101dae000) + ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0));  /* 0x100d2d224 */
    goto *(v8_d224);  /* unresolved indirect jump */  /* 0x100d2d22c */
    uint64_t t_d23c = sub_100d31b48(a4, *(uint32_t *)((x26 + x0) + 0x3dcccccd), a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d23c */
    *(uint64_t *)(frame + 0x1d4) = (t_d23c > (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d24c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_d23c > (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d25c */
    /* 0x100d2d260: fabs s0, s10 */
    /* 0x100d2d268: fmov s1, w8 */
    /* 0x100d2d26c: fcmp s0, s1 */
    /* 0x100d2d270: movi d0, #0000000000000000 */
    /* 0x100d2d274: fccmp s10, s0, #4, ls */
    *(uint64_t *)(frame + 0x1a4) = (t_d23c != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0) | t_d1fc;  /* 0x100d2d280 */
    /* 0x100d2d290: fmov s3, s11 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + (t_d23c != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0) | t_d1fc));  /* unresolved indirect jump */  /* 0x100d2d2a0 */
    /* 0x100d2d2a8: fmov s0, w8 */
    /* 0x100d2d2ac: fdiv s0, s12, s0 */
    /* 0x100d2d2b0: fmov s1, #10.00000000 */
    /* 0x100d2d2b4: fmul s1, s0, s1 */
    /* 0x100d2d2bc: fcsel s0, s1, s0, ne */
    /* 0x100d2d2c8: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d2cc */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d2d4 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2d2e8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d2fc */
    uint64_t v8_d308 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d308 */
    *(uint64_t *)(frame + 0x2d4) = v8_d308;  /* 0x100d2d30c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_d308));  /* unresolved indirect jump */  /* 0x100d2d31c */
    *(uint64_t *)(frame + 0x2c4) = *(uint8_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d328 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + *(uint8_t *)((x26 + x0) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d2d338 */
    /* 0x100d2d344: fmov s10, s3 */
    uint64_t t_d348 = sub_100d9e5a0(*(uint32_t *)((x26 + x0) + 0x3dcccccd), *(uint32_t *)((x26 + x0) + 0x3dcccccd), a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d348 */
    /* 0x100d2d34c: fmov s3, s10 */
    /* 0x100d2d35c: fmov s0, #1.00000000 */
    /* 0x100d2d360: fcmp s14, s0 */
    uint64_t v8_d364 = ((*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d2d364 */
    *(uint64_t *)(frame + 0x74) = v8_d364;  /* 0x100d2d368 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_d364));  /* unresolved indirect jump */  /* 0x100d2d378 */
    *(uint64_t *)(a6) = *(uint64_t *)(a0);  /* 0x100d2d380 */
    *(uint64_t *)(a6 + 0x8) = *(uint64_t *)(a0);  /* 0x100d2d380 */
    goto L_100d2d8f8;  /* 0x100d2d384 */
L_100d2d388:;
    /* 0x100d2d388: fmov s11, s3 */
    *(uint64_t *)((x26 + x0) + -0x4) = 0;  /* 0x100d2d38c */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2d390 */
    *(uint64_t *)(frame + 0x234) = ((a5 & x0) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d39c */
    uint64_t v8_d3a4 = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x180)) + ((a5 & x0) == (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0));  /* 0x100d2d3a4 */
    goto *(v8_d3a4);  /* unresolved indirect jump */  /* 0x100d2d3ac */
    uint64_t t_d3b4 = sub_100df6eb0(*(uint32_t *)((x26 + x0) + 0x3dcccccd), *(uint32_t *)((x26 + x0) + 0x3dcccccd), a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d3b4 */
    /* 0x100d2d3b8: fmov s12, s0 */
    /* 0x100d2d3bc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x204) = ((a5 & x0) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2d3c4 */
    uint64_t v8_d3cc = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x150)) + ((a5 & x0) != (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) ? 1 : 0));  /* 0x100d2d3cc */
    goto *(v8_d3cc);  /* unresolved indirect jump */  /* 0x100d2d3d4 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2d3f4 */
    uint64_t v8_d3fc = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xb0)) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2d3fc */
    /* 0x100d2d400: fmov s3, s11 */
    goto *(v8_d3fc);  /* unresolved indirect jump */  /* 0x100d2d40c */
    *(uint64_t *)(frame + 0x2a4) = *(uint8_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) + *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d420 */
    uint64_t v8_d428 = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x1f0)) + *(uint8_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + 0x3dcccccd)) + *(uint32_t *)((x26 + x0) + 0x3dcccccd)));  /* 0x100d2d428 */
    *(uint64_t *)(frame + 0x1c) = *(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d42c */
    goto *(v8_d428);  /* unresolved indirect jump */  /* 0x100d2d434 */
    /* 0x100d2d438: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x284) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) > a1 ? 1 : 0);  /* 0x100d2d440 */
    uint64_t v8_d448 = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x1d0)) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) > a1 ? 1 : 0));  /* 0x100d2d448 */
    goto *(v8_d448);  /* unresolved indirect jump */  /* 0x100d2d450 */
    /* 0x100d2d454: movi d0, #0000000000000000 */
    goto L_100d2d540;  /* 0x100d2d458 */
L_100d2d45c:;
    /* 0x100d2d46c: fmov s1, s9 */
    /* 0x100d2d470: fmov s2, s8 */
    /* 0x100d2d474: fmov s4, s11 */
    /* 0x100d2d478: fmov s11, s3 */
    uint64_t t_d48c = sub_100d6bccc(a2, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) ? 1 : 0), a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d48c */
    /* 0x100d2d4a0: fmov s1, #1.00000000 */
    /* 0x100d2d4a4: fsub s2, s1, s0 */
    /* 0x100d2d4ac: fcsel s0, s0, s2, eq */
    /* 0x100d2d4b4: fsub s2, s2, s13 */
    /* 0x100d2d4b8: fmadd s0, s2, s0, s13 */
    /* 0x100d2d4bc: fmov s2, #0.50000000 */
    /* 0x100d2d4c0: fmadd s3, s3, s2, s0 */
    /* 0x100d2d4c4: fmov s4, #-1.00000000 */
    /* 0x100d2d4c8: fadd s3, s3, s4 */
    /* 0x100d2d4cc: fmadd s2, s15, s2, s0 */
    /* 0x100d2d4d0: fadd s1, s2, s1 */
    /* 0x100d2d4d4: fsub s0, s10, s0 */
    /* 0x100d2d4e0: movi d2, #0000000000000000 */
    /* 0x100d2d4e4: fcsel s0, s2, s0, ne */
    /* 0x100d2d4e8: fcmp s10, s1 */
    /* 0x100d2d4ec: fccmp s10, s3, #8, ls */
    /* 0x100d2d4f0: fmov s3, s11 */
    /* 0x100d2d4f4: fcsel s0, s0, s2, ge */
    *(uint64_t *)((x26 + x0) + -0x8) = x0;  /* 0x100d2d4f8 */
    /* 0x100d2d4fc: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x284) = ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) > x0 ? 1 : 0);  /* 0x100d2d504 */
    uint64_t v8_d50c = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x1d0)) + ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) > x0 ? 1 : 0));  /* 0x100d2d50c */
    goto *(v8_d50c);  /* unresolved indirect jump */  /* 0x100d2d514 */
    /* 0x100d2d51c: fsub s0, s10, s0 */
    /* 0x100d2d520: fsub s0, s0, s13 */
    /* 0x100d2d524: fdiv s0, s0, s12 */
    /* 0x100d2d528: fmov s1, #1.00000000 */
    /* 0x100d2d52c: fcmp s0, s1 */
    /* 0x100d2d530: fcsel s1, s1, s0, gt */
    /* 0x100d2d534: fcmp s0, #0.0 */
    /* 0x100d2d538: movi d0, #0000000000000000 */
    /* 0x100d2d53c: fcsel s0, s0, s1, mi */
L_100d2d540:;
    /* 0x100d2d544: fmov s1, #1.00000000 */
    /* 0x100d2d548: fsub s1, s1, s0 */
    /* 0x100d2d550: fcsel s0, s0, s1, eq */
    uint64_t v8_d560 = (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x8)))) ^ (*(uint32_t *)((x26 + x0) + -0x8)) & (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x8))));  /* 0x100d2d560 */
    *(uint64_t *)(frame + 0xc4) = ((v8_d560 | (a5 & (*(uint32_t *)((x26 + x0) + -0x8)))) == (*(uint32_t *)((x26 + x0) + -0x8)) ? 1 : 0);  /* 0x100d2d574 */
    uint64_t v8_d57c = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x10)) + ((v8_d560 | (a5 & (*(uint32_t *)((x26 + x0) + -0x8)))) == (*(uint32_t *)((x26 + x0) + -0x8)) ? 1 : 0));  /* 0x100d2d57c */
    goto *(v8_d57c);  /* unresolved indirect jump */  /* 0x100d2d588 */
    /* 0x100d2d59c: fmov s1, s9 */
    /* 0x100d2d5a0: fmov s2, s8 */
    /* 0x100d2d5a4: fmov s10, s3 */
    /* 0x100d2d5a8: fmov s4, s11 */
    uint64_t t_d5b0 = sub_100d6c040(a2, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) ? 1 : 0), a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d5b0 */
    *(uint64_t *)(frame + 0xb4) = (a5 ubfx (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd)))) csinc 0;  /* 0x100d2d5c4 */
    uint64_t v8_d5cc = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0)) + (a5 ubfx (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd)))) csinc 0);  /* 0x100d2d5cc */
    goto *(v8_d5cc);  /* unresolved indirect jump */  /* 0x100d2d5d4 */
    uint64_t t_d5e0 = sub_100d6c360(a4, a2, a2, a5 ubfx 0x14, a4, a5);  /* 0x100d2d5e0 */
    /* 0x100d2d5ec: fcmp s1, s0 */
    uint64_t v8_d5f0 = ((a2 & (*(uint32_t *)(a0 + (a5 ubfx 0x14)))) != (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) ? 1 : 0);  /* 0x100d2d5f0 */
    *(uint64_t *)(frame + 0x94) = v8_d5f0;  /* 0x100d2d5f4 */
    /* 0x100d2d608: fmov s3, s10 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + v8_d5f0));  /* unresolved indirect jump */  /* 0x100d2d610 */
    /* 0x100d2d614: fcmp s12, #0.0 */
    /* 0x100d2d618: fmov s0, #1.00000000 */
    /* 0x100d2d61c: fmov s1, #-1.00000000 */
    /* 0x100d2d620: fcsel s0, s1, s0, mi */
    /* 0x100d2d624: fdiv s0, s0, s10 */
    /* 0x100d2d628: fmov s1, #10.00000000 */
    /* 0x100d2d62c: fmul s1, s0, s1 */
    /* 0x100d2d634: fcsel s0, s1, s0, ne */
    /* 0x100d2d640: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d644 */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d64c */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == (x0 + 0x101dae000) ? 1 : 0);  /* 0x100d2d660 */
    uint64_t v8_d668 = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xb0)) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == (x0 + 0x101dae000) ? 1 : 0));  /* 0x100d2d668 */
    goto *(v8_d668);  /* unresolved indirect jump */  /* 0x100d2d674 */
    /* 0x100d2d680: fcmp s1, s0 */
    *(uint64_t *)(frame + 0x94) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) != (x0 + 0x101dae000) ? 1 : 0);  /* 0x100d2d688 */
    uint64_t v8_d690 = *(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) != (x0 + 0x101dae000) ? 1 : 0));  /* 0x100d2d690 */
    /* 0x100d2d69c: fmov s3, s10 */
    goto *(v8_d690);  /* unresolved indirect jump */  /* 0x100d2d6a4 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100d2d6a8 */
    /* 0x100d2d6b0: fmov s0, #1.00000000 */
    /* 0x100d2d6b4: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2d6bc */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d6cc */
    /* 0x100d2d6d4: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1c4) = t_d1fc;  /* 0x100d2d6d8 */
    /* 0x100d2d6e4: fdiv s0, s12, s0 */
    /* 0x100d2d6ec: fmov s3, s11 */
    goto *(*(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x110)) + t_d1fc));  /* unresolved indirect jump */  /* 0x100d2d6fc */
    /* 0x100d2d700: fmov s1, #10.00000000 */
    /* 0x100d2d704: fmul s1, s0, s1 */
    /* 0x100d2d70c: fcsel s0, s1, s0, ne */
    /* 0x100d2d718: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d71c */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d724 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2d738 */
    uint64_t v8_d740 = *(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xb0)) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2d740 */
    goto *(v8_d740);  /* unresolved indirect jump */  /* 0x100d2d74c */
    /* 0x100d2d750: fmov s1, #10.00000000 */
    /* 0x100d2d754: fdiv s0, s0, s1 */
    /* 0x100d2d758: fmul s1, s0, s1 */
    /* 0x100d2d760: fcsel s0, s1, s0, ne */
    /* 0x100d2d76c: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d770 */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d778 */
    uint64_t v8_d788 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == (*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xb0)) ? 1 : 0);  /* 0x100d2d788 */
    *(uint64_t *)(frame + 0x164) = v8_d788;  /* 0x100d2d78c */
    goto *(*(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xb0)) + v8_d788));  /* unresolved indirect jump */  /* 0x100d2d7a0 */
    *(uint64_t *)(frame + 0x154) = *(uint8_t *)(a5 + *(uint32_t *)(a3));  /* 0x100d2d7a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0xa0)) + *(uint8_t *)(a5 + *(uint32_t *)(a3))));  /* unresolved indirect jump */  /* 0x100d2d7b8 */
    /* 0x100d2d7c4: fmov s10, s3 */
    uint64_t t_d7c8 = sub_100d9e5a0(*(uint32_t *)(a3), a2, (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2d7c8 */
    /* 0x100d2d7cc: fmov s3, s10 */
    /* 0x100d2d7dc: fmov s0, #1.00000000 */
    /* 0x100d2d7e0: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2d7e8 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d7f8 */
    *(uint64_t *)(frame + 0x134) = *(uint8_t *)(x26 + x0);  /* 0x100d2d804 */
    goto *(*(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0 + 0x80)) + *(uint8_t *)(x26 + x0)));  /* unresolved indirect jump */  /* 0x100d2d814 */
    /* 0x100d2d818: fmov s0, #1.00000000 */
    /* 0x100d2d81c: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2d824 */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d834 */
    /* 0x100d2d84c: fmov s1, s9 */
    /* 0x100d2d850: fmov s2, s8 */
    /* 0x100d2d854: fmov s4, s11 */
    uint64_t t_d858 = sub_100d6bccc((a5 + (a5 | x0)) + x0, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) ? 1 : 0), (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2d858 */
    /* 0x100d2d864: fmov s1, #1.00000000 */
    /* 0x100d2d868: fsub s1, s1, s0 */
    /* 0x100d2d86c: fcsel s0, s0, s1, eq */
    /* 0x100d2d874: fsub s1, s1, s13 */
    /* 0x100d2d878: fmadd s0, s1, s0, s13 */
    *(uint64_t *)(frame + 0x54) = ((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d2d87c */
    goto *(*(uint64_t *)((x0 + 0x101dae000) + ((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2d88c */
    /* 0x100d2d894: fmov s2, #2.00000000 */
    /* 0x100d2d898: fadd s1, s1, s2 */
    /* 0x100d2d89c: fmov s2, #0.50000000 */
    /* 0x100d2d8a4: fmadd s3, s3, s2, s0 */
    /* 0x100d2d8ac: fmov s5, #-2.00000000 */
    /* 0x100d2d8b0: fadd s4, s4, s5 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8b4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8b4 */
    /* 0x100d2d8b8: fmadd s0, s15, s2, s0 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8bc */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8bc */
    goto L_100d2d8f4;  /* 0x100d2d8c0 */
L_100d2d8c4:;
    /* 0x100d2d8c4: fmov s1, #0.50000000 */
    /* 0x100d2d8cc: fmadd s2, s2, s1, s0 */
    /* 0x100d2d8d4: fmov s4, #2.00000000 */
    /* 0x100d2d8d8: fadd s3, s3, s4 */
    /* 0x100d2d8dc: fmadd s0, s15, s1, s0 */
    /* 0x100d2d8e4: fmov s4, #-2.00000000 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8e8 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8e8 */
    /* 0x100d2d8ec: fadd s1, s1, s4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8f0 */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8f0 */
L_100d2d8f4:;
L_100d2d8f8:;
    return *(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd));  /* 0x100d2d924 */
    /* 0x100d2d940: fmov s1, s9 */
    /* 0x100d2d944: fmov s2, s8 */
    *(uint64_t *)(frame + 0x3a0) = *(uint32_t *)(a3);  /* 0x100d2d948 */
    /* 0x100d2d94c: fmov s4, s11 */
    uint64_t t_d950 = sub_100d6bccc((a5 + (a5 | x0)) + x0, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2d950 */
    /* 0x100d2d954: fmov s12, s0 */
    /* 0x100d2d958: fmov s0, #1.00000000 */
    /* 0x100d2d95c: fcmp s12, s0 */
    /* 0x100d2d964: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x4b4) = ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2d96c */
    uint64_t v8_d974 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) + 0x70)) + ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d2d974 */
    goto *(v8_d974);  /* unresolved indirect jump */  /* 0x100d2d97c */
    /* 0x100d2d980: fcmp s12, #0.0 */
    /* 0x100d2d988: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x4a4) = ((a5 + (a5 | x0)) + x0 >= 0 ? 0 : ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2d990 */
    uint64_t v8_d998 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) + 0x60)) + ((a5 + (a5 | x0)) + x0 >= 0 ? 0 : ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d2d998 */
    goto *(v8_d998);  /* unresolved indirect jump */  /* 0x100d2d9a0 */
    /* 0x100d2d9b0: fadd s0, s10, s12 */
    /* 0x100d2d9b4: fmov s1, #1.00000000 */
    /* 0x100d2d9b8: fcmp s0, s1 */
    /* 0x100d2d9bc: fcsel s1, s1, s0, gt */
    /* 0x100d2d9c0: fcmp s0, #0.0 */
    /* 0x100d2d9c4: movi d0, #0000000000000000 */
    /* 0x100d2d9c8: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x38c) = *(uint32_t *)(a3);  /* 0x100d2d9d4 */
    *(uint64_t *)(frame + 0x394) = *(uint32_t *)(a3);  /* 0x100d2d9d4 */
    /* 0x100d2d9d8: fmov s1, s9 */
    /* 0x100d2d9dc: fmov s2, s8 */
    *(uint64_t *)(frame + 0x3ac) = *(uint32_t *)(a3);  /* 0x100d2d9e4 */
    /* 0x100d2d9e8: fmov s4, s11 */
    uint64_t t_d9ec = sub_100d6c040((a5 + (a5 | x0)) + x0, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(a3)) ? 1 : 0), (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2d9ec */
    /* 0x100d2d9fc: ccmp w8, #8, #0, eq */
    *(uint64_t *)(frame + 0x494) = ((a5 ^ (*(uint32_t *)(a3))) != a5 ? 1 : 0);  /* 0x100d2da04 */
    uint64_t v8_da0c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) + 0x50)) + ((a5 ^ (*(uint32_t *)(a3))) != a5 ? 1 : 0));  /* 0x100d2da0c */
    goto *(v8_da0c);  /* unresolved indirect jump */  /* 0x100d2da14 */
    uint64_t t_da20 = sub_100d6c360(*(uint64_t *)(frame + 0x3b0), (a5 + (a5 | x0)) + x0, (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2da20 */
    /* 0x100d2da34: fmov s1, s9 */
    /* 0x100d2da38: fmov s2, s8 */
    /* 0x100d2da40: fmov s3, s10 */
    /* 0x100d2da48: fmov s4, s11 */
    uint64_t t_da4c = sub_100d6bccc((a5 + (a5 | x0)) + x0, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(a3)) ? 1 : 0), (a5 + (a5 | x0)) + x0, a5 ubfx 0x14, a4, a5);  /* 0x100d2da4c */
    /* 0x100d2da50: fmov s3, s10 */
    /* 0x100d2da5c: fsub s0, s0, s12 */
    /* 0x100d2da64: fcmp s0, s2 */
    /* 0x100d2da70: fcmp s2, #0.0 */
    uint64_t v8_da74 = ((a5 + (a5 | x0)) + x0 > (*(uint32_t *)(a3)) ? ((a5 + (a5 | x0)) + x0 < 0 ? 1 : 0) : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d2da74 */
    /* 0x100d2da80: fcsel s0, s0, s2, ne */
    /* 0x100d2da84: fsub s0, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2da88 */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2da8c */
    uint64_t v8_da9c = (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) ^ (*(uint32_t *)((x26 + x0) + -0x4)) & (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4))));  /* 0x100d2da9c */
    *(uint64_t *)(frame + 0x454) = ((v8_da9c | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) == (*(uint32_t *)((x26 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2dab0 */
    uint64_t v8_dab8 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((x26 + x0) + (a5 ubfx 0x14) + *(uint32_t *)((x26 + x0) + 0x3dcccccd))) + 0x10)) + ((v8_da9c | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) == (*(uint32_t *)((x26 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2dab8 */
    goto *(v8_dab8);  /* unresolved indirect jump */  /* 0x100d2dac4 */
    *(uint64_t *)((x26 + x0) + -0x4) = 0;  /* 0x100d2dacc */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2dad0 */
    /* 0x100d2dad4: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x404) = ((v8_da9c | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2dadc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x408)) + ((v8_da9c | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2daf4 */
}

// ---- 0x100d2daf8..0x100d2e9a4 (939 insns) ----
uint64_t sub_100d2daf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_deac;
    uint64_t t_e038;
    uint64_t t_e0d4;
    uint64_t t_e144;
    uint64_t t_e188;
    uint64_t t_e1a4;
    uint64_t t_e1c8;
    uint64_t t_e368;
    uint64_t t_e5a8;
    uint64_t t_e634;
    uint64_t t_e734;
    uint64_t t_e7c4;
    uint64_t t_e7f4;
    uint64_t t_e84c;
    uint64_t t_e8e4;
    uint64_t t_e914;
    uint64_t v0_e184;
    uint64_t v0_e1a0;
    uint64_t v1_e340;
    uint64_t v8_dfd4;
    uint64_t v8_e098;
    uint64_t v8_e0ec;
    uint64_t v8_e214;
    uint64_t v8_e228;
    uint64_t v8_e240;
    uint64_t v8_e29c;
    uint64_t v8_e2e4;
    uint64_t v8_e310;
    uint64_t v8_e31c;
    uint64_t v8_e330;
    uint64_t v8_e430;
    uint64_t v8_e440;
    uint64_t v8_e4a8;
    uint64_t v8_e520;
    uint64_t v8_e574;
    uint64_t v8_e5cc;
    uint64_t v8_e608;
    uint64_t v8_e758;
    uint64_t v8_e77c;
    uint64_t v8_e870;
    uint64_t v8_e894;
    uint64_t v8_e8a4;
    uint64_t v8_e934;
    uint64_t v8_e964;
    uint64_t v9_dfb4;
L_100d2daf8:;
    *(uint64_t *)(frame + 0x20) = a3;  /* 0x100d2db34 */
    /* 0x100d2db38: fmov d8, d1 */
    /* 0x100d2db3c: fmov d9, d0 */
    *(uint64_t *)(frame + 0x370) = 0x101daeff8;  /* 0x100d2db54 */
    /* 0x100d2db74: fsub d2, d8, d9 */
    /* 0x100d2db78: fsub d3, d9, d8 */
    /* 0x100d2db7c: fcmp d9, d8 */
    /* 0x100d2db80: fcsel d3, d2, d3, mi */
    /* 0x100d2db84: fsub s2, s0, s1 */
    /* 0x100d2db88: fmov s4, #-4.00000000 */
    /* 0x100d2db8c: fadd s14, s2, s4 */
    /* ldr s2, [x23 + 0xcd0] (untracked base) */
    *(uint64_t *)(frame + 0x1c) = a2;  /* 0x100d2db94 */
    /* 0x100d2db9c: fcvt s10, d3 */
    /* 0x100d2dba0: fcmp s10, #0.0 */
    /* 0x100d2dba4: ccmp w16, #8, #4, ge */
    *(uint64_t *)(frame + 0x36c) = (eq ? 1 : 0) ^ x0;  /* 0x100d2dbb4 */
    *(uint64_t *)(frame + 0x360) = x0 + 0x101d9f000;  /* 0x100d2dbc0 */
    *(uint64_t *)(frame + 0x35c) = x0;  /* 0x100d2dbc8 */
    *(uint64_t *)(frame + 0x350) = x0 + 0x101daf000;  /* 0x100d2dbd4 */
    *(uint64_t *)(frame + 0x340) = x0 + 0x101daf000;  /* 0x100d2dbe0 */
    *(uint64_t *)(frame + 0x330) = x0 + 0x101d9f000;  /* 0x100d2dbe4 */
    *(uint64_t *)(frame + 0x32c) = x0;  /* 0x100d2dbec */
    *(uint64_t *)(frame + 0x320) = x0 + 0x101d9f000;  /* 0x100d2dbf0 */
    *(uint64_t *)(frame + 0x31c) = x0;  /* 0x100d2dbf8 */
    *(uint64_t *)(frame + 0x310) = x0 + 0x101daf000;  /* 0x100d2dc04 */
    *(uint64_t *)(frame + 0x300) = x0 + 0x101d9f000;  /* 0x100d2dc08 */
    *(uint64_t *)(frame + 0x2fc) = x0;  /* 0x100d2dc10 */
    *(uint64_t *)(frame + 0x2f0) = x0 + 0x101daf000;  /* 0x100d2dc1c */
    *(uint64_t *)(frame + 0x2e0) = x0 + 0x101daf000;  /* 0x100d2dc28 */
    *(uint64_t *)(frame + 0x2d0) = x0 + 0x101daf000;  /* 0x100d2dc34 */
    *(uint64_t *)(frame + 0x2c0) = x0 + 0x101daf000;  /* 0x100d2dc40 */
    *(uint64_t *)(frame + 0x2b0) = x0 + 0x101d9f000;  /* 0x100d2dc44 */
    *(uint64_t *)(frame + 0x2ac) = x0;  /* 0x100d2dc4c */
    *(uint64_t *)(frame + 0x2a0) = x0 + 0x101daf000;  /* 0x100d2dc58 */
    *(uint64_t *)(frame + 0x290) = x0 + 0x101d9f000;  /* 0x100d2dc60 */
    *(uint64_t *)(frame + 0x28c) = x0;  /* 0x100d2dc68 */
    *(uint64_t *)(frame + 0x280) = x0 + 0x101daf000;  /* 0x100d2dc78 */
    *(uint64_t *)(frame + 0x28) = a5 & x0;  /* 0x100d2dc80 */
    *(uint64_t *)(frame + 0x270) = x0 + 0x101d9f000;  /* 0x100d2dc88 */
    *(uint64_t *)(frame + 0x26c) = x0;  /* 0x100d2dc94 */
    *(uint64_t *)(frame + 0x260) = x0 + 0x101d9f000;  /* 0x100d2dca0 */
    *(uint64_t *)(frame + 0x25c) = x0;  /* 0x100d2dca8 */
    *(uint64_t *)(frame + 0x250) = x0 + 0x101daf000;  /* 0x100d2dcb4 */
    *(uint64_t *)(frame + 0x240) = x0 + 0x101d9f000;  /* 0x100d2dcb8 */
    *(uint64_t *)(frame + 0x23c) = x0;  /* 0x100d2dcc0 */
    *(uint64_t *)(frame + 0x230) = x0 + 0x101daf000;  /* 0x100d2dccc */
    *(uint64_t *)(frame + 0x220) = x0 + 0x101d9f000;  /* 0x100d2dcd0 */
    *(uint64_t *)(frame + 0x21c) = x0;  /* 0x100d2dcd8 */
    *(uint64_t *)(frame + 0x210) = x0 + 0x101d9f000;  /* 0x100d2dcdc */
    *(uint64_t *)(frame + 0x20c) = x0;  /* 0x100d2dce0 */
    *(uint64_t *)(frame + 0x200) = x0 + 0x101daf000;  /* 0x100d2dcec */
    *(uint64_t *)(frame + 0x1f0) = x0 + 0x101d9f000;  /* 0x100d2dcf0 */
    *(uint64_t *)(frame + 0x1ec) = x0;  /* 0x100d2dcf8 */
    *(uint64_t *)(frame + 0x1e0) = x0 + 0x101daf000;  /* 0x100d2dd04 */
    *(uint64_t *)(frame + 0x1d0) = x0 + 0x101daf000;  /* 0x100d2dd10 */
    *(uint64_t *)(frame + 0x1c0) = x0 + 0x101daf000;  /* 0x100d2dd1c */
    *(uint64_t *)(frame + 0x1b0) = x0 + 0x101d9f000;  /* 0x100d2dd20 */
    *(uint64_t *)(frame + 0x1ac) = x0;  /* 0x100d2dd28 */
    *(uint64_t *)(frame + 0x1a0) = x0 + 0x101daf000;  /* 0x100d2dd34 */
    *(uint64_t *)(frame + 0x190) = x0 + 0x101d9f000;  /* 0x100d2dd38 */
    *(uint64_t *)(frame + 0x18c) = x0;  /* 0x100d2dd3c */
    *(uint64_t *)(frame + 0x180) = x0 + 0x101d9f000;  /* 0x100d2dd40 */
    *(uint64_t *)(frame + 0x17c) = x0;  /* 0x100d2dd44 */
    *(uint64_t *)(frame + 0x170) = x0 + 0x101d9f000;  /* 0x100d2dd48 */
    *(uint64_t *)(frame + 0x16c) = x0;  /* 0x100d2dd4c */
    *(uint64_t *)(frame + 0x160) = x0 + 0x101daf000;  /* 0x100d2dd58 */
    *(uint64_t *)(frame + 0x150) = x0 + 0x101daf000;  /* 0x100d2dd64 */
    *(uint64_t *)(frame + 0x140) = x0 + 0x101d9f000;  /* 0x100d2dd68 */
    *(uint64_t *)(frame + 0x13c) = x0;  /* 0x100d2dd6c */
    *(uint64_t *)(frame + 0x130) = x0 + 0x101daf000;  /* 0x100d2dd80 */
    *(uint64_t *)(frame + 0x120) = x0 + 0x101daf000;  /* 0x100d2dd84 */
    *(uint64_t *)(frame + 0x110) = x0 + 0x101daf000;  /* 0x100d2dd98 */
    *(uint64_t *)(frame + 0x100) = x0 + 0x101daf000;  /* 0x100d2dd9c */
    *(uint64_t *)(frame + 0xf0) = x0 + 0x101d9f000;  /* 0x100d2dda0 */
    *(uint64_t *)(frame + 0xec) = x0;  /* 0x100d2dda8 */
    *(uint64_t *)(frame + 0xe0) = x0 + 0x101d9f000;  /* 0x100d2ddac */
    *(uint64_t *)(frame + 0xdc) = x0;  /* 0x100d2ddb0 */
    *(uint64_t *)(frame + 0xd0) = x0 + 0x101d9f000;  /* 0x100d2ddb4 */
    *(uint64_t *)(frame + 0xcc) = x0;  /* 0x100d2ddb8 */
    *(uint64_t *)(frame + 0xc0) = x0 + 0x101daf000;  /* 0x100d2ddc4 */
    *(uint64_t *)(frame + 0xb0) = x0 + 0x101daf000;  /* 0x100d2ddd0 */
    *(uint64_t *)(frame + 0xa0) = x0 + 0x101d9f000;  /* 0x100d2ddd4 */
    *(uint64_t *)(frame + 0x9c) = x0;  /* 0x100d2dddc */
    *(uint64_t *)(frame + 0x90) = x0 + 0x101daf000;  /* 0x100d2dde8 */
    *(uint64_t *)(frame + 0x80) = x0 + 0x101d9f000;  /* 0x100d2ddec */
    *(uint64_t *)(frame + 0x7c) = x0;  /* 0x100d2ddf8 */
    *(uint64_t *)(frame + 0x70) = x0 + 0x101daf000;  /* 0x100d2ddfc */
    *(uint64_t *)(frame + 0x60) = x0 + 0x101d9f000;  /* 0x100d2de00 */
    *(uint64_t *)(frame + 0x5c) = x0;  /* 0x100d2de10 */
    *(uint64_t *)(frame + 0x50) = x0 + 0x101daf000;  /* 0x100d2de14 */
    *(uint64_t *)(frame + 0x40) = x0 + 0x101d9f000;  /* 0x100d2de18 */
    *(uint64_t *)(frame + 0x3c) = x0;  /* 0x100d2de1c */
    *(uint64_t *)(frame + 0x30) = x0 + 0x101d9f000;  /* 0x100d2de20 */
    *(uint64_t *)(frame + 0x2c) = x0;  /* 0x100d2de24 */
    *(uint64_t *)(frame + 0x10) = a2 & x0;  /* 0x100d2de28 */
    *(uint64_t *)(frame + 0x8) = a4;  /* 0x100d2de2c */
    goto *(dispatch_101daeff8[(eq ? 1 : 0) ^ x0]);  /* table 101daeff8, 64 entries; first: 0x100d2de38, 0x100d2deb4, 0x100d2df14, 0x100d2de84, 0x100d2dea4, 0x100d2df44 ... */  /* 0x100d2de34 */
    /* 0x100d2de40: fcmp s2, s14 */
    /* 0x100d2de44: fcsel s15, s2, s14, mi */
    /* 0x100d2de48: fsub s12, s14, s15 */
    /* 0x100d2de4c: fmov s2, #2.00000000 */
    /* 0x100d2de50: fadd s1, s1, s2 */
    /* 0x100d2de54: fmov s2, #0.50000000 */
    /* 0x100d2de58: fmadd s13, s15, s2, s1 */
    /* 0x100d2de5c: fmov s1, #-2.00000000 */
    /* 0x100d2de60: fadd s0, s0, s1 */
    /* 0x100d2de64: fneg s1, s15 */
    /* 0x100d2de68: fmsub s0, s15, s2, s0 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2de6c */
    *(uint64_t *)(frame + 0x1c) = x0;  /* 0x100d2de6c */
    *(uint64_t *)(frame + 0x34c) = ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0);  /* 0x100d2de70 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2de80 */
    *(uint64_t *)(frame + 0x33c) = ((a2 & x0) != x0 ? 1 : 0);  /* 0x100d2de90 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a2 & x0) != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2dea0 */
    uint64_t t_deac = sub_100d31b48(a4, x0, a2, a3, a4, a5);  /* 0x100d2deac */
    goto L_100d2df48;  /* 0x100d2deb0 */
L_100d2deb4:;
    /* 0x100d2deb4: fmov s3, #1.00000000 */
    /* 0x100d2deb8: fadd s3, s10, s3 */
    /* 0x100d2debc: fdiv s3, s14, s3 */
    /* 0x100d2dec0: fcmp s3, s2 */
    /* 0x100d2dec4: fcsel s2, s3, s2, ge */
    /* 0x100d2ded0: fcmp s2, s14 */
    /* 0x100d2ded4: fcsel s15, s2, s14, mi */
    /* 0x100d2ded8: fsub s12, s14, s15 */
    /* 0x100d2dedc: fmov s2, #2.00000000 */
    /* 0x100d2dee0: fadd s1, s1, s2 */
    /* 0x100d2dee4: fmov s2, #0.50000000 */
    /* 0x100d2dee8: fmadd s13, s15, s2, s1 */
    /* 0x100d2deec: fmov s1, #-2.00000000 */
    /* 0x100d2def0: fadd s0, s0, s1 */
    /* 0x100d2def4: fneg s1, s15 */
    /* 0x100d2def8: fmsub s0, s15, s2, s0 */
    *(uint64_t *)(frame + 0x14) = x0;  /* 0x100d2defc */
    *(uint64_t *)(frame + 0x1c) = x0;  /* 0x100d2defc */
    *(uint64_t *)(frame + 0x34c) = ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0);  /* 0x100d2df00 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 + (a5 | x0)) + x0 != x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2df10 */
    /* 0x100d2df18: movi d3, #0000000000000000 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint32_t *)((x23 + x0) + x0)) == a1 ? 1 : 0);  /* 0x100d2df2c */
    /* 0x100d2df38: movi d11, #0000000000000000 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((x23 + x0) + x0)) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2df40 */
L_100d2df48:;
    /* 0x100d2df48: scvtf s1, w0 */
    _powf(x0, x0, a2);  /* 0x100d2df54 */
    /* 0x100d2df58: fmov s3, s0 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint32_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) == a1 ? 1 : 0);  /* 0x100d2df80 */
    /* 0x100d2df84: fmov s1, #0.50000000 */
    /* 0x100d2df88: fmul s0, s0, s1 */
    /* 0x100d2df8c: fmov s1, #1.00000000 */
    /* 0x100d2df90: fmaxnm s1, s12, s1 */
    /* 0x100d2df94: fdiv s11, s0, s1 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2dfa0 */
    uint64_t v9_dfb4 = ((*(uint32_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2dfb4 */
    *(uint64_t *)(frame + 0x2ec) = v9_dfb4;  /* 0x100d2dfb8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v9_dfb4));  /* unresolved indirect jump */  /* 0x100d2dfc8 */
    uint64_t v8_dfd4 = ((*(uint32_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) < (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2dfd4 */
    *(uint64_t *)(frame + 0x2dc) = v8_dfd4;  /* 0x100d2dfd8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v8_dfd4));  /* unresolved indirect jump */  /* 0x100d2dfe8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((x23 + x0) + 0x3dcccccd);  /* 0x100d2dfec */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x24c) = x0;  /* 0x100d2dff4 */
    *(uint64_t *)(frame + 0x0) = (a5 + (a5 | x0)) + x0;  /* 0x100d2e000 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + x0));  /* unresolved indirect jump */  /* 0x100d2e008 */
    /* 0x100d2e00c: fmov s11, s3 */
    *(uint64_t *)(frame + 0x22c) = ((a5 & x0) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e01c */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 & x0) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e030 */
    uint64_t t_e038 = sub_100df6eb0(*(uint32_t *)((x23 + x0) + 0x3dcccccd), x0, a2, a3, a4, a5);  /* 0x100d2e038 */
    /* 0x100d2e03c: fneg s12, s0 */
    /* 0x100d2e040: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x1fc) = ((a5 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e048 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e058 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2e070 */
    /* 0x100d2e080: fmov s3, s11 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e08c */
    uint64_t v8_e098 = ((*(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0))) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e098 */
    *(uint64_t *)(frame + 0x2cc) = v8_e098;  /* 0x100d2e09c */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v8_e098));  /* unresolved indirect jump */  /* 0x100d2e0ac */
    *(uint64_t *)(frame + 0x2bc) = *(uint8_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd));  /* 0x100d2e0b8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + *(uint8_t *)((x23 + x0) + *(uint32_t *)((x23 + x0) + 0x3dcccccd))));  /* unresolved indirect jump */  /* 0x100d2e0c8 */
    /* 0x100d2e0d0: fmov s10, s3 */
    uint64_t t_e0d4 = sub_100d9e5a0(t_e038, x0, a2, a3, a4, a5);  /* 0x100d2e0d4 */
    /* 0x100d2e0d8: fmov s3, s10 */
    /* 0x100d2e0e4: fmov s0, #1.00000000 */
    /* 0x100d2e0e8: fcmp s14, s0 */
    uint64_t v8_e0ec = ((*(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100d2e0ec */
    *(uint64_t *)(frame + 0x6c) = v8_e0ec;  /* 0x100d2e0f0 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v8_e0ec));  /* unresolved indirect jump */  /* 0x100d2e100 */
    *(uint64_t *)(a6) = *(uint64_t *)(a0);  /* 0x100d2e108 */
    *(uint64_t *)(a6 + 0x8) = *(uint64_t *)(a0);  /* 0x100d2e108 */
    goto L_100d2e6d4;  /* 0x100d2e10c */
L_100d2e110:;
    /* 0x100d2e110: fmov s11, s3 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = 0;  /* 0x100d2e114 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e118 */
    *(uint64_t *)(frame + 0x22c) = ((a5 & x0) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e128 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 & x0) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e13c */
    uint64_t t_e144 = sub_100df6eb0(*(uint32_t *)((x23 + x0) + 0x3dcccccd), x0, a2, a3, a4, a5);  /* 0x100d2e144 */
    /* 0x100d2e148: fmov s12, s0 */
    /* 0x100d2e14c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1fc) = ((a5 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e154 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e164 */
    uint64_t v0_e184 = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((x23 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x23 + x0) + 0x3dcccccd) : *(uint32_t *)((x23 + x0) + 0x3dcccccd));  /* 0x100d2e184 */
    uint64_t t_e188 = sub_100dec454(v0_e184, x0, a2, a3, a4, a5);  /* 0x100d2e188 */
    uint64_t v0_e1a0 = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((x23 + x0) + 0x3dcccccd)))) == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? *(uint32_t *)((x23 + x0) + 0x3dcccccd) : *(uint32_t *)((x23 + x0) + 0x3dcccccd));  /* 0x100d2e1a0 */
    uint64_t t_e1a4 = sub_100dec454(v0_e1a0, x0, a2, a3, a4, a5);  /* 0x100d2e1a4 */
    *(uint64_t *)(frame + 0x1dc) = ((a2 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e1ac */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a2 & x0) != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e1bc */
    uint64_t t_e1c8 = sub_100d31b48(a4, *(uint32_t *)((x23 + x0) + 0x3dcccccd), a2, a3, a4, a5);  /* 0x100d2e1c8 */
    *(uint64_t *)(frame + 0x1cc) = (t_e1c8 > (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e1d4 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + (t_e1c8 > (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e1e4 */
    /* 0x100d2e1e8: fabs s0, s10 */
    /* 0x100d2e1ec: fcmp s10, #0.0 */
    /* 0x100d2e1f8: fmov s1, w9 */
    /* 0x100d2e1fc: fcmp s0, s1 */
    /* 0x100d2e204: movi d0, #0000000000000000 */
    /* 0x100d2e208: fccmp s10, s0, #4, ls */
    uint64_t v8_e214 = (t_e1c8 == (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0) csinc 0 ^ (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) | (t_e1c8 != (*(uint32_t *)((x23 + x0) + 0x3dcccccd)) ? 1 : 0);  /* 0x100d2e214 */
    uint64_t v8_e228 = (t_e188 ^ (*(uint32_t *)((x23 + x0) + 0x3dcccccd))) & ~ v8_e214 | (v8_e214 | t_e188) ^ (*(uint32_t *)((x23 + x0) + 0x3dcccccd));  /* 0x100d2e228 */
    *(uint64_t *)(frame + 0x19c) = (v8_e228 ^ (*(uint32_t *)((x23 + x0) + 0x3dcccccd))) & (*(uint32_t *)((x23 + x0) + 0x3dcccccd));  /* 0x100d2e234 */
    uint64_t v8_e240 = *(uint64_t *)((x0 + 0x101daf000) + (v8_e228 ^ (*(uint32_t *)((x23 + x0) + 0x3dcccccd))) & (*(uint32_t *)((x23 + x0) + 0x3dcccccd)));  /* 0x100d2e240 */
    /* 0x100d2e248: fmov s3, s11 */
    goto *(v8_e240);  /* unresolved indirect jump */  /* 0x100d2e250 */
    /* 0x100d2e258: fmov s0, w8 */
    /* 0x100d2e25c: fdiv s0, s12, s0 */
    /* 0x100d2e260: fmov s1, #10.00000000 */
    /* 0x100d2e264: fmul s1, s0, s1 */
    /* 0x100d2e26c: fcsel s0, s1, s0, ne */
    /* 0x100d2e274: fadd s10, s1, s0 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e278 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e280 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2e294 */
    uint64_t v8_e29c = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2e29c */
    goto *(v8_e29c);  /* unresolved indirect jump */  /* 0x100d2e2ac */
    /* ldrb w8, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x29c) = x0;  /* 0x100d2e2c0 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + x0));  /* unresolved indirect jump */  /* 0x100d2e2d0 */
    /* 0x100d2e2d4: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) > a1 ? 1 : 0);  /* 0x100d2e2dc */
    uint64_t v8_e2e4 = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) > a1 ? 1 : 0));  /* 0x100d2e2e4 */
    goto *(v8_e2e4);  /* unresolved indirect jump */  /* 0x100d2e2f0 */
    /* 0x100d2e2f8: movi d0, #0000000000000000 */
    /* 0x100d2e2fc: fmov s1, #1.00000000 */
    /* 0x100d2e300: fsub s1, s1, s0 */
    /* 0x100d2e308: fcsel s0, s0, s1, eq */
    uint64_t v8_e310 = *(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd))));  /* 0x100d2e310 */
    uint64_t v8_e31c = (v8_e310 & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd)))) | (a5 & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd))));  /* 0x100d2e31c */
    *(uint64_t *)(frame + 0xbc) = (v8_e31c == (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) ? 1 : 0);  /* 0x100d2e328 */
    uint64_t v8_e330 = *(uint64_t *)((x0 + 0x101daf000) + (v8_e31c == (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) ? 1 : 0));  /* 0x100d2e330 */
    goto *(v8_e330);  /* unresolved indirect jump */  /* 0x100d2e338 */
    uint64_t v1_e340 = ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)((a5 + (a5 | x0)) + x0 + t_e1a4 + *(uint32_t *)((x23 + x0) + 0x3dcccccd))) ? 1 : 0);  /* 0x100d2e340 */
    /* 0x100d2e350: fmov d1, d9 */
    /* 0x100d2e354: fmov d2, d8 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a3);  /* 0x100d2e358 */
    /* 0x100d2e35c: fmov s11, s3 */
    uint64_t t_e368 = sub_100d6c540(x0, v1_e340, a2, a3, a4, a5);  /* 0x100d2e368 */
    /* 0x100d2e370: fmov s1, #1.00000000 */
    /* 0x100d2e374: fsub s2, s1, s0 */
    /* 0x100d2e380: fcsel s0, s0, s2, eq */
    /* 0x100d2e388: fsub s2, s2, s13 */
    /* 0x100d2e38c: fmadd s0, s2, s0, s13 */
    /* 0x100d2e390: fmov s2, #0.50000000 */
    /* 0x100d2e394: fmadd s3, s3, s2, s0 */
    /* 0x100d2e398: fmov s4, #-1.00000000 */
    /* 0x100d2e39c: fadd s3, s3, s4 */
    /* 0x100d2e3a0: fmadd s2, s15, s2, s0 */
    /* 0x100d2e3a4: fadd s1, s2, s1 */
    /* 0x100d2e3a8: fsub s0, s10, s0 */
    /* 0x100d2e3b4: movi d2, #0000000000000000 */
    /* 0x100d2e3b8: fcsel s0, s2, s0, ne */
    /* 0x100d2e3bc: fcmp s10, s1 */
    /* 0x100d2e3c0: fccmp s10, s3, #8, ls */
    /* 0x100d2e3c4: fmov s3, s11 */
    /* 0x100d2e3cc: fcsel s0, s0, s2, ge */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x8) = *(uint32_t *)(a3);  /* 0x100d2e3d0 */
    /* 0x100d2e3d4: fcmp s12, #0.0 */
    *(uint64_t *)(frame + 0x27c) = ((a2 & x0) > x0 ? 1 : 0);  /* 0x100d2e3dc */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a2 & x0) > x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e3ec */
    /* 0x100d2e3f8: fsub s0, s10, s0 */
    /* 0x100d2e3fc: fsub s0, s0, s13 */
    /* 0x100d2e400: fdiv s0, s0, s12 */
    /* 0x100d2e404: fmov s1, #1.00000000 */
    /* 0x100d2e408: fcmp s0, s1 */
    /* 0x100d2e40c: fcsel s2, s1, s0, gt */
    /* 0x100d2e410: fcmp s0, #0.0 */
    /* 0x100d2e414: movi d0, #0000000000000000 */
    /* 0x100d2e418: fcsel s0, s0, s2, mi */
    /* 0x100d2e41c: fsub s1, s1, s0 */
    /* 0x100d2e424: fcsel s0, s0, s1, eq */
    uint64_t v8_e430 = (*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x8)))) & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x8));  /* 0x100d2e430 */
    uint64_t v8_e440 = ((v8_e430 | (a5 & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x8)))) == (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x8)) ? 1 : 0);  /* 0x100d2e440 */
    *(uint64_t *)(frame + 0xbc) = v8_e440;  /* 0x100d2e444 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v8_e440));  /* unresolved indirect jump */  /* 0x100d2e454 */
    /* 0x100d2e458: fcmp s12, #0.0 */
    /* 0x100d2e45c: fmov s0, #1.00000000 */
    /* 0x100d2e460: fmov s1, #-1.00000000 */
    /* 0x100d2e464: fcsel s0, s1, s0, mi */
    /* 0x100d2e468: fdiv s0, s0, s10 */
    /* 0x100d2e46c: fmov s1, #10.00000000 */
    /* 0x100d2e470: fmul s1, s0, s1 */
    /* 0x100d2e478: fcsel s0, s1, s0, ne */
    /* 0x100d2e480: fadd s10, s1, s0 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e484 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e48c */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2e4a0 */
    uint64_t v8_e4a8 = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2e4a8 */
    goto *(v8_e4a8);  /* unresolved indirect jump */  /* 0x100d2e4b8 */
    /* 0x100d2e4c0: fmov s0, w8 */
    *(uint64_t *)(frame + 0x1bc) = *(uint32_t *)(a3);  /* 0x100d2e4c4 */
    /* 0x100d2e4d0: fdiv s0, s12, s0 */
    /* 0x100d2e4d8: fmov s3, s11 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + *(uint32_t *)(a3)));  /* unresolved indirect jump */  /* 0x100d2e4e0 */
    /* 0x100d2e4e4: fmov s1, #10.00000000 */
    /* 0x100d2e4e8: fmul s1, s0, s1 */
    /* 0x100d2e4f0: fcsel s0, s1, s0, ne */
    /* 0x100d2e4f8: fadd s10, s1, s0 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e4fc */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e504 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2e518 */
    uint64_t v8_e520 = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2e520 */
    goto *(v8_e520);  /* unresolved indirect jump */  /* 0x100d2e530 */
    /* 0x100d2e534: fmov s1, #10.00000000 */
    /* 0x100d2e538: fdiv s0, s0, s1 */
    /* 0x100d2e53c: fmul s1, s0, s1 */
    /* 0x100d2e544: fcsel s0, s1, s0, ne */
    /* 0x100d2e54c: fadd s10, s1, s0 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e550 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e558 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0);  /* 0x100d2e56c */
    uint64_t v8_e574 = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == a1 ? 1 : 0));  /* 0x100d2e574 */
    goto *(v8_e574);  /* unresolved indirect jump */  /* 0x100d2e584 */
    *(uint64_t *)(frame + 0x14c) = *(uint8_t *)((a5 + (a5 | x0)) + x0 + *(uint32_t *)(a3));  /* 0x100d2e58c */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + *(uint8_t *)((a5 + (a5 | x0)) + x0 + *(uint32_t *)(a3))));  /* unresolved indirect jump */  /* 0x100d2e59c */
    /* 0x100d2e5a4: fmov s10, s3 */
    uint64_t t_e5a8 = sub_100d9e5a0(t_e368, v1_e340, a2, a3, a4, a5);  /* 0x100d2e5a8 */
    /* 0x100d2e5ac: fmov s3, s10 */
    /* 0x100d2e5b8: fmov s0, #1.00000000 */
    /* 0x100d2e5bc: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2e5c4 */
    uint64_t v8_e5cc = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) < 0 ? 1 : 0));  /* 0x100d2e5cc */
    goto *(v8_e5cc);  /* unresolved indirect jump */  /* 0x100d2e5d4 */
    *(uint64_t *)(frame + 0x12c) = *(uint8_t *)((a5 + (a5 | x0)) + x0);  /* 0x100d2e5e0 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + *(uint8_t *)((a5 + (a5 | x0)) + x0)));  /* unresolved indirect jump */  /* 0x100d2e5f0 */
    /* 0x100d2e5f4: fmov s0, #1.00000000 */
    /* 0x100d2e5f8: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) < 0 ? 1 : 0);  /* 0x100d2e600 */
    uint64_t v8_e608 = *(uint64_t *)((x0 + 0x101daf000) + ((*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) < 0 ? 1 : 0));  /* 0x100d2e608 */
    goto *(v8_e608);  /* unresolved indirect jump */  /* 0x100d2e610 */
    /* 0x100d2e628: fmov d1, d9 */
    /* 0x100d2e62c: fmov d2, d8 */
    /* 0x100d2e630: fmov s4, s11 */
    uint64_t t_e634 = sub_100d6c540(x0, ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(a3)) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e634 */
    /* 0x100d2e644: fmov s1, #1.00000000 */
    /* 0x100d2e648: fsub s1, s1, s0 */
    /* 0x100d2e64c: fcsel s0, s0, s1, eq */
    /* 0x100d2e654: fsub s1, s1, s13 */
    /* 0x100d2e658: fmadd s0, s1, s0, s13 */
    *(uint64_t *)(frame + 0x4c) = ((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d2e65c */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + ((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e66c */
    /* 0x100d2e674: fmov s2, #2.00000000 */
    /* 0x100d2e678: fadd s1, s1, s2 */
    /* 0x100d2e67c: fmov s2, #0.50000000 */
    /* 0x100d2e684: fmadd s3, s3, s2, s0 */
    /* 0x100d2e68c: fmov s5, #-2.00000000 */
    /* 0x100d2e690: fadd s4, s4, s5 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e694 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e694 */
    /* 0x100d2e698: fmadd s0, s15, s2, s0 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e69c */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e69c */
    goto L_100d2e6d4;  /* 0x100d2e6a0 */
L_100d2e6a4:;
    /* 0x100d2e6a4: fmov s1, #0.50000000 */
    /* 0x100d2e6ac: fmadd s2, s2, s1, s0 */
    /* 0x100d2e6b4: fmov s4, #2.00000000 */
    /* 0x100d2e6b8: fadd s3, s3, s4 */
    /* 0x100d2e6bc: fmadd s0, s15, s1, s0 */
    /* 0x100d2e6c4: fmov s4, #-2.00000000 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6c8 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6c8 */
    /* 0x100d2e6cc: fadd s1, s1, s4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6d0 */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6d0 */
L_100d2e6d4:;
    return *(uint32_t *)(a3);  /* 0x100d2e704 */
    /* 0x100d2e724: fmov d1, d9 */
    /* 0x100d2e728: fmov d2, d8 */
    *(uint64_t *)(frame + 0x38c) = *(uint32_t *)(*(uint64_t *)(frame + 0x3b0));  /* 0x100d2e72c */
    /* 0x100d2e730: fmov s4, s11 */
    uint64_t t_e734 = sub_100d6c540(*(uint32_t *)(frame + 0x3ac), ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e734 */
    /* 0x100d2e738: fmov s12, s0 */
    /* 0x100d2e73c: fmov s0, #1.00000000 */
    /* 0x100d2e740: fcmp s12, s0 */
    /* 0x100d2e748: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x4ac) = ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2e750 */
    uint64_t v8_e758 = *(uint64_t *)((x0 + 0x101daf000) + ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d2e758 */
    goto *(v8_e758);  /* unresolved indirect jump */  /* 0x100d2e760 */
    /* 0x100d2e764: fcmp s12, #0.0 */
    /* 0x100d2e76c: fcmp s10, #0.0 */
    *(uint64_t *)(frame + 0x49c) = ((a5 + (a5 | x0)) + x0 >= 0 ? 0 : ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2e774 */
    uint64_t v8_e77c = *(uint64_t *)((x0 + 0x101daf000) + ((a5 + (a5 | x0)) + x0 >= 0 ? 0 : ((a5 + (a5 | x0)) + x0 <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)));  /* 0x100d2e77c */
    goto *(v8_e77c);  /* unresolved indirect jump */  /* 0x100d2e784 */
    /* 0x100d2e790: fadd s0, s10, s12 */
    /* 0x100d2e794: fmov s1, #1.00000000 */
    /* 0x100d2e798: fcmp s0, s1 */
    /* 0x100d2e79c: fcsel s1, s1, s0, gt */
    /* 0x100d2e7a0: fcmp s0, #0.0 */
    /* 0x100d2e7a4: movi d0, #0000000000000000 */
    /* 0x100d2e7a8: fcsel s0, s0, s1, mi */
    *(uint64_t *)(frame + 0x388) = *(uint32_t *)(*(uint64_t *)(frame + 0x3b0));  /* 0x100d2e7b0 */
    /* 0x100d2e7b4: fmov d1, d9 */
    /* 0x100d2e7b8: fmov d2, d8 */
    /* 0x100d2e7c0: fmov s4, s11 */
    uint64_t t_e7c4 = sub_100d6c8f0(*(uint32_t *)(frame + 0x3ac), ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e7c4 */
    *(uint64_t *)(frame + 0x48c) = (a5 ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0)))) csinc 0;  /* 0x100d2e7d8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + (a5 ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0)))) csinc 0));  /* unresolved indirect jump */  /* 0x100d2e7e8 */
    uint64_t t_e7f4 = sub_100d6cc4c(*(uint64_t *)(frame + 0x398), *(uint32_t *)(frame + 0x3ac), a2, a3, a4, a5);  /* 0x100d2e7f4 */
    goto L_100d2e82c;  /* 0x100d2e7f8 */
L_100d2e7fc:;
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = 0;  /* 0x100d2e800 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e804 */
    /* 0x100d2e808: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint32_t *)(frame + 0x3a0)) < 0 ? 1 : 0);  /* 0x100d2e810 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x400)) + ((*(uint32_t *)(frame + 0x3a0)) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e828 */
L_100d2e82c:;
    /* 0x100d2e838: fmov d1, d9 */
    /* 0x100d2e83c: fmov d2, d8 */
    /* 0x100d2e848: fmov s4, s11 */
    uint64_t t_e84c = sub_100d6c540(*(uint32_t *)(frame + 0x3ac), ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e84c */
    /* 0x100d2e85c: fsub s0, s0, s12 */
    /* 0x100d2e860: fcmp s0, s10 */
    /* 0x100d2e86c: fcmp s10, #0.0 */
    uint64_t v8_e870 = ((a5 + (a5 | x0)) + x0 > (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? ((a5 + (a5 | x0)) + x0 < 0 ? 1 : 0) : ((a5 + (a5 | x0)) + x0 >= (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0));  /* 0x100d2e870 */
    /* 0x100d2e87c: fcsel s0, s0, s10, ne */
    /* 0x100d2e880: fsub s0, s1, s0 */
    *(uint64_t *)((a5 + (a5 | x0)) + x0 + -0x4) = *(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4);  /* 0x100d2e884 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e888 */
    uint64_t v8_e894 = (*(uint32_t *)((a5 + (a5 | x0)) + x0 - (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4));  /* 0x100d2e894 */
    uint64_t v8_e8a4 = ((v8_e894 | (a5 & (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)))) == (*(uint32_t *)((a5 + (a5 | x0)) + x0 + -0x4)) ? 1 : 0);  /* 0x100d2e8a4 */
    *(uint64_t *)(frame + 0x44c) = v8_e8a4;  /* 0x100d2e8a8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + v8_e8a4));  /* unresolved indirect jump */  /* 0x100d2e8bc */
    /* 0x100d2e8d4: fmov d1, d9 */
    /* 0x100d2e8d8: fmov d2, d8 */
    /* 0x100d2e8dc: fmov s10, s3 */
    /* 0x100d2e8e0: fmov s4, s11 */
    uint64_t t_e8e4 = sub_100d6c8f0(*(uint32_t *)(frame + 0x3ac), ((a5 + (a5 | x0)) + x0 != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e8e4 */
    *(uint64_t *)(frame + 0x43c) = (a5 ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0)))) csinc 0;  /* 0x100d2e8f8 */
    goto *(*(uint64_t *)((x0 + 0x101daf000) + (a5 ubfx (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0)))) csinc 0));  /* unresolved indirect jump */  /* 0x100d2e908 */
    uint64_t t_e914 = sub_100d6cc4c(*(uint64_t *)(frame + 0x398), *(uint32_t *)(frame + 0x3ac), a2, a3, a4, a5);  /* 0x100d2e914 */
    /* 0x100d2e924: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint32_t *)(frame + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0);  /* 0x100d2e92c */
    uint64_t v8_e934 = *(uint64_t *)((*(uint64_t *)(frame + 0x420)) + ((*(uint32_t *)(frame + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0));  /* 0x100d2e934 */
    /* 0x100d2e93c: fmov s3, s10 */
    goto *(v8_e934);  /* unresolved indirect jump */  /* 0x100d2e944 */
    /* 0x100d2e954: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint32_t *)(frame + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0);  /* 0x100d2e95c */
    uint64_t v8_e964 = *(uint64_t *)((*(uint64_t *)(frame + 0x420)) + ((*(uint32_t *)(frame + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(frame + 0x3b0))) ? 1 : 0));  /* 0x100d2e964 */
    /* 0x100d2e96c: fmov s3, s10 */
    goto *(v8_e964);  /* unresolved indirect jump */  /* 0x100d2e974 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x3b0)) = *(uint32_t *)(*(uint64_t *)(frame + 0x3b0));  /* 0x100d2e97c */
    /* 0x100d2e984: fmov s0, #1.00000000 */
    /* 0x100d2e988: fcmp s14, s0 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint32_t *)(frame + 0x3a0)) < 0 ? 1 : 0);  /* 0x100d2e990 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x400)) + ((*(uint32_t *)(frame + 0x3a0)) < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d2e9a0 */
}

// ---- 0x100d2e9a4..0x100d2fb48 (1129 insns) ----
uint64_t sub_100d2e9a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_f52c;
    uint64_t t_f534;
    uint64_t t_f54c;
    uint64_t t_f5f0;
    uint64_t t_f608;
    uint64_t t_f6d4;
    uint64_t t_f75c;
    uint64_t t_f830;
    uint64_t t_f8d0;
    uint64_t t_f8dc;
    uint64_t t_f8e8;
    uint64_t t_f950;
    uint64_t t_f964;
    uint64_t t_f97c;
    uint64_t t_f9a0;
    uint64_t t_fa00;
    uint64_t t_fa1c;
    uint64_t t_fa34;
    uint64_t t_fa6c;
    uint64_t t_fa98;
    uint64_t t_fab8;
    uint64_t t_fb04;
    uint64_t t_fb30;
    uint64_t t_fb40;
    uint64_t t_fb44;
L_100d2e9a4:;
    *(uint64_t *)(frame + 0x60) = a6;  /* 0x100d2e9d0 */
    *(uint64_t *)(frame + 0x2a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d2e9ec */
    *(uint64_t *)(frame + 0x298) = 0x101daf1b8;  /* 0x100d2ea04 */
    *(uint64_t *)(frame + 0x294) = ((*(uint32_t *)(0x102081388)) == 0x0 ? 1 : 0);  /* 0x100d2ea14 */
    *(uint64_t *)(frame + 0x288) = 0x101d9f420;  /* 0x100d2ea28 */
    *(uint64_t *)(frame + 0x284) = 0x75c;  /* 0x100d2ea30 */
    *(uint64_t *)(frame + 0x278) = 0x101daf1c8;  /* 0x100d2ea3c */
    *(uint64_t *)(frame + 0x268) = 0x101daf1d8;  /* 0x100d2ea48 */
    *(uint64_t *)(frame + 0x258) = 0x101d9f420;  /* 0x100d2ea4c */
    *(uint64_t *)(frame + 0x254) = 0x75f;  /* 0x100d2ea54 */
    *(uint64_t *)(frame + 0x248) = 0x101daf1e8;  /* 0x100d2ea60 */
    *(uint64_t *)(frame + 0x238) = 0x101daf1f8;  /* 0x100d2ea6c */
    *(uint64_t *)(frame + 0x228) = 0x101daf208;  /* 0x100d2ea78 */
    *(uint64_t *)(frame + 0x218) = 0x101d9f420;  /* 0x100d2ea7c */
    *(uint64_t *)(frame + 0x214) = 0x764;  /* 0x100d2ea84 */
    *(uint64_t *)(frame + 0x208) = 0x101daf218;  /* 0x100d2ea90 */
    *(uint64_t *)(frame + 0x1f8) = 0x101daf228;  /* 0x100d2ea9c */
    *(uint64_t *)(frame + 0x1e8) = 0x101daf238;  /* 0x100d2eaa8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101daf248;  /* 0x100d2eab4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101daf258;  /* 0x100d2eac0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101daf268;  /* 0x100d2eacc */
    *(uint64_t *)(frame + 0x1a8) = 0x101daf278;  /* 0x100d2ead8 */
    *(uint64_t *)(frame + 0x198) = 0x101daf288;  /* 0x100d2eae4 */
    *(uint64_t *)(frame + 0x188) = 0x101daf298;  /* 0x100d2eaf0 */
    *(uint64_t *)(frame + 0x178) = 0x101daf2a8;  /* 0x100d2eafc */
    *(uint64_t *)(frame + 0x168) = 0x101daf2b8;  /* 0x100d2eb08 */
    *(uint64_t *)(frame + 0x158) = 0x101daf2c8;  /* 0x100d2eb14 */
    *(uint64_t *)(frame + 0x148) = 0x101daf2d8;  /* 0x100d2eb20 */
    *(uint64_t *)(frame + 0x138) = 0x101daf2e8;  /* 0x100d2eb2c */
    *(uint64_t *)(frame + 0x128) = 0x101d9f420;  /* 0x100d2eb30 */
    *(uint64_t *)(frame + 0x124) = 0x776;  /* 0x100d2eb38 */
    *(uint64_t *)(frame + 0x118) = 0x101daf2f8;  /* 0x100d2eb44 */
    *(uint64_t *)(frame + 0x108) = 0x101d9f420;  /* 0x100d2eb48 */
    *(uint64_t *)(frame + 0x104) = 0x77f;  /* 0x100d2eb50 */
    *(uint64_t *)(frame + 0xf8) = 0x101daf308;  /* 0x100d2eb5c */
    *(uint64_t *)(frame + 0xe8) = 0x101d9f420;  /* 0x100d2eb60 */
    *(uint64_t *)(frame + 0xe4) = 0x778;  /* 0x100d2eb68 */
    *(uint64_t *)(frame + 0xd8) = 0x101daf318;  /* 0x100d2eb74 */
    *(uint64_t *)(frame + 0xc8) = 0x101d9f420;  /* 0x100d2eb78 */
    *(uint64_t *)(frame + 0xc4) = 0x77a;  /* 0x100d2eb80 */
    *(uint64_t *)(frame + 0xb8) = 0x101daf328;  /* 0x100d2eb8c */
    *(uint64_t *)(frame + 0xa8) = 0x101d9f420;  /* 0x100d2eb90 */
    *(uint64_t *)(frame + 0xa4) = 0x77c;  /* 0x100d2eb98 */
    *(uint64_t *)(frame + 0x98) = 0x101daf338;  /* 0x100d2eba4 */
    *(uint64_t *)(frame + 0x88) = 0x101d9f420;  /* 0x100d2eba8 */
    *(uint64_t *)(frame + 0x84) = 0x77e;  /* 0x100d2ebb0 */
    *(uint64_t *)(frame + 0x78) = 0x101d9f420;  /* 0x100d2ebb4 */
    *(uint64_t *)(frame + 0x74) = 0x77f;  /* 0x100d2ebb8 */
    *(uint64_t *)(frame + 0x68) = 0x101d9f420;  /* 0x100d2ebbc */
    *(uint64_t *)(frame + 0x64) = 0x780;  /* 0x100d2ebc4 */
    if (((*(uint32_t *)(0x102081388)) == 0x0 ) goto L_100d2ebd0;  /* 0x100d2ebcc */
    goto L_100d2f4ac;  /* 0x100d2ebcc */
    *(uint8_t *)(0x101d9454b) = (0x4c & ~ 0x2e) | 0x22;  /* 0x100d2ebf8 */
    *(uint8_t *)(0x101d9454b + 0x1) = (0x42 & ~ 0x3) | 0x1 ^ 0x2e;  /* 0x100d2ec1c */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d2ec2c */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d2ec3c */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x29;  /* 0x100d2ec54 */
    *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d2ec74 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d2ec80 */
    *(uint8_t *)(0x101d94556 + 0x2) = (0xd6 & ~ 0xde) | 0x8 ^ 0x69;  /* 0x100d2eca0 */
    *(uint8_t *)(0x101d94556 + 0x3) = (0xb & ~ 0x79) | 0x70;  /* 0x100d2ecbc */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x3a;  /* 0x100d2ecd0 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d2ece4 */
    *(uint8_t *)(0x101d94537) = 0x7e;  /* 0x100d2ed00 */
    *(uint8_t *)(0x101d94537 + 0x1) = (0xb7 & ~ 0xd8) | 0x48;  /* 0x100d2ed1c */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d2ed2c */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d2ed3c */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d2ed4c */
    *(uint8_t *)(0x101d94537 + 0x5) = (0x2b & ~ 0x4e) | 0x44;  /* 0x100d2ed68 */
    *(uint8_t *)(0x101d94537 + 0x6) = (0x9b & ~ 0xa2) | 0x20 ^ 0x39;  /* 0x100d2ed8c */
    *(uint8_t *)(0x101d9451a) = (0x4b | ~ 0xd2) & 0xf6;  /* 0x100d2edb8 */
    *(uint8_t *)(0x101d9451a + 0x1) = (0x51 & ~ 0x30) | 0x20 ^ 0xd;  /* 0x100d2edd8 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d2ede8 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x6d;  /* 0x100d2ee00 */
    *(uint8_t *)(0x101d9451a + 0x4) = (0x8c & ~ 0x61) | 0x61 ^ 0x99999999;  /* 0x100d2ee20 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d2ee30 */
    *(uint8_t *)(0x101d94525) = (0x14 & ~ 0x31) | 0x21;  /* 0x100d2ee5c */
    *(uint8_t *)(0x101d94525 + 0x1) = (0xdc & ~ 0x2f) | 0x23 ^ 0xdddddddd;  /* 0x100d2ee7c */
    *(uint8_t *)(0x101d94525 + 0x2) = (0x89 | ~ 0x45) & 0x77;  /* 0x100d2ee98 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x91 | (0xc & ~ 0x95);  /* 0x100d2eeb4 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d2eec4 */
    *(uint8_t *)(0x101d9450f) = (0x79 & ~ 0x5c) | 0x4;  /* 0x100d2eef0 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d2eefc */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6d;  /* 0x100d2ef14 */
    *(uint8_t *)(0x101d9450f + 0x3) = (0xd8 & ~ 0xad) | 0x25;  /* 0x100d2ef2c */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d2ef38 */
    *(uint8_t *)(0x101d9455f) = 0x2f;  /* 0x100d2ef5c */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d2ef6c */
    *(uint8_t *)(0x101d9455f + 0x2) = (0xc & ~ 0xc) | 0x0;  /* 0x100d2ef80 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d2efa0 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d2efb0 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d2efc0 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d2efd8 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d2eff4 */
    *(uint8_t *)(0x101d944e4 + 0x1) = (0x84 & ~ 0xb7) | 0x33;  /* 0x100d2f010 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x36;  /* 0x100d2f028 */
    *(uint8_t *)(0x101d944e4 + 0x3) = (0xb0 & ~ 0x58) | 0x48 ^ 0xe8;  /* 0x100d2f04c */
    *(uint8_t *)(0x101d945a0) = 0xffffff7d;  /* 0x100d2f068 */
    *(uint8_t *)(0x101d945a0 + 0x1) = 0x12;  /* 0x100d2f080 */
    *(uint8_t *)(0x101d9459c) = 0x7b;  /* 0x100d2f0a0 */
    *(uint8_t *)(0x101d9459c + 0x1) = (0x8 & ~ 0x8) | 0x0;  /* 0x100d2f0b8 */
    *(uint8_t *)(0x101d944dc) = 0x22222255;  /* 0x100d2f0d4 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0xce & (0x3b | ~ 0xa);  /* 0x100d2f0f4 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xfffffffffffffff7;  /* 0x100d2f108 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d2f118 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d2f138 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0xdf & (0xa0 | ~ 0x91);  /* 0x100d2f158 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d2f168 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x10;  /* 0x100d2f17c */
    *(uint8_t *)(0x101d94506) = 0x0;  /* 0x100d2f1a4 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d2f1b0 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d2f1bc */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d2f1cc */
    *(uint8_t *)(0x101d944c1) = 0xae & (0xf5 | ~ 0xa6);  /* 0x100d2f1fc */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x81 | (0x76 & ~ 0xb1);  /* 0x100d2f214 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d2f224 */
    *(uint8_t *)(0x101d944cd) = 0x88 | (0x53 & ~ 0x89);  /* 0x100d2f254 */
    *(uint8_t *)(0x101d944cd + 0x1) = (0xb0 & ~ 0x8b) | 0xb ^ 0x4e;  /* 0x100d2f270 */
    *(uint8_t *)(0x101d944cd + 0x2) = (0x60 & ~ 0xd4) | 0x94 ^ 0xb4;  /* 0x100d2f28c */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d2f2ac */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d2f2b8 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0xdd & (0xa3 | ~ 0xc5);  /* 0x100d2f2d8 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d2f2e8 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d2f30c */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d2f31c */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d2f32c */
    *(uint8_t *)(0x101d9452d) = (0x34 & ~ 0x11) | 0x1;  /* 0x100d2f358 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0xdd & (0xb3 | ~ 0xd5);  /* 0x100d2f370 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d2f38c */
    *(uint8_t *)(0x101d944fd) = (0xec & ~ 0x92) | 0x12 ^ 0x5b;  /* 0x100d2f3b8 */
    *(uint8_t *)(0x101d944fd + 0x1) = (0x6b & ~ 0x7) | 0x4;  /* 0x100d2f3d4 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d2f3e4 */
    *(uint8_t *)(0x101d944fd + 0x3) = (0x62 & ~ 0xf3) | 0x91 ^ 0xf5;  /* 0x100d2f404 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d2f410 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d2f430 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d2f444 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d2f450 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x2;  /* 0x100d2f464 */
    *(uint8_t *)(0x101d944bb) = 0x25;  /* 0x100d2f480 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d2f498 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d2f4a8 */
    *(uint64_t *)(0x102081388) = 0x1;  /* 0x100d2f4b0 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d2f4f4 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    *(uint64_t *)(frame + 0x274) = x0;  /* 0x100d2f4fc */
    goto *(dispatch_101daf1c8[x0]);  /* table 101daf1c8, 64 entries; first: 0x100d2f510, 0x100d2f620, 0x100d2f5a8, 0x100d2f5b0, 0x100d2f620, 0x100d2f664 ... */  /* 0x100d2f50c */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x40 - 0x10;  /* 0x100d2f510 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x40;  /* 0x100d2f510 */
    *(uint64_t *)(frame + 0x30) = a3;  /* 0x100d2f514 */
    *(uint64_t *)(frame + 0x38) = a4;  /* 0x100d2f514 */
    *(uint64_t *)(frame + 0x50) = a1;  /* 0x100d2f518 */
    *(uint64_t *)(frame + 0x58) = a5;  /* 0x100d2f518 */
    *(uint64_t *)(frame + 0x48) = a2;  /* 0x100d2f51c */
    uint64_t t_f52c = sub_100d9c6f0(x23, a0, 0x0, a3, a4, a5);  /* 0x100d2f52c */
    uint64_t t_f534 = sub_100df08ac(t_f52c, a0, 0x0, a3, a4, a5);  /* 0x100d2f534 */
    /* 0x100d2f538: fmov s9, s0 */
    /* 0x100d2f53c: fmov s0, #-1.00000000 */
    uint64_t t_f54c = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d2f54c */
    /* 0x100d2f550: fmov s8, s0 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d2f558: fmov s2, #2.00000000 */
    /* 0x100d2f55c: fmadd s2, s0, s2, s1 */
    /* ldr s1, [x23 + 0x118] (untracked base) */
    /* 0x100d2f564: fadd s1, s9, s1 */
    /* ldr s3, [x23 + 0x11c] (untracked base) */
    /* 0x100d2f56c: fadd s2, s2, s3 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10) = x0;  /* 0x100d2f574 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = x0;  /* 0x100d2f57c */
    *(uint64_t *)(frame + 0x18) = (frame + 0x0) - 0x10;  /* 0x100d2f580 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0xc) = x0;  /* 0x100d2f584 */
    /* 0x100d2f588: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0x264) = ((*(uint32_t *)(0x102081388)) > 0x0 ? 1 : 0);  /* 0x100d2f590 */
    if (((*(uint32_t *)(0x102081388)) > 0x0 ) goto L_100d2f5b0;  /* 0x100d2f5a4 */
    goto L_100d2f5a8;  /* 0x100d2f5a4 */
    /* 0x100d2f5a8: movi d3, #0000000000000000 */
    goto L_100d2f5b8;  /* 0x100d2f5ac */
L_100d2f5b0:;
    /* ldr s3, [x25 + 0xca4] (untracked base) */
    /* 0x100d2f5b4: fadd s3, s8, s3 */
L_100d2f5b8:;
    /* 0x100d2f5b8: fadd s1, s3, s1 */
    /* 0x100d2f5bc: movi d3, #0000000000000000 */
    /* 0x100d2f5c0: fadd s2, s2, s3 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = x0;  /* 0x100d2f5c4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x8) = x0;  /* 0x100d2f5c8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x10) = x0;  /* 0x100d2f5c8 */
    /* 0x100d2f5d4: fmov s3, w8 */
    /* 0x100d2f5d8: fsub s1, s1, s3 */
    /* 0x100d2f5e0: fmov s3, w8 */
    /* 0x100d2f5e4: fsub s2, s2, s3 */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100d2f5e8 */
    *(uint64_t *)(frame + 0x8) = x0;  /* 0x100d2f5e8 */
    uint64_t t_f5f0 = sub_100dc9ad0(frame + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d2f5f0 */
    uint64_t t_f608 = sub_100dc9c3c((frame + 0x0) - 0x10 - 0x10, t_f52c, (frame + 0x0) - 0x10, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f608 */
    *(uint64_t *)(frame + 0x244) = t_f608;  /* 0x100d2f60c */
    goto *(dispatch_101daf1e8[t_f608]);  /* table 101daf1e8, 64 entries; first: 0x100d2f620, 0x100d2f664, 0x100d2f68c, 0x100d2f690, 0x100d2f6b0, 0x100d2fb44 ... */  /* 0x100d2f61c */
L_100d2f624:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d2fb3c;  /* 0x100d2f638 */
L_100d2f63c:;
    return x0;  /* 0x100d2f660 */
    *(uint64_t *)(frame + 0x234) = (a5 == x0 ? 1 : 0);  /* 0x100d2f670 */
    if ((a5 == x0 ) goto L_100d2f690;  /* 0x100d2f688 */
    goto L_100d2f68c;  /* 0x100d2f688 */
    goto L_100d2f6c0;  /* 0x100d2f68c */
L_100d2f690:;
    *(uint64_t *)(frame + 0x224) = (a1 > x0 ? 1 : 0);  /* 0x100d2f69c */
    if ((a1 > x0 ) goto L_100d2fb44;  /* 0x100d2f6ac */
    goto L_100d2f6b0;  /* 0x100d2f6ac */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)((x0 + 0x101932000) + a1 + 0x10);  /* 0x100d2f6bc */
L_100d2f6c0:;
    /* ldr w2, [x25 + 0x1e44] (untracked base) */
    uint64_t t_f6d4 = sub_100da108c((frame + 0x0) - 0x10, t_f52c, x0, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f6d4 */
    *(uint64_t *)(frame + 0x204) = ((a6 & x0) == x0 ? 1 : 0);  /* 0x100d2f6dc */
    if (((a6 & x0) == x0 ) goto L_100d2f6f0;  /* 0x100d2f6ec */
    goto L_100d2f73c;  /* 0x100d2f6ec */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t_f52c ? 1 : 0);  /* 0x100d2f708 */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t_f52c ) goto L_100d2f71c;  /* 0x100d2f718 */
    goto L_100d2f73c;  /* 0x100d2f718 */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t_f52c ? 1 : 0);  /* 0x100d2f728 */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t_f52c ) goto L_100d2fb0c;  /* 0x100d2f738 */
    goto L_100d2f73c;  /* 0x100d2f738 */
    *(uint64_t *)(frame + 0x1d4) = t_f6d4;  /* 0x100d2f73c */
    goto *(dispatch_101daf248[t_f6d4]);  /* table 101daf248, 64 entries; first: 0x100d2f774, 0x100d2f750, 0x100d2f774, 0x100d2f81c, 0x100d2f870, 0x100d2f850 ... */  /* 0x100d2f74c */
    uint64_t t_f75c = sub_100decfe4(x0, x0, t_f52c, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f75c */
    *(uint64_t *)(frame + 0x1c4) = t_f75c;  /* 0x100d2f760 */
    goto *(dispatch_101daf258[t_f75c]);  /* table 101daf258, 64 entries; first: 0x100d2f774, 0x100d2f81c, 0x100d2f870, 0x100d2f850, 0x100d2f804, 0x100d2f7a4 ... */  /* 0x100d2f770 */
    /* ldr w9, [x25 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x1a4) = (x0 != t_f52c ? 0 : ((a6 & x0) == x0 ? 1 : 0));  /* 0x100d2f790 */
    goto *(dispatch_101daf278[(x0 != t_f52c ? 0 : ((a6 & x0) == x0 ? 1 : 0))]);  /* table 101daf278, 64 entries; first: 0x100d2f804, 0x100d2f7a4, 0x100d2f7a4, 0x100d2f870, 0x100d2f804, 0x100d2f7c4 ... */  /* 0x100d2f7a0 */
    /* ldr w8, [x25 + 0x1fc8] (untracked base) */
    *(uint64_t *)(frame + 0x184) = (x0 == t_f52c ? 1 : 0);  /* 0x100d2f7b0 */
    if ((x0 == t_f52c ) goto L_100d2f7c4;  /* 0x100d2f7c0 */
    goto L_100d2f804;  /* 0x100d2f7c0 */
    /* ldr w8, [x25 + 0x1fd4] (untracked base) */
    *(uint64_t *)(frame + 0x174) = ((x0 | x0) == x0 ? 1 : 0);  /* 0x100d2f7d8 */
    if (((x0 | x0) == x0 ) goto L_100d2f804;  /* 0x100d2f7e8 */
    goto L_100d2f7ec;  /* 0x100d2f7e8 */
    *(uint64_t *)(frame + 0x164) = (x0 == t_f52c ? 1 : 0);  /* 0x100d2f7ec */
    if ((x0 == t_f52c ) goto L_100d2f870;  /* 0x100d2f800 */
    goto L_100d2fb0c;  /* 0x100d2f800 */
    *(uint64_t *)(frame + 0x154) = x0;  /* 0x100d2f804 */
    goto *(dispatch_101daf2c8[x0]);  /* table 101daf2c8, 64 entries; first: 0x100d2f930, 0x100d2f870, 0x100d2f890, 0x100d2fb40, 0x100d2f8c8, 0x100d2f91c ... */  /* 0x100d2f818 */
    uint64_t t_f830 = sub_100dedc38(x0, t_f52c, x0, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f830 */
    *(uint64_t *)(frame + 0x1b4) = ((x0 != t_f52c ? 1 : 0) == x0 ? 1 : 0);  /* 0x100d2f838 */
    if (((x0 != t_f52c ? 1 : 0) == x0 ) goto L_100d2f850;  /* 0x100d2f84c */
    goto L_100d2f870;  /* 0x100d2f84c */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    *(uint64_t *)(frame + 0x194) = x0;  /* 0x100d2f858 */
    goto *(dispatch_101daf288[x0]);  /* table 101daf288, 64 entries; first: 0x100d2f7a4, 0x100d2f870, 0x100d2f804, 0x100d2f7c4, 0x100d2f7ec, 0x100d2f804 ... */  /* 0x100d2f86c */
    *(uint64_t *)(frame + 0x144) = (a1 > x0 ? 1 : 0);  /* 0x100d2f87c */
    if ((a1 > x0 ) goto L_100d2fb40;  /* 0x100d2f88c */
    goto L_100d2f890;  /* 0x100d2f88c */
    _memcpy(x25 + x0, a2, *(uint64_t *)((x0 + 0x101932000) + a1 ubfiz x0));  /* 0x100d2f8ac */
    *(uint64_t *)(frame + 0x134) = x0 | x0;  /* 0x100d2f8b4 */
    goto *(dispatch_101daf2e8[x0 | x0]);  /* table 101daf2e8, 64 entries; first: 0x100d2f8c8, 0x100d2f91c, 0x100d2f930, 0x100d2fb0c, 0x100d2f9c0, 0x100d2fab4 ... */  /* 0x100d2f8c4 */
    uint64_t t_f8d0 = sub_100d9d7c8(t_f52c, x23, *(uint64_t *)((x0 + 0x101932000) + a1 ubfiz x0), (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f8d0 */
    uint64_t t_f8dc = sub_100df6a5c(t_f52c, x23, *(uint64_t *)((x0 + 0x101932000) + a1 ubfiz x0), (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f8dc */
    uint64_t t_f8e8 = sub_100da30f4(x23, x0, *(uint64_t *)((x0 + 0x101932000) + a1 ubfiz x0), (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f8e8 */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    /* [x25 + 0x1df0] = (0xd2c80000 & ~ x0) | (x0 & ~ 0xd2c80000) ^ (0xd2c80000 | x0) | (x0 & x0); (untracked base) */  /* 0x100d2f914 */
    goto L_100d2f930;  /* 0x100d2f918 */
L_100d2f91c:;
    *(uint64_t *)(frame + 0x114) = x0;  /* 0x100d2f91c */
    goto *(dispatch_101daf2f8[x0]);  /* table 101daf2f8, 64 entries; first: 0x100d2f930, 0x100d2fb0c, 0x100d2f9c0, 0x100d2fab4, 0x100d2fa20, 0x100d2f9e8 ... */  /* 0x100d2f92c */
L_100d2f930:;
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* 0x100d2f94c: fmov s0, #1.00000000 */
    uint64_t t_f950 = sub_100d89ffc((x0 == t_f52c ? x0 : x0 cinc x0), x0, *(uint64_t *)((x0 + 0x101932000) + a1 ubfiz x0), (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f950 */
    uint64_t t_f964 = sub_100d93cb8((frame + 0x0) - 0x10, t_f52c, x0, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f964 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    uint64_t t_f97c = sub_100d93a34(t_f950, x0, x0, (a6 & x0) << x0 ^ x0, a4, a5);  /* 0x100d2f97c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100d2f980 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100d2f980 */
    uint64_t t_f9a0 = sub_100d28ce8((frame + 0x0) - 0x10, t_f52c, x0, a2, a3, a5);  /* 0x100d2f9a0 */
    *(uint64_t *)(frame + 0x104) = t_f9a0;  /* 0x100d2f9ac */
    goto *(dispatch_101daf308[t_f9a0]);  /* table 101daf308, 64 entries; first: 0x100d2f9c0, 0x100d2fab4, 0x100d2fa20, 0x100d2f9e8, 0x100d2fa70, 0x100d2fa5c ... */  /* 0x100d2f9bc */
    /* 0x100d2f9cc: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xe4) = (x0 > t_f52c ? 1 : 0);  /* 0x100d2f9d4 */
    if ((x0 > t_f52c ) goto L_100d10440;  /* 0x100d2f9e4 */
    goto L_100d103a8;  /* 0x100d2f9e4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* 0x100d2f9fc: fmov s0, #1.00000000 */
    uint64_t t_fa00 = sub_100d89ffc((*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)) cinc (*(uint32_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10)), t_f52c, x0, a2, a3, a5);  /* 0x100d2fa00 */
    /* ldr s0, [x25 + 0xcd4] (untracked base) */
    uint64_t t_fa1c = sub_100c54004(x23, (frame + 0x0) - 0x10 - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10, t_fa00, x0, a5);  /* 0x100d2fa1c */
    uint64_t t_fa34 = sub_100d1da28(t_f52c, x0, (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint64_t *)((x0 + 0x101932000) + a1 + 0x10), 0x101d9f420, a5);  /* 0x100d2fa34 */
    /* ldrb w8, [x250] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = x0;  /* 0x100d2fa44 */
    goto *(dispatch_101d9f420[x0]);  /* table 101d9f420, 64 entries; first: 0x100d103a8, 0x100d10440, 0x100d103dc, 0x100d1041c, 0x100d10508, 0x100d10438 ... */  /* 0x100d2fa58 */
    uint64_t t_fa6c = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, (frame + 0x0) - 0x10 - 0x10 - 0x10, *(uint64_t *)((x0 + 0x101932000) + a1 + 0x10), 0x101d9f420, a5);  /* 0x100d2fa6c */
    /* 0x100d2fa70: fcmp s8, #0.0 */
    /* 0x100d2fa78: movi v0.2s, #0x3f, lsl #24 */
    *(uint64_t *)(a5) = x0;  /* 0x100d2fa80 */
    uint64_t t_fa98 = sub_100d93270((frame + 0x0) - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x40, t_f52c, t_f52c + t_fa34, x0, a5);  /* 0x100d2fa98 */
    *(uint64_t *)(frame + 0xa4) = (x0 > t_f52c ? 1 : 0);  /* 0x100d2fa9c */
    if ((x0 > t_f52c ) goto L_100d10440;  /* 0x100d2faac */
    goto L_100d103a8;  /* 0x100d2faac */
    goto L_100d2f624;  /* 0x100d2fab0 */
L_100d2fab4:;
    uint64_t t_fab8 = sub_100d9e690(t_f52c, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x40, t_f52c, t_f52c + t_fa34, x0, a5);  /* 0x100d2fab8 */
    /* 0x100d2fac8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xe4) = (x0 > t_f52c ? 1 : 0);  /* 0x100d2fad0 */
    if ((x0 > t_f52c ) goto L_100d10440;  /* 0x100d2fae0 */
    goto L_100d103a8;  /* 0x100d2fae0 */
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d2faec: fadd s0, s1, s0 */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d2faf4: fadd s1, s2, s1 */
    uint64_t t_fb04 = sub_100d9219c(x23, x0, x0, t_f52c + t_fa34, x0, a5);  /* 0x100d2fb04 */
    goto L_100d2f624;  /* 0x100d2fb08 */
L_100d2fb0c:;
    uint64_t t_fb30 = sub_100d27000((frame + 0x0) - 0x10, t_f52c, a1, a6, x0, a5);  /* 0x100d2fb30 */
    goto L_100d2f624;  /* 0x100d2fb38 */
L_100d2fb3c:;
    ___stack_chk_fail(t_fb30, t_f52c, a1);  /* 0x100d2fb3c */
    uint64_t t_fb40 = sub_1017eab80(0, t_f52c, a1, a6, x0, a5);  /* 0x100d2fb40 */
    uint64_t t_fb44 = sub_1017eb288(t_fb40, t_f52c, a1, a6, x0, a5);  /* 0x100d2fb44 */
}

// ---- 0x100d2fb48..0x100d305b8 (668 insns) ----
uint64_t sub_100d2fb48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_530;
    uint64_t t_558;
    uint64_t t_578;
    uint64_t t_580;
    uint64_t t_584;
    uint64_t t_fc78;
    uint64_t t_fc84;
    uint64_t t_fc88;
    uint64_t t_fc90;
    uint64_t t_fcc4;
    uint64_t t_fcd4;
    uint64_t t_fd00;
    uint64_t t_fd10;
    uint64_t t_fd14;
    uint64_t v27_590;
    uint64_t v8_4e8;
L_100d2fb48:;
    *(uint64_t *)(frame + 0x8) = a7;  /* 0x100d2fb6c */
    *(uint64_t *)(frame + 0x0) = a6;  /* 0x100d2fb70 */
    *(uint64_t *)(frame + 0xb0) = 0x101daf348;  /* 0x100d2fba0 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(0x10208138c)) == 0x0 ? 1 : 0);  /* 0x100d2fbb0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d9f420;  /* 0x100d2fbc4 */
    *(uint64_t *)(frame + 0x9c) = 0x782;  /* 0x100d2fbcc */
    *(uint64_t *)(frame + 0x90) = 0x101daf358;  /* 0x100d2fbd8 */
    *(uint64_t *)(frame + 0x80) = 0x101daf368;  /* 0x100d2fbe4 */
    *(uint64_t *)(frame + 0x70) = 0x101d9f420;  /* 0x100d2fbe8 */
    *(uint64_t *)(frame + 0x6c) = 0x786;  /* 0x100d2fbf0 */
    *(uint64_t *)(frame + 0x60) = 0x101daf378;  /* 0x100d2fbfc */
    *(uint64_t *)(frame + 0x50) = 0x101daf388;  /* 0x100d2fc08 */
    *(uint64_t *)(frame + 0x40) = 0x101d9f420;  /* 0x100d2fc0c */
    *(uint64_t *)(frame + 0x3c) = 0x788;  /* 0x100d2fc14 */
    *(uint64_t *)(frame + 0x30) = 0x101daf398;  /* 0x100d2fc20 */
    *(uint64_t *)(frame + 0x20) = 0x101d9f420;  /* 0x100d2fc24 */
    *(uint64_t *)(frame + 0x1c) = 0x78a;  /* 0x100d2fc2c */
    *(uint64_t *)(frame + 0x10) = 0x101d9f420;  /* 0x100d2fc30 */
    *(uint64_t *)(frame + 0xc) = 0x78b;  /* 0x100d2fc38 */
    if (((*(uint32_t *)(0x10208138c)) == 0x0 ) goto L_100d2fd1c;  /* 0x100d2fc48 */
    goto L_100d2fc4c;  /* 0x100d2fc48 */
    *(uint64_t *)(0x10208138c) = 0x1;  /* 0x100d2fc50 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d2fc5c */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)(x0 + 0xd1);  /* 0x100d2fc64 */
    goto *(dispatch_101daf358[*(uint8_t *)(x0 + 0xd1)]);  /* table 101daf358, 64 entries; first: 0x100d2fc78, 0x100d304f4, 0x100d2fcc4, 0x100d3051c, 0x100d2fcf4, 0x100d2fd14 ... */  /* 0x100d2fc74 */
    uint64_t t_fc78 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d2fc78 */
    uint64_t t_fc84 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d2fc84 */
    uint64_t t_fc88 = sub_100df08ac(t_fc84, a1, a2, a3, a4, a5);  /* 0x100d2fc88 */
    uint64_t t_fc90 = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d2fc90 */
    *(uint64_t *)(frame + 0x7c) = (a3 > 0x0 ? 1 : 0);  /* 0x100d2fcb0 */
    if ((a3 > 0x0 ) goto L_100d3051c;  /* 0x100d2fcc0 */
    goto L_100d2fcc4;  /* 0x100d2fcc0 */
    uint64_t t_fcc4 = sub_100de2c30(t_fc90, a1, a2, a3, a4, a5);  /* 0x100d2fcc4 */
    uint64_t t_fcd4 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d2fcd4 */
    *(uint64_t *)(frame + 0x5c) = (t_fcd4 == a5 ? 1 : 0);  /* 0x100d2fce0 */
    if ((t_fcd4 == a5 ) goto L_100d2fd14;  /* 0x100d2fcf0 */
    goto L_100d2fcf4;  /* 0x100d2fcf0 */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d2fcfc: movi d0, #0000000000000000 */
    uint64_t t_fd00 = sub_100def72c(t_fcd4, 0x0, a2, a3, a4, a5);  /* 0x100d2fd00 */
    uint64_t t_fd10 = sub_100d101e0(a5, t_fcd4, x0, a3, a4, a5);  /* 0x100d2fd10 */
    uint64_t t_fd14 = sub_100deeac4(t_fd10, t_fcd4, x0, a3, a4, a5);  /* 0x100d2fd14 */
    goto L_100d304f8;  /* 0x100d2fd18 */
L_100d2fd1c:;
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d2fd44 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fd54 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fd64 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 ^ x0;  /* 0x100d2fd84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fd94 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 - x0;  /* 0x100d2fdbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fdc8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0;  /* 0x100d2fde0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fdf0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fdfc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d2fe08 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d2fe28 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fe38 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fe48 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fe58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fe68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d2fe78 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) ^ x0;  /* 0x100d2fe90 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d2fea8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d2fec0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fecc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fedc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0 ^ x0;  /* 0x100d2fefc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0 | (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0 ^ x0;  /* 0x100d2ff20 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d2ff40 */
    /* 0x100d2ff50: bfxil w4, w17, #0, #1 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1));  /* 0x100d2ff58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2ff68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2ff74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2ff84 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d2ffb0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2ffbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d2ffd8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 - x0;  /* 0x100d2fff0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fffc */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) | x0 & (x0 | ~ (*(uint8_t *)(x0 + 0x101d94000)));  /* 0x100d30028 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30038 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 ^ x0;  /* 0x100d30054 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d30080 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 - x0;  /* 0x100d30098 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d300a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d300c0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d300e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 ^ x0;  /* 0x100d30104 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30114 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d30120 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3013c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 + x0;  /* 0x100d30150 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3015c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d30178 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d3019c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d301bc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d301cc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d301e0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) & x0 | (*(uint8_t *)(x0 + 0x101d94000)) & x0;  /* 0x100d30208 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d30214 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 + x0;  /* 0x100d30228 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 - x0;  /* 0x100d30240 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30260 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3026c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d30288 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d302a8 */
    /* 0x100d302b4: bfxil w3, w0, #0, #1 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d302b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d302c4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d302e8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d302f4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30304 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d30328 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) & x0 | (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000)));  /* 0x100d30348 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30358 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30370 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - (*(uint8_t *)(x0 + 0x101d94000)) & x0 + x0;  /* 0x100d30390 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3039c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d303a8 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d303c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d303d4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 - x0;  /* 0x100d303ec */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0;  /* 0x100d30408 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d30414 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30434 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30440 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0 & (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0;  /* 0x100d30458 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0 + x0;  /* 0x100d3046c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30488 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0;  /* 0x100d304a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0 ^ x0;  /* 0x100d304c4 */
    *(uint64_t *)(0x101daf378) = x0;  /* 0x100d304cc */
    *(uint8_t *)((*(uint64_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0x1460)) + 0xce) = x0;  /* 0x100d304d8 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0x1460)) + 0xd1);  /* 0x100d304e0 */
    uint64_t v8_4e8 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101daf378[(t_fcd4 == a5 ? 1 : 0)])) + *(uint8_t *)((*(uint64_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0x1460)) + 0xd1));  /* 0x100d304e8 */
    goto *(v8_4e8);  /* unresolved indirect jump */  /* 0x100d304f0 */
L_100d304f8:;
    return x0 & x0;  /* 0x100d30518 */
L_100d3052c:;
    uint64_t t_530 = sub_100de0dc4(x0, x0, x0, *(uint8_t *)((x0 + 0x101d94000) + 0x1), x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d30530 */
    *(uint64_t *)(frame + 0x17c) = (x0 == x0 ? 1 : 0);  /* 0x100d3053c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + (x0 == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d3054c */
    /* 0x100d30554: movi d0, #0000000000000000 */
    uint64_t t_558 = sub_100def72c(t_530, x0, x0, *(uint8_t *)((x0 + 0x101d94000) + 0x1), x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d30558 */
    uint64_t t_578 = sub_100d2e9a4(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d30578 */
    uint64_t t_580 = sub_100de2c30(t_578, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d30580 */
    uint64_t t_584 = sub_100df0438(t_580, a1, a2, a4, a5, *(uint64_t *)(frame + 0x130));  /* 0x100d30584 */
    uint64_t v27_590 = (x0 ^ (*(uint32_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0xca4))) + (x0 & (*(uint32_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0xca4)));  /* 0x100d30590 */
    *(uint64_t *)(frame + 0x15c) = (v27_590 == a3 ? 1 : 0);  /* 0x100d3059c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + (v27_590 == a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d305ac */
    goto L_100d3052c;  /* 0x100d305b4 */
}
