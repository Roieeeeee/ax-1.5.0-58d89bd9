// C / non-method helpers around 0x100d80000 (46 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d824d8..0x100d825dc (65 insns) ----
uint64_t sub_100d824d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_2500;
    uint64_t t_2560;
    uint64_t t_2588;
    uint64_t t_25bc;
L_100d824d8:;
    *(uint64_t *)(frame + 0x34) = 0x101dec678;  /* 0x100d824fc */
    uint64_t t_2500 = (uint64_t)_ftell(a0, a1, a2);  /* 0x100d82500 */
    *(uint64_t *)(frame + 0x30) = (t_2500 == 0x1 ? 1 : 0);  /* 0x100d82510 */
    *(uint64_t *)(frame + 0x24) = 0x101dec688;  /* 0x100d82524 */
    *(uint64_t *)(frame + 0x14) = 0x101dec698;  /* 0x100d82530 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d8253c */
    *(uint64_t *)(frame + 0x0) = 0x151;  /* 0x100d82544 */
    if ((t_2500 == 0x1 ) goto L_100d825c8;  /* 0x100d82550 */
    goto L_100d82554;  /* 0x100d82550 */
    uint64_t t_2560 = (uint64_t)_fseek(a0, 0x0, 0x2);  /* 0x100d82560 */
    *(uint64_t *)(frame + 0x20) = (t_2560 == 0x0 ? 1 : 0);  /* 0x100d8256c */
    if ((t_2560 == 0x0 ) goto L_100d82584;  /* 0x100d82580 */
    goto L_100d825c8;  /* 0x100d82580 */
    uint64_t t_2588 = (uint64_t)_ftell(a0, 0x0, 0x2);  /* 0x100d82588 */
    *(uint64_t *)(frame + 0x10) = (t_2588 == 0x1 ? 1 : 0);  /* 0x100d82598 */
    if ((t_2588 == 0x1 ) goto L_100d825c8;  /* 0x100d825ac */
    goto L_100d825b0;  /* 0x100d825ac */
    uint64_t t_25bc = (uint64_t)_fseek(a0, t_2500, 0x0);  /* 0x100d825bc */
    return t_2588 csinv 0;  /* 0x100d825d8 */
}

// ---- 0x100d825dc..0x100d82820 (145 insns) ----
uint64_t sub_100d825dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_26e8;
    uint64_t t_2710;
    uint64_t t_2738;
    uint64_t t_2768;
    uint64_t t_278c;
    uint64_t t_2794;
    uint64_t t_281c;
L_100d825dc:;
    *(uint64_t *)(frame + 0xd4) = 0x101dec6a8;  /* 0x100d82608 */
    /* 0x100d82610: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0xd0) = (a0 == 0x0 ? 1 : 0);  /* 0x100d82618 */
    *(uint64_t *)(frame + 0xc4) = 0x101dec6b8;  /* 0x100d8262c */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d82630 */
    *(uint64_t *)(frame + 0xb0) = 0x155;  /* 0x100d82638 */
    *(uint64_t *)(frame + 0xa4) = 0x101dec6c8;  /* 0x100d82644 */
    *(uint64_t *)(frame + 0x94) = 0x101dec6d8;  /* 0x100d82650 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d8265c */
    *(uint64_t *)(frame + 0x74) = 0x101dec6e8;  /* 0x100d82660 */
    *(uint64_t *)(frame + 0x80) = 0x160;  /* 0x100d82668 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d82670 */
    *(uint64_t *)(frame + 0x60) = 0x160;  /* 0x100d82674 */
    *(uint64_t *)(frame + 0x54) = 0x101dec6f8;  /* 0x100d82680 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d82684 */
    *(uint64_t *)(frame + 0x40) = 0x160;  /* 0x100d82688 */
    *(uint64_t *)(frame + 0x34) = 0x101dec708;  /* 0x100d82694 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d82698 */
    *(uint64_t *)(frame + 0x20) = 0x15e;  /* 0x100d826a0 */
    *(uint64_t *)(frame + 0x14) = 0x101dec718;  /* 0x100d826ac */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d826b0 */
    *(uint64_t *)(frame + 0x0) = 0x160;  /* 0x100d826b4 */
    if ((a0 == 0x0 ) goto L_100d8281c;  /* 0x100d826bc */
    goto L_100d826c0;  /* 0x100d826bc */
    *(uint64_t *)(frame + 0xc0) = (a2 == 0x0 ? 1 : 0);  /* 0x100d826d0 */
    if ((a2 == 0x0 ) goto L_100d826e8;  /* 0x100d826e0 */
    goto L_100d826e4;  /* 0x100d826e0 */
    *(uint64_t *)(a2) = 0;  /* 0x100d826e4 */
    uint64_t t_26e8 = (uint64_t)_fopen(a0, a1, a2);  /* 0x100d826e8 */
    *(uint64_t *)(frame + 0xa0) = (t_26e8 == 0x0 ? 1 : 0);  /* 0x100d826f8 */
    if ((t_26e8 == 0x0 ) goto L_100d827a8;  /* 0x100d82708 */
    goto L_100d8270c;  /* 0x100d82708 */
    uint64_t t_2710 = sub_100d824d8(t_26e8, a1, a2, a3, a4, a5);  /* 0x100d82710 */
    *(uint64_t *)(frame + 0x90) = (t_2710 == 0x1 ? 1 : 0);  /* 0x100d8271c */
    if ((t_2710 == 0x1 ) goto L_100d8279c;  /* 0x100d8272c */
    goto L_100d82730;  /* 0x100d8272c */
    uint64_t t_2738 = sub_100d7dc8c(t_2710 + a3, a1, a2, a3, a4, a5);  /* 0x100d82738 */
    *(uint64_t *)(frame + 0x70) = (t_2738 == 0x0 ? 1 : 0);  /* 0x100d82744 */
    if ((t_2738 == 0x0 ) goto L_100d8279c;  /* 0x100d82754 */
    goto L_100d82758;  /* 0x100d82754 */
    uint64_t t_2768 = (uint64_t)_fread(t_2738, 0x1, t_2710);  /* 0x100d82768 */
    *(uint64_t *)(frame + 0x50) = (t_2768 == t_2710 ? 1 : 0);  /* 0x100d82774 */
    if ((t_2768 == t_2710 ) goto L_100d827c8;  /* 0x100d82784 */
    goto L_100d82788;  /* 0x100d82784 */
    uint64_t t_278c = (uint64_t)_fclose(t_26e8, 0x1, t_2710);  /* 0x100d8278c */
    uint64_t t_2794 = sub_100d7dea4(t_2738, 0x1, t_2710, t_26e8, a4, a5);  /* 0x100d82794 */
    goto L_100d827a4;  /* 0x100d82798 */
L_100d8279c:;
    _fclose(t_26e8, 0x1, t_2710);  /* 0x100d827a0 */
L_100d827a4:;
L_100d827a8:;
    return 0x0;  /* 0x100d827c4 */
    *(uint64_t *)(frame + 0x160) = (a3 > 0x0 ? 1 : 0);  /* 0x100d827d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + (a3 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d827e0 */
    _bzero(t_2710 + 0x0, a3);  /* 0x100d827ec */
    _fclose(t_26e8, a3, t_2710);  /* 0x100d827fc */
    *(uint64_t *)(frame + 0x140) = (a2 == 0x0 ? 1 : 0);  /* 0x100d82800 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + (a2 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d82810 */
    goto L_100d827a8;  /* 0x100d82818 */
L_100d8281c:;
    uint64_t t_281c = sub_101831ba0(0, a3, t_2710, t_26e8, a4, a5);  /* 0x100d8281c */
}

// ---- 0x100d82820..0x100d829c4 (105 insns) ----
uint64_t sub_100d82820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_291c;
L_100d82820:;
    *(uint64_t *)(frame + 0x64) = 0x101dec728;  /* 0x100d82854 */
    *(uint64_t *)(frame + 0x60) = ((a0 + a1) - 0x2 > a0 ? 1 : 0);  /* 0x100d82864 */
    *(uint64_t *)(frame + 0x50) = 0x162;  /* 0x100d82878 */
    *(uint64_t *)(frame + 0x44) = 0x101dec738;  /* 0x100d8287c */
    *(uint64_t *)(frame + 0x34) = 0x101dec748;  /* 0x100d82890 */
    *(uint64_t *)(frame + 0x24) = 0x101dec758;  /* 0x100d8289c */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d828a8 */
    *(uint64_t *)(frame + 0x14) = 0x101dec768;  /* 0x100d828ac */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d828b0 */
    *(uint64_t *)(frame + 0x0) = 0x167;  /* 0x100d828b8 */
    if (((a0 + a1) - 0x2 > a0 ) goto L_100d828c8;  /* 0x100d828c4 */
    goto L_100d82968;  /* 0x100d828c4 */
    /* 0x100d828d0: ccmp x21, x3, #0, ne */
    *(uint64_t *)(frame + 0x40) = (a3 < 0x0 ? 1 : 0);  /* 0x100d828d8 */
    if ((a3 < 0x0 ) goto L_100d828f0;  /* 0x100d828ec */
    goto L_100d82968;  /* 0x100d828ec */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a2)) == 0x0 ? 1 : 0);  /* 0x100d828fc */
    if (((*(uint8_t *)(a2)) == 0x0 ) goto L_100d82968;  /* 0x100d8290c */
    goto L_100d82910;  /* 0x100d8290c */
    uint64_t t_291c = sub_100d7a918(frame + 0x5c, a2, a3, a3, a4, a5);  /* 0x100d8291c */
    *(uint64_t *)(frame + 0x20) = (a0 < (a0 + a1) - 0x2 ? 1 : 0);  /* 0x100d82934 */
    if ((a0 < (a0 + a1) - 0x2 ) goto L_100d82948;  /* 0x100d82944 */
    goto L_100d82968;  /* 0x100d82944 */
    /* 0x100d8294c: ccmp x21, x22, #0, ne */
    *(uint64_t *)(frame + 0x40) = (a3 < 0x0 ? 1 : 0);  /* 0x100d82954 */
    if ((a3 < 0x0 ) goto L_100d828f0;  /* 0x100d82964 */
    goto L_100d82968;  /* 0x100d82964 */
    *(uint16_t *)(a0) = 0;  /* 0x100d82968 */
    *(uint64_t *)(frame + 0x10) = (a4 == 0x0 ? 1 : 0);  /* 0x100d82974 */
    if ((a4 == 0x0 ) goto L_100d8298c;  /* 0x100d82984 */
    goto L_100d82988;  /* 0x100d82984 */
    return (a0 - 0xa84c3ae9bd70933d) - a0 + 0xa84c3ae9bd70933d >> 0x1;  /* 0x100d829c0 */
}

// ---- 0x100d829c4..0x100d82c24 (152 insns) ----
uint64_t sub_100d829c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_2a54;
L_100d829c4:;
    *(uint64_t *)(frame + 0x44) = 0x101dec778;  /* 0x100d829f0 */
    /* 0x100d829f8: ccmp x0, x1, #0, ne */
    *(uint64_t *)(frame + 0x40) = (a1 < 0x0 ? 1 : 0);  /* 0x100d82a00 */
    *(uint64_t *)(frame + 0x34) = 0x101dec788;  /* 0x100d82a10 */
    *(uint64_t *)(frame + 0x24) = 0x101dec798;  /* 0x100d82a1c */
    if ((a1 < 0x0 ) goto L_100d82a28;  /* 0x100d82a24 */
    goto L_100d82a80;  /* 0x100d82a24 */
    *(uint64_t *)(frame + 0x30) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d82a34 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d82a80;  /* 0x100d82a44 */
    goto L_100d82a48;  /* 0x100d82a44 */
    uint64_t t_2a54 = sub_100d7a918(frame + 0x3c, a0, a1, a3, a4, a5);  /* 0x100d82a54 */
    /* 0x100d82a64: ccmp x21, x20, #0, ne */
    *(uint64_t *)(frame + 0x20) = (a1 < 0x0 ? 1 : 0);  /* 0x100d82a6c */
    if ((a1 < 0x0 ) goto L_100d82a28;  /* 0x100d82a7c */
    goto L_100d82a80;  /* 0x100d82a7c */
    return 0x1;  /* 0x100d82a94 */
    *(uint64_t *)(frame + 0x74) = 0x101dec7a8;  /* 0x100d82aa4 */
    *(uint64_t *)(frame + 0x70) = (a0 < 0x80 ? 1 : 0);  /* 0x100d82ab0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d82ac0 */
    *(uint64_t *)(frame + 0x60) = 0x172;  /* 0x100d82ac8 */
    *(uint64_t *)(frame + 0x54) = 0x101dec7b8;  /* 0x100d82ad4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d82ad8 */
    *(uint64_t *)(frame + 0x40) = 0x172;  /* 0x100d82adc */
    *(uint64_t *)(frame + 0x34) = 0x101dec7c8;  /* 0x100d82ae8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d82aec */
    *(uint64_t *)(frame + 0x20) = 0x172;  /* 0x100d82af0 */
    *(uint64_t *)(frame + 0x14) = 0x101dec7d8;  /* 0x100d82afc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d82b00 */
    *(uint64_t *)(frame + 0x0) = 0x172;  /* 0x100d82b04 */
    if ((a0 < 0x80 ) goto L_100d82ba8;  /* 0x100d82b0c */
    goto L_100d82b10;  /* 0x100d82b0c */
    *(uint64_t *)(frame + 0x50) = (a0 < 0x800 ? 1 : 0);  /* 0x100d82b18 */
    if ((a0 < 0x800 ) goto L_100d82bb4;  /* 0x100d82b28 */
    goto L_100d82b2c;  /* 0x100d82b28 */
    *(uint64_t *)(frame + 0x30) = (a0 < 0x10 ? 1 : 0);  /* 0x100d82b34 */
    if ((a0 < 0x10 ) goto L_100d82bdc;  /* 0x100d82b44 */
    goto L_100d82b48;  /* 0x100d82b44 */
    *(uint64_t *)(frame + 0x10) = ((a0 >> 0x10) > 0x10 ? 1 : 0);  /* 0x100d82b54 */
    if (((a0 >> 0x10) > 0x10 ) goto L_100d82c10;  /* 0x100d82b64 */
    goto L_100d82b68;  /* 0x100d82b64 */
    *(uint8_t *)(0x1) = (a0 >> 0x12) | 0xf0;  /* 0x100d82b70 */
    *(uint8_t *)(0x1 + 0x1) = (a0 >> 0xc) ^ 0x40 & a0 | 0x80;  /* 0x100d82b84 */
    /* 0x100d82b90: bfxil w9, w1, #6, #6 */
    *(uint8_t *)(0x1 + 0x2) = 0x80;  /* 0x100d82b94 */
    /* 0x100d82b98: bfxil w8, w1, #0, #6 */
    *(uint8_t *)(0x1 + 0x3) = 0x80;  /* 0x100d82b9c */
    goto L_100d82c14;  /* 0x100d82ba4 */
L_100d82ba8:;
    *(uint8_t *)(0x1) = a0;  /* 0x100d82ba8 */
    goto L_100d82c14;  /* 0x100d82bb0 */
L_100d82bb4:;
    *(uint8_t *)(0x1) = (a0 >> 0x6) | 0xc0;  /* 0x100d82bbc */
    *(uint8_t *)(0x1 + 0x1) = (a0 + (a0 | 0x3f)) - 0x7f;  /* 0x100d82bd0 */
    goto L_100d82c14;  /* 0x100d82bd8 */
L_100d82bdc:;
    *(uint8_t *)(0x1) = (a0 >> 0xc) | 0xe0;  /* 0x100d82be4 */
    /* 0x100d82bec: bfxil w8, w1, #6, #6 */
    *(uint8_t *)(0x1 + 0x1) = 0x80;  /* 0x100d82bf0 */
    *(uint8_t *)(0x1 + 0x2) = (a0 | 0x3f) & (a0 ^ 0x40) | 0x80;  /* 0x100d82c04 */
    goto L_100d82c14;  /* 0x100d82c0c */
L_100d82c10:;
L_100d82c14:;
    *(uint8_t *)(0x1 + 0x0) = 0;  /* 0x100d82c14 */
    return 0x0;  /* 0x100d82c20 */
}

// ---- 0x100d82c24..0x100d83070 (275 insns) ----
uint64_t sub_100d82c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_2c40;
    uint64_t v12_2e08;
    uint64_t v12_2e94;
L_100d82c24:;
    uint64_t t_2c40 = sub_100d7a918(frame + 0xc8, a0, a1, a3, a4, a5);  /* 0x100d82c40 */
    return t_2c40;  /* 0x100d82c4c */
    *(uint64_t *)(frame + 0xd4) = 0x101dec7e8;  /* 0x100d82c60 */
    *(uint64_t *)(frame + 0xd0) = ((t_2c40 + a0) - 0x1 > t_2c40 ? 1 : 0);  /* 0x100d82c74 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100d82c84 */
    *(uint64_t *)(frame + 0xc0) = 0x174;  /* 0x100d82c8c */
    *(uint64_t *)(frame + 0xb4) = 0x101dec7f8;  /* 0x100d82c98 */
    *(uint64_t *)(frame + 0xa4) = 0x101dec808;  /* 0x100d82ca4 */
    *(uint64_t *)(frame + 0x94) = 0x101dec818;  /* 0x100d82cb0 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d82cb4 */
    *(uint64_t *)(frame + 0x80) = 0x17f;  /* 0x100d82cbc */
    *(uint64_t *)(frame + 0x74) = 0x101dec828;  /* 0x100d82cc8 */
    *(uint64_t *)(frame + 0x64) = 0x101dec838;  /* 0x100d82cd4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d82cd8 */
    *(uint64_t *)(frame + 0x50) = 0x17d;  /* 0x100d82ce0 */
    *(uint64_t *)(frame + 0x44) = 0x101dec848;  /* 0x100d82cec */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d82cf0 */
    *(uint64_t *)(frame + 0x30) = 0x17d;  /* 0x100d82cf4 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d82cf8 */
    *(uint64_t *)(frame + 0x20) = 0x17e;  /* 0x100d82d00 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d82d04 */
    *(uint64_t *)(frame + 0x10) = 0x17f;  /* 0x100d82d08 */
    *(uint64_t *)(frame + 0x4) = 0x101dec858;  /* 0x100d82d18 */
    if (((t_2c40 + a0) - 0x1 > t_2c40 ) goto L_100d82d24;  /* 0x100d82d20 */
    goto L_100d82f0c;  /* 0x100d82d20 */
    /* 0x100d82d28: ccmp x2, x3, #0, ne */
    *(uint64_t *)(frame + 0xb0) = (a3 < 0x0 ? 1 : 0);  /* 0x100d82d30 */
    if ((a3 < 0x0 ) goto L_100d82d48;  /* 0x100d82d44 */
    goto L_100d82f0c;  /* 0x100d82d44 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint16_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d82d54 */
    if (((*(uint16_t *)(a1)) == 0x0 ) goto L_100d82f0c;  /* 0x100d82d64 */
    goto L_100d82d68;  /* 0x100d82d64 */
    *(uint64_t *)(frame + 0x90) = ((*(uint16_t *)(a1)) < 0x80 ? 1 : 0);  /* 0x100d82d74 */
    if (((*(uint16_t *)(a1)) < 0x80 ) goto L_100d82e38;  /* 0x100d82d84 */
    goto L_100d82d88;  /* 0x100d82d84 */
    *(uint64_t *)(frame + 0x70) = ((*(uint16_t *)(a1)) < 0x800 ? 1 : 0);  /* 0x100d82d98 */
    if (((*(uint16_t *)(a1)) < 0x800 ) goto L_100d82e58;  /* 0x100d82da8 */
    goto L_100d82dac;  /* 0x100d82da8 */
    *(uint64_t *)(frame + 0x40) = ((t_2c40 + (t_2c40 + a0)) < 0x3 ? 1 : 0);  /* 0x100d82db8 */
    if (((t_2c40 + (t_2c40 + a0)) < 0x3 ) goto L_100d82ecc;  /* 0x100d82dc8 */
    goto L_100d82dcc;  /* 0x100d82dc8 */
    *(uint8_t *)(t_2c40) = (*(uint16_t *)(a1)) >> 0xc | 0xe0;  /* 0x100d82dd4 */
    *(uint8_t *)(t_2c40 + 0x1) = (*(uint16_t *)(a1)) >> 0x6 | 0x3f & (*(uint16_t *)(a1)) >> 0x6 ^ 0x40 | 0x80;  /* 0x100d82dec */
    uint64_t v12_2e08 = (*(uint16_t *)(a1)) | 0x3f & (*(uint16_t *)(a1)) ^ 0xffffffc0 + (*(uint16_t *)(a1)) | 0x3f & (*(uint16_t *)(a1)) ^ 0xffffffc0;  /* 0x100d82e08 */
    *(uint8_t *)(t_2c40 + 0x2) = (v12_2e08 - (*(uint16_t *)(a1)) | 0x3f & (*(uint16_t *)(a1)) ^ 0xffffffc0 & 0x7f) - 0x80;  /* 0x100d82e14 */
    *(uint64_t *)(frame + 0x0) = ((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ? 1 : 0);  /* 0x100d82e24 */
    if (((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ) goto L_100d82eec;  /* 0x100d82e34 */
    goto L_100d82f0c;  /* 0x100d82e34 */
    *(uint64_t *)(frame + 0x0) = ((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ? 1 : 0);  /* 0x100d82e44 */
    if (((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ) goto L_100d82eec;  /* 0x100d82e54 */
    goto L_100d82f0c;  /* 0x100d82e54 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100d82e64 */
    goto L_100d82e78;  /* dispatch[0] */  /* 0x100d82e74 */
    *(uint8_t *)(t_2c40 + 0x3) = (dispatch_table_101dec858[((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ? 1 : 0)]) >> 0x6 | 0xc0;  /* 0x100d82e80 */
    uint64_t v12_2e94 = (dispatch_table_101dec858[((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ? 1 : 0)]) | 0x3f & (dispatch_table_101dec858[((t_2c40 + 0x3) < (t_2c40 + a0) - 0x1 ? 1 : 0)]) ^ 0xffffffc0;  /* 0x100d82e94 */
    *(uint8_t *)(t_2c40 + 0x3 + 0x1) = (v12_2e94 + v12_2e94) - (v12_2e94 & 0x7f) - 0x80;  /* 0x100d82ea8 */
    *(uint64_t *)(frame + 0x0) = ((t_2c40 + 0x3) + 0x2 < (t_2c40 + a0) - 0x1 ? 1 : 0);  /* 0x100d82eb8 */
    if (((t_2c40 + 0x3) + 0x2 < (t_2c40 + a0) - 0x1 ) goto L_100d82eec;  /* 0x100d82ec8 */
    goto L_100d82f0c;  /* 0x100d82ec8 */
    *(uint64_t *)(frame + 0x0) = ((t_2c40 + 0x3) + 0x2 + 0x101dec858 < (t_2c40 + a0) - 0x1 ? 1 : 0);  /* 0x100d82ed8 */
    if (((t_2c40 + 0x3) + 0x2 + 0x101dec858 < (t_2c40 + a0) - 0x1 ) goto L_100d82eec;  /* 0x100d82ee8 */
    goto L_100d82f0c;  /* 0x100d82ee8 */
    /* 0x100d82ef0: ccmp x2, x3, #0, ne */
    *(uint64_t *)(frame + 0xb0) = (a3 < 0x0 ? 1 : 0);  /* 0x100d82ef8 */
    if ((a3 < 0x0 ) goto L_100d82d48;  /* 0x100d82f08 */
    goto L_100d82f0c;  /* 0x100d82f08 */
    *(uint8_t *)((t_2c40 + 0x3) + 0x2 + 0x101dec858) = 0;  /* 0x100d82f0c */
    return (t_2c40 + 0x3) + 0x2 + 0x101dec858 - t_2c40;  /* 0x100d82f18 */
L_100d82f1c:;
    *(uint64_t *)(frame + 0xd4) = 0x101dec868;  /* 0x100d82f30 */
    /* 0x100d82f38: ccmp x8, x1, #0, ne */
    *(uint64_t *)(frame + 0xd0) = (a0 < 0x0 ? 1 : 0);  /* 0x100d82f40 */
    *(uint64_t *)(frame + 0xc4) = 0x101dec878;  /* 0x100d82f50 */
    *(uint64_t *)(frame + 0xb4) = 0x101dec888;  /* 0x100d82f5c */
    if ((a0 < 0x0 ) goto L_100d82f68;  /* 0x100d82f64 */
    goto L_100d82fc4;  /* 0x100d82f64 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint16_t *)((t_2c40 + 0x3) + 0x2 + 0x101dec858 - t_2c40)) == 0x0 ? 1 : 0);  /* 0x100d82f74 */
    if (((*(uint16_t *)((t_2c40 + 0x3) + 0x2 + 0x101dec858 - t_2c40)) == 0x0 ) goto L_100d82fc4;  /* 0x100d82f84 */
    goto L_100d82f88;  /* 0x100d82f84 */
    /* 0x100d82fa8: ccmp x8, x1, #0, ne */
    *(uint64_t *)(frame + 0xb0) = (a0 < 0x0 ? 1 : 0);  /* 0x100d82fb0 */
    if ((a0 < 0x0 ) goto L_100d82f68;  /* 0x100d82fc0 */
    goto L_100d82fc4;  /* 0x100d82fc0 */
    return (0x2 cinc hs) csinc 0 + 0x0;  /* 0x100d82fc8 */
L_100d82fcc:;
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d82fd8 */
    *(uint64_t *)(frame + 0xd0) = 0x184;  /* 0x100d82fe8 */
    *(uint64_t *)(frame + 0xc4) = 0x101dec898;  /* 0x100d82fec */
    *(uint64_t *)(frame + 0xb4) = 0x101dec8a8;  /* 0x100d82ff8 */
    *(uint64_t *)(frame + 0xc0) = (a0 > (0x2 cinc hs) csinc 0 + 0x0 ? 1 : 0);  /* 0x100d83004 */
    if ((a0 > (0x2 cinc hs) csinc 0 + 0x0 ) goto L_100d83018;  /* 0x100d83014 */
    goto L_100d83064;  /* 0x100d83014 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint8_t *)(a0 + -0x1)) & 0xc0 == 0x80 ? 1 : 0);  /* 0x100d8302c */
    if (((*(uint8_t *)(a0 + -0x1)) & 0xc0 == 0x80 ) goto L_100d83040;  /* 0x100d8303c */
    goto L_100d83064;  /* 0x100d8303c */
    *(uint64_t *)(frame + 0xc0) = (a0 > (0x2 cinc hs) csinc 0 + 0x0 ? 1 : 0);  /* 0x100d83048 */
    if ((a0 > (0x2 cinc hs) csinc 0 + 0x0 ) goto L_100d83018;  /* 0x100d83060 */
    goto L_100d83064;  /* 0x100d83060 */
    return (0x2 cinc hs) csinc 0 + 0x0;  /* 0x100d8306c */
}

// ---- 0x100d83070..0x100d83a34 (625 insns) ----
uint64_t sub_100d83070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_3114;
    uint64_t t_3180;
    uint64_t v0_365c;
    uint64_t v0_36a4;
    uint64_t v10_37cc;
    uint64_t v10_37d4;
    uint64_t v10_38cc;
    uint64_t v10_39b8;
    uint64_t v10_39c0;
    uint64_t v11_3638;
    uint64_t v11_37b8;
    uint64_t v11_3960;
    uint64_t v12_3768;
    uint64_t v12_39a8;
    uint64_t v13_3648;
    uint64_t v14_3644;
    uint64_t v14_37c8;
    uint64_t v8_32d4;
    uint64_t v8_375c;
    uint64_t v8_37d8;
    uint64_t v8_38d0;
    uint64_t v8_39c4;
    uint64_t v9_326c;
    uint64_t v9_3658;
    uint64_t v9_36a0;
    uint64_t v9_376c;
    uint64_t v9_38f4;
    uint64_t v9_39ec;
    uint64_t v9_3a1c;
L_100d83070:;
    *(uint64_t *)(frame + 0xa4) = 0x101dec8b8;  /* 0x100d83098 */
    *(uint64_t *)(frame + 0xa0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d830a4 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d830b4 */
    *(uint64_t *)(frame + 0x90) = 0x188;  /* 0x100d830bc */
    *(uint64_t *)(frame + 0x84) = 0x101dec8c8;  /* 0x100d830c8 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d830cc */
    *(uint64_t *)(frame + 0x70) = 0x18a;  /* 0x100d830d4 */
    *(uint64_t *)(frame + 0x64) = 0x101dec8d8;  /* 0x100d830e0 */
    if ((a1 == 0x0 ) goto L_100d83110;  /* 0x100d830e8 */
    goto L_100d830ec;  /* 0x100d830e8 */
    *(uint64_t *)(frame + 0x80) = (a1 > a0 ? 1 : 0);  /* 0x100d830fc */
    if ((a1 > a0 ) goto L_100d83158;  /* 0x100d8310c */
    goto L_100d8313c;  /* 0x100d8310c */
    uint64_t t_3114 = (uint64_t)_strlen(a0);  /* 0x100d83114 */
    *(uint64_t *)(frame + 0x80) = ((a0 + t_3114) > a0 ? 1 : 0);  /* 0x100d83128 */
    if (((a0 + t_3114) > a0 ) goto L_100d83158;  /* 0x100d83138 */
    goto L_100d8313c;  /* 0x100d83138 */
    return 0x0;  /* 0x100d83154 */
L_100d83170:;
    uint64_t t_3180 = (uint64_t)_memchr(a0, 0xa, (a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42);  /* 0x100d83180 */
    *(uint64_t *)(frame + 0xf0) = ((a0 + t_3114) csinc t_3180 < (a0 + t_3114) ? 1 : 0);  /* 0x100d83198 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((a0 + t_3114) csinc t_3180 < (a0 + t_3114) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d831a8 */
    goto L_100d83170;  /* 0x100d831ac */
L_100d831b0:;
    /* 0x100d831b4: ucvtf s0, w8 */
    /* 0x100d831bc: fmov s1, w8 */
    /* 0x100d831c0: fdiv s0, s0, s1 */
    /* 0x100d831d8: ucvtf s1, w8 */
    /* 0x100d831f0: scvtf s2, w8 */
    /* 0x100d831f4: fmadd s1, s2, s0, s1 */
    /* 0x100d831f8: fcvtzs w8, s1 */
    /* 0x100d831fc: dup v1.2s, w0 */
    /* 0x100d83208: ushl v1.2s, v1.2s, v2.2s */
    /* 0x100d83214: dup v4.2s, w1 */
    /* 0x100d83218: ushl v2.2s, v4.2s, v2.2s */
    /* 0x100d83220: fmov d4, d1 */
    /* 0x100d83228: movi d5, #0x0000ff000000ff */
    /* 0x100d83234: ucvtf v4.2s, v1.2s */
    /* 0x100d8323c: scvtf v1.2s, v1.2s */
    /* 0x100d83240: fmla v4.2s, v1.2s, v0.s[0] */
    /* 0x100d83244: fcvtzs v0.2s, v4.2s */
    /* 0x100d83248: ushl v0.2s, v0.2s, v3.2s */
    /* 0x100d83250: fmov w10, s0 */
    uint64_t v9_326c = (0xd6fb0008 & ~ (0x101dec8c8 | (t_3180 - 0xfbaec708) - 0xfbaec5fe) | 0x8) | (0x101dec8c8 | (t_3180 - 0xfbaec708) - 0xfbaec5fe) | 0x8 & ~ 0xd6fb0008;  /* 0x100d8326c */
    return (v9_326c ^ 0x29fb0008) | (0x101dec8c8 | (t_3180 - 0xfbaec708) - 0xfbaec5fe) | 0x8 & 0x8;  /* 0x100d83284 */
L_100d83288:;
    /* 0x100d83288: fmov s0, #1.00000000 */
    /* 0x100d83290: fcmp s1, s0 */
    /* 0x100d83294: fcsel s3, s0, s1, gt */
    /* 0x100d83298: fcmp s1, #0.0 */
    /* 0x100d8329c: movi d1, #0000000000000000 */
    /* 0x100d832a0: fcsel s3, s1, s3, mi */
    /* 0x100d832a8: dup v4.2s, w8 */
    /* 0x100d832ac: fmov s5, w8 */
    /* 0x100d832b0: fmov s6, #0.50000000 */
    /* 0x100d832b4: fmadd s3, s3, s5, s6 */
    /* 0x100d832b8: fcvtzs w8, s3 */
    /* 0x100d832bc: fcmp s2, s0 */
    /* 0x100d832c0: fcsel s0, s0, s2, gt */
    /* 0x100d832c4: fcmp s2, #0.0 */
    /* 0x100d832c8: fcsel s0, s1, s0, mi */
    /* 0x100d832cc: fmadd s0, s0, s5, s6 */
    /* 0x100d832d0: fcvtzs w9, s0 */
    uint64_t v8_32d4 = (*(uint32_t *)((v9_326c ^ 0x29fb0008) | (0x101dec8c8 | (t_3180 - 0xfbaec708) - 0xfbaec5fe) | 0x8 & 0x8)) | (v9_326c ^ 0x29fb0008);  /* 0x100d832d4 */
    /* 0x100d832dc: fcmlt v1.2s, v0.2s, #0.0 */
    /* 0x100d832e0: fmov v2.2s, #1.00000000 */
    /* 0x100d832e4: fcmgt v3.2s, v0.2s, v2.2s */
    /* 0x100d832e8: bit v0.8b, v2.8b, v3.8b */
    /* 0x100d832f0: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d832f4: fmla v1.2s, v4.2s, v0.2s */
    /* 0x100d832f8: fcvtzs v0.2s, v1.2s */
    /* 0x100d83304: ushl v0.2s, v0.2s, v1.2s */
    /* 0x100d8330c: fmov w10, s0 */
    return (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10;  /* 0x100d83324 */
L_100d83328:;
    /* 0x100d83328: fcmp s1, s2 */
    /* 0x100d8332c: fcsel s3, s2, s1, mi */
    /* 0x100d83330: fcsel s1, s1, s2, mi */
    /* 0x100d83334: movi d2, #0000000000000000 */
    /* 0x100d83338: fmov s4, #-1.00000000 */
    /* 0x100d8333c: fcsel s2, s4, s2, mi */
    /* 0x100d83348: fsub s4, s4, s2 */
    /* 0x100d8334c: fcmp s3, s0 */
    /* 0x100d83350: fcsel s5, s3, s0, gt */
    /* 0x100d83354: fcsel s0, s0, s3, gt */
    /* 0x100d83358: fcsel s2, s4, s2, gt */
    /* 0x100d8335c: fcmp s0, s1 */
    /* 0x100d83360: fcsel s3, s0, s1, mi */
    /* 0x100d83364: fsub s3, s5, s3 */
    /* 0x100d83368: fsub s0, s0, s1 */
    /* 0x100d83374: fmov s4, #6.00000000 */
    /* 0x100d83378: fmadd s4, s3, s4, s1 */
    /* 0x100d8337c: fdiv s0, s0, s4 */
    /* 0x100d83380: fadd s0, s2, s0 */
    /* 0x100d83384: fabs s0, s0 */
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x1e3ce508;  /* 0x100d83388 */
    /* 0x100d8338c: fadd s0, s5, s1 */
    /* 0x100d83390: fdiv s0, s3, s0 */
    *(uint64_t *)(0xa) = 0x1e3ce508;  /* 0x100d83394 */
    *(uint64_t *)((a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42) = 0x1e3ce508;  /* 0x100d83398 */
    return (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10;  /* 0x100d8339c */
L_100d833a0:;
    *(uint64_t *)((frame + 0x1e3ce504) + 0x60) = 0x1201ba508;  /* 0x100d833b0 */
    /* 0x100d833b4: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xe0) = ((a0 + t_3114) csinc t_3180 == (a0 + t_3114) ? 1 : 0);  /* 0x100d833bc */
    *(uint64_t *)((frame + 0x1e3ce504) + 0x50) = 0x1201a7508;  /* 0x100d833cc */
    *(uint64_t *)(frame + 0xd0) = 0x1e3ce508;  /* 0x100d833d4 */
    *(uint64_t *)((frame + 0x1e3ce504) + 0x40) = 0x1201a7508;  /* 0x100d833d8 */
    *(uint64_t *)(frame + 0xc0) = 0x1e3ce508;  /* 0x100d833e0 */
    *(uint64_t *)((frame + 0x1e3ce504) + 0x30) = 0x1201ba508;  /* 0x100d833ec */
    *(uint64_t *)((frame + 0x1e3ce504) + 0x20) = 0x1201ba508;  /* 0x100d833f8 */
    *(uint64_t *)((frame + 0x1e3ce504) + 0x10) = 0x1201ba508;  /* 0x100d83404 */
    *(uint64_t *)(frame + 0x1e3ce504) = 0x1201ba508;  /* 0x100d83410 */
    *(uint64_t *)(frame + 0x74) = 0x1201ba508;  /* 0x100d8341c */
    *(uint64_t *)(frame + 0x64) = 0x1201ba508;  /* 0x100d83428 */
    *(uint64_t *)(frame + 0x54) = 0x1201a7508;  /* 0x100d8342c */
    *(uint64_t *)(frame + 0x50) = 0x1e3ce508;  /* 0x100d83430 */
    *(uint64_t *)(frame + 0x44) = 0x1201a7508;  /* 0x100d83434 */
    *(uint64_t *)(frame + 0x40) = 0x1e3ce508;  /* 0x100d83438 */
    *(uint64_t *)(frame + 0x34) = 0x1201a7508;  /* 0x100d8343c */
    *(uint64_t *)(frame + 0x30) = 0x1e3ce508;  /* 0x100d83440 */
    *(uint64_t *)(frame + 0x24) = 0x1201a7508;  /* 0x100d83444 */
    *(uint64_t *)(frame + 0x20) = 0x1e3ce508;  /* 0x100d83448 */
    *(uint64_t *)(frame + 0x14) = 0x1201a7508;  /* 0x100d8344c */
    *(uint64_t *)(frame + 0x10) = 0x1e3ce508;  /* 0x100d83450 */
    *(uint64_t *)(frame + 0x4) = 0x1201a7508;  /* 0x100d83454 */
    *(uint64_t *)(frame + 0x0) = 0x1e3ce508;  /* 0x100d83458 */
    switch (((a0 + t_3114) csinc t_3180 == (a0 + t_3114) ? 1 : 0)) {  /* table 0x1201ba508 */  /* 0x100d83460 */
    }
    /* 0x100d83464: frintz s3, s0 */
    /* 0x100d83468: fsub s3, s0, s3 */
    /* 0x100d8346c: mvni v4.4s, #0x80, lsl #24 */
    /* 0x100d83470: bit v0.16b, v3.16b, v4.16b */
    /* 0x100d8347c: fdiv s0, s0, s3 */
    /* 0x100d83480: fcvtzs w9, s0 */
    /* 0x100d83484: fcvtzs s3, s0 */
    /* 0x100d83488: scvtf s3, s3 */
    /* 0x100d8348c: fsub s4, s0, s3 */
    /* 0x100d83490: fmov s5, #1.00000000 */
    /* 0x100d83494: fsub s0, s5, s1 */
    /* 0x100d83498: fmul s0, s0, s2 */
    /* 0x100d8349c: fmsub s3, s1, s4, s5 */
    /* 0x100d834a0: fmul s3, s3, s2 */
    /* 0x100d834a4: fsub s4, s5, s4 */
    /* 0x100d834a8: fmsub s1, s1, s4, s5 */
    /* 0x100d834ac: fmul s1, s1, s2 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100d834b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e3ce534)) + 0x0));  /* unresolved indirect jump */  /* 0x100d834c8 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x100d834d4 */
    /* 0x100d834e0: fmov s4, s0 */
    /* 0x100d834e4: fmov s5, s2 */
    /* 0x100d834e8: fmov s6, s1 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e3ce524)) + 0x0));  /* unresolved indirect jump */  /* 0x100d834f0 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100d834fc */
    /* 0x100d83508: fmov s4, s0 */
    /* 0x100d8350c: fmov s5, s3 */
    /* 0x100d83510: fmov s6, s2 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e3ce514)) + 0x0));  /* unresolved indirect jump */  /* 0x100d83518 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100d83524 */
    /* 0x100d83530: fmov s4, s2 */
    /* 0x100d83534: fmov s5, s0 */
    /* 0x100d83538: fmov s6, s3 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e3ce504)) + 0x0));  /* unresolved indirect jump */  /* 0x100d83540 */
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d83544 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83548 */
    *(uint64_t *)((a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d8354c */
    goto L_100d835d0;  /* 0x100d83550 */
L_100d83554:;
    *(uint64_t *)((a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d83554 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83558 */
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d8355c */
    goto L_100d835d0;  /* 0x100d83560 */
L_100d83564:;
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100d8356c */
    switch (0x1) {  /* table 0x1201ba508 */  /* 0x100d8357c */
    }
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d83580 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83584 */
    goto L_100d835cc;  /* 0x100d83588 */
L_100d8358c:;
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100d83594 */
    /* 0x100d835a0: fmov s4, s2 */
    /* 0x100d835a4: fmov s5, s0 */
    /* 0x100d835a8: fmov s6, s3 */
    switch (0x0) {  /* table 0x1201ba508 */  /* 0x100d835b0 */
    }
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d835b4 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d835b8 */
    *(uint64_t *)((a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d835bc */
    goto L_100d835d0;  /* 0x100d835c0 */
L_100d835c4:;
    *(uint64_t *)((v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d835c4 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d835c8 */
L_100d835cc:;
    *(uint64_t *)((a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d835cc */
L_100d835d0:;
    return (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10;  /* 0x100d835d4 */
L_100d835d8:;
    *(uint64_t *)(frame + 0xe4) = 0x140096aab;  /* 0x100d835e4 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100d835f0 */
    *(uint64_t *)(frame + 0xd4) = 0x140083aab;  /* 0x100d83600 */
    *(uint64_t *)(frame + 0xd0) = 0x3e2aaaab;  /* 0x100d83608 */
    *(uint64_t *)(frame + 0xc4) = 0x140096aab;  /* 0x100d83614 */
    switch (0x0) {  /* table 0x140096aab */  /* 0x100d8361c */
    }
    uint64_t v11_3638 = (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10 + (0xa subs (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) >> 0x3e2aaaab >> 0x3e2aaaab;  /* 0x100d83638 */
    uint64_t v14_3644 = (0xa subs (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) >> 0x3e2aaaab >> 0x3e2aaaab & ~ 0x1329188ce533aaab;  /* 0x100d83644 */
    uint64_t v13_3648 = (0x1329188ce533aaab & ~ (0xa subs (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) >> 0x3e2aaaab) | v14_3644;  /* 0x100d83648 */
    /* 0x100d8364c: eon x13, x8, x13 */
    uint64_t v9_3658 = (0x1201ba508 < (a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42 ? (0xa subs (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) >> 0x3e2aaaab + v13_3648 : (0xa subs (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10) >> 0x3e2aaaab >> 0x3e2aaaab);  /* 0x100d83658 */
    uint64_t v0_365c = (0x1201ba508 < (a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42 ? v11_3638 : (v8_32d4 + (v8_32d4 ^ 0x29fb0008)) - (v8_32d4 & ~ 0x29fb0008) | 0x10);  /* 0x100d8365c */
    *(uint64_t *)(frame + 0xc0) = (v9_3658 == 0x3e2aaaab ? 1 : 0);  /* 0x100d83668 */
    switch ((v9_3658 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83678 */
    }
    /* 0x100d83694: eon x13, x8, x13 */
    uint64_t v9_36a0 = (0x1201ba508 < (a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42 ? v9_3658 + (0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab : v9_3658 >> 0x3e2aaaab);  /* 0x100d836a0 */
    uint64_t v0_36a4 = (0x1201ba508 < (a0 + t_3114) - 0xdbe1aa48708a4c42 - a0 + 0xdbe1aa48708a4c42 ? v0_365c + (v9_3658 >> 0x3e2aaaab) : v0_365c);  /* 0x100d836a4 */
    *(uint64_t *)(frame + 0xc0) = (v9_36a0 == 0x3e2aaaab ? 1 : 0);  /* 0x100d836b0 */
    switch ((v9_36a0 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d836c0 */
    }
    return v0_36a4;  /* 0x100d836c8 */
L_100d836cc:;
    *(uint64_t *)(frame + 0xe4) = 0x140096aab;  /* 0x100d836d8 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(v0_36a4)) > 0x3e2aaaab ? 1 : 0);  /* 0x100d836ec */
    *(uint64_t *)(frame + 0xd4) = 0x140083aab;  /* 0x100d836f8 */
    *(uint64_t *)(frame + 0xd0) = 0x3e2aaaab;  /* 0x100d83700 */
    switch (((*(int32_t *)(v0_36a4)) > 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83708 */
    }
    return v0_36a4;  /* 0x100d83710 */
L_100d83714:;
    goto L_1018db154;  /* 0x100d83730 */
L_100d83734:;
    return ((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0;  /* 0x100d83748 */
L_100d8374c:;
    *(uint64_t *)(frame + 0x104) = 0x140096aab;  /* 0x100d83758 */
    uint64_t v8_375c = *(uint64_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0 + 0x8);  /* 0x100d8375c */
    uint64_t v12_3768 = ((*(int32_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0)) == 0x3e2aaaab ? 1 : 0);  /* 0x100d83768 */
    uint64_t v9_376c = v8_375c + (*(int32_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0));  /* 0x100d8376c */
    *(uint64_t *)(frame + 0x100) = v12_3768;  /* 0x100d83770 */
    *(uint64_t *)(frame + 0xf4) = 0x140096aab;  /* 0x100d83780 */
    *(uint64_t *)(frame + 0xe4) = 0x140096aab;  /* 0x100d8378c */
    *(uint64_t *)(frame + 0xd4) = 0x140096aab;  /* 0x100d83798 */
    *(uint64_t *)(frame + 0xc4) = 0x140083aab;  /* 0x100d837a4 */
    *(uint64_t *)(frame + 0xc0) = 0x3e2aaaab;  /* 0x100d837ac */
    switch (v12_3768) {  /* table 0x140096aab */  /* 0x100d837b4 */
    }
    uint64_t v11_37b8 = (*(int32_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0)) >> 0x3e2aaaab;  /* 0x100d837b8 */
    uint64_t v14_37c8 = 0x3e2aaaab ^ (*(int32_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0));  /* 0x100d837c8 */
    uint64_t v10_37cc = (*(int32_t *)(((*(uint32_t *)(*(uint64_t *)(v0_36a4 + 0x8))) < (*(uint32_t *)(*(int32_t *)(v0_36a4))) ? 1 : 0) csinc 0)) + v14_37c8;  /* 0x100d837cc */
    uint64_t v10_37d4 = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? v10_37cc : v11_37b8);  /* 0x100d837d4 */
    uint64_t v8_37d8 = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? v8_375c + v11_37b8 : v8_375c);  /* 0x100d837d8 */
    *(uint64_t *)(frame + 0xf0) = (v10_37d4 == 0x3e2aaaab ? 1 : 0);  /* 0x100d837e4 */
    switch ((v10_37d4 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d837f4 */
    }
    *(uint64_t *)(frame + 0xe0) = (v8_37d8 == v9_376c ? 1 : 0);  /* 0x100d83800 */
    switch ((v8_37d8 == v9_376c ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83810 */
    }
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(v8_37d8)) == (*(int32_t *)(v0_36a4)) ? 1 : 0);  /* 0x100d83820 */
    switch (((*(uint32_t *)(v8_37d8)) == (*(int32_t *)(v0_36a4)) ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83830 */
    }
    return *(uint32_t *)(v8_37d8 + 0x8);  /* 0x100d83840 */
L_100d83844:;
    *(uint64_t *)(frame + 0x104) = 0x140096aab;  /* 0x100d83850 */
    *(uint64_t *)(frame + 0x100) = ((*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) == 0x3e2aaaab ? 1 : 0);  /* 0x100d83868 */
    *(uint64_t *)(frame + 0xf4) = 0x140096aab;  /* 0x100d83878 */
    *(uint64_t *)(frame + 0xe4) = 0x140096aab;  /* 0x100d83884 */
    *(uint64_t *)(frame + 0xd4) = 0x140096aab;  /* 0x100d83890 */
    *(uint64_t *)(frame + 0xc4) = 0x140083aab;  /* 0x100d8389c */
    *(uint64_t *)(frame + 0xc0) = 0x3e2aaaab;  /* 0x100d838a4 */
    switch (((*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d838ac */
    }
    uint64_t v10_38cc = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) + (0x3e2aaaab ^ (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8)))) : (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) >> 0x3e2aaaab);  /* 0x100d838cc */
    uint64_t v8_38d0 = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? (*(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) >> 0x3e2aaaab : *(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8));  /* 0x100d838d0 */
    *(uint64_t *)(frame + 0xf0) = (v10_38cc == 0x3e2aaaab ? 1 : 0);  /* 0x100d838dc */
    switch ((v10_38cc == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d838ec */
    }
    uint64_t v9_38f4 = (v8_38d0 == (*(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) ? 1 : 0);  /* 0x100d838f4 */
    *(uint64_t *)(frame + 0xe0) = v9_38f4;  /* 0x100d838f8 */
    switch (v9_38f4) {  /* table 0x140096aab */  /* 0x100d83908 */
    }
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(v8_38d0)) == (*(int32_t *)(v0_36a4)) ? 1 : 0);  /* 0x100d83918 */
    switch (((*(uint32_t *)(v8_38d0)) == (*(int32_t *)(v0_36a4)) ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83928 */
    }
    return *(uint32_t *)(v8_37d8 + 0x8);  /* 0x100d83934 */
L_100d83938:;
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000;  /* 0x100d83944 */
    *(uint64_t *)(frame + 0x100) = ((*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) == (*(uint32_t *)(v8_38d0 + 0x8)) ? 1 : 0);  /* 0x100d8395c */
    uint64_t v11_3960 = *(uint64_t *)((*(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000) + ((*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) == (*(uint32_t *)(v8_38d0 + 0x8)) ? 1 : 0));  /* 0x100d83960 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000;  /* 0x100d8396c */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000;  /* 0x100d83978 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000;  /* 0x100d83984 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(v8_38d0 + 0x8) + 0x101dd9000;  /* 0x100d83990 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(v8_38d0 + 0x8);  /* 0x100d83998 */
    goto *(v11_3960);  /* unresolved indirect jump */  /* 0x100d839a0 */
    uint64_t v12_39a8 = (*(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) >> (*(uint32_t *)(v8_38d0 + 0x8));  /* 0x100d839a8 */
    /* 0x100d839b4: eon x10, x10, x10, lsr #1 */
    uint64_t v10_39b8 = (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) + (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) & ~ (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8)));  /* 0x100d839b8 */
    uint64_t v10_39c0 = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? v10_39b8 : (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) >> (*(uint32_t *)(v8_38d0 + 0x8)));  /* 0x100d839c0 */
    uint64_t v8_39c4 = ((0x1329188ce533aaab & ~ v9_3658) | (v9_3658 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab < (*(int32_t *)(v0_36a4)) ? v12_39a8 : *(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8));  /* 0x100d839c4 */
    *(uint64_t *)(frame + 0xf0) = (v10_39c0 == (*(uint32_t *)(v8_38d0 + 0x8)) ? 1 : 0);  /* 0x100d839d0 */
    goto *(*(uint64_t *)((*(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000) + (v10_39c0 == (*(uint32_t *)(v8_38d0 + 0x8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d839e0 */
    uint64_t v9_39ec = (v8_39c4 == (*(uint64_t *)((*(uint32_t *)(v8_37d8 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(v8_37d8 + 0x8))) ? 1 : 0);  /* 0x100d839ec */
    *(uint64_t *)(frame + 0xe0) = v9_39ec;  /* 0x100d839f0 */
    goto *(*(uint64_t *)((*(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000) + v9_39ec));  /* unresolved indirect jump */  /* 0x100d83a00 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(v8_39c4)) == (*(int32_t *)(v0_36a4)) ? 1 : 0);  /* 0x100d83a14 */
    uint64_t v9_3a1c = *(uint64_t *)((*(uint32_t *)(v8_38d0 + 0x8) + 0x101dec000) + ((*(uint32_t *)(v8_39c4)) == (*(int32_t *)(v0_36a4)) ? 1 : 0));  /* 0x100d83a1c */
    goto *(v9_3a1c);  /* unresolved indirect jump */  /* 0x100d83a24 */
    return *(uint64_t *)(v8_39c4 + 0x8);  /* 0x100d83a30 */
}

// ---- 0x100d83a34..0x100d83d68 (205 insns) ----
uint64_t sub_100d83a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_3cac;
    uint64_t t_3ce0;
    uint64_t t_3ce8;
    uint64_t t_3d64;
    uint64_t v10_3c7c;
    uint64_t v13_3b74;
    uint64_t v23_3be8;
    uint64_t v8_3c90;
    uint64_t v9_3c70;
L_100d83a34:;
    *(uint64_t *)(frame + 0xd4) = 0x101deca48;  /* 0x100d83a6c */
    *(uint64_t *)(frame + 0xd0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d83a80 */
    *(uint64_t *)(frame + 0xc4) = 0x101deca58;  /* 0x100d83a90 */
    *(uint64_t *)(frame + 0xb4) = 0x101deca68;  /* 0x100d83a9c */
    *(uint64_t *)(frame + 0xa4) = 0x101deca78;  /* 0x100d83aa8 */
    *(uint64_t *)(frame + 0x94) = 0x101deca88;  /* 0x100d83ab4 */
    *(uint64_t *)(frame + 0x84) = 0x101deca98;  /* 0x100d83ac0 */
    *(uint64_t *)(frame + 0x74) = 0x101decaa8;  /* 0x100d83acc */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d83ad8 */
    *(uint64_t *)(frame + 0x60) = 0x1b7;  /* 0x100d83ae0 */
    *(uint64_t *)(frame + 0x54) = 0x101decab8;  /* 0x100d83aec */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d83af4 */
    *(uint64_t *)(frame + 0x40) = 0x1b9;  /* 0x100d83afc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d83b00 */
    *(uint64_t *)(frame + 0x30) = 0x1ba;  /* 0x100d83b08 */
    *(uint64_t *)(frame + 0x24) = 0x101decac8;  /* 0x100d83b14 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d83b18 */
    *(uint64_t *)(frame + 0x10) = 0x1bc;  /* 0x100d83b20 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d83b24 */
    *(uint64_t *)(frame + 0x0) = 0x1bd;  /* 0x100d83b30 */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d83b80;  /* 0x100d83b3c */
    goto L_100d83b40;  /* 0x100d83b3c */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? (*(int32_t *)(a0)) + (-1) ^ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0);  /* 0x100d83b6c */
    uint64_t v13_3b74 = dispatch_table_101deca58[((w15 < a1 ? (*(int32_t *)(a0)) + (-1) ^ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0)];  /* 0x100d83b74 */
    goto *(v13_3b74);  /* unresolved indirect jump */  /* 0x100d83b7c */
    *(uint64_t *)(frame + 0xb0) = ((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d83b88 */
    if (((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ) goto L_100d83bbc;  /* 0x100d83b98 */
    goto L_100d83b9c;  /* 0x100d83b98 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ? 1 : 0);  /* 0x100d83ba8 */
    if (((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ) goto L_100d83c98;  /* 0x100d83bb8 */
    goto L_100d83bbc;  /* 0x100d83bb8 */
    /* 0x100d83bc0: ccmp x11, x10, #0, ls */
    *(uint64_t *)(frame + 0x90) = (x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ? 1 : 0);  /* 0x100d83bc8 */
    if ((x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ) goto L_100d83d64;  /* 0x100d83bd8 */
    goto L_100d83bdc;  /* 0x100d83bd8 */
    uint64_t v23_3be8 = (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) & ~ x22 << 0x1 - (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ^ x22;  /* 0x100d83be8 */
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d83bfc */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d83c60;  /* 0x100d83c0c */
    goto L_100d83c10;  /* 0x100d83c0c */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0)) > (v23_3be8 >> 0x4) ? 1 : 0);  /* 0x100d83c18 */
    if (((*(int32_t *)(a0)) > (v23_3be8 >> 0x4) ) goto L_100d83c2c;  /* 0x100d83c28 */
    goto L_100d83d14;  /* 0x100d83c28 */
    _memmove((x22 + v23_3be8) + 0x10, x22 + v23_3be8, (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 << 0x4);  /* 0x100d83c54 */
    goto L_100d83d14;  /* 0x100d83c5c */
L_100d83c60:;
    uint64_t v9_3c70 = (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 ^ 0x1 + (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 & 0x1;  /* 0x100d83c70 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 == 0x0 ? 1 : 0);  /* 0x100d83c74 */
    uint64_t v10_3c7c = dispatch_table_101decaa8[((*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 == 0x0 ? 1 : 0)];  /* 0x100d83c7c */
    goto *(v10_3c7c);  /* unresolved indirect jump */  /* 0x100d83c84 */
    uint64_t v8_3c90 = (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 + (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 cinc lt;  /* 0x100d83c90 */
    goto L_100d83ca0;  /* 0x100d83c94 */
L_100d83c98:;
    goto L_100d83d44;  /* 0x100d83c98 */
L_100d83c9c:;
L_100d83ca0:;
    uint64_t t_3cac = sub_100d7dc8c((0x8 > v9_3c70 ? 0x8 : v9_3c70) sbfiz 0x4, x22 + v23_3be8, (*(int32_t *)(a0)) - 0x465ff3ade10e3912 - (v23_3be8 >> 0x4) + 0x465ff3ade10e3912 << 0x4, a3, a4, a5);  /* 0x100d83cac */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d83cc0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d83cec;  /* 0x100d83cd0 */
    goto L_100d83cd4;  /* 0x100d83cd0 */
    uint64_t t_3ce0 = (uint64_t)_memcpy(t_3cac, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d83ce0 */
    uint64_t t_3ce8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83ce8 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > v9_3c70 ? 0x8 : v9_3c70);  /* 0x100d83cf0 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0)) > (v23_3be8 >> 0x4) ? 1 : 0);  /* 0x100d83d00 */
    if (((*(int32_t *)(a0)) > (v23_3be8 >> 0x4) ) goto L_100d83c2c;  /* 0x100d83d10 */
    goto L_100d83d14;  /* 0x100d83d10 */
L_100d83d14:;
    *(uint64_t *)(t_3cac + v23_3be8) = a1;  /* 0x100d83d18 */
    *(uint64_t *)((t_3cac + v23_3be8) + 0x8) = a2;  /* 0x100d83d1c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) - 0x12d9ba7 + 0x1 + 0x12d9ba7;  /* 0x100d83d38 */
L_100d83d44:;
    return (*(uint64_t *)(a0 + 0x8)) + v23_3be8 + 0x8;  /* 0x100d83d60 */
    uint64_t t_3d64 = sub_101831fec((*(uint64_t *)(a0 + 0x8)) + v23_3be8 + 0x8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83d64 */
}

// ---- 0x100d83d68..0x100d840b0 (210 insns) ----
uint64_t sub_100d83d68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_3fa0;
    uint64_t t_3fd4;
    uint64_t t_3fdc;
    uint64_t t_40ac;
    uint64_t v13_3eac;
    uint64_t v8_404c;
L_100d83d68:;
    /* 0x100d83d8c: fmov s8, s0 */
    *(uint64_t *)(frame + 0xd4) = 0x101decad8;  /* 0x100d83da4 */
    *(uint64_t *)(frame + 0xd0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d83db8 */
    *(uint64_t *)(frame + 0xc4) = 0x101decae8;  /* 0x100d83dc8 */
    *(uint64_t *)(frame + 0xb4) = 0x101decaf8;  /* 0x100d83dd4 */
    *(uint64_t *)(frame + 0xa4) = 0x101decb08;  /* 0x100d83de0 */
    *(uint64_t *)(frame + 0x94) = 0x101decb18;  /* 0x100d83dec */
    *(uint64_t *)(frame + 0x84) = 0x101decb28;  /* 0x100d83df8 */
    *(uint64_t *)(frame + 0x74) = 0x101decb38;  /* 0x100d83e04 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d83e10 */
    *(uint64_t *)(frame + 0x60) = 0x1c6;  /* 0x100d83e18 */
    *(uint64_t *)(frame + 0x54) = 0x101decb48;  /* 0x100d83e24 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d83e2c */
    *(uint64_t *)(frame + 0x40) = 0x1c8;  /* 0x100d83e34 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d83e38 */
    *(uint64_t *)(frame + 0x30) = 0x1c9;  /* 0x100d83e40 */
    *(uint64_t *)(frame + 0x24) = 0x101decb58;  /* 0x100d83e4c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d83e50 */
    *(uint64_t *)(frame + 0x10) = 0x1cb;  /* 0x100d83e58 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d83e5c */
    *(uint64_t *)(frame + 0x0) = 0x1cc;  /* 0x100d83e68 */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d83eb8;  /* 0x100d83e74 */
    goto L_100d83e78;  /* 0x100d83e74 */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0);  /* 0x100d83ea4 */
    uint64_t v13_3eac = dispatch_table_101decae8[((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0)];  /* 0x100d83eac */
    goto *(v13_3eac);  /* unresolved indirect jump */  /* 0x100d83eb4 */
    *(uint64_t *)(frame + 0xb0) = ((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) == (x21 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d83ec0 */
    if (((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) == (x21 + (*(int32_t *)(a0))) ) goto L_100d83ef4;  /* 0x100d83ed0 */
    goto L_100d83ed4;  /* 0x100d83ed0 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21))) == a1 ? 1 : 0);  /* 0x100d83ee0 */
    if (((*(uint32_t *)((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21))) == a1 ) goto L_100d83f8c;  /* 0x100d83ef0 */
    goto L_100d83ef4;  /* 0x100d83ef0 */
    /* 0x100d83ef8: ccmp x11, x10, #0, ls */
    *(uint64_t *)(frame + 0x90) = (x21 < (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) ? 1 : 0);  /* 0x100d83f00 */
    if ((x21 < (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) ) goto L_100d840ac;  /* 0x100d83f10 */
    goto L_100d83f14;  /* 0x100d83f10 */
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d83f28 */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d83f5c;  /* 0x100d83f38 */
    goto L_100d83f3c;  /* 0x100d83f38 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ? 1 : 0);  /* 0x100d83f44 */
    if (((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ) goto L_100d84030;  /* 0x100d83f54 */
    goto L_100d83f58;  /* 0x100d83f54 */
    goto L_100d84060;  /* 0x100d83f58 */
L_100d83f5c:;
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d83f68 */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d83f90;  /* 0x100d83f78 */
    goto L_100d83f7c;  /* 0x100d83f78 */
    goto L_100d83f94;  /* 0x100d83f88 */
L_100d83f8c:;
    goto L_100d84088;  /* 0x100d83f8c */
L_100d83f90:;
L_100d83f94:;
    uint64_t t_3fa0 = sub_100d7dc8c((0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1) sbfiz 0x4, a1, a2, a3, a4, a5);  /* 0x100d83fa0 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d83fb4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d84008;  /* 0x100d83fc4 */
    goto L_100d83fc8;  /* 0x100d83fc4 */
    uint64_t t_3fd4 = (uint64_t)_memcpy(t_3fa0, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d83fd4 */
    uint64_t t_3fdc = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83fdc */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d83fe4 */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ? 1 : 0);  /* 0x100d83ff4 */
    if (((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ) goto L_100d84030;  /* 0x100d84004 */
    goto L_100d83f58;  /* 0x100d84004 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d8400c */
    *(uint64_t *)(frame + 0x20) = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ? 1 : 0);  /* 0x100d8401c */
    if (((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 ) goto L_100d84030;  /* 0x100d8402c */
    goto L_100d83f58;  /* 0x100d8402c */
    uint64_t v8_404c = (*(int32_t *)(a0)) - 0xc77b08869ebf38fb - (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 >> 0x4 + 0xc77b08869ebf38fb;  /* 0x100d8404c */
    _memmove((t_3fa0 + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21) + 0x10, t_3fa0 + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21, v8_404c << 0x4);  /* 0x100d84058 */
L_100d84060:;
    *(uint64_t *)(t_3fa0 + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21) = a1;  /* 0x100d84064 */
    *(uint64_t *)((t_3fa0 + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21) + 0x8) = s8;  /* 0x100d84068 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) & 0x1 + (*(uint32_t *)(a0)) | 0x1;  /* 0x100d8407c */
L_100d84088:;
    return (*(uint64_t *)(a0 + 0x8)) + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 + 0x8;  /* 0x100d840a8 */
    uint64_t t_40ac = sub_101832440((*(uint64_t *)(a0 + 0x8)) + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21 + 0x8, t_3fa0 + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) - x21, v8_404c << 0x4, a3, a4, a5);  /* 0x100d840ac */
}

// ---- 0x100d840b0..0x100d843f0 (208 insns) ----
uint64_t sub_100d840b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_4304;
    uint64_t t_4338;
    uint64_t t_4340;
    uint64_t t_43ec;
    uint64_t v0_4300;
    uint64_t v10_43c8;
    uint64_t v13_41f0;
    uint64_t v8_4398;
    uint64_t v9_429c;
    uint64_t v9_4354;
    uint64_t v9_437c;
L_100d840b0:;
    *(uint64_t *)(frame + 0xd4) = 0x101decb68;  /* 0x100d840e8 */
    *(uint64_t *)(frame + 0xd0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d840fc */
    *(uint64_t *)(frame + 0xc4) = 0x101decb78;  /* 0x100d8410c */
    *(uint64_t *)(frame + 0xb4) = 0x101decb88;  /* 0x100d84118 */
    *(uint64_t *)(frame + 0xa4) = 0x101decb98;  /* 0x100d84124 */
    *(uint64_t *)(frame + 0x94) = 0x101decba8;  /* 0x100d84130 */
    *(uint64_t *)(frame + 0x84) = 0x101decbb8;  /* 0x100d8413c */
    *(uint64_t *)(frame + 0x74) = 0x101decbc8;  /* 0x100d84148 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d84154 */
    *(uint64_t *)(frame + 0x60) = 0x1d5;  /* 0x100d8415c */
    *(uint64_t *)(frame + 0x54) = 0x101decbd8;  /* 0x100d84168 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d84170 */
    *(uint64_t *)(frame + 0x40) = 0x1d7;  /* 0x100d84178 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d8417c */
    *(uint64_t *)(frame + 0x30) = 0x1d8;  /* 0x100d84184 */
    *(uint64_t *)(frame + 0x24) = 0x101decbe8;  /* 0x100d84190 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d84194 */
    *(uint64_t *)(frame + 0x10) = 0x1da;  /* 0x100d8419c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d841a0 */
    *(uint64_t *)(frame + 0x0) = 0x1db;  /* 0x100d841ac */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d841fc;  /* 0x100d841b8 */
    goto L_100d841bc;  /* 0x100d841b8 */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0);  /* 0x100d841e8 */
    uint64_t v13_41f0 = dispatch_table_101decb78[((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0)];  /* 0x100d841f0 */
    goto *(v13_41f0);  /* unresolved indirect jump */  /* 0x100d841f8 */
    *(uint64_t *)(frame + 0xb0) = ((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d84204 */
    if (((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ) goto L_100d84238;  /* 0x100d84214 */
    goto L_100d84218;  /* 0x100d84214 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ? 1 : 0);  /* 0x100d84224 */
    if (((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ) goto L_100d842f0;  /* 0x100d84234 */
    goto L_100d84238;  /* 0x100d84234 */
    /* 0x100d8423c: ccmp x11, x10, #0, ls */
    *(uint64_t *)(frame + 0x90) = (x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ? 1 : 0);  /* 0x100d84244 */
    if ((x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ) goto L_100d843ec;  /* 0x100d84254 */
    goto L_100d84258;  /* 0x100d84254 */
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d84284 */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d842b8;  /* 0x100d84294 */
    goto L_100d84298;  /* 0x100d84294 */
    uint64_t v9_429c = ((*(int32_t *)(a0)) > (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da >> 0x4 ? 1 : 0);  /* 0x100d8429c */
    *(uint64_t *)(frame + 0x20) = v9_429c;  /* 0x100d842a0 */
    goto *(dispatch_101decbe8[v9_429c]);  /* table 101decbe8, 64 entries; first: 0x100d842b4, 0x100d84394, 0x100d84504, 0x100d84544, 0x100d84504, 0x100d84544 ... */  /* 0x100d842b0 */
    goto L_100d843ac;  /* 0x100d842b4 */
L_100d842b8:;
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d842cc */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d842f4;  /* 0x100d842dc */
    goto L_100d842e0;  /* 0x100d842dc */
    goto L_100d842f8;  /* 0x100d842ec */
L_100d842f0:;
    goto L_100d843cc;  /* 0x100d842f0 */
L_100d842f4:;
L_100d842f8:;
    uint64_t v0_4300 = (0x8 > (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1 ? 0x8 : (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1) sbfiz 0x4;  /* 0x100d84300 */
    uint64_t t_4304 = sub_100d7dc8c(v0_4300, a1, a2, a3, a4, a5);  /* 0x100d84304 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d84318 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d8436c;  /* 0x100d84328 */
    goto L_100d8432c;  /* 0x100d84328 */
    uint64_t t_4338 = (uint64_t)_memcpy(t_4304, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d84338 */
    uint64_t t_4340 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84340 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1 ? 0x8 : (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1);  /* 0x100d84348 */
    uint64_t v9_4354 = ((*(int32_t *)(a0)) > (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da >> 0x4 ? 1 : 0);  /* 0x100d84354 */
    *(uint64_t *)(frame + 0x20) = v9_4354;  /* 0x100d84358 */
    goto *(dispatch_101decbe8[v9_4354]);  /* table 101decbe8, 64 entries; first: 0x100d842b4, 0x100d84394, 0x100d84504, 0x100d84544, 0x100d84504, 0x100d84544 ... */  /* 0x100d84368 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1 ? 0x8 : (*(int32_t *)(a0)) ^ 0x1 + (*(int32_t *)(a0)) & 0x1);  /* 0x100d84370 */
    uint64_t v9_437c = ((*(int32_t *)(a0)) > (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da >> 0x4 ? 1 : 0);  /* 0x100d8437c */
    *(uint64_t *)(frame + 0x20) = v9_437c;  /* 0x100d84380 */
    goto *(dispatch_101decbe8[v9_437c]);  /* table 101decbe8, 64 entries; first: 0x100d842b4, 0x100d84394, 0x100d84504, 0x100d84544, 0x100d84504, 0x100d84544 ... */  /* 0x100d84390 */
    uint64_t v8_4398 = (*(int32_t *)(a0)) - (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da >> 0x4;  /* 0x100d84398 */
    _memmove((t_4304 + (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da) + 0x10, t_4304 + (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da, v8_4398 << 0x4);  /* 0x100d843a4 */
L_100d843ac:;
    *(uint64_t *)(t_4304 + (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da) = a1;  /* 0x100d843b0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d843c0 */
    uint64_t v10_43c8 = (*(uint64_t *)(a0 + 0x8)) + (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da;  /* 0x100d843c8 */
L_100d843cc:;
    return v10_43c8 + 0x8;  /* 0x100d843e8 */
    uint64_t t_43ec = sub_101832894(v10_43c8 + 0x8, t_4304 + (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) + 0x80600f66f0d2f0da - x22 - 0x80600f66f0d2f0da, v8_4398 << 0x4, a3, a4, a5);  /* 0x100d843ec */
}

// ---- 0x100d843f0..0x100d84718 (202 insns) ----
uint64_t sub_100d843f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_4638;
    uint64_t t_466c;
    uint64_t t_4674;
    uint64_t t_4714;
    uint64_t v13_4538;
    uint64_t v23_45a8;
    uint64_t v9_4604;
L_100d843f0:;
    *(uint64_t *)(frame + 0xe4) = 0x101decbf8;  /* 0x100d84428 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d8443c */
    *(uint64_t *)(frame + 0xd4) = 0x101decc08;  /* 0x100d84454 */
    *(uint64_t *)(frame + 0xc4) = 0x101decc18;  /* 0x100d84458 */
    *(uint64_t *)(frame + 0xb4) = 0x101decc28;  /* 0x100d8446c */
    *(uint64_t *)(frame + 0xa4) = 0x101decc38;  /* 0x100d84470 */
    *(uint64_t *)(frame + 0x94) = 0x101decc48;  /* 0x100d84484 */
    *(uint64_t *)(frame + 0x84) = 0x101decc58;  /* 0x100d84488 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d84494 */
    *(uint64_t *)(frame + 0x70) = 0x1e4;  /* 0x100d8449c */
    *(uint64_t *)(frame + 0x64) = 0x101decc68;  /* 0x100d844a8 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d844b0 */
    *(uint64_t *)(frame + 0x50) = 0x1e6;  /* 0x100d844b8 */
    *(uint64_t *)(frame + 0x40) = 0x1e7;  /* 0x100d844c0 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d844cc */
    *(uint64_t *)(frame + 0x34) = 0x101decc78;  /* 0x100d844d0 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d844d4 */
    *(uint64_t *)(frame + 0x20) = 0x1e9;  /* 0x100d844dc */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d844e0 */
    *(uint64_t *)(frame + 0x10) = 0x1eb;  /* 0x100d844e8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d844ec */
    *(uint64_t *)(frame + 0x0) = 0x1eb;  /* 0x100d844f4 */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d84544;  /* 0x100d84500 */
    goto L_100d84504;  /* 0x100d84500 */
    *(uint64_t *)(frame + 0xd0) = ((w15 < a1 ? (*(int32_t *)(a0)) + (-1) ^ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0);  /* 0x100d84530 */
    uint64_t v13_4538 = dispatch_table_101decc08[((w15 < a1 ? (*(int32_t *)(a0)) + (-1) ^ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0)];  /* 0x100d84538 */
    goto *(v13_4538);  /* unresolved indirect jump */  /* 0x100d84540 */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d8454c */
    if (((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ) goto L_100d84580;  /* 0x100d8455c */
    goto L_100d84560;  /* 0x100d8455c */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ? 1 : 0);  /* 0x100d8456c */
    if (((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ) goto L_100d84620;  /* 0x100d8457c */
    goto L_100d84580;  /* 0x100d8457c */
    /* 0x100d84584: ccmp x10, x11, #0, ls */
    *(uint64_t *)(frame + 0xa0) = (x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ? 1 : 0);  /* 0x100d8458c */
    if ((x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ) goto L_100d84714;  /* 0x100d8459c */
    goto L_100d845a0;  /* 0x100d8459c */
    uint64_t v23_45a8 = (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) & ~ x22 - (x22 & ~ (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22));  /* 0x100d845a8 */
    *(uint64_t *)(frame + 0x90) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d845bc */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d845f0;  /* 0x100d845cc */
    goto L_100d845d0;  /* 0x100d845cc */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ? 1 : 0);  /* 0x100d845d8 */
    if (((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ) goto L_100d846c8;  /* 0x100d845e8 */
    goto L_100d845ec;  /* 0x100d845e8 */
    goto L_100d846e0;  /* 0x100d845ec */
L_100d845f0:;
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d845fc */
    uint64_t v9_4604 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101decc78[((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ? 1 : 0)])) + ((*(int32_t *)(a0)) == 0x0 ? 1 : 0));  /* 0x100d84604 */
    goto *(v9_4604);  /* unresolved indirect jump */  /* 0x100d8460c */
    goto L_100d8462c;  /* 0x100d8461c */
L_100d84620:;
    *(uint64_t *)(((*(int32_t *)(a0)) == 0x0 ? 1 : 0) + 0x8) = a2;  /* 0x100d84620 */
    goto L_100d846f8;  /* 0x100d84624 */
L_100d84628:;
L_100d8462c:;
    uint64_t t_4638 = sub_100d7dc8c((0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1) sbfiz 0x4, a1, a2, a3, a4, a5);  /* 0x100d84638 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d8464c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d846a0;  /* 0x100d8465c */
    goto L_100d84660;  /* 0x100d8465c */
    uint64_t t_466c = (uint64_t)_memcpy(t_4638, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d8466c */
    uint64_t t_4674 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84674 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d8467c */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ? 1 : 0);  /* 0x100d8468c */
    if (((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ) goto L_100d846c8;  /* 0x100d8469c */
    goto L_100d845ec;  /* 0x100d8469c */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d846a4 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ? 1 : 0);  /* 0x100d846b4 */
    if (((*(int32_t *)(a0)) > (v23_45a8 >> 0x4) ) goto L_100d846c8;  /* 0x100d846c4 */
    goto L_100d845ec;  /* 0x100d846c4 */
    _memmove((t_4638 + v23_45a8) + 0x10, t_4638 + v23_45a8, (*(int32_t *)(a0)) - (v23_45a8 >> 0x4) << 0x4);  /* 0x100d846d8 */
L_100d846e0:;
    *(uint64_t *)(t_4638 + v23_45a8) = a1;  /* 0x100d846e4 */
    *(uint64_t *)((t_4638 + v23_45a8) + 0x8) = a2;  /* 0x100d846e8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d846f4 */
L_100d846f8:;
    return 0;  /* 0x100d84710 */
    uint64_t t_4714 = sub_101832d28(0, t_4638 + v23_45a8, (*(int32_t *)(a0)) - (v23_45a8 >> 0x4) << 0x4, a3, a4, a5);  /* 0x100d84714 */
}

// ---- 0x100d84718..0x100d84a68 (212 insns) ----
uint64_t sub_100d84718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_497c;
    uint64_t t_49b0;
    uint64_t t_49b8;
    uint64_t t_4a64;
    uint64_t v0_4978;
    uint64_t v12_484c;
    uint64_t v8_4a10;
    uint64_t v9_4910;
    uint64_t v9_49cc;
    uint64_t v9_49f4;
L_100d84718:;
    /* 0x100d8473c: fmov s8, s0 */
    *(uint64_t *)(frame + 0xe4) = 0x101decc88;  /* 0x100d84754 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d84768 */
    *(uint64_t *)(frame + 0xd4) = 0x101decc98;  /* 0x100d84780 */
    *(uint64_t *)(frame + 0xc4) = 0x101decca8;  /* 0x100d84784 */
    *(uint64_t *)(frame + 0xb4) = 0x101deccb8;  /* 0x100d84798 */
    *(uint64_t *)(frame + 0xa4) = 0x101deccc8;  /* 0x100d8479c */
    *(uint64_t *)(frame + 0x94) = 0x101deccd8;  /* 0x100d847b0 */
    *(uint64_t *)(frame + 0x84) = 0x101decce8;  /* 0x100d847b4 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d847c0 */
    *(uint64_t *)(frame + 0x70) = 0x1f4;  /* 0x100d847c8 */
    *(uint64_t *)(frame + 0x64) = 0x101deccf8;  /* 0x100d847d4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d847dc */
    *(uint64_t *)(frame + 0x50) = 0x1f6;  /* 0x100d847e4 */
    *(uint64_t *)(frame + 0x40) = 0x1f7;  /* 0x100d847ec */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d847f8 */
    *(uint64_t *)(frame + 0x34) = 0x101decd08;  /* 0x100d847fc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d84800 */
    *(uint64_t *)(frame + 0x20) = 0x1f9;  /* 0x100d84808 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8480c */
    *(uint64_t *)(frame + 0x10) = 0x1fb;  /* 0x100d84814 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d84818 */
    *(uint64_t *)(frame + 0x0) = 0x1fb;  /* 0x100d84820 */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d84870;  /* 0x100d8482c */
    goto L_100d84830;  /* 0x100d8482c */
    uint64_t v12_484c = (w15 < a1 ? (*(int32_t *)(a0)) & ~ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) | ~ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1);  /* 0x100d8484c */
    *(uint64_t *)(frame + 0xd0) = (v12_484c == 0x0 ? 1 : 0);  /* 0x100d8485c */
    if ((v12_484c == 0x0 ) goto L_100d84870;  /* 0x100d8486c */
    goto L_100d84830;  /* 0x100d8486c */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) == (x21 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d84878 */
    if (((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) == (x21 + (*(int32_t *)(a0))) ) goto L_100d848ac;  /* 0x100d84888 */
    goto L_100d8488c;  /* 0x100d84888 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21))) == a1 ? 1 : 0);  /* 0x100d84898 */
    if (((*(uint32_t *)((w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21))) == a1 ) goto L_100d84964;  /* 0x100d848a8 */
    goto L_100d848ac;  /* 0x100d848a8 */
    /* 0x100d848b0: ccmp x10, x11, #0, ls */
    *(uint64_t *)(frame + 0xa0) = (x21 < (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) ? 1 : 0);  /* 0x100d848b8 */
    if ((x21 < (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) ) goto L_100d84a64;  /* 0x100d848c8 */
    goto L_100d848cc;  /* 0x100d848c8 */
    *(uint64_t *)(frame + 0x90) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d848f8 */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d8492c;  /* 0x100d84908 */
    goto L_100d8490c;  /* 0x100d84908 */
    uint64_t v9_4910 = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5 >> 0x4 ? 1 : 0);  /* 0x100d84910 */
    *(uint64_t *)(frame + 0x30) = v9_4910;  /* 0x100d84914 */
    goto *(dispatch_101decd08[v9_4910]);  /* table 101decd08, 64 entries; first: 0x100d84928, 0x100d84a0c, 0x100d84b7c, 0x100d84bbc, 0x100d84b7c, 0x100d84bbc ... */  /* 0x100d84924 */
    goto L_100d84a24;  /* 0x100d84928 */
L_100d8492c:;
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d84940 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101decd08[v9_4910])) + ((*(int32_t *)(a0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d84950 */
    goto L_100d84970;  /* 0x100d84960 */
L_100d84964:;
    *(uint64_t *)(((*(int32_t *)(a0)) == 0x0 ? 1 : 0) + 0x8) = s8;  /* 0x100d84964 */
    goto L_100d84a44;  /* 0x100d84968 */
L_100d8496c:;
L_100d84970:;
    uint64_t v0_4978 = (0x8 > (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1 ? 0x8 : (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1) sbfiz 0x4;  /* 0x100d84978 */
    uint64_t t_497c = sub_100d7dc8c(v0_4978, a1, a2, a3, a4, a5);  /* 0x100d8497c */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d84990 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d849e4;  /* 0x100d849a0 */
    goto L_100d849a4;  /* 0x100d849a0 */
    uint64_t t_49b0 = (uint64_t)_memcpy(t_497c, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d849b0 */
    uint64_t t_49b8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d849b8 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1 ? 0x8 : (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1);  /* 0x100d849c0 */
    uint64_t v9_49cc = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5 >> 0x4 ? 1 : 0);  /* 0x100d849cc */
    *(uint64_t *)(frame + 0x30) = v9_49cc;  /* 0x100d849d0 */
    goto *(dispatch_101decd08[v9_49cc]);  /* table 101decd08, 64 entries; first: 0x100d84928, 0x100d84a0c, 0x100d84b7c, 0x100d84bbc, 0x100d84b7c, 0x100d84bbc ... */  /* 0x100d849e0 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1 ? 0x8 : (*(int32_t *)(a0)) & 0x1 + (*(int32_t *)(a0)) | 0x1);  /* 0x100d849e8 */
    uint64_t v9_49f4 = ((*(int32_t *)(a0)) > (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5 >> 0x4 ? 1 : 0);  /* 0x100d849f4 */
    *(uint64_t *)(frame + 0x30) = v9_49f4;  /* 0x100d849f8 */
    goto *(dispatch_101decd08[v9_49f4]);  /* table 101decd08, 64 entries; first: 0x100d84928, 0x100d84a0c, 0x100d84b7c, 0x100d84bbc, 0x100d84b7c, 0x100d84bbc ... */  /* 0x100d84a08 */
    uint64_t v8_4a10 = (*(int32_t *)(a0)) - (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5 >> 0x4;  /* 0x100d84a10 */
    _memmove((t_497c + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5) + 0x10, t_497c + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5, v8_4a10 << 0x4);  /* 0x100d84a1c */
L_100d84a24:;
    *(uint64_t *)(t_497c + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5) = a1;  /* 0x100d84a28 */
    *(uint64_t *)((t_497c + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5) + 0x8) = s8;  /* 0x100d84a2c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) ^ 0x1 + (*(uint32_t *)(a0)) & 0x1;  /* 0x100d84a40 */
L_100d84a44:;
    return 0;  /* 0x100d84a60 */
    uint64_t t_4a64 = sub_1018331e4(0, t_497c + (w15 < a1 ? x21 + (*(int32_t *)(a0)) >> 0x1 : x21) + 0xb4c8aaafdb9fefb5 - x21 - 0xb4c8aaafdb9fefb5, v8_4a10 << 0x4, a3, a4, a5);  /* 0x100d84a64 */
}

// ---- 0x100d84a68..0x100d84e4c (249 insns) ----
uint64_t sub_100d84a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_4cb4;
    uint64_t t_4ce8;
    uint64_t t_4cf0;
    uint64_t t_4d90;
    uint64_t v13_4bb0;
    uint64_t v23_4c24;
    uint64_t v9_4c80;
L_100d84a68:;
    *(uint64_t *)(frame + 0xe4) = 0x101decd18;  /* 0x100d84aa0 */
    *(uint64_t *)(frame + 0xe0) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d84ab4 */
    *(uint64_t *)(frame + 0xd4) = 0x101decd28;  /* 0x100d84acc */
    *(uint64_t *)(frame + 0xc4) = 0x101decd38;  /* 0x100d84ad0 */
    *(uint64_t *)(frame + 0xb4) = 0x101decd48;  /* 0x100d84ae4 */
    *(uint64_t *)(frame + 0xa4) = 0x101decd58;  /* 0x100d84ae8 */
    *(uint64_t *)(frame + 0x94) = 0x101decd68;  /* 0x100d84afc */
    *(uint64_t *)(frame + 0x84) = 0x101decd78;  /* 0x100d84b00 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d84b0c */
    *(uint64_t *)(frame + 0x70) = 0x204;  /* 0x100d84b14 */
    *(uint64_t *)(frame + 0x64) = 0x101decd88;  /* 0x100d84b20 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d84b28 */
    *(uint64_t *)(frame + 0x50) = 0x206;  /* 0x100d84b30 */
    *(uint64_t *)(frame + 0x40) = 0x207;  /* 0x100d84b38 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d84b44 */
    *(uint64_t *)(frame + 0x34) = 0x101decd98;  /* 0x100d84b48 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d84b4c */
    *(uint64_t *)(frame + 0x20) = 0x209;  /* 0x100d84b54 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d84b58 */
    *(uint64_t *)(frame + 0x10) = 0x20b;  /* 0x100d84b60 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d84b64 */
    *(uint64_t *)(frame + 0x0) = 0x20b;  /* 0x100d84b6c */
    if (((*(int32_t *)(a0)) == 0x0 ) goto L_100d84bbc;  /* 0x100d84b78 */
    goto L_100d84b7c;  /* 0x100d84b78 */
    *(uint64_t *)(frame + 0xd0) = ((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0);  /* 0x100d84ba8 */
    uint64_t v13_4bb0 = dispatch_table_101decd28[((w15 < a1 ? (-1) ^ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0)];  /* 0x100d84bb0 */
    goto *(v13_4bb0);  /* unresolved indirect jump */  /* 0x100d84bb8 */
    *(uint64_t *)(frame + 0xc0) = ((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ? 1 : 0);  /* 0x100d84bc4 */
    if (((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) == (x22 + (*(int32_t *)(a0))) ) goto L_100d84bf8;  /* 0x100d84bd4 */
    goto L_100d84bd8;  /* 0x100d84bd4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ? 1 : 0);  /* 0x100d84be4 */
    if (((*(uint32_t *)((w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22))) == a1 ) goto L_100d84c9c;  /* 0x100d84bf4 */
    goto L_100d84bf8;  /* 0x100d84bf4 */
    /* 0x100d84bfc: ccmp x10, x11, #0, ls */
    *(uint64_t *)(frame + 0xa0) = (x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ? 1 : 0);  /* 0x100d84c04 */
    if ((x22 < (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ) goto L_100d84d90;  /* 0x100d84c14 */
    goto L_100d84c18;  /* 0x100d84c14 */
    uint64_t v23_4c24 = (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) & ~ x22 << 0x1 - (w15 < a1 ? x22 + (*(int32_t *)(a0)) >> 0x1 : x22) ^ x22;  /* 0x100d84c24 */
    *(uint64_t *)(frame + 0x90) = ((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ? 1 : 0);  /* 0x100d84c38 */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)) ) goto L_100d84c6c;  /* 0x100d84c48 */
    goto L_100d84c4c;  /* 0x100d84c48 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ? 1 : 0);  /* 0x100d84c54 */
    if (((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ) goto L_100d84d44;  /* 0x100d84c64 */
    goto L_100d84c68;  /* 0x100d84c64 */
    goto L_100d84d5c;  /* 0x100d84c68 */
L_100d84c6c:;
    *(uint64_t *)(frame + 0x80) = ((*(int32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d84c78 */
    uint64_t v9_4c80 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101decd98[((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ? 1 : 0)])) + ((*(int32_t *)(a0)) == 0x0 ? 1 : 0));  /* 0x100d84c80 */
    goto *(v9_4c80);  /* unresolved indirect jump */  /* 0x100d84c88 */
    goto L_100d84ca8;  /* 0x100d84c98 */
L_100d84c9c:;
    goto L_100d84d74;  /* 0x100d84ca0 */
L_100d84ca4:;
L_100d84ca8:;
    uint64_t t_4cb4 = sub_100d7dc8c((0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1) sbfiz 0x4, a1, a2, a3, a4, a5);  /* 0x100d84cb4 */
    *(uint64_t *)(frame + 0x60) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d84cc8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d84d1c;  /* 0x100d84cd8 */
    goto L_100d84cdc;  /* 0x100d84cd8 */
    uint64_t t_4ce8 = (uint64_t)_memcpy(t_4cb4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d84ce8 */
    uint64_t t_4cf0 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84cf0 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84cf8 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ? 1 : 0);  /* 0x100d84d08 */
    if (((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ) goto L_100d84d44;  /* 0x100d84d18 */
    goto L_100d84c68;  /* 0x100d84d18 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(int32_t *)(a0)) + 0x1 ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84d20 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ? 1 : 0);  /* 0x100d84d30 */
    if (((*(int32_t *)(a0)) > (v23_4c24 >> 0x4) ) goto L_100d84d44;  /* 0x100d84d40 */
    goto L_100d84c68;  /* 0x100d84d40 */
    _memmove((t_4cb4 + v23_4c24) + 0x10, t_4cb4 + v23_4c24, (*(int32_t *)(a0)) - (v23_4c24 >> 0x4) << 0x4);  /* 0x100d84d54 */
L_100d84d5c:;
    *(uint64_t *)(t_4cb4 + v23_4c24) = a1;  /* 0x100d84d60 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d84d70 */
L_100d84d74:;
    return 0;  /* 0x100d84d8c */
    uint64_t t_4d90 = sub_10183362c(0, t_4cb4 + v23_4c24, (*(int32_t *)(a0)) - (v23_4c24 >> 0x4) << 0x4, a3, a4, a5);  /* 0x100d84d90 */
    *(uint64_t *)(frame + 0x134) = 0x101decda8;  /* 0x100d84da0 */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(t_4d90)) > 0x0 ? 1 : 0);  /* 0x100d84db0 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100d84dc0 */
    *(uint64_t *)(frame + 0x120) = 0x20e;  /* 0x100d84dc8 */
    *(uint64_t *)(frame + 0x114) = 0x101decdb8;  /* 0x100d84dd4 */
    if (((*(uint32_t *)(t_4d90)) > 0x0 ) goto L_100d84de0;  /* 0x100d84ddc */
    goto L_100d84e44;  /* 0x100d84ddc */
    *(uint64_t *)((*(uint64_t *)(t_4d90 + 0x8)) + 0 + 0x8) = t_4cb4 + v23_4c24;  /* 0x100d84dec */
    *(uint64_t *)(frame + 0x110) = (0x1 < (*(int32_t *)(t_4d90)) ? 1 : 0);  /* 0x100d84e00 */
    if ((0x1 < (*(int32_t *)(t_4d90)) ) goto L_100d84e14;  /* 0x100d84e10 */
    goto L_100d84e44;  /* 0x100d84e10 */
    *(uint64_t *)((*(uint64_t *)(t_4d90 + 0x8)) + 0x1 + 0x8) = t_4cb4 + v23_4c24;  /* 0x100d84e1c */
    *(uint64_t *)(frame + 0x110) = (0x2 < (*(int32_t *)(t_4d90)) ? 1 : 0);  /* 0x100d84e30 */
    if ((0x2 < (*(int32_t *)(t_4d90)) ) goto L_100d84e14;  /* 0x100d84e40 */
    goto L_100d84e44;  /* 0x100d84e40 */
    return t_4d90;  /* 0x100d84e48 */
}

// ---- 0x100d84e4c..0x100d84ed0 (33 insns) ----
uint64_t sub_100d84e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_4e9c;
    uint64_t t_4ea4;
    uint64_t t_4ec4;
L_100d84e4c:;
    *(uint64_t *)(frame + 0x4) = 0x101decdc8;  /* 0x100d84e6c */
    *(uint8_t *)(a0) = 0;  /* 0x100d84e70 */
    *(uint64_t *)(a0 + 0x100) = 0;  /* 0x100d84e7c */
    *(uint64_t *)(a0 + 0x108) = 0;  /* 0x100d84e7c */
    *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d84e80 */
    *(uint64_t *)(frame + 0x0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d84e84 */
    if ((a1 == 0x0 ) goto L_100d84ea8;  /* 0x100d84e90 */
    goto L_100d84e94;  /* 0x100d84e90 */
    uint64_t t_4e9c = (uint64_t)_strncpy(a0, a1, 0xff);  /* 0x100d84e9c */
    *(uint8_t *)(a0 + 0xff) = 0;  /* 0x100d84ea0 */
    uint64_t t_4ea4 = sub_100d84ed0(t_4e9c, a1, 0xff, a3, a4, a5);  /* 0x100d84ea4 */
    return a0;  /* 0x100d84eb8 */
    uint64_t t_4ec4 = sub_100d85288(a0 + 0x100, a1, 0xff, a3, a4, a5);  /* 0x100d84ec4 */
    __Unwind_Resume(a0, a1, 0xff);  /* 0x100d84ecc */
}

// ---- 0x100d84ed0..0x100d85288 (238 insns) ----
uint64_t sub_100d84ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_5010;
    uint64_t t_5044;
    uint64_t t_504c;
    uint64_t t_5060;
    uint64_t t_5078;
    uint64_t v11_5248;
    uint64_t v11_5268;
    uint64_t v13_511c;
L_100d84ed0:;
    *(uint64_t *)(frame + 0x154) = 0x101decdd8;  /* 0x100d84ef8 */
    *(uint64_t *)(frame + 0x150) = (*(uint32_t *)(a0 + 0x104)) >> 0x1f;  /* 0x100d84f04 */
    *(uint64_t *)(frame + 0x134) = 0x101decde8;  /* 0x100d84f14 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100d84f20 */
    *(uint64_t *)(frame + 0x120) = 0x214;  /* 0x100d84f28 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100d84f2c */
    *(uint64_t *)(frame + 0x110) = 0x215;  /* 0x100d84f34 */
    *(uint64_t *)(frame + 0x104) = 0x101decdf8;  /* 0x100d84f40 */
    *(uint64_t *)(frame + 0xf4) = 0x101dece08;  /* 0x100d84f4c */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d84f50 */
    *(uint64_t *)(frame + 0xe0) = 0x219;  /* 0x100d84f58 */
    *(uint64_t *)(frame + 0xd4) = 0x101dece18;  /* 0x100d84f64 */
    *(uint64_t *)(frame + 0xc4) = 0x101dece28;  /* 0x100d84f70 */
    *(uint64_t *)(frame + 0xb4) = 0x101dece38;  /* 0x100d84f7c */
    *(uint64_t *)(frame + 0xa4) = 0x101dece48;  /* 0x100d84f88 */
    *(uint64_t *)(frame + 0x94) = 0x101dece58;  /* 0x100d84f94 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d84f98 */
    *(uint64_t *)(frame + 0x80) = 0x21f;  /* 0x100d84fa0 */
    *(uint64_t *)(frame + 0x74) = 0x101dece68;  /* 0x100d84fac */
    *(uint64_t *)(frame + 0x64) = 0x101dece78;  /* 0x100d84fb8 */
    *(uint64_t *)(frame + 0x54) = 0x101dece88;  /* 0x100d84fc4 */
    *(uint64_t *)(frame + 0x44) = 0x101dece98;  /* 0x100d84fd0 */
    *(uint64_t *)(frame + 0x34) = 0x101decea8;  /* 0x100d84fdc */
    *(uint64_t *)(frame + 0x24) = 0x101deceb8;  /* 0x100d84fe8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d84fec */
    *(uint64_t *)(frame + 0x10) = 0x226;  /* 0x100d84ff4 */
    *(uint64_t *)(frame + 0x4) = 0x101decec8;  /* 0x100d85000 */
    goto *(dispatch_101decdd8[(*(uint32_t *)(a0 + 0x104)) >> 0x1f]);  /* table 101decdd8, 64 entries; first: 0x100d85058, 0x100d8500c, 0x100d85038, 0x100d85050, 0x100d850ac, 0x100d85274 ... */  /* 0x100d85008 */
    uint64_t t_5010 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d85010 */
    *(uint64_t *)(frame + 0x130) = ((*(uint64_t *)(a0 + 0x108)) == 0x0 ? 1 : 0);  /* 0x100d85024 */
    if (((*(uint64_t *)(a0 + 0x108)) == 0x0 ) goto L_100d85050;  /* 0x100d85034 */
    goto L_100d85038;  /* 0x100d85034 */
    uint64_t t_5044 = (uint64_t)_memcpy(t_5010, *(uint64_t *)(a0 + 0x108), (*(int32_t *)(a0 + 0x100)) << 0x4);  /* 0x100d85044 */
    uint64_t t_504c = sub_100d7dea4(*(uint64_t *)(a0 + 0x108), *(uint64_t *)(a0 + 0x108), (*(int32_t *)(a0 + 0x100)) << 0x4, a3, a4, a5);  /* 0x100d8504c */
    *(uint64_t *)(a0 + 0x104) = 0;  /* 0x100d85054 */
    *(uint64_t *)(a0 + 0x100) = 0;  /* 0x100d85058 */
    uint64_t t_5060 = (uint64_t)_strlen(a0);  /* 0x100d85060 */
    *(uint64_t *)(frame + 0x13c) = a0;  /* 0x100d85068 */
    *(uint64_t *)(frame + 0x144) = a0 + t_5060;  /* 0x100d85068 */
    uint64_t t_5078 = sub_100d853d0(frame + 0x13c, 0x2c, a0 + 0x100, a3, a4, a5);  /* 0x100d85078 */
    *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d85080 */
    *(uint64_t *)(frame + 0x100) = ((*(int32_t *)(a0 + 0x100)) == 0x0 ? 1 : 0);  /* 0x100d85098 */
    if (((*(int32_t *)(a0 + 0x100)) == 0x0 ) goto L_100d85274;  /* 0x100d850a8 */
    goto L_100d850ac;  /* 0x100d850a8 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) < 0x101decdf8 ? 1 : 0);  /* 0x100d850b8 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) < 0x101decdf8 ) goto L_100d850cc;  /* 0x100d850c8 */
    goto L_100d8514c;  /* 0x100d850c8 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) < 0x20 ? 1 : 0);  /* 0x100d850dc */
    if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) < 0x20 ) goto L_100d8510c;  /* 0x100d850ec */
    goto L_100d850f0;  /* 0x100d850ec */
    *(uint64_t *)(frame + 0xc0) = ((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20 ? 1 : 0);  /* 0x100d850f8 */
    if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20 ) goto L_100d85128;  /* 0x100d85108 */
    goto L_100d8514c;  /* 0x100d85108 */
    *(uint64_t *)(frame + 0xb0) = ((dispatch_table_101dece28[((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20 ? 1 : 0)]) == 0x9 ? 1 : 0);  /* 0x100d85114 */
    uint64_t v13_511c = dispatch_table_101dece38[((dispatch_table_101dece28[((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20 ? 1 : 0)]) == 0x9 ? 1 : 0)];  /* 0x100d8511c */
    goto *(v13_511c);  /* unresolved indirect jump */  /* 0x100d85124 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x108)) = (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1;  /* 0x100d8512c */
    *(uint64_t *)(frame + 0xa0) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 == 0x101decdf8 ? 1 : 0);  /* 0x100d85138 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 == 0x101decdf8 ) goto L_100d8514c;  /* 0x100d85148 */
    goto L_100d850cc;  /* 0x100d85148 */
    *(uint64_t *)(frame + 0x90) = (0x101decdf8 > (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 ? 1 : 0);  /* 0x100d85154 */
    if ((0x101decdf8 > (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 ) goto L_100d8516c;  /* 0x100d85168 */
    goto L_100d851f0;  /* 0x100d85168 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100d85180 */
    goto L_100d85194;  /* dispatch[0] */  /* 0x100d85190 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100d8519c */
    goto L_100d851f0;  /* dispatch[0] */  /* 0x100d851ac */
    *(uint64_t *)(frame + 0x50) = (dispatch_table_101dece78[0x0] == 0x9 ? 1 : 0);  /* 0x100d851b8 */
    if ((dispatch_table_101dece78[0x0] == 0x9 ) goto L_100d851cc;  /* 0x100d851c8 */
    goto L_100d851f0;  /* 0x100d851c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x108)) + 0x8) = 0x101decdf8;  /* 0x100d851cc */
    *(uint64_t *)(frame + 0x40) = (0x101decdf8 > (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 ? 1 : 0);  /* 0x100d851d8 */
    if ((0x101decdf8 > (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 ) goto L_100d8516c;  /* 0x100d851ec */
    goto L_100d851f0;  /* 0x100d851ec */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 == 0x101decdf8 ? 1 : 0);  /* 0x100d851f8 */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1 == 0x101decdf8 ) goto L_100d85254;  /* 0x100d85208 */
    goto L_100d8520c;  /* 0x100d85208 */
    *(uint64_t *)(frame + 0x20) = ((*(uint8_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1)) == 0x2d ? 1 : 0);  /* 0x100d85218 */
    if (((*(uint8_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1)) == 0x2d ) goto L_100d85254;  /* 0x100d85228 */
    goto L_100d8522c;  /* 0x100d85228 */
    *(uint64_t *)(a0 + 0x110) = 0x1;  /* 0x100d85230 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x108)) + 0x10 == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0);  /* 0x100d85240 */
    uint64_t v11_5248 = dispatch_table_101decec8[((*(uint64_t *)(a0 + 0x108)) + 0x10 == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0)];  /* 0x100d85248 */
    goto *(v11_5248);  /* unresolved indirect jump */  /* 0x100d85250 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x108)) + 0x10 + 0x10 == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0);  /* 0x100d85260 */
    uint64_t v11_5268 = dispatch_table_101decec8[((*(uint64_t *)(a0 + 0x108)) + 0x10 + 0x10 == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0)];  /* 0x100d85268 */
    goto *(v11_5268);  /* unresolved indirect jump */  /* 0x100d85270 */
    return t_5078;  /* 0x100d85284 */
}

// ---- 0x100d85288..0x100d852e4 (23 insns) ----
uint64_t sub_100d85288(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_52c8;
    uint64_t t_52e0;
L_100d85288:;
    *(uint64_t *)(frame + 0x4) = 0x101deced8;  /* 0x100d852a8 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d852b8 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d852cc;  /* 0x100d852c4 */
    goto L_100d852c8;  /* 0x100d852c4 */
    uint64_t t_52c8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d852c8 */
    return a0;  /* 0x100d852dc */
    uint64_t t_52e0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d852e0 */
}

// ---- 0x100d852e4..0x100d853d0 (59 insns) ----
uint64_t sub_100d852e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_537c;
    uint64_t t_539c;
L_100d852e4:;
    *(uint64_t *)(frame + 0x34) = 0x101decee8;  /* 0x100d85304 */
    /* 0x100d85308: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x30) = (ne ? 1 : 0);  /* 0x100d85314 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d85320 */
    *(uint64_t *)(frame + 0x20) = 0x22b;  /* 0x100d85328 */
    *(uint64_t *)(frame + 0x14) = 0x101decef8;  /* 0x100d85334 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d85338 */
    *(uint64_t *)(frame + 0x0) = 0x22d;  /* 0x100d85340 */
    if ((ne ) goto L_100d8534c;  /* 0x100d85348 */
    goto L_100d85364;  /* 0x100d85348 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | 0x1;  /* 0x100d8535c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = s0;  /* 0x100d85360 */
    uint64_t t_537c = sub_100d3b3b0(a1, a0, 0x100, 0x0, 0x0, 0x0);  /* 0x100d8537c */
    *(uint64_t *)(frame + 0x10) = t_537c;  /* 0x100d85384 */
    goto *(dispatch_101decef8[t_537c]);  /* table 101decef8, 64 entries; first: 0x100d853a0, 0x100d85398, 0x100d85548, 0x100d8556c, 0x100d85598, 0x100d855d4 ... */  /* 0x100d85394 */
    uint64_t t_539c = sub_100d84ed0(a0, a0, 0x100, 0x0, 0x0, 0x0);  /* 0x100d8539c */
    return t_537c;  /* 0x100d853b0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | 0x1;  /* 0x100d853c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = s0;  /* 0x100d853c8 */
    return t_537c;  /* 0x100d853cc */
}

// ---- 0x100d853d0..0x100d85860 (292 insns) ----
uint64_t sub_100d853d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1f0];
    uint64_t t_5570;
    uint64_t t_55a4;
    uint64_t t_55ac;
    uint64_t t_568c;
    uint64_t t_56c0;
    uint64_t t_56c8;
    uint64_t t_57e0;
    uint64_t t_5814;
    uint64_t t_581c;
    uint64_t v21_57d8;
L_100d853d0:;
    *(uint64_t *)(frame + 0x184) = 0x101decf08;  /* 0x100d8540c */
    *(uint64_t *)(frame + 0x180) = (*(uint32_t *)(a2 + 0x4)) >> 0x1f;  /* 0x100d85418 */
    *(uint64_t *)(frame + 0x174) = 0x101decf18;  /* 0x100d85428 */
    *(uint64_t *)(frame + 0x164) = 0x101dd9c30;  /* 0x100d85434 */
    *(uint64_t *)(frame + 0x160) = 0x230;  /* 0x100d8543c */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100d85440 */
    *(uint64_t *)(frame + 0x150) = 0x231;  /* 0x100d85450 */
    *(uint64_t *)(frame + 0x144) = 0x101decf28;  /* 0x100d85454 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100d85458 */
    *(uint64_t *)(frame + 0x130) = 0x233;  /* 0x100d85468 */
    *(uint64_t *)(frame + 0x124) = 0x101decf38;  /* 0x100d8546c */
    *(uint64_t *)(frame + 0x114) = 0x101decf48;  /* 0x100d85478 */
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100d8547c */
    *(uint64_t *)(frame + 0x100) = 0x23b;  /* 0x100d85484 */
    *(uint64_t *)(frame + 0xf4) = 0x101decf58;  /* 0x100d85490 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d85494 */
    *(uint64_t *)(frame + 0xe0) = 0x238;  /* 0x100d8549c */
    *(uint64_t *)(frame + 0xd4) = 0x101decf68;  /* 0x100d854a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100d854ac */
    *(uint64_t *)(frame + 0xc0) = 0x23a;  /* 0x100d854b4 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d854b8 */
    *(uint64_t *)(frame + 0xb0) = 0x23b;  /* 0x100d854bc */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d854c0 */
    *(uint64_t *)(frame + 0xa0) = 0x23c;  /* 0x100d854c8 */
    *(uint64_t *)(frame + 0x94) = 0x101decf78;  /* 0x100d854d4 */
    *(uint64_t *)(frame + 0x84) = 0x101decf88;  /* 0x100d854e0 */
    *(uint64_t *)(frame + 0x74) = 0x101decf98;  /* 0x100d854ec */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d854f0 */
    *(uint64_t *)(frame + 0x60) = 0x245;  /* 0x100d854f8 */
    *(uint64_t *)(frame + 0x54) = 0x101decfa8;  /* 0x100d85504 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d85508 */
    *(uint64_t *)(frame + 0x40) = 0x242;  /* 0x100d85510 */
    *(uint64_t *)(frame + 0x34) = 0x101decfb8;  /* 0x100d8551c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d85520 */
    *(uint64_t *)(frame + 0x20) = 0x244;  /* 0x100d85528 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8552c */
    *(uint64_t *)(frame + 0x10) = 0x245;  /* 0x100d85530 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d85534 */
    *(uint64_t *)(frame + 0x0) = 0x246;  /* 0x100d8553c */
    goto *(dispatch_101decf08[(*(uint32_t *)(a2 + 0x4)) >> 0x1f]);  /* table 101decf08, 64 entries; first: 0x100d85548, 0x100d8556c, 0x100d85598, 0x100d855d4, 0x100d85840, 0x100d855f8 ... */  /* 0x100d85544 */
    *(uint64_t *)(a2) = 0;  /* 0x100d85548 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0)) < 0x246 ? 1 : 0);  /* 0x100d85558 */
    if (((*(uint64_t *)(a0)) < 0x246 ) goto L_100d855f8;  /* 0x100d85568 */
    goto L_100d85840;  /* 0x100d85568 */
    uint64_t t_5570 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d85570 */
    *(uint64_t *)(frame + 0x170) = ((*(uint64_t *)(a2 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d85584 */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0 ) goto L_100d855d4;  /* 0x100d85594 */
    goto L_100d85598;  /* 0x100d85594 */
    uint64_t t_55a4 = (uint64_t)_memcpy(t_5570, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d855a4 */
    uint64_t t_55ac = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d855ac */
    *(uint64_t *)(a2) = 0;  /* 0x100d855b0 */
    *(uint64_t *)(a2 + 0x8) = t_5570;  /* 0x100d855b0 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0)) < 0x101decf18 ? 1 : 0);  /* 0x100d855c0 */
    if (((*(uint64_t *)(a0)) < 0x101decf18 ) goto L_100d855f8;  /* 0x100d855d0 */
    goto L_100d85840;  /* 0x100d855d0 */
    *(uint64_t *)(a2) = 0;  /* 0x100d855d4 */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a0);  /* 0x100d855d4 */
    *(uint64_t *)(frame + 0x140) = ((*(uint64_t *)(a0)) < 0x101decf18 ? 1 : 0);  /* 0x100d855e4 */
    if (((*(uint64_t *)(a0)) < 0x101decf18 ) goto L_100d855f8;  /* 0x100d855f4 */
    goto L_100d85840;  /* 0x100d855f4 */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)(*(uint64_t *)(a0))) == (a1 & 0xff) ? 1 : 0);  /* 0x100d8560c */
    if (((*(uint8_t *)(*(uint64_t *)(a0))) == (a1 & 0xff) ) goto L_100d85624;  /* 0x100d85620 */
    goto L_100d85734;  /* 0x100d85620 */
    *(uint64_t *)(frame + 0x110) = (0x0 == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100d85630 */
    if ((0x0 == (*(uint32_t *)(a2 + 0x4)) ) goto L_100d8564c;  /* 0x100d85640 */
    goto L_100d85644;  /* 0x100d85640 */
    goto L_100d856d8;  /* 0x100d85648 */
L_100d8564c:;
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x100d85658 */
    goto L_100d8567c;  /* dispatch[1] */  /* 0x100d85668 */
    goto L_100d85680;  /* 0x100d85678 */
L_100d8567c:;
L_100d85680:;
    uint64_t t_568c = sub_100d7dc8c(0x8 sbfiz 0x4, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d8568c */
    *(uint64_t *)(frame + 0xd0) = ((*(uint64_t *)(a2 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d856a0 */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0 ) goto L_100d856cc;  /* 0x100d856b0 */
    goto L_100d856b4;  /* 0x100d856b0 */
    uint64_t t_56c0 = (uint64_t)_memcpy(t_568c, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d856c0 */
    uint64_t t_56c8 = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d856c8 */
    *(uint64_t *)(a2 + 0x4) = 0x8;  /* 0x100d856d0 */
L_100d856d8:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) + 0x1;  /* 0x100d856e8 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0)) + 0x1 < (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d856fc */
    if (((*(uint64_t *)(a0)) + 0x1 < (*(uint64_t *)(a0 + 0x8)) ) goto L_100d85714;  /* 0x100d85710 */
    goto L_100d85754;  /* 0x100d85710 */
    *(uint64_t *)(frame + 0x120) = ((*(uint8_t *)((*(uint64_t *)(a0)) + 0x1)) == (a1 & 0xff) ? 1 : 0);  /* 0x100d85720 */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + 0x1)) == (a1 & 0xff) ) goto L_100d85624;  /* 0x100d85730 */
    goto L_100d85734;  /* 0x100d85730 */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a0)) + 0x1 + 0x1 < (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x100d85740 */
    if (((*(uint64_t *)(a0)) + 0x1 + 0x1 < (*(uint64_t *)(a0 + 0x8)) ) goto L_100d85714;  /* 0x100d85750 */
    goto L_100d85754;  /* 0x100d85750 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(a0)) + 0x1 + 0x1 == (*(uint64_t *)(a0)) + 0x1 ? 1 : 0);  /* 0x100d8575c */
    if (((*(uint64_t *)(a0)) + 0x1 + 0x1 == (*(uint64_t *)(a0)) + 0x1 ) goto L_100d85840;  /* 0x100d8576c */
    goto L_100d85770;  /* 0x100d8576c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(a2)) + 0x1 == (*(uint32_t *)(a2 + 0x4)) ? 1 : 0);  /* 0x100d8577c */
    if (((*(uint32_t *)(a2)) + 0x1 == (*(uint32_t *)(a2 + 0x4)) ) goto L_100d85798;  /* 0x100d8578c */
    goto L_100d85790;  /* 0x100d8578c */
    goto L_100d8582c;  /* 0x100d85794 */
L_100d85798:;
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a2)) + 0x1 == 0x0 ? 1 : 0);  /* 0x100d857ac */
    if (((*(uint32_t *)(a2)) + 0x1 == 0x0 ) goto L_100d857d0;  /* 0x100d857bc */
    goto L_100d857c0;  /* 0x100d857bc */
    goto L_100d857d4;  /* 0x100d857cc */
L_100d857d0:;
L_100d857d4:;
    uint64_t v21_57d8 = (0x8 > (*(uint32_t *)(a2)) + 0x1 & 0x1 + (*(uint32_t *)(a2)) + 0x1 | 0x1 ? 0x8 : (*(uint32_t *)(a2)) + 0x1 & 0x1 + (*(uint32_t *)(a2)) + 0x1 | 0x1);  /* 0x100d857d8 */
    uint64_t t_57e0 = sub_100d7dc8c(v21_57d8 sbfiz 0x4, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d857e0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(a2 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d857f4 */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0 ) goto L_100d85820;  /* 0x100d85804 */
    goto L_100d85808;  /* 0x100d85804 */
    uint64_t t_5814 = (uint64_t)_memcpy(t_57e0, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d85814 */
    uint64_t t_581c = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d8581c */
    *(uint64_t *)(a2 + 0x4) = v21_57d8;  /* 0x100d85824 */
L_100d8582c:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) + 0x1;  /* 0x100d8583c */
    return t_581c;  /* 0x100d8585c */
}

// ---- 0x100d85860..0x100d85a20 (112 insns) ----
uint64_t sub_100d85860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_5950;
    uint64_t t_5978;
L_100d85860:;
    *(uint64_t *)(frame + 0x74) = 0x101decfc8;  /* 0x100d85884 */
    *(uint64_t *)(frame + 0x70) = ((*(int32_t *)(a0 + 0x100)) == 0x0 ? 1 : 0);  /* 0x100d85894 */
    *(uint64_t *)(frame + 0x60) = 0x248;  /* 0x100d858a0 */
    *(uint64_t *)(frame + 0x54) = 0x101decfd8;  /* 0x100d858b4 */
    *(uint64_t *)(frame + 0x44) = 0x101decfe8;  /* 0x100d858b8 */
    *(uint64_t *)(frame + 0x34) = 0x101decff8;  /* 0x100d858cc */
    *(uint64_t *)(frame + 0x24) = 0x101ded008;  /* 0x100d858d8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d858e4 */
    *(uint64_t *)(frame + 0x14) = 0x101ded018;  /* 0x100d858e8 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d858ec */
    *(uint64_t *)(frame + 0x0) = 0x24e;  /* 0x100d858f4 */
    if (((*(int32_t *)(a0 + 0x100)) == 0x0 ) goto L_100d85a04;  /* 0x100d85900 */
    goto L_100d85904;  /* 0x100d85900 */
    /* ldp x2, [x230] (untracked base) */
    *(uint64_t *)(frame + 0x50) = (x0 == a3 ? 1 : 0);  /* 0x100d85930 */
    if ((x0 == a3 ) goto L_100d85998;  /* 0x100d85940 */
    goto L_100d859d8;  /* 0x100d85940 */
    uint64_t t_5950 = sub_100d7e0d0((a1 == 0x0 ? 0x10191c0c2 : a1), (a1 == 0x0 ? 0x10191c0c2 : a2), x0 + 0x1, a3, a4, a5);  /* 0x100d85950 */
    *(uint64_t *)(frame + 0x30) = (t_5950 == 0x0 ? 1 : 0);  /* 0x100d8595c */
    if ((t_5950 == 0x0 ) goto L_100d85998;  /* 0x100d8596c */
    goto L_100d85a04;  /* 0x100d8596c */
    uint64_t t_5978 = sub_100d7e0d0((a1 == 0x0 ? 0x10191c0c2 : a1), (a1 == 0x0 ? 0x10191c0c2 : a2), x0 + 0x1, a3, a4, a5);  /* 0x100d85978 */
    *(uint64_t *)(frame + 0x20) = (t_5978 == 0x0 ? 1 : 0);  /* 0x100d85984 */
    if ((t_5978 == 0x0 ) goto L_100d85998;  /* 0x100d85994 */
    goto L_100d85a04;  /* 0x100d85994 */
    *(uint64_t *)(frame + 0x10) = ((x23 + 0x10) == (x23 + (*(int32_t *)(a0 + 0x100))) ? 1 : 0);  /* 0x100d859a4 */
    if (((x23 + 0x10) == (x23 + (*(int32_t *)(a0 + 0x100))) ) goto L_100d859f8;  /* 0x100d859b4 */
    goto L_100d859b8;  /* 0x100d859b4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(x23 + 0x10)) == a3 ? 1 : 0);  /* 0x100d859c4 */
    if (((*(uint64_t *)(x23 + 0x10)) == a3 ) goto L_100d85998;  /* 0x100d859d4 */
    goto L_100d859d8;  /* 0x100d859d4 */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(*(uint64_t *)(x23 + 0x10))) != 0x2d ? 1 : 0);  /* 0x100d859e4 */
    if (((*(uint8_t *)(*(uint64_t *)(x23 + 0x10))) != 0x2d ) goto L_100d85970;  /* 0x100d859f4 */
    goto L_100d85944;  /* 0x100d859f4 */
    return ((*(uint32_t *)(a0 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100d85a1c */
}

// ---- 0x100d85a20..0x100d85dd0 (236 insns) ----
uint64_t sub_100d85a20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_5b70;
    uint64_t t_5ca0;
    uint64_t t_5cd0;
    uint64_t t_5cd8;
    uint64_t t_5d14;
    uint64_t t_5d44;
    uint64_t t_5d4c;
    uint64_t t_5da0;
    uint64_t t_5dcc;
    uint64_t v9_5bb4;
L_100d85a20:;
    *(uint64_t *)(frame + 0x104) = 0x101ded028;  /* 0x100d85a58 */
    *(uint64_t *)(frame + 0x100) = (a2 == 0x0 ? 1 : 0);  /* 0x100d85a64 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100d85a74 */
    *(uint64_t *)(frame + 0xf0) = 0x251;  /* 0x100d85a7c */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d85a80 */
    *(uint64_t *)(frame + 0xe0) = 0x251;  /* 0x100d85a84 */
    *(uint64_t *)(frame + 0xd4) = 0x101ded038;  /* 0x100d85a90 */
    *(uint64_t *)(frame + 0xc4) = 0x101ded048;  /* 0x100d85a9c */
    *(uint64_t *)(frame + 0xb4) = 0x101ded058;  /* 0x100d85aa8 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d85aac */
    *(uint64_t *)(frame + 0xa0) = 0x255;  /* 0x100d85ab4 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d85ab8 */
    *(uint64_t *)(frame + 0x90) = 0x25c;  /* 0x100d85ac0 */
    *(uint64_t *)(frame + 0x84) = 0x101ded068;  /* 0x100d85acc */
    *(uint64_t *)(frame + 0x74) = 0x101ded078;  /* 0x100d85ad8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d85adc */
    *(uint64_t *)(frame + 0x60) = 0x259;  /* 0x100d85ae4 */
    *(uint64_t *)(frame + 0x54) = 0x101ded088;  /* 0x100d85af0 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d85af4 */
    *(uint64_t *)(frame + 0x40) = 0x25b;  /* 0x100d85afc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d85b00 */
    *(uint64_t *)(frame + 0x30) = 0x25c;  /* 0x100d85b04 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d85b08 */
    *(uint64_t *)(frame + 0x20) = 0x25d;  /* 0x100d85b10 */
    *(uint64_t *)(frame + 0x14) = 0x101ded098;  /* 0x100d85b1c */
    *(uint64_t *)(frame + 0x4) = 0x101ded0a8;  /* 0x100d85b28 */
    if ((a2 == 0x0 ) goto L_100d85b6c;  /* 0x100d85b30 */
    goto L_100d85b34;  /* 0x100d85b30 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0)) csinc 0 + (a2 & ~ a1) - (a1 & ~ a2) < (a1 & ~ a2) ? 1 : 0);  /* 0x100d85b58 */
    if (((*(uint32_t *)(a0)) csinc 0 + (a2 & ~ a1) - (a1 & ~ a2) < (a1 & ~ a2) ) goto L_100d85bcc;  /* 0x100d85b68 */
    goto L_100d85ba4;  /* 0x100d85b68 */
    uint64_t t_5b70 = (uint64_t)_strlen(a1);  /* 0x100d85b70 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(a0)) csinc 0 + t_5b70 < (a1 & ~ a2) ? 1 : 0);  /* 0x100d85b90 */
    if (((*(uint32_t *)(a0)) csinc 0 + t_5b70 < (a1 & ~ a2) ) goto L_100d85bcc;  /* 0x100d85ba0 */
    goto L_100d85ba4;  /* 0x100d85ba0 */
    uint64_t v9_5bb4 = ((a1 & ~ a2) < ((*(uint32_t *)(a0)) csinc 0 + t_5b70 > (a1 & ~ a2) ? (*(uint32_t *)(a0)) csinc 0 + t_5b70 : (a1 & ~ a2) << 0x1) ? 1 : 0);  /* 0x100d85bb4 */
    *(uint64_t *)(frame + 0xc0) = v9_5bb4;  /* 0x100d85bb8 */
    goto *(dispatch_101ded048[v9_5bb4]);  /* table 101ded048, 64 entries; first: 0x100d85bcc, 0x100d85c9c, 0x100d85cc8, 0x100d85da4, 0x100d85be8, 0x100d85c70 ... */  /* 0x100d85bc8 */
    *(uint64_t *)(frame + 0x80) = ((a1 & ~ a2) < (*(uint32_t *)(a0)) csinc 0 + t_5b70 ? 1 : 0);  /* 0x100d85bd4 */
    if (((a1 & ~ a2) < (*(uint32_t *)(a0)) csinc 0 + t_5b70 ) goto L_100d85c70;  /* 0x100d85be4 */
    goto L_100d85be8;  /* 0x100d85be4 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 + t_5b70;  /* 0x100d85be8 */
    /* 0x100d85bf0: ccmp w23, #1, #8, ge */
    *(uint64_t *)(frame + 0x10) = (t_5b70 < 0x0 ? 1 : 0);  /* 0x100d85bf8 */
    if ((t_5b70 < 0x0 ) goto L_100d85da0;  /* 0x100d85c08 */
    goto L_100d85c0c;  /* 0x100d85c08 */
    _memcpy((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1, a1, t_5b70 & 0x7fffffff);  /* 0x100d85c20 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0)) > (*(uint32_t *)(a0)) csinc 0 - 0x1 + t_5b70 ? 1 : 0);  /* 0x100d85c34 */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0)) csinc 0 - 0x1 + t_5b70 ) goto L_100d85c48;  /* 0x100d85c44 */
    goto L_100d85dcc;  /* 0x100d85c44 */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x8) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + t_5b70) = 0;  /* 0x100d85c4c */
    return 0;  /* 0x100d85c6c */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint32_t *)(a0)) csinc 0 - 0x1 + t_5b70 == 0x0 ? 1 : 0);  /* 0x100d85c78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((*(uint32_t *)(a0)) csinc 0 - 0x1 + t_5b70 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85c88 */
    goto L_100d85d08;  /* 0x100d85c98 */
L_100d85c9c:;
    uint64_t t_5ca0 = sub_100d7dc8c(((*(uint32_t *)(a0)) csinc 0 + t_5b70 > (a1 & ~ a2) ? (*(uint32_t *)(a0)) csinc 0 + t_5b70 : (a1 & ~ a2) << 0x1), a1, t_5b70 & 0x7fffffff, a3, a4, a5);  /* 0x100d85ca0 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d85cb4 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d85da4;  /* 0x100d85cc4 */
    goto L_100d85cc8;  /* 0x100d85cc4 */
    uint64_t t_5cd0 = (uint64_t)_memcpy(t_5ca0, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d85cd0 */
    uint64_t t_5cd8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85cd8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 + t_5b70;  /* 0x100d85ce0 */
    *(uint64_t *)(a0 + 0x8) = ((*(uint32_t *)(a0)) csinc 0 + t_5b70 > (a1 & ~ a2) ? (*(uint32_t *)(a0)) csinc 0 + t_5b70 : (a1 & ~ a2) << 0x1);  /* 0x100d85ce0 */
    /* 0x100d85ce8: ccmp w23, #1, #8, ge */
    *(uint64_t *)(frame + 0x180) = (t_5b70 < 0x0 ? 1 : 0);  /* 0x100d85cf0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (t_5b70 < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85d00 */
L_100d85d08:;
    uint64_t t_5d14 = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) csinc 0 + t_5b70 ? 0x8 : (*(uint32_t *)(a0)) csinc 0 + t_5b70), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85d14 */
    *(uint64_t *)(frame + 0x1c0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d85d28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85d38 */
    uint64_t t_5d44 = (uint64_t)_memcpy(t_5d14, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d85d44 */
    uint64_t t_5d4c = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85d4c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 + t_5b70;  /* 0x100d85d54 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0)) csinc 0 + t_5b70 ? 0x8 : (*(uint32_t *)(a0)) csinc 0 + t_5b70);  /* 0x100d85d54 */
    /* 0x100d85d5c: ccmp w23, #1, #8, ge */
    *(uint64_t *)(frame + 0x180) = (t_5b70 < 0x0 ? 1 : 0);  /* 0x100d85d64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (t_5b70 < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85d74 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 + t_5b70;  /* 0x100d85d7c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > (*(uint32_t *)(a0)) csinc 0 + t_5b70 ? 0x8 : (*(uint32_t *)(a0)) csinc 0 + t_5b70);  /* 0x100d85d7c */
    /* 0x100d85d84: ccmp w23, #1, #8, ge */
    *(uint64_t *)(frame + 0x180) = (t_5b70 < 0x0 ? 1 : 0);  /* 0x100d85d8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (t_5b70 < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85d9c */
    uint64_t t_5da0 = sub_101833e50(t_5d4c, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85da0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 + t_5b70;  /* 0x100d85da8 */
    *(uint64_t *)(a0 + 0x8) = ((*(uint32_t *)(a0)) csinc 0 + t_5b70 > (a1 & ~ a2) ? (*(uint32_t *)(a0)) csinc 0 + t_5b70 : (a1 & ~ a2) << 0x1);  /* 0x100d85da8 */
    /* 0x100d85db0: ccmp w23, #1, #8, ge */
    *(uint64_t *)(frame + 0x180) = (t_5b70 < 0x0 ? 1 : 0);  /* 0x100d85db8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (t_5b70 < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d85dc8 */
    uint64_t t_5dcc = sub_101833ab4(t_5da0, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85dcc */
}

// ---- 0x100d85dd0..0x100d85dfc (11 insns) ----
uint64_t sub_100d85dd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_5dec;
L_100d85dd0:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d85de4 */
    uint64_t t_5dec = sub_100d85dfc(a0, a1, frame + 0x18, a3, a4, a5);  /* 0x100d85dec */
    return t_5dec;  /* 0x100d85df8 */
}

// ---- 0x100d85dfc..0x100d8617c (224 insns) ----
uint64_t sub_100d85dfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_5e4c;
    uint64_t t_6060;
    uint64_t t_6090;
    uint64_t t_6098;
    uint64_t t_60d0;
    uint64_t t_6100;
    uint64_t t_6108;
    uint64_t t_6154;
    uint64_t v26_5f64;
    uint64_t v26_60c8;
    uint64_t v8_607c;
    uint64_t v8_60ec;
    uint64_t v9_5f44;
    uint64_t v9_5f88;
L_100d85dfc:;
    *(uint64_t *)(frame + 0x104) = 0x101ded0b8;  /* 0x100d85e38 */
    *(uint64_t *)(frame + 0xec) = a2;  /* 0x100d85e3c */
    *(uint64_t *)(frame + 0xf4) = a2;  /* 0x100d85e3c */
    uint64_t t_5e4c = (uint64_t)_vsnprintf(0x0, 0x0, a1);  /* 0x100d85e4c */
    *(uint64_t *)(frame + 0x100) = (t_5e4c < 0x1 ? 1 : 0);  /* 0x100d85e58 */
    *(uint64_t *)(frame + 0xe4) = 0x101ded0c8;  /* 0x100d85e74 */
    *(uint64_t *)(frame + 0xd4) = 0x101ded0d8;  /* 0x100d85e78 */
    *(uint64_t *)(frame + 0xc4) = 0x101ded0e8;  /* 0x100d85e8c */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d85e90 */
    *(uint64_t *)(frame + 0xb0) = 0x266;  /* 0x100d85e98 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d85e9c */
    *(uint64_t *)(frame + 0xa0) = 0x26d;  /* 0x100d85ea4 */
    *(uint64_t *)(frame + 0x94) = 0x101ded0f8;  /* 0x100d85eb0 */
    *(uint64_t *)(frame + 0x84) = 0x101ded108;  /* 0x100d85ebc */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d85ec0 */
    *(uint64_t *)(frame + 0x70) = 0x26a;  /* 0x100d85ec8 */
    *(uint64_t *)(frame + 0x64) = 0x101ded118;  /* 0x100d85ed4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d85ed8 */
    *(uint64_t *)(frame + 0x50) = 0x26c;  /* 0x100d85ee0 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d85ee4 */
    *(uint64_t *)(frame + 0x40) = 0x26d;  /* 0x100d85ee8 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d85eec */
    *(uint64_t *)(frame + 0x30) = 0x26e;  /* 0x100d85ef4 */
    *(uint64_t *)(frame + 0x24) = 0x101ded128;  /* 0x100d85f00 */
    *(uint64_t *)(frame + 0x14) = 0x101ded138;  /* 0x100d85f0c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d85f10 */
    *(uint64_t *)(frame + 0x0) = 0x272;  /* 0x100d85f18 */
    if ((t_5e4c < 0x1 ) goto L_100d86010;  /* 0x100d85f20 */
    goto L_100d85f24;  /* 0x100d85f20 */
    uint64_t v9_5f44 = ((*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c < (dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) ? 1 : 0);  /* 0x100d85f44 */
    *(uint64_t *)(frame + 0xe0) = v9_5f44;  /* 0x100d85f48 */
    goto *(dispatch_101ded0c8[v9_5f44]);  /* table 101ded0c8, 64 entries; first: 0x100d85f5c, 0x100d85f84, 0x100d85f84, 0x100d8605c, 0x100d86088, 0x100d86158 ... */  /* 0x100d85f58 */
    uint64_t v26_5f64 = ((*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c > (dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) ? (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c : (dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) << 0x1);  /* 0x100d85f64 */
    *(uint64_t *)(frame + 0xd0) = ((dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) < v26_5f64 ? 1 : 0);  /* 0x100d85f70 */
    if (((dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) < v26_5f64 ) goto L_100d8605c;  /* 0x100d85f80 */
    goto L_100d85f84;  /* 0x100d85f80 */
    uint64_t v9_5f88 = ((dispatch_table_101ded0b8[(t_5e4c < 0x1 ? 1 : 0)]) < (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c ? 1 : 0);  /* 0x100d85f88 */
    *(uint64_t *)(frame + 0x90) = v9_5f88;  /* 0x100d85f8c */
    goto *(dispatch_101ded0f8[v9_5f88]);  /* table 101ded0f8, 64 entries; first: 0x100d85fa0, 0x100d86030, 0x100d8604c, 0x100d860c0, 0x100d860f8, 0x100d86130 ... */  /* 0x100d85f9c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c;  /* 0x100d85fa0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0);  /* 0x100d85fac */
    if (((*(uint32_t *)(a0)) csinc 0 < 0x1 ) goto L_100d86154;  /* 0x100d85fbc */
    goto L_100d85fc0;  /* 0x100d85fbc */
    _vsnprintf((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1, t_5e4c + 0x1, a1);  /* 0x100d85fe0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 == 0x0 ? 1 : 0);  /* 0x100d85fec */
    if (((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 == 0x0 ) goto L_100d86010;  /* 0x100d85ffc */
    goto L_100d86000;  /* 0x100d85ffc */
    /* 0x100d86004: ccmn w0, #1, #4, lt */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + (0 != (t_5e4c + 0x1) ? 0 : t_5e4c)) = 0;  /* 0x100d8600c */
    return 0;  /* 0x100d8602c */
    *(uint64_t *)(frame + 0x1f0) = ((0 != (t_5e4c + 0x1) ? 0 : t_5e4c) == 0x0 ? 1 : 0);  /* 0x100d86038 */
    if (((0 != (t_5e4c + 0x1) ? 0 : t_5e4c) == 0x0 ) goto L_100d860c0;  /* 0x100d86048 */
    goto L_100d8604c;  /* 0x100d86048 */
    goto L_100d860c4;  /* 0x100d86058 */
L_100d8605c:;
    uint64_t t_6060 = sub_100d7dc8c(v26_5f64, t_5e4c + 0x1, a1, a2, a4, a5);  /* 0x100d86060 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d86074 */
    uint64_t v8_607c = dispatch_table_101ded0e8[((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8)) == 0x0 ? 1 : 0)];  /* 0x100d8607c */
    goto *(v8_607c);  /* unresolved indirect jump */  /* 0x100d86084 */
    uint64_t t_6090 = (uint64_t)_memcpy(t_6060, *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1));  /* 0x100d86090 */
    uint64_t t_6098 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1), a2, a4, a5);  /* 0x100d86098 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1) = (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c;  /* 0x100d860a0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8) = v26_5f64;  /* 0x100d860a0 */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0);  /* 0x100d860ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d860bc */
L_100d860c4:;
    uint64_t v26_60c8 = (0x8 > (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c ? 0x8 : (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c);  /* 0x100d860c8 */
    uint64_t t_60d0 = sub_100d7dc8c(v26_60c8, *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1), a2, a4, a5);  /* 0x100d860d0 */
    *(uint64_t *)(frame + 0x1d0) = ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d860e4 */
    uint64_t v8_60ec = *(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8)) == 0x0 ? 1 : 0));  /* 0x100d860ec */
    goto *(v8_60ec);  /* unresolved indirect jump */  /* 0x100d860f4 */
    uint64_t t_6100 = (uint64_t)_memcpy(t_60d0, *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1));  /* 0x100d86100 */
    uint64_t t_6108 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1), a2, a4, a5);  /* 0x100d86108 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1) = (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c;  /* 0x100d86110 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8) = v26_60c8;  /* 0x100d86110 */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0);  /* 0x100d8611c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8612c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1) = (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c;  /* 0x100d86134 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8) = v26_60c8;  /* 0x100d86134 */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0);  /* 0x100d86140 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d86150 */
    uint64_t t_6154 = sub_101834230(t_6108, *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1), a2, a4, a5);  /* 0x100d86154 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1) = (*(uint32_t *)(a0)) csinc 0 ^ t_5e4c + (*(uint32_t *)(a0)) csinc 0 & t_5e4c;  /* 0x100d8615c */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)) csinc 0 - 0x1 + 0x8) = v26_60c8;  /* 0x100d8615c */
    *(uint64_t *)(frame + 0x190) = ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0);  /* 0x100d86168 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + ((*(uint32_t *)(a0)) csinc 0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d86178 */
}

// ---- 0x100d8617c..0x100d865fc (288 insns) ----
uint64_t sub_100d8617c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_63cc;
    uint64_t t_6400;
    uint64_t t_6408;
    uint64_t t_643c;
    uint64_t t_6490;
    uint64_t t_64dc;
    uint64_t t_6510;
    uint64_t t_6518;
    uint64_t t_654c;
    uint64_t v8_649c;
L_100d8617c:;
    *(uint64_t *)(frame + 0x184) = 0x101ded148;  /* 0x100d861ac */
    /* 0x100d861b8: ccmp w3, w2, #8, ge */
    /* 0x100d861bc: ccmp w8, w3, #0, ge */
    *(uint64_t *)(frame + 0x180) = (a2 > 0x0 ? 1 : 0);  /* 0x100d861c4 */
    *(uint64_t *)(frame + 0x174) = 0x101ded158;  /* 0x100d861d4 */
    *(uint64_t *)(frame + 0x164) = 0x101ded168;  /* 0x100d861e0 */
    *(uint64_t *)(frame + 0x154) = 0x101ded178;  /* 0x100d861ec */
    *(uint64_t *)(frame + 0x144) = 0x101ded188;  /* 0x100d861f8 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100d86204 */
    *(uint64_t *)(frame + 0x130) = 0x27e;  /* 0x100d86214 */
    *(uint64_t *)(frame + 0x124) = 0x101ded198;  /* 0x100d86218 */
    *(uint64_t *)(frame + 0x110) = 0x27b;  /* 0x100d86220 */
    *(uint64_t *)(frame + 0x114) = 0x101dd9c30;  /* 0x100d8622c */
    *(uint64_t *)(frame + 0x104) = 0x101ded1a8;  /* 0x100d86230 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100d86234 */
    *(uint64_t *)(frame + 0xf0) = 0x27d;  /* 0x100d8623c */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d86240 */
    *(uint64_t *)(frame + 0xe0) = 0x27e;  /* 0x100d86244 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d86248 */
    *(uint64_t *)(frame + 0xd0) = 0x27f;  /* 0x100d86250 */
    *(uint64_t *)(frame + 0xc4) = 0x101ded1b8;  /* 0x100d8625c */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d86260 */
    *(uint64_t *)(frame + 0xb0) = 0x282;  /* 0x100d86268 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d8626c */
    *(uint64_t *)(frame + 0xa0) = 0x28c;  /* 0x100d86274 */
    *(uint64_t *)(frame + 0x94) = 0x101ded1c8;  /* 0x100d86280 */
    *(uint64_t *)(frame + 0x84) = 0x101ded1d8;  /* 0x100d8628c */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d86290 */
    *(uint64_t *)(frame + 0x70) = 0x28a;  /* 0x100d86298 */
    *(uint64_t *)(frame + 0x64) = 0x101ded1e8;  /* 0x100d862a4 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d862a8 */
    *(uint64_t *)(frame + 0x50) = 0x287;  /* 0x100d862b0 */
    *(uint64_t *)(frame + 0x44) = 0x101ded1f8;  /* 0x100d862bc */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d862c0 */
    *(uint64_t *)(frame + 0x30) = 0x289;  /* 0x100d862c8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d862cc */
    *(uint64_t *)(frame + 0x20) = 0x28a;  /* 0x100d862d0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d862d4 */
    *(uint64_t *)(frame + 0x10) = 0x28b;  /* 0x100d862dc */
    *(uint64_t *)(frame + 0x4) = 0x101ded208;  /* 0x100d862e8 */
    if ((a2 > 0x0 ) goto L_100d86490;  /* 0x100d862f0 */
    goto L_100d862f4;  /* 0x100d862f0 */
    *(uint64_t *)(frame + 0x170) = (a2 == a3 ? 1 : 0);  /* 0x100d86304 */
    if ((a2 == a3 ) goto L_100d865c8;  /* 0x100d86314 */
    goto L_100d86318;  /* 0x100d86314 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d86328 */
    if (((*(uint32_t *)(a0 + 0x10)) == 0x0 ) goto L_100d86364;  /* 0x100d86338 */
    goto L_100d8633c;  /* 0x100d86338 */
    *(uint64_t *)(frame + 0x150) = ((*(uint8_t *)((a1 + (*(uint32_t *)(a0 + 0x10))) + -0x1)) == 0xa ? 1 : 0);  /* 0x100d86350 */
    if (((*(uint8_t *)((a1 + (*(uint32_t *)(a0 + 0x10))) + -0x1)) == 0xa ) goto L_100d86364;  /* 0x100d86360 */
    goto L_100d8642c;  /* 0x100d86360 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0)) == 0x101ded178 ? 1 : 0);  /* 0x100d86370 */
    if (((*(uint32_t *)(a0)) == 0x101ded178 ) goto L_100d8638c;  /* 0x100d86380 */
    goto L_100d86384;  /* 0x100d86380 */
    goto L_100d8641c;  /* 0x100d86388 */
L_100d8638c:;
    *(uint64_t *)(frame + 0x120) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d86398 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100d863bc;  /* 0x100d863a8 */
    goto L_100d863ac;  /* 0x100d863a8 */
    goto L_100d863c0;  /* 0x100d863b8 */
L_100d863bc:;
L_100d863c0:;
    uint64_t t_63cc = sub_100d7dc8c((0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1) sbfiz 0x2, a1, a2, a3, a4, a5);  /* 0x100d863cc */
    *(uint64_t *)(frame + 0x100) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d863e0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d8640c;  /* 0x100d863f0 */
    goto L_100d863f4;  /* 0x100d863f0 */
    uint64_t t_6400 = (uint64_t)_memcpy(t_63cc, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100d86400 */
    uint64_t t_6408 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d86408 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d86410 */
L_100d8641c:;
    *(uint64_t *)(t_63cc + *(uint32_t *)(a0)) = *(uint32_t *)(a0 + 0x10);  /* 0x100d8641c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d86428 */
    uint64_t t_643c = (uint64_t)_memchr(a1 + a2, 0xa, a3 - a2);  /* 0x100d8643c */
    *(uint64_t *)(frame + 0xc0) = (t_643c == 0x0 ? 1 : 0);  /* 0x100d86448 */
    if ((t_643c == 0x0 ) goto L_100d865b8;  /* 0x100d86458 */
    goto L_100d8645c;  /* 0x100d86458 */
    *(uint64_t *)(frame + 0x90) = ((t_643c + 0x1) < (a1 + a3) ? 1 : 0);  /* 0x100d8647c */
    if (((t_643c + 0x1) < (a1 + a3) ) goto L_100d8658c;  /* 0x100d8648c */
    goto L_100d86540;  /* 0x100d8648c */
    uint64_t t_6490 = sub_10183463c(t_643c, 0xa, a3 - a2, a3, a4, a5);  /* 0x100d86490 */
    uint64_t v8_649c = (dispatch_table_101ded1c8[((t_643c + 0x1) < (a1 + a3) ? 1 : 0)]) + (dispatch_table_101ded1c8[((t_643c + 0x1) < (a1 + a3) ? 1 : 0)]) cinc lt;  /* 0x100d8649c */
    goto L_100d864d0;  /* 0x100d864a0 */
L_100d864a4:;
    *(uint64_t *)(frame + 0x60) = (v8_649c == 0x0 ? 1 : 0);  /* 0x100d864b8 */
    if ((v8_649c == 0x0 ) goto L_100d864cc;  /* 0x100d864c8 */
    goto L_100d86494;  /* 0x100d864c8 */
L_100d864d0:;
    uint64_t t_64dc = sub_100d7dc8c((0x8 > (v8_649c & 0x1) + (v8_649c | 0x1) ? 0x8 : (v8_649c & 0x1) + (v8_649c | 0x1)) sbfiz 0x2, 0xa, a3 - a2, a3, a4, a5);  /* 0x100d864dc */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d864f0 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d8651c;  /* 0x100d86500 */
    goto L_100d86504;  /* 0x100d86500 */
    uint64_t t_6510 = (uint64_t)_memcpy(t_64dc, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100d86510 */
    uint64_t t_6518 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d86518 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (v8_649c & 0x1) + (v8_649c | 0x1) ? 0x8 : (v8_649c & 0x1) + (v8_649c | 0x1));  /* 0x100d86520 */
    goto L_100d86530;  /* 0x100d86528 */
L_100d8652c:;
L_100d86530:;
    *(uint64_t *)(t_64dc + *(uint32_t *)(a0)) = w27;  /* 0x100d86530 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d8653c */
    uint64_t t_654c = (uint64_t)_memchr(t_643c + 0x1, 0xa, (a1 + a3) - (t_643c + 0x1));  /* 0x100d8654c */
    *(uint64_t *)(frame + 0x0) = (t_654c == 0x0 ? 1 : 0);  /* 0x100d86558 */
    if ((t_654c == 0x0 ) goto L_100d865b8;  /* 0x100d86568 */
    goto L_100d8656c;  /* 0x100d86568 */
    *(uint64_t *)(frame + 0x90) = ((t_654c + 0x1) < (a1 + a3) ? 1 : 0);  /* 0x100d86578 */
    if (((t_654c + 0x1) < (a1 + a3) ) goto L_100d8658c;  /* 0x100d86588 */
    goto L_100d86540;  /* 0x100d86588 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(a0)) == 0x101ded1c8 ? 1 : 0);  /* 0x100d865a4 */
    if (((*(uint32_t *)(a0)) == 0x101ded1c8 ) goto L_100d864a4;  /* 0x100d865b4 */
    goto L_100d8652c;  /* 0x100d865b4 */
    *(uint64_t *)(a0 + 0x10) = ((*(uint32_t *)(a0 + 0x10)) > a3 ? *(uint32_t *)(a0 + 0x10) : a3);  /* 0x100d865c4 */
    return t_654c;  /* 0x100d865e4 */
    *(uint64_t *)(t_654c + 0x30) = 0;  /* 0x100d865e8 */
    /* 0x100d865ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_654c + 0x10) = q0;  /* 0x100d865f0 */
    *(uint64_t *)(t_654c + 0x18) = q0;  /* 0x100d865f0 */
    *(uint64_t *)(t_654c) = q0;  /* 0x100d865f4 */
    return t_654c;  /* 0x100d865f8 */
}

// ---- 0x100d865fc..0x100d86628 (11 insns) ----
uint64_t sub_100d865fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6610;
    uint64_t t_6624;
L_100d865fc:;
    uint64_t t_6610 = sub_100d86628(a0, a1, a2, a3, a4, a5);  /* 0x100d86610 */
    return a0;  /* 0x100d86620 */
    uint64_t t_6624 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d86624 */
}

// ---- 0x100d86628..0x100d86ac8 (296 insns) ----
uint64_t sub_100d86628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_6998;
    uint64_t t_69cc;
    uint64_t t_6ac0;
    uint64_t t_6ac4;
L_100d86628:;
    *(uint64_t *)(frame + 0xc8) = 0x101ded218;  /* 0x100d86650 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x102081830)) == 0x0 ? 1 : 0);  /* 0x100d86670 */
    *(uint64_t *)(frame + 0xb8) = 0x101dd9c30;  /* 0x100d8667c */
    *(uint64_t *)(frame + 0xb4) = 0x290;  /* 0x100d86684 */
    *(uint64_t *)(frame + 0xa8) = 0x101ded228;  /* 0x100d86690 */
    *(uint64_t *)(frame + 0x98) = 0x101ded238;  /* 0x100d8669c */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100d866a0 */
    *(uint64_t *)(frame + 0x84) = 0x293;  /* 0x100d866a8 */
    *(uint64_t *)(frame + 0x78) = 0x101ded248;  /* 0x100d866b4 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100d866b8 */
    *(uint64_t *)(frame + 0x64) = 0x295;  /* 0x100d866c0 */
    *(uint64_t *)(frame + 0x58) = 0x101ded258;  /* 0x100d866cc */
    *(uint64_t *)(frame + 0x48) = 0x101ded268;  /* 0x100d866d8 */
    *(uint64_t *)(frame + 0x38) = 0x101ded278;  /* 0x100d866e4 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d866e8 */
    *(uint64_t *)(frame + 0x24) = 0x29b;  /* 0x100d866f0 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d866f4 */
    *(uint64_t *)(frame + 0x14) = 0x29c;  /* 0x100d866fc */
    if (((*(uint32_t *)(0x102081830)) == 0x0 ) goto L_100d86730;  /* 0x100d86704 */
    goto L_100d86708;  /* 0x100d86704 */
    *(uint64_t *)(0x102081830) = 0x1;  /* 0x100d8670c */
    *(uint64_t *)(frame + 0xa4) = (x20 == 0x0 ? 1 : 0);  /* 0x100d8671c */
    if ((x20 == 0x0 ) goto L_100d86a58;  /* 0x100d8672c */
    goto L_100d86960;  /* 0x100d8672c */
    *(uint8_t *)(0x101dbb540) = 0x67;  /* 0x100d86754 */
    *(uint8_t *)(0x101dbb540 + 0x1) = (0x95 & ~ 0xf9) | 0x68;  /* 0x100d86770 */
    *(uint8_t *)(0x101dbb540 + 0x2) = 0x79;  /* 0x100d86784 */
    *(uint8_t *)(0x101dbb540 + 0x3) = 0x70;  /* 0x100d86794 */
    *(uint8_t *)(0x101dbb540 + 0x4) = 0x70;  /* 0x100d867a4 */
    *(uint8_t *)(0x101dbb540 + 0x5) = 0x11111165;  /* 0x100d867b0 */
    *(uint8_t *)(0x101dbb540 + 0x6) = 0x72;  /* 0x100d867c0 */
    *(uint8_t *)(0x101dbb540 + 0x7) = 0x3a;  /* 0x100d867cc */
    *(uint8_t *)(0x101dbb540 + 0x8) = (0x34 & ~ 0x14) | 0x0;  /* 0x100d867e8 */
    *(uint8_t *)(0x101dbb540 + 0x9) = 0xfa & (0xbd | ~ 0xf8);  /* 0x100d86808 */
    *(uint8_t *)(0x101dbb540 + 0xa) = 0x6e;  /* 0x100d86818 */
    *(uint8_t *)(0x101dbb540 + 0xb) = 0x77;  /* 0x100d86830 */
    *(uint8_t *)(0x101dbb540 + 0xc) = 0xf7 & (0x9d | ~ 0xb5);  /* 0x100d86850 */
    *(uint8_t *)(0x101dbb540 + 0xd) = (0x85 & ~ 0xd5) | 0x50 ^ 0x79;  /* 0x100d86874 */
    *(uint8_t *)(0x101dbb540 + 0xe) = 0x14 | (0xeb & ~ 0x34);  /* 0x100d86894 */
    *(uint8_t *)(0x101dbb540 + 0xf) = 0x79;  /* 0x100d868ac */
    *(uint8_t *)(0x101dbb540 + 0x10) = 0x6e;  /* 0x100d868bc */
    *(uint8_t *)(0x101dbb540 + 0x11) = 0xb9;  /* 0x100d868d8 */
    *(uint8_t *)(0x101dbb540 + 0x12) = 0x27;  /* 0x100d868e8 */
    *(uint8_t *)(0x101dbb540 + 0x13) = 0xffffff25;  /* 0x100d868f4 */
    *(uint8_t *)(0x101dbb540 + 0x14) = 0x73;  /* 0x100d86904 */
    *(uint8_t *)(0x101dbb540 + 0x15) = 0x27;  /* 0x100d86914 */
    *(uint8_t *)(0x101dbb540 + 0x16) = 0xcccccc0a;  /* 0x100d86920 */
    *(uint8_t *)(0x101dbb540 + 0x17) = 0xfffffffffffffff7;  /* 0x100d86934 */
    *(uint64_t *)(dispatch_table_101ded228[(x20 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d8693c */
    *(uint64_t *)(frame + 0xa4) = (x20 == 0x0 ? 1 : 0);  /* 0x100d8694c */
    if ((x20 == 0x0 ) goto L_100d86a58;  /* 0x100d8695c */
    goto L_100d86960;  /* 0x100d8695c */
    /* ldr w9, [x21 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x94) = (x0 == 0x20 ? 1 : 0);  /* 0x100d86970 */
    if ((x0 == 0x20 ) goto L_100d86a74;  /* 0x100d86980 */
    goto L_100d86984;  /* 0x100d86980 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(x0 + 0x8);  /* 0x100d8698c */
    uint64_t t_6998 = sub_100d7ccb8(0x101dbb540, a1, a2, a3, a4, a5);  /* 0x100d86998 */
    /* 0x100d869ac: ccmp w8, #0, #8, lo */
    *(uint64_t *)(frame + 0x74) = ((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff ? 1 : 0);  /* 0x100d869b4 */
    if (((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff ) goto L_100d869c8;  /* 0x100d869c4 */
    goto L_100d86aa0;  /* 0x100d869c4 */
    uint64_t t_69cc = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d869cc */
    /* ldr x8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x54) = (x0 == a0 ? 1 : 0);  /* 0x100d869dc */
    if ((x0 == a0 ) goto L_100d869f0;  /* 0x100d869ec */
    goto L_100d86ac0;  /* 0x100d869ec */
    /* ldr w8, [x20 + 0x18] (untracked base) */
    /* [x20 + 0xc] = x0; (untracked base) */  /* 0x100d869f4 */
    /* ldr w8, [x21 + 0x2280] (untracked base) */
    /* [x21 + 0x2280] = x0 subs 0x1; (untracked base) */  /* 0x100d86a00 */
    *(uint64_t *)(frame + 0x44) = (x0 > a0 ? 1 : 0);  /* 0x100d86a08 */
    if ((x0 > a0 ) goto L_100d86a1c;  /* 0x100d86a18 */
    goto L_100d86a54;  /* 0x100d86a18 */
    /* ldr w9, [x21 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0x34) = (x0 > (x0 - 0x2) ? 1 : 0);  /* 0x100d86a2c */
    if ((x0 > (x0 - 0x2) ) goto L_100d86a40;  /* 0x100d86a3c */
    goto L_100d86ac4;  /* 0x100d86a3c */
    /* ldr x9, [x21 + 0x2290] (untracked base) */
    /* 0x100d86a48: umaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint64_t *)(x0 - 0x2)) + 0x28) = x0 - 0x2;  /* 0x100d86a50 */
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d86a54 */
    *(uint64_t *)(a0 + 0x10) = -1;  /* 0x100d86a5c */
    return t_69cc;  /* 0x100d86a70 */
    /* 0x100d86a84: ccmp w8, #0, #8, lo */
    *(uint64_t *)(frame + 0x174) = ((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff ? 1 : 0);  /* 0x100d86a8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x178)) + ((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d86a9c */
    /* ldr x8, [x200] (untracked base) */
    *(uint64_t *)(frame + 0x154) = (x0 == a0 ? 1 : 0);  /* 0x100d86aac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x158)) + (x0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d86abc */
    uint64_t t_6ac0 = sub_101834d38(t_69cc, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d86ac0 */
    uint64_t t_6ac4 = sub_101835128(t_6ac0, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d86ac4 */
}

// ---- 0x100d86ac8..0x100d86af4 (11 insns) ----
uint64_t sub_100d86ac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_6adc;
    uint64_t t_6af0;
L_100d86ac8:;
    uint64_t t_6adc = sub_100d86628(a0, a1, a2, a3, a4, a5);  /* 0x100d86adc */
    return a0;  /* 0x100d86aec */
    uint64_t t_6af0 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d86af0 */
}

// ---- 0x100d86af4..0x100d872f0 (511 insns) ----
uint64_t sub_100d86af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_7014;
    uint64_t t_7110;
    uint64_t t_7198;
    uint64_t t_71e8;
    uint64_t t_7220;
    uint64_t t_7228;
    uint64_t t_72cc;
    uint64_t t_72d8;
    uint64_t t_72e0;
    uint64_t v11_7294;
L_100d86af4:;
    /* 0x100d86b20: fmov s8, s0 */
    *(uint64_t *)(frame + 0x168) = 0x101ded288;  /* 0x100d86b38 */
    *(uint64_t *)(frame + 0x164) = ((*(uint32_t *)(0x102081834)) == 0x0 ? 1 : 0);  /* 0x100d86b58 */
    *(uint64_t *)(frame + 0x158) = 0x101dd9c30;  /* 0x100d86b64 */
    *(uint64_t *)(frame + 0x154) = 0x2a0;  /* 0x100d86b6c */
    *(uint64_t *)(frame + 0x148) = 0x101ded298;  /* 0x100d86b78 */
    *(uint64_t *)(frame + 0x138) = 0x101dd9c30;  /* 0x100d86b7c */
    *(uint64_t *)(frame + 0x134) = 0x2a2;  /* 0x100d86b84 */
    *(uint64_t *)(frame + 0x128) = 0x101ded2a8;  /* 0x100d86b90 */
    *(uint64_t *)(frame + 0x118) = 0x101dd9c30;  /* 0x100d86b94 */
    *(uint64_t *)(frame + 0x114) = 0x2a4;  /* 0x100d86b9c */
    *(uint64_t *)(frame + 0x108) = 0x101ded2b8;  /* 0x100d86ba8 */
    *(uint64_t *)(frame + 0xf8) = 0x101ded2c8;  /* 0x100d86bb4 */
    *(uint64_t *)(frame + 0xe8) = 0x101dd9c30;  /* 0x100d86bb8 */
    *(uint64_t *)(frame + 0xe4) = 0x2a7;  /* 0x100d86bc0 */
    *(uint64_t *)(frame + 0xd8) = 0x101ded2d8;  /* 0x100d86bcc */
    *(uint64_t *)(frame + 0xc8) = 0x101ded2e8;  /* 0x100d86bd8 */
    *(uint64_t *)(frame + 0xb8) = 0x101ded2f8;  /* 0x100d86be4 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100d86be8 */
    *(uint64_t *)(frame + 0xa4) = 0x2ab;  /* 0x100d86bf0 */
    *(uint64_t *)(frame + 0x98) = 0x101ded308;  /* 0x100d86bfc */
    *(uint64_t *)(frame + 0x88) = 0x101dd9c30;  /* 0x100d86c00 */
    *(uint64_t *)(frame + 0x84) = 0x2af;  /* 0x100d86c08 */
    *(uint64_t *)(frame + 0x78) = 0x101ded318;  /* 0x100d86c14 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100d86c18 */
    *(uint64_t *)(frame + 0x64) = 0x2b1;  /* 0x100d86c20 */
    *(uint64_t *)(frame + 0x58) = 0x101ded328;  /* 0x100d86c2c */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100d86c30 */
    *(uint64_t *)(frame + 0x44) = 0x2b4;  /* 0x100d86c38 */
    *(uint64_t *)(frame + 0x38) = 0x101ded338;  /* 0x100d86c44 */
    if (((*(uint32_t *)(0x102081834)) == 0x0 ) goto L_100d86cc4;  /* 0x100d86c4c */
    goto L_100d86c50;  /* 0x100d86c4c */
    *(uint64_t *)(0x102081834) = 0x1;  /* 0x100d86c54 */
    *(uint64_t *)(frame + 0x144) = (x24 == 0x0 ? 1 : 0);  /* 0x100d86c6c */
    if ((x24 == 0x0 ) goto L_100d86fc4;  /* 0x100d86c7c */
    goto L_100d86c80;  /* 0x100d86c7c */
    /* ldr w8, [x24 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x124) = (x0 == 0x20 ? 1 : 0);  /* 0x100d86c90 */
    if ((x0 == 0x20 ) goto L_100d86ca4;  /* 0x100d86ca0 */
    goto L_100d86ff4;  /* 0x100d86ca0 */
    /* ldr x0, [x24 + 0x2298] (untracked base) */
    *(uint64_t *)(frame + 0x104) = (x0 == 0x0 ? 1 : 0);  /* 0x100d86cb0 */
    if ((x0 == 0x0 ) goto L_100d87054;  /* 0x100d86cc0 */
    goto L_100d8703c;  /* 0x100d86cc0 */
    *(uint8_t *)(0x101dbb590) = 0xb4;  /* 0x100d86cf0 */
    *(uint8_t *)(0x101dbb590 + 0x1) = (0x6c & ~ 0x0) | 0x0;  /* 0x100d86d0c */
    *(uint8_t *)(0x101dbb590 + 0x2) = 0x79;  /* 0x100d86d24 */
    *(uint8_t *)(0x101dbb590 + 0x3) = 0x7c;  /* 0x100d86d3c */
    *(uint8_t *)(0x101dbb590 + 0x4) = 0xfffffffffffffffc;  /* 0x100d86d50 */
    *(uint8_t *)(0x101dbb590 + 0x5) = 0x65;  /* 0x100d86d60 */
    *(uint8_t *)(0x101dbb590 + 0x6) = 0x72;  /* 0x100d86d70 */
    *(uint8_t *)(0x101dbb590 + 0x7) = 0x3a;  /* 0x100d86d80 */
    *(uint8_t *)(0x101dbb590 + 0x8) = 0x20;  /* 0x100d86d90 */
    *(uint8_t *)(0x101dbb590 + 0x9) = 0x42;  /* 0x100d86d9c */
    *(uint8_t *)(0x101dbb590 + 0xa) = 0x92 | (0x6d & ~ 0xf7);  /* 0x100d86dbc */
    *(uint8_t *)(0x101dbb590 + 0xb) = 0x67;  /* 0x100d86dc8 */
    *(uint8_t *)(0x101dbb590 + 0xc) = 0xa5;  /* 0x100d86de4 */
    *(uint8_t *)(0x101dbb590 + 0xd) = (0xeb & ~ 0x78) | 0x10 ^ 0xfffffffd;  /* 0x100d86e04 */
    *(uint8_t *)(0x101dbb590 + 0xe) = 0x78;  /* 0x100d86e18 */
    *(uint8_t *)(0x101dbb590 + 0xf) = 0xc5;  /* 0x100d86e34 */
    *(uint8_t *)(0x101dbb590 + 0x10) = 0x64;  /* 0x100d86e44 */
    /* 0x100d86e54: bfxil w14, w15, #0, #3 */
    *(uint8_t *)(0x101dbb590 + 0x11) = 0x2a;  /* 0x100d86e60 */
    *(uint8_t *)(0x101dbb590 + 0x12) = (0x30 & ~ 0x15) | 0x5;  /* 0x100d86e78 */
    *(uint8_t *)(0x101dbb590 + 0x13) = 0x2e;  /* 0x100d86e88 */
    *(uint8_t *)(0x101dbb590 + 0x14) = 0x32;  /* 0x100d86e98 */
    *(uint8_t *)(0x101dbb590 + 0x15) = 0x66;  /* 0x100d86ea8 */
    *(uint8_t *)(0x101dbb590 + 0x16) = (0x6d & ~ 0x70) | 0x10 ^ 0x34;  /* 0x100d86ec4 */
    *(uint8_t *)(0x101dbb590 + 0x17) = (0xb7 & ~ 0xa4) | 0x0 ^ 0x33333333;  /* 0x100d86ee4 */
    *(uint8_t *)(0x101dbb590 + 0x18) = (0x26 & ~ 0xe3) | 0xc1 ^ 0xac;  /* 0x100d86f04 */
    *(uint8_t *)(0x101dbb590 + 0x19) = 0x6e;  /* 0x100d86f18 */
    *(uint8_t *)(0x101dbb590 + 0x1a) = (0x86 & ~ 0xa6) | 0x20;  /* 0x100d86f34 */
    *(uint8_t *)(0x101dbb590 + 0x1b) = 0x27;  /* 0x100d86f44 */
    *(uint8_t *)(0x101dbb590 + 0x1c) = 0x25;  /* 0x100d86f50 */
    *(uint8_t *)(0x101dbb590 + 0x1d) = 0x7b;  /* 0x100d86f68 */
    *(uint8_t *)(0x101dbb590 + 0x1e) = 0x27;  /* 0x100d86f74 */
    *(uint8_t *)(0x101dbb590 + 0x1f) = 0xa;  /* 0x100d86f84 */
    *(uint8_t *)(0x101dbb590 + 0x20) = 0x0;  /* 0x100d86f90 */
    *(uint64_t *)(dispatch_table_101ded2b8[(x0 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d86f98 */
    *(uint64_t *)(frame + 0x144) = (x24 == 0x0 ? 1 : 0);  /* 0x100d86fb0 */
    if ((x24 == 0x0 ) goto L_100d86fc4;  /* 0x100d86fc0 */
    goto L_100d86c80;  /* 0x100d86fc0 */
    /* ldr w8, [x24 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0x124) = (x0 == 0x20 ? 1 : 0);  /* 0x100d86fe0 */
    if ((x0 == 0x20 ) goto L_100d86ca4;  /* 0x100d86ff0 */
    goto L_100d86ff4;  /* 0x100d86ff0 */
    /* 0x100d86ff4: fcvt d0, s8 */
    /* ldr x8, [x25 + 0x8] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = x0;  /* 0x100d87000 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = d0;  /* 0x100d87004 */
    uint64_t t_7014 = sub_100d7ccb8(0x101dbb590, a1, a2, a3, a4, a5);  /* 0x100d87014 */
    /* ldr x0, [x24 + 0x2298] (untracked base) */
    *(uint64_t *)(frame + 0x104) = (x0 == 0x0 ? 1 : 0);  /* 0x100d87028 */
    if ((x0 == 0x0 ) goto L_100d87054;  /* 0x100d87038 */
    goto L_100d8703c;  /* 0x100d87038 */
    *(uint64_t *)(frame + 0xf4) = *(uint8_t *)(x0 + 0x238);  /* 0x100d87040 */
    goto *(dispatch_101ded2c8[*(uint8_t *)(x0 + 0x238)]);  /* table 101ded2c8, 64 entries; first: 0x100d87054, 0x100d87110, 0x100d8709c, 0x100d8715c, 0x100d870c8, 0x100d870f4 ... */  /* 0x100d87050 */
    /* ldr s0, [x25 + 0x11c] (untracked base) */
    /* 0x100d87058: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x18) = x0;  /* 0x100d8705c */
    *(uint64_t *)(a0 + 0x14) = x0;  /* 0x100d87060 */
    *(uint64_t *)(a0 + 0x10) = a1;  /* 0x100d87064 */
    /* 0x100d87068: movi d0, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100d8706c */
    /* ldr w27, [x24 + 0x2280] (untracked base) */
    /* [x24 + 0x2280] = x0 + x0; (untracked base) */  /* 0x100d87078 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0xd4) = (x0 < x0 ? 1 : 0);  /* 0x100d87088 */
    if ((x0 < x0 ) goto L_100d8715c;  /* 0x100d87098 */
    goto L_100d8709c;  /* 0x100d87098 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x20) = 0;  /* 0x100d8709c */
    /* 0x100d870a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x30) = x0;  /* 0x100d870a4 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = x0;  /* 0x100d870a4 */
    /* ldr w9, [x24 + 0x228c] (untracked base) */
    *(uint64_t *)(frame + 0xc4) = (x0 > x0 ? 1 : 0);  /* 0x100d870b4 */
    if ((x0 > x0 ) goto L_100d870f4;  /* 0x100d870c4 */
    goto L_100d870c8;  /* 0x100d870c4 */
    *(uint64_t *)(frame + 0xb4) = (x0 == x0 ? 1 : 0);  /* 0x100d870d0 */
    if ((x0 == x0 ) goto L_100d871d4;  /* 0x100d870e0 */
    goto L_100d870e4;  /* 0x100d870e0 */
    goto L_100d871d8;  /* 0x100d870f0 */
L_100d870f4:;
    *(uint64_t *)(frame + 0x74) = ((x0 + (x0 cinc x0)) > x0 ? 1 : 0);  /* 0x100d870fc */
    if (((x0 + (x0 cinc x0)) > x0 ) goto L_100d872a4;  /* 0x100d8710c */
    goto L_100d87254;  /* 0x100d8710c */
    uint64_t t_7110 = sub_100cf723c(x0, a1, a2, a3, a4, a5);  /* 0x100d87110 */
    /* ldr s0, [x25 + 0x11c] (untracked base) */
    /* 0x100d87118: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x18) = x0;  /* 0x100d8711c */
    *(uint64_t *)(a0 + 0x14) = x0;  /* 0x100d87120 */
    *(uint64_t *)(a0 + 0x10) = a1;  /* 0x100d87124 */
    /* 0x100d87128: movi d0, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100d8712c */
    /* ldr w27, [x24 + 0x2280] (untracked base) */
    /* [x24 + 0x2280] = x0 + x0; (untracked base) */  /* 0x100d87138 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0xd4) = (x0 < x0 ? 1 : 0);  /* 0x100d87148 */
    if ((x0 < x0 ) goto L_100d8715c;  /* 0x100d87158 */
    goto L_100d8709c;  /* 0x100d87158 */
    /* 0x100d87160: ccmp w8, w26, #8, ge */
    *(uint64_t *)(frame + 0x34) = ((x0 + x0) < x0 ? 1 : 0);  /* 0x100d87168 */
    if (((x0 + x0) < x0 ) goto L_100d872cc;  /* 0x100d8717c */
    goto L_100d87180;  /* 0x100d8717c */
    /* ldr x9, [x24 + 0x2290] (untracked base) */
    /* 0x100d87188: umaddl x22, w8, w10, x9 */
    uint64_t t_7198 = sub_100d8734c((frame + 0x0) - 0x30 - x0, a0, a2, a3, a4, a5);  /* 0x100d87198 */
    /* ldr s0, [x25 + 0x16c] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x30 + -0x20) = x0;  /* 0x100d871a0 */
    /* 0x100d871a8: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x20) = x0;  /* 0x100d871ac */
    return t_7198;  /* 0x100d871d0 */
L_100d871d8:;
    /* 0x100d871e4: smull x0, w23, w8 */
    uint64_t t_71e8 = sub_100d7dc8c(t_7198, a0, a2, a3, a4, a5);  /* 0x100d871e8 */
    /* ldr x1, [x24 + 0x2290] (untracked base) */
    *(uint64_t *)(frame + 0x94) = (x0 == x0 ? 1 : 0);  /* 0x100d871fc */
    if ((x0 == x0 ) goto L_100d8722c;  /* 0x100d8720c */
    goto L_100d87210;  /* 0x100d8720c */
    /* ldrsw x8, [x24 + 0x2288] (untracked base) */
    uint64_t t_7220 = (uint64_t)_memcpy(t_71e8, x0, (x0 + x0) << x0);  /* 0x100d87220 */
    /* ldr x0, [x24 + 0x2290] (untracked base) */
    uint64_t t_7228 = sub_100d7dea4(x0, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d87228 */
    /* [x24 + 0x228c] = (x0 > (x0 + x0) ? x0 : x0 + x0); (untracked base) */  /* 0x100d87230 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    *(uint64_t *)(frame + 0x74) = (x0 > x0 ? 1 : 0);  /* 0x100d87240 */
    if ((x0 > x0 ) goto L_100d872a4;  /* 0x100d87250 */
    goto L_100d87254;  /* 0x100d87250 */
L_100d87260:;
    /* ldr x11, [x24 + 0x2290] (untracked base) */
    *(uint64_t *)((x0 madd x0) + 0x20) = *(uint64_t *)((frame + 0x0) - 0x30 + 0x20);  /* 0x100d87270 */
    *(uint64_t *)(x0 madd x0) = *(uint32_t *)((frame + 0x0) - 0x30);  /* 0x100d87274 */
    *(uint64_t *)((x0 madd x0) + 0x8) = *(uint32_t *)((frame + 0x0) - 0x30);  /* 0x100d87274 */
    *(uint64_t *)(frame + 0x54) = ((x0 & (*(uint32_t *)((frame + 0x0) - 0x30))) + (x0 | (*(uint32_t *)((frame + 0x0) - 0x30))) == (x0 + x0) ? 1 : 0);  /* 0x100d8728c */
    uint64_t v11_7294 = dispatch_table_101ded328[((x0 & (*(uint32_t *)((frame + 0x0) - 0x30))) + (x0 | (*(uint32_t *)((frame + 0x0) - 0x30))) == (x0 + x0) ? 1 : 0)];  /* 0x100d87294 */
    goto *(v11_7294);  /* unresolved indirect jump */  /* 0x100d8729c */
    goto L_100d87260;  /* 0x100d872a0 */
L_100d872a4:;
    /* [x24 + 0x2288] = x0 + x0; (untracked base) */  /* 0x100d872a4 */
    /* ldr w8, [x24 + 0x2280] (untracked base) */
    /* 0x100d872b0: ccmp w26, w8, #8, ge */
    *(uint64_t *)(frame + 0x34) = (x0 < (*(uint32_t *)((frame + 0x0) - 0x30)) ? 1 : 0);  /* 0x100d872b8 */
    if ((x0 < (*(uint32_t *)((frame + 0x0) - 0x30)) ) goto L_100d872cc;  /* 0x100d872c8 */
    goto L_100d87180;  /* 0x100d872c8 */
    uint64_t t_72cc = sub_101835484(t_7228, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d872cc */
    uint64_t t_72d8 = sub_100d872f0((frame + 0x0) - 0x30, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d872d8 */
    uint64_t t_72e0 = (uint64_t)__Unwind_Resume(t_72cc, x0, (x0 + x0) << x0);  /* 0x100d872e0 */
    return *(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100d872ec */
}

// ---- 0x100d872f0..0x100d8734c (23 insns) ----
uint64_t sub_100d872f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_7330;
    uint64_t t_7348;
L_100d872f0:;
    *(uint64_t *)(frame + 0x4) = 0x101ded348;  /* 0x100d87310 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d87320 */
    if (((*(uint64_t *)(a0 + 0x20)) == 0x0 ) goto L_100d87334;  /* 0x100d8732c */
    goto L_100d87330;  /* 0x100d8732c */
    uint64_t t_7330 = sub_100d7dea4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100d87330 */
    return a0;  /* 0x100d87344 */
    uint64_t t_7348 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d87348 */
}

// ---- 0x100d8734c..0x100d87434 (58 insns) ----
uint64_t sub_100d8734c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_73c0;
    uint64_t t_740c;
    uint64_t t_7414;
L_100d8734c:;
    *(uint64_t *)(frame + 0x34) = 0x101ded358;  /* 0x100d8736c */
    *(uint64_t *)(a0) = a1;  /* 0x100d87370 */
    *(uint64_t *)(a0 + 0xc) = 0;  /* 0x100d87374 */
    *(uint64_t *)(a0 + 0x14) = 0;  /* 0x100d87374 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(a0 + 0x1c)) >> 0x1f;  /* 0x100d87384 */
    *(uint64_t *)(frame + 0x24) = 0x101ded368;  /* 0x100d87390 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8739c */
    *(uint64_t *)(frame + 0x10) = 0x2bc;  /* 0x100d873a4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d873a8 */
    *(uint64_t *)(frame + 0x0) = 0x2bd;  /* 0x100d873b0 */
    goto *(dispatch_101ded358[(*(uint32_t *)(a0 + 0x1c)) >> 0x1f]);  /* table 101ded358, 64 entries; first: 0x100d87420, 0x100d873bc, 0x100d873e8, 0x100d87418, 0x100d8753c, 0x100d87560 ... */  /* 0x100d873b8 */
    uint64_t t_73c0 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d873c0 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x20)) == 0x0 ? 1 : 0);  /* 0x100d873d4 */
    if (((*(uint64_t *)(a0 + 0x20)) == 0x0 ) goto L_100d87418;  /* 0x100d873e4 */
    goto L_100d873e8;  /* 0x100d873e4 */
    /* 0x100d873f8: smull x9, w9, w10 */
    /* 0x100d87404: smaddl x2, w8, w10, x9 */
    uint64_t t_740c = (uint64_t)_memcpy(t_73c0, *(uint64_t *)(a0 + 0x20), a2);  /* 0x100d8740c */
    uint64_t t_7414 = sub_100d7dea4(*(uint64_t *)(a0 + 0x20), *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d87414 */
    *(uint64_t *)(a0 + 0x1c) = 0;  /* 0x100d8741c */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d87420 */
    return t_7414;  /* 0x100d87430 */
}

// ---- 0x100d87434..0x100d87660 (139 insns) ----
uint64_t sub_100d87434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_75cc;
    uint64_t v8_7554;
    uint64_t v8_7574;
    uint64_t v8_7638;
    uint64_t v9_75b0;
    uint64_t v9_75e0;
    uint64_t v9_760c;
L_100d87434:;
    *(uint64_t *)(frame + 0x84) = 0x101ded378;  /* 0x100d8745c */
    /* 0x100d87464: fadd d1, d0, d1 */
    /* 0x100d87468: scvtf d2, w1 */
    /* 0x100d87470: fcvt d3, s0 */
    /* 0x100d87474: fmadd d1, d2, d3, d1 */
    /* 0x100d87478: fcvt s1, d1 */
    /* ldr s2, [x21 + 0x11c] (untracked base) */
    /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100d8748c */
    /* ldr s3, [x21 + 0x134] (untracked base) */
    /* 0x100d87498: fsub s5, s1, s4 */
    /* 0x100d8749c: fcmp s3, s5 */
    /* 0x100d874a0: fcsel s3, s3, s5, ge */
    /* [x21 + 0x134] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874a4 */
    /* 0x100d874a8: fsub s3, s1, s0 */
    /* [x21 + 0x124] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874ac */
    /* 0x100d874b0: fsub s3, s0, s4 */
    /* [x21 + 0x14c] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874b4 */
    /* ldr x9, [x21 + 0x1c8] (untracked base) */
    *(uint64_t *)(frame + 0x80) = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d874c4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dd9000;  /* 0x100d874d4 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d874dc */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000;  /* 0x100d874e8 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000;  /* 0x100d874f4 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dd9000;  /* 0x100d874f8 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d87500 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000;  /* 0x100d8750c */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000;  /* 0x100d87518 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dd9000;  /* 0x100d8751c */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d87524 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dd9000;  /* 0x100d87528 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d87530 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ) goto L_100d87560;  /* 0x100d87538 */
    goto L_100d8753c;  /* 0x100d87538 */
    *(uint64_t *)(x0 + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d8753c */
    *(uint64_t *)(frame + 0x60) = (x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d8754c */
    uint64_t v8_7554 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0));  /* 0x100d87554 */
    goto *(v8_7554);  /* unresolved indirect jump */  /* 0x100d8755c */
    *(uint64_t *)(frame + 0x60) = (x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d8756c */
    uint64_t v8_7574 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0));  /* 0x100d87574 */
    goto *(v8_7574);  /* unresolved indirect jump */  /* 0x100d8757c */
    /* 0x100d87580: fsub s1, s1, s2 */
    /* ldrb w8, [x20 + 0x238] (untracked base) */
    *(uint64_t *)(frame + 0x50) = x0;  /* 0x100d87588 */
    /* 0x100d87594: fdiv s8, s1, s0 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + x0));  /* unresolved indirect jump */  /* 0x100d8759c */
    /* 0x100d875a0: fmov s0, #0.50000000 */
    /* 0x100d875a4: fadd s0, s8, s0 */
    /* 0x100d875a8: fcvtzs w8, s0 */
    uint64_t v9_75b0 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + x0)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d875b0 */
    *(uint64_t *)(frame + 0x30) = v9_75b0;  /* 0x100d875b4 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + v9_75b0));  /* unresolved indirect jump */  /* 0x100d875c4 */
    uint64_t t_75cc = sub_100cf723c(x20, a1, a2, a3, a4, a5);  /* 0x100d875cc */
    /* 0x100d875d0: fmov s0, #0.50000000 */
    /* 0x100d875d4: fadd s0, s8, s0 */
    /* 0x100d875d8: fcvtzs w8, s0 */
    uint64_t v9_75e0 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + x0)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d875e0 */
    *(uint64_t *)(frame + 0x30) = v9_75e0;  /* 0x100d875e4 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + v9_75e0));  /* unresolved indirect jump */  /* 0x100d875f4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d87604 */
    uint64_t v9_760c = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + ((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0));  /* 0x100d8760c */
    goto *(v9_760c);  /* unresolved indirect jump */  /* 0x100d87614 */
    /* ldr w9, [x20 + 0x70] (untracked base) */
    /* [x20 + 0x70] = x0 + (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + x0)); (untracked base) */  /* 0x100d87620 */
    /* ldr w9, [x20 + 0x98] (untracked base) */
    uint64_t v8_7638 = (x0 - 0xaa6e0000) + 0xaa6e0000 + (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + x0));  /* 0x100d87638 */
    /* [x20 + 0x98] = v8_7638; (untracked base) */  /* 0x100d8763c */
    /* ldr s0, [x21 + 0x11c] (untracked base) */
    /* [x20 + 0x80] = x0; (untracked base) */  /* 0x100d87644 */
    return t_75cc;  /* 0x100d8765c */
}

// ---- 0x100d87660..0x100d87868 (130 insns) ----
uint64_t sub_100d87660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_77d0;
    uint64_t t_7808;
    uint64_t t_7810;
    uint64_t t_7860;
    uint64_t t_7864;
L_100d87660:;
    *(uint64_t *)(frame + 0xa4) = 0x101ded3c8;  /* 0x100d87684 */
    *(uint64_t *)(frame + 0xa0) = (*(uint32_t *)(a0 + 0x8)) >> 0x1f;  /* 0x100d876a4 */
    *(uint64_t *)(frame + 0x94) = 0x101ded3d8;  /* 0x100d876a8 */
    *(uint64_t *)(frame + 0x84) = 0x101ded3e8;  /* 0x100d876bc */
    *(uint64_t *)(frame + 0x74) = 0x101ded3f8;  /* 0x100d876c0 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d876cc */
    *(uint64_t *)(frame + 0x60) = 0x2d2;  /* 0x100d876d4 */
    *(uint64_t *)(frame + 0x54) = 0x101ded408;  /* 0x100d876e0 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d876e4 */
    *(uint64_t *)(frame + 0x40) = 0x2cf;  /* 0x100d876ec */
    *(uint64_t *)(frame + 0x34) = 0x101ded418;  /* 0x100d876f8 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d876fc */
    *(uint64_t *)(frame + 0x20) = 0x2d1;  /* 0x100d87704 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d87708 */
    *(uint64_t *)(frame + 0x10) = 0x2d2;  /* 0x100d8770c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d87710 */
    *(uint64_t *)(frame + 0x0) = 0x2d3;  /* 0x100d87718 */
    goto *(dispatch_101ded3c8[(*(uint32_t *)(a0 + 0x8)) >> 0x1f]);  /* table 101ded3c8, 64 entries; first: 0x100d87724, 0x100d87860, 0x100d87740, 0x100d87864, 0x100d8784c, 0x100d8775c ... */  /* 0x100d87720 */
    *(uint64_t *)(frame + 0x90) = (a1 > a2 ? 1 : 0);  /* 0x100d8772c */
    if ((a1 > a2 ) goto L_100d87864;  /* 0x100d8773c */
    goto L_100d87740;  /* 0x100d8773c */
    *(uint64_t *)(frame + 0x80) = (a1 < a2 ? 1 : 0);  /* 0x100d87748 */
    if ((a1 < a2 ) goto L_100d8775c;  /* 0x100d87758 */
    goto L_100d8784c;  /* 0x100d87758 */
    /* ldp w8, [x20 + 0x18] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == (a1 < a2 ? 1 : 0) ? 1 : 0);  /* 0x100d87770 */
    if ((x0 == (a1 < a2 ? 1 : 0) ) goto L_100d8778c;  /* 0x100d87780 */
    goto L_100d87784;  /* 0x100d87780 */
    goto L_100d87820;  /* 0x100d87788 */
L_100d8778c:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d87798 */
    if ((x0 == 0x0 ) goto L_100d877bc;  /* 0x100d877a8 */
    goto L_100d877ac;  /* 0x100d877a8 */
    goto L_100d877c0;  /* 0x100d877b8 */
L_100d877bc:;
L_100d877c0:;
    /* 0x100d877cc: smull x0, w22, w8 */
    uint64_t t_77d0 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d877d0 */
    /* ldr x1, [x20 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d877e4 */
    if ((x0 == 0x0 ) goto L_100d87814;  /* 0x100d877f4 */
    goto L_100d877f8;  /* 0x100d877f4 */
    /* ldrsw x8, [x20 + 0x18] (untracked base) */
    uint64_t t_7808 = (uint64_t)_memcpy(t_77d0, x0, (x0 + x0) << 0x2);  /* 0x100d87808 */
    /* ldr x0, [x20 + 0x20] (untracked base) */
    uint64_t t_7810 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87810 */
    /* [x20 + 0x1c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d87818 */
    /* ldr w8, [x20 + 0x18] (untracked base) */
L_100d87820:;
    /* 0x100d87824: smaddl x8, w8, w9, x19 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d8782c */
    /* ldr w8, [x20 + 0x18] (untracked base) */
    /* [x20 + 0x18] = (x0 - 0x502d1e15) + 0x1 + 0x502d1e15; (untracked base) */  /* 0x100d87848 */
    return t_7810;  /* 0x100d8785c */
    uint64_t t_7860 = sub_101835d24(t_7810, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87860 */
    uint64_t t_7864 = sub_101835838(t_7860, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87864 */
}

// ---- 0x100d87868..0x100d879f0 (98 insns) ----
uint64_t sub_100d87868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_7954;
    uint64_t t_798c;
    uint64_t t_7994;
    uint64_t v9_7944;
L_100d87868:;
    *(uint64_t *)(frame + 0x54) = 0x101ded428;  /* 0x100d87890 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(a0)) == w10 ? 1 : 0);  /* 0x100d878a4 */
    *(uint64_t *)(frame + 0x44) = 0x101ded438;  /* 0x100d878b0 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d878bc */
    *(uint64_t *)(frame + 0x30) = 0x2d6;  /* 0x100d878c4 */
    *(uint64_t *)(frame + 0x24) = 0x101ded448;  /* 0x100d878d0 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d878d4 */
    *(uint64_t *)(frame + 0x10) = 0x2d8;  /* 0x100d878dc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d878e0 */
    *(uint64_t *)(frame + 0x0) = 0x2d9;  /* 0x100d878e8 */
    if (((*(uint32_t *)(a0)) == w10 ) goto L_100d878f8;  /* 0x100d878f0 */
    goto L_100d878f4;  /* 0x100d878f0 */
    goto L_100d879a4;  /* 0x100d878f4 */
L_100d878f8:;
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d87904 */
    if (((*(uint32_t *)(a0)) == 0x0 ) goto L_100d87928;  /* 0x100d87914 */
    goto L_100d87918;  /* 0x100d87914 */
    goto L_100d8792c;  /* 0x100d87924 */
L_100d87928:;
L_100d8792c:;
    uint64_t v9_7944 = (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1) & 0xfffffffffffffff3 * (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1) & 0xc;  /* 0x100d87944 */
    /* 0x100d87950: smaddl x0, w8, w10, x9 */
    uint64_t t_7954 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d87954 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d87968 */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d87998;  /* 0x100d87978 */
    goto L_100d8797c;  /* 0x100d87978 */
    uint64_t t_798c = (uint64_t)_memcpy(t_7954, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2);  /* 0x100d8798c */
    uint64_t t_7994 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d87994 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > (*(uint32_t *)(a0)) + 0x1 ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d8799c */
L_100d879a4:;
    /* 0x100d879ac: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d879b8 */
    *(uint64_t *)(*(uint32_t *)(a0)) = *(uint64_t *)(a1);  /* 0x100d879bc */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) - 0x7abbb18 + 0x1 + 0x7abbb18;  /* 0x100d879d8 */
    return t_7994;  /* 0x100d879ec */
}

// ---- 0x100d879f0..0x100d89fac (2415 insns) ----
uint64_t sub_100d879f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x760];
    uint64_t t_8bdc;
    uint64_t t_8e4c;
    uint64_t t_9164;
    uint64_t t_9194;
    uint64_t t_9344;
    uint64_t t_93f4;
    uint64_t t_942c;
    uint64_t t_9434;
    uint64_t t_94b8;
    uint64_t t_95e4;
    uint64_t t_9630;
    uint64_t t_9638;
    uint64_t t_9c0c;
    uint64_t t_9ca8;
    uint64_t t_9d20;
    uint64_t t_9dc8;
    uint64_t t_9e18;
    uint64_t t_9e60;
    uint64_t t_9e6c;
    uint64_t t_9eb4;
    uint64_t t_9ef4;
    uint64_t t_9ef8;
    uint64_t t_9efc;
    uint64_t t_9f00;
    uint64_t t_9f04;
    uint64_t t_9f08;
    uint64_t t_9f0c;
    uint64_t t_9f10;
    uint64_t t_9f14;
    uint64_t t_9f18;
    uint64_t t_9f1c;
    uint64_t t_9f20;
    uint64_t t_9f24;
    uint64_t t_9f28;
    uint64_t t_9f2c;
    uint64_t t_9f30;
    uint64_t t_9f34;
    uint64_t v10_92b4;
    uint64_t v10_9454;
    uint64_t v10_9580;
    uint64_t v10_95a4;
    uint64_t v10_9614;
    uint64_t v10_9620;
    uint64_t v10_965c;
    uint64_t v10_9900;
    uint64_t v10_9a38;
    uint64_t v10_9a8c;
    uint64_t v10_9ab8;
    uint64_t v11_8c3c;
    uint64_t v11_8c98;
    uint64_t v11_8f24;
    uint64_t v11_9474;
    uint64_t v11_9548;
    uint64_t v11_967c;
    uint64_t v11_97c4;
    uint64_t v11_9af4;
    uint64_t v11_9b24;
    uint64_t v11_9bd0;
    uint64_t v12_9568;
    uint64_t v12_97dc;
    uint64_t v12_999c;
    uint64_t v12_99ec;
    uint64_t v12_9b8c;
    uint64_t v13_9708;
    uint64_t v13_975c;
    uint64_t v13_9804;
    uint64_t v13_99bc;
    uint64_t v13_9b74;
    uint64_t v13_9f4c;
    uint64_t v13_9f64;
    uint64_t v14_9748;
    uint64_t v15_9710;
    uint64_t v15_9728;
    uint64_t v15_9738;
    uint64_t v15_982c;
    uint64_t v15_98b8;
    uint64_t v16_9868;
    uint64_t v1_9b58;
    uint64_t v24_9264;
    uint64_t v25_950c;
    uint64_t v28_93e8;
    uint64_t v28_95c0;
    uint64_t v2_9424;
    uint64_t v2_9a6c;
    uint64_t v8_8e38;
    uint64_t v8_8e80;
    uint64_t v8_9114;
    uint64_t v8_91b8;
    uint64_t v8_91d8;
    uint64_t v8_9238;
    uint64_t v8_930c;
    uint64_t v8_9404;
    uint64_t v8_9498;
    uint64_t v8_94e4;
    uint64_t v8_95f4;
    uint64_t v8_9624;
    uint64_t v8_9c64;
    uint64_t v8_9c90;
    uint64_t v8_9cc4;
    uint64_t v8_9d68;
    uint64_t v8_9d88;
    uint64_t v8_9da8;
    uint64_t v8_9dfc;
    uint64_t v8_9e4c;
    uint64_t v8_9f84;
    uint64_t v9_8c68;
    uint64_t v9_8dcc;
    uint64_t v9_8df4;
    uint64_t v9_8e20;
    uint64_t v9_8ebc;
    uint64_t v9_8eec;
    uint64_t v9_8f50;
    uint64_t v9_8f74;
    uint64_t v9_8fa0;
    uint64_t v9_8fcc;
    uint64_t v9_9018;
    uint64_t v9_9060;
    uint64_t v9_907c;
    uint64_t v9_90ec;
    uint64_t v9_91ac;
    uint64_t v9_9218;
    uint64_t v9_94ec;
    uint64_t v9_9578;
    uint64_t v9_9618;
    uint64_t v9_99d0;
    uint64_t v9_9a08;
    uint64_t v9_9a1c;
    uint64_t v9_9a60;
    uint64_t v9_9c30;
    uint64_t v9_9c50;
    uint64_t v9_9d0c;
    uint64_t v9_9d4c;
    uint64_t v9_9ee8;
L_100d879f0:;
    *(uint64_t *)(frame + 0x760) = 0x101ded458;  /* 0x100d87a30 */
    *(uint64_t *)(frame + 0x75c) = ((*(uint32_t *)(0x102081838)) == 0x0 ? 1 : 0);  /* 0x100d87a50 */
    *(uint64_t *)(frame + 0x750) = 0x101dd9c30;  /* 0x100d87a5c */
    *(uint64_t *)(frame + 0x74c) = 0x2db;  /* 0x100d87a64 */
    *(uint64_t *)(frame + 0x740) = 0x101ded468;  /* 0x100d87a70 */
    *(uint64_t *)(frame + 0x730) = 0x101ded478;  /* 0x100d87a7c */
    *(uint64_t *)(frame + 0x720) = 0x101ded488;  /* 0x100d87a88 */
    *(uint64_t *)(frame + 0x710) = 0x101dd9c30;  /* 0x100d87a8c */
    *(uint64_t *)(frame + 0x70c) = 0x2e0;  /* 0x100d87a94 */
    *(uint64_t *)(frame + 0x700) = 0x101ded498;  /* 0x100d87aa0 */
    *(uint64_t *)(frame + 0x6f0) = 0x101ded4a8;  /* 0x100d87aac */
    *(uint64_t *)(frame + 0x6e0) = 0x101dd9c30;  /* 0x100d87ab0 */
    *(uint64_t *)(frame + 0x6dc) = 0x2e4;  /* 0x100d87ab8 */
    *(uint64_t *)(frame + 0x6d0) = 0x101dd9c30;  /* 0x100d87abc */
    *(uint64_t *)(frame + 0x6cc) = 0x2e4;  /* 0x100d87ac8 */
    *(uint64_t *)(frame + 0x6c0) = 0x101ded4b8;  /* 0x100d87acc */
    *(uint64_t *)(frame + 0x6b0) = 0x101ded4c8;  /* 0x100d87ae0 */
    *(uint64_t *)(frame + 0x6a0) = 0x101ded4d8;  /* 0x100d87ae4 */
    *(uint64_t *)(frame + 0x690) = 0x101dd9c30;  /* 0x100d87ae8 */
    *(uint64_t *)(frame + 0x68c) = 0x2eb;  /* 0x100d87af8 */
    *(uint64_t *)(frame + 0x680) = 0x101ded4e8;  /* 0x100d87afc */
    *(uint64_t *)(frame + 0x670) = 0x101dd9c30;  /* 0x100d87b00 */
    *(uint64_t *)(frame + 0x66c) = 0x34e;  /* 0x100d87b10 */
    *(uint64_t *)(frame + 0x660) = 0x101ded4f8;  /* 0x100d87b14 */
    *(uint64_t *)(frame + 0x650) = 0x101ded508;  /* 0x100d87b28 */
    *(uint64_t *)(frame + 0x640) = 0x101ded518;  /* 0x100d87b2c */
    *(uint64_t *)(frame + 0x630) = 0x101ded528;  /* 0x100d87b38 */
    *(uint64_t *)(frame + 0x620) = 0x101dd9c30;  /* 0x100d87b3c */
    *(uint64_t *)(frame + 0x61c) = 0x34e;  /* 0x100d87b40 */
    *(uint64_t *)(frame + 0x610) = 0x101ded538;  /* 0x100d87b4c */
    *(uint64_t *)(frame + 0x600) = 0x101ded548;  /* 0x100d87b58 */
    *(uint64_t *)(frame + 0x5f0) = 0x101ded558;  /* 0x100d87b64 */
    *(uint64_t *)(frame + 0x5e0) = 0x101dd9c30;  /* 0x100d87b68 */
    *(uint64_t *)(frame + 0x5dc) = 0x2f9;  /* 0x100d87b70 */
    *(uint64_t *)(frame + 0x5d0) = 0x101ded568;  /* 0x100d87b7c */
    *(uint64_t *)(frame + 0x5c0) = 0x101ded578;  /* 0x100d87b88 */
    *(uint64_t *)(frame + 0x5b0) = 0x101ded588;  /* 0x100d87b94 */
    *(uint64_t *)(frame + 0x5a0) = 0x101ded598;  /* 0x100d87ba0 */
    *(uint64_t *)(frame + 0x590) = 0x101dd9c30;  /* 0x100d87ba4 */
    *(uint64_t *)(frame + 0x58c) = 0x2fd;  /* 0x100d87bac */
    *(uint64_t *)(frame + 0x580) = 0x101dd9c30;  /* 0x100d87bb0 */
    *(uint64_t *)(frame + 0x57c) = 0x2fd;  /* 0x100d87bb4 */
    *(uint64_t *)(frame + 0x570) = 0x101ded5a8;  /* 0x100d87bc0 */
    *(uint64_t *)(frame + 0x560) = 0x101ded5b8;  /* 0x100d87bcc */
    *(uint64_t *)(frame + 0x550) = 0x101dd9c30;  /* 0x100d87bd0 */
    *(uint64_t *)(frame + 0x54c) = 0x342;  /* 0x100d87bd8 */
    *(uint64_t *)(frame + 0x540) = 0x101ded5c8;  /* 0x100d87be4 */
    *(uint64_t *)(frame + 0x530) = 0x101ded5d8;  /* 0x100d87bf0 */
    *(uint64_t *)(frame + 0x520) = 0x101dd9c30;  /* 0x100d87bf4 */
    *(uint64_t *)(frame + 0x51c) = 0x31f;  /* 0x100d87bfc */
    *(uint64_t *)(frame + 0x510) = 0x101ded5e8;  /* 0x100d87c08 */
    *(uint64_t *)(frame + 0x500) = 0x101dd9c30;  /* 0x100d87c0c */
    *(uint64_t *)(frame + 0x4fc) = 0x306;  /* 0x100d87c14 */
    *(uint64_t *)(frame + 0x4f0) = 0x101ded5f8;  /* 0x100d87c20 */
    *(uint64_t *)(frame + 0x4e0) = 0x101dd9c30;  /* 0x100d87c24 */
    *(uint64_t *)(frame + 0x4dc) = 0x308;  /* 0x100d87c2c */
    *(uint64_t *)(frame + 0x4d0) = 0x101dd9c30;  /* 0x100d87c30 */
    *(uint64_t *)(frame + 0x4c0) = 0x101ded608;  /* 0x100d87c3c */
    *(uint64_t *)(frame + 0x4b0) = 0x101ded618;  /* 0x100d87c48 */
    *(uint64_t *)(frame + 0x4a0) = 0x101ded628;  /* 0x100d87c54 */
    *(uint64_t *)(frame + 0x4cc) = 0x31f;  /* 0x100d87c60 */
    *(uint64_t *)(frame + 0x490) = 0x101ded638;  /* 0x100d87c64 */
    *(uint64_t *)(frame + 0x480) = 0x101ded648;  /* 0x100d87c70 */
    *(uint64_t *)(frame + 0x46c) = 0x30f;  /* 0x100d87c78 */
    *(uint64_t *)(frame + 0x460) = 0x101ded658;  /* 0x100d87c84 */
    *(uint64_t *)(frame + 0x470) = 0x101dd9c30;  /* 0x100d87c90 */
    *(uint64_t *)(frame + 0x450) = 0x101ded668;  /* 0x100d87c94 */
    *(uint64_t *)(frame + 0x43c) = 0x312;  /* 0x100d87c9c */
    *(uint64_t *)(frame + 0x430) = 0x101ded678;  /* 0x100d87ca8 */
    *(uint64_t *)(frame + 0x420) = 0x101ded688;  /* 0x100d87cb4 */
    *(uint64_t *)(frame + 0x440) = 0x101dd9c30;  /* 0x100d87cc0 */
    *(uint64_t *)(frame + 0x410) = 0x101ded698;  /* 0x100d87cc4 */
    *(uint64_t *)(frame + 0x3fc) = 0x316;  /* 0x100d87ccc */
    *(uint64_t *)(frame + 0x400) = 0x101dd9c30;  /* 0x100d87cd8 */
    *(uint64_t *)(frame + 0x3f0) = 0x101ded6a8;  /* 0x100d87cdc */
    *(uint64_t *)(frame + 0x3dc) = 0x318;  /* 0x100d87ce4 */
    *(uint64_t *)(frame + 0x3e0) = 0x101dd9c30;  /* 0x100d87cf0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101ded6b8;  /* 0x100d87cf4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101dd9c30;  /* 0x100d87cf8 */
    *(uint64_t *)(frame + 0x3bc) = 0x31f;  /* 0x100d87cfc */
    *(uint64_t *)(frame + 0x3b0) = 0x101ded6c8;  /* 0x100d87d08 */
    *(uint64_t *)(frame + 0x3a0) = 0x101dd9c30;  /* 0x100d87d0c */
    *(uint64_t *)(frame + 0x39c) = 0x31c;  /* 0x100d87d14 */
    *(uint64_t *)(frame + 0x390) = 0x101ded6d8;  /* 0x100d87d20 */
    *(uint64_t *)(frame + 0x380) = 0x101dd9c30;  /* 0x100d87d24 */
    *(uint64_t *)(frame + 0x37c) = 0x31e;  /* 0x100d87d2c */
    *(uint64_t *)(frame + 0x370) = 0x101dd9c30;  /* 0x100d87d30 */
    *(uint64_t *)(frame + 0x36c) = 0x31f;  /* 0x100d87d34 */
    *(uint64_t *)(frame + 0x360) = 0x101ded6e8;  /* 0x100d87d40 */
    *(uint64_t *)(frame + 0x350) = 0x101dd9c30;  /* 0x100d87d44 */
    *(uint64_t *)(frame + 0x34c) = 0x33f;  /* 0x100d87d4c */
    *(uint64_t *)(frame + 0x340) = 0x101ded6f8;  /* 0x100d87d58 */
    *(uint64_t *)(frame + 0x330) = 0x101ded708;  /* 0x100d87d64 */
    *(uint64_t *)(frame + 0x320) = 0x101ded718;  /* 0x100d87d70 */
    *(uint64_t *)(frame + 0x310) = 0x101dd9c30;  /* 0x100d87d74 */
    *(uint64_t *)(frame + 0x30c) = 0x326;  /* 0x100d87d7c */
    *(uint64_t *)(frame + 0x300) = 0x101ded728;  /* 0x100d87d88 */
    *(uint64_t *)(frame + 0x2f0) = 0x101ded738;  /* 0x100d87d94 */
    *(uint64_t *)(frame + 0x2e0) = 0x101ded748;  /* 0x100d87da0 */
    *(uint64_t *)(frame + 0x2d0) = 0x101ded758;  /* 0x100d87dac */
    *(uint64_t *)(frame + 0x2c0) = 0x101dd9c30;  /* 0x100d87db0 */
    *(uint64_t *)(frame + 0x2bc) = 0x32c;  /* 0x100d87db8 */
    *(uint64_t *)(frame + 0x2b0) = 0x101ded768;  /* 0x100d87dc4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101ded778;  /* 0x100d87dd0 */
    *(uint64_t *)(frame + 0x290) = 0x101ded788;  /* 0x100d87ddc */
    *(uint64_t *)(frame + 0x280) = 0x101ded798;  /* 0x100d87de8 */
    *(uint64_t *)(frame + 0x270) = 0x101ded7a8;  /* 0x100d87df4 */
    *(uint64_t *)(frame + 0x260) = 0x101ded7b8;  /* 0x100d87e00 */
    *(uint64_t *)(frame + 0x250) = 0x101ded7c8;  /* 0x100d87e0c */
    *(uint64_t *)(frame + 0x240) = 0x101ded7d8;  /* 0x100d87e18 */
    *(uint64_t *)(frame + 0x230) = 0x101ded7e8;  /* 0x100d87e24 */
    *(uint64_t *)(frame + 0x220) = 0x101ded7f8;  /* 0x100d87e30 */
    *(uint64_t *)(frame + 0x210) = 0x101dd9c30;  /* 0x100d87e34 */
    *(uint64_t *)(frame + 0x20c) = 0x33e;  /* 0x100d87e3c */
    *(uint64_t *)(frame + 0x200) = 0x101ded808;  /* 0x100d87e48 */
    *(uint64_t *)(frame + 0x1f0) = 0x101ded818;  /* 0x100d87e54 */
    *(uint64_t *)(frame + 0x1e0) = 0x101dd9c30;  /* 0x100d87e58 */
    *(uint64_t *)(frame + 0x1dc) = 0x341;  /* 0x100d87e60 */
    *(uint64_t *)(frame + 0x1d0) = 0x101ded828;  /* 0x100d87e6c */
    *(uint64_t *)(frame + 0x1c0) = 0x101dd9c30;  /* 0x100d87e70 */
    *(uint64_t *)(frame + 0x1bc) = 0x343;  /* 0x100d87e78 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dd9c30;  /* 0x100d87e7c */
    *(uint64_t *)(frame + 0x1ac) = 0x344;  /* 0x100d87e84 */
    *(uint64_t *)(frame + 0x1a0) = 0x101ded838;  /* 0x100d87e90 */
    *(uint64_t *)(frame + 0x190) = 0x101ded848;  /* 0x100d87e9c */
    *(uint64_t *)(frame + 0x180) = 0x101ded858;  /* 0x100d87ea8 */
    *(uint64_t *)(frame + 0x170) = 0x101ded868;  /* 0x100d87eb4 */
    *(uint64_t *)(frame + 0x160) = 0x101ded878;  /* 0x100d87ec0 */
    *(uint64_t *)(frame + 0x150) = 0x101dd9c30;  /* 0x100d87ec4 */
    *(uint64_t *)(frame + 0x14c) = 0x34e;  /* 0x100d87ed0 */
    *(uint64_t *)(frame + 0x140) = 0x101ded888;  /* 0x100d87ed4 */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100d87ed8 */
    *(uint64_t *)(frame + 0x12c) = 0x34f;  /* 0x100d87ee0 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100d87ee4 */
    *(uint64_t *)(frame + 0x11c) = 0x34f;  /* 0x100d87ee8 */
    *(uint64_t *)(frame + 0x110) = 0x101ded898;  /* 0x100d87ef4 */
    *(uint64_t *)(frame + 0x100) = 0x101ded8a8;  /* 0x100d87f00 */
    *(uint64_t *)(frame + 0xf0) = 0x101ded8b8;  /* 0x100d87f0c */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100d87f10 */
    *(uint64_t *)(frame + 0xdc) = 0x353;  /* 0x100d87f18 */
    *(uint64_t *)(frame + 0xd0) = 0x101ded8c8;  /* 0x100d87f24 */
    *(uint64_t *)(frame + 0xc0) = 0x101ded8d8;  /* 0x100d87f30 */
    *(uint64_t *)(frame + 0xb0) = 0x101ded8e8;  /* 0x100d87f3c */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100d87f40 */
    *(uint64_t *)(frame + 0x9c) = 0x357;  /* 0x100d87f48 */
    *(uint64_t *)(frame + 0x90) = 0x101ded8f8;  /* 0x100d87f54 */
    *(uint64_t *)(frame + 0x80) = 0x101ded908;  /* 0x100d87f60 */
    *(uint64_t *)(frame + 0x70) = 0x101dd9c30;  /* 0x100d87f64 */
    *(uint64_t *)(frame + 0x6c) = 0x35d;  /* 0x100d87f6c */
    *(uint64_t *)(frame + 0x60) = 0x101ded918;  /* 0x100d87f78 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d87f7c */
    *(uint64_t *)(frame + 0x4c) = 0x35c;  /* 0x100d87f84 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100d87f88 */
    *(uint64_t *)(frame + 0x3c) = 0x35d;  /* 0x100d87f8c */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100d87f90 */
    if (((*(uint32_t *)(0x102081838)) == 0x0 ) goto L_100d87f9c;  /* 0x100d87f98 */
    goto L_100d88af4;  /* 0x100d87f98 */
    *(uint8_t *)(0x101dbb700) = 0x5f;  /* 0x100d87fc0 */
    *(uint8_t *)(0x101dbb700 + 0x1) = 0x6c;  /* 0x100d87fd0 */
    *(uint8_t *)(0x101dbb700 + 0x2) = (0x1b & ~ 0x72) | 0x60;  /* 0x100d87fec */
    *(uint8_t *)(0x101dbb700 + 0x3) = 0x70;  /* 0x100d87ffc */
    *(uint8_t *)(0x101dbb700 + 0x4) = 0x78;  /* 0x100d88010 */
    *(uint8_t *)(0x101dbb700 + 0x5) = 0x65;  /* 0x100d88020 */
    *(uint8_t *)(0x101dbb700 + 0x6) = (0x35 & ~ 0x47) | 0x42;  /* 0x100d8803c */
    *(uint8_t *)(0x101dbb700 + 0x7) = 0x3a;  /* 0x100d8804c */
    *(uint8_t *)(0x101dbb700 + 0x8) = 0xdf & (0x6d | ~ 0x4d);  /* 0x100d8806c */
    *(uint8_t *)(0x101dbb700 + 0x9) = 0x53;  /* 0x100d8807c */
    *(uint8_t *)(0x101dbb700 + 0xa) = 0x74;  /* 0x100d8808c */
    *(uint8_t *)(0x101dbb700 + 0xb) = (0x21 & ~ 0x44) | 0x44;  /* 0x100d880a8 */
    *(uint8_t *)(0x101dbb700 + 0xc) = 0x4e;  /* 0x100d880c4 */
    *(uint8_t *)(0x101dbb700 + 0xd) = 0x28;  /* 0x100d880d4 */
    *(uint8_t *)(0x101dbb700 + 0xe) = 0x29;  /* 0x100d880e4 */
    *(uint8_t *)(0x101dbb700 + 0xf) = 0x7e;  /* 0x100d880f8 */
    *(uint8_t *)(0x101dbb700 + 0x10) = 0x20;  /* 0x100d88104 */
    *(uint8_t *)(0x101dbb700 + 0x11) = 0x84;  /* 0x100d8811c */
    *(uint8_t *)(0x101dbb700 + 0x12) = 0x7e;  /* 0x100d88134 */
    *(uint8_t *)(0x101dbb700 + 0x13) = (0xd5 | ~ 0x4e) & 0x6e;  /* 0x100d88150 */
    *(uint8_t *)(0x101dbb700 + 0x14) = 0x7e;  /* 0x100d88164 */
    *(uint8_t *)(0x101dbb700 + 0x15) = 0xa;  /* 0x100d88170 */
    *(uint8_t *)(0x101dbb700 + 0x16) = 0x0;  /* 0x100d88180 */
    *(uint8_t *)(0x101dbb6b0) = 0xffffff43;  /* 0x100d8819c */
    *(uint8_t *)(0x101dbb6b0 + 0x1) = 0x6c;  /* 0x100d881a4 */
    *(uint8_t *)(0x101dbb6b0 + 0x2) = 0xffffff69;  /* 0x100d881b0 */
    *(uint8_t *)(0x101dbb6b0 + 0x3) = 0x70;  /* 0x100d881bc */
    *(uint8_t *)(0x101dbb6b0 + 0x4) = 0x70;  /* 0x100d881cc */
    *(uint8_t *)(0x101dbb6b0 + 0x5) = (0x79 & ~ 0x77) | 0x6 ^ 0x6b;  /* 0x100d881f0 */
    *(uint8_t *)(0x101dbb6b0 + 0x6) = (0x1e & ~ 0x6c) | 0x60;  /* 0x100d88208 */
    *(uint8_t *)(0x101dbb6b0 + 0x7) = 0x3a;  /* 0x100d88214 */
    *(uint8_t *)(0x101dbb6b0 + 0x8) = 0x20;  /* 0x100d88224 */
    *(uint8_t *)(0x101dbb6b0 + 0x9) = 0x53;  /* 0x100d88234 */
    *(uint8_t *)(0x101dbb6b0 + 0xa) = 0x74;  /* 0x100d88240 */
    *(uint8_t *)(0x101dbb6b0 + 0xb) = 0x65;  /* 0x100d88250 */
    *(uint8_t *)(0x101dbb6b0 + 0xc) = 0x70;  /* 0x100d88260 */
    *(uint8_t *)(0x101dbb6b0 + 0xd) = 0x2c;  /* 0x100d88274 */
    *(uint8_t *)(0x101dbb6b0 + 0xe) = 0x29;  /* 0x100d88284 */
    *(uint8_t *)(0x101dbb6b0 + 0xf) = 0x3a;  /* 0x100d88294 */
    *(uint8_t *)(0x101dbb6b0 + 0x10) = 0x20;  /* 0x100d882a4 */
    *(uint8_t *)(0x101dbb6b0 + 0x11) = 0x64;  /* 0x100d882b0 */
    *(uint8_t *)(0x101dbb6b0 + 0x12) = 0x69;  /* 0x100d882bc */
    *(uint8_t *)(0x101dbb6b0 + 0x13) = (0xae | ~ 0x22) & 0x73;  /* 0x100d882d8 */
    *(uint8_t *)(0x101dbb6b0 + 0x14) = (0xa0 & ~ 0xd0) | 0x50;  /* 0x100d882f4 */
    *(uint8_t *)(0x101dbb6b0 + 0x15) = 0x6c;  /* 0x100d88300 */
    *(uint8_t *)(0x101dbb6b0 + 0x16) = 0xffffff61;  /* 0x100d8830c */
    *(uint8_t *)(0x101dbb6b0 + 0x17) = 0x79;  /* 0x100d88318 */
    *(uint8_t *)(0x101dbb6b0 + 0x18) = 0x20;  /* 0x100d88328 */
    *(uint8_t *)(0x101dbb6b0 + 0x19) = (0xfa & ~ 0x32) | 0x0 ^ 0xed;  /* 0x100d8834c */
    /* 0x100d8835c: bfxil w14, w15, #0, #3 */
    *(uint8_t *)(0x101dbb6b0 + 0x1a) = 0x98;  /* 0x100d88364 */
    *(uint8_t *)(0x101dbb6b0 + 0x1b) = (0x50 & ~ 0x70) | 0x20;  /* 0x100d88380 */
    *(uint8_t *)(0x101dbb6b0 + 0x1c) = (0x19 | ~ 0x92) & 0xf6;  /* 0x100d8839c */
    *(uint8_t *)(0x101dbb6b0 + 0x1d) = (0x9 & ~ 0x66) | 0x66;  /* 0x100d883b8 */
    *(uint8_t *)(0x101dbb6b0 + 0x1e) = 0x20;  /* 0x100d883c8 */
    *(uint8_t *)(0x101dbb6b0 + 0x1f) = 0xffffff25;  /* 0x100d883d4 */
    *(uint8_t *)(0x101dbb6b0 + 0x20) = 0x64;  /* 0x100d883e4 */
    *(uint8_t *)(0x101dbb6b0 + 0x21) = (0x9a & ~ 0xb4) | 0x24;  /* 0x100d88400 */
    *(uint8_t *)(0x101dbb6b0 + 0x22) = 0xa;  /* 0x100d8840c */
    *(uint8_t *)(0x101dbb6b0 + 0x23) = 0x0;  /* 0x100d8841c */
    *(uint8_t *)(0x101dbb650) = (0x65 | ~ 0xd9) & 0xdb;  /* 0x100d88440 */
    *(uint8_t *)(0x101dbb650 + 0x1) = 0x6c;  /* 0x100d8844c */
    *(uint8_t *)(0x101dbb650 + 0x2) = 0x69;  /* 0x100d88458 */
    *(uint8_t *)(0x101dbb650 + 0x3) = 0x70;  /* 0x100d88468 */
    *(uint8_t *)(0x101dbb650 + 0x4) = (0x15 | ~ 0x9a) & 0xfa;  /* 0x100d88484 */
    *(uint8_t *)(0x101dbb650 + 0x5) = 0x65;  /* 0x100d88494 */
    *(uint8_t *)(0x101dbb650 + 0x6) = 0x72;  /* 0x100d884a0 */
    *(uint8_t *)(0x101dbb650 + 0x7) = 0xbbbbbb3a;  /* 0x100d884ac */
    *(uint8_t *)(0x101dbb650 + 0x8) = 0x5f;  /* 0x100d884c8 */
    *(uint8_t *)(0x101dbb650 + 0x9) = (0x20 & ~ 0x73) | 0x53;  /* 0x100d884e0 */
    *(uint8_t *)(0x101dbb650 + 0xa) = 0x74;  /* 0x100d884f0 */
    *(uint8_t *)(0x101dbb650 + 0xb) = (0x1c & ~ 0x79) | 0x61;  /* 0x100d88508 */
    *(uint8_t *)(0x101dbb650 + 0xc) = 0x70;  /* 0x100d88518 */
    *(uint8_t *)(0x101dbb650 + 0xd) = (0x9 & ~ 0x55) | 0x54 ^ 0x74;  /* 0x100d88534 */
    *(uint8_t *)(0x101dbb650 + 0xe) = 0x7d;  /* 0x100d88548 */
    *(uint8_t *)(0x101dbb650 + 0xf) = 0x3a;  /* 0x100d88558 */
    *(uint8_t *)(0x101dbb650 + 0x10) = 0x74;  /* 0x100d8856c */
    *(uint8_t *)(0x101dbb650 + 0x11) = 0x63;  /* 0x100d88578 */
    *(uint8_t *)(0x101dbb650 + 0x12) = (0x72 & ~ 0x3) | 0x1 ^ 0x1e;  /* 0x100d88598 */
    *(uint8_t *)(0x101dbb650 + 0x13) = 0x7d;  /* 0x100d885ac */
    *(uint8_t *)(0x101dbb650 + 0x14) = 0x7;  /* 0x100d885c8 */
    *(uint8_t *)(0x101dbb650 + 0x15) = 0xffffff75;  /* 0x100d885d4 */
    *(uint8_t *)(0x101dbb650 + 0x16) = 0x30;  /* 0x100d885f0 */
    *(uint8_t *)(0x101dbb650 + 0x17) = (0xac & ~ 0xc9) | 0x41;  /* 0x100d8860c */
    *(uint8_t *)(0x101dbb650 + 0x18) = 0x64;  /* 0x100d8861c */
    *(uint8_t *)(0x101dbb650 + 0x19) = (0x32 | ~ 0xed) & 0xed;  /* 0x100d88638 */
    *(uint8_t *)(0x101dbb650 + 0x1a) = 0x49;  /* 0x100d88648 */
    *(uint8_t *)(0x101dbb650 + 0x1b) = (0x15 & ~ 0x5a) | 0x4a ^ 0x3b;  /* 0x100d88664 */
    *(uint8_t *)(0x101dbb650 + 0x1c) = 0x1a;  /* 0x100d8867c */
    *(uint8_t *)(0x101dbb650 + 0x1d) = (0xe & ~ 0x63) | 0x61;  /* 0x100d88694 */
    *(uint8_t *)(0x101dbb650 + 0x1e) = 0x84;  /* 0x100d886ac */
    *(uint8_t *)(0x101dbb650 + 0x1f) = 0x6f;  /* 0x100d886c0 */
    *(uint8_t *)(0x101dbb650 + 0x20) = 0x65;  /* 0x100d886cc */
    *(uint8_t *)(0x101dbb650 + 0x21) = (0x8c | ~ 0x1a) & 0x7b;  /* 0x100d886e4 */
    *(uint8_t *)(0x101dbb650 + 0x22) = 0x67;  /* 0x100d886f8 */
    *(uint8_t *)(0x101dbb650 + 0x23) = 0x68;  /* 0x100d8870c */
    *(uint8_t *)(0x101dbb650 + 0x24) = 0x74;  /* 0x100d8871c */
    *(uint8_t *)(0x101dbb650 + 0x25) = (0xcd & ~ 0x94) | 0x10 ^ 0x63;  /* 0x100d88738 */
    *(uint8_t *)(0x101dbb650 + 0x26) = 0x20;  /* 0x100d88744 */
    *(uint8_t *)(0x101dbb650 + 0x27) = (0x6c & ~ 0x49) | 0x1;  /* 0x100d88760 */
    *(uint8_t *)(0x101dbb650 + 0x28) = 0x2e;  /* 0x100d8876c */
    *(uint8_t *)(0x101dbb650 + 0x29) = 0x32;  /* 0x100d8877c */
    *(uint8_t *)(0x101dbb650 + 0x2a) = 0xaa;  /* 0x100d88794 */
    *(uint8_t *)(0x101dbb650 + 0x2b) = 0x2e;  /* 0x100d887a0 */
    *(uint8_t *)(0x101dbb650 + 0x2c) = 0xa;  /* 0x100d887b0 */
    *(uint8_t *)(0x101dbb650 + 0x2d) = 0x0;  /* 0x100d887bc */
    *(uint8_t *)(0x101dbb5f0) = 0x43;  /* 0x100d887d8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1) = 0x6c;  /* 0x100d887e4 */
    *(uint8_t *)(0x101dbb5f0 + 0x2) = (0xe & ~ 0x67) | 0x61;  /* 0x100d887f8 */
    *(uint8_t *)(0x101dbb5f0 + 0x3) = 0x70;  /* 0x100d88808 */
    *(uint8_t *)(0x101dbb5f0 + 0x4) = 0xffffff70;  /* 0x100d88814 */
    *(uint8_t *)(0x101dbb5f0 + 0x5) = 0x75;  /* 0x100d88828 */
    /* 0x100d88838: bfxil w4, w20, #0, #2 */
    *(uint8_t *)(0x101dbb5f0 + 0x6) = 0x8c;  /* 0x100d88840 */
    *(uint8_t *)(0x101dbb5f0 + 0x7) = 0x3f;  /* 0x100d88858 */
    *(uint8_t *)(0x101dbb5f0 + 0x8) = 0x20;  /* 0x100d88868 */
    *(uint8_t *)(0x101dbb5f0 + 0x9) = (0x60 & ~ 0xfa) | 0x9a ^ 0xc9;  /* 0x100d88884 */
    *(uint8_t *)(0x101dbb5f0 + 0xa) = 0x74;  /* 0x100d88890 */
    *(uint8_t *)(0x101dbb5f0 + 0xb) = 0x65;  /* 0x100d8889c */
    *(uint8_t *)(0x101dbb5f0 + 0xc) = 0x73;  /* 0x100d888b0 */
    *(uint8_t *)(0x101dbb5f0 + 0xd) = (0x86 & ~ 0xae) | 0x28;  /* 0x100d888c4 */
    *(uint8_t *)(0x101dbb5f0 + 0xe) = 0x29;  /* 0x100d888d4 */
    *(uint8_t *)(0x101dbb5f0 + 0xf) = 0xffffff3a;  /* 0x100d888e0 */
    *(uint8_t *)(0x101dbb5f0 + 0x10) = 0x33;  /* 0x100d888f4 */
    *(uint8_t *)(0x101dbb5f0 + 0x11) = 0x86 | (0x10 & ~ 0x86);  /* 0x100d88910 */
    *(uint8_t *)(0x101dbb5f0 + 0x12) = 0x6e;  /* 0x100d8891c */
    *(uint8_t *)(0x101dbb5f0 + 0x13) = 0x73;  /* 0x100d88928 */
    *(uint8_t *)(0x101dbb5f0 + 0x14) = 0xfffffffffffffffb;  /* 0x100d8893c */
    *(uint8_t *)(0x101dbb5f0 + 0x15) = 0x2;  /* 0x100d88954 */
    *(uint8_t *)(0x101dbb5f0 + 0x16) = 0x65;  /* 0x100d88964 */
    *(uint8_t *)(0x101dbb5f0 + 0x17) = (0x58 | ~ 0x87) & 0xa7;  /* 0x100d88980 */
    *(uint8_t *)(0x101dbb5f0 + 0x18) = 0x66;  /* 0x100d88990 */
    *(uint8_t *)(0x101dbb5f0 + 0x19) = 0x72;  /* 0x100d8899c */
    *(uint8_t *)(0x101dbb5f0 + 0x1a) = 0x6f;  /* 0x100d889a8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1b) = 0x7a;  /* 0x100d889b4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1c) = (0xa6 & ~ 0x32) | 0x10 ^ 0xfffffff1;  /* 0x100d889d4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1d) = (0x50 | ~ 0xc1) & 0xef;  /* 0x100d889e8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1e) = 0x20;  /* 0x100d889f4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1f) = 0xffffff74;  /* 0x100d88a00 */
    *(uint8_t *)(0x101dbb5f0 + 0x20) = (0xa0 & ~ 0xa8) | 0x8 ^ 0x69;  /* 0x100d88a1c */
    *(uint8_t *)(0x101dbb5f0 + 0x21) = 0xffffff62;  /* 0x100d88a28 */
    *(uint8_t *)(0x101dbb5f0 + 0x22) = 0x6c;  /* 0x100d88a38 */
    *(uint8_t *)(0x101dbb5f0 + 0x23) = 0x47;  /* 0x100d88a54 */
    *(uint8_t *)(0x101dbb5f0 + 0x24) = (0xe6 & ~ 0xc6) | 0x0;  /* 0x100d88a68 */
    *(uint8_t *)(0x101dbb5f0 + 0x25) = 0x7f;  /* 0x100d88a7c */
    *(uint8_t *)(0x101dbb5f0 + 0x26) = (0x5e | ~ 0xce) & 0xef;  /* 0x100d88a98 */
    *(uint8_t *)(0x101dbb5f0 + 0x27) = 0x77;  /* 0x100d88aa8 */
    *(uint8_t *)(0x101dbb5f0 + 0x28) = 0xdd & (0xa3 | ~ 0x8d);  /* 0x100d88ac8 */
    *(uint8_t *)(0x101dbb5f0 + 0x29) = (0x8b & ~ 0x81) | 0x0;  /* 0x100d88ae0 */
    *(uint8_t *)(0x101dbb5f0 + 0x2a) = 0xffffff00;  /* 0x100d88aec */
    *(uint64_t *)(0x102081838) = 0x1;  /* 0x100d88af8 */
    *(uint64_t *)(frame + 0x73c) = ((0x60 & ~ 0xfa) | 0x9a == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88b4c */
    if (((0x60 & ~ 0xfa) | 0x9a == (*(uint32_t *)(a0 + 0x14)) ) goto L_100d89f08;  /* 0x100d88b5c */
    goto L_100d88b60;  /* 0x100d88b5c */
    *(uint64_t *)(frame + 0x72c) = (0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88b70 */
    if ((0x27 != (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88b84;  /* 0x100d88b80 */
    goto L_100d88b9c;  /* 0x100d88b80 */
    *(uint64_t *)(frame + 0x71c) = *(uint8_t *)(0x27 + 0x238);  /* 0x100d88b88 */
    goto *(dispatch_101ded488[*(uint8_t *)(0x27 + 0x238)]);  /* table 101ded488, 64 entries; first: 0x100d88b9c, 0x100d88bc0, 0x100d88c20, 0x100d89c3c, 0x100d88c48, 0x100d88c64 ... */  /* 0x100d88b98 */
    *(uint64_t *)(frame + 0x6fc) = ((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88bac */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)) ) goto L_100d89c3c;  /* 0x100d88bbc */
    goto L_100d88c20;  /* 0x100d88bbc */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)((*(uint64_t *)(a0)) + 0x1460);  /* 0x100d88bc4 */
    uint64_t t_8bdc = sub_100cf723c(0x27, (frame + 0x0) - 0x10 - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d88bdc */
    *(uint64_t *)(frame + 0x6fc) = ((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88c0c */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)) ) goto L_100d89c3c;  /* 0x100d88c1c */
    goto L_100d88c20;  /* 0x100d88c1c */
    *(uint64_t *)(frame + 0x6ec) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88c34 */
    uint64_t v11_8c3c = dispatch_table_101ded4a8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100d88c3c */
    goto *(v11_8c3c);  /* unresolved indirect jump */  /* 0x100d88c44 */
    *(uint64_t *)(frame + 0x6bc) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x24a);  /* 0x100d88c50 */
    goto *(dispatch_101ded4b8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x24a)]);  /* table 101ded4b8, 64 entries; first: 0x100d88c84, 0x100d89c3c, 0x100d88cbc, 0x100d88d60, 0x100d88d78, 0x100d88e00 ... */  /* 0x100d88c60 */
    uint64_t v9_8c68 = *(uint64_t *)((dispatch_table_101ded4b8[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x24a)]) + 0x1460);  /* 0x100d88c68 */
    *(uint64_t *)(frame + 0x6bc) = *(uint8_t *)(v9_8c68 + 0xd1);  /* 0x100d88c70 */
    goto *(dispatch_101ded4b8[*(uint8_t *)(v9_8c68 + 0xd1)]);  /* table 101ded4b8, 64 entries; first: 0x100d88c84, 0x100d89c3c, 0x100d88cbc, 0x100d88d60, 0x100d88d78, 0x100d88e00 ... */  /* 0x100d88c80 */
    uint64_t v11_8c98 = (0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0) ^ ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88c98 */
    *(uint64_t *)(frame + 0x6ac) = (0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0) csinc 0 & (v11_8c98 ^ (*(uint32_t *)(a0 + 0x14)));  /* 0x100d88ca8 */
    goto *(dispatch_101ded4c8[(0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0) csinc 0 & (v11_8c98 ^ (*(uint32_t *)(a0 + 0x14)))]);  /* table 101ded4c8, 64 entries; first: 0x100d88cbc, 0x100d88d60, 0x100d88d78, 0x100d88e00, 0x100d89cec, 0x100d88da8 ... */  /* 0x100d88cb8 */
    *(uint64_t *)(frame + 0x65c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88cc8 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88dd8;  /* 0x100d88cd8 */
    goto L_100d88cdc;  /* 0x100d88cd8 */
    /* 0x100d88cdc: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x60c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) > (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88ce4 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) > (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88ef8;  /* 0x100d88cf4 */
    goto L_100d88cf8;  /* 0x100d88cf4 */
    *(uint64_t *)(frame + 0x5fc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88d00 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88d14;  /* 0x100d88d10 */
    goto L_100d89f2c;  /* 0x100d88d10 */
    *(uint64_t *)(frame + 0x5ec) = (0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88d1c */
    if ((0x27 != (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88f34;  /* 0x100d88d2c */
    goto L_100d88d30;  /* 0x100d88d2c */
    /* 0x100d88d34: fcvt s0, d1 */
    /* 0x100d88d38: fabs s0, s0 */
    /* 0x100d88d40: fmov s2, w9 */
    /* 0x100d88d44: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x5ac) = (0x27 < (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d88d4c */
    if ((0x27 < (*(uint32_t *)(a0 + 0x14)) ) goto L_100d88fac;  /* 0x100d88d5c */
    goto L_100d88fd8;  /* 0x100d88d5c */
    *(uint64_t *)(frame + 0x69c) = *(uint8_t *)(0x27 + 0x243);  /* 0x100d88d64 */
    goto *(dispatch_101ded4d8[*(uint8_t *)(0x27 + 0x243)]);  /* table 101ded4d8, 64 entries; first: 0x100d88d78, 0x100d88e00, 0x100d89cec, 0x100d88da8, 0x100d88cdc, 0x100d88dd8 ... */  /* 0x100d88d74 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10);  /* 0x100d88d88 */
    *(uint64_t *)(a0 + 0x10) = (*(uint32_t *)(a0 + 0x10)) csinc (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10));  /* 0x100d88d88 */
    *(uint64_t *)(frame + 0x67c) = ((*(uint32_t *)(a0 + 0x10)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) ? 1 : 0);  /* 0x100d88d94 */
    if (((*(uint32_t *)(a0 + 0x10)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) ) goto L_100d88da8;  /* 0x100d88da4 */
    goto L_100d89cec;  /* 0x100d88da4 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10) = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) + (*(uint32_t *)(a0 + 0x18));  /* 0x100d88da8 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d88dc4 */
    uint64_t v9_8dcc = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)];  /* 0x100d88dcc */
    goto *(v9_8dcc);  /* unresolved indirect jump */  /* 0x100d88dd4 */
    /* 0x100d88ddc: fcvt d1, s1 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(t_8bdc + 0x11c);  /* 0x100d88de0 */
    /* 0x100d88de4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d88dec */
    uint64_t v9_8df4 = dispatch_table_101ded508[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)];  /* 0x100d88df4 */
    goto *(v9_8df4);  /* unresolved indirect jump */  /* 0x100d88dfc */
    /* 0x100d88e08: fcvt d1, s1 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(t_8bdc + 0x11c);  /* 0x100d88e0c */
    /* 0x100d88e10: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d88e18 */
    uint64_t v9_8e20 = dispatch_table_101ded508[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)];  /* 0x100d88e20 */
    goto *(v9_8e20);  /* unresolved indirect jump */  /* 0x100d88e28 */
    uint64_t v8_8e38 = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) | (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) + (*(uint32_t *)(t_8bdc + 0x11c));  /* 0x100d88e38 */
    *(uint64_t *)((frame + 0x0) - 0x10) = v8_8e38;  /* 0x100d88e3c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100d88e40 */
    uint64_t t_8e4c = sub_100e40714((0x60 & ~ 0xfa) | 0x9a + (*(uint32_t *)(t_8bdc + 0x11c)), (frame + 0x0) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d88e4c */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)(t_8bdc + 0x11c)) ? 1 : 0);  /* 0x100d88e5c */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)(t_8bdc + 0x11c)) ) goto L_100d89f24;  /* 0x100d88e6c */
    goto L_100d88e70;  /* 0x100d88e6c */
    uint64_t v8_8e80 = ((*(uint32_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20))) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10)) ? *(uint32_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) : *(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x10));  /* 0x100d88e80 */
    *(uint64_t *)(a0 + 0x8) = v8_8e80;  /* 0x100d88e88 */
    *(uint64_t *)(frame + 0x62c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)(t_8bdc + 0x11c)) ? 1 : 0);  /* 0x100d88e98 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)(t_8bdc + 0x11c)) ) goto L_100d89f28;  /* 0x100d88ea8 */
    goto L_100d88eac;  /* 0x100d88ea8 */
    uint64_t v9_8ebc = ((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4)) < (*(uint32_t *)(a0 + 0x10)) ? *(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4) : *(uint32_t *)(a0 + 0x10));  /* 0x100d88ebc */
    *(uint64_t *)(a0 + 0xc) = v9_8ebc;  /* 0x100d88ec0 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc) = *(uint32_t *)(t_8bdc + 0x11c);  /* 0x100d88ec8 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(t_8bdc + 0x11c)) ? 1 : 0);  /* 0x100d88ee4 */
    uint64_t v9_8eec = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(t_8bdc + 0x11c)) ? 1 : 0)];  /* 0x100d88eec */
    goto *(v9_8eec);  /* unresolved indirect jump */  /* 0x100d88ef4 */
    /* 0x100d88f0c: umull x9, w23, w9 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d88f1c */
    uint64_t v11_8f24 = dispatch_table_101ded838[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d88f24 */
    goto *(v11_8f24);  /* unresolved indirect jump */  /* 0x100d88f30 */
    /* 0x100d88f38: fcvt d0, s0 */
    /* 0x100d88f40: fcmp d1, d0 */
    *(uint64_t *)(frame + 0x5cc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d88f48 */
    uint64_t v9_8f50 = dispatch_table_101ded568[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d88f50 */
    goto *(v9_8f50);  /* unresolved indirect jump */  /* 0x100d88f58 */
    /* 0x100d88f64: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x5bc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d88f6c */
    uint64_t v9_8f74 = dispatch_table_101ded578[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d88f74 */
    goto *(v9_8f74);  /* unresolved indirect jump */  /* 0x100d88f7c */
    /* 0x100d88f80: fcvt s0, d1 */
    /* 0x100d88f84: fabs s0, s0 */
    /* 0x100d88f8c: fmov s2, w9 */
    /* 0x100d88f90: fcmp s0, s2 */
    *(uint64_t *)(frame + 0x5ac) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d88f98 */
    uint64_t v9_8fa0 = dispatch_table_101ded588[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d88fa0 */
    goto *(v9_8fa0);  /* unresolved indirect jump */  /* 0x100d88fa8 */
    /* 0x100d88fb0: fabs s2, s0 */
    /* 0x100d88fb8: fmov s3, w9 */
    /* 0x100d88fbc: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x59c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d88fc4 */
    uint64_t v9_8fcc = dispatch_table_101ded598[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d88fcc */
    goto *(v9_8fcc);  /* unresolved indirect jump */  /* 0x100d88fd4 */
    /* 0x100d88fe8: fadd s0, s0, s2 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_8e4c + 0x14c));  /* 0x100d88fec */
    /* 0x100d88ff0: fcvt d2, s0 */
    /* 0x100d88ff4: fadd d1, d1, d2 */
    /* 0x100d88ff8: fcvt s1, d1 */
    *(uint64_t *)(t_8e4c + 0x11c) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_8e4c + 0x14c));  /* 0x100d88ffc */
    /* 0x100d89000: fcmp s0, #0.0 */
    /* 0x100d89008: ccmp w8, w9, #0, eq */
    *(uint64_t *)(frame + 0x56c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89010 */
    uint64_t v9_9018 = dispatch_table_101ded5a8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d89018 */
    goto *(v9_9018);  /* unresolved indirect jump */  /* 0x100d89020 */
    /* 0x100d89028: fcvt d0, s0 */
    /* 0x100d8902c: fsub d0, d0, d1 */
    /* 0x100d89030: fcvt s0, d0 */
    /* 0x100d8903c: scvtf s1, w9 */
    /* 0x100d89040: fdiv s0, s0, s1 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_8e4c + 0x14c));  /* 0x100d89044 */
    /* 0x100d89048: fcmp s0, #0.0 */
    /* 0x100d89050: ccmp w8, w9, #0, eq */
    *(uint64_t *)(frame + 0x56c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89058 */
    uint64_t v9_9060 = dispatch_table_101ded5a8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d89060 */
    goto *(v9_9060);  /* unresolved indirect jump */  /* 0x100d89068 */
    /* 0x100d8906c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x55c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) <= (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89074 */
    uint64_t v9_907c = dispatch_table_101ded5b8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) <= (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d8907c */
    goto *(v9_907c);  /* unresolved indirect jump */  /* 0x100d89084 */
    /* 0x100d89094: fcvt d1, s1 */
    /* 0x100d8909c: scvtf d2, w9 */
    /* 0x100d890a0: fcvt d0, s0 */
    /* 0x100d890a4: fmsub d0, d2, d0, d1 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x8);  /* 0x100d890a8 */
    *(uint64_t *)(frame + 0x53c) = *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x760);  /* 0x100d890b0 */
    goto *(dispatch_101ded5c8[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x760)]);  /* table 101ded5c8, 64 entries; first: 0x100d890c4, 0x100d89264, 0x100d89288, 0x100d892d0, 0x100d892f8, 0x100d893e0 ... */  /* 0x100d890c0 */
    *(uint64_t *)(frame + 0x4bc) = *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x49);  /* 0x100d890cc */
    goto *(dispatch_101ded608[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x49)]);  /* table 101ded608, 64 entries; first: 0x100d891f0, 0x100d890e0, 0x100d89104, 0x100d891f0, 0x100d891f0, 0x100d8912c ... */  /* 0x100d890dc */
    uint64_t v9_90ec = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x48)) == (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x8)) ? 1 : 0);  /* 0x100d890ec */
    *(uint64_t *)(frame + 0x4ac) = v9_90ec;  /* 0x100d890f0 */
    goto *(dispatch_101ded618[v9_90ec]);  /* table 101ded618, 64 entries; first: 0x100d89104, 0x100d891f0, 0x100d891f0, 0x100d8912c, 0x100d891d0, 0x100d891f0 ... */  /* 0x100d89100 */
    uint64_t v8_9114 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x48)) + 0x3d8)) == (*(uint64_t *)(t_8e4c + 0x3d8)) ? 1 : 0);  /* 0x100d89114 */
    *(uint64_t *)(frame + 0x49c) = v8_9114;  /* 0x100d89118 */
    goto *(dispatch_101ded628[v8_9114]);  /* table 101ded628, 64 entries; first: 0x100d891f0, 0x100d8912c, 0x100d891d0, 0x100d891f0, 0x100d891f0, 0x100d89e9c ... */  /* 0x100d89128 */
    /* 0x100d89134: fcvtzs w8, s0 */
    /* 0x100d89138: fcvtzs w9, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10) = (dispatch_table_101ded628[v8_9114] | 0x101ded628) & ~ (dispatch_table_101ded628[v8_9114] & ~ 0x101ded628);  /* 0x100d8914c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70);  /* 0x100d89154 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100d89158 */
    *(uint64_t *)(frame + 0x28) = t_8e4c;  /* 0x100d89158 */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d89160 */
    uint64_t t_9164 = sub_100d87868((0x60 & ~ 0xfa) | 0x9a + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70)), (frame + 0x0) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89164 */
    /* 0x100d89170: fcvtzs w8, s0 */
    /* 0x100d8917c: fcvtzs w9, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d89184 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70);  /* 0x100d89188 */
    uint64_t t_9194 = sub_100d87868((0x60 & ~ 0xfa) | 0x9a + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80)), (frame + 0x0) - 0x10 - 0x10 - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89194 */
    uint64_t v9_91ac = (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x4c)) | (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80));  /* 0x100d891ac */
    uint64_t v8_91b8 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x4c)) + v9_91ac == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80)) ? 1 : 0);  /* 0x100d891b8 */
    *(uint64_t *)(frame + 0x48c) = v8_91b8;  /* 0x100d891bc */
    goto *(dispatch_101ded638[v8_91b8]);  /* table 101ded638, 64 entries; first: 0x100d891d0, 0x100d891f0, 0x100d891f0, 0x100d89e9c, 0x100d89224, 0x100d89244 ... */  /* 0x100d891cc */
    uint64_t v8_91d8 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x88)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80)) ? 1 : 0);  /* 0x100d891d8 */
    *(uint64_t *)(frame + 0x47c) = v8_91d8;  /* 0x100d891dc */
    goto *(dispatch_101ded648[v8_91d8]);  /* table 101ded648, 64 entries; first: 0x100d891f0, 0x100d89e9c, 0x100d89224, 0x100d89244, 0x100d89244, 0x100d89318 ... */  /* 0x100d891ec */
    /* 0x100d891f8: fadd s0, s1, s0 */
    /* 0x100d89200: fadd s1, s1, s2 */
    *(uint64_t *)(frame + 0x45c) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) == (*(uint32_t *)(t_9194 + 0x404)) ? 1 : 0);  /* 0x100d89210 */
    uint64_t v9_9218 = dispatch_table_101ded658[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) == (*(uint32_t *)(t_9194 + 0x404)) ? 1 : 0)];  /* 0x100d89218 */
    goto *(v9_9218);  /* unresolved indirect jump */  /* 0x100d89220 */
    *(uint64_t *)(frame + 0x44c) = ((*(uint32_t *)(t_9194 + 0x3f0)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) ? 1 : 0);  /* 0x100d89230 */
    uint64_t v8_9238 = dispatch_table_101ded668[((*(uint32_t *)(t_9194 + 0x3f0)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) ? 1 : 0)];  /* 0x100d89238 */
    goto *(v8_9238);  /* unresolved indirect jump */  /* 0x100d89240 */
    *(uint64_t *)(frame + 0x42c) = *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354);  /* 0x100d89250 */
    goto *(dispatch_101ded678[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354)]);  /* table 101ded678, 64 entries; first: 0x100d893c0, 0x100d89378, 0x100d893c0, 0x100d89398, 0x100d893c0, 0x100d89488 ... */  /* 0x100d89260 */
    uint64_t v24_9264 = (dispatch_table_101ded678[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354)]) << (*(uint32_t *)(t_9194 + 0x26c));  /* 0x100d89264 */
    *(uint64_t *)(frame + 0x52c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == 0x101ded678 ? 1 : 0);  /* 0x100d89274 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == 0x101ded678 ) goto L_100d892d0;  /* 0x100d89284 */
    goto L_100d89288;  /* 0x100d89284 */
    /* 0x100d89290: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + 0x8) = 0;  /* 0x100d89298 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18) = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(uint32_t *)(t_9194 + 0x26c));  /* 0x100d892a4 */
    uint64_t v10_92b4 = ((*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(uint32_t *)(t_9194 + 0x26c)) == (*(uint32_t *)(t_9194 + 0x26c)) ? 1 : 0);  /* 0x100d892b4 */
    *(uint64_t *)(frame + 0x35c) = v10_92b4;  /* 0x100d892b8 */
    goto *(dispatch_101ded6e8[v10_92b4]);  /* table 101ded6e8, 64 entries; first: 0x100d89690, 0x100d89774, 0x100d89798, 0x100d89b04, 0x100d897b8, 0x100d89ef4 ... */  /* 0x100d892cc */
    *(uint64_t *)(frame + 0x50c) = ((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) == (*(uint32_t *)(t_9194 + 0x26c)) ? 1 : 0);  /* 0x100d892dc */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d892e8 */
    *(uint64_t *)(frame + 0x28) = t_9194;  /* 0x100d892ec */
    if (((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) == (*(uint32_t *)(t_9194 + 0x26c)) ) goto L_100d893e0;  /* 0x100d892f4 */
    goto L_100d892f8;  /* 0x100d892f4 */
    uint64_t v8_930c = (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) - 0x3c730000 + (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) cinc (*(uint32_t *)(t_9194 + 0x26c));  /* 0x100d8930c */
    goto L_100d893e4;  /* 0x100d89314 */
L_100d89318:;
    /* 0x100d89318: fcvtzs w8, s0 */
    /* 0x100d8931c: fcvtzs w9, s1 */
    *(uint64_t *)(v24_9264) = (v8_930c + 0x3c730000) | (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + (*(uint32_t *)(t_9194 + 0x26c));  /* 0x100d89324 */
    *(uint64_t *)(v24_9264 + 0x8) = *(uint32_t *)(t_9194 + 0x26c);  /* 0x100d8932c */
    uint64_t t_9344 = sub_100d87868((0x60 & ~ 0xfa) | 0x9a + (*(uint32_t *)(t_9194 + 0x26c)), v24_9264, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89344 */
    *(uint64_t *)(frame + 0x42c) = *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354);  /* 0x100d89364 */
    goto *(dispatch_101ded678[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354)]);  /* table 101ded678, 64 entries; first: 0x100d893c0, 0x100d89378, 0x100d893c0, 0x100d89398, 0x100d893c0, 0x100d89488 ... */  /* 0x100d89374 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x378)) == t_9194 ? 1 : 0);  /* 0x100d89384 */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x378)) == t_9194 ) goto L_100d89398;  /* 0x100d89394 */
    goto L_100d893c0;  /* 0x100d89394 */
    /* 0x100d893a0: fsub s9, s9, s0 */
    /* 0x100d893a4: fadd s10, s10, s0 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x380);  /* 0x100d893ac */
    goto *(dispatch_101ded698[*(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x380)]);  /* table 101ded698, 64 entries; first: 0x100d893c0, 0x100d89488, 0x100d893d4, 0x100d894dc, 0x100d89530, 0x100d89578 ... */  /* 0x100d893bc */
    *(uint64_t *)(frame + 0x3ec) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70);  /* 0x100d893c0 */
    goto *(dispatch_101ded6a8[*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70)]);  /* table 101ded6a8, 64 entries; first: 0x100d893d4, 0x100d894dc, 0x100d89530, 0x100d89578, 0x100d89598, 0x100d895b0 ... */  /* 0x100d893d0 */
    goto L_100d894f0;  /* 0x100d893dc */
L_100d893e0:;
L_100d893e4:;
    uint64_t v28_93e8 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))) > (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))) ? *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c)) : *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c)));  /* 0x100d893e8 */
    /* 0x100d893f0: smull x0, w28, w25 */
    uint64_t t_93f4 = sub_100d7dc8c(t_9194, v24_9264, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d893f4 */
    uint64_t v8_9404 = ((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))) ? 1 : 0);  /* 0x100d89404 */
    *(uint64_t *)(frame + 0x4ec) = v8_9404;  /* 0x100d89408 */
    goto *(dispatch_101ded5f8[v8_9404]);  /* table 101ded5f8, 64 entries; first: 0x100d8941c, 0x100d89438, 0x100d891f0, 0x100d890e0, 0x100d89104, 0x100d891f0 ... */  /* 0x100d89418 */
    uint64_t v2_9424 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) << (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c)));  /* 0x100d89424 */
    uint64_t t_942c = (uint64_t)_memcpy(t_93f4, *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), v2_9424);  /* 0x100d8942c */
    uint64_t t_9434 = sub_100d7dea4(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), v2_9424, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89434 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x1c) = v28_93e8;  /* 0x100d8943c */
    /* 0x100d89444: smaddl x8, w8, w25, x23 */
    *(uint64_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + 0x8) = 0;  /* 0x100d8944c */
    uint64_t v10_9454 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c)));  /* 0x100d89454 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18) = v10_9454;  /* 0x100d89458 */
    *(uint64_t *)(frame + 0x35c) = (v10_9454 == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))) ? 1 : 0);  /* 0x100d8946c */
    uint64_t v11_9474 = dispatch_table_101ded6e8[(v10_9454 == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))) ? 1 : 0)];  /* 0x100d89474 */
    goto *(v11_9474);  /* unresolved indirect jump */  /* 0x100d89484 */
    /* 0x100d89490: fcvtzs w8, s0 */
    /* 0x100d89494: fcvtzs w9, s1 */
    uint64_t v8_9498 = (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) | (v10_9454 madd (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + *(uint32_t *)(t_9194 + 0x26c))));  /* 0x100d89498 */
    *(uint64_t *)(t_93f4) = v8_9498;  /* 0x100d8949c */
    *(uint64_t *)(t_93f4 + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390);  /* 0x100d894a4 */
    uint64_t t_94b8 = sub_100d87868((0x60 & ~ 0xfa) | 0x9a + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)), t_93f4, v2_9424, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d894b8 */
    *(uint64_t *)(frame + 0x3ec) = v28_93e8;  /* 0x100d894c8 */
    goto *(dispatch_101ded6a8[v28_93e8]);  /* table 101ded6a8, 64 entries; first: 0x100d893d4, 0x100d894dc, 0x100d89530, 0x100d89578, 0x100d89598, 0x100d895b0 ... */  /* 0x100d894d8 */
    uint64_t v8_94e4 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x60)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d894e4 */
    uint64_t v9_94ec = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x60)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d894ec */
L_100d894f0:;
    /* 0x100d894f0: fcvtzs w10, s9 */
    /* 0x100d894f4: fcvtzs w11, s10 */
    uint64_t v25_950c = (v8_94e4 + (v8_94e4 | (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)))) + v9_94ec + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d8950c */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == v9_94ec ? 1 : 0);  /* 0x100d8951c */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) == v9_94ec ) goto L_100d89578;  /* 0x100d8952c */
    goto L_100d89530;  /* 0x100d8952c */
    /* 0x100d89538: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + 0x8) = v25_950c;  /* 0x100d89540 */
    uint64_t v11_9548 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89548 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18) = v11_9548;  /* 0x100d8954c */
    *(uint64_t *)(frame + 0x35c) = (v11_9548 == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d89560 */
    uint64_t v12_9568 = dispatch_table_101ded6e8[(v11_9548 == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0)];  /* 0x100d89568 */
    goto *(v12_9568);  /* unresolved indirect jump */  /* 0x100d89574 */
    uint64_t v9_9578 = (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89578 */
    uint64_t v10_9580 = ((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d89580 */
    *(uint64_t *)(frame + 0x3ac) = v10_9580;  /* 0x100d89584 */
    goto *(dispatch_101ded6c8[v10_9580]);  /* table 101ded6c8, 64 entries; first: 0x100d89598, 0x100d895b0, 0x100d8960c, 0x100d8963c, 0x100d89690, 0x100d89774 ... */  /* 0x100d89594 */
    *(uint64_t *)(frame + 0x28) = t_9194;  /* 0x100d89598 */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d8959c */
    uint64_t v10_95a4 = (*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) cinc (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d895a4 */
    goto L_100d895bc;  /* 0x100d895ac */
L_100d895b0:;
    *(uint64_t *)(frame + 0x28) = t_9194;  /* 0x100d895b0 */
    *(uint64_t *)(frame + 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d895b4 */
L_100d895bc:;
    uint64_t v28_95c0 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) > v9_9578 ? *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390) : v9_9578);  /* 0x100d895c0 */
    /* 0x100d895d4: smull x8, w8, w10 */
    /* 0x100d895e0: smaddl x0, w9, w10, x8 */
    uint64_t t_95e4 = sub_100d7dc8c(t_9194, t_93f4, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d895e4 */
    uint64_t v8_95f4 = ((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d895f4 */
    *(uint64_t *)(frame + 0x38c) = v8_95f4;  /* 0x100d895f8 */
    goto *(dispatch_101ded6d8[v8_95f4]);  /* table 101ded6d8, 64 entries; first: 0x100d8960c, 0x100d8963c, 0x100d89690, 0x100d89774, 0x100d89798, 0x100d89b04 ... */  /* 0x100d89608 */
    uint64_t v10_9614 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89614 */
    uint64_t v9_9618 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89618 */
    /* 0x100d8961c: smull x9, w9, w10 */
    uint64_t v10_9620 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89620 */
    uint64_t v8_9624 = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) | (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89624 */
    /* 0x100d89628: smaddl x2, w8, w10, x9 */
    uint64_t t_9630 = (uint64_t)_memcpy(t_95e4, *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), a0);  /* 0x100d89630 */
    uint64_t t_9638 = sub_100d7dea4(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89638 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x1c) = v28_95c0;  /* 0x100d89640 */
    /* 0x100d8964c: smaddl x8, w8, w9, x23 */
    *(uint64_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + 0x8) = v25_950c;  /* 0x100d89654 */
    uint64_t v10_965c = (*(int32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d8965c */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18) = v10_965c;  /* 0x100d89660 */
    *(uint64_t *)(frame + 0x35c) = (v10_965c == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d89674 */
    uint64_t v11_967c = dispatch_table_101ded6e8[(v10_965c == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0)];  /* 0x100d8967c */
    goto *(v11_967c);  /* unresolved indirect jump */  /* 0x100d8968c */
    /* 0x100d89694: fcvt d0, s0 */
    *(uint64_t *)(frame + 0x1ec) = *(uint8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8);  /* 0x100d896a4 */
    goto *(dispatch_101ded818[*(uint8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8)]);  /* table 101ded818, 64 entries; first: 0x100d89f38, 0x100d896b8, 0x100d89f58, 0x100d89774, 0x100d89bdc, 0x100d89b34 ... */  /* 0x100d896b4 */
    /* 0x100d896bc: scvtf d1, w13 */
    /* 0x100d896c4: fcvt d2, s2 */
    /* 0x100d896c8: fsub d1, d1, d2 */
    /* 0x100d896d0: fcvt d3, s3 */
    /* 0x100d896d4: fsub d1, d1, d3 */
    /* 0x100d896d8: fdiv d1, d1, d0 */
    /* 0x100d896dc: fcvtzs w13, d1 */
    /* 0x100d896e0: scvtf d1, w14 */
    /* 0x100d896e4: fsub d1, d1, d2 */
    /* 0x100d896e8: fsub d1, d1, d3 */
    /* 0x100d896ec: fdiv d1, d1, d0 */
    /* 0x100d896f8: fadd d1, d1, d2 */
    /* 0x100d896fc: fcvtzs w14, d1 */
    uint64_t v13_9708 = (*(int8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x9)) + (*(uint32_t *)(a0 + 0xc)) + (*(uint32_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)));  /* 0x100d89708 */
    uint64_t v15_9710 = (v13_9708 < (*(uint32_t *)(a0 + 0x10)) - (*(uint32_t *)(a0 + 0x14)) ? v13_9708 : (*(uint32_t *)(a0 + 0x10)) - (*(uint32_t *)(a0 + 0x14)));  /* 0x100d89710 */
    uint64_t v15_9728 = (*(uint32_t *)(a0 + 0xc)) & (*(int8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xa)) + (*(uint32_t *)(a0 + 0xc)) | (*(int8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xa));  /* 0x100d89728 */
    uint64_t v15_9738 = (v13_9708 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : v15_9710) & 0xe0000000 + (v13_9708 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : v15_9710) | 0xe0000000;  /* 0x100d89738 */
    uint64_t v14_9748 = ((v15_9728 + 0x1018ec000) > (v13_9708 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : v15_9710) ? ((v15_9728 + 0x1018ec000) < (*(uint32_t *)(a0 + 0x10)) ? v15_9728 + 0x1018ec000 : *(uint32_t *)(a0 + 0x10)) : v15_9738);  /* 0x100d89748 */
    *(uint64_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) = (v13_9708 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : v15_9710);  /* 0x100d8974c */
    *(uint64_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8) = v14_9748;  /* 0x100d8974c */
    *(uint8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8) = 0;  /* 0x100d89750 */
    uint64_t v13_975c = ((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xe0000000 == (v10_965c madd (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390))) ? 1 : 0);  /* 0x100d8975c */
    *(uint64_t *)(frame + 0x1cc) = v13_975c;  /* 0x100d89760 */
    goto *(dispatch_101ded828[v13_975c]);  /* table 101ded828, 64 entries; first: 0x100d89f58, 0x100d89774, 0x100d89bdc, 0x100d89b34, 0x100d89b4c, 0x100d89f00 ... */  /* 0x100d89770 */
    *(uint64_t *)(frame + 0x33c) = ((v10_965c - (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc))) < 0xe0000000 ? 1 : 0);  /* 0x100d89784 */
    if (((v10_965c - (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc))) < 0xe0000000 ) goto L_100d89b04;  /* 0x100d89794 */
    goto L_100d89798;  /* 0x100d89794 */
    *(uint64_t *)(frame + 0x32c) = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) >> 0xe0000000;  /* 0x100d897a4 */
    goto *(dispatch_101ded708[(*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) >> 0xe0000000]);  /* table 101ded708, 64 entries; first: 0x100d897b8, 0x100d89ef4, 0x100d898e8, 0x100d897b8, 0x100d89ad0, 0x100d8990c ... */  /* 0x100d897b4 */
    uint64_t v11_97c4 = (v10_965c - (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc))) - 0xe0000000 - 0xb0950000 + (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xb0950000;  /* 0x100d897c4 */
    *(uint64_t *)(frame + 0x2ec) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d897d4 */
    uint64_t v12_97dc = dispatch_table_101ded738[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d897dc */
    goto *(v12_97dc);  /* unresolved indirect jump */  /* 0x100d897e8 */
    *(uint64_t *)(frame + 0x2dc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d897fc */
    uint64_t v13_9804 = dispatch_table_101ded748[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d89804 */
    goto *(v13_9804);  /* unresolved indirect jump */  /* 0x100d8980c */
    uint64_t v15_982c = ((*(uint32_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) madd 0xe0000000)) > (*(uint32_t *)((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 madd 0xe0000000)) ? 1 : 0);  /* 0x100d8982c */
    *(uint64_t *)(frame + 0x2cc) = v15_982c;  /* 0x100d89830 */
    goto *(dispatch_101ded758[v15_982c]);  /* table 101ded758, 64 entries; first: 0x100d89844, 0x100d89860, 0x100d898c8, 0x100d898a4, 0x100d89928, 0x100d89f14 ... */  /* 0x100d89840 */
    *(uint64_t *)(frame + 0x2ac) = (v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d8984c */
    if ((v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ) goto L_100d898a4;  /* 0x100d8985c */
    goto L_100d898c8;  /* 0x100d8985c */
    *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) = *(uint64_t *)(dispatch_table_101ded768[(v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)]);  /* 0x100d89864 */
    uint64_t v16_9868 = *(uint32_t *)((dispatch_table_101ded768[(v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)]) + 0x8);  /* 0x100d89868 */
    *(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x8) = v16_9868;  /* 0x100d8986c */
    *(uint64_t *)(dispatch_table_101ded768[(v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)]) = 0x8008b5f200d898c8;  /* 0x100d89878 */
    *(uint64_t *)((dispatch_table_101ded768[(v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)]) + 0x8) = 0xd898a4;  /* 0x100d8987c */
    *(uint64_t *)(0x101ded768) = *(uint64_t *)(dispatch_table_101ded768[(v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)]);  /* 0x100d89880 */
    *(uint64_t *)(0x101ded768 + 0x8) = v16_9868;  /* 0x100d89884 */
    *(uint64_t *)(frame + 0x2ac) = (v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d89890 */
    if ((v11_97c4 > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ) goto L_100d898a4;  /* 0x100d898a0 */
    goto L_100d898c8;  /* 0x100d898a0 */
    *(uint64_t *)(frame + 0x2ec) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d898b0 */
    uint64_t v15_98b8 = dispatch_table_101ded738[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d898b8 */
    goto *(v15_98b8);  /* unresolved indirect jump */  /* 0x100d898c4 */
    *(uint64_t *)(frame + 0x31c) = ((v10_965c - (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc))) > 0xe0000000 ? 1 : 0);  /* 0x100d898d0 */
    if (((v10_965c - (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc))) > 0xe0000000 ) goto L_100d897b8;  /* 0x100d898e4 */
    goto L_100d898e8;  /* 0x100d898e4 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) ? 1 : 0);  /* 0x100d898f8 */
    uint64_t v10_9900 = dispatch_table_101ded728[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) ? 1 : 0)];  /* 0x100d89900 */
    goto *(v10_9900);  /* unresolved indirect jump */  /* 0x100d89908 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) < 0xe0000000 ? 1 : 0);  /* 0x100d89914 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) < 0xe0000000 ) goto L_100d89f14;  /* 0x100d89924 */
    goto L_100d89928;  /* 0x100d89924 */
    /* 0x100d89930: umaddl x0, w8, w11, x10 */
    *(uint64_t *)(frame + 0x28c) = *(uint8_t *)(0x8008b5f200d898c8 + 0x8);  /* 0x100d89938 */
    goto *(dispatch_101ded788[*(uint8_t *)(0x8008b5f200d898c8 + 0x8)]);  /* table 101ded788, 64 entries; first: 0x100d8994c, 0x100d89f04, 0x100d89968, 0x100d89f10, 0x100d89988, 0x100d89f04 ... */  /* 0x100d89948 */
    *(uint64_t *)(frame + 0x27c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == 0xe0000000 ? 1 : 0);  /* 0x100d89954 */
    if (((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) == 0xe0000000 ) goto L_100d89f10;  /* 0x100d89964 */
    goto L_100d89968;  /* 0x100d89964 */
    /* 0x100d8996c: umaddl x10, w23, w11, x10 */
    *(uint64_t *)(frame + 0x26c) = *(uint8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8);  /* 0x100d89974 */
    goto *(dispatch_101ded7a8[*(uint8_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x8)]);  /* table 101ded7a8, 64 entries; first: 0x100d89988, 0x100d89f04, 0x100d89f0c, 0x100d899a8, 0x100d899c8, 0x100d89aac ... */  /* 0x100d89984 */
    *(uint64_t *)(frame + 0x25c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d89994 */
    uint64_t v12_999c = dispatch_table_101ded7b8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d8999c */
    goto *(v12_999c);  /* unresolved indirect jump */  /* 0x100d899a4 */
    *(uint64_t *)(frame + 0x24c) = ((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4)) < (*(uint32_t *)(0x8008b5f200d898c8)) ? 1 : 0);  /* 0x100d899b4 */
    uint64_t v13_99bc = dispatch_table_101ded7c8[((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4)) < (*(uint32_t *)(0x8008b5f200d898c8)) ? 1 : 0)];  /* 0x100d899bc */
    goto *(v13_99bc);  /* unresolved indirect jump */  /* 0x100d899c4 */
    uint64_t v9_99d0 = ((*(uint32_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20))) < (*(uint32_t *)(0x8008b5f200d898c8)) ? *(uint32_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) : *(uint32_t *)(0x8008b5f200d898c8));  /* 0x100d899d0 */
    *(uint64_t *)(*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) = v9_99d0;  /* 0x100d899d4 */
    *(uint64_t *)(frame + 0x23c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d899e4 */
    uint64_t v12_99ec = dispatch_table_101ded7d8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d899ec */
    goto *(v12_99ec);  /* unresolved indirect jump */  /* 0x100d899f4 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d89a00 */
    uint64_t v9_9a08 = dispatch_table_101ded7e8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d89a08 */
    goto *(v9_9a08);  /* unresolved indirect jump */  /* 0x100d89a10 */
    uint64_t v9_9a1c = ((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4)) > (*(uint32_t *)(0x8008b5f200d898c8 + 0x4)) ? *(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4) : *(uint32_t *)(0x8008b5f200d898c8 + 0x4));  /* 0x100d89a1c */
    *(uint64_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0x4) = v9_9a1c;  /* 0x100d89a20 */
    *(uint64_t *)(frame + 0x21c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d89a30 */
    uint64_t v10_9a38 = dispatch_table_101ded7f8[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d89a38 */
    goto *(v10_9a38);  /* unresolved indirect jump */  /* 0x100d89a40 */
    uint64_t v9_9a60 = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 + (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & 0xe0000000 * (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 + (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & 0xe0000000;  /* 0x100d89a60 */
    uint64_t v2_9a6c = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 + (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) | 0xe0000000 madd (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 + (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) & 0xe0000000;  /* 0x100d89a6c */
    _memmove(0x8008b5f200d898c8, 0x8008b5f2e0d898c8, v2_9a6c);  /* 0x100d89a74 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18) = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) - 0xe0000000;  /* 0x100d89a80 */
    uint64_t v10_9a8c = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) - 0xe0000000 ? 1 : 0);  /* 0x100d89a8c */
    *(uint64_t *)(frame + 0x1fc) = v10_9a8c;  /* 0x100d89a90 */
    goto *(dispatch_101ded808[v10_9a8c]);  /* table 101ded808, 64 entries; first: 0x100d89ad0, 0x100d8990c, 0x100d89f38, 0x100d896b8, 0x100d89f58, 0x100d89774 ... */  /* 0x100d89aa8 */
    uint64_t v10_9ab8 = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 + 0xe0000000 < (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) - 0xe0000000 ? 1 : 0);  /* 0x100d89ab8 */
    *(uint64_t *)(frame + 0x1fc) = v10_9ab8;  /* 0x100d89abc */
    goto *(dispatch_101ded808[v10_9ab8]);  /* table 101ded808, 64 entries; first: 0x100d89ad0, 0x100d8990c, 0x100d89f38, 0x100d896b8, 0x100d89f58, 0x100d89774 ... */  /* 0x100d89acc */
    /* 0x100d89adc: umull x9, w23, w9 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89aec */
    uint64_t v11_9af4 = dispatch_table_101ded838[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d89af4 */
    goto *(v11_9af4);  /* unresolved indirect jump */  /* 0x100d89b00 */
    /* 0x100d89b0c: umull x9, w23, w9 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89b1c */
    uint64_t v11_9b24 = dispatch_table_101ded838[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d89b24 */
    goto *(v11_9b24);  /* unresolved indirect jump */  /* 0x100d89b30 */
    *(uint64_t *)(frame + 0x18c) = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) >> 0xe0000000;  /* 0x100d89b38 */
    goto *(dispatch_101ded848[(*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) >> 0xe0000000]);  /* table 101ded848, 64 entries; first: 0x100d89b4c, 0x100d89f00, 0x100d89efc, 0x100d89b80, 0x100d89bb8, 0x100d89cd0 ... */  /* 0x100d89b48 */
    uint64_t v1_9b58 = ((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xe0000000)) > (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xe0000000) : *(uint32_t *)(a0 + 0xc));  /* 0x100d89b58 */
    *(uint64_t *)(a0 + 0x8) = v1_9b58;  /* 0x100d89b5c */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0);  /* 0x100d89b6c */
    uint64_t v13_9b74 = dispatch_table_101ded858[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) ? 1 : 0)];  /* 0x100d89b74 */
    goto *(v13_9b74);  /* unresolved indirect jump */  /* 0x100d89b7c */
    uint64_t v12_9b8c = ((*(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xe0000000 + 0x4)) < (*(uint32_t *)(a0 + 0x10)) ? *(uint32_t *)((*(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0x20)) + 0xe0000000 + 0x4) : *(uint32_t *)(a0 + 0x10));  /* 0x100d89b8c */
    *(uint64_t *)(a0) = v12_9b8c;  /* 0x100d89b90 */
    *(uint64_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc) = (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000;  /* 0x100d89b98 */
    *(uint64_t *)(frame + 0x16c) = (v1_9b58 < v12_9b8c ? 1 : 0);  /* 0x100d89ba4 */
    if ((v1_9b58 < v12_9b8c ) goto L_100d89cd0;  /* 0x100d89bb4 */
    goto L_100d89bb8;  /* 0x100d89bb4 */
    *(uint64_t *)(frame + 0x19c) = ((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0);  /* 0x100d89bc8 */
    uint64_t v11_9bd0 = dispatch_table_101ded838[((*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0x18)) > (*(uint32_t *)((0x60 & ~ 0xfa) | 0x9a + 0xc)) + 0xe0000000 ? 1 : 0)];  /* 0x100d89bd0 */
    goto *(v11_9bd0);  /* unresolved indirect jump */  /* 0x100d89bd8 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(a0 + 0x10)) == 0xe0000000 ? 1 : 0);  /* 0x100d89bf0 */
    if (((*(uint32_t *)(a0 + 0x10)) == 0xe0000000 ) goto L_100d89c3c;  /* 0x100d89c00 */
    goto L_100d89c04;  /* 0x100d89c00 */
    uint64_t t_9c0c = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89c0c */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0);  /* 0x100d89c28 */
    uint64_t v9_9c30 = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0)];  /* 0x100d89c30 */
    goto *(v9_9c30);  /* unresolved indirect jump */  /* 0x100d89c38 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0);  /* 0x100d89c48 */
    uint64_t v9_9c50 = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0)];  /* 0x100d89c50 */
    goto *(v9_9c50);  /* unresolved indirect jump */  /* 0x100d89c58 */
    uint64_t v8_9c64 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) + 0x243)) == 0xe0000000 ? 1 : 0);  /* 0x100d89c64 */
    *(uint64_t *)(frame + 0xfc) = v8_9c64;  /* 0x100d89c68 */
    goto *(dispatch_101ded8a8[v8_9c64]);  /* table 101ded8a8, 64 entries; first: 0x100d89d58, 0x100d89c7c, 0x100d89c9c, 0x100d89d58, 0x100d89d74, 0x100d89e24 ... */  /* 0x100d89c78 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == 0xe0000000 ? 1 : 0);  /* 0x100d89c88 */
    uint64_t v8_9c90 = dispatch_table_101ded8b8[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == 0xe0000000 ? 1 : 0)];  /* 0x100d89c90 */
    goto *(v8_9c90);  /* unresolved indirect jump */  /* 0x100d89c98 */
    uint64_t t_9ca8 = sub_100d7ccb8(0x1e1dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89ca8 */
    /* 0x100d89cb4: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) > 0xe0000000 ? 1 : 0);  /* 0x100d89cbc */
    uint64_t v8_9cc4 = dispatch_table_101ded8c8[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) > 0xe0000000 ? 1 : 0)];  /* 0x100d89cc4 */
    goto *(v8_9cc4);  /* unresolved indirect jump */  /* 0x100d89ccc */
    *(uint64_t *)(frame + 0x15c) = (v11_9bd0 > 0xe0000000 ? 1 : 0);  /* 0x100d89cd8 */
    if ((v11_9bd0 > 0xe0000000 ) goto L_100d89d18;  /* 0x100d89ce8 */
    goto L_100d89cec;  /* 0x100d89ce8 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0);  /* 0x100d89d04 */
    uint64_t v9_9d0c = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0)];  /* 0x100d89d0c */
    goto *(v9_9d0c);  /* unresolved indirect jump */  /* 0x100d89d14 */
    uint64_t t_9d20 = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89d20 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0);  /* 0x100d89d44 */
    uint64_t v9_9d4c = dispatch_table_101ded898[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0)];  /* 0x100d89d4c */
    goto *(v9_9d4c);  /* unresolved indirect jump */  /* 0x100d89d54 */
    /* 0x100d89d58: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0);  /* 0x100d89d60 */
    uint64_t v8_9d68 = dispatch_table_101ded8c8[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0)];  /* 0x100d89d68 */
    goto *(v8_9d68);  /* unresolved indirect jump */  /* 0x100d89d70 */
    /* 0x100d89d78: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0);  /* 0x100d89d80 */
    uint64_t v8_9d88 = dispatch_table_101ded8d8[((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0)];  /* 0x100d89d88 */
    goto *(v8_9d88);  /* unresolved indirect jump */  /* 0x100d89d90 */
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d89da0 */
    uint64_t v8_9da8 = dispatch_table_101ded8e8[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100d89da8 */
    goto *(v8_9da8);  /* unresolved indirect jump */  /* 0x100d89db0 */
    /* 0x100d89db4: fcvt d0, s0 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = *(uint32_t *)(a0 + 0x14);  /* 0x100d89db8 */
    uint64_t t_9dc8 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89dc8 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(a0 + 0x8)) < v9_9d0c ? 1 : 0);  /* 0x100d89dd8 */
    if (((*(uint32_t *)(a0 + 0x8)) < v9_9d0c ) goto L_100d7a208;  /* 0x100d89de8 */
    goto L_100d79fec;  /* 0x100d89de8 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d89df4 */
    uint64_t v8_9dfc = dispatch_table_101ded8f8[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100d89dfc */
    goto *(v8_9dfc);  /* unresolved indirect jump */  /* 0x100d89e04 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d89e0c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + -0x8) = 0x101ded8f8;  /* 0x100d89e0c */
    uint64_t t_9e18 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e18 */
    goto L_100d89e70;  /* 0x100d89e20 */
L_100d89e24:;
    *(uint64_t *)(frame + 0xac) = ((*(uint32_t *)(a0 + 0x8)) < v9_9d0c ? 1 : 0);  /* 0x100d89e28 */
    if (((*(uint32_t *)(a0 + 0x8)) < v9_9d0c ) goto L_100d89e24;  /* 0x100d89e38 */
    goto L_100d89db4;  /* 0x100d89e38 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0);  /* 0x100d89e44 */
    uint64_t v8_9e4c = dispatch_table_101ded908[((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0)];  /* 0x100d89e4c */
    goto *(v8_9e4c);  /* unresolved indirect jump */  /* 0x100d89e54 */
    uint64_t t_9e60 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e60 */
    uint64_t t_9e6c = sub_100d86628(0x101dd9c30, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e6c */
L_100d89e70:;
    return ((*(uint32_t *)(a0 + 0x8)) < v9_9d0c ? 1 : 0);  /* 0x100d89e98 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) = (*(uint32_t *)(a0 + 0x14) - 0xd7a36c) | 0xd7a36c;  /* 0x100d89ea8 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x10)) + 0x8) = 0;  /* 0x100d89eac */
    uint64_t t_9eb4 = sub_100d87868((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)), *(uint32_t *)(a0 + 0x10), 0x101dd9c30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89eb4 */
    /* 0x100d89ec8: fadd s0, s1, s0 */
    /* 0x100d89ed0: fadd s1, s1, s2 */
    *(uint64_t *)(frame + 0x47c) = ((*(uint32_t *)(a0 + -0x4c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) ? 1 : 0);  /* 0x100d89ee0 */
    uint64_t v9_9ee8 = dispatch_table_101ded658[((*(uint32_t *)(a0 + -0x4c)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) ? 1 : 0)];  /* 0x100d89ee8 */
    goto *(v9_9ee8);  /* unresolved indirect jump */  /* 0x100d89ef0 */
    uint64_t t_9ef4 = sub_10183a8a0(*(uint64_t *)(frame + 0x48), *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89ef4 */
    uint64_t t_9ef8 = sub_101838484(t_9ef4, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89ef8 */
    uint64_t t_9efc = sub_10183ac4c(t_9ef8, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89efc */
    uint64_t t_9f00 = sub_10183b038(t_9efc, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f00 */
    uint64_t t_9f04 = sub_101839b70(t_9f00, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f04 */
    uint64_t t_9f08 = sub_10183b3f4(t_9f04, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f08 */
    uint64_t t_9f0c = sub_101838864(t_9f08, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f0c */
    uint64_t t_9f10 = sub_1018397f4(t_9f0c, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f10 */
    uint64_t t_9f14 = sub_10183a4c4(t_9f10, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f14 */
    uint64_t t_9f18 = sub_101838c24(t_9f14, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f18 */
    uint64_t t_9f1c = sub_101839374(t_9f18, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f1c */
    uint64_t t_9f20 = sub_101838ff4(t_9f1c, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f20 */
    uint64_t t_9f24 = sub_1018380e0(t_9f20, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f24 */
    uint64_t t_9f28 = sub_101837d28(t_9f24, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f28 */
    uint64_t t_9f2c = sub_10183615c(t_9f28, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f2c */
    uint64_t t_9f30 = sub_101836710(t_9f2c, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f30 */
    uint64_t t_9f34 = sub_1018370d8(t_9f30, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f34 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) == v9_9ee8 ? 1 : 0);  /* 0x100d89f44 */
    uint64_t v13_9f4c = dispatch_table_101ded828[((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) == v9_9ee8 ? 1 : 0)];  /* 0x100d89f4c */
    goto *(v13_9f4c);  /* unresolved indirect jump */  /* 0x100d89f54 */
    *(uint64_t *)(frame + 0x20c) = *(uint8_t *)((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) + 0x8);  /* 0x100d89f5c */
    uint64_t v13_9f64 = dispatch_table_101ded818[*(uint8_t *)((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) + 0x8)];  /* 0x100d89f64 */
    goto *(v13_9f64);  /* unresolved indirect jump */  /* 0x100d89f6c */
    /* 0x100d89f78: fsub s1, s1, s2 */
    /* 0x100d89f7c: fdiv s1, s1, s0 */
    /* 0x100d89f80: fcvtzs w8, s1 */
    uint64_t v8_9f84 = (*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404)) & ~ (*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x48)) + 0x404));  /* 0x100d89f84 */
    *(uint64_t *)(0x101dd9c30) = v8_9f84;  /* 0x100d89f88 */
    /* 0x100d89f90: fsub s1, s1, s2 */
    /* 0x100d89f94: fdiv s0, s1, s0 */
    /* 0x100d89f98: fcvtps w9, s0 */
    *(uint64_t *)(a0) = (v9_9ee8 > v8_9f84 ? v9_9ee8 : v8_9f84);  /* 0x100d89fa4 */
    return t_9f34;  /* 0x100d89fa8 */
}

// ---- 0x100d89fac..0x100d89ffc (20 insns) ----
uint64_t sub_100d89fac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9ff8;
L_100d89fac:;
    *(uint64_t *)(frame + 0x4) = 0x101ded928;  /* 0x100d89fc4 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100d89fd8 */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100d89ff8;  /* 0x100d89fe4 */
    goto L_100d89fe8;  /* 0x100d89fe4 */
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc40;  /* 0x100d89ff4 */
    uint64_t t_9ff8 = sub_10183bff0((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc40, a1, a2, a3, a4, a5);  /* 0x100d89ff8 */
}

// ---- 0x100d89ffc..0x100d8a048 (19 insns) ----
uint64_t sub_100d89ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_a038;
L_100d89ffc:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a01c */
    /* 0x100d8a024: fmul s0, s1, s0 */
    /* 0x100d8a02c: fmul s0, s1, s0 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0xc);  /* 0x100d8a030 */
    uint64_t t_a038 = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100d8a038 */
    return t_a038;  /* 0x100d8a044 */
}

// ---- 0x100d8a048..0x100d8a110 (50 insns) ----
uint64_t sub_100d8a048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_a07c;
    uint64_t v8_a0f4;
L_100d8a048:;
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0);  /* 0x100d8a064 */
    /* 0x100d8a070: fmul s0, s0, s1 */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0xc);  /* 0x100d8a074 */
    uint64_t t_a07c = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100d8a07c */
    return t_a07c;  /* 0x100d8a088 */
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + t_a07c + (*(uint32_t *)(frame + 0xc));  /* 0x100d8a09c */
L_100d8a0a0:;
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(frame + 0xc) + 0x101ded000;  /* 0x100d8a0ac */
    /* 0x100d8a0bc: fmul s0, s1, s0 */
    /* 0x100d8a0c0: fmov s1, #1.00000000 */
    /* 0x100d8a0c4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x14) = (lt ? 1 : 0);  /* 0x100d8a0d0 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c) + 0x101dd9000;  /* 0x100d8a0dc */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c);  /* 0x100d8a0e4 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0xc) + 0x101ded000) + (lt ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a0ec */
    goto L_100d8a108;  /* 0x100d8a0f0 */
L_100d8a0f4:;
    uint64_t v8_a0f4 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + t_a07c + (*(uint32_t *)(frame + 0xc)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c));  /* 0x100d8a0f4 */
    /* 0x100d8a0f8: ucvtf s1, w8 */
    /* 0x100d8a0fc: fmul s0, s0, s1 */
    /* 0x100d8a100: fcvtzu w8, s0 */
    /* 0x100d8a104: bfi w0, w8, #0x18, #8 */
L_100d8a108:;
    return (*(uint64_t *)(0x1020f8000 + 0x6a0)) + t_a07c + (*(uint32_t *)(frame + 0xc));  /* 0x100d8a10c */
}

// ---- 0x100d8a110..0x100d8a37c (155 insns) ----
uint64_t sub_100d8a110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_a270;
    uint64_t t_a2c8;
    uint64_t t_a2d0;
    uint64_t v10_a224;
    uint64_t v10_a240;
    uint64_t v8_a254;
    uint64_t v9_a21c;
L_100d8a110:;
    *(uint64_t *)(frame + 0x94) = 0x101ded948;  /* 0x100d8a13c */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a150 */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* ldr w10, [x23 + 0x1f14] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 == x0 ? 1 : 0);  /* 0x100d8a170 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101dd9000;  /* 0x100d8a174 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a17c */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000;  /* 0x100d8a188 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101dd9000;  /* 0x100d8a18c */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a194 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000;  /* 0x100d8a1a0 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101dd9000;  /* 0x100d8a1a4 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a1ac */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101dd9000;  /* 0x100d8a1b0 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a1b4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000;  /* 0x100d8a1c0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((x23 + a0) + 0xd60) + 0x101dd9000;  /* 0x100d8a1c4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a1cc */
    if ((x0 == x0 ) goto L_100d8a21c;  /* 0x100d8a1d4 */
    goto L_100d8a1d8;  /* 0x100d8a1d4 */
    /* ldr x9, [x23 + 0x1f18] (untracked base) */
    /* 0x100d8a1e0: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8a1e4 */
    *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a1ec */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* [x23 + 0x1f10] = x0 + (*(uint32_t *)((x23 + a0) + 0xd60)); (untracked base) */  /* 0x100d8a1f8 */
    /* ldr w8, [x23 + 0x1f0c] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == a0 ? 1 : 0);  /* 0x100d8a208 */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a218 */
    uint64_t v9_a21c = (*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0))) + (*(uint32_t *)((x23 + a0) + 0xd60));  /* 0x100d8a21c */
    uint64_t v10_a224 = ((*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0))) == (*(uint32_t *)((x23 + a0) + 0xd60)) ? 1 : 0);  /* 0x100d8a224 */
    *(uint64_t *)(frame + 0x60) = v10_a224;  /* 0x100d8a228 */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + v10_a224));  /* unresolved indirect jump */  /* 0x100d8a238 */
    uint64_t v10_a240 = (*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0))) cinc (*(uint32_t *)((x23 + a0) + 0xd60));  /* 0x100d8a240 */
    uint64_t v8_a254 = (*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0))) - 0x64300000 + v10_a240 + 0x64300000;  /* 0x100d8a254 */
    goto L_100d8a260;  /* 0x100d8a258 */
L_100d8a25c:;
L_100d8a260:;
    /* 0x100d8a26c: smull x0, w24, w8 */
    uint64_t t_a270 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d8a270 */
    /* ldr x1, [x23 + 0x1f18] (untracked base) */
    *(uint64_t *)(frame + 0x40) = (x0 == (*(uint32_t *)((x23 + a0) + 0xd60)) ? 1 : 0);  /* 0x100d8a284 */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == (*(uint32_t *)((x23 + a0) + 0xd60)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a294 */
    /* ldrsw x8, [x23 + 0x1f10] (untracked base) */
    /* 0x100d8a2c0: smaddl x2, w8, w11, x9 */
    uint64_t t_a2c8 = (uint64_t)_memcpy(t_a270, x0, a2);  /* 0x100d8a2c8 */
    /* ldr x0, [x23 + 0x1f18] (untracked base) */
    uint64_t t_a2d0 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8a2d0 */
    /* [x23 + 0x1f14] = ((*(uint32_t *)((x23 + a0) + 0xd60)) > v9_a21c ? *(uint32_t *)((x23 + a0) + 0xd60) : v9_a21c); (untracked base) */  /* 0x100d8a2d8 */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* 0x100d8a2e4: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8a2e8 */
    *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a2f0 */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* [x23 + 0x1f10] = x0 + (*(uint32_t *)((x23 + a0) + 0xd60)); (untracked base) */  /* 0x100d8a2fc */
    /* ldr w8, [x23 + 0x1f0c] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == a0 ? 1 : 0);  /* 0x100d8a30c */
    goto *(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (x0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a31c */
    /* 0x100d8a328: fmov s0, w19 */
    /* 0x100d8a334: dup v1.4s, w19 */
    /* 0x100d8a33c: movi v2.2d, #0x0000ff000000ff */
    /* 0x100d8a344: ushr v1.4s, v1.4s, #0x18 */
    /* 0x100d8a34c: ucvtf v0.4s, v0.4s */
    /* 0x100d8a358: dup v1.4s, w9 */
    /* 0x100d8a35c: fmul v0.4s, v0.4s, v1.4s */
    *(uint64_t *)((x23 + a0) + (*(uint32_t *)((x23 + a0) + 0xd60))) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a360 */
    return t_a2d0;  /* 0x100d8a378 */
}

// ---- 0x100d8a37c..0x100d8a5ac (140 insns) ----
uint64_t sub_100d8a37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_a500;
    uint64_t t_a558;
    uint64_t t_a560;
    uint64_t v0_a55c;
    uint64_t v10_a3d8;
    uint64_t v10_a4c4;
    uint64_t v10_a4e0;
    uint64_t v11_a540;
    uint64_t v11_a548;
    uint64_t v1_a508;
    uint64_t v8_a46c;
    uint64_t v8_a474;
    uint64_t v8_a488;
    uint64_t v8_a4e4;
    uint64_t v8_a54c;
    uint64_t v8_a584;
    uint64_t v8_a58c;
    uint64_t v9_a450;
    uint64_t v9_a4bc;
    uint64_t v9_a534;
L_100d8a37c:;
    *(uint64_t *)(frame + 0x94) = 0x101ded988;  /* 0x100d8a3ac */
    *(uint64_t *)(frame + 0x7c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a3c0 */
    uint64_t v10_a3d8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f14)) ? 1 : 0);  /* 0x100d8a3d8 */
    *(uint64_t *)(frame + 0x90) = v10_a3d8;  /* 0x100d8a3e8 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101dd9000;  /* 0x100d8a3ec */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a3f4 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101ded000;  /* 0x100d8a400 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101dd9000;  /* 0x100d8a404 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a40c */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101ded000;  /* 0x100d8a418 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101dd9000;  /* 0x100d8a41c */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a424 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101dd9000;  /* 0x100d8a428 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a42c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101ded000;  /* 0x100d8a438 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101dd9000;  /* 0x100d8a43c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a444 */
    goto *(dispatch_101ded988[v10_a3d8]);  /* table 101ded988, 64 entries; first: 0x100d8a450, 0x100d8a4bc, 0x100d8a4dc, 0x100d8a4ec, 0x100d8a528, 0x100d8a564 ... */  /* 0x100d8a44c */
    uint64_t v9_a450 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + 0x8);  /* 0x100d8a450 */
    /* 0x100d8a458: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) = a0;  /* 0x100d8a45c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a464 */
    uint64_t v8_a46c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60));  /* 0x100d8a46c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60))) = v8_a46c;  /* 0x100d8a470 */
    uint64_t v8_a474 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + -0x4);  /* 0x100d8a474 */
    *(uint64_t *)(frame + 0x10) = (v8_a474 == a0 ? 1 : 0);  /* 0x100d8a480 */
    uint64_t v8_a488 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60) + 0x101ded000) + (v8_a474 == a0 ? 1 : 0));  /* 0x100d8a488 */
    goto *(v8_a488);  /* unresolved indirect jump */  /* 0x100d8a490 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60))) = *(uint32_t *)(a1);  /* 0x100d8a49c */
    return a0;  /* 0x100d8a4b8 */
    uint64_t v9_a4bc = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + (*(uint32_t *)(a1));  /* 0x100d8a4bc */
    uint64_t v10_a4c4 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d8a4c4 */
    *(uint64_t *)(frame + 0x150) = v10_a4c4;  /* 0x100d8a4c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + v10_a4c4));  /* unresolved indirect jump */  /* 0x100d8a4d8 */
    uint64_t v10_a4e0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) cinc (*(uint32_t *)(a1));  /* 0x100d8a4e0 */
    uint64_t v8_a4e4 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + v10_a4e0;  /* 0x100d8a4e4 */
    goto L_100d8a4f0;  /* 0x100d8a4e8 */
L_100d8a4ec:;
L_100d8a4f0:;
    /* 0x100d8a4fc: smull x0, w24, w25 */
    uint64_t t_a500 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d8a500 */
    uint64_t v1_a508 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + 0x8);  /* 0x100d8a508 */
    *(uint64_t *)(frame + 0x130) = (v1_a508 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d8a514 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v1_a508 == (*(uint32_t *)(a1)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a524 */
    uint64_t v9_a534 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) & (*(uint32_t *)(a1));  /* 0x100d8a534 */
    uint64_t v11_a540 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) & 0x3fff000000000000;  /* 0x100d8a540 */
    uint64_t v11_a548 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) & (*(uint32_t *)(a1));  /* 0x100d8a548 */
    uint64_t v8_a54c = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) | (*(uint32_t *)(a1));  /* 0x100d8a54c */
    /* 0x100d8a550: smaddl x2, w8, w11, x9 */
    uint64_t t_a558 = (uint64_t)_memcpy(t_a500, v1_a508, a2);  /* 0x100d8a558 */
    uint64_t v0_a55c = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + 0x8);  /* 0x100d8a55c */
    uint64_t t_a560 = sub_100d7dea4(v0_a55c, v1_a508, a2, a3, a4, a5);  /* 0x100d8a560 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + 0x4) = ((*(uint32_t *)(a1)) > v9_a4bc ? *(uint32_t *)(a1) : v9_a4bc);  /* 0x100d8a568 */
    /* 0x100d8a570: smaddl x8, w8, w25, x21 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) = a0;  /* 0x100d8a574 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60);  /* 0x100d8a57c */
    uint64_t v8_a584 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60));  /* 0x100d8a584 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60))) = v8_a584;  /* 0x100d8a588 */
    uint64_t v8_a58c = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0 + 0xd60)) + -0x4);  /* 0x100d8a58c */
    *(uint64_t *)(frame + 0x100) = (v8_a58c == a0 ? 1 : 0);  /* 0x100d8a598 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (v8_a58c == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8a5a8 */
}

// ---- 0x100d8a5ac..0x100d8ab40 (357 insns) ----
uint64_t sub_100d8a5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_aa50;
    uint64_t t_ab34;
    uint64_t t_ab38;
    uint64_t t_ab3c;
    uint64_t v0_aafc;
    uint64_t v10_aab4;
    uint64_t v10_aaec;
    uint64_t v10_ab0c;
    uint64_t v10_ab1c;
    uint64_t v8_aadc;
    uint64_t v9_aa3c;
    uint64_t v9_aa7c;
L_100d8a5ac:;
    *(uint64_t *)(frame + 0x90) = 0x101ded9c8;  /* 0x100d8a5cc */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x10208183c)) == 0x0 ? 1 : 0);  /* 0x100d8a5e4 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100d8a5f8 */
    *(uint64_t *)(frame + 0x7c) = 0x375;  /* 0x100d8a608 */
    *(uint64_t *)(frame + 0x70) = 0x101ded9d8;  /* 0x100d8a60c */
    *(uint64_t *)(frame + 0x60) = 0x101ded9e8;  /* 0x100d8a618 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d8a61c */
    *(uint64_t *)(frame + 0x4c) = 0x379;  /* 0x100d8a624 */
    *(uint64_t *)(frame + 0x40) = 0x101ded9f8;  /* 0x100d8a630 */
    *(uint64_t *)(frame + 0x30) = 0x101dd9c30;  /* 0x100d8a634 */
    *(uint64_t *)(frame + 0x2c) = 0x37b;  /* 0x100d8a63c */
    *(uint64_t *)(frame + 0x20) = 0x101deda08;  /* 0x100d8a650 */
    *(uint64_t *)(frame + 0x10) = 0x101deda18;  /* 0x100d8a654 */
    *(uint64_t *)(frame + 0x0) = 0x101deda28;  /* 0x100d8a660 */
    if (((*(uint32_t *)(0x10208183c)) == 0x0 ) goto L_100d8a6c0;  /* 0x100d8a66c */
    goto L_100d8a670;  /* 0x100d8a66c */
    *(uint64_t *)(0x10208183c) = 0x1;  /* 0x100d8a674 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) < a0 ? 1 : 0);  /* 0x100d8a690 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) < a0 ) goto L_100d8aa48;  /* 0x100d8a6a0 */
    goto L_100d8a6a4;  /* 0x100d8a6a0 */
    *(uint64_t *)(frame + 0x3c) = (a0 > 0x0 ? 1 : 0);  /* 0x100d8a6ac */
    if ((a0 > 0x0 ) goto L_100d8aa9c;  /* 0x100d8a6bc */
    goto L_100d8aa8c;  /* 0x100d8a6bc */
    *(uint8_t *)(0x101dbb750) = (0x75 & ~ 0x3) | 0x2 ^ 0x35;  /* 0x100d8a6f0 */
    *(uint8_t *)(0x101dbb750 + 0x1) = 0x63;  /* 0x100d8a708 */
    *(uint8_t *)(0x101dbb750 + 0x2) = 0x7c;  /* 0x100d8a720 */
    *(uint8_t *)(0x101dbb750 + 0x3) = 0x6c;  /* 0x100d8a730 */
    *(uint8_t *)(0x101dbb750 + 0x4) = (0xf5 & ~ 0x9c) | 0x8;  /* 0x100d8a74c */
    *(uint8_t *)(0x101dbb750 + 0x5) = 0x6e;  /* 0x100d8a75c */
    *(uint8_t *)(0x101dbb750 + 0x6) = 0x67;  /* 0x100d8a768 */
    *(uint8_t *)(0x101dbb750 + 0x7) = (0x6f & ~ 0x4f) | 0x0;  /* 0x100d8a784 */
    *(uint8_t *)(0x101dbb750 + 0x8) = 0xffffff50;  /* 0x100d8a790 */
    *(uint8_t *)(0x101dbb750 + 0x9) = 0x6f;  /* 0x100d8a7a0 */
    *(uint8_t *)(0x101dbb750 + 0xa) = (0xb2 & ~ 0xa6) | 0x4 ^ 0x64;  /* 0x100d8a7c4 */
    *(uint8_t *)(0x101dbb750 + 0xb) = (0x1c & ~ 0x72) | 0x62 ^ 0x3d;  /* 0x100d8a7e4 */
    *(uint8_t *)(0x101dbb750 + 0xc) = 0x74;  /* 0x100d8a7f4 */
    /* 0x100d8a804: bfxil w15, w14, #0, #4 */
    *(uint8_t *)(0x101dbb750 + 0xd) = (0xf0 & ~ 0xf3) ^ 0x7a;  /* 0x100d8a810 */
    *(uint8_t *)(0x101dbb750 + 0xe) = 0x6d;  /* 0x100d8a828 */
    *(uint8_t *)(0x101dbb750 + 0xf) = 0x65;  /* 0x100d8a834 */
    *(uint8_t *)(0x101dbb750 + 0x10) = 0x7;  /* 0x100d8a850 */
    *(uint8_t *)(0x101dbb750 + 0x11) = 0x6f;  /* 0x100d8a860 */
    *(uint8_t *)(0x101dbb750 + 0x12) = 0x7e;  /* 0x100d8a878 */
    *(uint8_t *)(0x101dbb750 + 0x13) = 0x6f;  /* 0x100d8a888 */
    *(uint8_t *)(0x101dbb750 + 0x14) = 0x72;  /* 0x100d8a898 */
    *(uint8_t *)(0x101dbb750 + 0x15) = (0xd8 & ~ 0xf0) | 0x20;  /* 0x100d8a8b4 */
    *(uint8_t *)(0x101dbb750 + 0x16) = 0x54 | (0xa3 & ~ 0x75);  /* 0x100d8a8cc */
    *(uint8_t *)(0x101dbb750 + 0x17) = 0xffffff20;  /* 0x100d8a8d8 */
    *(uint8_t *)(0x101dbb750 + 0x18) = 0xcb & (0xb7 | ~ 0xc3);  /* 0x100d8a8f8 */
    *(uint8_t *)(0x101dbb750 + 0x19) = 0x80;  /* 0x100d8a910 */
    *(uint8_t *)(0x101dbb750 + 0x1a) = 0x6f;  /* 0x100d8a920 */
    *(uint8_t *)(0x101dbb750 + 0x1b) = 0x20;  /* 0x100d8a92c */
    *(uint8_t *)(0x101dbb750 + 0x1c) = 0x6d;  /* 0x100d8a93c */
    *(uint8_t *)(0x101dbb750 + 0x1d) = (0x18 & ~ 0x79) | 0x61;  /* 0x100d8a954 */
    *(uint8_t *)(0x101dbb750 + 0x1e) = 0x6e;  /* 0x100d8a964 */
    *(uint8_t *)(0x101dbb750 + 0x1f) = 0xde & (0xa1 | ~ 0xd8);  /* 0x100d8a984 */
    *(uint8_t *)(0x101dbb750 + 0x20) = 0xffffff20;  /* 0x100d8a990 */
    *(uint8_t *)(0x101dbb750 + 0x21) = 0xffffff74;  /* 0x100d8a99c */
    *(uint8_t *)(0x101dbb750 + 0x22) = 0x69;  /* 0x100d8a9ac */
    *(uint8_t *)(0x101dbb750 + 0x23) = 0x6f;  /* 0x100d8a9c0 */
    *(uint8_t *)(0x101dbb750 + 0x24) = 0x65;  /* 0x100d8a9d0 */
    *(uint8_t *)(0x101dbb750 + 0x25) = 0x73;  /* 0x100d8a9dc */
    *(uint8_t *)(0x101dbb750 + 0x26) = (0x86 & ~ 0x3e) | 0x38 ^ 0x99999999;  /* 0x100d8a9f8 */
    *(uint8_t *)(0x101dbb750 + 0x27) = (0x70 & ~ 0x70) | 0x0;  /* 0x100d8aa10 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) = 0x1;  /* 0x100d8aa18 */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < a0 ? 1 : 0);  /* 0x100d8aa34 */
    uint64_t v9_aa3c = dispatch_table_101ded9d8[((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < a0 ? 1 : 0)];  /* 0x100d8aa3c */
    goto *(v9_aa3c);  /* unresolved indirect jump */  /* 0x100d8aa44 */
    uint64_t t_aa50 = sub_100d8ab40(0x101dbb750, a1, a2, a3, a4, a5);  /* 0x100d8aa50 */
    *(uint64_t *)(frame + 0x5c) = t_aa50;  /* 0x100d8aa54 */
    goto *(dispatch_101ded9e8[t_aa50]);  /* table 101ded9e8, 64 entries; first: 0x100d8aa68, 0x100d8ab3c, 0x100d8aa8c, 0x100d8aa9c, 0x100d8aac0, 0x100d8ab34 ... */  /* 0x100d8aa64 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) > 0x0 ? 1 : 0);  /* 0x100d8aa74 */
    uint64_t v9_aa7c = dispatch_table_101ded9f8[((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) > 0x0 ? 1 : 0)];  /* 0x100d8aa7c */
    goto *(v9_aa7c);  /* unresolved indirect jump */  /* 0x100d8aa88 */
    return *(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10);  /* 0x100d8aa98 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0);  /* 0x100d8aaac */
    uint64_t v10_aab4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0));  /* 0x100d8aab4 */
    goto *(v10_aab4);  /* unresolved indirect jump */  /* 0x100d8aabc */
    /* 0x100d8aac8: umaddl x8, w8, w11, x10 */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10 + (-4528) + *(int32_t *)((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) + -0x14)) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) + -0x10);  /* 0x100d8aad4 */
    uint64_t v8_aadc = (*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) subs (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) + -0x10));  /* 0x100d8aadc */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0);  /* 0x100d8aae4 */
    uint64_t v10_aaec = *(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0));  /* 0x100d8aaec */
    goto *(v10_aaec);  /* unresolved indirect jump */  /* 0x100d8aaf4 */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10) = v8_aadc;  /* 0x100d8aaf8 */
    uint64_t v0_aafc = (*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) subs (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) + -0x10));  /* 0x100d8aafc */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) > 0x1 ? 1 : 0);  /* 0x100d8ab04 */
    uint64_t v10_ab0c = *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) > 0x1 ? 1 : 0));  /* 0x100d8ab0c */
    goto *(v10_ab0c);  /* unresolved indirect jump */  /* 0x100d8ab14 */
    uint64_t v10_ab1c = (v8_aadc < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((dispatch_table_101ded9f8[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f10)) + -0x10)) ? 1 : 0);  /* 0x100d8ab1c */
    *(uint64_t *)(frame + 0xdc) = v10_ab1c;  /* 0x100d8ab20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + v10_ab1c));  /* unresolved indirect jump */  /* 0x100d8ab30 */
    uint64_t t_ab34 = sub_10183cdcc(v0_aafc, a1, a2, a3, a4, a5);  /* 0x100d8ab34 */
    uint64_t t_ab38 = sub_10183cac0(t_ab34, a1, a2, a3, a4, a5);  /* 0x100d8ab38 */
    uint64_t t_ab3c = sub_10183d048(t_ab38, a1, a2, a3, a4, a5);  /* 0x100d8ab3c */
}

// ---- 0x100d8ab40..0x100d8bba0 (1048 insns) ----
uint64_t sub_100d8ab40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_b908;
    uint64_t t_b944;
    uint64_t t_b9d8;
    uint64_t t_ba60;
    uint64_t t_ba64;
    uint64_t t_bac0;
    uint64_t t_bb2c;
    uint64_t t_bb54;
    uint64_t t_bb7c;
L_100d8ab40:;
    *(uint64_t *)(frame + 0x1d0) = 0x101deda38;  /* 0x100d8ab78 */
    *(uint64_t *)(frame + 0x1cc) = ((*(uint32_t *)(0x102081840)) == 0x0 ? 1 : 0);  /* 0x100d8ab90 */
    *(uint64_t *)(frame + 0x1c0) = 0x101dd9c30;  /* 0x100d8aba4 */
    *(uint64_t *)(frame + 0x1bc) = 0x382;  /* 0x100d8abac */
    *(uint64_t *)(frame + 0x1b0) = 0x101deda48;  /* 0x100d8abb8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101deda58;  /* 0x100d8abc4 */
    *(uint64_t *)(frame + 0x190) = 0x101deda68;  /* 0x100d8abd0 */
    *(uint64_t *)(frame + 0x180) = 0x101dd9c30;  /* 0x100d8abd4 */
    *(uint64_t *)(frame + 0x17c) = 0x387;  /* 0x100d8abdc */
    *(uint64_t *)(frame + 0x16c) = 0x387;  /* 0x100d8abe0 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100d8abec */
    *(uint64_t *)(frame + 0x160) = 0x101deda78;  /* 0x100d8abf0 */
    *(uint64_t *)(frame + 0x150) = 0x101deda88;  /* 0x100d8abfc */
    *(uint64_t *)(frame + 0x140) = 0x101dd9c30;  /* 0x100d8ac00 */
    *(uint64_t *)(frame + 0x13c) = 0x38a;  /* 0x100d8ac08 */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100d8ac0c */
    *(uint64_t *)(frame + 0x12c) = 0x38c;  /* 0x100d8ac14 */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100d8ac18 */
    *(uint64_t *)(frame + 0x11c) = 0x38c;  /* 0x100d8ac1c */
    *(uint64_t *)(frame + 0x110) = 0x101deda98;  /* 0x100d8ac28 */
    *(uint64_t *)(frame + 0x100) = 0x101dedaa8;  /* 0x100d8ac34 */
    *(uint64_t *)(frame + 0xf0) = 0x101dedab8;  /* 0x100d8ac40 */
    *(uint64_t *)(frame + 0xe0) = 0x101dedac8;  /* 0x100d8ac4c */
    *(uint64_t *)(frame + 0xd0) = 0x101dedad8;  /* 0x100d8ac58 */
    *(uint64_t *)(frame + 0xc0) = 0x101dedae8;  /* 0x100d8ac64 */
    *(uint64_t *)(frame + 0xb0) = 0x101dedaf8;  /* 0x100d8ac70 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100d8ac74 */
    *(uint64_t *)(frame + 0x9c) = 0x395;  /* 0x100d8ac7c */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100d8ac80 */
    *(uint64_t *)(frame + 0x8c) = 0x395;  /* 0x100d8ac84 */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100d8ac88 */
    *(uint64_t *)(frame + 0x7c) = 0x396;  /* 0x100d8ac90 */
    *(uint64_t *)(frame + 0x70) = 0x101dedb08;  /* 0x100d8ac9c */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100d8aca0 */
    *(uint64_t *)(frame + 0x5c) = 0x398;  /* 0x100d8aca8 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100d8acac */
    *(uint64_t *)(frame + 0x4c) = 0x399;  /* 0x100d8acb4 */
    *(uint64_t *)(frame + 0x40) = 0x101dd9c30;  /* 0x100d8acb8 */
    *(uint64_t *)(frame + 0x3c) = 0x39a;  /* 0x100d8acc0 */
    *(uint64_t *)(frame + 0x30) = 0x101dedb18;  /* 0x100d8accc */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100d8acd0 */
    *(uint64_t *)(frame + 0x1c) = 0x39c;  /* 0x100d8acd8 */
    if (((*(uint32_t *)(0x102081840)) == 0x0 ) goto L_100d8ace4;  /* 0x100d8ace0 */
    goto L_100d8b7c4;  /* 0x100d8ace0 */
    *(uint8_t *)(0x101dbb8e0) = 0x28;  /* 0x100d8ad00 */
    *(uint8_t *)(0x101dbb8e0 + 0x1) = 0x79;  /* 0x100d8ad14 */
    *(uint8_t *)(0x101dbb8e0 + 0x2) = 0x6e;  /* 0x100d8ad24 */
    *(uint8_t *)(0x101dbb8e0 + 0x3) = 0x64;  /* 0x100d8ad34 */
    *(uint8_t *)(0x101dbb8e0 + 0x4) = 0x20;  /* 0x100d8ad40 */
    *(uint8_t *)(0x101dbb8e0 + 0x5) = 0x6d;  /* 0x100d8ad58 */
    *(uint8_t *)(0x101dbb8e0 + 0x6) = (0xa1 & ~ 0xce) | 0x4e;  /* 0x100d8ad74 */
    *(uint8_t *)(0x101dbb8e0 + 0x7) = 0x72;  /* 0x100d8ad84 */
    *(uint8_t *)(0x101dbb8e0 + 0x8) = 0x67;  /* 0x100d8ad98 */
    *(uint8_t *)(0x101dbb8e0 + 0x9) = 0x12 | (0xcd & ~ 0x12);  /* 0x100d8adb8 */
    *(uint8_t *)(0x101dbb8e0 + 0xa) = 0x65;  /* 0x100d8add0 */
    *(uint8_t *)(0x101dbb8e0 + 0xb) = (0x48 & ~ 0x3a) | 0x32;  /* 0x100d8adec */
    *(uint8_t *)(0x101dbb8e0 + 0xc) = (0x35 & ~ 0x83) | 0x82 ^ 0xc4;  /* 0x100d8ae0c */
    *(uint8_t *)(0x101dbb8e0 + 0xd) = 0x6f;  /* 0x100d8ae1c */
    *(uint8_t *)(0x101dbb8e0 + 0xe) = 0x7e;  /* 0x100d8ae30 */
    *(uint8_t *)(0x101dbb8e0 + 0xf) = 0x73;  /* 0x100d8ae40 */
    *(uint8_t *)(0x101dbb8e0 + 0x10) = 0x29;  /* 0x100d8ae50 */
    *(uint8_t *)(0x101dbb8e0 + 0x11) = 0x0;  /* 0x100d8ae60 */
    *(uint8_t *)(0x101dbb877) = 0x4e;  /* 0x100d8ae80 */
    *(uint8_t *)(0x101dbb877 + 0x1) = (0xe4 & ~ 0x4c) | 0x8 ^ 0xfffffffd;  /* 0x100d8aea0 */
    *(uint8_t *)(0x101dbb877 + 0x2) = 0x4c;  /* 0x100d8aeb0 */
    *(uint8_t *)(0x101dbb877 + 0x3) = 0x4c;  /* 0x100d8aec0 */
    *(uint8_t *)(0x101dbb877 + 0x4) = 0x0;  /* 0x100d8aed8 */
    *(uint8_t *)(0x101dbb8a0) = (0x2a & ~ 0x96) | 0x94 ^ 0xf5;  /* 0x100d8af04 */
    *(uint8_t *)(0x101dbb8a0 + 0x1) = 0x6e;  /* 0x100d8af10 */
    *(uint8_t *)(0x101dbb8a0 + 0x2) = 0xc5 | (0x3a & ~ 0xe5);  /* 0x100d8af30 */
    *(uint8_t *)(0x101dbb8a0 + 0x3) = 0x77;  /* 0x100d8af40 */
    *(uint8_t *)(0x101dbb8a0 + 0x4) = 0x69;  /* 0x100d8af50 */
    *(uint8_t *)(0x101dbb8a0 + 0x5) = 0xffffff6e;  /* 0x100d8af5c */
    *(uint8_t *)(0x101dbb8a0 + 0x6) = 0x74;  /* 0x100d8af70 */
    *(uint8_t *)(0x101dbb8a0 + 0x7) = 0x6f;  /* 0x100d8af80 */
    *(uint8_t *)(0x101dbb8a0 + 0x8) = 0x77;  /* 0x100d8af90 */
    *(uint8_t *)(0x101dbb8a0 + 0x9) = 0x20;  /* 0x100d8af9c */
    *(uint8_t *)(0x101dbb8a0 + 0xa) = 0x1f;  /* 0x100d8afb8 */
    *(uint8_t *)(0x101dbb8a0 + 0xb) = 0x25;  /* 0x100d8afc8 */
    *(uint8_t *)(0x101dbb8a0 + 0xc) = 0x73;  /* 0x100d8afd8 */
    *(uint8_t *)(0x101dbb8a0 + 0xd) = 0x27;  /* 0x100d8afe4 */
    *(uint8_t *)(0x101dbb8a0 + 0xe) = 0x3a;  /* 0x100d8aff0 */
    *(uint8_t *)(0x101dbb8a0 + 0xf) = 0x35;  /* 0x100d8b008 */
    *(uint8_t *)(0x101dbb8a0 + 0x10) = (0x4b | ~ 0x91) & 0xb5;  /* 0x100d8b024 */
    *(uint8_t *)(0x101dbb8a0 + 0x11) = 0x73;  /* 0x100d8b034 */
    *(uint8_t *)(0x101dbb8a0 + 0x12) = (0x75 & ~ 0xa0) | 0x80 ^ 0xd5;  /* 0x100d8b054 */
    *(uint8_t *)(0x101dbb850) = 0x5b;  /* 0x100d8b074 */
    *(uint8_t *)(0x101dbb850 + 0x1) = 0xee;  /* 0x100d8b090 */
    *(uint8_t *)(0x101dbb850 + 0x2) = (0xae & ~ 0xc3) | 0x41;  /* 0x100d8b0ac */
    *(uint8_t *)(0x101dbb850 + 0x3) = 0x67;  /* 0x100d8b0bc */
    *(uint8_t *)(0x101dbb850 + 0x4) = 0x75;  /* 0x100d8b0cc */
    *(uint8_t *)(0x101dbb850 + 0x5) = 0x69;  /* 0x100d8b0d8 */
    *(uint8_t *)(0x101dbb850 + 0x6) = 0x35;  /* 0x100d8b0f0 */
    *(uint8_t *)(0x101dbb850 + 0x7) = (0xb2 | ~ 0x28) & 0x6d;  /* 0x100d8b10c */
    *(uint8_t *)(0x101dbb850 + 0x8) = 0x72;  /* 0x100d8b11c */
    *(uint8_t *)(0x101dbb850 + 0x9) = 0x72;  /* 0x100d8b128 */
    *(uint8_t *)(0x101dbb850 + 0xa) = 0x6f;  /* 0x100d8b134 */
    *(uint8_t *)(0x101dbb850 + 0xb) = 0x72;  /* 0x100d8b144 */
    *(uint8_t *)(0x101dbb850 + 0xc) = 0x5d;  /* 0x100d8b154 */
    *(uint8_t *)(0x101dbb850 + 0xd) = (0x56 & ~ 0x76) | 0x20;  /* 0x100d8b16c */
    *(uint8_t *)(0x101dbb850 + 0xe) = 0x49;  /* 0x100d8b17c */
    *(uint8_t *)(0x101dbb850 + 0xf) = 0x6e;  /* 0x100d8b18c */
    *(uint8_t *)(0x101dbb850 + 0x10) = 0x20;  /* 0x100d8b19c */
    *(uint8_t *)(0x101dbb850 + 0x11) = 0x7f;  /* 0x100d8b1b0 */
    *(uint8_t *)(0x101dbb850 + 0x12) = 0x69;  /* 0x100d8b1c0 */
    *(uint8_t *)(0x101dbb850 + 0x13) = (0x84 | ~ 0x15) & 0x7f;  /* 0x100d8b1dc */
    *(uint8_t *)(0x101dbb850 + 0x14) = (0x67 & ~ 0x22) | 0x0 ^ 0x21;  /* 0x100d8b200 */
    *(uint8_t *)(0x101dbb850 + 0x15) = 0xffffffffffffffff;  /* 0x100d8b214 */
    *(uint8_t *)(0x101dbb850 + 0x16) = 0x7f;  /* 0x100d8b22c */
    *(uint8_t *)(0x101dbb850 + 0x17) = (0xc9 & ~ 0x60) | 0x20 ^ 0x89;  /* 0x100d8b250 */
    *(uint8_t *)(0x101dbb850 + 0x18) = 0x11111127;  /* 0x100d8b25c */
    *(uint8_t *)(0x101dbb850 + 0x19) = 0x25;  /* 0x100d8b26c */
    *(uint8_t *)(0x101dbb850 + 0x1a) = 0x26;  /* 0x100d8b288 */
    *(uint8_t *)(0x101dbb850 + 0x1b) = 0x27;  /* 0x100d8b298 */
    *(uint8_t *)(0x101dbb850 + 0x1c) = 0x3a;  /* 0x100d8b2a4 */
    *(uint8_t *)(0x101dbb850 + 0x1d) = 0x22222220;  /* 0x100d8b2b0 */
    *(uint8_t *)(0x101dbb850 + 0x1e) = 0x25;  /* 0x100d8b2c0 */
    *(uint8_t *)(0x101dbb850 + 0x1f) = 0x77;  /* 0x100d8b2d8 */
    *(uint8_t *)(0x101dbb850 + 0x20) = (0xc6 | ~ 0x33) & 0x3b;  /* 0x100d8b2f4 */
    *(uint8_t *)(0x101dbb850 + 0x21) = 0x0;  /* 0x100d8b300 */
    *(uint8_t *)(0x101dbb7d0) = (0xa7 & ~ 0x67) | 0x40 ^ 0x9b;  /* 0x100d8b32c */
    *(uint8_t *)(0x101dbb7d0 + 0x1) = 0x7f;  /* 0x100d8b340 */
    *(uint8_t *)(0x101dbb7d0 + 0x2) = 0x6d;  /* 0x100d8b350 */
    *(uint8_t *)(0x101dbb7d0 + 0x3) = 0x67;  /* 0x100d8b35c */
    *(uint8_t *)(0x101dbb7d0 + 0x4) = 0x75;  /* 0x100d8b36c */
    *(uint8_t *)(0x101dbb7d0 + 0x5) = 0x69;  /* 0x100d8b37c */
    *(uint8_t *)(0x101dbb7d0 + 0x6) = 0x2d;  /* 0x100d8b388 */
    *(uint8_t *)(0x101dbb7d0 + 0x7) = 0x6d;  /* 0x100d8b39c */
    *(uint8_t *)(0x101dbb7d0 + 0x8) = 0x91;  /* 0x100d8b3bc */
    *(uint8_t *)(0x101dbb7d0 + 0x9) = 0x72;  /* 0x100d8b3cc */
    *(uint8_t *)(0x101dbb7d0 + 0xa) = 0x6f;  /* 0x100d8b3d8 */
    *(uint8_t *)(0x101dbb7d0 + 0xb) = 0x72;  /* 0x100d8b3e4 */
    *(uint8_t *)(0x101dbb7d0 + 0xc) = 0x5d;  /* 0x100d8b3f4 */
    *(uint8_t *)(0x101dbb7d0 + 0xd) = 0x20;  /* 0x100d8b404 */
    *(uint8_t *)(0x101dbb7d0 + 0xe) = 0xffffffffffffffbb;  /* 0x100d8b418 */
    *(uint8_t *)(0x101dbb7d0 + 0xf) = 0x63;  /* 0x100d8b428 */
    *(uint8_t *)(0x101dbb7d0 + 0x10) = (0x2c & ~ 0x59) | 0x51;  /* 0x100d8b440 */
    *(uint8_t *)(0x101dbb7d0 + 0x11) = 0x72;  /* 0x100d8b454 */
    *(uint8_t *)(0x101dbb7d0 + 0x12) = (0xb2 | ~ 0x3f) & 0x7f;  /* 0x100d8b468 */
    *(uint8_t *)(0x101dbb7d0 + 0x13) = (0xd6 & ~ 0xb) | 0x9 ^ 0xb8;  /* 0x100d8b488 */
    *(uint8_t *)(0x101dbb7d0 + 0x14) = 0x6e;  /* 0x100d8b494 */
    *(uint8_t *)(0x101dbb7d0 + 0x15) = (0x16 & ~ 0xe3) | 0xe1 ^ 0xffffff81;  /* 0x100d8b4b4 */
    *(uint8_t *)(0x101dbb7d0 + 0x16) = 0x33;  /* 0x100d8b4c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x17) = 0x73;  /* 0x100d8b4d8 */
    *(uint8_t *)(0x101dbb7d0 + 0x18) = 0x6d;  /* 0x100d8b4f0 */
    *(uint8_t *)(0x101dbb7d0 + 0x19) = (0xab & ~ 0xdf) | 0x54;  /* 0x100d8b50c */
    *(uint8_t *)(0x101dbb7d0 + 0x1a) = 0x74;  /* 0x100d8b518 */
    *(uint8_t *)(0x101dbb7d0 + 0x1b) = 0x69;  /* 0x100d8b528 */
    *(uint8_t *)(0x101dbb7d0 + 0x1c) = 0xffffff6e;  /* 0x100d8b534 */
    *(uint8_t *)(0x101dbb7d0 + 0x1d) = 0x67;  /* 0x100d8b540 */
    *(uint8_t *)(0x101dbb7d0 + 0x1e) = 0x7b;  /* 0x100d8b554 */
    *(uint8_t *)(0x101dbb7d0 + 0x1f) = 0x7f;  /* 0x100d8b568 */
    *(uint8_t *)(0x101dbb7d0 + 0x20) = 0x20;  /* 0x100d8b578 */
    *(uint8_t *)(0x101dbb7d0 + 0x21) = 0x41;  /* 0x100d8b588 */
    *(uint8_t *)(0x101dbb7d0 + 0x22) = 0x73;  /* 0x100d8b598 */
    *(uint8_t *)(0x101dbb7d0 + 0x23) = 0xbd & (0x4a | ~ 0x39);  /* 0x100d8b5b8 */
    *(uint8_t *)(0x101dbb7d0 + 0x24) = 0x65;  /* 0x100d8b5c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x25) = 0x72;  /* 0x100d8b5d4 */
    *(uint8_t *)(0x101dbb7d0 + 0x26) = 0xcf;  /* 0x100d8b5ec */
    *(uint8_t *)(0x101dbb7d0 + 0x27) = 0x7777773d;  /* 0x100d8b5f8 */
    *(uint8_t *)(0x101dbb7d0 + 0x28) = (0x62 & ~ 0x47) | 0x5;  /* 0x100d8b614 */
    *(uint8_t *)(0x101dbb7d0 + 0x29) = 0x64;  /* 0x100d8b624 */
    *(uint8_t *)(0x101dbb7d0 + 0x2a) = 0x53 | (0xa4 & ~ 0x77);  /* 0x100d8b644 */
    *(uint8_t *)(0x101dbb7d0 + 0x2b) = 0x20;  /* 0x100d8b650 */
    *(uint8_t *)(0x101dbb7d0 + 0x2c) = 0x4c;  /* 0x100d8b660 */
    *(uint8_t *)(0x101dbb7d0 + 0x2d) = 0xffffff6f;  /* 0x100d8b66c */
    *(uint8_t *)(0x101dbb7d0 + 0x2e) = 0x67;  /* 0x100d8b678 */
    *(uint8_t *)(0x101dbb7d0 + 0x2f) = 0x7d;  /* 0x100d8b68c */
    *(uint8_t *)(0x101dbb7d0 + 0x30) = 0x25;  /* 0x100d8b69c */
    *(uint8_t *)(0x101dbb7d0 + 0x31) = (0xb7 & ~ 0xd3) | 0x40;  /* 0x100d8b6b0 */
    *(uint8_t *)(0x101dbb7d0 + 0x32) = 0x2c;  /* 0x100d8b6bc */
    *(uint8_t *)(0x101dbb7d0 + 0x33) = 0x55555520;  /* 0x100d8b6c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x34) = (0xdb & ~ 0x8f) | 0x4;  /* 0x100d8b6e0 */
    *(uint8_t *)(0x101dbb7d0 + 0x35) = 0x6f;  /* 0x100d8b6ec */
    /* 0x100d8b6f8: bfxil w13, w9, #0, #4 */
    *(uint8_t *)(0x101dbb7d0 + 0x36) = 0x9f;  /* 0x100d8b6fc */
    *(uint8_t *)(0x101dbb7d0 + 0x37) = 0x6c;  /* 0x100d8b70c */
    *(uint8_t *)(0x101dbb7d0 + 0x38) = 0x74;  /* 0x100d8b71c */
    *(uint8_t *)(0x101dbb7d0 + 0x39) = 0x69;  /* 0x100d8b72c */
    *(uint8_t *)(0x101dbb7d0 + 0x3a) = 0x33333370;  /* 0x100d8b738 */
    *(uint8_t *)(0x101dbb7d0 + 0x3b) = 0x3d;  /* 0x100d8b750 */
    *(uint8_t *)(0x101dbb7d0 + 0x3c) = (0xcd | ~ 0x17) & 0x37;  /* 0x100d8b768 */
    *(uint8_t *)(0x101dbb7d0 + 0x3d) = 0xdb & (0xbc | ~ 0xd8);  /* 0x100d8b77c */
    *(uint8_t *)(0x101dbb7d0 + 0x3e) = (0xa0 | ~ 0x76) & 0x7f;  /* 0x100d8b798 */
    *(uint8_t *)(0x101dbb7d0 + 0x3f) = 0xfd;  /* 0x100d8b7b4 */
    *(uint8_t *)(0x101dbb7d0 + 0x40) = 0x0;  /* 0x100d8b7c0 */
    *(uint64_t *)(0x102081840) = 0x1;  /* 0x100d8b7c8 */
    *(uint64_t *)(frame + 0x1ac) = *(uint8_t *)(0x54 + 0x7e);  /* 0x100d8b7e8 */
    goto *(dispatch_101deda48[*(uint8_t *)(0x54 + 0x7e)]);  /* table 101deda48, 64 entries; first: 0x100d8b7fc, 0x100d8b86c, 0x100d8b884, 0x100d8b8c8, 0x100d8b8e8, 0x100d8b968 ... */  /* 0x100d8b7f8 */
    *(uint8_t *)(0x54 + 0x27c8) = 0;  /* 0x100d8b7fc */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)(0x54 + 0x7f);  /* 0x100d8b804 */
    goto *(dispatch_101deda98[*(uint8_t *)(0x54 + 0x7f)]);  /* table 101deda98, 64 entries; first: 0x100d8b818, 0x100d8b9bc, 0x100d8b9f0, 0x100d8b9d8, 0x100d8b9f0, 0x100d8ba1c ... */  /* 0x100d8b814 */
    *(uint64_t *)(frame + 0x2c) = ((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ? 1 : 0);  /* 0x100d8b824 */
    if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ) goto L_100d8b848;  /* 0x100d8b834 */
    goto L_100d8b838;  /* 0x100d8b834 */
    /* indirect call through *(uint64_t *)(0x54 + 0x27b0) */  /* 0x100d8b844 */
    return *(uint8_t *)(0x54 + 0x7d);  /* 0x100d8b868 */
    *(uint64_t *)(frame + 0x19c) = *(uint8_t *)(0x54 + 0x27c8);  /* 0x100d8b870 */
    goto *(dispatch_101deda58[*(uint8_t *)(0x54 + 0x27c8)]);  /* table 101deda58, 64 entries; first: 0x100d8b884, 0x100d8b8c8, 0x100d8b8e8, 0x100d8b968, 0x100d8b8a4, 0x100d8b994 ... */  /* 0x100d8b880 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ? 1 : 0);  /* 0x100d8b890 */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ) goto L_100d8b994;  /* 0x100d8b8a0 */
    goto L_100d8b8a4;  /* 0x100d8b8a0 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x100d8b8ac */
    goto L_100d8b8c0;  /* dispatch[0] */  /* 0x100d8b8bc */
    goto L_100d8b938;  /* 0x100d8b8c4 */
L_100d8b8c8:;
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ? 1 : 0);  /* 0x100d8b8d4 */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ) goto L_100d8b968;  /* 0x100d8b8e4 */
    goto L_100d8b8e8;  /* 0x100d8b8e4 */
    *(uint64_t *)(frame + 0x1f0) = *(uint8_t *)(0x54 + 0x7f);  /* 0x100d8b8f4 */
    *(uint64_t *)(frame + 0x1e0) = *(uint8_t *)(0x54 + 0x7d);  /* 0x100d8b8fc */
    *(uint64_t *)(frame + 0x1e8) = 0x1;  /* 0x100d8b8fc */
    uint64_t t_b908 = sub_100d7ccb8(0x101dbb7d0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b908 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ? 1 : 0);  /* 0x100d8b91c */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ) goto L_100d8b994;  /* 0x100d8b92c */
    goto L_100d8b8a4;  /* 0x100d8b92c */
L_100d8b938:;
    *(uint64_t *)(frame + 0x1d0) = 0x101dbb877;  /* 0x100d8b938 */
    *(uint64_t *)(frame + 0x1d8) = a0;  /* 0x100d8b938 */
    uint64_t t_b944 = sub_100d7ccb8(0x101dbb850, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b944 */
    *(uint8_t *)(0x54 + 0x27c8) = 0;  /* 0x100d8b94c */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)(0x54 + 0x7f);  /* 0x100d8b954 */
    goto *(dispatch_101deda98[*(uint8_t *)(0x54 + 0x7f)]);  /* table 101deda98, 64 entries; first: 0x100d8b818, 0x100d8b9bc, 0x100d8b9f0, 0x100d8b9d8, 0x100d8b9f0, 0x100d8ba1c ... */  /* 0x100d8b964 */
    *(uint64_t *)(0x54 + 0x2820) = (*(uint32_t *)(0x54 + 0x2820)) + 0x1;  /* 0x100d8b970 */
    *(uint64_t *)(frame + 0x15c) = ((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ? 1 : 0);  /* 0x100d8b980 */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1 ) goto L_100d8b994;  /* 0x100d8b990 */
    goto L_100d8b8a4;  /* 0x100d8b990 */
    *(uint8_t *)(0x54 + 0x27c8) = 0;  /* 0x100d8b99c */
    *(uint64_t *)(0x54 + 0x2820) = (*(uint32_t *)(0x54 + 0x2820)) + 0x1;  /* 0x100d8b9a0 */
    *(uint64_t *)(frame + 0x11c) = *(uint8_t *)(0x54 + 0x7f);  /* 0x100d8b9a8 */
    goto *(dispatch_101deda98[*(uint8_t *)(0x54 + 0x7f)]);  /* table 101deda98, 64 entries; first: 0x100d8b818, 0x100d8b9bc, 0x100d8b9f0, 0x100d8b9d8, 0x100d8b9f0, 0x100d8ba1c ... */  /* 0x100d8b9b8 */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)(0x54 + 0x13b8);  /* 0x100d8b9c4 */
    goto *(dispatch_101dedaa8[*(uint8_t *)(0x54 + 0x13b8)]);  /* table 101dedaa8, 64 entries; first: 0x100d8b9f0, 0x100d8b9d8, 0x100d8b9f0, 0x100d8ba1c, 0x100d8ba3c, 0x100d8ba94 ... */  /* 0x100d8b9d4 */
    uint64_t t_b9d8 = sub_100def118(t_b944, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b9d8 */
    *(uint64_t *)(frame + 0xfc) = t_b9d8;  /* 0x100d8b9dc */
    goto *(dispatch_101dedab8[t_b9d8]);  /* table 101dedab8, 64 entries; first: 0x100d8b9f0, 0x100d8ba1c, 0x100d8ba3c, 0x100d8ba94, 0x100d8bab0, 0x100d8bb18 ... */  /* 0x100d8b9ec */
    *(uint64_t *)(0x54 + 0x27cc) = (*(uint32_t *)(0x54 + 0x27cc)) + 0x1;  /* 0x100d8b9f8 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ? 1 : 0);  /* 0x100d8ba08 */
    if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ) goto L_100d7a208;  /* 0x100d8ba18 */
    goto L_100d79fec;  /* 0x100d8ba18 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(0x54 + 0x27cc)) < 0x14 ? 1 : 0);  /* 0x100d8ba28 */
    if (((*(uint32_t *)(0x54 + 0x27cc)) < 0x14 ) goto L_100d8ba94;  /* 0x100d8ba38 */
    goto L_100d8ba3c;  /* 0x100d8ba38 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ? 1 : 0);  /* 0x100d8ba44 */
    if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ) goto L_100d7a208;  /* 0x100d8ba54 */
    goto L_100d79fec;  /* 0x100d8ba54 */
    uint64_t t_ba60 = sub_100d108dc(0x101dbb8e0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8ba60 */
    uint64_t t_ba64 = sub_100dc5250(t_ba60, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8ba64 */
    *(uint64_t *)(0x54 + 0x27cc) = (*(uint32_t *)(0x54 + 0x27cc)) + 0x1;  /* 0x100d8ba70 */
    *(uint64_t *)(frame + 0x3c) = ((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ? 1 : 0);  /* 0x100d8ba80 */
    if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0 ) goto L_100d7a208;  /* 0x100d8ba90 */
    goto L_100d79fec;  /* 0x100d8ba90 */
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x100d8ba9c */
    goto L_100d8bab0;  /* dispatch[0] */  /* 0x100d8baac */
    *(uint64_t *)(frame + 0x1d0) = 0x28f976bba9690da0;  /* 0x100d8bab4 */
    *(uint64_t *)(frame + 0x1d8) = a0;  /* 0x100d8bab4 */
    uint64_t t_bac0 = sub_100d108dc(0x101dbb8a0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bac0 */
    *(uint64_t *)(frame + 0xdc) = 0x0;  /* 0x100d8bacc */
    goto L_100d8bb54;  /* dispatch[0] */  /* 0x100d8badc */
    *(uint64_t *)(frame + 0xcc) = 0x25;  /* 0x100d8bae4 */
    goto L_100d8cb20;  /* dispatch[37] */  /* 0x100d8baf4 */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ? 1 : 0);  /* 0x100d8bb04 */
    if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ) goto L_100d7a208;  /* 0x100d8bb14 */
    goto L_100d79fec;  /* 0x100d8bb14 */
    *(uint64_t *)(frame + 0x1d0) = 0x101dbb877;  /* 0x100d8bb20 */
    *(uint64_t *)(frame + 0x1d8) = a0;  /* 0x100d8bb20 */
    uint64_t t_bb2c = sub_100d108dc(0x101dbb8a0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bb2c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ? 1 : 0);  /* 0x100d8bb40 */
    if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14 ) goto L_100d7a208;  /* 0x100d8bb50 */
    goto L_100d79fec;  /* 0x100d8bb50 */
    uint64_t t_bb54 = sub_100da2164(t_bb2c, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bb54 */
    /* 0x100d8bb5c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d8bb60 */
    /* 0x100d8bb64: movi d0, #0000000000000000 */
    /* 0x100d8bb68: fmov s1, #1.00000000 */
    uint64_t t_bb7c = sub_100c53ed0(t_bb54, 0x101dbb820, frame + 0x0, 0x0, 0x0, 0x101dbb7d0);  /* 0x100d8bb7c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x54 + 0x27cc)) == 0x0 ? 1 : 0);  /* 0x100d8bb8c */
    if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x0 ) goto L_100d7a208;  /* 0x100d8bb9c */
    goto L_100d79fec;  /* 0x100d8bb9c */
}

// ---- 0x100d8bba0..0x100d8bbf0 (20 insns) ----
uint64_t sub_100d8bba0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_bbec;
L_100d8bba0:;
    *(uint64_t *)(frame + 0x4) = 0x101dedb28;  /* 0x100d8bbb8 */
    *(uint64_t *)(frame + 0x0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8bbc4 */
    if ((a0 > 0x26 ) goto L_100d8bbec;  /* 0x100d8bbd0 */
    goto L_100d8bbd4;  /* 0x100d8bbd0 */
    return a0 + 0x1018ecca0;  /* 0x100d8bbe8 */
    uint64_t t_bbec = sub_10183d73c(a0 + 0x1018ecca0, a1, a2, a3, a4, a5);  /* 0x100d8bbec */
}

// ---- 0x100d8bbf0..0x100d8c2b4 (433 insns) ----
uint64_t sub_100d8bbf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_bd50;
    uint64_t t_bd68;
    uint64_t t_c190;
    uint64_t t_c210;
    uint64_t t_c25c;
    uint64_t t_c264;
    uint64_t v10_c1e0;
    uint64_t v24_c204;
    uint64_t v8_c22c;
    uint64_t v9_bd3c;
    uint64_t v9_c248;
L_100d8bbf0:;
    /* 0x100d8bc14: fmov s8, s0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dedb38;  /* 0x100d8bc28 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102081848)) == 0x0 ? 1 : 0);  /* 0x100d8bc40 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d8bc54 */
    *(uint64_t *)(frame + 0xb0) = 0x3a0;  /* 0x100d8bc5c */
    *(uint64_t *)(frame + 0xa4) = 0x101dedb48;  /* 0x100d8bc68 */
    *(uint64_t *)(frame + 0x94) = 0x101dedb58;  /* 0x100d8bc74 */
    *(uint64_t *)(frame + 0x84) = 0x101dedb68;  /* 0x100d8bc80 */
    *(uint64_t *)(frame + 0x74) = 0x101dedb78;  /* 0x100d8bc8c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d8bc90 */
    *(uint64_t *)(frame + 0x60) = 0x3ac;  /* 0x100d8bc98 */
    *(uint64_t *)(frame + 0x54) = 0x101dedb88;  /* 0x100d8bca4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d8bca8 */
    *(uint64_t *)(frame + 0x40) = 0x3a9;  /* 0x100d8bcb0 */
    *(uint64_t *)(frame + 0x34) = 0x101dedb98;  /* 0x100d8bcbc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d8bcc0 */
    *(uint64_t *)(frame + 0x20) = 0x3ab;  /* 0x100d8bcc8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8bccc */
    *(uint64_t *)(frame + 0x10) = 0x3ac;  /* 0x100d8bcd0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d8bcd4 */
    *(uint64_t *)(frame + 0x0) = 0x3ad;  /* 0x100d8bce0 */
    if (((*(uint32_t *)(0x102081848)) == 0x0 ) goto L_100d8bd6c;  /* 0x100d8bce8 */
    goto L_100d8bcec;  /* 0x100d8bce8 */
    *(uint64_t *)(0x102081848) = 0x1;  /* 0x100d8bcf0 */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8bd00 */
    if ((a0 > 0x26 ) goto L_100d8c190;  /* 0x100d8bd10 */
    goto L_100d8bd14;  /* 0x100d8bd10 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x1018ecca0 + a0)) + (*(uint32_t *)(0x1018ecca0 + a0)) | 0xffff == 0x800 ? 1 : 0);  /* 0x100d8bd34 */
    uint64_t v9_bd3c = dispatch_table_101dedb58[((*(uint32_t *)(0x1018ecca0 + a0)) + (*(uint32_t *)(0x1018ecca0 + a0)) | 0xffff == 0x800 ? 1 : 0)];  /* 0x100d8bd3c */
    goto *(v9_bd3c);  /* unresolved indirect jump */  /* 0x100d8bd44 */
    uint64_t t_bd50 = sub_100d8ab40(0x101dbb930, a1, a2, a3, a4, a5);  /* 0x100d8bd50 */
    *(uint64_t *)(frame + 0x80) = t_bd50;  /* 0x100d8bd54 */
    goto *(dispatch_101dedb68[t_bd50]);  /* table 101dedb68, 64 entries; first: 0x100d8c294, 0x100d8bd68, 0x100d8c1c4, 0x100d8c1cc, 0x100d8c1ec, 0x100d8c1fc ... */  /* 0x100d8bd64 */
    uint64_t t_bd68 = sub_10183dd34(t_bd50, a1, a2, a3, a4, a5);  /* 0x100d8bd68 */
    *(uint8_t *)(0x101dbb930) = 0xffffff43;  /* 0x100d8bd84 */
    *(uint8_t *)(0x101dbb930 + 0x1) = (0xad & ~ 0xcc) | 0x40;  /* 0x100d8bda0 */
    *(uint8_t *)(0x101dbb930 + 0x2) = 0xb3 & (0x5c | ~ 0x30);  /* 0x100d8bdc0 */
    *(uint8_t *)(0x101dbb930 + 0x3) = 0x6c;  /* 0x100d8bdd0 */
    *(uint8_t *)(0x101dbb930 + 0x4) = (0x8e & ~ 0x64) | 0x60 ^ 0xffffff83;  /* 0x100d8bdf0 */
    *(uint8_t *)(0x101dbb930 + 0x5) = 0x6e;  /* 0x100d8be00 */
    *(uint8_t *)(0x101dbb930 + 0x6) = (0x21 & ~ 0x82) | 0x82 ^ 0xc4;  /* 0x100d8be24 */
    *(uint8_t *)(0x101dbb930 + 0x7) = 0x2f;  /* 0x100d8be38 */
    *(uint8_t *)(0x101dbb930 + 0x8) = 0x70;  /* 0x100d8be4c */
    *(uint8_t *)(0x101dbb930 + 0x9) = 0x75;  /* 0x100d8be5c */
    *(uint8_t *)(0x101dbb930 + 0xa) = 0x73;  /* 0x100d8be6c */
    *(uint8_t *)(0x101dbb930 + 0xb) = 0x68;  /* 0x100d8be7c */
    *(uint8_t *)(0x101dbb930 + 0xc) = 0x53;  /* 0x100d8be88 */
    *(uint8_t *)(0x101dbb930 + 0xd) = 0x74;  /* 0x100d8be98 */
    *(uint8_t *)(0x101dbb930 + 0xe) = 0x79;  /* 0x100d8bea8 */
    *(uint8_t *)(0x101dbb930 + 0xf) = 0xf7 & (0x98 | ~ 0xf4);  /* 0x100d8bec8 */
    *(uint8_t *)(0x101dbb930 + 0x10) = 0x80 | (0x1a & ~ 0x80);  /* 0x100d8bee4 */
    *(uint8_t *)(0x101dbb930 + 0x11) = 0x5e;  /* 0x100d8bef8 */
    *(uint8_t *)(0x101dbb930 + 0x12) = (0x57 & ~ 0xa3) | 0xa0 ^ 0x95;  /* 0x100d8bf1c */
    *(uint8_t *)(0x101dbb930 + 0x13) = (0xd2 & ~ 0xa0) | 0x20;  /* 0x100d8bf38 */
    *(uint8_t *)(0x101dbb930 + 0x14) = 0x7e;  /* 0x100d8bf50 */
    *(uint8_t *)(0x101dbb930 + 0x15) = 0x7b;  /* 0x100d8bf64 */
    *(uint8_t *)(0x101dbb930 + 0x16) = 0x7c;  /* 0x100d8bf78 */
    *(uint8_t *)(0x101dbb930 + 0x17) = 0x7e;  /* 0x100d8bf90 */
    *(uint8_t *)(0x101dbb930 + 0x18) = 0x61;  /* 0x100d8bfa0 */
    *(uint8_t *)(0x101dbb930 + 0x19) = 0x72;  /* 0x100d8bfb0 */
    *(uint8_t *)(0x101dbb930 + 0x1a) = 0x79;  /* 0x100d8bfc8 */
    *(uint8_t *)(0x101dbb930 + 0x1b) = 0xda;  /* 0x100d8bfe0 */
    *(uint8_t *)(0x101dbb930 + 0x1c) = 0x6e;  /* 0x100d8bfec */
    *(uint8_t *)(0x101dbb930 + 0x1d) = 0x76;  /* 0x100d8c004 */
    *(uint8_t *)(0x101dbb930 + 0x1e) = 0x68;  /* 0x100d8c01c */
    *(uint8_t *)(0x101dbb930 + 0x1f) = 0x77;  /* 0x100d8c02c */
    *(uint8_t *)(0x101dbb930 + 0x20) = 0x69;  /* 0x100d8c03c */
    *(uint8_t *)(0x101dbb930 + 0x21) = (0xb & ~ 0xa0) | 0xa0 ^ 0xffffffdf;  /* 0x100d8c05c */
    *(uint8_t *)(0x101dbb930 + 0x22) = 0x68;  /* 0x100d8c06c */
    *(uint8_t *)(0x101dbb930 + 0x23) = (0x59 | ~ 0x86) & 0xa6;  /* 0x100d8c088 */
    *(uint8_t *)(0x101dbb930 + 0x24) = 0x77;  /* 0x100d8c098 */
    *(uint8_t *)(0x101dbb930 + 0x25) = 0x72;  /* 0x100d8c0ac */
    *(uint8_t *)(0x101dbb930 + 0x26) = 0x6f;  /* 0x100d8c0bc */
    *(uint8_t *)(0x101dbb930 + 0x27) = 0x91;  /* 0x100d8c0c8 */
    *(uint8_t *)(0x101dbb930 + 0x28) = (0x8b | ~ 0x13) & 0x77;  /* 0x100d8c0e4 */
    *(uint8_t *)(0x101dbb930 + 0x29) = 0x20;  /* 0x100d8c0f4 */
    *(uint8_t *)(0x101dbb930 + 0x2a) = 0x7f;  /* 0x100d8c108 */
    *(uint8_t *)(0x101dbb930 + 0x2b) = 0x79;  /* 0x100d8c114 */
    *(uint8_t *)(0x101dbb930 + 0x2c) = 0x7a;  /* 0x100d8c12c */
    *(uint8_t *)(0x101dbb930 + 0x2d) = 0x77;  /* 0x100d8c144 */
    *(uint8_t *)(0x101dbb930 + 0x2e) = 0x21;  /* 0x100d8c154 */
    *(uint8_t *)(0x101dbb930 + 0x2f) = 0x0;  /* 0x100d8c164 */
    *(uint64_t *)(dispatch_table_101dedb68[t_bd50]) = 0x1;  /* 0x100d8c16c */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8c17c */
    if ((a0 > 0x26 ) goto L_100d8c190;  /* 0x100d8c18c */
    goto L_100d8bd14;  /* 0x100d8c18c */
    uint64_t t_c190 = sub_10183e3bc(0x98, a1, a2, a3, a4, a5);  /* 0x100d8c190 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d8c1b0 */
    if ((x0 == x0 ) goto L_100d8c1cc;  /* 0x100d8c1c0 */
    goto L_100d8c1c4;  /* 0x100d8c1c0 */
    goto L_100d8c274;  /* 0x100d8c1c8 */
L_100d8c1cc:;
    *(uint64_t *)(frame + 0x50) = (x0 == (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)) ? 1 : 0);  /* 0x100d8c1d8 */
    uint64_t v10_c1e0 = dispatch_table_101dedb88[(x0 == (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)) ? 1 : 0)];  /* 0x100d8c1e0 */
    goto *(v10_c1e0);  /* unresolved indirect jump */  /* 0x100d8c1e8 */
    goto L_100d8c200;  /* 0x100d8c1f8 */
L_100d8c1fc:;
L_100d8c200:;
    uint64_t v24_c204 = ((*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)) > (x0 + (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10))) ? *(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10) : x0 + (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)));  /* 0x100d8c204 */
    /* 0x100d8c20c: smull x0, w24, w8 */
    uint64_t t_c210 = sub_100d7dc8c(t_c190, a1, a2, a3, a4, a5);  /* 0x100d8c210 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)) ? 1 : 0);  /* 0x100d8c224 */
    uint64_t v8_c22c = dispatch_table_101dedb98[(x0 == (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)) ? 1 : 0)];  /* 0x100d8c22c */
    goto *(v8_c22c);  /* unresolved indirect jump */  /* 0x100d8c234 */
    /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
    uint64_t v9_c248 = (x0 & (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10))) * (x0 & (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)));  /* 0x100d8c248 */
    /* 0x100d8c254: smaddl x2, w8, w10, x9 */
    uint64_t t_c25c = (uint64_t)_memcpy(t_c210, x0, a2);  /* 0x100d8c25c */
    /* ldr x0, [x21 + 0x1f28] (untracked base) */
    uint64_t t_c264 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8c264 */
    /* [x21 + 0x1f24] = v24_c204; (untracked base) */  /* 0x100d8c26c */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
L_100d8c274:;
    /* 0x100d8c278: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8c27c */
    *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10);  /* 0x100d8c280 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* [x21 + 0x1f20] = x0 + (*(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10)); (untracked base) */  /* 0x100d8c28c */
    *(uint64_t *)(x21 + 0xc40 + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10) = *(uint32_t *)((x21 + 0xc40) + (dispatch_table_101dedb48[(a0 > 0x26 ? 1 : 0)]) >> 0x10);  /* 0x100d8c290 */
    return t_c264;  /* 0x100d8c2b0 */
}

// ---- 0x100d8c2b4..0x100d8c9b0 (447 insns) ----
uint64_t sub_100d8c2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_c40c;
    uint64_t t_c424;
    uint64_t t_c898;
    uint64_t t_c918;
    uint64_t t_c950;
    uint64_t t_c958;
L_100d8c2b4:;
    /* 0x100d8c2d8: fmov s8, s0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dedba8;  /* 0x100d8c2ec */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x10208184c)) == 0x0 ? 1 : 0);  /* 0x100d8c304 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d8c318 */
    *(uint64_t *)(frame + 0xb0) = 0x3af;  /* 0x100d8c320 */
    *(uint64_t *)(frame + 0xa4) = 0x101dedbb8;  /* 0x100d8c32c */
    *(uint64_t *)(frame + 0x94) = 0x101dedbc8;  /* 0x100d8c338 */
    *(uint64_t *)(frame + 0x84) = 0x101dedbd8;  /* 0x100d8c344 */
    *(uint64_t *)(frame + 0x74) = 0x101dedbe8;  /* 0x100d8c350 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d8c354 */
    *(uint64_t *)(frame + 0x60) = 0x3bb;  /* 0x100d8c35c */
    *(uint64_t *)(frame + 0x54) = 0x101dedbf8;  /* 0x100d8c368 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d8c36c */
    *(uint64_t *)(frame + 0x40) = 0x3b8;  /* 0x100d8c374 */
    *(uint64_t *)(frame + 0x34) = 0x101dedc08;  /* 0x100d8c380 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d8c384 */
    *(uint64_t *)(frame + 0x20) = 0x3ba;  /* 0x100d8c38c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8c390 */
    *(uint64_t *)(frame + 0x10) = 0x3bb;  /* 0x100d8c394 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d8c398 */
    *(uint64_t *)(frame + 0x0) = 0x3bc;  /* 0x100d8c3a4 */
    if (((*(uint32_t *)(0x10208184c)) == 0x0 ) goto L_100d8c428;  /* 0x100d8c3ac */
    goto L_100d8c3b0;  /* 0x100d8c3ac */
    *(uint64_t *)(0x10208184c) = 0x1;  /* 0x100d8c3b4 */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8c3c4 */
    if ((a0 > 0x26 ) goto L_100d8c898;  /* 0x100d8c3d4 */
    goto L_100d8c3d8;  /* 0x100d8c3d4 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x1018ecca0 + a0)) & 0xffff == 0x802 ? 1 : 0);  /* 0x100d8c3f0 */
    if (((*(uint32_t *)(0x1018ecca0 + a0)) & 0xffff == 0x802 ) goto L_100d8c89c;  /* 0x100d8c400 */
    goto L_100d8c404;  /* 0x100d8c400 */
    uint64_t t_c40c = sub_100d8ab40(0x101dbb990, a1, a2, a3, a4, a5);  /* 0x100d8c40c */
    *(uint64_t *)(frame + 0x80) = t_c40c;  /* 0x100d8c410 */
    goto *(dispatch_101dedbd8[t_c40c]);  /* table 101dedbd8, 64 entries; first: 0x100d8c990, 0x100d8c424, 0x100d8c8cc, 0x100d8c8d4, 0x100d8c8f4, 0x100d8c904 ... */  /* 0x100d8c420 */
    uint64_t t_c424 = sub_10183e92c(t_c40c, a1, a2, a3, a4, a5);  /* 0x100d8c424 */
    *(uint8_t *)(0x101dbb990) = 0x43;  /* 0x100d8c440 */
    *(uint8_t *)(0x101dbb990 + 0x1) = 0x79;  /* 0x100d8c454 */
    *(uint8_t *)(0x101dbb990 + 0x2) = 0x6b;  /* 0x100d8c46c */
    *(uint8_t *)(0x101dbb990 + 0x3) = 0x6f;  /* 0x100d8c480 */
    *(uint8_t *)(0x101dbb990 + 0x4) = 0x69;  /* 0x100d8c490 */
    *(uint8_t *)(0x101dbb990 + 0x5) = 0x7f;  /* 0x100d8c4a4 */
    *(uint8_t *)(0x101dbb990 + 0x6) = (0xda & ~ 0x5b) | 0x1 ^ 0xe6;  /* 0x100d8c4c8 */
    *(uint8_t *)(0x101dbb990 + 0x7) = 0x20;  /* 0x100d8c4d8 */
    *(uint8_t *)(0x101dbb990 + 0x8) = 0x50;  /* 0x100d8c4e8 */
    *(uint8_t *)(0x101dbb990 + 0x9) = (0x14 & ~ 0x61) | 0x61;  /* 0x100d8c504 */
    *(uint8_t *)(0x101dbb990 + 0xa) = (0x4 & ~ 0x77) | 0x73;  /* 0x100d8c51c */
    *(uint8_t *)(0x101dbb990 + 0xb) = 0x68;  /* 0x100d8c52c */
    *(uint8_t *)(0x101dbb990 + 0xc) = 0x53;  /* 0x100d8c53c */
    *(uint8_t *)(0x101dbb990 + 0xd) = 0x74;  /* 0x100d8c54c */
    *(uint8_t *)(0x101dbb990 + 0xe) = 0x82 | (0x6c & ~ 0xea);  /* 0x100d8c56c */
    *(uint8_t *)(0x101dbb990 + 0xf) = 0x6c;  /* 0x100d8c57c */
    /* 0x100d8c588: bfxil w15, w12, #0, #3 */
    *(uint8_t *)(0x101dbb990 + 0x10) = 0x9d;  /* 0x100d8c58c */
    *(uint8_t *)(0x101dbb990 + 0x11) = 0xff & (0x89 | ~ 0xdf);  /* 0x100d8c5ac */
    *(uint8_t *)(0x101dbb990 + 0x12) = 0x61;  /* 0x100d8c5bc */
    *(uint8_t *)(0x101dbb990 + 0x13) = 0x9f & (0x64 | ~ 0x16);  /* 0x100d8c5dc */
    *(uint8_t *)(0x101dbb990 + 0x14) = (0x26 | ~ 0xf1) & 0xf9;  /* 0x100d8c5f8 */
    *(uint8_t *)(0x101dbb990 + 0x15) = (0x25 & ~ 0x8e) | 0x8a ^ 0x82;  /* 0x100d8c614 */
    *(uint8_t *)(0x101dbb990 + 0x16) = 0x20;  /* 0x100d8c624 */
    *(uint8_t *)(0x101dbb990 + 0x17) = 0xdf & (0xa9 | ~ 0xdf);  /* 0x100d8c644 */
    *(uint8_t *)(0x101dbb990 + 0x18) = 0x61;  /* 0x100d8c654 */
    *(uint8_t *)(0x101dbb990 + 0x19) = 0x95;  /* 0x100d8c670 */
    *(uint8_t *)(0x101dbb990 + 0x1a) = (0xd4 & ~ 0xf3) | 0x23 ^ 0x4e;  /* 0x100d8c694 */
    *(uint8_t *)(0x101dbb990 + 0x1b) = (0x1c & ~ 0x23) | 0x23 ^ 0x5e;  /* 0x100d8c6b4 */
    *(uint8_t *)(0x101dbb990 + 0x1c) = 0x7f;  /* 0x100d8c6c8 */
    *(uint8_t *)(0x101dbb990 + 0x1d) = 0x74;  /* 0x100d8c6d8 */
    *(uint8_t *)(0x101dbb990 + 0x1e) = (0x7a & ~ 0x5a) | 0x0;  /* 0x100d8c6f4 */
    *(uint8_t *)(0x101dbb990 + 0x1f) = (0xad & ~ 0xda) | 0x52;  /* 0x100d8c710 */
    *(uint8_t *)(0x101dbb990 + 0x20) = 0x69;  /* 0x100d8c720 */
    *(uint8_t *)(0x101dbb990 + 0x21) = (0x63 & ~ 0xeb) | 0x88 ^ 0xfc;  /* 0x100d8c740 */
    *(uint8_t *)(0x101dbb990 + 0x22) = 0xdf & (0xa3 | ~ 0xcb);  /* 0x100d8c760 */
    *(uint8_t *)(0x101dbb990 + 0x23) = 0x20;  /* 0x100d8c76c */
    *(uint8_t *)(0x101dbb990 + 0x24) = 0x77;  /* 0x100d8c784 */
    *(uint8_t *)(0x101dbb990 + 0x25) = 0x8d & (0xf6 | ~ 0x84);  /* 0x100d8c7a4 */
    *(uint8_t *)(0x101dbb990 + 0x26) = 0x7f;  /* 0x100d8c7bc */
    *(uint8_t *)(0x101dbb990 + 0x27) = 0x7f;  /* 0x100d8c7d0 */
    *(uint8_t *)(0x101dbb990 + 0x28) = 0x67;  /* 0x100d8c7dc */
    *(uint8_t *)(0x101dbb990 + 0x29) = (0xe8 & ~ 0xc8) | 0x0;  /* 0x100d8c7f8 */
    *(uint8_t *)(0x101dbb990 + 0x2a) = 0x74;  /* 0x100d8c808 */
    *(uint8_t *)(0x101dbb990 + 0x2b) = 0x79;  /* 0x100d8c818 */
    *(uint8_t *)(0x101dbb990 + 0x2c) = 0xeeeeee70;  /* 0x100d8c824 */
    *(uint8_t *)(0x101dbb990 + 0x2d) = 0x6f;  /* 0x100d8c838 */
    *(uint8_t *)(0x101dbb990 + 0x2e) = 0x37;  /* 0x100d8c850 */
    *(uint8_t *)(0x101dbb990 + 0x2f) = 0x77;  /* 0x100d8c86c */
    *(uint64_t *)(dispatch_table_101dedbd8[t_c40c]) = 0x1;  /* 0x100d8c874 */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8c884 */
    if ((a0 > 0x26 ) goto L_100d8c898;  /* 0x100d8c894 */
    goto L_100d8c3d8;  /* 0x100d8c894 */
    uint64_t t_c898 = sub_10183f06c(t_c424, a1, a2, a3, a4, a5);  /* 0x100d8c898 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d8c8b8 */
    if ((x0 == x0 ) goto L_100d8c8d4;  /* 0x100d8c8c8 */
    goto L_100d8c8cc;  /* 0x100d8c8c8 */
    goto L_100d8c968;  /* 0x100d8c8d0 */
L_100d8c8d4:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8c8e0 */
    if ((x0 == 0x0 ) goto L_100d8c904;  /* 0x100d8c8f0 */
    goto L_100d8c8f4;  /* 0x100d8c8f0 */
    goto L_100d8c908;  /* 0x100d8c900 */
L_100d8c904:;
L_100d8c908:;
    /* 0x100d8c914: smull x0, w24, w8 */
    uint64_t t_c918 = sub_100d7dc8c(t_c898, a1, a2, a3, a4, a5);  /* 0x100d8c918 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8c92c */
    if ((x0 == 0x0 ) goto L_100d8c95c;  /* 0x100d8c93c */
    goto L_100d8c940;  /* 0x100d8c93c */
    /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
    uint64_t t_c950 = (uint64_t)_memcpy(t_c918, x0, (x0 + x0) << 0x2);  /* 0x100d8c950 */
    /* ldr x0, [x21 + 0x1f28] (untracked base) */
    uint64_t t_c958 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d8c958 */
    /* [x21 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8c960 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
L_100d8c968:;
    /* 0x100d8c96c: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8c970 */
    *(uint64_t *)(x0 + 0x4) = d9;  /* 0x100d8c974 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* [x21 + 0x1f20] = (x0 ^ 0x1) + (x0 & 0x1); (untracked base) */  /* 0x100d8c988 */
    *(uint64_t *)(x21 + 0xc40 + (dispatch_table_101dedbb8[(a0 > 0x26 ? 1 : 0)]) >> 0x10) = s8;  /* 0x100d8c98c */
    return t_c958;  /* 0x100d8c9ac */
}

// ---- 0x100d8c9b0..0x100d8d06c (431 insns) ----
uint64_t sub_100d8c9b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_cb04;
    uint64_t t_cb1c;
    uint64_t t_cf48;
    uint64_t t_cfe0;
    uint64_t t_d018;
    uint64_t t_d020;
L_100d8c9b0:;
    /* 0x100d8c9d0: fmov s8, s0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dedc18;  /* 0x100d8c9e4 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102081850)) == 0x0 ? 1 : 0);  /* 0x100d8c9fc */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d8ca10 */
    *(uint64_t *)(frame + 0xb0) = 0x3be;  /* 0x100d8ca18 */
    *(uint64_t *)(frame + 0xa4) = 0x101dedc28;  /* 0x100d8ca24 */
    *(uint64_t *)(frame + 0x94) = 0x101dedc38;  /* 0x100d8ca30 */
    *(uint64_t *)(frame + 0x84) = 0x101dedc48;  /* 0x100d8ca3c */
    *(uint64_t *)(frame + 0x74) = 0x101dedc58;  /* 0x100d8ca48 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d8ca4c */
    *(uint64_t *)(frame + 0x60) = 0x3ca;  /* 0x100d8ca54 */
    *(uint64_t *)(frame + 0x54) = 0x101dedc68;  /* 0x100d8ca60 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d8ca64 */
    *(uint64_t *)(frame + 0x40) = 0x3c7;  /* 0x100d8ca6c */
    *(uint64_t *)(frame + 0x34) = 0x101dedc78;  /* 0x100d8ca78 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d8ca7c */
    *(uint64_t *)(frame + 0x20) = 0x3c9;  /* 0x100d8ca84 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8ca88 */
    *(uint64_t *)(frame + 0x10) = 0x3ca;  /* 0x100d8ca8c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d8ca90 */
    *(uint64_t *)(frame + 0x0) = 0x3cb;  /* 0x100d8ca9c */
    if (((*(uint32_t *)(0x102081850)) == 0x0 ) goto L_100d8cb20;  /* 0x100d8caa4 */
    goto L_100d8caa8;  /* 0x100d8caa4 */
    *(uint64_t *)(0x102081850) = 0x1;  /* 0x100d8caac */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8cabc */
    if ((a0 > 0x26 ) goto L_100d8cf48;  /* 0x100d8cacc */
    goto L_100d8cad0;  /* 0x100d8cacc */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x1018ecca0 + a0)) & 0xffff == 0x802 ? 1 : 0);  /* 0x100d8cae8 */
    if (((*(uint32_t *)(0x1018ecca0 + a0)) & 0xffff == 0x802 ) goto L_100d8cf4c;  /* 0x100d8caf8 */
    goto L_100d8cafc;  /* 0x100d8caf8 */
    uint64_t t_cb04 = sub_100d8ab40(0x101dbb9f0, a1, a2, a3, a4, a5);  /* 0x100d8cb04 */
    *(uint64_t *)(frame + 0x80) = t_cb04;  /* 0x100d8cb08 */
    goto *(dispatch_101dedc48[t_cb04]);  /* table 101dedc48, 64 entries; first: 0x100d8d050, 0x100d8cb1c, 0x100d8cf7c, 0x100d8cf84, 0x100d8cfa4, 0x100d8cfb4 ... */  /* 0x100d8cb18 */
    uint64_t t_cb1c = sub_10183f638(t_cb04, a1, a2, a3, a4, a5);  /* 0x100d8cb1c */
    *(uint8_t *)(0x101dbb9f0) = (0x27 & ~ 0x64) | 0x40;  /* 0x100d8cb48 */
    *(uint8_t *)(0x101dbb9f0 + 0x1) = 0x61;  /* 0x100d8cb58 */
    *(uint8_t *)(0x101dbb9f0 + 0x2) = 0x6c;  /* 0x100d8cb70 */
    *(uint8_t *)(0x101dbb9f0 + 0x3) = 0x6d;  /* 0x100d8cb88 */
    *(uint8_t *)(0x101dbb9f0 + 0x4) = (0xb4 & ~ 0xb9) | 0x9 ^ 0x64;  /* 0x100d8cbac */
    *(uint8_t *)(0x101dbb9f0 + 0x5) = 0x7e;  /* 0x100d8cbc4 */
    *(uint8_t *)(0x101dbb9f0 + 0x6) = (0xa3 & ~ 0xa0) | 0x0 ^ 0x64;  /* 0x100d8cbe4 */
    *(uint8_t *)(0x101dbb9f0 + 0x7) = 0x31;  /* 0x100d8cbf8 */
    *(uint8_t *)(0x101dbb9f0 + 0x8) = (0x73 & ~ 0x23) | 0x0;  /* 0x100d8cc14 */
    *(uint8_t *)(0x101dbb9f0 + 0x9) = 0x75;  /* 0x100d8cc24 */
    *(uint8_t *)(0x101dbb9f0 + 0xa) = (0x6e | ~ 0xe2) & 0xf3;  /* 0x100d8cc40 */
    *(uint8_t *)(0x101dbb9f0 + 0xb) = 0x7a;  /* 0x100d8cc58 */
    *(uint8_t *)(0x101dbb9f0 + 0xc) = 0x57;  /* 0x100d8cc70 */
    *(uint8_t *)(0x101dbb9f0 + 0xd) = 0x55555574;  /* 0x100d8cc7c */
    *(uint8_t *)(0x101dbb9f0 + 0xe) = 0x8e & (0x75 | ~ 0xc);  /* 0x100d8cc9c */
    *(uint8_t *)(0x101dbb9f0 + 0xf) = (0x26 & ~ 0x4a) | 0x48;  /* 0x100d8ccb8 */
    *(uint8_t *)(0x101dbb9f0 + 0x10) = 0x7d;  /* 0x100d8cccc */
    *(uint8_t *)(0x101dbb9f0 + 0x11) = 0x56;  /* 0x100d8ccd8 */
    *(uint8_t *)(0x101dbb9f0 + 0x12) = 0x79;  /* 0x100d8ccec */
    *(uint8_t *)(0x101dbb9f0 + 0x13) = 0x72;  /* 0x100d8ccf8 */
    *(uint8_t *)(0x101dbb9f0 + 0x14) = 0x28;  /* 0x100d8cd08 */
    *(uint8_t *)(0x101dbb9f0 + 0x15) = 0x29;  /* 0x100d8cd18 */
    *(uint8_t *)(0x101dbb9f0 + 0x16) = 0x10;  /* 0x100d8cd30 */
    *(uint8_t *)(0x101dbb9f0 + 0x17) = 0x7f;  /* 0x100d8cd48 */
    *(uint8_t *)(0x101dbb9f0 + 0x18) = 0x71;  /* 0x100d8cd60 */
    *(uint8_t *)(0x101dbb9f0 + 0x19) = 0x72;  /* 0x100d8cd6c */
    *(uint8_t *)(0x101dbb9f0 + 0x1a) = 0x69;  /* 0x100d8cd7c */
    *(uint8_t *)(0x101dbb9f0 + 0x1b) = 0xffffff61;  /* 0x100d8cd88 */
    *(uint8_t *)(0x101dbb9f0 + 0x1c) = 0x6e;  /* 0x100d8cd98 */
    *(uint8_t *)(0x101dbb9f0 + 0x1d) = 0x74;  /* 0x100d8cda4 */
    *(uint8_t *)(0x101dbb9f0 + 0x1e) = (0x42 & ~ 0x62) | 0x20;  /* 0x100d8cdc0 */
    *(uint8_t *)(0x101dbb9f0 + 0x1f) = 0x77;  /* 0x100d8cdcc */
    *(uint8_t *)(0x101dbb9f0 + 0x20) = 0x92 | (0x6c & ~ 0xfa);  /* 0x100d8cde8 */
    *(uint8_t *)(0x101dbb9f0 + 0x21) = 0x74;  /* 0x100d8cdf4 */
    *(uint8_t *)(0x101dbb9f0 + 0x22) = 0x68;  /* 0x100d8ce04 */
    *(uint8_t *)(0x101dbb9f0 + 0x23) = 0xa8;  /* 0x100d8ce1c */
    *(uint8_t *)(0x101dbb9f0 + 0x24) = 0x77;  /* 0x100d8ce28 */
    *(uint8_t *)(0x101dbb9f0 + 0x25) = 0x72;  /* 0x100d8ce38 */
    *(uint8_t *)(0x101dbb9f0 + 0x26) = 0x6f;  /* 0x100d8ce50 */
    *(uint8_t *)(0x101dbb9f0 + 0x27) = 0x6e;  /* 0x100d8ce60 */
    *(uint8_t *)(0x101dbb9f0 + 0x28) = 0x67;  /* 0x100d8ce70 */
    *(uint8_t *)(0x101dbb9f0 + 0x29) = (0x93 & ~ 0xb3) | 0x20;  /* 0x100d8ce84 */
    *(uint8_t *)(0x101dbb9f0 + 0x2a) = (0x19 | ~ 0x92) & 0xf6;  /* 0x100d8cea0 */
    *(uint8_t *)(0x101dbb9f0 + 0x2b) = 0xffffffffffffffff;  /* 0x100d8ceb4 */
    *(uint8_t *)(0x101dbb9f0 + 0x2c) = (0x36 | ~ 0xb9) & 0xf9;  /* 0x100d8cecc */
    *(uint8_t *)(0x101dbb9f0 + 0x2d) = (0xa0 | ~ 0x3a) & 0x7f;  /* 0x100d8cee8 */
    *(uint8_t *)(0x101dbb9f0 + 0x2e) = (0xa & ~ 0x2b) | 0x21;  /* 0x100d8cf04 */
    *(uint8_t *)(0x101dbb9f0 + 0x2f) = 0x40;  /* 0x100d8cf1c */
    *(uint64_t *)(dispatch_table_101dedc48[t_cb04]) = 0x1;  /* 0x100d8cf24 */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8cf34 */
    if ((a0 > 0x26 ) goto L_100d8cf48;  /* 0x100d8cf44 */
    goto L_100d8cad0;  /* 0x100d8cf44 */
    uint64_t t_cf48 = sub_10183fd58(0x18, 0xd9, a2, a3, a4, a5);  /* 0x100d8cf48 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d8cf68 */
    if ((x0 == x0 ) goto L_100d8cf84;  /* 0x100d8cf78 */
    goto L_100d8cf7c;  /* 0x100d8cf78 */
    goto L_100d8d030;  /* 0x100d8cf80 */
L_100d8cf84:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8cf90 */
    if ((x0 == 0x0 ) goto L_100d8cfb4;  /* 0x100d8cfa0 */
    goto L_100d8cfa4;  /* 0x100d8cfa0 */
    goto L_100d8cfb8;  /* 0x100d8cfb0 */
L_100d8cfb4:;
L_100d8cfb8:;
    /* 0x100d8cfd0: smull x8, w8, w10 */
    /* 0x100d8cfdc: smaddl x0, w9, w10, x8 */
    uint64_t t_cfe0 = sub_100d7dc8c(t_cf48, 0xd9, a2, a3, a4, a5);  /* 0x100d8cfe0 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8cff4 */
    if ((x0 == 0x0 ) goto L_100d8d024;  /* 0x100d8d004 */
    goto L_100d8d008;  /* 0x100d8d004 */
    /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
    uint64_t t_d018 = (uint64_t)_memcpy(t_cfe0, x0, (x0 + x0) << 0x2);  /* 0x100d8d018 */
    /* ldr x0, [x21 + 0x1f28] (untracked base) */
    uint64_t t_d020 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d8d020 */
    /* [x21 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8d028 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
L_100d8d030:;
    /* 0x100d8d034: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8d038 */
    *(uint64_t *)(x0 + 0x4) = d9;  /* 0x100d8d03c */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* [x21 + 0x1f20] = x0 + 0x1; (untracked base) */  /* 0x100d8d048 */
    *(uint64_t *)((x21 + (dispatch_table_101dedc28[(a0 > 0x26 ? 1 : 0)])) + 0xc40 + 0x4) = s8;  /* 0x100d8d04c */
    return t_d020;  /* 0x100d8d068 */
}

// ---- 0x100d8d06c..0x100d8d78c (456 insns) ----
uint64_t sub_100d8d06c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_d1cc;
    uint64_t t_d1e4;
    uint64_t t_d64c;
    uint64_t t_d6e4;
    uint64_t t_d730;
    uint64_t t_d738;
    uint64_t v9_d1b8;
L_100d8d06c:;
    *(uint64_t *)(frame + 0xc4) = 0x101dedc88;  /* 0x100d8d0a4 */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102081854)) == 0x0 ? 1 : 0);  /* 0x100d8d0bc */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d8d0d0 */
    *(uint64_t *)(frame + 0xb0) = 0x3cd;  /* 0x100d8d0d8 */
    *(uint64_t *)(frame + 0xa4) = 0x101dedc98;  /* 0x100d8d0e4 */
    *(uint64_t *)(frame + 0x94) = 0x101dedca8;  /* 0x100d8d0f0 */
    *(uint64_t *)(frame + 0x84) = 0x101dedcb8;  /* 0x100d8d0fc */
    *(uint64_t *)(frame + 0x74) = 0x101dedcc8;  /* 0x100d8d108 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d8d10c */
    *(uint64_t *)(frame + 0x60) = 0x3d9;  /* 0x100d8d114 */
    *(uint64_t *)(frame + 0x54) = 0x101dedcd8;  /* 0x100d8d120 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d8d124 */
    *(uint64_t *)(frame + 0x40) = 0x3d6;  /* 0x100d8d12c */
    *(uint64_t *)(frame + 0x34) = 0x101dedce8;  /* 0x100d8d138 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d8d13c */
    *(uint64_t *)(frame + 0x20) = 0x3d8;  /* 0x100d8d144 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d8d148 */
    *(uint64_t *)(frame + 0x10) = 0x3d9;  /* 0x100d8d14c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d8d150 */
    *(uint64_t *)(frame + 0x0) = 0x3da;  /* 0x100d8d15c */
    if (((*(uint32_t *)(0x102081854)) == 0x0 ) goto L_100d8d1e8;  /* 0x100d8d164 */
    goto L_100d8d168;  /* 0x100d8d164 */
    *(uint64_t *)(0x102081854) = 0x1;  /* 0x100d8d16c */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8d17c */
    if ((a0 > 0x26 ) goto L_100d8d64c;  /* 0x100d8d18c */
    goto L_100d8d190;  /* 0x100d8d18c */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x1018ecca0 + a0)) + (*(uint32_t *)(0x1018ecca0 + a0)) | 0xffff == 0x801 ? 1 : 0);  /* 0x100d8d1b0 */
    uint64_t v9_d1b8 = dispatch_table_101dedca8[((*(uint32_t *)(0x1018ecca0 + a0)) + (*(uint32_t *)(0x1018ecca0 + a0)) | 0xffff == 0x801 ? 1 : 0)];  /* 0x100d8d1b8 */
    goto *(v9_d1b8);  /* unresolved indirect jump */  /* 0x100d8d1c0 */
    uint64_t t_d1cc = sub_100d8ab40(0x101dbba50, a1, a2, a3, a4, a5);  /* 0x100d8d1cc */
    *(uint64_t *)(frame + 0x80) = t_d1cc;  /* 0x100d8d1d0 */
    goto *(dispatch_101dedcb8[t_d1cc]);  /* table 101dedcb8, 64 entries; first: 0x100d8d76c, 0x100d8d1e4, 0x100d8d680, 0x100d8d688, 0x100d8d6a8, 0x100d8d6b8 ... */  /* 0x100d8d1e0 */
    uint64_t t_d1e4 = sub_10184030c(t_d1cc, a1, a2, a3, a4, a5);  /* 0x100d8d1e4 */
    *(uint8_t *)(0x101dbba50) = 0xa8 | (0x17 & ~ 0xab);  /* 0x100d8d214 */
    *(uint8_t *)(0x101dbba50 + 0x1) = 0x7;  /* 0x100d8d22c */
    *(uint8_t *)(0x101dbba50 + 0x2) = (0x72 & ~ 0x97) | 0x85 ^ 0x89;  /* 0x100d8d250 */
    *(uint8_t *)(0x101dbba50 + 0x3) = 0x7c;  /* 0x100d8d264 */
    *(uint8_t *)(0x101dbba50 + 0x4) = 0x69;  /* 0x100d8d274 */
    *(uint8_t *)(0x101dbba50 + 0x5) = 0x6e;  /* 0x100d8d284 */
    *(uint8_t *)(0x101dbba50 + 0x6) = 0x67;  /* 0x100d8d298 */
    *(uint8_t *)(0x101dbba50 + 0x7) = 0x20;  /* 0x100d8d2a8 */
    *(uint8_t *)(0x101dbba50 + 0x8) = 0xffffffab;  /* 0x100d8d2c4 */
    *(uint8_t *)(0x101dbba50 + 0x9) = 0x77;  /* 0x100d8d2dc */
    *(uint8_t *)(0x101dbba50 + 0xa) = 0x77;  /* 0x100d8d2f4 */
    *(uint8_t *)(0x101dbba50 + 0xb) = 0xfffffffffffffffb;  /* 0x100d8d308 */
    *(uint8_t *)(0x101dbba50 + 0xc) = 0x53;  /* 0x100d8d318 */
    *(uint8_t *)(0x101dbba50 + 0xd) = 0x74;  /* 0x100d8d328 */
    *(uint8_t *)(0x101dbba50 + 0xe) = 0x79;  /* 0x100d8d338 */
    *(uint8_t *)(0x101dbba50 + 0xf) = 0x6c;  /* 0x100d8d348 */
    *(uint8_t *)(0x101dbba50 + 0x10) = 0xaaaaaa65;  /* 0x100d8d354 */
    *(uint8_t *)(0x101dbba50 + 0x11) = (0x35 & ~ 0xb6) | 0x82 ^ 0xd5;  /* 0x100d8d378 */
    *(uint8_t *)(0x101dbba50 + 0x12) = 0x61;  /* 0x100d8d38c */
    *(uint8_t *)(0x101dbba50 + 0x13) = 0x7a;  /* 0x100d8d3a0 */
    *(uint8_t *)(0x101dbba50 + 0x14) = 0x2e;  /* 0x100d8d3b4 */
    *(uint8_t *)(0x101dbba50 + 0x15) = (0xda & ~ 0xf3) | 0x21;  /* 0x100d8d3d0 */
    *(uint8_t *)(0x101dbba50 + 0x16) = 0x38;  /* 0x100d8d3e4 */
    *(uint8_t *)(0x101dbba50 + 0x17) = 0xffffffffffffffff;  /* 0x100d8d3f8 */
    *(uint8_t *)(0x101dbba50 + 0x18) = 0x75;  /* 0x100d8d40c */
    *(uint8_t *)(0x101dbba50 + 0x19) = 0x72;  /* 0x100d8d41c */
    *(uint8_t *)(0x101dbba50 + 0x1a) = 0x69;  /* 0x100d8d42c */
    *(uint8_t *)(0x101dbba50 + 0x1b) = 0x61;  /* 0x100d8d43c */
    *(uint8_t *)(0x101dbba50 + 0x1c) = 0xfb & (0x94 | ~ 0xfa);  /* 0x100d8d45c */
    *(uint8_t *)(0x101dbba50 + 0x1d) = 0x74;  /* 0x100d8d46c */
    *(uint8_t *)(0x101dbba50 + 0x1e) = 0x3a;  /* 0x100d8d484 */
    *(uint8_t *)(0x101dbba50 + 0x1f) = 0xf4;  /* 0x100d8d4a0 */
    *(uint8_t *)(0x101dbba50 + 0x20) = (0x48 | ~ 0xde) & 0xff;  /* 0x100d8d4bc */
    *(uint8_t *)(0x101dbba50 + 0x21) = 0x44444474;  /* 0x100d8d4c8 */
    *(uint8_t *)(0x101dbba50 + 0x22) = 0x3d;  /* 0x100d8d4e0 */
    *(uint8_t *)(0x101dbba50 + 0x23) = (0x19 & ~ 0x39) | 0x20;  /* 0x100d8d4f8 */
    *(uint8_t *)(0x101dbba50 + 0x24) = (0x9c & ~ 0xeb) | 0x63;  /* 0x100d8d514 */
    *(uint8_t *)(0x101dbba50 + 0x25) = 0x8f & (0x7d | ~ 0xf);  /* 0x100d8d534 */
    *(uint8_t *)(0x101dbba50 + 0x26) = 0x7f;  /* 0x100d8d548 */
    *(uint8_t *)(0x101dbba50 + 0x27) = 0x95 & (0xfa | ~ 0x94);  /* 0x100d8d568 */
    /* 0x100d8d578: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101dbba50 + 0x28) = (0xfc & ~ 0x97) ^ 0xc;  /* 0x100d8d580 */
    *(uint8_t *)(0x101dbba50 + 0x29) = 0xcf;  /* 0x100d8d5a0 */
    *(uint8_t *)(0x101dbba50 + 0x2a) = (0x42 & ~ 0x36) | 0x34;  /* 0x100d8d5bc */
    *(uint8_t *)(0x101dbba50 + 0x2b) = 0x7b;  /* 0x100d8d5d4 */
    *(uint8_t *)(0x101dbba50 + 0x2c) = 0x70;  /* 0x100d8d5e0 */
    *(uint8_t *)(0x101dbba50 + 0x2d) = 0x65;  /* 0x100d8d5f0 */
    *(uint8_t *)(0x101dbba50 + 0x2e) = 0x21;  /* 0x100d8d600 */
    *(uint8_t *)(0x101dbba50 + 0x2f) = (0xa1 & ~ 0x20) | 0x0 ^ 0xffffff81;  /* 0x100d8d620 */
    *(uint64_t *)(dispatch_table_101dedcb8[t_d1cc]) = 0x1;  /* 0x100d8d628 */
    *(uint64_t *)(frame + 0xa0) = (a0 > 0x26 ? 1 : 0);  /* 0x100d8d638 */
    if ((a0 > 0x26 ) goto L_100d8d64c;  /* 0x100d8d648 */
    goto L_100d8d190;  /* 0x100d8d648 */
    uint64_t t_d64c = sub_101840a00(t_d1e4, a1, a2, a3, a4, a5);  /* 0x100d8d64c */
    /* ldr w8, [x22 + 0x1f20] (untracked base) */
    /* ldr w9, [x22 + 0x1f24] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d8d66c */
    if ((x0 == x0 ) goto L_100d8d688;  /* 0x100d8d67c */
    goto L_100d8d680;  /* 0x100d8d67c */
    goto L_100d8d748;  /* 0x100d8d684 */
L_100d8d688:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8d694 */
    if ((x0 == 0x0 ) goto L_100d8d6b8;  /* 0x100d8d6a4 */
    goto L_100d8d6a8;  /* 0x100d8d6a4 */
    goto L_100d8d6bc;  /* 0x100d8d6b4 */
L_100d8d6b8:;
L_100d8d6bc:;
    /* 0x100d8d6e0: smaddl x0, w8, w10, x9 */
    uint64_t t_d6e4 = sub_100d7dc8c(t_d64c, a1, a2, a3, a4, a5);  /* 0x100d8d6e4 */
    /* ldr x1, [x22 + 0x1f28] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d8d6f8 */
    if ((x0 == 0x0 ) goto L_100d8d73c;  /* 0x100d8d708 */
    goto L_100d8d70c;  /* 0x100d8d708 */
    /* ldrsw x8, [x22 + 0x1f20] (untracked base) */
    /* 0x100d8d71c: smull x9, w9, w10 */
    /* 0x100d8d728: smaddl x2, w8, w10, x9 */
    uint64_t t_d730 = (uint64_t)_memcpy(t_d6e4, x0, a2);  /* 0x100d8d730 */
    /* ldr x0, [x22 + 0x1f28] (untracked base) */
    uint64_t t_d738 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8d738 */
    /* [x22 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8d740 */
    /* ldr w8, [x22 + 0x1f20] (untracked base) */
L_100d8d748:;
    /* 0x100d8d74c: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8d750 */
    *(uint64_t *)(x0 + 0x4) = d8;  /* 0x100d8d754 */
    /* ldr w8, [x22 + 0x1f20] (untracked base) */
    /* [x22 + 0x1f20] = x0 + 0x1; (untracked base) */  /* 0x100d8d760 */
    *(uint64_t *)(x22 + 0xc40 + (dispatch_table_101dedc98[(a0 > 0x26 ? 1 : 0)]) >> 0x10) = *(uint64_t *)(a1);  /* 0x100d8d768 */
    return t_d738;  /* 0x100d8d788 */
}

// ---- 0x100d8d78c..0x100d8dd90 (385 insns) ----
uint64_t sub_100d8d78c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_dbf8;
    uint64_t t_dd84;
    uint64_t t_dd88;
    uint64_t t_dd8c;
    uint64_t v0_dd20;
    uint64_t v10_dc60;
    uint64_t v10_dd24;
    uint64_t v10_dd50;
    uint64_t v10_dd6c;
    uint64_t v11_dc78;
    uint64_t v11_dca4;
    uint64_t v12_dd00;
    uint64_t v17_dd10;
    uint64_t v17_dd34;
    uint64_t v8_dd18;
    uint64_t v9_dbe4;
    uint64_t v9_dc24;
L_100d8d78c:;
    *(uint64_t *)(frame + 0xf0) = 0x101dedcf8;  /* 0x100d8d7b0 */
    *(uint64_t *)(frame + 0xec) = ((*(uint32_t *)(0x102081858)) == 0x0 ? 1 : 0);  /* 0x100d8d7d0 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100d8d7dc */
    *(uint64_t *)(frame + 0xdc) = 0x3dc;  /* 0x100d8d7e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101dedd08;  /* 0x100d8d7f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101dedd18;  /* 0x100d8d7fc */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100d8d800 */
    *(uint64_t *)(frame + 0xac) = 0x3e0;  /* 0x100d8d808 */
    *(uint64_t *)(frame + 0xa0) = 0x101dedd28;  /* 0x100d8d814 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100d8d818 */
    *(uint64_t *)(frame + 0x8c) = 0x3e2;  /* 0x100d8d820 */
    *(uint64_t *)(frame + 0x80) = 0x101dedd38;  /* 0x100d8d82c */
    *(uint64_t *)(frame + 0x70) = 0x101dedd48;  /* 0x100d8d838 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100d8d83c */
    *(uint64_t *)(frame + 0x5c) = 0x3e7;  /* 0x100d8d844 */
    *(uint64_t *)(frame + 0x50) = 0x101dedd58;  /* 0x100d8d850 */
    *(uint64_t *)(frame + 0x40) = 0x101dedd68;  /* 0x100d8d85c */
    *(uint64_t *)(frame + 0x30) = 0x101dedd78;  /* 0x100d8d868 */
    *(uint64_t *)(frame + 0x20) = 0x101dd9c30;  /* 0x100d8d86c */
    *(uint64_t *)(frame + 0x1c) = 0x3ec;  /* 0x100d8d874 */
    *(uint64_t *)(frame + 0x10) = 0x101dd9c30;  /* 0x100d8d878 */
    *(uint64_t *)(frame + 0xc) = 0x3ec;  /* 0x100d8d87c */
    *(uint64_t *)(frame + 0x0) = 0x101dedd88;  /* 0x100d8d88c */
    if (((*(uint32_t *)(0x102081858)) == 0x0 ) goto L_100d8d8e8;  /* 0x100d8d894 */
    goto L_100d8d898;  /* 0x100d8d894 */
    *(uint64_t *)(0x102081858) = 0x1;  /* 0x100d8d89c */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20)) < a0 ? 1 : 0);  /* 0x100d8d8b8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20)) < a0 ) goto L_100d8dbf0;  /* 0x100d8d8c8 */
    goto L_100d8d8cc;  /* 0x100d8d8c8 */
    *(uint64_t *)(frame + 0x9c) = (a0 > 0x0 ? 1 : 0);  /* 0x100d8d8d4 */
    if ((a0 > 0x0 ) goto L_100d8dc48;  /* 0x100d8d8e4 */
    goto L_100d8dc34;  /* 0x100d8d8e4 */
    *(uint8_t *)(0x101dbbab0) = 0x43;  /* 0x100d8d904 */
    /* 0x100d8d914: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dbbab0 + 0x1) = 0x80 & ~ 0x1e;  /* 0x100d8d91c */
    *(uint8_t *)(0x101dbbab0 + 0x2) = (0x54 & ~ 0x38) | 0x28;  /* 0x100d8d938 */
    *(uint8_t *)(0x101dbbab0 + 0x3) = 0x6c;  /* 0x100d8d948 */
    *(uint8_t *)(0x101dbbab0 + 0x4) = 0xffffff69;  /* 0x100d8d954 */
    *(uint8_t *)(0x101dbbab0 + 0x5) = 0x93 & (0x7d | ~ 0x13);  /* 0x100d8d974 */
    *(uint8_t *)(0x101dbbab0 + 0x6) = 0x67;  /* 0x100d8d980 */
    *(uint8_t *)(0x101dbbab0 + 0x7) = 0x20;  /* 0x100d8d990 */
    *(uint8_t *)(0x101dbbab0 + 0x8) = 0x30;  /* 0x100d8d9ac */
    *(uint8_t *)(0x101dbbab0 + 0x9) = 0x68;  /* 0x100d8d9c4 */
    *(uint8_t *)(0x101dbbab0 + 0xa) = (0x5d & ~ 0x2d) | 0x20;  /* 0x100d8d9e0 */
    *(uint8_t *)(0x101dbbab0 + 0xb) = 0xffffff53;  /* 0x100d8d9ec */
    *(uint8_t *)(0x101dbbab0 + 0xc) = 0x74;  /* 0x100d8d9fc */
    *(uint8_t *)(0x101dbbab0 + 0xd) = 0x79;  /* 0x100d8da0c */
    *(uint8_t *)(0x101dbbab0 + 0xe) = 0x6c;  /* 0x100d8da18 */
    *(uint8_t *)(0x101dbbab0 + 0xf) = 0xaaaaaa65;  /* 0x100d8da24 */
    *(uint8_t *)(0x101dbbab0 + 0x10) = 0x56;  /* 0x100d8da34 */
    *(uint8_t *)(0x101dbbab0 + 0x11) = 0xde & (0xb5 | ~ 0xd4);  /* 0x100d8da54 */
    *(uint8_t *)(0x101dbbab0 + 0x12) = (0x34 | ~ 0xb9) & 0xfb;  /* 0x100d8da6c */
    *(uint8_t *)(0x101dbbab0 + 0x13) = 0x28;  /* 0x100d8da7c */
    *(uint8_t *)(0x101dbbab0 + 0x14) = 0xffffff29;  /* 0x100d8da88 */
    *(uint8_t *)(0x101dbbab0 + 0x15) = 0x20;  /* 0x100d8da94 */
    *(uint8_t *)(0x101dbbab0 + 0x16) = 0x74;  /* 0x100d8daa0 */
    *(uint8_t *)(0x101dbbab0 + 0x17) = (0x27 & ~ 0x48) | 0x48;  /* 0x100d8dabc */
    *(uint8_t *)(0x101dbbab0 + 0x18) = 0x7f;  /* 0x100d8dad0 */
    *(uint8_t *)(0x101dbbab0 + 0x19) = 0x20;  /* 0x100d8dae0 */
    *(uint8_t *)(0x101dbbab0 + 0x1a) = 0x6d;  /* 0x100d8daf0 */
    *(uint8_t *)(0x101dbbab0 + 0x1b) = (0xa & ~ 0x6b) | 0x61;  /* 0x100d8db0c */
    *(uint8_t *)(0x101dbbab0 + 0x1c) = 0x6e;  /* 0x100d8db1c */
    *(uint8_t *)(0x101dbbab0 + 0x1d) = 0x79;  /* 0x100d8db2c */
    *(uint8_t *)(0x101dbbab0 + 0x1e) = 0x20;  /* 0x100d8db3c */
    *(uint8_t *)(0x101dbbab0 + 0x1f) = 0x74;  /* 0x100d8db4c */
    /* 0x100d8db58: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101dbbab0 + 0x20) = 0x95;  /* 0x100d8db5c */
    *(uint8_t *)(0x101dbbab0 + 0x21) = 0x6d;  /* 0x100d8db6c */
    *(uint8_t *)(0x101dbbab0 + 0x22) = 0x65;  /* 0x100d8db7c */
    *(uint8_t *)(0x101dbbab0 + 0x23) = (0x56 & ~ 0x25) | 0x21;  /* 0x100d8db98 */
    *(uint8_t *)(0x101dbbab0 + 0x24) = 0x21;  /* 0x100d8dba8 */
    *(uint8_t *)(0x101dbbab0 + 0x25) = 0x0;  /* 0x100d8dbb8 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20)) = 0x1;  /* 0x100d8dbc0 */
    *(uint64_t *)(frame + 0xcc) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) < a0 ? 1 : 0);  /* 0x100d8dbdc */
    uint64_t v9_dbe4 = dispatch_table_101dedd08[((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) < a0 ? 1 : 0)];  /* 0x100d8dbe4 */
    goto *(v9_dbe4);  /* unresolved indirect jump */  /* 0x100d8dbec */
    uint64_t t_dbf8 = sub_100d8ab40(0x101dbbab0, a1, a2, a3, a4, a5);  /* 0x100d8dbf8 */
    *(uint64_t *)(frame + 0xbc) = t_dbf8;  /* 0x100d8dbfc */
    goto *(dispatch_101dedd18[t_dbf8]);  /* table 101dedd18, 64 entries; first: 0x100d8dc10, 0x100d8dd8c, 0x100d8dc34, 0x100d8dc48, 0x100d8dc6c, 0x100d8dd84 ... */  /* 0x100d8dc0c */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) > 0x0 ? 1 : 0);  /* 0x100d8dc1c */
    uint64_t v9_dc24 = dispatch_table_101dedd28[((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) > 0x0 ? 1 : 0)];  /* 0x100d8dc24 */
    goto *(v9_dc24);  /* unresolved indirect jump */  /* 0x100d8dc30 */
    return *(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20);  /* 0x100d8dc44 */
    *(uint64_t *)(frame + 0x1ac) = ((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) < 0x1 ? 1 : 0);  /* 0x100d8dc58 */
    uint64_t v10_dc60 = dispatch_table_101dedd38[((*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) < 0x1 ? 1 : 0)];  /* 0x100d8dc60 */
    goto *(v10_dc60);  /* unresolved indirect jump */  /* 0x100d8dc68 */
    /* 0x100d8dc74: umaddl x10, w8, w11, x10 */
    uint64_t v11_dc78 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0xc);  /* 0x100d8dc78 */
    *(uint64_t *)(frame + 0x19c) = (v11_dc78 > 0x26 ? 1 : 0);  /* 0x100d8dc84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a0)) + (v11_dc78 > 0x26 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8dc94 */
    uint64_t v11_dca4 = (*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + (-4832) + (*(uint32_t *)(0x1018ecca0 + v11_dc78));  /* 0x100d8dca4 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff < 0x802 ? 1 : 0);  /* 0x100d8dcb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff < 0x802 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8dcc8 */
    *(uint64_t *)(frame + 0x16c) = ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff == 0x802 ? 1 : 0);  /* 0x100d8dcd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff == 0x802 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8dce4 */
    *(uint64_t *)(v11_dca4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x8);  /* 0x100d8dcec */
    *(uint64_t *)(v11_dca4 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4);  /* 0x100d8dcf4 */
    goto L_100d8dd18;  /* 0x100d8dcf8 */
L_100d8dcfc:;
    uint64_t v12_dd00 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff == 0x802 ? 1 : 0))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd00 */
    *(uint64_t *)(frame + 0x15c) = v12_dd00;  /* 0x100d8dd04 */
    uint64_t v17_dd10 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4);  /* 0x100d8dd10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + v12_dd00));  /* unresolved indirect jump */  /* 0x100d8dd14 */
L_100d8dd18:;
    uint64_t v8_dd18 = (*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4));  /* 0x100d8dd18 */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20) = v8_dd18;  /* 0x100d8dd1c */
    uint64_t v0_dd20 = (*(uint32_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20)) subs (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4));  /* 0x100d8dd20 */
    uint64_t v10_dd24 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff == 0x802 ? 1 : 0))) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd24 */
    *(uint64_t *)(frame + 0x12c) = v10_dd24;  /* 0x100d8dd28 */
    uint64_t v17_dd34 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4);  /* 0x100d8dd34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24));  /* unresolved indirect jump */  /* 0x100d8dd38 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24)) + -0x8);  /* 0x100d8dd40 */
    *(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20) = v8_dd18 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24)) + -0x8));  /* 0x100d8dd48 */
    uint64_t v10_dd50 = ((*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + ((*(uint32_t *)(0x1018ecca0 + v11_dc78)) & 0xffff == 0x802 ? 1 : 0))) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((dispatch_table_101dedd28[(a0 > 0x0 ? 1 : 0)]) + 0x6a0)) + 0x1f20 + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd50 */
    *(uint64_t *)(frame + 0x12c) = v10_dd50;  /* 0x100d8dd54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd50));  /* unresolved indirect jump */  /* 0x100d8dd64 */
    uint64_t v10_dd6c = ((v8_dd18 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24)) + -0x8))) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24)) + -0x8)) ? 1 : 0);  /* 0x100d8dd6c */
    *(uint64_t *)(frame + 0x1ac) = v10_dd6c;  /* 0x100d8dd70 */
    goto *(dispatch_101dedd38[v10_dd6c]);  /* table 101dedd38, 64 entries; first: 0x100d8dc6c, 0x100d8dd84, 0x100d8dc98, 0x100d8dd88, 0x100d8dccc, 0x100d8dcfc ... */  /* 0x100d8dd80 */
    uint64_t t_dd84 = sub_101841584(v0_dd20 subs (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + v10_dd24)) + -0x8)), a1, a2, a3, a4, a5);  /* 0x100d8dd84 */
    uint64_t t_dd88 = sub_101840fa4(t_dd84, a1, a2, a3, a4, a5);  /* 0x100d8dd88 */
    uint64_t t_dd8c = sub_1018417dc(t_dd88, a1, a2, a3, a4, a5);  /* 0x100d8dd8c */
}

// ---- 0x100d8dd90..0x100d9219c (4355 insns) ----
uint64_t sub_100d8dd90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_203c;
L_100d8dd90:;
    *(uint64_t *)(frame + 0x28) = 0x101dedd98;  /* 0x100d8ddbc */
    *(uint64_t *)(frame + 0x24) = ((*(uint32_t *)(0x10208185c)) == 0x0 ? 1 : 0);  /* 0x100d8ddd4 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d8dde8 */
    *(uint64_t *)(frame + 0x14) = 0x3ef;  /* 0x100d8ddf0 */
    *(uint64_t *)(frame + 0x8) = 0x101dedda8;  /* 0x100d8ddfc */
    if (((*(uint32_t *)(0x10208185c)) == 0x0 ) goto L_100d8de08;  /* 0x100d8de04 */
    goto L_100d91fec;  /* 0x100d8de04 */
    *(uint8_t *)(0x101dbc278) = 0x42;  /* 0x100d8de24 */
    *(uint8_t *)(0x101dbc278 + 0x1) = 0x77;  /* 0x100d8de38 */
    *(uint8_t *)(0x101dbc278 + 0x2) = 0x74;  /* 0x100d8de4c */
    *(uint8_t *)(0x101dbc278 + 0x3) = 0x74;  /* 0x100d8de5c */
    *(uint8_t *)(0x101dbc278 + 0x4) = 0x6f;  /* 0x100d8de70 */
    *(uint8_t *)(0x101dbc278 + 0x5) = 0x7e;  /* 0x100d8de8c */
    *(uint8_t *)(0x101dbc278 + 0x6) = 0x41;  /* 0x100d8de9c */
    *(uint8_t *)(0x101dbc278 + 0x7) = 0x14;  /* 0x100d8deb4 */
    *(uint8_t *)(0x101dbc278 + 0x8) = 0x74;  /* 0x100d8dec0 */
    *(uint8_t *)(0x101dbc278 + 0x9) = (0x2e & ~ 0x47) | 0x41;  /* 0x100d8dee0 */
    *(uint8_t *)(0x101dbc278 + 0xa) = 0x7e;  /* 0x100d8def8 */
    *(uint8_t *)(0x101dbc278 + 0xb) = 0x65;  /* 0x100d8df08 */
    *(uint8_t *)(0x101dbc278 + 0xc) = 0x0;  /* 0x100d8df18 */
    *(uint8_t *)(0x101dbc25d) = (0x59 | ~ 0xe4) & 0xe6;  /* 0x100d8df44 */
    *(uint8_t *)(0x101dbc25d + 0x1) = 0x75;  /* 0x100d8df54 */
    *(uint8_t *)(0x101dbc25d + 0x2) = 0x75;  /* 0x100d8df68 */
    *(uint8_t *)(0x101dbc25d + 0x3) = 0x74;  /* 0x100d8df78 */
    *(uint8_t *)(0x101dbc25d + 0x4) = 0x6f;  /* 0x100d8df90 */
    *(uint8_t *)(0x101dbc25d + 0x5) = 0x6e;  /* 0x100d8df9c */
    *(uint8_t *)(0x101dbc25d + 0x6) = 0x48;  /* 0x100d8dfac */
    *(uint8_t *)(0x101dbc25d + 0x7) = 0x6f;  /* 0x100d8dfbc */
    *(uint8_t *)(0x101dbc25d + 0x8) = 0xffffff76;  /* 0x100d8dfc8 */
    *(uint8_t *)(0x101dbc25d + 0x9) = 0xbb & (0xdc | ~ 0xb9);  /* 0x100d8dfe8 */
    *(uint8_t *)(0x101dbc25d + 0xa) = 0xffffff72;  /* 0x100d8dff4 */
    *(uint8_t *)(0x101dbc25d + 0xb) = 0x65;  /* 0x100d8e008 */
    *(uint8_t *)(0x101dbc25d + 0xc) = 0x64;  /* 0x100d8e018 */
    *(uint8_t *)(0x101dbc25d + 0xd) = (0x16 & ~ 0x16) | 0x0;  /* 0x100d8e03c */
    *(uint8_t *)(0x101dbc248) = 0x77777742;  /* 0x100d8e058 */
    *(uint8_t *)(0x101dbc248 + 0x1) = 0x7f;  /* 0x100d8e06c */
    *(uint8_t *)(0x101dbc248 + 0x2) = 0x7f;  /* 0x100d8e084 */
    *(uint8_t *)(0x101dbc248 + 0x3) = 0x8a | (0x35 & ~ 0xbe);  /* 0x100d8e0a4 */
    *(uint8_t *)(0x101dbc248 + 0x4) = 0xffffff6f;  /* 0x100d8e0b0 */
    *(uint8_t *)(0x101dbc248 + 0x5) = 0x6e;  /* 0x100d8e0c4 */
    *(uint8_t *)(0x101dbc248 + 0x6) = 0xcb | (0x34 & ~ 0xcb);  /* 0x100d8e0ec */
    *(uint8_t *)(0x101dbc190) = 0x42;  /* 0x100d8e120 */
    *(uint8_t *)(0x101dbc190 + 0x1) = 0x9c & (0x6f | ~ 0xc);  /* 0x100d8e140 */
    *(uint8_t *)(0x101dbc190 + 0x2) = (0xd5 | ~ 0x58) & 0x7a;  /* 0x100d8e15c */
    *(uint8_t *)(0x101dbc190 + 0x3) = 0x6f;  /* 0x100d8e16c */
    *(uint8_t *)(0x101dbc190 + 0x4) = 0x6e;  /* 0x100d8e180 */
    *(uint8_t *)(0x101dbc190 + 0x5) = 0x6c;  /* 0x100d8e194 */
    *(uint8_t *)(0x101dbc190 + 0x6) = 0x62;  /* 0x100d8e1a0 */
    *(uint8_t *)(0x101dbc190 + 0x7) = 0x61;  /* 0x100d8e1ac */
    *(uint8_t *)(0x101dbc190 + 0x8) = 0x72;  /* 0x100d8e1c0 */
    *(uint8_t *)(0x101dbc190 + 0x9) = 0x47;  /* 0x100d8e1d0 */
    *(uint8_t *)(0x101dbc190 + 0xa) = 0xffffff72;  /* 0x100d8e1dc */
    *(uint8_t *)(0x101dbc190 + 0xb) = (0x75 & ~ 0x6a) | 0xa ^ 0x7e;  /* 0x100d8e1fc */
    /* 0x100d8e208: bfxil w12, w8, #0, #6 */
    *(uint8_t *)(0x101dbc190 + 0xc) = 0xa2;  /* 0x100d8e20c */
    *(uint8_t *)(0x101dbc190 + 0xd) = (0x13 & ~ 0x5b) | 0x48;  /* 0x100d8e22c */
    *(uint8_t *)(0x101dbc190 + 0xe) = 0x6f;  /* 0x100d8e238 */
    *(uint8_t *)(0x101dbc190 + 0xf) = 0x76;  /* 0x100d8e248 */
    *(uint8_t *)(0x101dbc190 + 0x10) = 0x2 | (0xb9 & ~ 0x23);  /* 0x100d8e268 */
    *(uint8_t *)(0x101dbc190 + 0x11) = 0x72;  /* 0x100d8e278 */
    *(uint8_t *)(0x101dbc190 + 0x12) = (0x7d & ~ 0x18) | 0x0;  /* 0x100d8e290 */
    *(uint8_t *)(0x101dbc190 + 0x13) = 0x9b & (0xe4 | ~ 0x80);  /* 0x100d8e2b4 */
    *(uint8_t *)(0x101dbc190 + 0x14) = 0xffffff00;  /* 0x100d8e2c0 */
    *(uint8_t *)(0x101dbc15b) = 0x5b;  /* 0x100d8e2e4 */
    *(uint8_t *)(0x101dbc15b + 0x1) = 0x63;  /* 0x100d8e2f0 */
    *(uint8_t *)(0x101dbc15b + 0x2) = 0x72;  /* 0x100d8e304 */
    *(uint8_t *)(0x101dbc15b + 0x3) = 0x6f;  /* 0x100d8e314 */
    *(uint8_t *)(0x101dbc15b + 0x4) = 0xeeeeee6c;  /* 0x100d8e320 */
    *(uint8_t *)(0x101dbc15b + 0x5) = (0xb0 & ~ 0xdc) | 0x4c;  /* 0x100d8e338 */
    *(uint8_t *)(0x101dbc15b + 0x6) = 0x73;  /* 0x100d8e34c */
    *(uint8_t *)(0x101dbc15b + 0x7) = 0x9c | (0x62 & ~ 0xfc);  /* 0x100d8e36c */
    *(uint8_t *)(0x101dbc15b + 0x8) = 0xbf & (0xc4 | ~ 0xb6);  /* 0x100d8e390 */
    *(uint8_t *)(0x101dbc15b + 0x9) = (0xd & ~ 0x4a) | 0x42;  /* 0x100d8e3ac */
    *(uint8_t *)(0x101dbc15b + 0xa) = 0x72;  /* 0x100d8e3b8 */
    *(uint8_t *)(0x101dbc15b + 0xb) = 0x71;  /* 0x100d8e3d4 */
    *(uint8_t *)(0x101dbc15b + 0xc) = (0x8a & ~ 0xe8) | 0x60;  /* 0x100d8e3ec */
    *(uint8_t *)(0x101dbc15b + 0xd) = 0x0;  /* 0x100d8e3f8 */
    *(uint8_t *)(0x101dbc110) = 0x5f;  /* 0x100d8e41c */
    *(uint8_t *)(0x101dbc110 + 0x1) = 0x69;  /* 0x100d8e428 */
    *(uint8_t *)(0x101dbc110 + 0x2) = 0x3 | (0x8c & ~ 0x7);  /* 0x100d8e450 */
    *(uint8_t *)(0x101dbc110 + 0x3) = 0x6d;  /* 0x100d8e464 */
    *(uint8_t *)(0x101dbc110 + 0x4) = 0x65;  /* 0x100d8e474 */
    *(uint8_t *)(0x101dbc110 + 0x5) = 0x42;  /* 0x100d8e484 */
    *(uint8_t *)(0x101dbc110 + 0x6) = 0x77;  /* 0x100d8e498 */
    *(uint8_t *)(0x101dbc110 + 0x7) = 0x43;  /* 0x100d8e4a8 */
    *(uint8_t *)(0x101dbc110 + 0x8) = 0x6f;  /* 0x100d8e4b4 */
    *(uint8_t *)(0x101dbc110 + 0x9) = 0x6c;  /* 0x100d8e4c8 */
    *(uint8_t *)(0x101dbc110 + 0xa) = 0x7f;  /* 0x100d8e4dc */
    *(uint8_t *)(0x101dbc110 + 0xb) = (0x2c & ~ 0x4d) | 0x41;  /* 0x100d8e4f8 */
    *(uint8_t *)(0x101dbc110 + 0xc) = 0x70;  /* 0x100d8e504 */
    *(uint8_t *)(0x101dbc110 + 0xd) = 0xdc & (0xab | ~ 0xd8);  /* 0x100d8e524 */
    *(uint8_t *)(0x101dbc110 + 0xe) = (0x40 & ~ 0x25) | 0x25;  /* 0x100d8e53c */
    *(uint8_t *)(0x101dbc110 + 0xf) = 0xff & (0x93 | ~ 0xf7);  /* 0x100d8e560 */
    *(uint8_t *)(0x101dbc110 + 0x10) = 0x0;  /* 0x100d8e574 */
    *(uint8_t *)(0x101dbc141) = 0x53;  /* 0x100d8e594 */
    *(uint8_t *)(0x101dbc141 + 0x1) = 0x77;  /* 0x100d8e5a8 */
    /* 0x100d8e5b8: bfxil w12, w14, #0, #5 */
    *(uint8_t *)(0x101dbc141 + 0x2) = 0x80;  /* 0x100d8e5c0 */
    *(uint8_t *)(0x101dbc141 + 0x3) = 0x6f;  /* 0x100d8e5cc */
    *(uint8_t *)(0x101dbc141 + 0x4) = (0x93 & ~ 0xb5) | 0x24 ^ 0x4a;  /* 0x100d8e5f4 */
    *(uint8_t *)(0x101dbc141 + 0x5) = (0x65 & ~ 0x9) | 0x8;  /* 0x100d8e60c */
    *(uint8_t *)(0x101dbc141 + 0x6) = 0x62;  /* 0x100d8e61c */
    *(uint8_t *)(0x101dbc141 + 0x7) = (0x19 & ~ 0x26) | 0x26 ^ 0x5e;  /* 0x100d8e640 */
    *(uint8_t *)(0x101dbc141 + 0x8) = 0x73;  /* 0x100d8e654 */
    *(uint8_t *)(0x101dbc141 + 0x9) = 0x42;  /* 0x100d8e664 */
    *(uint8_t *)(0x101dbc141 + 0xa) = 0x67;  /* 0x100d8e670 */
    *(uint8_t *)(0x101dbc141 + 0xb) = 0x0;  /* 0x100d8e67c */
    *(uint8_t *)(0x101dbc08a) = (0x8 & ~ 0x4e) | 0x46;  /* 0x100d8e6a4 */
    *(uint8_t *)(0x101dbc08a + 0x1) = 0x1 | (0x9c & ~ 0x11);  /* 0x100d8e6c4 */
    *(uint8_t *)(0x101dbc08a + 0x2) = (0x4b | ~ 0xd5) & 0xf5;  /* 0x100d8e6e0 */
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100d8e6e8 */
    *(uint8_t *)(0x101dbc08a + 0x3) = 0x6d;  /* 0x100d8e6f8 */
    *(uint8_t *)(0x101dbc08a + 0x4) = 0x67;  /* 0x100d8e710 */
    *(uint8_t *)(0x101dbc08a + 0x5) = 0x6b;  /* 0x100d8e728 */
    *(uint8_t *)(0x101dbc08a + 0x6) = (0x23 & ~ 0x44) | 0x44;  /* 0x100d8e744 */
    *(uint8_t *)(0x101dbc08a + 0x7) = 0x44444448;  /* 0x100d8e750 */
    *(uint8_t *)(0x101dbc08a + 0x8) = 0x6f;  /* 0x100d8e75c */
    *(uint8_t *)(0x101dbc08a + 0x9) = 0x76;  /* 0x100d8e770 */
    *(uint8_t *)(0x101dbc08a + 0xa) = 0x75;  /* 0x100d8e784 */
    *(uint8_t *)(0x101dbc08a + 0xb) = 0x72;  /* 0x100d8e790 */
    *(uint8_t *)(0x101dbc08a + 0xc) = 0x21;  /* 0x100d8e7b0 */
    *(uint8_t *)(0x101dbc08a + 0xd) = 0x64;  /* 0x100d8e7c0 */
    *(uint8_t *)(0x101dbc08a + 0xe) = 0x63;  /* 0x100d8e7dc */
    *(uint8_t *)(0x101dbc02b) = 0x43;  /* 0x100d8e7f4 */
    *(uint8_t *)(0x101dbc02b + 0x1) = (0xdc & ~ 0xb4) | 0x20;  /* 0x100d8e810 */
    *(uint8_t *)(0x101dbc02b + 0x2) = 0x69;  /* 0x100d8e81c */
    *(uint8_t *)(0x101dbc02b + 0x3) = 0x6c;  /* 0x100d8e82c */
    *(uint8_t *)(0x101dbc02b + 0x4) = (0xb6 | ~ 0x2d) & 0x6d;  /* 0x100d8e848 */
    *(uint8_t *)(0x101dbc02b + 0x5) = 0xffffffffffffffdf;  /* 0x100d8e85c */
    *(uint8_t *)(0x101dbc02b + 0x6) = 0xffffff67;  /* 0x100d8e868 */
    *(uint8_t *)(0x101dbc02b + 0x7) = 0xffffffffffffff99;  /* 0x100d8e87c */
    *(uint8_t *)(0x101dbc01a) = (0x9b & ~ 0x95) | 0x4 ^ 0x59;  /* 0x100d8e8b0 */
    *(uint8_t *)(0x101dbc01a + 0x1) = 0x7f;  /* 0x100d8e8c0 */
    *(uint8_t *)(0x101dbc01a + 0x2) = 0x6e;  /* 0x100d8e8cc */
    *(uint8_t *)(0x101dbc01a + 0x3) = 0x64;  /* 0x100d8e8d8 */
    *(uint8_t *)(0x101dbc01a + 0x4) = 0x7f;  /* 0x100d8e8ec */
    *(uint8_t *)(0x101dbc01a + 0x5) = 0x77;  /* 0x100d8e8f8 */
    *(uint8_t *)(0x101dbc01a + 0x6) = 0x42;  /* 0x100d8e908 */
    *(uint8_t *)(0x101dbc01a + 0x7) = 0x67;  /* 0x100d8e918 */
    *(uint8_t *)(0x101dbc01a + 0x8) = (0x67 & ~ 0x67) | 0x0;  /* 0x100d8e934 */
    *(uint8_t *)(0x101dbc0a7) = 0x46;  /* 0x100d8e950 */
    *(uint8_t *)(0x101dbc0a7 + 0x1) = 0x8d | (0x20 & ~ 0xad);  /* 0x100d8e96c */
    *(uint8_t *)(0x101dbc0a7 + 0x2) = 0x69;  /* 0x100d8e980 */
    *(uint8_t *)(0x101dbc0a7 + 0x3) = 0x6d;  /* 0x100d8e98c */
    *(uint8_t *)(0x101dbc0a7 + 0x4) = 0x77;  /* 0x100d8e9a4 */
    *(uint8_t *)(0x101dbc0a7 + 0x5) = (0x8b & ~ 0x88) | 0x0 ^ 0x41;  /* 0x100d8e9c8 */
    *(uint8_t *)(0x101dbc0a7 + 0x6) = (0xa3 & ~ 0xc6) | 0x44 ^ 0x2;  /* 0x100d8e9e4 */
    *(uint8_t *)(0x101dbc0a7 + 0x7) = 0x73;  /* 0x100d8ea00 */
    *(uint8_t *)(0x101dbc0a7 + 0x8) = (0xa7 & ~ 0x11) | 0x10 ^ 0xd5;  /* 0x100d8ea28 */
    *(uint8_t *)(0x101dbc0a7 + 0x9) = (0x6c | ~ 0xe7) & 0xf7;  /* 0x100d8ea3c */
    *(uint8_t *)(0x101dbc0a7 + 0xa) = 0xde & (0xb5 | ~ 0xdc);  /* 0x100d8ea54 */
    *(uint8_t *)(0x101dbc0a7 + 0xb) = (0x3b & ~ 0x4d) | 0x44;  /* 0x100d8ea6c */
    *(uint8_t *)(0x101dbc0a7 + 0xc) = (0xe5 & ~ 0x80) | 0x0;  /* 0x100d8ea8c */
    *(uint8_t *)(0x101dbc0a7 + 0xd) = 0x34;  /* 0x100d8eaa4 */
    *(uint8_t *)(0x101dbc004) = 0xbf & (0xca | ~ 0x9e);  /* 0x100d8ead0 */
    *(uint8_t *)(0x101dbc004 + 0x1) = 0x65;  /* 0x100d8eae0 */
    *(uint8_t *)(0x101dbc004 + 0x2) = 0xb4;  /* 0x100d8eaf8 */
    *(uint8_t *)(0x101dbc004 + 0x3) = 0x74;  /* 0x100d8eb08 */
    *(uint8_t *)(0x101dbc004 + 0x4) = 0x44;  /* 0x100d8eb18 */
    *(uint8_t *)(0x101dbc004 + 0x5) = (0x32 & ~ 0x45) | 0x45 ^ 0x1e;  /* 0x100d8eb38 */
    *(uint8_t *)(0x101dbc004 + 0x6) = 0x73;  /* 0x100d8eb44 */
    *(uint8_t *)(0x101dbc004 + 0x7) = 0x61;  /* 0x100d8eb50 */
    *(uint8_t *)(0x101dbc004 + 0x8) = 0xad;  /* 0x100d8eb68 */
    *(uint8_t *)(0x101dbc004 + 0x9) = 0x12 | (0xe9 & ~ 0x7a);  /* 0x100d8eb88 */
    *(uint8_t *)(0x101dbc004 + 0xa) = 0x65;  /* 0x100d8eb94 */
    *(uint8_t *)(0x101dbc004 + 0xb) = 0x64;  /* 0x100d8eba4 */
    *(uint8_t *)(0x101dbc004 + 0xc) = 0x7e;  /* 0x100d8ebb8 */
    *(uint8_t *)(0x101dbbe00) = (0x1a & ~ 0x4e) | 0x44;  /* 0x100d8ebe4 */
    *(uint8_t *)(0x101dbbe00 + 0x1) = (0xd1 & ~ 0xec) | 0x2c ^ 0x5c;  /* 0x100d8ec04 */
    *(uint8_t *)(0x101dbbe00 + 0x2) = 0x62;  /* 0x100d8ec14 */
    *(uint8_t *)(0x101dbbe00 + 0x3) = 0x6d;  /* 0x100d8ec2c */
    *(uint8_t *)(0x101dbbe00 + 0x4) = 0x65;  /* 0x100d8ec38 */
    *(uint8_t *)(0x101dbbe00 + 0x5) = 0x43;  /* 0x100d8ec4c */
    *(uint8_t *)(0x101dbbe00 + 0x6) = 0x6f;  /* 0x100d8ec5c */
    *(uint8_t *)(0x101dbbe00 + 0x7) = 0xffffff72;  /* 0x100d8ec68 */
    *(uint8_t *)(0x101dbbe00 + 0x8) = 0x64;  /* 0x100d8ec74 */
    *(uint8_t *)(0x101dbbe00 + 0x9) = 0x6f;  /* 0x100d8ec8c */
    *(uint8_t *)(0x101dbbe00 + 0xa) = (0x2a & ~ 0xf3) | 0xd1 ^ 0xab;  /* 0x100d8ecac */
    *(uint8_t *)(0x101dbbe00 + 0xb) = 0x53;  /* 0x100d8ecb8 */
    *(uint8_t *)(0x101dbbe00 + 0xc) = 0x74;  /* 0x100d8ecc8 */
    *(uint8_t *)(0x101dbbe00 + 0xd) = (0xdc & ~ 0xae) | 0x22;  /* 0x100d8ecdc */
    *(uint8_t *)(0x101dbbe00 + 0xe) = 0x90;  /* 0x100d8ece8 */
    *(uint8_t *)(0x101dbbe00 + 0xf) = (0xb9 & ~ 0x23) | 0x2 ^ 0xf4;  /* 0x100d8ed0c */
    *(uint8_t *)(0x101dbbe00 + 0x10) = (0x41 | ~ 0xd9) & 0xff;  /* 0x100d8ed24 */
    *(uint8_t *)(0x101dbbe00 + 0x11) = 0xcc;  /* 0x100d8ed40 */
    *(uint8_t *)(0x101dbc05e) = 0x42;  /* 0x100d8ed60 */
    *(uint8_t *)(0x101dbc05e + 0x1) = 0x6f;  /* 0x100d8ed70 */
    *(uint8_t *)(0x101dbc05e + 0x2) = 0x72;  /* 0x100d8ed80 */
    *(uint8_t *)(0x101dbc05e + 0x3) = 0x75;  /* 0x100d8ed94 */
    *(uint8_t *)(0x101dbc05e + 0x4) = 0x77;  /* 0x100d8edac */
    *(uint8_t *)(0x101dbc05e + 0x5) = (0xdb & ~ 0xf5) | 0x24 ^ 0x5c;  /* 0x100d8edc8 */
    *(uint8_t *)(0x101dbc05e + 0x6) = 0x8c | (0x32 & ~ 0x9e);  /* 0x100d8ede4 */
    *(uint8_t *)(0x101dbc05e + 0x7) = 0x68;  /* 0x100d8edec */
    *(uint8_t *)(0x101dbc05e + 0x8) = 0x61;  /* 0x100d8edfc */
    *(uint8_t *)(0x101dbc05e + 0x9) = 0x64;  /* 0x100d8ee08 */
    *(uint8_t *)(0x101dbc05e + 0xa) = 0x6f;  /* 0x100d8ee18 */
    *(uint8_t *)(0x101dbc05e + 0xb) = 0x77;  /* 0x100d8ee28 */
    *(uint8_t *)(0x101dbc05e + 0xc) = 0x0;  /* 0x100d8ee34 */
    *(uint8_t *)(0x101dbbff2) = 0x54;  /* 0x100d8ee54 */
    *(uint8_t *)(0x101dbbff2 + 0x1) = 0x65;  /* 0x100d8ee60 */
    *(uint8_t *)(0x101dbbff2 + 0x2) = 0x78;  /* 0x100d8ee74 */
    *(uint8_t *)(0x101dbbff2 + 0x3) = 0x74;  /* 0x100d8ee88 */
    *(uint8_t *)(0x101dbbff2 + 0x4) = 0x81;  /* 0x100d8eea0 */
    *(uint8_t *)(0x101dbbfdf) = 0x48;  /* 0x100d8eec0 */
    *(uint8_t *)(0x101dbbfdf + 0x1) = 0x65;  /* 0x100d8eed0 */
    *(uint8_t *)(0x101dbbfdf + 0x2) = 0x61;  /* 0x100d8eedc */
    *(uint8_t *)(0x101dbbfdf + 0x3) = 0xab;  /* 0x100d8eefc */
    *(uint8_t *)(0x101dbbfdf + 0x4) = 0x25;  /* 0x100d8ef18 */
    *(uint8_t *)(0x101dbbfdf + 0x5) = 0x72;  /* 0x100d8ef24 */
    *(uint8_t *)(0x101dbbfdf + 0x6) = 0x48;  /* 0x100d8ef34 */
    *(uint8_t *)(0x101dbbfdf + 0x7) = 0xf1 & (0x8e | ~ 0xe1);  /* 0x100d8ef54 */
    *(uint8_t *)(0x101dbbfdf + 0x8) = 0xffffff76;  /* 0x100d8ef60 */
    *(uint8_t *)(0x101dbbfdf + 0x9) = 0xffffff65;  /* 0x100d8ef6c */
    *(uint8_t *)(0x101dbbfdf + 0xa) = 0xdf & (0xa5 | ~ 0xd7);  /* 0x100d8ef8c */
    *(uint8_t *)(0x101dbbfdf + 0xb) = 0x65;  /* 0x100d8ef9c */
    *(uint8_t *)(0x101dbbfdf + 0xc) = 0x64;  /* 0x100d8efac */
    *(uint8_t *)(0x101dbbfdf + 0xd) = 0x0;  /* 0x100d8efc4 */
    *(uint8_t *)(0x101dbbfc0) = 0xffffff4d;  /* 0x100d8efd8 */
    *(uint8_t *)(0x101dbbfc0 + 0x1) = 0x6f;  /* 0x100d8efe4 */
    *(uint8_t *)(0x101dbbfc0 + 0x2) = (0x74 & ~ 0x10) | 0x0;  /* 0x100d8effc */
    *(uint8_t *)(0x101dbbfc0 + 0x3) = 0x8e | (0x70 & ~ 0xee);  /* 0x100d8f018 */
    *(uint8_t *)(0x101dbbfc0 + 0x4) = (0x9a | ~ 0x9) & 0x6d;  /* 0x100d8f034 */
    *(uint8_t *)(0x101dbbfc0 + 0x5) = 0x57;  /* 0x100d8f040 */
    *(uint8_t *)(0x101dbbfc0 + 0x6) = (0x28 & ~ 0x17) | 0x17 ^ 0x56;  /* 0x100d8f060 */
    *(uint8_t *)(0x101dbbfc0 + 0x7) = 0x6e;  /* 0x100d8f078 */
    *(uint8_t *)(0x101dbbfc0 + 0x8) = 0xfb & (0x9c | ~ 0xf8);  /* 0x100d8f098 */
    *(uint8_t *)(0x101dbbfc0 + 0x9) = 0xffffff6f;  /* 0x100d8f0a4 */
    *(uint8_t *)(0x101dbbfc0 + 0xa) = 0x77;  /* 0x100d8f0b0 */
    *(uint8_t *)(0x101dbbfc0 + 0xb) = 0xa | (0xb1 & ~ 0xa);  /* 0x100d8f0cc */
    *(uint8_t *)(0x101dbbfc0 + 0xc) = 0xea;  /* 0x100d8f0e4 */
    *(uint8_t *)(0x101dbbfc0 + 0xd) = 0x7d;  /* 0x100d8f0f8 */
    /* 0x100d8f108: bfxil w1, w4, #0, #6 */
    *(uint8_t *)(0x101dbbfc0 + 0xe) = 0xffffff43;  /* 0x100d8f110 */
    *(uint8_t *)(0x101dbbfc0 + 0xf) = 0x67;  /* 0x100d8f124 */
    *(uint8_t *)(0x101dbbfc0 + 0x10) = 0xff & (0x1d | ~ 0x1d);  /* 0x100d8f148 */
    *(uint8_t *)(0x101dbbef3) = 0xb6;  /* 0x100d8f174 */
    *(uint8_t *)(0x101dbbef3 + 0x1) = 0xe6;  /* 0x100d8f190 */
    *(uint8_t *)(0x101dbbef3 + 0x2) = 0xed & (0x1a | ~ 0x69);  /* 0x100d8f1a8 */
    *(uint8_t *)(0x101dbbef3 + 0x3) = (0x74 | ~ 0xea) & 0xeb;  /* 0x100d8f1c0 */
    *(uint8_t *)(0x101dbbef3 + 0x4) = 0xffffff76;  /* 0x100d8f1cc */
    *(uint8_t *)(0x101dbbef3 + 0x5) = 0xfe & (0x19 | ~ 0x7c);  /* 0x100d8f1ec */
    *(uint8_t *)(0x101dbbef3 + 0x6) = (0xa3 & ~ 0xc7) | 0x44;  /* 0x100d8f204 */
    *(uint8_t *)(0x101dbbef3 + 0x7) = 0x4d;  /* 0x100d8f214 */
    *(uint8_t *)(0x101dbbef3 + 0x8) = (0x98 & ~ 0x8b) | 0x3 ^ 0x72;  /* 0x100d8f234 */
    *(uint8_t *)(0x101dbbef3 + 0x9) = (0x5 & ~ 0x77) | 0x72;  /* 0x100d8f24c */
    *(uint8_t *)(0x101dbbef3 + 0xa) = (0xf6 & ~ 0x9d) | 0x9;  /* 0x100d8f268 */
    *(uint8_t *)(0x101dbbef3 + 0xb) = (0x7a & ~ 0x49) | 0x1 ^ 0x56;  /* 0x100d8f288 */
    *(uint8_t *)(0x101dbbef3 + 0xc) = 0x72;  /* 0x100d8f29c */
    *(uint8_t *)(0x101dbbef3 + 0xd) = 0x0;  /* 0x100d8f2ac */
    *(uint8_t *)(0x101dbbed6) = 0x44;  /* 0x100d8f2cc */
    *(uint8_t *)(0x101dbbed6 + 0x1) = 0x77;  /* 0x100d8f2e0 */
    *(uint8_t *)(0x101dbbed6 + 0x2) = 0x75;  /* 0x100d8f2f8 */
    *(uint8_t *)(0x101dbbed6 + 0x3) = 0xdd & (0x32 | ~ 0x55);  /* 0x100d8f310 */
    *(uint8_t *)(0x101dbbed6 + 0x4) = 0xffffff44;  /* 0x100d8f31c */
    *(uint8_t *)(0x101dbbed6 + 0x5) = (0x54 & ~ 0x26) | 0x22;  /* 0x100d8f334 */
    *(uint8_t *)(0x101dbbed6 + 0x6) = (0x95 & ~ 0x74) | 0x60 ^ 0x8e;  /* 0x100d8f35c */
    *(uint8_t *)(0x101dbbed6 + 0x7) = 0xcf & (0xb0 | ~ 0xc0);  /* 0x100d8f378 */
    *(uint8_t *)(0x101dbbed6 + 0x8) = 0xffffff54;  /* 0x100d8f384 */
    *(uint8_t *)(0x101dbbed6 + 0x9) = 0x7f;  /* 0x100d8f398 */
    *(uint8_t *)(0x101dbbed6 + 0xa) = 0x72;  /* 0x100d8f3a4 */
    *(uint8_t *)(0x101dbbed6 + 0xb) = 0xffffff67;  /* 0x100d8f3b0 */
    *(uint8_t *)(0x101dbbed6 + 0xc) = 0x65;  /* 0x100d8f3bc */
    *(uint8_t *)(0x101dbbed6 + 0xd) = 0x68;  /* 0x100d8f3d8 */
    *(uint8_t *)(0x101dbbed6 + 0xe) = 0x0;  /* 0x100d8f3e8 */
    *(uint8_t *)(0x101dbc03b) = (0x6a & ~ 0x3a) | 0x10;  /* 0x100d8f410 */
    *(uint8_t *)(0x101dbc03b + 0x1) = 0x6f;  /* 0x100d8f420 */
    *(uint8_t *)(0x101dbc03b + 0x2) = 0x70;  /* 0x100d8f42c */
    *(uint8_t *)(0x101dbc03b + 0x3) = 0xffffff75;  /* 0x100d8f438 */
    *(uint8_t *)(0x101dbc03b + 0x4) = 0xffffff70;  /* 0x100d8f444 */
    *(uint8_t *)(0x101dbc03b + 0x5) = 0x42;  /* 0x100d8f454 */
    *(uint8_t *)(0x101dbc03b + 0x6) = 0x67;  /* 0x100d8f464 */
    *(uint8_t *)(0x101dbc03b + 0x7) = (0x5c | ~ 0xa3) & 0xa3;  /* 0x100d8f478 */
    *(uint8_t *)(0x101dbbea4) = 0x54;  /* 0x100d8f494 */
    *(uint8_t *)(0x101dbbea4 + 0x1) = 0x65;  /* 0x100d8f4a4 */
    *(uint8_t *)(0x101dbbea4 + 0x2) = 0x78;  /* 0x100d8f4b0 */
    *(uint8_t *)(0x101dbbea4 + 0x3) = (0x12 | ~ 0x99) & 0xfd;  /* 0x100d8f4cc */
    *(uint8_t *)(0x101dbbea4 + 0x4) = 0x53;  /* 0x100d8f4dc */
    *(uint8_t *)(0x101dbbea4 + 0x5) = 0x65;  /* 0x100d8f4ec */
    *(uint8_t *)(0x101dbbea4 + 0x6) = 0x6c;  /* 0x100d8f4fc */
    *(uint8_t *)(0x101dbbea4 + 0x7) = 0x65;  /* 0x100d8f508 */
    *(uint8_t *)(0x101dbbea4 + 0x8) = 0xffffff63;  /* 0x100d8f520 */
    *(uint8_t *)(0x101dbbea4 + 0x9) = (0x2b & ~ 0xbc) | 0x94 ^ 0xffffffe3;  /* 0x100d8f534 */
    *(uint8_t *)(0x101dbbea4 + 0xa) = 0x88888865;  /* 0x100d8f540 */
    *(uint8_t *)(0x101dbbea4 + 0xb) = (0x1d & ~ 0x79) | 0x60;  /* 0x100d8f558 */
    *(uint8_t *)(0x101dbbea4 + 0xc) = 0x42;  /* 0x100d8f570 */
    *(uint8_t *)(0x101dbbea4 + 0xd) = (0x60 & ~ 0x7) | 0x7;  /* 0x100d8f594 */
    *(uint8_t *)(0x101dbbea4 + 0xe) = 0x0;  /* 0x100d8f5a4 */
    *(uint8_t *)(0x101dbbe8c) = (0x7e & ~ 0xda) | 0x80 ^ 0xf0;  /* 0x100d8f5bc */
    *(uint8_t *)(0x101dbbe8c + 0x1) = 0x75;  /* 0x100d8f5d0 */
    *(uint8_t *)(0x101dbbe8c + 0x2) = 0x8f;  /* 0x100d8f5ec */
    *(uint8_t *)(0x101dbbe8c + 0x3) = (0x92 & ~ 0x83) | 0x1 ^ 0x65;  /* 0x100d8f60c */
    *(uint8_t *)(0x101dbbe8c + 0x4) = 0x4c;  /* 0x100d8f61c */
    *(uint8_t *)(0x101dbbe8c + 0x5) = 0x69;  /* 0x100d8f62c */
    *(uint8_t *)(0x101dbbe8c + 0x6) = 0x6e;  /* 0x100d8f63c */
    *(uint8_t *)(0x101dbbe8c + 0x7) = 0x6b;  /* 0x100d8f654 */
    *(uint8_t *)(0x101dbbe8c + 0x8) = 0x3a;  /* 0x100d8f668 */
    *(uint8_t *)(0x101dbc230) = 0x53;  /* 0x100d8f67c */
    *(uint8_t *)(0x101dbc230 + 0x1) = 0x6e;  /* 0x100d8f690 */
    *(uint8_t *)(0x101dbc230 + 0x2) = 0x69;  /* 0x100d8f69c */
    *(uint8_t *)(0x101dbc230 + 0x3) = 0x64;  /* 0x100d8f6ac */
    *(uint8_t *)(0x101dbc230 + 0x4) = 0x65;  /* 0x100d8f6b8 */
    *(uint8_t *)(0x101dbc230 + 0x5) = 0x7f;  /* 0x100d8f6cc */
    *(uint8_t *)(0x101dbc230 + 0x6) = 0x47;  /* 0x100d8f6e8 */
    *(uint8_t *)(0x101dbc230 + 0x7) = 0x7e;  /* 0x100d8f6fc */
    *(uint8_t *)(0x101dbc230 + 0x8) = (0x46 & ~ 0x27) | 0x21;  /* 0x100d8f70c */
    *(uint8_t *)(0x101dbc230 + 0x9) = 0x62;  /* 0x100d8f720 */
    *(uint8_t *)(0x101dbc230 + 0xa) = 0x63;  /* 0x100d8f738 */
    *(uint8_t *)(0x101dbc230 + 0xb) = 0x77;  /* 0x100d8f74c */
    /* 0x100d8f75c: bfxil w14, w10, #0, #1 */
    *(uint8_t *)(0x101dbc230 + 0xc) = (0xfe & ~ 0xdf) ^ 0x55555555;  /* 0x100d8f764 */
    *(uint8_t *)(0x101dbc230 + 0xd) = 0x69;  /* 0x100d8f778 */
    *(uint8_t *)(0x101dbc230 + 0xe) = (0x2f | ~ 0xa6) & 0xf6;  /* 0x100d8f794 */
    *(uint8_t *)(0x101dbc230 + 0xf) = 0x65;  /* 0x100d8f7ac */
    *(uint8_t *)(0x101dbc230 + 0x10) = 0x0;  /* 0x100d8f7bc */
    *(uint8_t *)(0x101dbbcc0) = 0x9 | (0xf6 & ~ 0x5d);  /* 0x100d8f7e8 */
    *(uint8_t *)(0x101dbbcc0 + 0x1) = 0x55555561;  /* 0x100d8f7f4 */
    *(uint8_t *)(0x101dbbcc0 + 0x2) = 0xbd & (0x43 | ~ 0x21);  /* 0x100d8f818 */
    *(uint8_t *)(0x101dbbcc0 + 0x3) = (0x4b & ~ 0xf) | 0x4;  /* 0x100d8f83c */
    *(uint8_t *)(0x101dbbcc0 + 0x4) = 0x69;  /* 0x100d8f850 */
    *(uint8_t *)(0x101dbbcc0 + 0x5) = 0x2 | (0xd1 & ~ 0x43);  /* 0x100d8f860 */
    *(uint8_t *)(0x101dbbcc0 + 0x6) = 0xffffff6d;  /* 0x100d8f86c */
    *(uint8_t *)(0x101dbbcc0 + 0x7) = 0x7f;  /* 0x100d8f884 */
    *(uint8_t *)(0x101dbbcc0 + 0x8) = (0x28 & ~ 0x4c) | 0x44;  /* 0x100d8f8a0 */
    *(uint8_t *)(0x101dbbcc0 + 0x9) = 0x53;  /* 0x100d8f8ac */
    *(uint8_t *)(0x101dbbcc0 + 0xa) = 0x65;  /* 0x100d8f8b8 */
    *(uint8_t *)(0x101dbbcc0 + 0xb) = 0x6c;  /* 0x100d8f8c4 */
    *(uint8_t *)(0x101dbbcc0 + 0xc) = (0xe6 & ~ 0x83) | 0x1;  /* 0x100d8f8e0 */
    *(uint8_t *)(0x101dbbcc0 + 0xd) = (0xe9 | ~ 0x75) & 0x77;  /* 0x100d8f8fc */
    *(uint8_t *)(0x101dbbcc0 + 0xe) = (0x1b & ~ 0x6f) | 0x64;  /* 0x100d8f920 */
    *(uint8_t *)(0x101dbbcc0 + 0xf) = 0x65;  /* 0x100d8f930 */
    *(uint8_t *)(0x101dbbcc0 + 0x10) = 0x0 | (0x9b & ~ 0x0);  /* 0x100d8f944 */
    *(uint8_t *)(0x101dbbcc0 + 0x11) = 0x0;  /* 0x100d8f950 */
    *(uint8_t *)(0x101dbbe75) = 0x54;  /* 0x100d8f96c */
    *(uint8_t *)(0x101dbbe75 + 0x1) = 0x61;  /* 0x100d8f97c */
    *(uint8_t *)(0x101dbbe75 + 0x2) = 0x62;  /* 0x100d8f988 */
    *(uint8_t *)(0x101dbbe75 + 0x3) = (0x68 & ~ 0x1d) | 0x15 ^ 0x19;  /* 0x100d8f9b4 */
    *(uint8_t *)(0x101dbbe75 + 0x4) = 0x96;  /* 0x100d8f9d0 */
    *(uint8_t *)(0x101dbbe75 + 0x5) = 0x21 | (0x8c & ~ 0x21);  /* 0x100d8f9e4 */
    *(uint8_t *)(0x101dbbe75 + 0x6) = 0x7f;  /* 0x100d8f9fc */
    *(uint8_t *)(0x101dbbe75 + 0x7) = 0xffffff77;  /* 0x100d8fa08 */
    /* 0x100d8fa18: bfxil w14, w11, #0, #5 */
    *(uint8_t *)(0x101dbbe75 + 0x8) = (0xe0 & ~ 0xe) ^ 0xac;  /* 0x100d8fa24 */
    *(uint8_t *)(0x101dbbe75 + 0x9) = 0x67;  /* 0x100d8fa30 */
    *(uint8_t *)(0x101dbbe75 + 0xa) = 0xffffff41;  /* 0x100d8fa3c */
    /* 0x100d8fa4c: bfxil w11, w14, #0, #6 */
    *(uint8_t *)(0x101dbbe75 + 0xb) = 0x53;  /* 0x100d8fa58 */
    *(uint8_t *)(0x101dbbe75 + 0xc) = 0x77;  /* 0x100d8fa6c */
    *(uint8_t *)(0x101dbbe75 + 0xd) = (0x32 & ~ 0x32) | 0x0;  /* 0x100d8fa88 */
    *(uint8_t *)(0x101dbbc1c) = 0x54;  /* 0x100d8faa4 */
    *(uint8_t *)(0x101dbbc1c + 0x1) = 0x61;  /* 0x100d8fabc */
    *(uint8_t *)(0x101dbbc1c + 0x2) = 0x62;  /* 0x100d8facc */
    *(uint8_t *)(0x101dbbc1c + 0x3) = 0x48;  /* 0x100d8fadc */
    /* 0x100d8fae4: bfxil w10, w5, #0, #2 */
    *(uint8_t *)(0x101dbbc1c + 0x4) = 0x6d;  /* 0x100d8faec */
    *(uint8_t *)(0x101dbbc1c + 0x5) = 0x76;  /* 0x100d8fafc */
    *(uint8_t *)(0x101dbbc1c + 0x6) = 0xffffff65;  /* 0x100d8fb08 */
    *(uint8_t *)(0x101dbbc1c + 0x7) = 0x72;  /* 0x100d8fb1c */
    *(uint8_t *)(0x101dbbc1c + 0x8) = 0x65;  /* 0x100d8fb38 */
    *(uint8_t *)(0x101dbbc1c + 0x9) = (0x79 & ~ 0x91) | 0x80 ^ 0x8c;  /* 0x100d8fb48 */
    *(uint8_t *)(0x101dbbc1c + 0xa) = 0x0;  /* 0x100d8fb60 */
    *(uint8_t *)(0x101dbbafa) = 0x53;  /* 0x100d8fb78 */
    *(uint8_t *)(0x101dbbafa + 0x1) = 0xeeeeee65;  /* 0x100d8fb84 */
    *(uint8_t *)(0x101dbbafa + 0x2) = (0x26 | ~ 0xa9) & 0xf9;  /* 0x100d8fba8 */
    *(uint8_t *)(0x101dbbafa + 0x3) = 0x61;  /* 0x100d8fbb4 */
    *(uint8_t *)(0x101dbbafa + 0x4) = (0x1d & ~ 0x4d) | 0x40 ^ 0x22222222;  /* 0x100d8fbc4 */
    *(uint8_t *)(0x101dbbafa + 0x5) = 0xbe & (0x4d | ~ 0x2c);  /* 0x100d8fbe8 */
    *(uint8_t *)(0x101dbbafa + 0x6) = 0x74;  /* 0x100d8fbf4 */
    *(uint8_t *)(0x101dbbafa + 0x7) = (0xb | ~ 0x9b) & 0xff;  /* 0x100d8fc10 */
    *(uint8_t *)(0x101dbbafa + 0x8) = 0x72;  /* 0x100d8fc20 */
    *(uint8_t *)(0x101dbbafa + 0x9) = 0x0;  /* 0x100d8fc30 */
    *(uint8_t *)(0x101dbbe5c) = (0xc2 & ~ 0x8) | 0x8 ^ 0x9e;  /* 0x100d8fc60 */
    *(uint8_t *)(0x101dbbe5c + 0x1) = 0x75;  /* 0x100d8fc80 */
    *(uint8_t *)(0x101dbbe5c + 0x2) = 0x95 | (0x8 & ~ 0x95);  /* 0x100d8fc9c */
    *(uint8_t *)(0x101dbbe5c + 0x3) = 0x6e;  /* 0x100d8fcb4 */
    *(uint8_t *)(0x101dbbe5c + 0x4) = (0xed & ~ 0x31) | 0x10 ^ 0xb9;  /* 0x100d8fcc4 */
    *(uint8_t *)(0x101dbbe5c + 0x5) = 0x52;  /* 0x100d8fcd4 */
    *(uint8_t *)(0x101dbbe5c + 0x6) = 0x6f;  /* 0x100d8fce4 */
    *(uint8_t *)(0x101dbbe5c + 0x7) = 0x77;  /* 0x100d8fcf0 */
    *(uint8_t *)(0x101dbbe5c + 0x8) = 0xff & (0x91 | ~ 0xd3);  /* 0x100d8fd1c */
    *(uint8_t *)(0x101dbbe5c + 0x9) = 0xffffff67;  /* 0x100d8fd28 */
    *(uint8_t *)(0x101dbbe5c + 0xa) = 0x28;  /* 0x100d8fd3c */
    *(uint8_t *)(0x101dbbf40) = (0x43 & ~ 0xb) | 0x8 ^ 0x6;  /* 0x100d8fd54 */
    *(uint8_t *)(0x101dbbf40 + 0x1) = 0x61;  /* 0x100d8fd6c */
    *(uint8_t *)(0x101dbbf40 + 0x2) = 0xdf & (0x29 | ~ 0x5f);  /* 0x100d8fd90 */
    *(uint8_t *)(0x101dbbf40 + 0x3) = (0x9c & ~ 0x78) | 0x60 ^ 0xb3;  /* 0x100d8fdac */
    *(uint8_t *)(0x101dbbf40 + 0x4) = (0x70 & ~ 0x19) | 0x9;  /* 0x100d8fdc4 */
    *(uint8_t *)(0x101dbbf40 + 0x5) = 0x7e;  /* 0x100d8fddc */
    *(uint8_t *)(0x101dbbf40 + 0x6) = 0x64;  /* 0x100d8fdec */
    *(uint8_t *)(0x101dbbf40 + 0x7) = 0x6f;  /* 0x100d8fdfc */
    *(uint8_t *)(0x101dbbf40 + 0x8) = 0x77;  /* 0x100d8fe08 */
    *(uint8_t *)(0x101dbbf40 + 0x9) = 0x69;  /* 0x100d8fe18 */
    *(uint8_t *)(0x101dbbf40 + 0xa) = 0x81 | (0x10 & ~ 0x81);  /* 0x100d8fe34 */
    *(uint8_t *)(0x101dbbf40 + 0xb) = 0x67;  /* 0x100d8fe44 */
    *(uint8_t *)(0x101dbbf40 + 0xc) = 0x69;  /* 0x100d8fe58 */
    *(uint8_t *)(0x101dbbf40 + 0xd) = 0x69;  /* 0x100d8fe6c */
    *(uint8_t *)(0x101dbbf40 + 0xe) = (0x23 & ~ 0x2d) | 0xc ^ 0x69;  /* 0x100d8fe90 */
    *(uint8_t *)(0x101dbbf40 + 0xf) = 0x68;  /* 0x100d8fe9c */
    *(uint8_t *)(0x101dbbf40 + 0x10) = 0x7f;  /* 0x100d8feb4 */
    *(uint8_t *)(0x101dbbf40 + 0x11) = (0xd4 & ~ 0xbd) | 0x29;  /* 0x100d8fed0 */
    *(uint8_t *)(0x101dbbf40 + 0x12) = 0x67;  /* 0x100d8fee0 */
    *(uint8_t *)(0x101dbbf40 + 0x13) = 0x68;  /* 0x100d8fef0 */
    *(uint8_t *)(0x101dbbf40 + 0x14) = 0x74;  /* 0x100d8ff00 */
    *(uint8_t *)(0x101dbbf40 + 0x15) = 0x0;  /* 0x100d8ff0c */
    *(uint8_t *)(0x101dbbc3b) = 0x54;  /* 0x100d8ff30 */
    *(uint8_t *)(0x101dbbc3b + 0x1) = 0x77;  /* 0x100d8ff44 */
    *(uint8_t *)(0x101dbbc3b + 0x2) = 0x62;  /* 0x100d8ff58 */
    *(uint8_t *)(0x101dbbc3b + 0x3) = 0x77;  /* 0x100d8ff70 */
    *(uint8_t *)(0x101dbbc3b + 0x4) = 0x1b;  /* 0x100d8ff8c */
    *(uint8_t *)(0x101dbbc3b + 0x5) = 0x6c;  /* 0x100d8ffa4 */
    *(uint8_t *)(0x101dbbc3b + 0x6) = (0x90 | ~ 0xa) & 0x6f;  /* 0x100d8ffb0 */
    *(uint8_t *)(0x101dbbc3b + 0x7) = 0x77;  /* 0x100d8ffc8 */
    *(uint8_t *)(0x101dbbc3b + 0x8) = (0x8e & ~ 0xf5) | 0x71 ^ 0xf;  /* 0x100d8ffe8 */
    *(uint8_t *)(0x101dbbc3b + 0x9) = (0x64 & ~ 0x1) | 0x1;  /* 0x100d90004 */
    *(uint8_t *)(0x101dbbc3b + 0xa) = 0x6f;  /* 0x100d90018 */
    *(uint8_t *)(0x101dbbc3b + 0xb) = 0x0;  /* 0x100d90024 */
    *(uint8_t *)(0x101dbbb30) = 0x53;  /* 0x100d90044 */
    *(uint8_t *)(0x101dbbb30 + 0x1) = 0x65;  /* 0x100d90054 */
    *(uint8_t *)(0x101dbbb30 + 0x2) = 0xffffff07;  /* 0x100d90078 */
    *(uint8_t *)(0x101dbbb30 + 0x3) = 0x61;  /* 0x100d90084 */
    /* 0x100d90090: bfxil w11, w21, #0, #5 */
    *(uint8_t *)(0x101dbbb30 + 0x4) = 0x6d;  /* 0x100d90094 */
    *(uint8_t *)(0x101dbbb30 + 0x5) = 0x9e & (0x63 | ~ 0x2);  /* 0x100d900a4 */
    *(uint8_t *)(0x101dbbb30 + 0x6) = 0x74;  /* 0x100d900b4 */
    *(uint8_t *)(0x101dbbb30 + 0x7) = 0x6f;  /* 0x100d900c4 */
    *(uint8_t *)(0x101dbbb30 + 0x8) = 0xffffffffffffffff;  /* 0x100d900d8 */
    *(uint8_t *)(0x101dbbb30 + 0x9) = (0x7e & ~ 0x36) | 0x0;  /* 0x100d900f0 */
    *(uint8_t *)(0x101dbbb30 + 0xa) = 0x6f;  /* 0x100d900fc */
    *(uint8_t *)(0x101dbbb30 + 0xb) = 0xffffff76;  /* 0x100d90108 */
    *(uint8_t *)(0x101dbbb30 + 0xc) = 0x84;  /* 0x100d90120 */
    *(uint8_t *)(0x101dbbb30 + 0xd) = 0xb3;  /* 0x100d90138 */
    *(uint8_t *)(0x101dbbb30 + 0xe) = 0x65;  /* 0x100d90144 */
    *(uint8_t *)(0x101dbbb30 + 0xf) = 0x7c;  /* 0x100d9015c */
    *(uint8_t *)(0x101dbbb30 + 0x10) = 0x26;  /* 0x100d90174 */
    *(uint8_t *)(0x101dbc0d3) = 0x54;  /* 0x100d90194 */
    *(uint8_t *)(0x101dbc0d3 + 0x1) = 0x6d;  /* 0x100d901a8 */
    *(uint8_t *)(0x101dbc0d3 + 0x2) = 0xffffff74;  /* 0x100d901b4 */
    *(uint8_t *)(0x101dbc0d3 + 0x3) = (0xf5 & ~ 0x99) | 0x8;  /* 0x100d901d0 */
    *(uint8_t *)(0x101dbc0d3 + 0x4) = 0x65;  /* 0x100d901e4 */
    *(uint8_t *)(0x101dbc0d3 + 0x5) = 0xf9;  /* 0x100d901fc */
    *(uint8_t *)(0x101dbc0d3 + 0x6) = (0x1c & ~ 0x46) | 0x42 ^ 0x3d;  /* 0x100d9021c */
    *(uint8_t *)(0x101dbc0d3 + 0x7) = 0xbe & (0x79 | ~ 0x38);  /* 0x100d9022c */
    *(uint8_t *)(0x101dbc0d3 + 0x8) = 0x6f;  /* 0x100d90244 */
    *(uint8_t *)(0x101dbc0d3 + 0x9) = 0x7c;  /* 0x100d90264 */
    *(uint8_t *)(0x101dbc0d3 + 0xa) = 0x69;  /* 0x100d90270 */
    *(uint8_t *)(0x101dbc0d3 + 0xb) = (0x20 & ~ 0xa5) | 0x85 ^ 0xfffffff3;  /* 0x100d9029c */
    *(uint8_t *)(0x101dbc0d3 + 0xc) = 0x65;  /* 0x100d902ac */
    *(uint8_t *)(0x101dbc0d3 + 0xd) = 0x0;  /* 0x100d902bc */
    *(uint8_t *)(0x101dbbdc3) = 0xff & (0x21 | ~ 0x75);  /* 0x100d902d0 */
    *(uint8_t *)(0x101dbbdc3 + 0x1) = 0x61;  /* 0x100d902e0 */
    *(uint8_t *)(0x101dbbdc3 + 0x2) = 0x6e;  /* 0x100d902f8 */
    *(uint8_t *)(0x101dbbdc3 + 0x3) = 0x6c;  /* 0x100d90304 */
    *(uint8_t *)(0x101dbbdc3 + 0x4) = 0x65;  /* 0x100d90314 */
    *(uint8_t *)(0x101dbbdc3 + 0x5) = 0x48;  /* 0x100d90320 */
    *(uint8_t *)(0x101dbbdc3 + 0x6) = (0x2f & ~ 0x4a) | 0x40;  /* 0x100d9033c */
    *(uint8_t *)(0x101dbbdc3 + 0x7) = 0x7d;  /* 0x100d90350 */
    *(uint8_t *)(0x101dbbdc3 + 0x8) = 0x67;  /* 0x100d90364 */
    *(uint8_t *)(0x101dbbdc3 + 0x9) = 0x65;  /* 0x100d90374 */
    *(uint8_t *)(0x101dbbdc3 + 0xa) = (0x3d & ~ 0xf) | 0x2 ^ 0x40;  /* 0x100d9038c */
    *(uint8_t *)(0x101dbbdc3 + 0xb) = (0xfa & ~ 0x61) | 0x1 ^ 0xd9;  /* 0x100d903ac */
    *(uint8_t *)(0x101dbbdc3 + 0xc) = 0x67;  /* 0x100d903c0 */
    *(uint8_t *)(0x101dbbdc3 + 0xd) = (0xb | ~ 0xf4) & 0xf4;  /* 0x100d903d4 */
    *(uint8_t *)(0x101dbbd24) = 0xffffff50;  /* 0x100d903f0 */
    *(uint8_t *)(0x101dbbd24 + 0x1) = (0x4c & ~ 0x20) | 0x20;  /* 0x100d90408 */
    *(uint8_t *)(0x101dbbd24 + 0x2) = 0x6f;  /* 0x100d90420 */
    *(uint8_t *)(0x101dbbd24 + 0x3) = 0x74;  /* 0x100d90430 */
    /* 0x100d9043c: bfxil w15, w6, #0, #2 */
    *(uint8_t *)(0x101dbbd24 + 0x4) = 0x4f;  /* 0x100d90440 */
    *(uint8_t *)(0x101dbbd24 + 0x5) = (0x65 & ~ 0xc) | 0x8;  /* 0x100d9044c */
    *(uint8_t *)(0x101dbbd24 + 0x6) = 0x6e;  /* 0x100d9045c */
    *(uint8_t *)(0x101dbbd24 + 0x7) = 0x65;  /* 0x100d9046c */
    *(uint8_t *)(0x101dbbd24 + 0x8) = 0x73;  /* 0x100d90478 */
    *(uint8_t *)(0x101dbbd24 + 0x9) = 0x0;  /* 0x100d90488 */
    *(uint8_t *)(0x101dbc203) = 0x53;  /* 0x100d904ac */
    *(uint8_t *)(0x101dbc203 + 0x1) = (0x1e & ~ 0x72) | 0x60;  /* 0x100d904c4 */
    *(uint8_t *)(0x101dbc203 + 0x2) = 0xde & (0xb1 | ~ 0xd8);  /* 0x100d904d8 */
    *(uint8_t *)(0x101dbc203 + 0x3) = 0x64;  /* 0x100d904e8 */
    *(uint8_t *)(0x101dbc203 + 0x4) = 0x65;  /* 0x100d904f4 */
    *(uint8_t *)(0x101dbc203 + 0x5) = 0x72;  /* 0x100d90504 */
    *(uint8_t *)(0x101dbc203 + 0x6) = 0x57;  /* 0x100d9051c */
    *(uint8_t *)(0x101dbc203 + 0x7) = 0x72;  /* 0x100d9052c */
    *(uint8_t *)(0x101dbc203 + 0x8) = 0x61;  /* 0x100d9053c */
    *(uint8_t *)(0x101dbc203 + 0x9) = (0xa5 & ~ 0xc7) | 0x42;  /* 0x100d90568 */
    *(uint8_t *)(0x101dbc203 + 0xa) = 0x0;  /* 0x100d90578 */
    *(uint8_t *)(0x101dbbd6f) = (0xdb & ~ 0x8b) | 0x0;  /* 0x100d90590 */
    *(uint8_t *)(0x101dbbd6f + 0x1) = (0xaf | ~ 0x3c) & 0x7c;  /* 0x100d905ac */
    *(uint8_t *)(0x101dbbd6f + 0x2) = 0x90;  /* 0x100d905b8 */
    *(uint8_t *)(0x101dbbd6f + 0x3) = 0x74;  /* 0x100d905c8 */
    *(uint8_t *)(0x101dbbd6f + 0x4) = 0x48;  /* 0x100d905e4 */
    *(uint8_t *)(0x101dbbd6f + 0x5) = (0xa3 & ~ 0xca) | 0x48;  /* 0x100d90600 */
    *(uint8_t *)(0x101dbbd6f + 0x6) = 0xec & (0x1b | ~ 0x68);  /* 0x100d90610 */
    *(uint8_t *)(0x101dbbd6f + 0x7) = 0x74;  /* 0x100d90620 */
    *(uint8_t *)(0x101dbbd6f + 0x8) = 0x6f;  /* 0x100d90634 */
    *(uint8_t *)(0x101dbbd6f + 0x9) = 0x67;  /* 0x100d90644 */
    *(uint8_t *)(0x101dbbd6f + 0xa) = 0x72;  /* 0x100d9065c */
    *(uint8_t *)(0x101dbbd6f + 0xb) = (0xa0 | ~ 0x3e) & 0x7f;  /* 0x100d9066c */
    *(uint8_t *)(0x101dbbd6f + 0xc) = (0x70 & ~ 0x1d) | 0xd;  /* 0x100d90680 */
    *(uint8_t *)(0x101dbbd6f + 0xd) = 0x0;  /* 0x100d90690 */
    *(uint8_t *)(0x101dbbc8e) = 0x54;  /* 0x100d906b0 */
    *(uint8_t *)(0x101dbbc8e + 0x1) = 0x61;  /* 0x100d906bc */
    *(uint8_t *)(0x101dbbc8e + 0x2) = 0x62;  /* 0x100d906cc */
    *(uint8_t *)(0x101dbbc8e + 0x3) = 0x44;  /* 0x100d906e0 */
    *(uint8_t *)(0x101dbbc8e + 0x4) = (0x8e & ~ 0xe) | 0x0 ^ 0xe9;  /* 0x100d906f4 */
    *(uint8_t *)(0x101dbbc8e + 0x5) = 0x6d;  /* 0x100d90700 */
    *(uint8_t *)(0x101dbbc8e + 0x6) = 0xffffff6d;  /* 0x100d90714 */
    *(uint8_t *)(0x101dbbc8e + 0x7) = (0xc5 | ~ 0x5f) & 0x7f;  /* 0x100d90730 */
    *(uint8_t *)(0x101dbbc8e + 0x8) = (0xa2 & ~ 0xc6) | 0x44;  /* 0x100d90740 */
    *(uint8_t *)(0x101dbbc8e + 0x9) = 0x0;  /* 0x100d90750 */
    *(uint8_t *)(0x101dbbc70) = (0xd1 & ~ 0xd2) | 0x2 ^ 0x57;  /* 0x100d90784 */
    *(uint8_t *)(0x101dbbc70 + 0x1) = 0x61;  /* 0x100d90794 */
    *(uint8_t *)(0x101dbbc70 + 0x2) = 0xdd & (0x32 | ~ 0x50);  /* 0x100d907b4 */
    *(uint8_t *)(0x101dbbc70 + 0x3) = (0x96 & ~ 0xb6) | 0x20 ^ 0x73;  /* 0x100d907cc */
    *(uint8_t *)(0x101dbbc70 + 0x4) = 0x65;  /* 0x100d907d8 */
    *(uint8_t *)(0x101dbbc70 + 0x5) = 0x6c;  /* 0x100d907e4 */
    *(uint8_t *)(0x101dbbc70 + 0x6) = 0x65;  /* 0x100d907fc */
    *(uint8_t *)(0x101dbbc70 + 0x7) = 0x14 | (0xeb & ~ 0x77);  /* 0x100d90814 */
    *(uint8_t *)(0x101dbbc70 + 0x8) = (0x4d & ~ 0x39) | 0x30;  /* 0x100d90820 */
    *(uint8_t *)(0x101dbbc70 + 0x9) = 0x65;  /* 0x100d90830 */
    *(uint8_t *)(0x101dbbc70 + 0xa) = 0x77;  /* 0x100d90844 */
    *(uint8_t *)(0x101dbbc70 + 0xb) = 0x4f;  /* 0x100d90850 */
    *(uint8_t *)(0x101dbbc70 + 0xc) = 0x76;  /* 0x100d90860 */
    *(uint8_t *)(0x101dbbc70 + 0xd) = 0x65;  /* 0x100d9086c */
    *(uint8_t *)(0x101dbbc70 + 0xe) = 0x55555572;  /* 0x100d90878 */
    *(uint8_t *)(0x101dbbc70 + 0xf) = 0xffffff6c;  /* 0x100d90890 */
    *(uint8_t *)(0x101dbbc70 + 0x10) = (0xe2 & ~ 0x8b) | 0x9;  /* 0x100d908a0 */
    *(uint8_t *)(0x101dbbc70 + 0x11) = 0x6e;  /* 0x100d908b0 */
    *(uint8_t *)(0x101dbbc70 + 0x12) = 0x7b;  /* 0x100d908cc */
    *(uint8_t *)(0x101dbbc70 + 0x13) = 0xffffff00;  /* 0x100d908d8 */
    *(uint8_t *)(0x101dbc1ee) = (0x91 & ~ 0xd2) | 0x42;  /* 0x100d90908 */
    *(uint8_t *)(0x101dbc1ee + 0x1) = (0x51 & ~ 0x6c) | 0x2c ^ 0x55555555;  /* 0x100d9092c */
    *(uint8_t *)(0x101dbc1ee + 0x2) = 0x7d;  /* 0x100d90940 */
    *(uint8_t *)(0x101dbc1ee + 0x3) = 0x9c | (0x42 & ~ 0xde);  /* 0x100d90958 */
    *(uint8_t *)(0x101dbc1ee + 0x4) = 0x6b;  /* 0x100d90968 */
    *(uint8_t *)(0x101dbc1ee + 0x5) = 0xa3;  /* 0x100d90980 */
    *(uint8_t *)(0x101dbc1ee + 0x6) = 0x61;  /* 0x100d90990 */
    *(uint8_t *)(0x101dbc1ee + 0x7) = (0x25 & ~ 0x57) | 0x52;  /* 0x100d909b0 */
    *(uint8_t *)(0x101dbc1ee + 0x8) = 0x6b;  /* 0x100d909cc */
    *(uint8_t *)(0x101dbc1ee + 0x9) = (0x3a & ~ 0xe) | 0x4 ^ 0x34;  /* 0x100d909e0 */
    *(uint8_t *)(0x101dbc0bd) = 0x5c;  /* 0x100d909f8 */
    *(uint8_t *)(0x101dbc0bd + 0x1) = (0x25 & ~ 0x8a) | 0x8a ^ 0xc6;  /* 0x100d90a24 */
    *(uint8_t *)(0x101dbc0bd + 0x2) = 0xbbbbbb74;  /* 0x100d90a30 */
    *(uint8_t *)(0x101dbc0bd + 0x3) = 0x6e;  /* 0x100d90a44 */
    *(uint8_t *)(0x101dbc0bd + 0x4) = 0xdf & (0xa0 | ~ 0xc5);  /* 0x100d90a54 */
    *(uint8_t *)(0x101dbc0bd + 0x5) = 0x42;  /* 0x100d90a74 */
    *(uint8_t *)(0x101dbc0bd + 0x6) = (0x85 & ~ 0xe2) | 0x62;  /* 0x100d90a8c */
    *(uint8_t *)(0x101dbc0bd + 0x7) = 0x87;  /* 0x100d90aa0 */
    *(uint8_t *)(0x101dbc04a) = 0x42;  /* 0x100d90ab8 */
    *(uint8_t *)(0x101dbc04a + 0x1) = 0x6f;  /* 0x100d90ad0 */
    *(uint8_t *)(0x101dbc04a + 0x2) = (0xed & ~ 0x9f) | 0x12;  /* 0x100d90aec */
    *(uint8_t *)(0x101dbc04a + 0x3) = 0x64;  /* 0x100d90af8 */
    *(uint8_t *)(0x101dbc04a + 0x4) = 0x65;  /* 0x100d90b14 */
    *(uint8_t *)(0x101dbc04a + 0x5) = 0xfd;  /* 0x100d90b2c */
    *(uint8_t *)(0x101dbc04a + 0x6) = 0xbbbbbb00;  /* 0x100d90b48 */
    *(uint8_t *)(0x101dbbda0) = (0xda | ~ 0x75) & 0x75;  /* 0x100d90b54 */
    *(uint8_t *)(0x101dbbda0 + 0x1) = 0x6c;  /* 0x100d90b60 */
    *(uint8_t *)(0x101dbbda0 + 0x2) = 0x6f;  /* 0x100d90b78 */
    *(uint8_t *)(0x101dbbda0 + 0x3) = 0x7f;  /* 0x100d90b98 */
    *(uint8_t *)(0x101dbbda0 + 0x4) = 0xb4;  /* 0x100d90bb4 */
    *(uint8_t *)(0x101dbbda0 + 0x5) = (0xa & ~ 0x63) | 0x61;  /* 0x100d90bc4 */
    *(uint8_t *)(0x101dbbda0 + 0x6) = 0x73;  /* 0x100d90bd0 */
    *(uint8_t *)(0x101dbbda0 + 0x7) = (0xcd & ~ 0xb9) | 0x30;  /* 0x100d90bf0 */
    *(uint8_t *)(0x101dbbda0 + 0x8) = (0x7d & ~ 0xfc) | 0x80 ^ 0xeeeeeeee;  /* 0x100d90c04 */
    *(uint8_t *)(0x101dbbda0 + 0x9) = 0xffffff67;  /* 0x100d90c10 */
    *(uint8_t *)(0x101dbbda0 + 0xa) = 0x72;  /* 0x100d90c1c */
    *(uint8_t *)(0x101dbbda0 + 0xb) = 0x61;  /* 0x100d90c2c */
    *(uint8_t *)(0x101dbbda0 + 0xc) = 0x7f;  /* 0x100d90c44 */
    *(uint8_t *)(0x101dbbda0 + 0xd) = 0x7c;  /* 0x100d90c58 */
    *(uint8_t *)(0x101dbbda0 + 0xe) = 0x7f;  /* 0x100d90c6c */
    *(uint8_t *)(0x101dbbda0 + 0xf) = 0x76;  /* 0x100d90c84 */
    *(uint8_t *)(0x101dbbda0 + 0x10) = 0xbb & (0xc4 | ~ 0xa1);  /* 0x100d90ca0 */
    *(uint8_t *)(0x101dbbda0 + 0x11) = 0x72;  /* 0x100d90cac */
    *(uint8_t *)(0x101dbbda0 + 0x12) = 0x65;  /* 0x100d90cbc */
    *(uint8_t *)(0x101dbbda0 + 0x13) = 0x64;  /* 0x100d90ccc */
    *(uint8_t *)(0x101dbbda0 + 0x14) = (0x46 & ~ 0x46) | 0x0;  /* 0x100d90ce8 */
    *(uint8_t *)(0x101dbbe40) = 0x54;  /* 0x100d90d08 */
    *(uint8_t *)(0x101dbbe40 + 0x1) = 0x61;  /* 0x100d90d14 */
    *(uint8_t *)(0x101dbbe40 + 0x2) = 0x62;  /* 0x100d90d20 */
    *(uint8_t *)(0x101dbbe40 + 0x3) = 0x6c;  /* 0x100d90d30 */
    *(uint8_t *)(0x101dbbe40 + 0x4) = 0x9d;  /* 0x100d90d4c */
    *(uint8_t *)(0x101dbbe40 + 0x5) = 0x42;  /* 0x100d90d5c */
    *(uint8_t *)(0x101dbbe40 + 0x6) = 0x6f;  /* 0x100d90d68 */
    *(uint8_t *)(0x101dbbe40 + 0x7) = 0xffffffffffffffff;  /* 0x100d90d7c */
    *(uint8_t *)(0x101dbbe40 + 0x8) = 0x64;  /* 0x100d90d94 */
    *(uint8_t *)(0x101dbbe40 + 0x9) = 0x7d;  /* 0x100d90da8 */
    *(uint8_t *)(0x101dbbe40 + 0xa) = 0xc9;  /* 0x100d90db8 */
    *(uint8_t *)(0x101dbbe40 + 0xb) = 0x4c;  /* 0x100d90dc8 */
    *(uint8_t *)(0x101dbbe40 + 0xc) = (0x29 & ~ 0x77) | 0x56 ^ 0x37;  /* 0x100d90de8 */
    *(uint8_t *)(0x101dbbe40 + 0xd) = 0x67;  /* 0x100d90df4 */
    *(uint8_t *)(0x101dbbe40 + 0xe) = 0x68;  /* 0x100d90e00 */
    *(uint8_t *)(0x101dbbe40 + 0xf) = 0x66666674;  /* 0x100d90e0c */
    *(uint8_t *)(0x101dbbe40 + 0x10) = 0x0;  /* 0x100d90e18 */
    *(uint8_t *)(0x101dbbf80) = 0x4e;  /* 0x100d90e38 */
    *(uint8_t *)(0x101dbbf80 + 0x1) = 0x61;  /* 0x100d90e48 */
    *(uint8_t *)(0x101dbbf80 + 0x2) = 0x76;  /* 0x100d90e58 */
    *(uint8_t *)(0x101dbbf80 + 0x3) = 0x57;  /* 0x100d90e68 */
    *(uint8_t *)(0x101dbbf80 + 0x4) = 0x69;  /* 0x100d90e78 */
    *(uint8_t *)(0x101dbbf80 + 0x5) = 0x6e;  /* 0x100d90e88 */
    *(uint8_t *)(0x101dbbf80 + 0x6) = 0x64;  /* 0x100d90ea0 */
    *(uint8_t *)(0x101dbbf80 + 0x7) = 0x6f;  /* 0x100d90eac */
    *(uint8_t *)(0x101dbbf80 + 0x8) = 0x8 | (0xb3 & ~ 0x3b);  /* 0x100d90ec0 */
    *(uint8_t *)(0x101dbbf80 + 0x9) = 0x69;  /* 0x100d90ecc */
    *(uint8_t *)(0x101dbbf80 + 0xa) = 0x7f;  /* 0x100d90ee4 */
    *(uint8_t *)(0x101dbbf80 + 0xb) = 0x67;  /* 0x100d90ef8 */
    /* 0x100d90f00: bfxil w11, w14, #0, #3 */
    *(uint8_t *)(0x101dbbf80 + 0xc) = 0x42;  /* 0x100d90f0c */
    *(uint8_t *)(0x101dbbf80 + 0xd) = 0x69;  /* 0x100d90f18 */
    *(uint8_t *)(0x101dbbf80 + 0xe) = (0x31 & ~ 0x5c) | 0x4c;  /* 0x100d90f30 */
    *(uint8_t *)(0x101dbbf80 + 0xf) = 0xffffff42;  /* 0x100d90f3c */
    *(uint8_t *)(0x101dbbf80 + 0x10) = 0x67;  /* 0x100d90f48 */
    *(uint8_t *)(0x101dbbf80 + 0x11) = 0x0;  /* 0x100d90f58 */
    *(uint8_t *)(0x101dbbbe0) = 0x52;  /* 0x100d90f78 */
    *(uint8_t *)(0x101dbbbe0 + 0x1) = 0xcccccc65;  /* 0x100d90f84 */
    *(uint8_t *)(0x101dbbbe0 + 0x2) = 0x73;  /* 0x100d90f94 */
    *(uint8_t *)(0x101dbbbe0 + 0x3) = 0x6f;  /* 0x100d90fac */
    *(uint8_t *)(0x101dbbbe0 + 0x4) = 0x7a;  /* 0x100d90fbc */
    *(uint8_t *)(0x101dbbbe0 + 0x5) = (0x9b & ~ 0xfe) | 0x64;  /* 0x100d90fe0 */
    *(uint8_t *)(0x101dbbbe0 + 0x6) = 0x47;  /* 0x100d90ff4 */
    *(uint8_t *)(0x101dbbbe0 + 0x7) = (0x2e & ~ 0x2e) | 0x0 ^ 0x72;  /* 0x100d91008 */
    *(uint8_t *)(0x101dbbbe0 + 0x8) = 0x6d;  /* 0x100d9101c */
    *(uint8_t *)(0x101dbbbe0 + 0x9) = 0x70;  /* 0x100d9102c */
    *(uint8_t *)(0x101dbbbe0 + 0xa) = (0xbe & ~ 0xff) | 0x41;  /* 0x100d91048 */
    *(uint8_t *)(0x101dbbbe0 + 0xb) = 0x7b;  /* 0x100d91060 */
    *(uint8_t *)(0x101dbbbe0 + 0xc) = 0x70;  /* 0x100d91078 */
    *(uint8_t *)(0x101dbbbe0 + 0xd) = 0x79;  /* 0x100d9108c */
    *(uint8_t *)(0x101dbbbe0 + 0xe) = 0xaaaaaa76;  /* 0x100d91098 */
    *(uint8_t *)(0x101dbbbe0 + 0xf) = 0x7b;  /* 0x100d910cc */
    *(uint8_t *)(0x101dbbbe0 + 0x10) = (0xd4 & ~ 0xd4) | 0x0;  /* 0x100d910e8 */
    *(uint8_t *)(0x101dbbc01) = (0x45 | ~ 0xf3) & 0xfb;  /* 0x100d910f8 */
    *(uint8_t *)(0x101dbbc01 + 0x1) = 0x6e;  /* 0x100d91104 */
    *(uint8_t *)(0x101dbbc01 + 0x2) = 0x6 | (0xb9 & ~ 0x36);  /* 0x100d91120 */
    *(uint8_t *)(0x101dbbc01 + 0x3) = 0x75;  /* 0x100d91130 */
    *(uint8_t *)(0x101dbbc01 + 0x4) = 0x74;  /* 0x100d91140 */
    *(uint8_t *)(0x101dbbc01 + 0x5) = 0x54;  /* 0x100d9114c */
    *(uint8_t *)(0x101dbbc01 + 0x6) = (0x3b & ~ 0x5e) | 0x44;  /* 0x100d91168 */
    *(uint8_t *)(0x101dbbc01 + 0x7) = 0x78;  /* 0x100d9117c */
    *(uint8_t *)(0x101dbbc01 + 0x8) = 0x74;  /* 0x100d91198 */
    *(uint8_t *)(0x101dbbc01 + 0x9) = (0x13 & ~ 0x7f) | 0x6c ^ 0x2f;  /* 0x100d911ac */
    *(uint8_t *)(0x101dbbc01 + 0xa) = 0xffffff75;  /* 0x100d911b8 */
    *(uint8_t *)(0x101dbbc01 + 0xb) = 0xef & (0x91 | ~ 0xe3);  /* 0x100d911d4 */
    *(uint8_t *)(0x101dbbc01 + 0xc) = (0xb4 & ~ 0xc7) | 0x43;  /* 0x100d911f0 */
    *(uint8_t *)(0x101dbbc01 + 0xd) = 0x7f;  /* 0x100d91204 */
    *(uint8_t *)(0x101dbbc01 + 0xe) = 0x7b;  /* 0x100d9121c */
    *(uint8_t *)(0x101dbbc01 + 0xf) = 0x0;  /* 0x100d9122c */
    *(uint8_t *)(0x101dbc073) = (0x91 & ~ 0x89) | 0x8 ^ 0x5e;  /* 0x100d91254 */
    *(uint8_t *)(0x101dbc073 + 0x1) = 0x72;  /* 0x100d91260 */
    *(uint8_t *)(0x101dbc073 + 0x2) = 0x7f;  /* 0x100d91274 */
    *(uint8_t *)(0x101dbc073 + 0x3) = 0x7f;  /* 0x100d91294 */
    *(uint8_t *)(0x101dbc073 + 0x4) = (0x42 | ~ 0xd8) & 0xfd;  /* 0x100d912b0 */
    *(uint8_t *)(0x101dbc073 + 0x5) = 0xff & (0xd | ~ 0x4f);  /* 0x100d912c4 */
    *(uint8_t *)(0x101dbc073 + 0x6) = (0x21 & ~ 0x46) | 0x46;  /* 0x100d912f0 */
    *(uint8_t *)(0x101dbc073 + 0x7) = (0x13 & ~ 0x13) | 0x0;  /* 0x100d91308 */
    *(uint8_t *)(0x101dbbba0) = (0xec | ~ 0x41) & 0x53;  /* 0x100d9131c */
    *(uint8_t *)(0x101dbbba0 + 0x1) = 0xda & (0x2f | ~ 0x4a);  /* 0x100d91338 */
    *(uint8_t *)(0x101dbbba0 + 0x2) = 0xffffff73;  /* 0x100d91344 */
    *(uint8_t *)(0x101dbbba0 + 0x3) = 0x69;  /* 0x100d91354 */
    *(uint8_t *)(0x101dbbba0 + 0x4) = 0x7a;  /* 0x100d91364 */
    *(uint8_t *)(0x101dbbba0 + 0x5) = 0x65;  /* 0x100d91370 */
    *(uint8_t *)(0x101dbbba0 + 0x6) = 0xbc & (0x4b | ~ 0xc);  /* 0x100d9138c */
    *(uint8_t *)(0x101dbbba0 + 0x7) = 0x72;  /* 0x100d9139c */
    *(uint8_t *)(0x101dbbba0 + 0x8) = 0x69;  /* 0x100d913ac */
    *(uint8_t *)(0x101dbbba0 + 0x9) = 0x70;  /* 0x100d913c4 */
    *(uint8_t *)(0x101dbbba0 + 0xa) = 0x48;  /* 0x100d913d0 */
    /* 0x100d913e0: bfxil w16, w14, #0, #1 */
    *(uint8_t *)(0x101dbbba0 + 0xb) = (0xfe & ~ 0x20) ^ 0xb1;  /* 0x100d913ec */
    *(uint8_t *)(0x101dbbba0 + 0xc) = (0xc4 & ~ 0x1d) | 0x19 ^ 0xaf;  /* 0x100d91400 */
    *(uint8_t *)(0x101dbbba0 + 0xd) = 0x65;  /* 0x100d9140c */
    *(uint8_t *)(0x101dbbba0 + 0xe) = (0x17 | ~ 0x9a) & 0xfa;  /* 0x100d91428 */
    *(uint8_t *)(0x101dbbba0 + 0xf) = 0x65;  /* 0x100d91454 */
    *(uint8_t *)(0x101dbbba0 + 0x10) = 0x64;  /* 0x100d91464 */
    *(uint8_t *)(0x101dbbba0 + 0x11) = (0x59 & ~ 0x59) | 0x0;  /* 0x100d91470 */
    *(uint8_t *)(0x101dbbd00) = 0x57;  /* 0x100d91484 */
    *(uint8_t *)(0x101dbbd00 + 0x1) = (0x36 & ~ 0x57) | 0x41;  /* 0x100d914a0 */
    *(uint8_t *)(0x101dbbd00 + 0x2) = 0x62;  /* 0x100d914ac */
    *(uint8_t *)(0x101dbbd00 + 0x3) = 0x44;  /* 0x100d914bc */
    *(uint8_t *)(0x101dbbd00 + 0x4) = 0x69;  /* 0x100d914c8 */
    *(uint8_t *)(0x101dbbd00 + 0x5) = 0x6d;  /* 0x100d914d8 */
    *(uint8_t *)(0x101dbbd00 + 0x6) = (0xca & ~ 0xb7) | 0x35 ^ 0x10;  /* 0x100d914f0 */
    *(uint8_t *)(0x101dbbd00 + 0x7) = 0xffffff65;  /* 0x100d914fc */
    *(uint8_t *)(0x101dbbd00 + 0x8) = 0x64;  /* 0x100d9150c */
    *(uint8_t *)(0x101dbbd00 + 0x9) = (0x7d & ~ 0x2e) | 0x2;  /* 0x100d91528 */
    *(uint8_t *)(0x101dbbd00 + 0xa) = 0x65;  /* 0x100d91534 */
    *(uint8_t *)(0x101dbbd00 + 0xb) = (0x7b & ~ 0x17) | 0x4;  /* 0x100d91550 */
    *(uint8_t *)(0x101dbbd00 + 0xc) = 0x65;  /* 0x100d9155c */
    /* 0x100d91568: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dbbd00 + 0xd) = (0x80 & ~ 0x3a) ^ 0xd9;  /* 0x100d91574 */
    *(uint8_t *)(0x101dbbd00 + 0xe) = 0x77;  /* 0x100d91588 */
    *(uint8_t *)(0x101dbbd00 + 0xf) = 0x6d;  /* 0x100d915a0 */
    /* 0x100d915ac: bfxil w12, w13, #0, #3 */
    *(uint8_t *)(0x101dbbd00 + 0x10) = 0x63;  /* 0x100d915b0 */
    *(uint8_t *)(0x101dbbd00 + 0x11) = 0x7f;  /* 0x100d915c4 */
    *(uint8_t *)(0x101dbbd00 + 0x12) = 0x76;  /* 0x100d915d0 */
    *(uint8_t *)(0x101dbbd00 + 0x13) = 0x77;  /* 0x100d915e8 */
    *(uint8_t *)(0x101dbbd00 + 0x14) = 0x72;  /* 0x100d915f4 */
    *(uint8_t *)(0x101dbbd00 + 0x15) = (0x6c & ~ 0x0) | 0x0;  /* 0x100d91610 */
    *(uint8_t *)(0x101dbbd00 + 0x16) = 0x69;  /* 0x100d91624 */
    *(uint8_t *)(0x101dbbd00 + 0x17) = 0x6e;  /* 0x100d91630 */
    *(uint8_t *)(0x101dbbd00 + 0x18) = (0xd0 | ~ 0x4a) & 0x6f;  /* 0x100d9163c */
    *(uint8_t *)(0x101dbbd00 + 0x19) = 0x0;  /* 0x100d9164c */
    *(uint8_t *)(0x101dbc28c) = 0x48;  /* 0x100d91668 */
    *(uint8_t *)(0x101dbc28c + 0x1) = 0x92 | (0x28 & ~ 0xb2);  /* 0x100d91684 */
    *(uint8_t *)(0x101dbc28c + 0x2) = (0xf6 | ~ 0x68) & 0x69;  /* 0x100d916a0 */
    *(uint8_t *)(0x101dbc28c + 0x3) = 0x9b;  /* 0x100d916b8 */
    *(uint8_t *)(0x101dbc28c + 0x4) = (0x7a & ~ 0x1f) | 0x5;  /* 0x100d916c8 */
    *(uint8_t *)(0x101dbc28c + 0x5) = 0x72;  /* 0x100d916d4 */
    *(uint8_t *)(0x101dbc28c + 0x6) = 0x0;  /* 0x100d916e4 */
    *(uint8_t *)(0x101dbbc2b) = 0x54;  /* 0x100d91704 */
    *(uint8_t *)(0x101dbbc2b + 0x1) = 0x61;  /* 0x100d91710 */
    *(uint8_t *)(0x101dbbc2b + 0x2) = 0x62;  /* 0x100d91724 */
    *(uint8_t *)(0x101dbbc2b + 0x3) = 0x66;  /* 0x100d9173c */
    *(uint8_t *)(0x101dbbb6c) = 0x76;  /* 0x100d9176c */
    *(uint8_t *)(0x101dbbb6c + 0x1) = 0x65;  /* 0x100d9177c */
    *(uint8_t *)(0x101dbbb6c + 0x2) = 0x77;  /* 0x100d91794 */
    *(uint8_t *)(0x101dbbb6c + 0x3) = (0x5 & ~ 0x6c) | 0x68;  /* 0x100d917a4 */
    *(uint8_t *)(0x101dbbb6c + 0x4) = 0x7a;  /* 0x100d917b0 */
    *(uint8_t *)(0x101dbbb6c + 0x5) = 0x65;  /* 0x100d917c0 */
    *(uint8_t *)(0x101dbbb6c + 0x6) = 0x47;  /* 0x100d917d0 */
    *(uint8_t *)(0x101dbbb6c + 0x7) = 0x72;  /* 0x100d917e0 */
    *(uint8_t *)(0x101dbbb6c + 0x8) = 0x69;  /* 0x100d917ec */
    *(uint8_t *)(0x101dbbb6c + 0x9) = (0xdb & ~ 0xab) | 0x20;  /* 0x100d91808 */
    *(uint8_t *)(0x101dbbb6c + 0xa) = 0x90 | (0x6f & ~ 0x90);  /* 0x100d91828 */
    *(uint8_t *)(0x101dbbf0b) = 0x4e;  /* 0x100d91844 */
    *(uint8_t *)(0x101dbbf0b + 0x1) = 0x61;  /* 0x100d91854 */
    *(uint8_t *)(0x101dbbf0b + 0x2) = 0x76;  /* 0x100d91864 */
    *(uint8_t *)(0x101dbbf0b + 0x3) = 0x43;  /* 0x100d91874 */
    *(uint8_t *)(0x101dbbf0b + 0x4) = 0x7d;  /* 0x100d91888 */
    *(uint8_t *)(0x101dbbf0b + 0x5) = 0x8d;  /* 0x100d91894 */
    *(uint8_t *)(0x101dbbf0b + 0x6) = 0x73;  /* 0x100d918a0 */
    *(uint8_t *)(0x101dbbf0b + 0x7) = 0x6f;  /* 0x100d918c4 */
    *(uint8_t *)(0x101dbbf0b + 0x8) = 0x72;  /* 0x100d918d4 */
    *(uint8_t *)(0x101dbbf0b + 0x9) = (0x95 & ~ 0x95) | 0x0;  /* 0x100d918e4 */
    *(uint8_t *)(0x101dbbae3) = 0x88888848;  /* 0x100d918f8 */
    *(uint8_t *)(0x101dbbae3 + 0x1) = (0xf2 | ~ 0x68) & 0x6d;  /* 0x100d91918 */
    *(uint8_t *)(0x101dbbae3 + 0x2) = 0x61;  /* 0x100d91928 */
    *(uint8_t *)(0x101dbbae3 + 0x3) = 0x88 | (0x57 & ~ 0xcc);  /* 0x100d91944 */
    *(uint8_t *)(0x101dbbae3 + 0x4) = 0xde & (0x39 | ~ 0x5c);  /* 0x100d91958 */
    *(uint8_t *)(0x101dbbae3 + 0x5) = 0x27;  /* 0x100d91974 */
    *(uint8_t *)(0x101dbbae3 + 0x6) = (0xdc & ~ 0x9d) | 0x1;  /* 0x100d91990 */
    *(uint8_t *)(0x101dbbae3 + 0x7) = 0x63;  /* 0x100d919ac */
    *(uint8_t *)(0x101dbbae3 + 0x8) = 0x55555574;  /* 0x100d919b8 */
    *(uint8_t *)(0x101dbbae3 + 0x9) = (0x4b | ~ 0xdd) & 0xfd;  /* 0x100d919c4 */
    *(uint8_t *)(0x101dbbae3 + 0xa) = 0x7e;  /* 0x100d919dc */
    *(uint8_t *)(0x101dbbae3 + 0xb) = 0xffffff65;  /* 0x100d919e8 */
    *(uint8_t *)(0x101dbbae3 + 0xc) = 0x71;  /* 0x100d919fc */
    *(uint8_t *)(0x101dbc12b) = 0xf6 & (0x9 | ~ 0x44);  /* 0x100d91a2c */
    *(uint8_t *)(0x101dbc12b + 0x1) = 0x65;  /* 0x100d91a38 */
    *(uint8_t *)(0x101dbc12b + 0x2) = 0x6e;  /* 0x100d91a48 */
    *(uint8_t *)(0x101dbc12b + 0x3) = 0xb6;  /* 0x100d91a58 */
    *(uint8_t *)(0x101dbc12b + 0x4) = 0xffffff42;  /* 0x100d91a64 */
    *(uint8_t *)(0x101dbc12b + 0x5) = 0x61;  /* 0x100d91a70 */
    *(uint8_t *)(0x101dbc12b + 0x6) = 0x72;  /* 0x100d91a7c */
    *(uint8_t *)(0x101dbc12b + 0x7) = (0x2a & ~ 0x68) | 0x40;  /* 0x100d91aa0 */
    *(uint8_t *)(0x101dbc12b + 0x8) = 0x67;  /* 0x100d91ab0 */
    *(uint8_t *)(0x101dbc12b + 0x9) = 0x5e;  /* 0x100d91ac8 */
    *(uint8_t *)(0x101dbbebd) = 0x54;  /* 0x100d91adc */
    *(uint8_t *)(0x101dbbebd + 0x1) = 0x72;  /* 0x100d91af0 */
    *(uint8_t *)(0x101dbbebd + 0x2) = (0x42 & ~ 0x27) | 0x25;  /* 0x100d91b08 */
    *(uint8_t *)(0x101dbbebd + 0x3) = 0x65;  /* 0x100d91b20 */
    *(uint8_t *)(0x101dbbebd + 0x4) = 0xad;  /* 0x100d91b34 */
    *(uint8_t *)(0x101dbbebd + 0x5) = 0x69;  /* 0x100d91b50 */
    *(uint8_t *)(0x101dbbebd + 0x6) = 0x6e;  /* 0x100d91b60 */
    *(uint8_t *)(0x101dbbebd + 0x7) = (0x2b & ~ 0x4e) | 0x44;  /* 0x100d91b70 */
    *(uint8_t *)(0x101dbbebd + 0x8) = 0x73;  /* 0x100d91b80 */
    *(uint8_t *)(0x101dbbebd + 0x9) = (0x19 & ~ 0x16) | 0x6 ^ 0xf;  /* 0x100d91b9c */
    *(uint8_t *)(0x101dbc1d0) = 0x73;  /* 0x100d91bc0 */
    *(uint8_t *)(0x101dbc1d0 + 0x1) = 0x67;  /* 0x100d91bd8 */
    *(uint8_t *)(0x101dbc1d0 + 0x2) = 0x72;  /* 0x100d91bf8 */
    *(uint8_t *)(0x101dbc1d0 + 0x3) = 0x6f;  /* 0x100d91c04 */
    *(uint8_t *)(0x101dbc1d0 + 0x4) = (0xd1 & ~ 0xbd) | 0x2c;  /* 0x100d91c14 */
    *(uint8_t *)(0x101dbc1d0 + 0x5) = 0xe4;  /* 0x100d91c2c */
    *(uint8_t *)(0x101dbc1d0 + 0x6) = 0x62;  /* 0x100d91c38 */
    *(uint8_t *)(0x101dbc1d0 + 0x7) = 0x61;  /* 0x100d91c44 */
    *(uint8_t *)(0x101dbc1d0 + 0x8) = 0x7f;  /* 0x100d91c58 */
    *(uint8_t *)(0x101dbc1d0 + 0x9) = (0x2e & ~ 0x69) | 0x41;  /* 0x100d91c74 */
    *(uint8_t *)(0x101dbc1d0 + 0xa) = 0x72;  /* 0x100d91c80 */
    *(uint8_t *)(0x101dbc1d0 + 0xb) = 0x61;  /* 0x100d91c8c */
    *(uint8_t *)(0x101dbc1d0 + 0xc) = 0x62;  /* 0x100d91c98 */
    *(uint8_t *)(0x101dbc1d0 + 0xd) = 0x41;  /* 0x100d91ca4 */
    *(uint8_t *)(0x101dbc1d0 + 0xe) = 0xffffff63;  /* 0x100d91cb0 */
    *(uint8_t *)(0x101dbc1d0 + 0xf) = 0x74;  /* 0x100d91cc0 */
    *(uint8_t *)(0x101dbc1d0 + 0x10) = 0x69;  /* 0x100d91cd0 */
    *(uint8_t *)(0x101dbc1d0 + 0x11) = 0x76;  /* 0x100d91cdc */
    *(uint8_t *)(0x101dbc1d0 + 0x12) = 0x65;  /* 0x100d91ce8 */
    *(uint8_t *)(0x101dbc1d0 + 0x13) = 0xee;  /* 0x100d91d04 */
    *(uint8_t *)(0x101dbbd50) = (0x45 & ~ 0xa9) | 0xa8 ^ 0xbc;  /* 0x100d91d38 */
    *(uint8_t *)(0x101dbbd50 + 0x1) = 0x6e;  /* 0x100d91d4c */
    *(uint8_t *)(0x101dbbd50 + 0x2) = 0x6f;  /* 0x100d91d5c */
    *(uint8_t *)(0x101dbbd50 + 0x3) = 0x74;  /* 0x100d91d70 */
    *(uint8_t *)(0x101dbbd50 + 0x4) = (0xb & ~ 0x3a) | 0x30 ^ 0x7d;  /* 0x100d91d9c */
    *(uint8_t *)(0x101dbbd50 + 0x5) = (0x6f & ~ 0x6) | 0x0;  /* 0x100d91db0 */
    *(uint8_t *)(0x101dbbd50 + 0x6) = 0xbf & (0xd1 | ~ 0xbf);  /* 0x100d91dc0 */
    *(uint8_t *)(0x101dbbd50 + 0x7) = 0x65;  /* 0x100d91dcc */
    *(uint8_t *)(0x101dbbd50 + 0x8) = 0x0 | (0xbc & ~ 0x30);  /* 0x100d91de8 */
    *(uint8_t *)(0x101dbbd50 + 0x9) = (0x8 & ~ 0x1c) | 0x14 ^ 0x5c;  /* 0x100d91e08 */
    *(uint8_t *)(0x101dbbd50 + 0xa) = 0x80 | (0x5f & ~ 0xcf);  /* 0x100d91e20 */
    *(uint8_t *)(0x101dbbd50 + 0xb) = (0x94 & ~ 0xe6) | 0x62 ^ 0x4;  /* 0x100d91e40 */
    *(uint8_t *)(0x101dbbd50 + 0xc) = 0x67;  /* 0x100d91e54 */
    *(uint8_t *)(0x101dbbd50 + 0xd) = 0x72;  /* 0x100d91e60 */
    *(uint8_t *)(0x101dbbd50 + 0xe) = 0x67;  /* 0x100d91e74 */
    *(uint8_t *)(0x101dbbd50 + 0xf) = 0x64;  /* 0x100d91e84 */
    *(uint8_t *)(0x101dbbd50 + 0x10) = 0xffffff00;  /* 0x100d91e90 */
    *(uint8_t *)(0x101dbbb51) = 0x35;  /* 0x100d91eb8 */
    *(uint8_t *)(0x101dbbb51 + 0x1) = (0x52 & ~ 0x15) | 0x5 ^ 0x22222222;  /* 0x100d91ed8 */
    *(uint8_t *)(0x101dbbb51 + 0x2) = 0x70;  /* 0x100d91eec */
    *(uint8_t *)(0x101dbbb51 + 0x3) = 0xfe & (0x93 | ~ 0xf2);  /* 0x100d91efc */
    *(uint8_t *)(0x101dbbb51 + 0x4) = 0x72;  /* 0x100d91f0c */
    *(uint8_t *)(0x101dbbb51 + 0x5) = 0xbbbbbb61;  /* 0x100d91f24 */
    *(uint8_t *)(0x101dbbb51 + 0x6) = 0x76;  /* 0x100d91f3c */
    *(uint8_t *)(0x101dbbb51 + 0x7) = 0x10 | (0xa2 & ~ 0x32);  /* 0x100d91f50 */
    *(uint8_t *)(0x101dbbb51 + 0x8) = (0x4e & ~ 0x3c) | 0x30;  /* 0x100d91f6c */
    *(uint8_t *)(0x101dbbb51 + 0x9) = 0x41;  /* 0x100d91f7c */
    *(uint8_t *)(0x101dbbb51 + 0xa) = 0xffffff63;  /* 0x100d91f88 */
    *(uint8_t *)(0x101dbbb51 + 0xb) = 0x74;  /* 0x100d91f94 */
    *(uint8_t *)(0x101dbbb51 + 0xc) = 0x7b;  /* 0x100d91fac */
    *(uint8_t *)(0x101dbbb51 + 0xd) = 0x7e;  /* 0x100d91fc4 */
    *(uint8_t *)(0x101dbbb51 + 0xe) = 0x65;  /* 0x100d91fd4 */
    *(uint8_t *)(0x101dbbb51 + 0xf) = 0x0;  /* 0x100d91fe8 */
    *(uint64_t *)(0x10208185c) = 0x1;  /* 0x100d91ff0 */
    *(uint64_t *)(frame + 0x4) = (a0 < 0x3b ? 1 : 0);  /* 0x100d91ffc */
    if ((a0 < 0x3b ) goto L_100d92010;  /* 0x100d9200c */
    goto L_100d9203c;  /* 0x100d9200c */
    return dispatch_table_101933068[a0];  /* 0x100d92038 */
    uint64_t t_203c = sub_101841e9c(dispatch_table_101933068[a0], 0xf4, 0x98, 0x6f, 0xc9, 0xa0);  /* 0x100d9203c */
    *(uint64_t *)(frame + 0x88) = 0x101deddb8;  /* 0x100d9204c */
    *(uint64_t *)(frame + 0x84) = ((0xf4 csinv 0) > t_203c ? 1 : 0);  /* 0x100d92064 */
    *(uint64_t *)(frame + 0x78) = 0x101dd9c30;  /* 0x100d92070 */
    *(uint64_t *)(frame + 0x74) = 0x3f3;  /* 0x100d92078 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100d9207c */
    *(uint64_t *)(frame + 0x64) = 0x3f4;  /* 0x100d92084 */
    *(uint64_t *)(frame + 0x58) = 0x101deddc8;  /* 0x100d92090 */
    *(uint64_t *)(frame + 0x48) = 0x101deddd8;  /* 0x100d9209c */
    *(uint64_t *)(frame + 0x38) = 0x101dedde8;  /* 0x100d920a8 */
    *(uint64_t *)(frame + 0x28) = 0x101deddf8;  /* 0x100d920b4 */
    *(uint64_t *)(frame + 0x18) = 0x101dede08;  /* 0x100d920c0 */
    if (((0xf4 csinv 0) > t_203c ) goto L_100d920cc;  /* 0x100d920c8 */
    goto L_100d92194;  /* 0x100d920c8 */
    *(uint64_t *)(frame + 0x54) = ((*(uint8_t *)(t_203c)) < 0x23 ? 1 : 0);  /* 0x100d920dc */
    if (((*(uint8_t *)(t_203c)) < 0x23 ) goto L_100d920f0;  /* 0x100d920ec */
    goto L_100d9210c;  /* 0x100d920ec */
    *(uint64_t *)(frame + 0x34) = ((*(uint8_t *)(t_203c)) == 0x0 ? 1 : 0);  /* 0x100d920f8 */
    if (((*(uint8_t *)(t_203c)) == 0x0 ) goto L_100d92194;  /* 0x100d92108 */
    goto L_100d92148;  /* 0x100d92108 */
    *(uint64_t *)(frame + 0x44) = ((dispatch_table_101dedde8[((*(uint8_t *)(t_203c)) == 0x0 ? 1 : 0)]) == 0x23 ? 1 : 0);  /* 0x100d92114 */
    if (((dispatch_table_101dedde8[((*(uint8_t *)(t_203c)) == 0x0 ? 1 : 0)]) == 0x23 ) goto L_100d92128;  /* 0x100d92124 */
    goto L_100d92148;  /* 0x100d92124 */
    *(uint64_t *)(frame + 0x24) = ((*(uint8_t *)(t_203c + 0x1)) == 0x23 ? 1 : 0);  /* 0x100d92134 */
    if (((*(uint8_t *)(t_203c + 0x1)) == 0x23 ) goto L_100d92194;  /* 0x100d92144 */
    goto L_100d92148;  /* 0x100d92144 */
    *(uint64_t *)(frame + 0x14) = ((t_203c + 0x1) == (0xf4 csinv 0) ? 1 : 0);  /* 0x100d92154 */
    if (((t_203c + 0x1) == (0xf4 csinv 0) ) goto L_100d92194;  /* 0x100d92168 */
    goto L_100d9216c;  /* 0x100d92168 */
    *(uint64_t *)(frame + 0x54) = ((*(uint8_t *)(t_203c + 0x1)) < 0x23 ? 1 : 0);  /* 0x100d9217c */
    if (((*(uint8_t *)(t_203c + 0x1)) < 0x23 ) goto L_100d920f0;  /* 0x100d92190 */
    goto L_100d9210c;  /* 0x100d92190 */
    return t_203c + 0x1;  /* 0x100d92198 */
}
