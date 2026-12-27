// C / non-method helpers around 0x100820000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100820880..0x100822270 (1660 insns) ----
uint64_t sub_100820880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa10];
    uint64_t r_1878;
    uint64_t t_14c0;
    uint64_t t_1858;
    uint64_t t_1860;
    uint64_t t_1be0;
    uint64_t t_f44;
    uint64_t t_f4c;
    uint64_t v0_1730;
    uint64_t v0_1738;
    uint64_t v10_117c;
    uint64_t v10_14ac;
    uint64_t v10_18d0;
    uint64_t v10_1e74;
    uint64_t v10_1ea8;
    uint64_t v10_ea8;
    uint64_t v11_1520;
    uint64_t v11_1e68;
    uint64_t v12_1374;
    uint64_t v13_1514;
    uint64_t v13_16a8;
    uint64_t v15_15a4;
    uint64_t v15_15b4;
    uint64_t v15_1968;
    uint64_t v16_173c;
    uint64_t v17_172c;
    uint64_t v8_1070;
    uint64_t v8_1d98;
    uint64_t v8_1e1c;
    uint64_t v8_207c;
    uint64_t v8_21e0;
    uint64_t v8_222c;
    uint64_t v9_1a10;
    uint64_t v9_1f08;
    uint64_t v9_1f74;
L_100820880:;
    *(uint64_t *)(frame + 0x624) = 0x101c23e78;  /* 0x1008208b4 */
    *(uint64_t *)(frame + 0x620) = ((0xf2b497b7 | ~ 0x61bfa78e + 0x61bfa78e) == 0xb16ea4cb ? 1 : 0);  /* 0x10082091c */
    *(uint64_t *)(frame + 0x614) = 0x101c23e88;  /* 0x10082092c */
    *(uint64_t *)(frame + 0x604) = 0x101a2a2e0;  /* 0x100820938 */
    *(uint64_t *)(frame + 0x600) = 0x1deb9;  /* 0x100820948 */
    *(uint64_t *)(frame + 0x5f4) = 0x101c23e98;  /* 0x100820954 */
    *(uint64_t *)(frame + 0x5e4) = 0x101c23ea8;  /* 0x100820960 */
    *(uint64_t *)(frame + 0x5d4) = 0x101a2a2e0;  /* 0x100820964 */
    *(uint64_t *)(frame + 0x5d0) = 0x1debd;  /* 0x10082096c */
    *(uint64_t *)(frame + 0x5c4) = 0x101c23eb8;  /* 0x100820978 */
    *(uint64_t *)(frame + 0x5b4) = 0x101c23ec8;  /* 0x100820984 */
    *(uint64_t *)(frame + 0x5a4) = 0x101a2a2e0;  /* 0x100820988 */
    *(uint64_t *)(frame + 0x5a0) = 0x1dec0;  /* 0x100820990 */
    *(uint64_t *)(frame + 0x594) = 0x101c23ed8;  /* 0x10082099c */
    *(uint64_t *)(frame + 0x584) = 0x101c23ee8;  /* 0x1008209a8 */
    *(uint64_t *)(frame + 0x574) = 0x101c23ef8;  /* 0x1008209b4 */
    *(uint64_t *)(frame + 0x564) = 0x101c23f08;  /* 0x1008209c0 */
    *(uint64_t *)(frame + 0x554) = 0x101a2a2e0;  /* 0x1008209c4 */
    *(uint64_t *)(frame + 0x550) = 0x1dec6;  /* 0x1008209cc */
    *(uint64_t *)(frame + 0x544) = 0x101c23f18;  /* 0x1008209d8 */
    *(uint64_t *)(frame + 0x534) = 0x101c23f28;  /* 0x1008209e4 */
    *(uint64_t *)(frame + 0x524) = 0x101c23f38;  /* 0x1008209f0 */
    *(uint64_t *)(frame + 0x514) = 0x101a2a2e0;  /* 0x1008209f4 */
    *(uint64_t *)(frame + 0x510) = 0x1deca;  /* 0x1008209fc */
    *(uint64_t *)(frame + 0x504) = 0x101c23f48;  /* 0x100820a08 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c23f58;  /* 0x100820a14 */
    *(uint64_t *)(frame + 0x4e4) = 0x101a2a2e0;  /* 0x100820a18 */
    *(uint64_t *)(frame + 0x4e0) = 0x1df07;  /* 0x100820a20 */
    *(uint64_t *)(frame + 0x4d4) = 0x101a2a2e0;  /* 0x100820a2c */
    *(uint64_t *)(frame + 0x4d0) = 0x1dece;  /* 0x100820a34 */
    *(uint64_t *)(frame + 0x4c4) = 0x101c23f68;  /* 0x100820a40 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c23f78;  /* 0x100820a4c */
    *(uint64_t *)(frame + 0x4a4) = 0x101a2a2e0;  /* 0x100820a50 */
    *(uint64_t *)(frame + 0x4a0) = 0x1df04;  /* 0x100820a58 */
    *(uint64_t *)(frame + 0x494) = 0x101c23f88;  /* 0x100820a64 */
    *(uint64_t *)(frame + 0x484) = 0x101c23f98;  /* 0x100820a70 */
    *(uint64_t *)(frame + 0x474) = 0x101a2a2e0;  /* 0x100820a74 */
    *(uint64_t *)(frame + 0x470) = 0x1ded4;  /* 0x100820a7c */
    *(uint64_t *)(frame + 0x464) = 0x101c23fa8;  /* 0x100820a88 */
    *(uint64_t *)(frame + 0x454) = 0x101c23fb8;  /* 0x100820a94 */
    *(uint64_t *)(frame + 0x444) = 0x101a2a2e0;  /* 0x100820a98 */
    *(uint64_t *)(frame + 0x440) = 0x1ded7;  /* 0x100820aa0 */
    *(uint64_t *)(frame + 0x434) = 0x101c23fc8;  /* 0x100820aac */
    *(uint64_t *)(frame + 0x424) = 0x101a2a2e0;  /* 0x100820ab0 */
    *(uint64_t *)(frame + 0x420) = 0x1ded9;  /* 0x100820ab8 */
    *(uint64_t *)(frame + 0x414) = 0x101c23fd8;  /* 0x100820ac4 */
    *(uint64_t *)(frame + 0x404) = 0x101c23fe8;  /* 0x100820ad0 */
    *(uint64_t *)(frame + 0x3f4) = 0x101a2a2e0;  /* 0x100820ad4 */
    *(uint64_t *)(frame + 0x3f0) = 0x1dee0;  /* 0x100820ad8 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c23ff8;  /* 0x100820ae4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c24008;  /* 0x100820af0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x100820af4 */
    *(uint64_t *)(frame + 0x3c0) = 0x1dedf;  /* 0x100820afc */
    *(uint64_t *)(frame + 0x3b4) = 0x101a2a2e0;  /* 0x100820b00 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c24018;  /* 0x100820b0c */
    *(uint64_t *)(frame + 0x3b0) = 0x1dee0;  /* 0x100820b18 */
    *(uint64_t *)(frame + 0x394) = 0x101c24028;  /* 0x100820b1c */
    *(uint64_t *)(frame + 0x380) = 0x1dee3;  /* 0x100820b24 */
    *(uint64_t *)(frame + 0x384) = 0x101a2a2e0;  /* 0x100820b30 */
    *(uint64_t *)(frame + 0x374) = 0x101c24038;  /* 0x100820b34 */
    *(uint64_t *)(frame + 0x364) = 0x101c24048;  /* 0x100820b40 */
    *(uint64_t *)(frame + 0x350) = 0x1dee6;  /* 0x100820b48 */
    *(uint64_t *)(frame + 0x344) = 0x101c24058;  /* 0x100820b54 */
    *(uint64_t *)(frame + 0x354) = 0x101a2a2e0;  /* 0x100820b60 */
    *(uint64_t *)(frame + 0x334) = 0x101c24068;  /* 0x100820b64 */
    *(uint64_t *)(frame + 0x324) = 0x101c24078;  /* 0x100820b70 */
    *(uint64_t *)(frame + 0x314) = 0x101a2a2e0;  /* 0x100820b74 */
    *(uint64_t *)(frame + 0x310) = 0x1deeb;  /* 0x100820b80 */
    *(uint64_t *)(frame + 0x304) = 0x101a2a2e0;  /* 0x100820b84 */
    *(uint64_t *)(frame + 0x300) = 0x1deec;  /* 0x100820b8c */
    *(uint64_t *)(frame + 0x2f4) = 0x101c24088;  /* 0x100820b98 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c24098;  /* 0x100820ba4 */
    *(uint64_t *)(frame + 0x2d4) = 0x101a2a2e0;  /* 0x100820ba8 */
    *(uint64_t *)(frame + 0x2d0) = 0x1df04;  /* 0x100820bac */
    *(uint64_t *)(frame + 0x2c4) = 0x101c240a8;  /* 0x100820bc0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c240b8;  /* 0x100820bc4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101a2a2e0;  /* 0x100820bc8 */
    *(uint64_t *)(frame + 0x2a0) = 0x1def2;  /* 0x100820bd4 */
    *(uint64_t *)(frame + 0x294) = 0x101c240c8;  /* 0x100820be0 */
    *(uint64_t *)(frame + 0x284) = 0x101c240d8;  /* 0x100820bec */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x100820bf0 */
    *(uint64_t *)(frame + 0x270) = 0x1def6;  /* 0x100820bfc */
    *(uint64_t *)(frame + 0x264) = 0x101c240e8;  /* 0x100820c08 */
    *(uint64_t *)(frame + 0x254) = 0x101c240f8;  /* 0x100820c14 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x100820c18 */
    *(uint64_t *)(frame + 0x240) = 0x1def9;  /* 0x100820c24 */
    *(uint64_t *)(frame + 0x234) = 0x101c24108;  /* 0x100820c38 */
    *(uint64_t *)(frame + 0x224) = 0x101c24118;  /* 0x100820c3c */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x100820c40 */
    *(uint64_t *)(frame + 0x210) = 0x1defc;  /* 0x100820c50 */
    *(uint64_t *)(frame + 0x204) = 0x101c24128;  /* 0x100820c54 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c24138;  /* 0x100820c60 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x100820c64 */
    *(uint64_t *)(frame + 0x1e0) = 0x1deff;  /* 0x100820c6c */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x100820c70 */
    *(uint64_t *)(frame + 0x1d0) = 0x1df00;  /* 0x100820c78 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x100820c7c */
    *(uint64_t *)(frame + 0x1c0) = 0x1df01;  /* 0x100820c84 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c24148;  /* 0x100820c98 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c24158;  /* 0x100820c9c */
    *(uint64_t *)(frame + 0x194) = 0x101c24168;  /* 0x100820cb0 */
    *(uint64_t *)(frame + 0x184) = 0x101c24178;  /* 0x100820cb4 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x100820cb8 */
    *(uint64_t *)(frame + 0x170) = 0x1df07;  /* 0x100820cbc */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x100820cc0 */
    *(uint64_t *)(frame + 0x160) = 0x1deb7;  /* 0x100820cc8 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x100820ccc */
    *(uint64_t *)(frame + 0x150) = 0x1deba;  /* 0x100820cd4 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x100820cd8 */
    *(uint64_t *)(frame + 0x140) = 0x1debe;  /* 0x100820ce0 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x100820ce4 */
    *(uint64_t *)(frame + 0x130) = 0x1dec1;  /* 0x100820cec */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x100820cf0 */
    *(uint64_t *)(frame + 0x120) = 0x1dec4;  /* 0x100820cf8 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x100820cfc */
    *(uint64_t *)(frame + 0x110) = 0x1dec7;  /* 0x100820d04 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x100820d08 */
    *(uint64_t *)(frame + 0x100) = 0x1decb;  /* 0x100820d10 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x100820d14 */
    *(uint64_t *)(frame + 0xf0) = 0x1decf;  /* 0x100820d1c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x100820d20 */
    *(uint64_t *)(frame + 0xe0) = 0x1ded2;  /* 0x100820d28 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x100820d2c */
    *(uint64_t *)(frame + 0xd0) = 0x1ded5;  /* 0x100820d34 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x100820d38 */
    *(uint64_t *)(frame + 0xc0) = 0x1deda;  /* 0x100820d40 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x100820d44 */
    *(uint64_t *)(frame + 0xb0) = 0x1dedd;  /* 0x100820d4c */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x100820d50 */
    *(uint64_t *)(frame + 0xa0) = 0x1dee1;  /* 0x100820d58 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x100820d5c */
    *(uint64_t *)(frame + 0x90) = 0x1dee4;  /* 0x100820d64 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100820d68 */
    *(uint64_t *)(frame + 0x80) = 0x1dee8;  /* 0x100820d70 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x100820d74 */
    *(uint64_t *)(frame + 0x70) = 0x1deed;  /* 0x100820d80 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x100820d84 */
    *(uint64_t *)(frame + 0x60) = 0x1def0;  /* 0x100820d8c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100820d90 */
    *(uint64_t *)(frame + 0x50) = 0x1def4;  /* 0x100820d9c */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x100820da0 */
    *(uint64_t *)(frame + 0x40) = 0x1def7;  /* 0x100820dac */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x100820db0 */
    *(uint64_t *)(frame + 0x30) = 0x1defa;  /* 0x100820dbc */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100820dc0 */
    *(uint64_t *)(frame + 0x20) = 0x1defd;  /* 0x100820dcc */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100820dd0 */
    *(uint64_t *)(frame + 0x10) = 0x1df02;  /* 0x100820dd8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100820ddc */
    *(uint64_t *)(frame + 0x0) = 0x1df05;  /* 0x100820de4 */
    if (((0xf2b497b7 | ~ 0x61bfa78e + 0x61bfa78e) == 0xb16ea4cb ) goto L_100820df0;  /* 0x100820dec */
    goto L_100820df8;  /* 0x100820dec */
    _objc_retain(a0);  /* 0x100820df4 */
    /* 0x100820e28: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100820e44 */
    *(uint64_t *)(frame + 0x610) = ((0x20bb60995a4b314a & ~ 0xbe7264b) >> 0x3f < 0xeea3c409 ? 1 : 0);  /* 0x100820e48 */
    if (((0x20bb60995a4b314a & ~ 0xbe7264b) >> 0x3f < 0xeea3c409 ) goto L_100820e5c;  /* 0x100820e58 */
    goto L_100820df8;  /* 0x100820e58 */
    uint64_t v10_ea8 = (0x888e30db & ~ 0x6166d6bf - 0x17277173f) | 0xf8d7e4e3 & ~ (0x888e30db & ~ 0x6166d6bf - 0x17277173f) ^ 0xf8d7e4e3 & 0x41df2cb9;  /* 0x100820ea8 */
    *(uint64_t *)(frame + 0x5f0) = ((v10_ea8 & ~ 0x97111ee4) << 0x1 - (v10_ea8 ^ 0x97111ee4) == 0x89a3016d ? 1 : 0);  /* 0x100820ed4 */
    *(uint64_t *)(frame + 0x5e0) = ((0xd21e6f20 & ~ (0x3f2fc149b35b1ac | ~ 0x960a844a)) > 0xeb569003 ? 1 : 0);  /* 0x100820f2c */
    if (((0xd21e6f20 & ~ (0x3f2fc149b35b1ac | ~ 0x960a844a)) > 0xeb569003 ) goto L_100820ef0;  /* 0x100820f3c */
    goto L_100820f40;  /* 0x100820f3c */
    uint64_t t_f44 = sub_10062cba4(a0, a1, a2, a3, a4, a5);  /* 0x100820f44 */
    uint64_t t_f4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f44);  /* 0x100820f4c */
    /* 0x100820f90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5c0) = 0x1;  /* 0x100820fa8 */
    goto L_100820fbc;  /* dispatch[1] */  /* 0x100820fb8 */
    /* 0x100820fdc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5b0) = ((0x0 | ~ 0x4cce7f3e) | 0xfffffffe < 0x3d9c0fac ? 1 : 0);  /* 0x100821000 */
    if (((0x0 | ~ 0x4cce7f3e) | 0xfffffffe < 0x3d9c0fac ) goto L_100820fbc;  /* 0x100821010 */
    goto L_100821014;  /* 0x100821010 */
    uint64_t v8_1070 = (0x2d84ec41 / 0xbae01b46) + 0xde2953b6 - (0x2d84ec41 / 0xbae01b46) & 0xde2953b6 | ~ 0xcae1d87e + 0xa31a576e - 0x6e5df969 - 0xa31a576e;  /* 0x100821070 */
    *(uint64_t *)(frame + 0x590) = (v8_1070 > 0xeb7406f7 ? 1 : 0);  /* 0x100821084 */
    *(uint64_t *)(frame + 0x580) = 0x1;  /* 0x10082108c */
    goto *(0x8008b8bc008210a0);  /* unresolved indirect jump */  /* 0x10082109c */
    [t_f4c length:a2];  /* 0x1008210a4 */
    /* 0x1008210ec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x570) = ((0xfb75fdbe & ~ 0x36cb96e - 0x1f38f428e) >> 0x3a + 0x6a0b812e < 0x22fb153b ? 1 : 0);  /* 0x100821110 */
    if (((0xfb75fdbe & ~ 0x36cb96e - 0x1f38f428e) >> 0x3a + 0x6a0b812e < 0x22fb153b ) goto L_100821124;  /* 0x100821120 */
    goto L_100821124;  /* 0x100821120 */
    /* 0x100821140: umull x10, w10, w11 */
    uint64_t v10_117c = ((0xd23f330e & ~ 0x0) | (0x0 & ~ 0xd23f330e) ^ (0xd23f330e & ~ 0x22606a9c) | (0x22606a9c & ~ 0xd23f330e) + 0x701cd9f0 > 0xf97b4f79 ? 1 : 0);  /* 0x10082117c */
    *(uint64_t *)(frame + 0x560) = v10_117c;  /* 0x100821180 */
    goto *(dispatch_101c23f08[v10_117c]);  /* table 101c23f08, 64 entries; first: 0x100821194, 0x100821124, 0x100821204, 0x100821204, 0x100821248, 0x100821204 ... */  /* 0x100821190 */
    /* 0x1008211c0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x540) = ((0xb5e0e452 | ~ 0x0 + 0x0) == 0xc7d08715 ? 1 : 0);  /* 0x1008211e8 */
    *(uint64_t *)(frame + 0x530) = ((0x25c916e0 & ~ 0x38e665e) - (0x38e665e & ~ 0x25c916e0) < 0x1612b7f5 ? 1 : 0);  /* 0x100821234 */
    if (((0x25c916e0 & ~ 0x38e665e) - (0x38e665e & ~ 0x25c916e0) < 0x1612b7f5 ) goto L_100821204;  /* 0x100821244 */
    goto L_100821248;  /* 0x100821244 */
    *(uint64_t *)(frame + 0x520) = (0 == 0x0 ? 1 : 0);  /* 0x100821250 */
    if ((0 == 0x0 ) goto L_1008214b8;  /* 0x100821260 */
    goto L_100821264;  /* 0x100821260 */
    *(uint64_t *)(frame + 0x490) = 0x1;  /* 0x1008212a0 */
    goto L_1008212b4;  /* dispatch[1] */  /* 0x1008212b0 */
    *(uint64_t *)(frame + 0x480) = 0x1;  /* 0x1008212f8 */
    goto L_10082130c;  /* dispatch[1] */  /* 0x100821308 */
    /* 0x100821354: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x460) = ((0x7826138b & ~ 0x67cc8cfb) + 0xb0ead168 - (0x7826138b & ~ 0x67cc8cfb) & 0xb0ead168 >> 0x3d < 0x9bc2655e ? 1 : 0);  /* 0x10082136c */
    uint64_t v12_1374 = dispatch_table_101c23fa8[((0x7826138b & ~ 0x67cc8cfb) + 0xb0ead168 - (0x7826138b & ~ 0x67cc8cfb) & 0xb0ead168 >> 0x3d < 0x9bc2655e ? 1 : 0)];  /* 0x100821374 */
    goto *(v12_1374);  /* unresolved indirect jump */  /* 0x100821384 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x1008213c0 */
    goto L_100821420;  /* dispatch[0] */  /* 0x1008213d0 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x10082140c */
    goto L_100821420;  /* dispatch[0] */  /* 0x10082141c */
    *(uint64_t *)(frame + 0x430) = 0x0;  /* 0x100821428 */
    goto L_1008214c0;  /* dispatch[0] */  /* 0x100821438 */
    /* 0x10082148c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3e0) = ((0x7df5eb35 & ~ (0xd874532c | ~ 0xebebc8ed) & ~ 0xc860402c) * 0x789f0b31 >> 0x3e == 0x6662a198 ? 1 : 0);  /* 0x1008214a4 */
    uint64_t v10_14ac = dispatch_table_101c23ff8[((0x7df5eb35 & ~ (0xd874532c | ~ 0xebebc8ed) & ~ 0xc860402c) * 0x789f0b31 >> 0x3e == 0x6662a198 ? 1 : 0)];  /* 0x1008214ac */
    goto *(v10_14ac);  /* unresolved indirect jump */  /* 0x1008214b4 */
    goto L_100822014;  /* 0x1008214bc */
L_1008214c0:;
    uint64_t t_14c0 = sub_101718048(0, @selector(length), a2, a3, a4, a5);  /* 0x1008214c0 */
    uint64_t v13_1514 = (0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) & ~ 0x12865f05 * (0x12865f05 & ~ (0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)));  /* 0x100821514 */
    uint64_t v11_1520 = (0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) | 0x12865f05 madd (0x26f30497 / 0xba5c6e30) & ~ 0xc4e9321c - (0xc4e9321c & ~ (0x26f30497 / 0xba5c6e30)) & 0x12865f05;  /* 0x100821520 */
    *(uint64_t *)(frame + 0x410) = ((v11_1520 - 0xae287f32) - 0x930c697f == 0x8ff0a42d ? 1 : 0);  /* 0x10082154c */
    /* 0x10082157c: eon w15, w15, w9 */
    uint64_t v15_15a4 = (0xd08ab36f & ~ (0x508962de | ~ 0x3aed3217) & ~ 0x9c21427a << 0x1 - (0x508962de | ~ 0x3aed3217) | 0xdf53fd0b) | (0x508962de | ~ 0x3aed3217) & ~ 0x9c21427a << 0x1 - (0x508962de | ~ 0x3aed3217) | 0xdf53fd0b & ~ 0xd08ab36f;  /* 0x1008215a4 */
    uint64_t v15_15b4 = (v15_15a4 ^ (0xd08ab36f & ~ 0x938b9552) | (0x938b9552 & ~ 0xd08ab36f)) | ~ (0x508962de | ~ 0x3aed3217) & ~ 0x9c21427a << 0x1 - (0x508962de | ~ 0x3aed3217) | 0xdf53fd0b | ~ 0x938b9552;  /* 0x1008215b4 */
    *(uint64_t *)(frame + 0x400) = (v15_15b4 > 0xbc49af41 ? 1 : 0);  /* 0x1008215c0 */
    if ((v15_15b4 > 0xbc49af41 ) goto L_100821eb4;  /* 0x1008215d0 */
    goto L_100821568;  /* 0x1008215d0 */
    *(uint64_t *)(frame + 0x4c0) = ((0xf32153e5fcb7f9fb & ~ 0xf32153e5e4a5f87b) < 0xc81e2c56 ? 1 : 0);  /* 0x100821624 */
    *(uint64_t *)(frame + 0x4b0) = 0x1;  /* 0x10082162c */
    goto *(0x8008b8bc0082176c);  /* unresolved indirect jump */  /* 0x10082163c */
    uint64_t v13_16a8 = (0x147988b9 & ~ 0x547ecbf9) | (0x547ecbf9 & ~ 0x147988b9) ^ (0x147988b9 & ~ 0xbf3bc97b) | (0xbf3bc97b & ~ 0x147988b9) | ~ (0x547ecbf9 | ~ 0xbf3bc97b);  /* 0x1008216a8 */
    /* 0x1008216d8: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x500) = ((v13_16a8 ^ 0xbec32c22) & ~ 0xabaefa3a << 0x1 - (v13_16a8 ^ 0xbec32c22) ^ 0xabaefa3a >> 0x3e < 0x4ed16674 ? 1 : 0);  /* 0x1008216f0 */
    uint64_t v17_172c = 0x443dc950 & ~ (0x444cc60a & ~ 0xdbf77ff7) | (0xdbf77ff7 & ~ 0x444cc60a) ^ (0x444cc60a & ~ 0x8d34d1db) | (0x8d34d1db & ~ 0x444cc60a);  /* 0x10082172c */
    uint64_t v0_1730 = (0x444cc60a & ~ 0xdbf77ff7) | (0xdbf77ff7 & ~ 0x444cc60a) ^ (0x444cc60a & ~ 0x8d34d1db) | (0x8d34d1db & ~ 0x444cc60a) & ~ 0x443dc950;  /* 0x100821730 */
    uint64_t v0_1738 = (0x444cc60a & ~ 0xdbf77ff7) | (0xdbf77ff7 & ~ 0x444cc60a) ^ (0x444cc60a & ~ 0x8d34d1db) | (0x8d34d1db & ~ 0x444cc60a) & 0x443dc950;  /* 0x100821738 */
    uint64_t v16_173c = (0x444cc60a & ~ 0xdbf77ff7) | (0xdbf77ff7 & ~ 0x444cc60a) ^ (0x444cc60a & ~ 0x8d34d1db) | (0x8d34d1db & ~ 0x444cc60a) | 0x443dc950;  /* 0x10082173c */
    *(uint64_t *)(frame + 0x4f0) = ((v16_173c madd v0_1738) - 0x6b777047 - 0x8333fdf4 + 0x6b777047 > 0x9c9d61bf ? 1 : 0);  /* 0x100821758 */
    if (((v16_173c madd v0_1738) - 0x6b777047 - 0x8333fdf4 + 0x6b777047 > 0x9c9d61bf ) goto L_100821704;  /* 0x100821768 */
    goto L_10082184c;  /* 0x100821768 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1008217c8 */
    goto L_1008217dc;  /* dispatch[0] */  /* 0x1008217d8 */
    _objc_release(t_f4c);  /* 0x1008217e0 */
    /* 0x10082180c: umull x8, w8, w9 */
    _objc_release(t_f4c);  /* 0x100821834 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x100821838 */
    goto L_10082184c;  /* dispatch[0] */  /* 0x100821848 */
    _objc_release(a0);  /* 0x100821850 */
    uint64_t t_1858 = (uint64_t)__Unwind_Resume(0xd08ab36f & ~ 0x938b9552, 0x8d34d1db & ~ 0x444cc60a, a2);  /* 0x100821858 */
    uint64_t t_1860 = (uint64_t)_objc_sync_enter(0x0, 0x8d34d1db & ~ 0x444cc60a, a2);  /* 0x100821860 */
    id r_1878 = [*(uint64_t *)(0x10207b000 + 0x120) isEqualToString:t_f4c];  /* 0x100821878 */
    uint64_t v10_18d0 = (0x89047440 & ~ (0x89057460 & ~ 0xbd56f5d5)) + (0x89047440 & ~ (0x89057460 & ~ 0xbd56f5d5)) ^ 0xe7ca342e - (0x89047440 & ~ (0x89057460 & ~ 0xbd56f5d5)) & ~ 0xe7ca342e;  /* 0x1008218d0 */
    *(uint64_t *)(frame + 0x340) = ((v10_18d0 | 0xd463e4ca) madd (v10_18d0 & 0xd463e4ca) + 0x973ed206 > 0x96873535 ? 1 : 0);  /* 0x100821914 */
    uint64_t v15_1968 = (0xf0e71d4b & ~ 0xdea65d60) | 0x28e41c55 madd (0xf0e71d4b & ~ 0xdea65d60) & 0x28e41c55 & 0x69c459af - 0x980fa856 + 0x1444c2000;  /* 0x100821968 */
    *(uint64_t *)(frame + 0x330) = (v15_1968 < 0xbd60929 ? 1 : 0);  /* 0x100821974 */
    if ((v15_1968 < 0xbd60929 ) goto L_100821934;  /* 0x100821984 */
    goto L_100821988;  /* 0x100821984 */
    *(uint64_t *)(frame + 0x320) = r_1878;  /* 0x100821988 */
    goto *(dispatch_101c24078[r_1878]);  /* table 101c24078, 64 entries; first: 0x10082199c, 0x1008220fc, 0x100821c4c, 0x100821c4c, 0x10082176c, 0x100821c4c ... */  /* 0x100821998 */
    /* 0x1008219cc: umull x9, w9, w10 */
    /* 0x1008219e8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x2c0) = (0xab09823a == (0x9b971e88 & ~ 0x25873a66) << 0x1 - 0xbe1024ee >> 0x3c + 0x6fb4c3bb - 0x0 + 0x0 ? 1 : 0);  /* 0x100821a08 */
    uint64_t v9_1a10 = dispatch_table_101c240a8[(0xab09823a == (0x9b971e88 & ~ 0x25873a66) << 0x1 - 0xbe1024ee >> 0x3c + 0x6fb4c3bb - 0x0 + 0x0 ? 1 : 0)];  /* 0x100821a10 */
    goto *(v9_1a10);  /* unresolved indirect jump */  /* 0x100821a18 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100821a68 */
    goto L_100821a1c;  /* dispatch[1] */  /* 0x100821a78 */
    [t_f4c copy:t_f4c];  /* 0x100821a88 */
    /* 0x100821ad8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x290) = ((0x108ffe39 | ~ 0xb3386d65) + 0xc8b1f975 >> 0x3e != 0x8af58f68 ? 1 : 0);  /* 0x100821af0 */
    if (((0x108ffe39 | ~ 0xb3386d65) + 0xc8b1f975 >> 0x3e != 0x8af58f68 ) goto L_100821b04;  /* 0x100821b00 */
    goto L_100821b04;  /* 0x100821b00 */
    /* 0x100821b24: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x280) = 0x1;  /* 0x100821b48 */
    goto L_100821b5c;  /* dispatch[1] */  /* 0x100821b58 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x100821bc4 */
    goto L_100821cac;  /* dispatch[1] */  /* 0x100821bd4 */
    uint64_t t_1be0 = (uint64_t)_objc_sync_exit(0x0, @selector(copy), t_f4c);  /* 0x100821be0 */
    _objc_release(0x0);  /* 0x100821be8 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x100821c20 */
    /* 0x100821c5c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100821c70 */
    goto L_100821c4c;  /* dispatch[1] */  /* 0x100821c80 */
    return 0;  /* 0x100821ca4 */
    *(uint64_t *)(0x10207b000 + 0x120) = 0;  /* 0x100821ca8 */
    *(uint64_t *)(0x10207b000 + 0x120) = 0;  /* 0x100821d04 */
    *(uint64_t *)(frame + 0x880) = 0x0;  /* 0x100821d08 */
    goto L_100821ca8;  /* dispatch[0] */  /* 0x100821d18 */
    *(uint64_t *)(frame + 0x860) = ((0x8ea7be2ce9bfe2d & ~ 0xdb47cf45) - 0x11d4f7c4e4782f95 + 0xfae78371 | ~ 0x43fa6444 != 0xa814a72e ? 1 : 0);  /* 0x100821d90 */
    uint64_t v8_1d98 = dispatch_table_101c24108[((0x8ea7be2ce9bfe2d & ~ 0xdb47cf45) - 0x11d4f7c4e4782f95 + 0xfae78371 | ~ 0x43fa6444 != 0xa814a72e ? 1 : 0)];  /* 0x100821d98 */
    goto *(v8_1d98);  /* unresolved indirect jump */  /* 0x100821da0 */
    /* 0x100821dd8: umull x8, w8, w9 */
    uint64_t v8_1e1c = ((0xcd05916 / 0x92ef7d13) >> 0x3c | 0x48e72bb4 madd (0xcd05916 / 0x92ef7d13) >> 0x3c & 0xfffffffc - 0x42b15398 == 0x3a1ddd2a ? 1 : 0);  /* 0x100821e1c */
    *(uint64_t *)(frame + 0x9a0) = v8_1e1c;  /* 0x100821e20 */
    goto *(dispatch_101c24038[v8_1e1c]);  /* table 101c24038, 64 entries; first: 0x1008221f4, 0x1008221ec, 0x1008221ec, 0x10082185c, 0x100821934, 0x100821934 ... */  /* 0x100821e34 */
    uint64_t v11_1e68 = (0x80e8c74b & ~ 0x910dc70f) | ~ 0x91edc74f | ~ dispatch_table_101c24038[v8_1e1c] * (0x80e8c74b & ~ 0x910dc70f) | ~ 0x91edc74f & ~ dispatch_table_101c24038[v8_1e1c];  /* 0x100821e68 */
    uint64_t v10_1e74 = (dispatch_table_101c24038[v8_1e1c] | ~ (0x80e8c74b & ~ 0x910dc70f) | ~ 0x91edc74f) madd (dispatch_table_101c24038[v8_1e1c] & ~ (0x80e8c74b & ~ 0x910dc70f) | ~ 0x91edc74f);  /* 0x100821e74 */
    *(uint64_t *)(frame + 0xa00) = ((v10_1e74 | 0x5303a40a) & ~ 0x101c24038 - (0x101c24038 & ~ (v10_1e74 | 0x5303a40a)) == 0x308a69bf ? 1 : 0);  /* 0x100821ea0 */
    uint64_t v10_1ea8 = dispatch_table_101c24008[((v10_1e74 | 0x5303a40a) & ~ 0x101c24038 - (0x101c24038 & ~ (v10_1e74 | 0x5303a40a)) == 0x308a69bf ? 1 : 0)];  /* 0x100821ea8 */
    goto *(v10_1ea8);  /* unresolved indirect jump */  /* 0x100821eb0 */
    uint64_t v9_1f08 = (0xfe3de9df & ~ 0xc61de95e) + (0xfe3de9df & ~ 0xc61de95e) & 0x335a9333 - 0x335a9333 & 0x5433b5ca + (0xfe3de9df & ~ 0xc61de95e) + (0xfe3de9df & ~ 0xc61de95e) & 0x335a9333 - 0x335a9333 | 0x5433b5ca;  /* 0x100821f08 */
    *(uint64_t *)(frame + 0x9d0) = (v9_1f08 == 0xa57f95b5 ? 1 : 0);  /* 0x100821f1c */
    if ((v9_1f08 == 0xa57f95b5 ) goto L_100821f30;  /* 0x100821f2c */
    goto L_100821f30;  /* 0x100821f2c */
    /* 0x100821f64: umull x9, w9, w10 */
    uint64_t v9_1f74 = (0x12eb6a46 & ~ (0x96128d9e & ~ 0xbf5a6821) | (0xbf5a6821 & ~ 0x96128d9e) ^ 0xec47489a >> 0x1 >> 0x3d) | (0x96128d9e & ~ 0xbf5a6821) | (0xbf5a6821 & ~ 0x96128d9e) ^ 0xec47489a >> 0x1 >> 0x3d & ~ 0x12eb6a46;  /* 0x100821f74 */
    *(uint64_t *)(frame + 0x9c0) = (v9_1f74 > 0xc4ef9446 ? 1 : 0);  /* 0x100821f88 */
    if ((v9_1f74 > 0xc4ef9446 ) goto L_100821f30;  /* 0x100821f98 */
    goto L_100821da4;  /* 0x100821f98 */
    _objc_release(t_f4c);  /* 0x100821fa0 */
    _objc_release(a0);  /* 0x100821fa8 */
    _objc_release(t_f4c);  /* 0x100821ff4 */
    _objc_release(a0);  /* 0x100821ffc */
    *(uint64_t *)(frame + 0x7d0) = 0x1;  /* 0x100822000 */
    goto L_100821c84;  /* dispatch[1] */  /* 0x100822010 */
L_100822014:;
    *(uint64_t *)(frame + 0x7e0) = ((0x128be680 & ~ 0x1cae90af6) | (0x1cae90af6 & ~ 0x128be680) ^ 0xde9be7c7 & 0x1b423957 > 0x3b0be72b ? 1 : 0);  /* 0x100822074 */
    uint64_t v8_207c = dispatch_table_101c24148[((0x128be680 & ~ 0x1cae90af6) | (0x1cae90af6 & ~ 0x128be680) ^ 0xde9be7c7 & 0x1b423957 > 0x3b0be72b ? 1 : 0)];  /* 0x10082207c */
    goto *(v8_207c);  /* unresolved indirect jump */  /* 0x100822084 */
    _objc_release(0x1);  /* 0x100822090 */
    goto L_100822014;  /* 0x100822094 */
L_100822098:;
    _objc_release(0x904018ac);  /* 0x10082209c */
    _objc_release(0x904018ac);  /* 0x1008220e4 */
    *(uint64_t *)(frame + 0x850) = 0x1;  /* 0x1008220e8 */
    goto L_1008220fc;  /* dispatch[1] */  /* 0x1008220f8 */
    *(uint64_t *)(frame + 0x830) = 0x0;  /* 0x10082216c */
    goto L_100822188;  /* dispatch[0] */  /* 0x10082217c */
    _objc_sync_exit(0x1, @selector(copy), t_f4c);  /* 0x100822184 */
    _objc_sync_exit(0x1, @selector(copy), t_f4c);  /* 0x1008221d4 */
    *(uint64_t *)(frame + 0x820) = ((0xffeffe9e & ~ 0x9e2e6896) | 0x9d1a7ae1 + 0x38319335 - 0xe417adb0 - 0xd4d4dfe6 + 0xe417adb0 == 0xf2577f0c ? 1 : 0);  /* 0x1008221d8 */
    uint64_t v8_21e0 = dispatch_table_101c24138[((0xffeffe9e & ~ 0x9e2e6896) | 0x9d1a7ae1 + 0x38319335 - 0xe417adb0 - 0xd4d4dfe6 + 0xe417adb0 == 0xf2577f0c ? 1 : 0)];  /* 0x1008221e0 */
    goto *(v8_21e0);  /* unresolved indirect jump */  /* 0x1008221e8 */
    _objc_retain(*(uint64_t *)(0x38319335 + 0x128));  /* 0x1008221f0 */
    uint64_t v8_222c = (0xe417adb0 | ~ (0xa55e3f6e & ~ 0x4e9dee29)) madd (0xe417adb0 & ~ (0xa55e3f6e & ~ 0x4e9dee29)) + (0xcccc2ecd | ~ (0xe417adb0 | ~ (0xa55e3f6e & ~ 0x4e9dee29)) madd (0xe417adb0 & ~ (0xa55e3f6e & ~ 0x4e9dee29)));  /* 0x10082222c */
    _objc_retain(0x1);  /* 0x100822258 */
    *(uint64_t *)(frame + 0x990) = ((v8_222c + 0x1) ^ 0xd4d4dfe6 + (v8_222c + 0x1) & 0xd4d4dfe6 < 0xd336533a ? 1 : 0);  /* 0x10082225c */
    if (((v8_222c + 0x1) ^ 0xd4d4dfe6 + (v8_222c + 0x1) & 0xd4d4dfe6 < 0xd336533a ) goto L_10082185c;  /* 0x10082226c */
    goto L_1008221ec;  /* 0x10082226c */
}

// ---- 0x100822270..0x100822608 (230 insns) ----
uint64_t sub_100822270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t r_256c;
    uint64_t r_25c8;
    uint64_t v11_24d4;
    uint64_t v8_25e4;
L_100822270:;
    *(uint64_t *)(frame + 0xa4) = 0x101c24188;  /* 0x100822298 */
    /* 0x1008222f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x1256065d4 & ~ 0x242cda3c) << 0x1 - 0x1014cbfe8 >> 0x3d > 0x7e8fbbf3 ? 1 : 0);  /* 0x10082230c */
    *(uint64_t *)(frame + 0x94) = 0x101c24198;  /* 0x10082231c */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100822328 */
    *(uint64_t *)(frame + 0x80) = 0x1df21;  /* 0x100822338 */
    *(uint64_t *)(frame + 0x74) = 0x101c241a8;  /* 0x100822344 */
    *(uint64_t *)(frame + 0x64) = 0x101c241b8;  /* 0x100822350 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100822354 */
    *(uint64_t *)(frame + 0x50) = 0x1df24;  /* 0x10082235c */
    *(uint64_t *)(frame + 0x44) = 0x101c241c8;  /* 0x100822368 */
    *(uint64_t *)(frame + 0x34) = 0x101c241d8;  /* 0x100822374 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100822378 */
    *(uint64_t *)(frame + 0x20) = 0x1df1f;  /* 0x10082237c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100822380 */
    *(uint64_t *)(frame + 0x10) = 0x1df22;  /* 0x100822388 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10082238c */
    *(uint64_t *)(frame + 0x0) = 0x1df25;  /* 0x100822394 */
    if (((0x1256065d4 & ~ 0x242cda3c) << 0x1 - 0x1014cbfe8 >> 0x3d > 0x7e8fbbf3 ) goto L_1008223a0;  /* 0x10082239c */
    goto L_1008223a0;  /* 0x10082239c */
    *(uint64_t *)(frame + 0x90) = ((0xe7cdd91 & ~ 0xccb38a8 - 0x1134c2ca) madd 0xaa61b348 | 0x6a4c7300 > 0xbceb772e ? 1 : 0);  /* 0x1008223f8 */
    if (((0xe7cdd91 & ~ 0xccb38a8 - 0x1134c2ca) madd 0xaa61b348 | 0x6a4c7300 > 0xbceb772e ) goto L_1008223a0;  /* 0x100822408 */
    goto L_10082240c;  /* 0x100822408 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10082246c */
    goto L_100822480;  /* dispatch[1] */  /* 0x10082247c */
    *(uint64_t *)(frame + 0x60) = ((0xcea4bbea | ~ (0xb3b2d8ee | ~ 0x21192b4e)) - 0xe1c88ed3 + 0x1130ace79 != 0xe12dd086 ? 1 : 0);  /* 0x1008224cc */
    uint64_t v11_24d4 = dispatch_table_101c241b8[((0xcea4bbea | ~ (0xb3b2d8ee | ~ 0x21192b4e)) - 0xe1c88ed3 + 0x1130ace79 != 0xe12dd086 ? 1 : 0)];  /* 0x1008224d4 */
    goto *(v11_24d4);  /* unresolved indirect jump */  /* 0x1008224dc */
    /* 0x100822528: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x10082254c */
    goto L_100822580;  /* dispatch[0] */  /* 0x100822560 */
    id r_256c = objc_msgSend(x19, x20);  /* 0x10082256c */
    *(uint64_t *)(0x10207b000 + 0x128) = r_256c;  /* 0x100822574 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x128));  /* 0x10082257c */
    id r_25c8 = objc_msgSend(x19, x20);  /* 0x1008225c8 */
    *(uint64_t *)(0x10207b000 + 0x128) = r_25c8;  /* 0x1008225d0 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x128));  /* 0x1008225d8 */
    *(uint64_t *)(frame + 0x30) = ((0x1c002b2e5 & ~ 0xef6035c1) | ~ (0x1c002b2e5 | ~ 0xef6035c1) ^ 0x575a927c | 0xa007900c == 0xfc2f6f55 ? 1 : 0);  /* 0x1008225dc */
    uint64_t v8_25e4 = dispatch_table_101c241d8[((0x1c002b2e5 & ~ 0xef6035c1) | ~ (0x1c002b2e5 | ~ 0xef6035c1) ^ 0x575a927c | 0xa007900c == 0xfc2f6f55 ? 1 : 0)];  /* 0x1008225e4 */
    goto *(v8_25e4);  /* unresolved indirect jump */  /* 0x1008225ec */
    return 0;  /* 0x100822604 */
}

// ---- 0x100822608..0x100822cfc (445 insns) ----
uint64_t sub_100822608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t t_2b00;
    uint64_t t_2b4c;
    uint64_t t_2c88;
    uint64_t t_2cdc;
    uint64_t v10_2ad0;
    uint64_t v11_2850;
    uint64_t v11_2abc;
    uint64_t v12_2ac0;
    uint64_t v12_2acc;
    uint64_t v15_29d8;
    uint64_t v8_2ba0;
L_100822608:;
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x100822634 */
    *(uint64_t *)(frame + 0x1a0) = 0x1df2a;  /* 0x100822644 */
    *(uint64_t *)(frame + 0x194) = 0x101c241e8;  /* 0x100822658 */
    *(uint64_t *)(frame + 0x184) = 0x101c241f8;  /* 0x100822664 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x100822668 */
    *(uint64_t *)(frame + 0x170) = 0x1df2d;  /* 0x100822670 */
    *(uint64_t *)(frame + 0x164) = 0x101c24208;  /* 0x10082267c */
    *(uint64_t *)(frame + 0x154) = 0x101c24218;  /* 0x100822688 */
    *(uint64_t *)(frame + 0x144) = 0x101c24228;  /* 0x100822694 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x100822698 */
    *(uint64_t *)(frame + 0x130) = 0x1df31;  /* 0x1008226a0 */
    *(uint64_t *)(frame + 0x124) = 0x101c24238;  /* 0x1008226ac */
    *(uint64_t *)(frame + 0x114) = 0x101c24248;  /* 0x1008226b8 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x1008226bc */
    *(uint64_t *)(frame + 0x100) = 0x1df38;  /* 0x1008226c0 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x1008226c4 */
    *(uint64_t *)(frame + 0xf0) = 0x1df35;  /* 0x1008226cc */
    *(uint64_t *)(frame + 0xe4) = 0x101c24258;  /* 0x1008226d8 */
    *(uint64_t *)(frame + 0xd4) = 0x101c24268;  /* 0x1008226e4 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1008226e8 */
    *(uint64_t *)(frame + 0xc0) = 0x1df38;  /* 0x1008226ec */
    *(uint64_t *)(frame + 0xb0) = 0x1df39;  /* 0x1008226f4 */
    *(uint64_t *)(frame + 0xa4) = 0x101c24278;  /* 0x100822700 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10082270c */
    *(uint64_t *)(frame + 0x94) = 0x101c24288;  /* 0x100822710 */
    *(uint64_t *)(frame + 0x80) = 0x1df3c;  /* 0x100822718 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100822724 */
    *(uint64_t *)(frame + 0x74) = 0x101c24298;  /* 0x100822728 */
    *(uint64_t *)(frame + 0x64) = 0x101c242a8;  /* 0x100822734 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100822738 */
    *(uint64_t *)(frame + 0x50) = 0x1df2b;  /* 0x100822740 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x100822744 */
    *(uint64_t *)(frame + 0x40) = 0x1df2f;  /* 0x10082274c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x100822750 */
    *(uint64_t *)(frame + 0x30) = 0x1df32;  /* 0x100822758 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10082275c */
    *(uint64_t *)(frame + 0x20) = 0x1df36;  /* 0x100822764 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100822768 */
    *(uint64_t *)(frame + 0x10) = 0x1df3a;  /* 0x100822770 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100822774 */
    *(uint64_t *)(frame + 0x0) = 0x1df3d;  /* 0x100822780 */
    /* 0x1008227d8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x190) = ((0x9c61d1d4 / 0xd414fb19) - 0x7925d85 + 0xf106a221 ^ 0x3cd175db >> 0x3d > 0x4b7b5526 ? 1 : 0);  /* 0x1008227f0 */
    if (((0x9c61d1d4 / 0xd414fb19) - 0x7925d85 + 0xf106a221 ^ 0x3cd175db >> 0x3d > 0x4b7b5526 ) goto L_100822804;  /* 0x100822800 */
    goto L_100822804;  /* 0x100822800 */
    uint64_t v11_2850 = (0x40960008 | (0x3f2969f6 & ~ 0x52bf00ee)) ^ (0x52bf00ee & ~ 0xc728e45a) | (0xc728e45a & ~ 0x52bf00ee) | ~ (0xc0d69609 | ~ 0xc728e45a);  /* 0x100822850 */
    *(uint64_t *)(frame + 0x180) = ((v11_2850 ^ 0x7366d261) < 0x6beb1cfc ? 1 : 0);  /* 0x100822870 */
    if (((v11_2850 ^ 0x7366d261) < 0x6beb1cfc ) goto L_100822804;  /* 0x100822880 */
    goto L_100822884;  /* 0x100822880 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x10082288c */
    goto L_1008228a0;  /* dispatch[0] */  /* 0x10082289c */
    /* 0x1008228f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10082290c */
    goto L_100822b04;  /* dispatch[1] */  /* 0x10082291c */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x10082297c */
    uint64_t v15_29d8 = (0x35606d00 & ~ 0xb9e3add3) | ~ (0x35606d00 | ~ 0xb9e3add3) + 0xaf9d62b2 ^ 0x3e343cd4 & ~ 0xc660aa31 - (0x35606d00 & ~ 0xb9e3add3) | ~ (0x35606d00 | ~ 0xb9e3add3) + 0xaf9d62b2 ^ 0xc1cbc32b & 0xc660aa31;  /* 0x1008229d8 */
    *(uint64_t *)(frame + 0xd0) = (v15_29d8 > 0x814820b5 ? 1 : 0);  /* 0x1008229e4 */
    if ((v15_29d8 > 0x814820b5 ) goto L_1008229a8;  /* 0x1008229f4 */
    goto L_100822bf8;  /* 0x1008229f4 */
    *(uint64_t *)(frame + 0x70) = ((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ? 1 : 0);  /* 0x100822a68 */
    if (((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ) goto L_100822c94;  /* 0x100822a78 */
    goto L_100822c84;  /* 0x100822a78 */
    return x20;  /* 0x100822a98 */
    uint64_t v11_2abc = 0x13718ae10 & ~ (dispatch_table_101c24298[((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ? 1 : 0)]);  /* 0x100822abc */
    uint64_t v12_2ac0 = 0x13718ae10 | ~ (dispatch_table_101c24298[((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ? 1 : 0)]);  /* 0x100822ac0 */
    uint64_t v12_2acc = 0x13718ae10 & (dispatch_table_101c24298[((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ? 1 : 0)]);  /* 0x100822acc */
    uint64_t v10_2ad0 = 0x13718ae10 | (dispatch_table_101c24298[((0x148e3f50d & ~ 0x9b21904b) - (0x9b21904b & ~ 0x148e3f50d) > 0x65a212ba ? 1 : 0)]);  /* 0x100822ad0 */
    *(uint64_t *)(frame + 0x240) = ((v10_2ad0 madd v12_2acc) | 0x101c24298 < 0x286f9104 ? 1 : 0);  /* 0x100822aec */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0x10)) + ((v10_2ad0 madd v12_2acc) | 0x101c24298 < 0x286f9104 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100822afc */
    uint64_t t_2b00 = sub_1017182d4(x20, a1, a2, a3, a4, a5);  /* 0x100822b00 */
    /* 0x100822b2c: umull x9, w8, w9 */
    uint64_t t_2b4c = sub_1017182d4(t_2b00, a1, a2, a3, a4, a5);  /* 0x100822b4c */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100822b50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0xc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100822b60 */
    uint64_t v8_2ba0 = (0x337c0192 & ~ 0xeebad42f) | (0xeebad42f & ~ 0x337c0192) ^ (0x337c0192 & ~ 0x453999fa) | (0x453999fa & ~ 0x337c0192) | ~ (0xeebad42f | ~ 0x453999fa);  /* 0x100822ba0 */
    *(uint64_t *)(frame + 0x120) = ((v8_2ba0 + (v8_2ba0 & 0x5a20e2b7 - 0x5a20e2b7)) ^ 0xaa0150f0 & ~ 0x15fa8f03 == 0x228491e6 ? 1 : 0);  /* 0x100822be0 */
    *(uint64_t *)(frame + 0x110) = 0;  /* 0x100822be4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xb39334e6 + 0x90)));  /* unresolved indirect jump */  /* 0x100822bf4 */
    _objc_retain(0x0);  /* 0x100822c04 */
    _objc_sync_enter(0, a1, a2);  /* 0x100822c08 */
    /* 0x100822c4c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x100822c70 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb39334e6 + 0x20)) + 0x1));  /* unresolved indirect jump */  /* 0x100822c80 */
    uint64_t t_2c88 = (uint64_t)_objc_sync_exit(0x0, a1, a2);  /* 0x100822c88 */
    _objc_release(0x0);  /* 0x100822c90 */
    uint64_t t_2cdc = (uint64_t)_objc_sync_exit(0x0, a1, a2);  /* 0x100822cdc */
    _objc_release(0x0);  /* 0x100822ce4 */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100822ce8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + 0x0));  /* unresolved indirect jump */  /* 0x100822cf8 */
}

// ---- 0x100822cfc..0x100823498 (487 insns) ----
uint64_t sub_100822cfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2d0];
    uint64_t t_311c;
    uint64_t t_3124;
    uint64_t t_3134;
    uint64_t t_336c;
    uint64_t t_3370;
    uint64_t v10_3230;
    uint64_t v10_33d8;
    uint64_t v16_3340;
L_100822cfc:;
    *(uint64_t *)(frame + 0x1d4) = 0x101c242b8;  /* 0x100822d24 */
    *(uint64_t *)(frame + 0x1d0) = ((0x6889ec4d / 0xd8b6d663) | 0xacedb075 - 0xa2d6588f + 0xf116008b < 0xce34a977 ? 1 : 0);  /* 0x100822d84 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c242c8;  /* 0x100822d90 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x100822d9c */
    *(uint64_t *)(frame + 0x1b0) = 0x1df47;  /* 0x100822dac */
    *(uint64_t *)(frame + 0x1a4) = 0x101c242d8;  /* 0x100822db8 */
    *(uint64_t *)(frame + 0x194) = 0x101c242e8;  /* 0x100822dc4 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x100822dc8 */
    *(uint64_t *)(frame + 0x180) = 0x1df4a;  /* 0x100822dd0 */
    *(uint64_t *)(frame + 0x174) = 0x101c242f8;  /* 0x100822ddc */
    *(uint64_t *)(frame + 0x164) = 0x101c24308;  /* 0x100822de8 */
    *(uint64_t *)(frame + 0x154) = 0x101c24318;  /* 0x100822df4 */
    *(uint64_t *)(frame + 0x144) = 0x101c24328;  /* 0x100822e00 */
    *(uint64_t *)(frame + 0x134) = 0x101c24338;  /* 0x100822e0c */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x100822e10 */
    *(uint64_t *)(frame + 0x120) = 0x1df50;  /* 0x100822e18 */
    *(uint64_t *)(frame + 0x114) = 0x101c24348;  /* 0x100822e24 */
    *(uint64_t *)(frame + 0x104) = 0x101c24358;  /* 0x100822e30 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x100822e34 */
    *(uint64_t *)(frame + 0xf0) = 0x1df57;  /* 0x100822e38 */
    *(uint64_t *)(frame + 0xe4) = 0x101c24368;  /* 0x100822e44 */
    *(uint64_t *)(frame + 0xd4) = 0x101c24378;  /* 0x100822e50 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x100822e54 */
    *(uint64_t *)(frame + 0xc0) = 0x1df56;  /* 0x100822e64 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x100822e68 */
    *(uint64_t *)(frame + 0xb0) = 0x1df57;  /* 0x100822e6c */
    *(uint64_t *)(frame + 0xa4) = 0x101c24388;  /* 0x100822e78 */
    *(uint64_t *)(frame + 0x94) = 0x101c24398;  /* 0x100822e84 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x100822e88 */
    *(uint64_t *)(frame + 0x80) = 0x1df5a;  /* 0x100822e90 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x100822e94 */
    *(uint64_t *)(frame + 0x70) = 0x1df5b;  /* 0x100822e9c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x100822ea0 */
    *(uint64_t *)(frame + 0x60) = 0x1df45;  /* 0x100822ea8 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x100822eac */
    *(uint64_t *)(frame + 0x50) = 0x1df48;  /* 0x100822eb4 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x100822eb8 */
    *(uint64_t *)(frame + 0x40) = 0x1df4b;  /* 0x100822ec0 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x100822ec4 */
    *(uint64_t *)(frame + 0x30) = 0x1df4e;  /* 0x100822ecc */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x100822ed0 */
    *(uint64_t *)(frame + 0x20) = 0x1df51;  /* 0x100822ed8 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x100822edc */
    *(uint64_t *)(frame + 0x10) = 0x1df54;  /* 0x100822ee4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x100822ee8 */
    *(uint64_t *)(frame + 0x0) = 0x1df58;  /* 0x100822ef0 */
    if (((0x6889ec4d / 0xd8b6d663) | 0xacedb075 - 0xa2d6588f + 0xf116008b < 0xce34a977 ) goto L_100822efc;  /* 0x100822ef8 */
    goto L_100822efc;  /* 0x100822ef8 */
    /* 0x100822f18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x100822f50 */
    goto L_100822f64;  /* dispatch[0] */  /* 0x100822f60 */
    /* 0x100822f98: umull x12, w12, w13 */
    /* 0x100822fb8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100822fd0 */
    goto L_10082343c;  /* dispatch[0] */  /* 0x100822fe0 */
    *(uint64_t *)(frame + 0x140) = ((0x8e9639cb & ~ 0xef2bfba9) | (0xef2bfba9 & ~ 0x8e9639cb) ^ 0x20ec6f4d < 0xeac7564b ? 1 : 0);  /* 0x100823034 */
    if (((0x8e9639cb & ~ 0xef2bfba9) | (0xef2bfba9 & ~ 0x8e9639cb) ^ 0x20ec6f4d < 0xeac7564b ) goto L_100823370;  /* 0x100823044 */
    goto L_10082336c;  /* 0x100823044 */
    /* 0x10082307c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x10082309c */
    goto L_1008230b0;  /* dispatch[0] */  /* 0x1008230ac */
    /* 0x1008230d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x100823104 */
    goto L_100823118;  /* dispatch[1] */  /* 0x100823114 */
    uint64_t t_311c = (uint64_t)_objc_retain(x20);  /* 0x10082311c */
    uint64_t t_3124 = (uint64_t)_objc_sync_enter(x20, a1, a2);  /* 0x100823124 */
    *(uint8_t *)(0x10207b000 + 0x248) = a0;  /* 0x10082312c */
    uint64_t t_3134 = (uint64_t)_objc_sync_exit(x20, a1, a2);  /* 0x100823134 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10082315c;  /* 0x100823154 */
L_100823158:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100823158 */
L_10082315c:;
    goto L_1018dae94;  /* 0x10082315c */
L_100823160:;
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1008231b4 */
    goto L_100823048;  /* dispatch[1] */  /* 0x1008231c4 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x1008231d0 */
    goto L_100822fe4;  /* dispatch[0] */  /* 0x1008231e0 */
    uint64_t v10_3230 = (0x3f98c5ca & ~ 0x5211810) | (0x5211810 & ~ 0x3f98c5ca) ^ (0x3f98c5ca & ~ 0x6ab2d9fe) | (0x6ab2d9fe & ~ 0x3f98c5ca) & 0x3eee73ca;  /* 0x100823230 */
    /* 0x100823250: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2c0) = ((v10_3230 + 0x5712c78d) - (v10_3230 & 0x5712c78d) >> 0x3e == 0xa70e3702 ? 1 : 0);  /* 0x100823268 */
    if (((v10_3230 + 0x5712c78d) - (v10_3230 & 0x5712c78d) >> 0x3e == 0xa70e3702 ) goto L_100823160;  /* 0x100823278 */
    goto L_100823160;  /* 0x100823278 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x1008232f4 */
    uint64_t v16_3340 = (0xbf8d17e8 & ~ 0xaaaed2ed - 0xbf8d17e8 + 0x1523c505) ^ 0xa9819e5f | 0xc507efe4 & ~ (0xbf8d17e8 & ~ 0xaaaed2ed - 0xbf8d17e8 + 0x1523c505) ^ 0x567e61a0 & ~ 0xc507efe4;  /* 0x100823340 */
    *(uint64_t *)(frame + 0x160) = ((v16_3340 & ~ 0x3595f87f) - (0x3595f87f & ~ v16_3340) > 0xe705376 ? 1 : 0);  /* 0x100823358 */
    if (((v16_3340 & ~ 0x3595f87f) - (0x3595f87f & ~ v16_3340) > 0xe705376 ) goto L_1008231c8;  /* 0x100823368 */
    goto L_100823318;  /* 0x100823368 */
    uint64_t t_336c = sub_101718728(dispatch_table_101c24308[((v16_3340 & ~ 0x3595f87f) - (0x3595f87f & ~ v16_3340) > 0xe705376 ? 1 : 0)], a1, a2, a3, a4, a5);  /* 0x10082336c */
    uint64_t t_3370 = sub_101718728(t_336c, a1, a2, a3, a4, a5);  /* 0x100823370 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x100823378 */
    goto *(0x8008508c0082338c);  /* unresolved indirect jump */  /* 0x100823388 */
    uint64_t v10_33d8 = (0x8abe4b84 & ~ (0x44b9add6 / 0x34dcf1b8) ^ 0x8d14256b + 0x886cdc94) | (0x44b9add6 / 0x34dcf1b8) ^ 0x8d14256b + 0x886cdc94 & ~ 0x8abe4b84;  /* 0x1008233d8 */
    *(uint64_t *)(frame + 0x110) = (v10_33d8 != 0x480f4301 ? 1 : 0);  /* 0x1008233ec */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100823428 */
    goto L_100823048;  /* dispatch[1] */  /* 0x100823438 */
    *(uint64_t *)(frame + 0x190) = ((0xdab0c1aec40000 | ~ 0x35ce2df1) != 0xd6f5321b ? 1 : 0);  /* 0x100823484 */
    if (((0xdab0c1aec40000 | ~ 0x35ce2df1) != 0xd6f5321b ) goto L_10082327c;  /* 0x100823494 */
    goto L_10082343c;  /* 0x100823494 */
}

// ---- 0x100823498..0x100825990 (2366 insns) ----
uint64_t sub_100823498(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x860];
    uint64_t r_4f9c;
    uint64_t r_4ffc;
    uint64_t t_5754;
    uint64_t v10_4174;
    uint64_t v10_4d44;
    uint64_t v11_40bc;
    uint64_t v11_4118;
    uint64_t v11_4270;
    uint64_t v11_476c;
    uint64_t v11_4e90;
    uint64_t v11_5170;
    uint64_t v11_5420;
    uint64_t v12_3f34;
    uint64_t v12_4f20;
    uint64_t v12_5898;
    uint64_t v12_58f0;
    uint64_t v13_40d8;
    uint64_t v13_4550;
    uint64_t v13_459c;
    uint64_t v13_5320;
    uint64_t v13_5414;
    uint64_t v13_5868;
    uint64_t v13_5870;
    uint64_t v13_58e0;
    uint64_t v14_4590;
    uint64_t v14_49e0;
    uint64_t v14_58dc;
    uint64_t v14_58ec;
    uint64_t v15_56ec;
    uint64_t v16_5248;
    uint64_t v8_354c;
    uint64_t v8_3bec;
    uint64_t v8_405c;
    uint64_t v8_4634;
    uint64_t v8_4690;
    uint64_t v8_4b78;
    uint64_t v8_4bfc;
    uint64_t v8_4e2c;
    uint64_t v8_55d8;
    uint64_t v8_5790;
    uint64_t v8_5800;
    uint64_t v8_595c;
    uint64_t v9_3d58;
    uint64_t v9_3e58;
    uint64_t v9_4178;
    uint64_t v9_42f0;
    uint64_t v9_437c;
    uint64_t v9_44dc;
    uint64_t v9_4630;
    uint64_t v9_468c;
    uint64_t v9_46c4;
    uint64_t v9_46f0;
    uint64_t v9_4bf0;
    uint64_t v9_4d48;
    uint64_t v9_54f4;
    uint64_t v9_578c;
L_100823498:;
    *(uint64_t *)(frame + 0x850) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008234cc */
    *(uint64_t *)(frame + 0x848) = 0x101c243a8;  /* 0x1008234dc */
    *(uint64_t *)(frame + 0x844) = ((0x3f9ba3bda508e2 & ~ 0xbcbca342) << 0x1 - 0x3f9ba30119aba0 ^ 0x43498a00 | 0xac9634f7 == 0x3d4cfb09 ? 1 : 0);  /* 0x100823548 */
    uint64_t v8_354c = dispatch_table_101c243a8[((0x3f9ba3bda508e2 & ~ 0xbcbca342) << 0x1 - 0x3f9ba30119aba0 ^ 0x43498a00 | 0xac9634f7 == 0x3d4cfb09 ? 1 : 0)];  /* 0x10082354c */
    *(uint64_t *)(frame + 0x838) = 0x101c243b8;  /* 0x100823560 */
    *(uint64_t *)(frame + 0x828) = 0x101a2a2e0;  /* 0x100823564 */
    *(uint64_t *)(frame + 0x824) = 0x1df65;  /* 0x10082357c */
    *(uint64_t *)(frame + 0x818) = 0x101c243c8;  /* 0x100823580 */
    *(uint64_t *)(frame + 0x808) = 0x101c243d8;  /* 0x10082358c */
    *(uint64_t *)(frame + 0x7f8) = 0x101a2a2e0;  /* 0x100823590 */
    *(uint64_t *)(frame + 0x7f4) = 0x1df68;  /* 0x100823598 */
    *(uint64_t *)(frame + 0x7e8) = 0x101c243e8;  /* 0x1008235ac */
    *(uint64_t *)(frame + 0x7d8) = 0x101c243f8;  /* 0x1008235b0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c24408;  /* 0x1008235c4 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c24418;  /* 0x1008235c8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c24428;  /* 0x1008235d4 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x1008235d8 */
    *(uint64_t *)(frame + 0x794) = 0x1df6e;  /* 0x1008235e0 */
    *(uint64_t *)(frame + 0x788) = 0x101c24438;  /* 0x1008235f4 */
    *(uint64_t *)(frame + 0x778) = 0x101c24448;  /* 0x1008235f8 */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x1008235fc */
    *(uint64_t *)(frame + 0x764) = 0x1df71;  /* 0x10082360c */
    *(uint64_t *)(frame + 0x758) = 0x101c24458;  /* 0x100823610 */
    *(uint64_t *)(frame + 0x748) = 0x101c24468;  /* 0x100823624 */
    *(uint64_t *)(frame + 0x738) = 0x101c24478;  /* 0x100823628 */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x10082362c */
    *(uint64_t *)(frame + 0x724) = 0x1df75;  /* 0x10082363c */
    *(uint64_t *)(frame + 0x718) = 0x101c24488;  /* 0x100823640 */
    *(uint64_t *)(frame + 0x708) = 0x101c24498;  /* 0x10082364c */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x100823650 */
    *(uint64_t *)(frame + 0x6f4) = 0x1df78;  /* 0x100823658 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c244a8;  /* 0x10082366c */
    *(uint64_t *)(frame + 0x6d8) = 0x101c244b8;  /* 0x100823670 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c244c8;  /* 0x100823684 */
    *(uint64_t *)(frame + 0x6b8) = 0x101c244d8;  /* 0x100823688 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c244e8;  /* 0x100823694 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x1008236a0 */
    *(uint64_t *)(frame + 0x694) = 0x1df7e;  /* 0x1008236b0 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x1008236b4 */
    *(uint64_t *)(frame + 0x684) = 0x1df7f;  /* 0x1008236bc */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x1008236c0 */
    *(uint64_t *)(frame + 0x674) = 0x1df80;  /* 0x1008236c8 */
    *(uint64_t *)(frame + 0x668) = 0x101c244f8;  /* 0x1008236d4 */
    *(uint64_t *)(frame + 0x658) = 0x101c24508;  /* 0x1008236e0 */
    *(uint64_t *)(frame + 0x648) = 0x101c24518;  /* 0x1008236ec */
    *(uint64_t *)(frame + 0x638) = 0x101c24528;  /* 0x1008236f8 */
    *(uint64_t *)(frame + 0x628) = 0x101c24538;  /* 0x100823704 */
    *(uint64_t *)(frame + 0x618) = 0x101c24548;  /* 0x100823710 */
    *(uint64_t *)(frame + 0x608) = 0x101c24558;  /* 0x10082371c */
    *(uint64_t *)(frame + 0x5f8) = 0x101c24568;  /* 0x100823728 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x10082372c */
    *(uint64_t *)(frame + 0x5e4) = 0x1df89;  /* 0x100823734 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c24578;  /* 0x100823740 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c24588;  /* 0x10082374c */
    *(uint64_t *)(frame + 0x5b8) = 0x101c24598;  /* 0x100823758 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c245a8;  /* 0x100823764 */
    *(uint64_t *)(frame + 0x598) = 0x101c245b8;  /* 0x100823770 */
    *(uint64_t *)(frame + 0x588) = 0x101c245c8;  /* 0x10082377c */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x100823780 */
    *(uint64_t *)(frame + 0x574) = 0x1df90;  /* 0x100823788 */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x10082378c */
    *(uint64_t *)(frame + 0x564) = 0x1df91;  /* 0x100823794 */
    *(uint64_t *)(frame + 0x558) = 0x101c245d8;  /* 0x1008237a0 */
    *(uint64_t *)(frame + 0x548) = 0x101c245e8;  /* 0x1008237ac */
    *(uint64_t *)(frame + 0x538) = 0x101c245f8;  /* 0x1008237b8 */
    *(uint64_t *)(frame + 0x528) = 0x101c24608;  /* 0x1008237c4 */
    *(uint64_t *)(frame + 0x518) = 0x101c24618;  /* 0x1008237d0 */
    *(uint64_t *)(frame + 0x508) = 0x101c24628;  /* 0x1008237dc */
    *(uint64_t *)(frame + 0x4f8) = 0x101c24638;  /* 0x1008237e8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c24648;  /* 0x1008237f4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x1008237f8 */
    *(uint64_t *)(frame + 0x4d4) = 0x1df9a;  /* 0x100823800 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c24658;  /* 0x10082380c */
    *(uint64_t *)(frame + 0x4b8) = 0x101c24668;  /* 0x100823818 */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x10082381c */
    *(uint64_t *)(frame + 0x4a4) = 0x1df9d;  /* 0x100823824 */
    *(uint64_t *)(frame + 0x498) = 0x101c24678;  /* 0x100823830 */
    *(uint64_t *)(frame + 0x488) = 0x101c24688;  /* 0x10082383c */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x100823840 */
    *(uint64_t *)(frame + 0x474) = 0x1dfa0;  /* 0x100823848 */
    *(uint64_t *)(frame + 0x468) = 0x101c24698;  /* 0x100823854 */
    *(uint64_t *)(frame + 0x458) = 0x101c246a8;  /* 0x100823860 */
    *(uint64_t *)(frame + 0x448) = 0x101c246b8;  /* 0x10082386c */
    *(uint64_t *)(frame + 0x438) = 0x101c246c8;  /* 0x100823878 */
    *(uint64_t *)(frame + 0x428) = 0x101c246d8;  /* 0x100823884 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x100823888 */
    *(uint64_t *)(frame + 0x414) = 0x1dfa6;  /* 0x100823890 */
    *(uint64_t *)(frame + 0x408) = 0x101c246e8;  /* 0x10082389c */
    *(uint64_t *)(frame + 0x3f8) = 0x101c246f8;  /* 0x1008238a8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c24708;  /* 0x1008238b4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c24718;  /* 0x1008238c0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c24728;  /* 0x1008238cc */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x1008238d0 */
    *(uint64_t *)(frame + 0x3b4) = 0x1dfac;  /* 0x1008238d8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c24738;  /* 0x1008238e4 */
    *(uint64_t *)(frame + 0x398) = 0x101c24748;  /* 0x1008238f0 */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x1008238f4 */
    *(uint64_t *)(frame + 0x384) = 0x1dfaf;  /* 0x1008238fc */
    *(uint64_t *)(frame + 0x378) = 0x101c24758;  /* 0x100823908 */
    *(uint64_t *)(frame + 0x368) = 0x101c24768;  /* 0x100823914 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x100823918 */
    *(uint64_t *)(frame + 0x354) = 0x1dfb2;  /* 0x100823920 */
    *(uint64_t *)(frame + 0x348) = 0x101c24778;  /* 0x10082392c */
    *(uint64_t *)(frame + 0x338) = 0x101c24788;  /* 0x100823938 */
    *(uint64_t *)(frame + 0x328) = 0x101c24798;  /* 0x100823944 */
    *(uint64_t *)(frame + 0x318) = 0x101c247a8;  /* 0x100823950 */
    *(uint64_t *)(frame + 0x308) = 0x101c247b8;  /* 0x10082395c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c247c8;  /* 0x100823968 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c247d8;  /* 0x100823974 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c247e8;  /* 0x100823980 */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x100823984 */
    *(uint64_t *)(frame + 0x2c4) = 0x1dfbb;  /* 0x10082398c */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x100823990 */
    *(uint64_t *)(frame + 0x2b4) = 0x1dfbc;  /* 0x100823998 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c247f8;  /* 0x1008239a4 */
    *(uint64_t *)(frame + 0x298) = 0x101c24808;  /* 0x1008239b0 */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x1008239b4 */
    *(uint64_t *)(frame + 0x284) = 0x1dfbf;  /* 0x1008239bc */
    *(uint64_t *)(frame + 0x278) = 0x101c24818;  /* 0x1008239c8 */
    *(uint64_t *)(frame + 0x268) = 0x101c24828;  /* 0x1008239d4 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x1008239d8 */
    *(uint64_t *)(frame + 0x254) = 0x1dfc2;  /* 0x1008239e0 */
    *(uint64_t *)(frame + 0x248) = 0x101c24838;  /* 0x1008239ec */
    *(uint64_t *)(frame + 0x238) = 0x101c24848;  /* 0x1008239f8 */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x1008239fc */
    *(uint64_t *)(frame + 0x224) = 0x1df63;  /* 0x100823a00 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x100823a04 */
    *(uint64_t *)(frame + 0x214) = 0x1df66;  /* 0x100823a0c */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x100823a10 */
    *(uint64_t *)(frame + 0x204) = 0x1df69;  /* 0x100823a18 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x100823a1c */
    *(uint64_t *)(frame + 0x1f4) = 0x1df6c;  /* 0x100823a24 */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x100823a28 */
    *(uint64_t *)(frame + 0x1e4) = 0x1df6f;  /* 0x100823a30 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x100823a34 */
    *(uint64_t *)(frame + 0x1d4) = 0x1df73;  /* 0x100823a3c */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x100823a40 */
    *(uint64_t *)(frame + 0x1c4) = 0x1df76;  /* 0x100823a48 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x100823a4c */
    *(uint64_t *)(frame + 0x1b4) = 0x1df79;  /* 0x100823a54 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x100823a58 */
    *(uint64_t *)(frame + 0x1a4) = 0x1df7c;  /* 0x100823a60 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x100823a64 */
    *(uint64_t *)(frame + 0x194) = 0x1df81;  /* 0x100823a6c */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x100823a70 */
    *(uint64_t *)(frame + 0x184) = 0x1df84;  /* 0x100823a78 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x100823a7c */
    *(uint64_t *)(frame + 0x174) = 0x1df87;  /* 0x100823a84 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x100823a88 */
    *(uint64_t *)(frame + 0x164) = 0x1df8a;  /* 0x100823a90 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x100823a94 */
    *(uint64_t *)(frame + 0x154) = 0x1df8d;  /* 0x100823a9c */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x100823aa0 */
    *(uint64_t *)(frame + 0x144) = 0x1df92;  /* 0x100823aa8 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x100823aac */
    *(uint64_t *)(frame + 0x134) = 0x1df95;  /* 0x100823ab4 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x100823ab8 */
    *(uint64_t *)(frame + 0x124) = 0x1df98;  /* 0x100823ac0 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x100823ac4 */
    *(uint64_t *)(frame + 0x114) = 0x1df9b;  /* 0x100823acc */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x100823ad0 */
    *(uint64_t *)(frame + 0x104) = 0x1df9e;  /* 0x100823ad8 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x100823adc */
    *(uint64_t *)(frame + 0xf4) = 0x1dfa1;  /* 0x100823ae4 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x100823ae8 */
    *(uint64_t *)(frame + 0xe4) = 0x1dfa4;  /* 0x100823af0 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x100823af4 */
    *(uint64_t *)(frame + 0xd4) = 0x1dfa7;  /* 0x100823afc */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x100823b00 */
    *(uint64_t *)(frame + 0xc4) = 0x1dfaa;  /* 0x100823b08 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x100823b0c */
    *(uint64_t *)(frame + 0xb4) = 0x1dfad;  /* 0x100823b14 */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x100823b18 */
    *(uint64_t *)(frame + 0xa4) = 0x1dfb0;  /* 0x100823b20 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x100823b24 */
    *(uint64_t *)(frame + 0x94) = 0x1dfb3;  /* 0x100823b2c */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x100823b30 */
    *(uint64_t *)(frame + 0x84) = 0x1dfb6;  /* 0x100823b38 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x100823b3c */
    *(uint64_t *)(frame + 0x74) = 0x1dfb9;  /* 0x100823b44 */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x100823b48 */
    *(uint64_t *)(frame + 0x64) = 0x1dfbd;  /* 0x100823b50 */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x100823b54 */
    *(uint64_t *)(frame + 0x54) = 0x1dfc0;  /* 0x100823b5c */
    *(uint64_t *)(frame + 0x48) = 0x101a2a2e0;  /* 0x100823b60 */
    *(uint64_t *)(frame + 0x44) = 0x1dfc3;  /* 0x100823b68 */
    goto *(v8_354c);  /* unresolved indirect jump */  /* 0x100823b70 */
    /* 0x100823bb0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x834) = ((0x5b1b31ce | (0x23ff3d87 & ~ 0x87984780 - 0x23ff3d87 + 0xa4677a07) - 0x0 + 0x0) < 0x7e31a566 ? 1 : 0);  /* 0x100823be4 */
    uint64_t v8_3bec = dispatch_table_101c243b8[((0x5b1b31ce | (0x23ff3d87 & ~ 0x87984780 - 0x23ff3d87 + 0xa4677a07) - 0x0 + 0x0) < 0x7e31a566 ? 1 : 0)];  /* 0x100823bec */
    goto *(v8_3bec);  /* unresolved indirect jump */  /* 0x100823bf4 */
    *(uint64_t *)(frame + 0x814) = 0x0;  /* 0x100823c54 */
    goto L_100823c70;  /* dispatch[0] */  /* 0x100823c64 */
    *(uint64_t *)(frame + 0x804) = 0x0;  /* 0x100823ce0 */
    goto L_100823cf4;  /* dispatch[0] */  /* 0x100823cf0 */
    uint64_t v9_3d58 = ((0x2eaf198e & ~ 0xf9cefec8) | (0xf9cefec8 & ~ 0x2eaf198e) - 0xd43f3460 + 0x101a719e - 0x9e888034 - 0x101a719e > 0x7094732b ? 1 : 0);  /* 0x100823d58 */
    *(uint64_t *)(frame + 0x7e4) = v9_3d58;  /* 0x100823d5c */
    goto *(dispatch_101c243e8[v9_3d58]);  /* table 101c243e8, 64 entries; first: 0x100824d2c, 0x100824d14, 0x100824da4, 0x100824d14, 0x100824dc4, 0x100824f2c ... */  /* 0x100823d6c */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x100823dd8 */
    goto L_10082591c;  /* dispatch[0] */  /* 0x100823dec */
    /* 0x100823e44: umull x9, w9, w10 */
    uint64_t v9_3e58 = ((0xf9940c44 & ~ 0xda881f13) - (0xda881f13 & ~ 0xf9940c44) & 0x7327d719 - 0xf5d75933 - 0xe507e9c3 + 0xf5d75933 >> 0x39 < 0x527cde6a ? 1 : 0);  /* 0x100823e58 */
    *(uint64_t *)(frame + 0x274) = v9_3e58;  /* 0x100823e5c */
    /* 0x100823e90: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x264) = 0x1;  /* 0x100823eac */
    goto L_100824f2c;  /* dispatch[1] */  /* 0x100823ebc */
    *(uint64_t *)(frame + 0x324) = ((*(uint64_t *)(frame + 0x38)) == 0x0 ? 1 : 0);  /* 0x100823ee4 */
    if (((*(uint64_t *)(frame + 0x38)) == 0x0 ) goto L_100824000;  /* 0x100823ef8 */
    goto L_100823efc;  /* 0x100823ef8 */
    uint64_t v12_3f34 = (0xc7f77fec & ~ (0x81c21de4 & ~ 0x46b563ac)) ^ 0x22b40c9a + (0x6d9df3dd & ~ (0xc7f77fec & ~ (0x81c21de4 & ~ 0x46b563ac)) ^ 0x22b40c9a ^ 0x6d9df3dd - 0x6d9df3dd);  /* 0x100823f34 */
    *(uint64_t *)(frame + 0x314) = ((v12_3f34 - 0x89831535) - 0xb270434d + 0x89831535 > 0xf40f1a89 ? 1 : 0);  /* 0x100823f54 */
    if (((v12_3f34 - 0x89831535) - 0xb270434d + 0x89831535 > 0xf40f1a89 ) goto L_100823fd0;  /* 0x100823f64 */
    goto L_100823f68;  /* 0x100823f64 */
L_100823f68:;
    /* 0x100823f9c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x100823fbc */
    goto L_100823fd8;  /* dispatch[1] */  /* 0x100823fcc */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20) = 0;  /* 0x100823fd0 */
    goto L_100823f68;  /* 0x100823fd4 */
L_100823fd8:;
    *(uint64_t *)(frame + 0x38) = (*(uint64_t *)(frame + 0x38)) subs 0x1;  /* 0x100823fe0 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x100823fe8 */
    goto L_100823efc;  /* dispatch[0] */  /* 0x100823ffc */
    *(uint64_t *)(frame + 0x2e4) = ((0xa86312dfcf8dbd5 & ~ 0x91decce0) - (0x91decce0 & ~ 0xa86312dfcf8dbd5) == 0xe8e2ae3e ? 1 : 0);  /* 0x100824054 */
    uint64_t v8_405c = dispatch_table_101c247d8[((0xa86312dfcf8dbd5 & ~ 0x91decce0) - (0x91decce0 & ~ 0xa86312dfcf8dbd5) == 0xe8e2ae3e ? 1 : 0)];  /* 0x10082405c */
    goto *(v8_405c);  /* unresolved indirect jump */  /* 0x100824064 */
L_100824068:;
    *(uint64_t *)(frame + 0x654) = ((0x8c9ff5459e375f86 & ~ w26) << 0x1 - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000 > 0x3ac7bf6d ? 1 : 0);  /* 0x1008240b4 */
    uint64_t v11_40bc = dispatch_table_101c24508[((0x8c9ff5459e375f86 & ~ w26) << 0x1 - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000 > 0x3ac7bf6d ? 1 : 0)];  /* 0x1008240bc */
    goto *(v11_40bc);  /* unresolved indirect jump */  /* 0x1008240c4 */
    *(uint64_t *)(frame + 0x644) = ((0x8c9ff5459e375f86 & ~ w26) << 0x1 - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000 == 0x3ac7bf6d ? 1 : 0);  /* 0x1008240d0 */
    uint64_t v13_40d8 = dispatch_table_101c24518[((0x8c9ff5459e375f86 & ~ w26) << 0x1 - (0x8c9ff5459e375f86 ^ w26) | 0x10193e000 == 0x3ac7bf6d ? 1 : 0)];  /* 0x1008240d8 */
    goto *(v13_40d8);  /* unresolved indirect jump */  /* 0x1008240e4 */
    uint64_t v11_4118 = ((0x8008ca14 / (*(uint32_t *)((0x91decce0 & ~ 0xa86312dfcf8dbd5) + 0x9d8))) | ~ 0x101c247b8 + 0xee2ae36b < 0xeabd308 ? 1 : 0);  /* 0x100824118 */
    *(uint64_t *)(frame + 0x664) = v11_4118;  /* 0x10082411c */
    goto *(dispatch_101c244f8[v11_4118]);  /* table 101c244f8, 64 entries; first: 0x100824068, 0x100824134, 0x100824068, 0x1008240c8, 0x1008240e8, 0x100824140 ... */  /* 0x100824130 */
    *(uint8_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20) = 0;  /* 0x100824134 */
    goto L_100824068;  /* 0x10082413c */
L_100824140:;
    uint64_t v10_4174 = (0x80c9402c & ~ 0xf9678720) | (0xf9678720 & ~ 0x80c9402c) ^ (0x80c9402c & ~ 0x11140eb2) | (0x11140eb2 & ~ 0x80c9402c) ^ 0xbd7b277c;  /* 0x100824174 */
    uint64_t v9_4178 = (0x80c9402c & ~ 0xf9678720) | (0xf9678720 & ~ 0x80c9402c) ^ (0x80c9402c & ~ 0x11140eb2) | (0x11140eb2 & ~ 0x80c9402c) | 0xbd7b277c;  /* 0x100824178 */
    *(uint64_t *)(frame + 0x634) = ((v9_4178 & ~ v10_4174) * 0xc214fb7e & 0x85cd3590 > 0x95a32f34 ? 1 : 0);  /* 0x1008241a8 */
    if (((v9_4178 & ~ v10_4174) * 0xc214fb7e & 0x85cd3590 > 0x95a32f34 ) goto L_1008241bc;  /* 0x1008241b8 */
    goto L_1008241c0;  /* 0x1008241b8 */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x1008241bc */
    *(uint64_t *)(frame + 0x624) = 0;  /* 0x1008241c8 */
    goto *(0x80083ee4008241dc);  /* unresolved indirect jump */  /* 0x1008241d8 */
    *(uint64_t *)(frame + 0x614) = ((v9_4178 & ~ v10_4174) * 0xc214fb7e & 0x85cd3590 == 0x95a32f34 ? 1 : 0);  /* 0x1008241e4 */
    if (((v9_4178 & ~ v10_4174) * 0xc214fb7e & 0x85cd3590 == 0x95a32f34 ) goto L_1008241fc;  /* 0x1008241f8 */
    goto L_100824140;  /* 0x1008241f8 */
    *(uint64_t *)(frame + 0x604) = ((0x9dfb3525 | ~ 0xd51dfd8a) | ~ 0xddfffdaf + 0xcc96e03b & 0x54f847e + 0x9f2d77f5 < 0x30bebb9f ? 1 : 0);  /* 0x100824268 */
    uint64_t v11_4270 = dispatch_table_101c24558[((0x9dfb3525 | ~ 0xd51dfd8a) | ~ 0xddfffdaf + 0xcc96e03b & 0x54f847e + 0x9f2d77f5 < 0x30bebb9f ? 1 : 0)];  /* 0x100824270 */
    goto *(v11_4270);  /* unresolved indirect jump */  /* 0x100824278 */
    *(uint64_t *)(frame + 0x754) = (v8_405c == 0x2 ? 1 : 0);  /* 0x100824288 */
    if ((v8_405c == 0x2 ) goto L_10082429c;  /* 0x100824298 */
    goto L_100824f2c;  /* 0x100824298 */
    *(uint64_t *)(frame + 0x744) = 0;  /* 0x1008242a4 */
    goto *(0x80083ee4008242b8);  /* unresolved indirect jump */  /* 0x1008242b4 */
    /* 0x1008242e0: umull x9, w9, w10 */
    uint64_t v9_42f0 = (0x46abbcd1 & ~ (0xb1c5d4bb / 0x8c0d3e03) + 0xbd20a55 >> 0x3f) | ~ (0x46abbcd1 | ~ (0xb1c5d4bb / 0x8c0d3e03) + 0xbd20a55 >> 0x3f);  /* 0x1008242f0 */
    *(uint64_t *)(frame + 0x734) = (v9_42f0 > 0x3f17eaa5 ? 1 : 0);  /* 0x100824304 */
    if ((v9_42f0 > 0x3f17eaa5 ) goto L_100824318;  /* 0x100824314 */
    goto L_1008242b8;  /* 0x100824314 */
    *(uint64_t *)(frame + 0x38) = a1 - 0x71;  /* 0x10082431c */
    *(uint64_t *)(frame + 0x714) = ((0x1372539c5d254e0 & ~ 0x6d61dd5e) | ~ (0x1372539c5d254e0 | ~ 0x6d61dd5e) > 0x25213a6d ? 1 : 0);  /* 0x100824374 */
    uint64_t v9_437c = dispatch_table_101c24488[((0x1372539c5d254e0 & ~ 0x6d61dd5e) | ~ (0x1372539c5d254e0 | ~ 0x6d61dd5e) > 0x25213a6d ? 1 : 0)];  /* 0x10082437c */
    goto *(v9_437c);  /* unresolved indirect jump */  /* 0x100824384 */
    *(uint64_t *)(frame + 0x704) = 0;  /* 0x100824388 */
    goto *(0x80083ee40082439c);  /* unresolved indirect jump */  /* 0x100824398 */
    *(uint64_t *)(frame + 0x6e4) = 0x1;  /* 0x1008243f4 */
    /* 0x100824438: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x6d4) = ((0xbeb6cb2f & ~ 0x1d2ed4d5a - 0xbeb6cb2f + 0x16c5b8675) >> 0x39 < 0x3000a6e9 ? 1 : 0);  /* 0x100824448 */
    if (((0xbeb6cb2f & ~ 0x1d2ed4d5a - 0xbeb6cb2f + 0x16c5b8675) >> 0x39 < 0x3000a6e9 ) goto L_10082445c;  /* 0x100824458 */
    goto L_100824410;  /* 0x100824458 */
    *(uint64_t *)(frame + 0x6c4) = ((a1 - 0x71) & 0xf == 0x0 ? 1 : 0);  /* 0x100824468 */
    if (((a1 - 0x71) & 0xf == 0x0 ) goto L_10082447c;  /* 0x100824478 */
    goto L_100824f2c;  /* 0x100824478 */
    uint64_t v9_44dc = (0x64c64596 & ~ (0xd9578561 & ~ 0xe6ebf69f) & 0x9511a54c - 0xdd726e21 - 0xd370f91d + 0xdd726e21) | (0xd9578561 & ~ 0xe6ebf69f) & 0x9511a54c - 0xdd726e21 - 0xd370f91d + 0xdd726e21 & 0x9b39ba69;  /* 0x1008244dc */
    *(uint64_t *)(frame + 0x6b4) = (v9_44dc < 0x597404b9 ? 1 : 0);  /* 0x1008244f0 */
    if ((v9_44dc < 0x597404b9 ) goto L_1008254a4;  /* 0x100824500 */
    goto L_100825494;  /* 0x100824500 */
    *(uint64_t *)(frame + 0x524) = ((0x7aa0c340 & ~ 0x101c244d8) - (0x101c244d8 & ~ 0x7aa0c340) * 0xd360b291 & ~ 0x724442f2 < 0x3a9902c9 ? 1 : 0);  /* 0x100824548 */
    uint64_t v13_4550 = dispatch_table_101c24608[((0x7aa0c340 & ~ 0x101c244d8) - (0x101c244d8 & ~ 0x7aa0c340) * 0xd360b291 & ~ 0x724442f2 < 0x3a9902c9 ? 1 : 0)];  /* 0x100824550 */
    goto *(v13_4550);  /* unresolved indirect jump */  /* 0x100824558 */
    *(uint8_t *)(0x38a97da7) = 0;  /* 0x10082455c */
    /* 0x10082457c: umull x13, w13, w14 */
    uint64_t v14_4590 = (dispatch_table_101c244d8[(v9_44dc < 0x597404b9 ? 1 : 0)] - 0x3) & ~ 0x9b39ba69 * (0x9b39ba69 & ~ (dispatch_table_101c244d8[(v9_44dc < 0x597404b9 ? 1 : 0)] - 0x3));  /* 0x100824590 */
    uint64_t v13_459c = (dispatch_table_101c244d8[(v9_44dc < 0x597404b9 ? 1 : 0)] - 0x3) | 0x9b39ba69 madd (dispatch_table_101c244d8[(v9_44dc < 0x597404b9 ? 1 : 0)] - 0x3) & 0x9b39ba69;  /* 0x10082459c */
    *(uint64_t *)(frame + 0x514) = (v13_459c > 0xd8fefdb4 ? 1 : 0);  /* 0x1008245b8 */
    if ((v13_459c > 0xd8fefdb4 ) goto L_100824560;  /* 0x1008245c8 */
    goto L_1008245cc;  /* 0x1008245c8 */
    *(uint64_t *)(frame + 0x504) = (v13_459c == 0xd8fefdb4 ? 1 : 0);  /* 0x1008245d8 */
    if ((v13_459c == 0xd8fefdb4 ) goto L_100823df0;  /* 0x1008245ec */
    goto L_100824504;  /* 0x1008245ec */
    uint64_t v9_4630 = 0x5c38fff4 & (0x6bc5bf68 / 0xa0e1b14b) + 0x35c6da41 + (0x9553ae89 & ~ (0x6bc5bf68 / 0xa0e1b14b) ^ 0x9553ae89 - 0x9553ae89);  /* 0x100824630 */
    uint64_t v8_4634 = (0x6bc5bf68 / 0xa0e1b14b) + 0x35c6da41 + (0x9553ae89 & ~ (0x6bc5bf68 / 0xa0e1b14b) ^ 0x9553ae89 - 0x9553ae89) + 0x5c38fff4;  /* 0x100824634 */
    *(uint64_t *)(frame + 0x464) = ((v8_4634 - v9_4630) < 0x50b07feb ? 1 : 0);  /* 0x10082464c */
    if (((v8_4634 - v9_4630) < 0x50b07feb ) goto L_1008246e4;  /* 0x10082465c */
    goto L_100824660;  /* 0x10082465c */
L_100824660:;
    uint64_t v9_468c = (0x0 & ~ 0x42cd178) | (0x42cd178 & ~ 0x0) ^ (0x0 & ~ 0xf096e503) | (0xf096e503 & ~ 0x0) | ~ (frame + 0x0) - 0x20 - 0x20 - 0x20;  /* 0x10082468c */
    uint64_t v8_4690 = (0x0 & ~ 0x42cd178) | (0x42cd178 & ~ 0x0) ^ (0x0 & ~ 0xf096e503) | (0xf096e503 & ~ 0x0) & ~ (frame + 0x0) - 0x20 - 0x20 - 0x20;  /* 0x100824690 */
    uint64_t v9_46c4 = ((v9_468c & ~ v8_4690) + 0x15b0f632 & ~ 0x101a1cfff << 0x1 - (v9_468c & ~ v8_4690) + 0x15b0f632 ^ 0x101a1cfff > 0x48e33a16 ? 1 : 0);  /* 0x1008246c4 */
    *(uint64_t *)(frame + 0x454) = v9_46c4;  /* 0x1008246d0 */
    goto *(dispatch_101c246a8[v9_46c4]);  /* table 101c246a8, 64 entries; first: 0x1008246e4, 0x1008246ec, 0x1008245f0, 0x10082470c, 0x100824780, 0x1008247d4 ... */  /* 0x1008246e0 */
    *(uint8_t *)(0x38a97da7) = 0;  /* 0x1008246e4 */
    goto L_100824660;  /* 0x1008246e8 */
L_1008246ec:;
    uint64_t v9_46f0 = ((v9_468c & ~ v8_4690) + 0x15b0f632 & ~ 0x101a1cfff << 0x1 - (v9_468c & ~ v8_4690) + 0x15b0f632 ^ 0x101a1cfff == 0x48e33a16 ? 1 : 0);  /* 0x1008246f0 */
    *(uint64_t *)(frame + 0x444) = v9_46f0;  /* 0x1008246f4 */
    goto *(dispatch_101c246b8[v9_46f0]);  /* table 101c246b8, 64 entries; first: 0x1008245f0, 0x10082470c, 0x100824780, 0x1008247d4, 0x100824828, 0x1008247d4 ... */  /* 0x100824708 */
    *(uint64_t *)(frame + 0x434) = ((0x58a24e8b & ~ 0xe020e203) | (0xe020e203 & ~ 0x58a24e8b) | 0x402a02 & 0x42532a63 == 0x43625c6c ? 1 : 0);  /* 0x100824764 */
    uint64_t v11_476c = dispatch_table_101c246c8[((0x58a24e8b & ~ 0xe020e203) | (0xe020e203 & ~ 0x58a24e8b) | 0x402a02 & 0x42532a63 == 0x43625c6c ? 1 : 0)];  /* 0x10082476c */
    goto *(v11_476c);  /* unresolved indirect jump */  /* 0x10082477c */
    *(uint64_t *)(frame + 0x424) = ((0x8e99db08 | ~ 0xe6c92c50) ^ 0x4fc1d5d0 + 0xbc14d942 & ~ 0x4eab5cb1 >= 0xf24e774a ? 1 : 0);  /* 0x1008247c0 */
    if (((0x8e99db08 | ~ 0xe6c92c50) ^ 0x4fc1d5d0 + 0xbc14d942 & ~ 0x4eab5cb1 >= 0xf24e774a ) goto L_1008247d4;  /* 0x1008247d0 */
    goto L_100824828;  /* 0x1008247d0 */
    *(uint64_t *)(frame + 0x424) = ((0x8e99db08 | ~ 0xe6c92c50) ^ 0x4fc1d5d0 + 0xbc14d942 & ~ 0x4eab5cb1 >= 0xf24e774a ? 1 : 0);  /* 0x100824814 */
    if (((0x8e99db08 | ~ 0xe6c92c50) ^ 0x4fc1d5d0 + 0xbc14d942 & ~ 0x4eab5cb1 >= 0xf24e774a ) goto L_1008247d4;  /* 0x100824824 */
    goto L_100824828;  /* 0x100824824 */
    /* 0x100824868: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x404) = ((0xb7202c9c & ~ 0xc6bf20ba) | (0xc6bf20ba & ~ 0xb7202c9c) ^ 0x89515630 >> 0x3f > 0x8684a569 ? 1 : 0);  /* 0x100824880 */
    /* 0x1008248c4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x3f4) = 0x1;  /* 0x1008248d4 */
    goto L_1008248e8;  /* dispatch[1] */  /* 0x1008248e4 */
    *(uint64_t *)(frame + 0x3e4) = (a0 == 0x0 ? 1 : 0);  /* 0x1008248f4 */
    if ((a0 == 0x0 ) goto L_100823d70;  /* 0x100824904 */
    goto L_1008250bc;  /* 0x100824904 */
    *(uint64_t *)(frame + 0x534) = (a0 == 0x0 ? 1 : 0);  /* 0x100824930 */
    if ((a0 == 0x0 ) goto L_100824504;  /* 0x100824944 */
    goto L_100824948;  /* 0x100824944 */
    /* 0x100824994: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x4f4) = ((0xf677041c / 0x780b1305) + 0x632715fa | 0xffd8c9 >> 0x3c != 0x5ea071c9 ? 1 : 0);  /* 0x1008249ac */
    uint64_t v14_49e0 = (0x3e011619 / 0xe4269d78) ^ 0xe8c88819 + (0x3e011619 / 0xe4269d78) & 0xe8c88819 + 0xfa6ba690 - (0xfa6ba690 & (0x3e011619 / 0xe4269d78) ^ 0xe8c88819 + (0x3e011619 / 0xe4269d78) & 0xe8c88819);  /* 0x1008249e0 */
    *(uint64_t *)(frame + 0x4e4) = ((v14_49e0 + 0x3d6fa9cf) == 0x1f2d2c97 ? 1 : 0);  /* 0x1008249f0 */
    if (((v14_49e0 + 0x3d6fa9cf) == 0x1f2d2c97 ) goto L_1008249c0;  /* 0x100824a00 */
    goto L_100824a04;  /* 0x100824a00 */
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100824a04 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x100824a78 */
    goto L_100824a8c;  /* dispatch[1] */  /* 0x100824a88 */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100824a8c */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100824ae0 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100824ae4 */
    goto L_100824af8;  /* dispatch[1] */  /* 0x100824af4 */
    /* 0x100824b3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x494) = ((0x403c3ff2 | ~ 0x6a51ae8a) >> 0x3e | 0xe9e1c228 - 0x7e44e4bd - 0xe9e1c228 != 0x4460a1be ? 1 : 0);  /* 0x100824b70 */
    uint64_t v8_4b78 = dispatch_table_101c24678[((0x403c3ff2 | ~ 0x6a51ae8a) >> 0x3e | 0xe9e1c228 - 0x7e44e4bd - 0xe9e1c228 != 0x4460a1be ? 1 : 0)];  /* 0x100824b78 */
    goto *(v8_4b78);  /* unresolved indirect jump */  /* 0x100824b84 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 + 0x8) = *(uint64_t *)(frame + 0x18);  /* 0x100824b9c */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20) = *(uint64_t *)(frame + 0x10);  /* 0x100824ba4 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100824bbc */
    uint64_t v9_4bf0 = (0x95e1be4c & ~ 0xb36e1223) << 0x1 - 0x268fac6f | ~ 0x1f1d594a * (0x95e1be4c & ~ 0xb36e1223) << 0x1 - 0x268fac6f & ~ 0x1f1d594a;  /* 0x100824bf0 */
    uint64_t v8_4bfc = (0x95e1be4c & ~ 0xb36e1223) << 0x1 - 0x268fac6f | 0x1f1d594a madd (0x95e1be4c & ~ 0xb36e1223) << 0x1 - 0x268fac6f & 0x1f1d594a;  /* 0x100824bfc */
    /* 0x100824c14: umull x9, w8, w9 */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20 + 0x8) = *(uint64_t *)(frame + 0x18);  /* 0x100824c4c */
    *(uint64_t *)((frame + 0x0) - 0x20 - 0x20 - 0x20) = *(uint64_t *)(frame + 0x10);  /* 0x100824c54 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100824c6c */
    *(uint64_t *)(frame + 0x484) = (0xadc58a18 != (v8_4bfc | 0x2c675558) & ~ (v8_4bfc & 0x2c675558) - 0x0 + 0x0 ? 1 : 0);  /* 0x100824c74 */
    if ((0xadc58a18 != (v8_4bfc | 0x2c675558) & ~ (v8_4bfc & 0x2c675558) - 0x0 + 0x0 ) goto L_1008245f0;  /* 0x100824c94 */
    goto L_100824bc4;  /* 0x100824c94 */
    *(uint64_t *)(frame + 0x3a4) = ((0xffffffff61102910 & ~ 0xea2900ef) + 0x5c7b25a5 & 0x106b7c30 > 0x7e67bc20 ? 1 : 0);  /* 0x100824cfc */
    if (((0xffffffff61102910 & ~ 0xea2900ef) + 0x5c7b25a5 & 0x106b7c30 > 0x7e67bc20 ) goto L_100824f88;  /* 0x100824d10 */
    goto L_100824fa0;  /* 0x100824d10 */
    uint64_t v10_4d44 = (dispatch_table_101c24738[((0xffffffff61102910 & ~ 0xea2900ef) + 0x5c7b25a5 & 0x106b7c30 > 0x7e67bc20 ? 1 : 0)]) | ~ (0x9e854d1b | ~ 0x18be4b9e);  /* 0x100824d44 */
    uint64_t v9_4d48 = (0x9e854d1b | ~ 0x18be4b9e) & ~ (dispatch_table_101c24738[((0xffffffff61102910 & ~ 0xea2900ef) + 0x5c7b25a5 & 0x106b7c30 > 0x7e67bc20 ? 1 : 0)]);  /* 0x100824d48 */
    *(uint64_t *)(frame + 0x7d4) = ((v10_4d44 & ~ v9_4d48) ^ 0x2040e844 & 0x3961f9d6 == 0xba8e888a ? 1 : 0);  /* 0x100824d90 */
    if (((v10_4d44 & ~ v9_4d48) ^ 0x2040e844 & 0x3961f9d6 == 0xba8e888a ) goto L_100824d14;  /* 0x100824da0 */
    goto L_100824da4;  /* 0x100824da0 */
    *(uint64_t *)(frame + 0x7c4) = (0 == 0x0 ? 1 : 0);  /* 0x100824db0 */
    if ((0 == 0x0 ) goto L_100824f2c;  /* 0x100824dc0 */
    goto L_100824dc4;  /* 0x100824dc0 */
    *(uint64_t *)(frame + 0x7b4) = ((0xa33c9cce | ~ 0x18cbe5a643e5b94 + 0x18cbe5a643e5b94) + 0x1 + 0x5d5e4c00 > 0x450e3c40 ? 1 : 0);  /* 0x100824e24 */
    uint64_t v8_4e2c = dispatch_table_101c24418[((0xa33c9cce | ~ 0x18cbe5a643e5b94 + 0x18cbe5a643e5b94) + 0x1 + 0x5d5e4c00 > 0x450e3c40 ? 1 : 0)];  /* 0x100824e2c */
    goto *(v8_4e2c);  /* unresolved indirect jump */  /* 0x100824e34 */
    /* 0x100824e54: umull x8, w8, w11 */
    uint64_t v11_4e90 = ((0x27ba63bc & ~ 0x0) | (0x0 & ~ 0x27ba63bc) ^ (0x27ba63bc & ~ 0x11bef1b7) | (0x11bef1b7 & ~ 0x27ba63bc) != 0xa8a61934 ? 1 : 0);  /* 0x100824e90 */
    *(uint64_t *)(frame + 0x7a4) = v11_4e90;  /* 0x100824e98 */
    goto *(dispatch_101c24428[v11_4e90]);  /* table 101c24428, 64 entries; first: 0x100824e38, 0x100824eac, 0x100825838, 0x100825838, 0x10082427c, 0x100825838 ... */  /* 0x100824ea8 */
    /* 0x100824f00: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x784) = ((0x2396ca1165cb000 & ~ 0xecba1f08) - (0xecba1f08 & ~ 0x2396ca1165cb000) >> 0x3b == 0xaa8cbec4 ? 1 : 0);  /* 0x100824f18 */
    uint64_t v12_4f20 = dispatch_table_101c24438[((0x2396ca1165cb000 & ~ 0xecba1f08) - (0xecba1f08 & ~ 0x2396ca1165cb000) >> 0x3b == 0xaa8cbec4 ? 1 : 0)];  /* 0x100824f20 */
    goto *(v12_4f20);  /* unresolved indirect jump */  /* 0x100824f28 */
    *(uint64_t *)(frame + 0x244) = 0x1;  /* 0x100824f74 */
    goto L_1008257cc;  /* dispatch[1] */  /* 0x100824f84 */
    id r_4f9c = objc_msgSend(0xc3a54711, *(uint64_t *)(0x5dc25b4b + 0x280));  /* 0x100824f9c */
    id r_4ffc = objc_msgSend(0xc3a54711, *(uint64_t *)(0x5dc25b4b + 0x280));  /* 0x100824ffc */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x100825000 */
    goto L_100825014;  /* dispatch[1] */  /* 0x100825010 */
    *(uint64_t *)(frame + 0x374) = 0x0;  /* 0x100825074 */
    *(uint64_t *)(frame + 0x364) = ((0xfefbfbf7 | ~ 0x91336382) < 0x4f29a22b ? 1 : 0);  /* 0x1008250a8 */
    if (((0xfefbfbf7 | ~ 0x91336382) < 0x4f29a22b ) goto L_100825090;  /* 0x1008250b8 */
    goto L_1008250bc;  /* 0x1008250b8 */
    *(uint64_t *)(frame + 0x344) = 0x1;  /* 0x100825124 */
    goto L_1008258b0;  /* dispatch[1] */  /* 0x100825134 */
    uint64_t v11_5170 = (0x624dd575 | ~ 0x3896eb62) & 0x324dfc73 + (0x8132d0bf & ~ (0x624dd575 | ~ 0x3896eb62) & 0x324dfc73 ^ 0x8132d0bf - 0x8132d0bf);  /* 0x100825170 */
    *(uint64_t *)(frame + 0x5f4) = ((v11_5170 | 0xa909c74d) & ~ (v11_5170 & ~ 0xa909c74d) < 0x6eff6b4e ? 1 : 0);  /* 0x100825194 */
    if (((v11_5170 | 0xa909c74d) & ~ (v11_5170 & ~ 0xa909c74d) < 0x6eff6b4e ) goto L_100825138;  /* 0x1008251a4 */
    goto L_1008251a8;  /* 0x1008251a4 */
    /* 0x1008251dc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x5d4) = ((0x8cffdbe6 / 0xb5e61ce8) >> 0x3e & ~ (0x8cffdbe6 / 0xb5e61ce8) >> 0x3e ^ 0xfffffffe != 0xfb89b006 ? 1 : 0);  /* 0x1008251fc */
    uint64_t v16_5248 = (0xd5f4b033 & ~ (0xd2fdc648 | ~ 0x7ced7a28) * 0x10f1515f) | (0xd2fdc648 | ~ 0x7ced7a28) * 0x10f1515f & ~ 0xd5f4b033 ^ (0xd5f4b033 & ~ 0xbb2ec51c) | (0xbb2ec51c & ~ 0xd5f4b033);  /* 0x100825248 */
    *(uint64_t *)(frame + 0x5c4) = ((v16_5248 | 0xd7a46ca5) madd (v16_5248 & 0xd7a46ca5) > 0x327aa0bb ? 1 : 0);  /* 0x100825270 */
    if (((v16_5248 | 0xd7a46ca5) madd (v16_5248 & 0xd7a46ca5) > 0x327aa0bb ) goto L_100825284;  /* 0x100825280 */
    goto L_100825218;  /* 0x100825280 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x1008252ac */
    goto L_1008252c4;  /* dispatch[0] */  /* 0x1008252c0 */
    /* 0x1008252e0: umull x14, w13, w14 */
    *(uint64_t *)(frame + 0x5a4) = ((0x64dcceb1 ^ (0x1683caeb / 0xf6b1ad77) - 0x0 + 0x0) - 0x4ad571bd - 0x6fc09f1 + 0x4ad571bd > 0xc1aea1cf ? 1 : 0);  /* 0x100825318 */
    uint64_t v13_5320 = dispatch_table_101c245a8[((0x64dcceb1 ^ (0x1683caeb / 0xf6b1ad77) - 0x0 + 0x0) - 0x4ad571bd - 0x6fc09f1 + 0x4ad571bd > 0xc1aea1cf ? 1 : 0)];  /* 0x100825320 */
    goto *(v13_5320);  /* unresolved indirect jump */  /* 0x100825328 */
    *(uint8_t *)(0x961427d6) = 0;  /* 0x10082532c */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x100825378 */
    goto L_10082538c;  /* dispatch[0] */  /* 0x100825388 */
    *(uint64_t *)(frame + 0x584) = 0x0;  /* 0x100825398 */
    goto L_1008252c4;  /* dispatch[0] */  /* 0x1008253ac */
    _malloc(a1 - 0x71);  /* 0x1008253b4 */
    uint64_t v13_5414 = (0xf1780456 / 0xe017427d) | 0xe05326ce ^ 0x885d6bd4 + (0xf1780456 / 0xe017427d) | 0xe05326ce & 0x885d6bd4 & ~ 0x93b0f83 * (0x93b0f83 & ~ (0xf1780456 / 0xe017427d) | 0xe05326ce ^ 0x885d6bd4 + (0xf1780456 / 0xe017427d) | 0xe05326ce & 0x885d6bd4);  /* 0x100825414 */
    uint64_t v11_5420 = (0xf1780456 / 0xe017427d) | 0xe05326ce ^ 0x885d6bd4 + (0xf1780456 / 0xe017427d) | 0xe05326ce & 0x885d6bd4 | 0x93b0f83 madd (0xf1780456 / 0xe017427d) | 0xe05326ce ^ 0x885d6bd4 + (0xf1780456 / 0xe017427d) | 0xe05326ce & 0x885d6bd4 & 0x93b0f83;  /* 0x100825420 */
    *(uint64_t *)(frame + 0x554) = (v11_5420 > 0x83bac5dc ? 1 : 0);  /* 0x100825434 */
    *(uint64_t *)(frame + 0x544) = ((0x5fbcc018 | ~ 0x7f9ea4e0d4c6e4c + 0x7f9ea4e0d4c6e4c) != 0x363ef557 ? 1 : 0);  /* 0x100825480 */
    if (((0x5fbcc018 | ~ 0x7f9ea4e0d4c6e4c + 0x7f9ea4e0d4c6e4c) != 0x363ef557 ) goto L_100824908;  /* 0x100825490 */
    goto L_100825448;  /* 0x100825490 */
    *(uint64_t *)(0x961427d6) = *(uint32_t *)(0 + 0x21);  /* 0x1008254a0 */
    /* 0x1008254e0: umull x9, w9, w10 */
    uint64_t v9_54f4 = ((0x324fdb28 & ~ 0xd50baeaa - 0x1199450aa) >> (*(uint32_t *)(0 + 0x21)) >> (*(uint32_t *)(0 + 0x21)) < 0xcc520000 ? 1 : 0);  /* 0x1008254f4 */
    *(uint64_t *)(0x961427d6) = *(uint32_t *)(0 + 0x21);  /* 0x100825510 */
    *(uint64_t *)(frame + 0x6a4) = v9_54f4;  /* 0x10082551c */
    goto *(dispatch_101c244e8[v9_54f4]);  /* table 101c244e8, 64 entries; first: 0x100825494, 0x100825530, 0x100824068, 0x100824134, 0x100824068, 0x1008240c8 ... */  /* 0x10082552c */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x100825530 */
    *(uint64_t *)(frame + 0x30) = 0xbb2ec51c & ~ 0xd5f4b033;  /* 0x100825530 */
    *(uint64_t *)(0x961427d6 + 0x10) = *(uint32_t *)(0 + 0x31);  /* 0x100825538 */
    *(uint8_t *)(0x961427d6) = *(uint32_t *)(0 + 0x31);  /* 0x100825558 */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x961427d6, *(uint32_t *)(0 + 0x31));  /* 0x100825574 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(0 + 0x31)) - (*(uint32_t *)(0 + 0x31));  /* 0x100825580 */
    _CCHmac(*(uint32_t *)(0 + 0x31), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825594 */
    /* 0x1008255c8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1008255d0: fmov x8, d0 */
    uint64_t v8_55d8 = (0 + dispatch_table_101c244e8[v9_54f4]) | (0 + dispatch_table_101c244e8[v9_54f4]) | (0 + dispatch_table_101c244e8[v9_54f4]) | (0 + dispatch_table_101c244e8[v9_54f4]);  /* 0x1008255d8 */
    *(uint64_t *)(frame + 0x664) = ((0x8a72f4d2 / 0x4f5fcfe2) | ~ 0x3d2d0000 + 0xee2a0000 < 0xeab0000 ? 1 : 0);  /* 0x100825620 */
    if (((0x8a72f4d2 / 0x4f5fcfe2) | ~ 0x3d2d0000 + 0xee2a0000 < 0xeab0000 ) goto L_100824134;  /* 0x100825634 */
    goto L_100824068;  /* 0x100825634 */
    *(uint64_t *)(frame + 0x2a4) = 0x1;  /* 0x1008256a8 */
    uint64_t v15_56ec = (0x3e8c0000 & (0xf60eb8b1 & ~ 0xf94b0b6e) | ~ 0xff4fbbff) | (0xf60eb8b1 & ~ 0xf94b0b6e) | ~ 0xff4fbbff & ~ 0x3e8c0000 + 0xb2f90000;  /* 0x1008256ec */
    *(uint64_t *)(frame + 0x294) = ((v15_56ec - 0x66130000) - 0xb2f90000 + 0x3b230000 < 0x2afe0000 ? 1 : 0);  /* 0x100825704 */
    if (((v15_56ec - 0x66130000) - 0xb2f90000 + 0x3b230000 < 0x2afe0000 ) goto L_1008256c4;  /* 0x100825714 */
    goto L_100823df0;  /* 0x100825714 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100825754;  /* 0x10082572c */
L_100825730:;
    return 0x94080000;  /* 0x100825750 */
L_100825754:;
    uint64_t t_5754 = (uint64_t)___stack_chk_fail(0x94080000, 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825754 */
    _free(0x28beec44);  /* 0x10082575c */
    uint64_t v9_578c = 0x961427d6 & ~ (0x6e4c11f71f8a80f0 & (*(uint32_t *)(0 + 0x31))) + (0x6e4c11f71f8a80f0 | (*(uint32_t *)(0 + 0x31))) | 0xb3350000;  /* 0x10082578c */
    uint64_t v8_5790 = (0x6e4c11f71f8a80f0 & (*(uint32_t *)(0 + 0x31))) + (0x6e4c11f71f8a80f0 | (*(uint32_t *)(0 + 0x31))) | 0xb3350000 & ~ 0x961427d6;  /* 0x100825790 */
    _free(0x28beec44);  /* 0x1008257ac */
    *(uint64_t *)(frame + 0x2d4) = ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0);  /* 0x1008257b0 */
    if (((v9_578c | v8_5790) < 0xf8590000 ) goto L_100825638;  /* 0x1008257c0 */
    goto L_100825758;  /* 0x1008257c0 */
    _objc_autoreleaseReturnValue(0x94080000);  /* 0x1008257c8 */
    uint64_t v8_5800 = (0xaf606a42 | ~ 0x4a6459de) & ~ (0xaf606a42 & ~ 0x4a6459de) madd 0xe2c30000 + (*(uint32_t *)(0 + 0x31)) + ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0);  /* 0x100825800 */
    _objc_autoreleaseReturnValue(0x94080000);  /* 0x100825820 */
    *(uint64_t *)(frame + 0x234) = ((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0);  /* 0x100825824 */
    if (((v8_5800 & ~ 0x961427d6) == 0x621b0000 ) goto L_1008257c4;  /* 0x100825834 */
    goto L_100825718;  /* 0x100825834 */
    uint64_t v13_5868 = (0x4efedbfb | ~ 0x101a1d000) & ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0) | (0x4efedbfb | ~ 0x101a1d000) & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0);  /* 0x100825868 */
    uint64_t v13_5870 = v13_5868 ^ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0) & ~ 0x621b0000 | (0x621b0000 & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0));  /* 0x100825870 */
    /* 0x100825884: umull x12, w12, w13 */
    uint64_t v12_5898 = ((v13_5870 | ~ (0x4efedbfb | ~ 0x101a1d000) | ~ 0x621b0000) >> (*(uint32_t *)(0 + dispatch_table_101c244e8[v9_54f4])) == 0xef840000 ? 1 : 0);  /* 0x100825898 */
    *(uint64_t *)(frame + 0x774) = v12_5898;  /* 0x10082589c */
    goto *(dispatch_101c24448[v12_5898]);  /* table 101c24448, 64 entries; first: 0x10082427c, 0x100825838, 0x100824f2c, 0x10082429c, 0x1008242b8, 0x1008242b8 ... */  /* 0x1008258ac */
    uint64_t v14_58dc = (0xa865cb42 & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0)) & ~ (dispatch_table_101c24848[((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0)]);  /* 0x1008258dc */
    uint64_t v13_58e0 = (0xa865cb42 & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0)) | ~ (dispatch_table_101c24848[((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0)]);  /* 0x1008258e0 */
    uint64_t v14_58ec = (dispatch_table_101c24848[((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0)]) & ~ (0xa865cb42 & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0));  /* 0x1008258ec */
    uint64_t v12_58f0 = (dispatch_table_101c24848[((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0)]) | ~ (0xa865cb42 & ~ ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0));  /* 0x1008258f0 */
    *(uint64_t *)(frame + 0x334) = ((v12_58f0 madd v14_58ec) > 0xfd720000 ? 1 : 0);  /* 0x100825908 */
    if (((v12_58f0 madd v14_58ec) > 0xfd720000 ) goto L_1008258b0;  /* 0x100825918 */
    goto L_100823ec0;  /* 0x100825918 */
    _objc_alloc(*(uint64_t *)(((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0) + 0x650), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825920 */
    /* 0x100825958: umull x8, w8, w9 */
    uint64_t v8_595c = (0x91c94a0e | ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0)) madd (0x91c94a0e & ((v9_578c | v8_5790) < 0xf8590000 ? 1 : 0)) >> (*(uint32_t *)(0 + dispatch_table_101c244e8[v9_54f4]));  /* 0x10082595c */
    _objc_alloc(*(uint64_t *)(((v8_5800 & ~ 0x961427d6) == 0x621b0000 ? 1 : 0) + 0x650), 0x28beec44, *(uint32_t *)(0 + 0x31));  /* 0x100825974 */
    *(uint64_t *)(frame + 0x3c4) = (v8_595c != 0x67b00000 ? 1 : 0);  /* 0x10082597c */
    if ((v8_595c != 0x67b00000 ) goto L_100824c98;  /* 0x10082598c */
    goto L_10082591c;  /* 0x10082598c */
}

// ---- 0x100825990..0x1008279d4 (2065 insns) ----
uint64_t sub_100825990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7a0];
    uint64_t v0_6048;
    uint64_t v10_5e94;
    uint64_t v10_71d8;
    uint64_t v10_7230;
    uint64_t v10_7278;
    uint64_t v10_7580;
    uint64_t v10_799c;
    uint64_t v11_6898;
    uint64_t v11_76e8;
    uint64_t v12_5ecc;
    uint64_t v14_73c4;
    uint64_t v14_7414;
    uint64_t v14_7738;
    uint64_t v15_6bac;
    uint64_t v17_6034;
    uint64_t v17_6054;
    uint64_t v8_6ef0;
    uint64_t v8_6fdc;
    uint64_t v8_7044;
    uint64_t v8_7124;
    uint64_t v8_75f8;
    uint64_t v8_760c;
    uint64_t v9_5a20;
    uint64_t v9_7958;
L_100825990:;
    *(uint64_t *)(frame + 0x4c0) = 0x101c24858;  /* 0x1008259c4 */
    uint64_t v9_5a20 = ((0x15757174 & ~ 0x661088c5) | (0x661088c5 & ~ 0x15757174) - 0xac65a9a - 0x9b567210 - 0x990bac44 - 0xc2bb0cd1 != 0xd242cd9 ? 1 : 0);  /* 0x100825a20 */
    *(uint64_t *)(frame + 0x4bc) = v9_5a20;  /* 0x100825a24 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c24868;  /* 0x100825a34 */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x100825a40 */
    *(uint64_t *)(frame + 0x49c) = 0x1dfe6;  /* 0x100825a50 */
    *(uint64_t *)(frame + 0x490) = 0x101c24878;  /* 0x100825a5c */
    *(uint64_t *)(frame + 0x480) = 0x101c24888;  /* 0x100825a68 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x100825a6c */
    *(uint64_t *)(frame + 0x46c) = 0x1dfe9;  /* 0x100825a74 */
    *(uint64_t *)(frame + 0x460) = 0x101c24898;  /* 0x100825a80 */
    *(uint64_t *)(frame + 0x450) = 0x101c248a8;  /* 0x100825a8c */
    *(uint64_t *)(frame + 0x440) = 0x101c248b8;  /* 0x100825a98 */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x100825a9c */
    *(uint64_t *)(frame + 0x42c) = 0x1dfed;  /* 0x100825aa8 */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x100825aac */
    *(uint64_t *)(frame + 0x41c) = 0x1dfee;  /* 0x100825ab8 */
    *(uint64_t *)(frame + 0x410) = 0x101c248c8;  /* 0x100825acc */
    *(uint64_t *)(frame + 0x400) = 0x101c248d8;  /* 0x100825ad0 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x100825ad4 */
    *(uint64_t *)(frame + 0x3ec) = 0x1dff1;  /* 0x100825adc */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x100825ae0 */
    *(uint64_t *)(frame + 0x3dc) = 0x1dff2;  /* 0x100825af0 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c248e8;  /* 0x100825afc */
    *(uint64_t *)(frame + 0x3c0) = 0x101c248f8;  /* 0x100825b08 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x100825b0c */
    *(uint64_t *)(frame + 0x3ac) = 0x1dff5;  /* 0x100825b18 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c24908;  /* 0x100825b24 */
    *(uint64_t *)(frame + 0x390) = 0x101c24918;  /* 0x100825b30 */
    *(uint64_t *)(frame + 0x380) = 0x101c24928;  /* 0x100825b3c */
    *(uint64_t *)(frame + 0x370) = 0x101c24938;  /* 0x100825b48 */
    *(uint64_t *)(frame + 0x360) = 0x101c24948;  /* 0x100825b54 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x100825b58 */
    *(uint64_t *)(frame + 0x34c) = 0x1dffb;  /* 0x100825b60 */
    *(uint64_t *)(frame + 0x340) = 0x101c24958;  /* 0x100825b6c */
    *(uint64_t *)(frame + 0x330) = 0x101c24968;  /* 0x100825b78 */
    *(uint64_t *)(frame + 0x31c) = 0x1dffe;  /* 0x100825b84 */
    *(uint64_t *)(frame + 0x310) = 0x101c24978;  /* 0x100825b90 */
    *(uint64_t *)(frame + 0x300) = 0x101c24988;  /* 0x100825b9c */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x100825ba8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c24998;  /* 0x100825bac */
    *(uint64_t *)(frame + 0x2dc) = 0x1e002;  /* 0x100825bb4 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x100825bc0 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c249a8;  /* 0x100825bc4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c249b8;  /* 0x100825bd0 */
    *(uint64_t *)(frame + 0x2ac) = 0x1e005;  /* 0x100825bd8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c249c8;  /* 0x100825be4 */
    *(uint64_t *)(frame + 0x290) = 0x101c249d8;  /* 0x100825bf0 */
    *(uint64_t *)(frame + 0x280) = 0x101c249e8;  /* 0x100825bfc */
    *(uint64_t *)(frame + 0x270) = 0x101c249f8;  /* 0x100825c08 */
    *(uint64_t *)(frame + 0x260) = 0x101c24a08;  /* 0x100825c14 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x100825c20 */
    *(uint64_t *)(frame + 0x250) = 0x101c24a18;  /* 0x100825c24 */
    *(uint64_t *)(frame + 0x23c) = 0x1e00c;  /* 0x100825c2c */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x100825c38 */
    *(uint64_t *)(frame + 0x230) = 0x101c24a28;  /* 0x100825c3c */
    *(uint64_t *)(frame + 0x220) = 0x101c24a38;  /* 0x100825c48 */
    *(uint64_t *)(frame + 0x20c) = 0x1e00f;  /* 0x100825c50 */
    *(uint64_t *)(frame + 0x200) = 0x101c24a48;  /* 0x100825c5c */
    *(uint64_t *)(frame + 0x1f0) = 0x101c24a58;  /* 0x100825c68 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c24a68;  /* 0x100825c74 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x100825c80 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c24a78;  /* 0x100825c84 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c24a88;  /* 0x100825c90 */
    *(uint64_t *)(frame + 0x1ac) = 0x1e015;  /* 0x100825c98 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c24a98;  /* 0x100825ca4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x100825cb0 */
    *(uint64_t *)(frame + 0x190) = 0x101c24aa8;  /* 0x100825cb4 */
    *(uint64_t *)(frame + 0x17c) = 0x1e018;  /* 0x100825cbc */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x100825cc8 */
    *(uint64_t *)(frame + 0x170) = 0x101c24ab8;  /* 0x100825ccc */
    *(uint64_t *)(frame + 0x160) = 0x101c24ac8;  /* 0x100825cd8 */
    *(uint64_t *)(frame + 0x14c) = 0x1e01b;  /* 0x100825ce0 */
    *(uint64_t *)(frame + 0x140) = 0x101c24ad8;  /* 0x100825cec */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x100825cf8 */
    *(uint64_t *)(frame + 0x130) = 0x101c24ae8;  /* 0x100825cfc */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x100825d00 */
    *(uint64_t *)(frame + 0x11c) = 0x1dfe4;  /* 0x100825d04 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x100825d08 */
    *(uint64_t *)(frame + 0x10c) = 0x1dfe7;  /* 0x100825d10 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x100825d14 */
    *(uint64_t *)(frame + 0xfc) = 0x1dfea;  /* 0x100825d1c */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100825d20 */
    *(uint64_t *)(frame + 0xec) = 0x1dfef;  /* 0x100825d2c */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100825d30 */
    *(uint64_t *)(frame + 0xdc) = 0x1dff3;  /* 0x100825d38 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x100825d3c */
    *(uint64_t *)(frame + 0xcc) = 0x1dff6;  /* 0x100825d48 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100825d4c */
    *(uint64_t *)(frame + 0xbc) = 0x1dff9;  /* 0x100825d54 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100825d58 */
    *(uint64_t *)(frame + 0xac) = 0x1dffc;  /* 0x100825d60 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100825d64 */
    *(uint64_t *)(frame + 0x9c) = 0x1dfff;  /* 0x100825d70 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x100825d74 */
    *(uint64_t *)(frame + 0x8c) = 0x1e003;  /* 0x100825d7c */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x100825d80 */
    *(uint64_t *)(frame + 0x7c) = 0x1e006;  /* 0x100825d88 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x100825d8c */
    *(uint64_t *)(frame + 0x6c) = 0x1e009;  /* 0x100825d94 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100825d98 */
    *(uint64_t *)(frame + 0x5c) = 0x1e00d;  /* 0x100825da0 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x100825da4 */
    *(uint64_t *)(frame + 0x4c) = 0x1e010;  /* 0x100825dac */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x100825db0 */
    *(uint64_t *)(frame + 0x3c) = 0x1e013;  /* 0x100825db8 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x100825dbc */
    *(uint64_t *)(frame + 0x2c) = 0x1e016;  /* 0x100825dc4 */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x100825dc8 */
    *(uint64_t *)(frame + 0x1c) = 0x1e019;  /* 0x100825dd0 */
    *(uint64_t *)(frame + 0x10) = 0x101a2a2e0;  /* 0x100825dd4 */
    *(uint64_t *)(frame + 0xc) = 0x1e01c;  /* 0x100825de4 */
    goto *(dispatch_101c24858[v9_5a20]);  /* table 101c24858, 64 entries; first: 0x100825df0, 0x100825df4, 0x100825df4, 0x100825e54, 0x100825ee0, 0x100825f38 ... */  /* 0x100825dec */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x100825e40 */
    goto L_100825e54;  /* dispatch[1] */  /* 0x100825e50 */
    uint64_t v10_5e94 = (0xa7a8c13 & ~ (0xef4dd6a8 / 0x18144244) | 0x5ff89b8a) | (0xef4dd6a8 / 0x18144244) | 0x5ff89b8a & ~ 0xa7a8c13 ^ 0x8a092c11;  /* 0x100825e94 */
    *(uint64_t *)(frame + 0x48c) = ((v10_5e94 | ~ (0xef4dd6a8 / 0x18144244) | 0x5ff89b8a | ~ 0x8173b082) + 0xd7b901c5 < 0x9bb0636f ? 1 : 0);  /* 0x100825ec4 */
    uint64_t v12_5ecc = dispatch_table_101c24878[((v10_5e94 | ~ (0xef4dd6a8 / 0x18144244) | 0x5ff89b8a | ~ 0x8173b082) + 0xd7b901c5 < 0x9bb0636f ? 1 : 0)];  /* 0x100825ecc */
    goto *(v12_5ecc);  /* unresolved indirect jump */  /* 0x100825edc */
    /* 0x100825f0c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100825f24 */
    goto L_100825f90;  /* dispatch[1] */  /* 0x100825f34 */
    /* 0x100825f64: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100825f7c */
    goto L_100825f90;  /* dispatch[1] */  /* 0x100825f8c */
    *(uint64_t *)(frame + 0x45c) = 0x1;  /* 0x100825ff0 */
    uint64_t v17_6034 = (0xc50219f8 & ~ 0x3ef1afe6d3d53d40) | (0x3ef1afe6d3d53d40 & ~ 0xc50219f8) ^ (0xc50219f8 & ~ 0xa0836bb7) | (0xa0836bb7 & ~ 0xc50219f8);  /* 0x100826034 */
    uint64_t v0_6048 = (v17_6034 | ~ (0x3ef1afe6d3d53d40 | ~ 0xa0836bb7)) & ~ 0x6d235159 * (0x6d235159 & ~ (v17_6034 | ~ (0x3ef1afe6d3d53d40 | ~ 0xa0836bb7)));  /* 0x100826048 */
    uint64_t v17_6054 = (v17_6034 | ~ (0x3ef1afe6d3d53d40 | ~ 0xa0836bb7)) | 0x6d235159 madd (v17_6034 | ~ (0x3ef1afe6d3d53d40 | ~ 0xa0836bb7)) & 0x6d235159;  /* 0x100826054 */
    /* 0x100826058: umull x17, w17, w15 */
    *(uint64_t *)(frame + 0x44c) = ((v17_6054 >> 0x3d) > 0x6294249c ? 1 : 0);  /* 0x100826068 */
    if (((v17_6054 >> 0x3d) > 0x6294249c ) goto L_10082600c;  /* 0x100826078 */
    goto L_10082607c;  /* 0x100826078 */
    *(uint64_t *)(frame + 0x43c) = ((*(uint32_t *)(0x10207b2e4)) == 0x0 ? 1 : 0);  /* 0x100826084 */
    if (((*(uint32_t *)(0x10207b2e4)) == 0x0 ) goto L_100826098;  /* 0x100826094 */
    goto L_100826ca8;  /* 0x100826094 */
    *(uint8_t *)(0x1019caa80) = 0x77777769;  /* 0x1008260b0 */
    *(uint8_t *)(0x1019caa80 + 0x1) = 0x7e;  /* 0x1008260c8 */
    *(uint8_t *)(0x1019caa80 + 0x2) = 0x7d;  /* 0x1008260dc */
    *(uint8_t *)(0x1019caa80 + 0x3) = 0xffffff65;  /* 0x1008260e8 */
    *(uint8_t *)(0x1019caa80 + 0x4) = 0x7f;  /* 0x100826100 */
    *(uint8_t *)(0x1019caa80 + 0x5) = 0x72;  /* 0x100826110 */
    *(uint8_t *)(0x1019caa80 + 0x6) = 0x69;  /* 0x100826120 */
    *(uint8_t *)(0x1019caa80 + 0x7) = 0x74;  /* 0x100826130 */
    *(uint8_t *)(0x1019caa80 + 0x8) = (0x57 | ~ 0xd1) & 0xf9;  /* 0x10082614c */
    *(uint8_t *)(0x1019caa80 + 0x9) = 0xae;  /* 0x100826168 */
    *(uint8_t *)(0x1019caa80 + 0xa) = 0x65;  /* 0x100826178 */
    *(uint8_t *)(0x1019caa80 + 0xb) = (0x6e & ~ 0xa) | 0x0 ^ 0x12;  /* 0x10082619c */
    *(uint8_t *)(0x1019caa80 + 0xc) = 0x7d;  /* 0x1008261b4 */
    *(uint8_t *)(0x1019caa80 + 0xd) = 0xe5;  /* 0x1008261d4 */
    *(uint8_t *)(0x1019caa80 + 0xe) = 0x65;  /* 0x1008261e0 */
    *(uint8_t *)(0x1019caa80 + 0xf) = 0x6e;  /* 0x1008261f0 */
    *(uint8_t *)(0x1019caa80 + 0x10) = 0x63;  /* 0x100826200 */
    *(uint8_t *)(0x1019caa80 + 0x11) = (0xbe & ~ 0xdb) | 0x41;  /* 0x10082621c */
    *(uint8_t *)(0x1019caa80 + 0x12) = (0x96 | ~ 0x69) & 0x69;  /* 0x100826238 */
    *(uint8_t *)(0x1019c8810) = 0x69;  /* 0x100826258 */
    *(uint8_t *)(0x1019c8810 + 0x1) = 0x6e;  /* 0x100826268 */
    *(uint8_t *)(0x1019c8810 + 0x2) = 0x74;  /* 0x100826270 */
    *(uint8_t *)(0x1019c8810 + 0x3) = (0xa9 & ~ 0xcc) | 0x44;  /* 0x100826288 */
    *(uint8_t *)(0x1019c8810 + 0x4) = 0x67;  /* 0x100826298 */
    *(uint8_t *)(0x1019c8810 + 0x5) = 0x72;  /* 0x1008262a8 */
    *(uint8_t *)(0x1019c8810 + 0x6) = 0x69;  /* 0x1008262b4 */
    *(uint8_t *)(0x1019c8810 + 0x7) = 0x74;  /* 0x1008262c4 */
    *(uint8_t *)(0x1019c8810 + 0x8) = 0x79;  /* 0x1008262d4 */
    *(uint8_t *)(0x1019c8810 + 0x9) = 0x5f;  /* 0x1008262e4 */
    *(uint8_t *)(0x1019c8810 + 0xa) = 0x65;  /* 0x1008262f0 */
    *(uint8_t *)(0x1019c8810 + 0xb) = 0x89 | (0x40 & ~ 0xc9);  /* 0x10082630c */
    *(uint8_t *)(0x1019c8810 + 0xc) = 0x69;  /* 0x10082631c */
    *(uint8_t *)(0x1019c8810 + 0xd) = 0x7c;  /* 0x100826334 */
    *(uint8_t *)(0x1019c8810 + 0xe) = 0x90 | (0x2a & ~ 0xb0);  /* 0x100826350 */
    *(uint8_t *)(0x1019c8810 + 0xf) = 0x6e;  /* 0x10082635c */
    *(uint8_t *)(0x1019c8810 + 0x10) = 0x63;  /* 0x100826368 */
    *(uint8_t *)(0x1019c8810 + 0x11) = 0xffffff65;  /* 0x100826374 */
    *(uint8_t *)(0x1019c8810 + 0x12) = (0xad & ~ 0xad) | 0x0;  /* 0x100826390 */
    *(uint8_t *)(0x1019c8910) = (0x2b & ~ 0x4f) | 0x44;  /* 0x1008263bc */
    *(uint8_t *)(0x1019c8910 + 0x1) = (0xd & ~ 0x8c) | 0x80 ^ 0xe4;  /* 0x1008263e0 */
    *(uint8_t *)(0x1019c8910 + 0x2) = 0x62;  /* 0x1008263ec */
    *(uint8_t *)(0x1019c8910 + 0x3) = (0x7c & ~ 0x9) | 0x1;  /* 0x100826404 */
    *(uint8_t *)(0x1019c8910 + 0x4) = (0x8b & ~ 0xec) | 0x64;  /* 0x100826420 */
    *(uint8_t *)(0x1019c8910 + 0x5) = 0xd7;  /* 0x100826438 */
    *(uint8_t *)(0x1019c8910 + 0x6) = 0x6f;  /* 0x100826450 */
    *(uint8_t *)(0x1019c8910 + 0x7) = 0x6e;  /* 0x100826460 */
    *(uint8_t *)(0x1019c8910 + 0x8) = 0x12;  /* 0x100826480 */
    *(uint8_t *)(0x1019c8910 + 0x9) = 0x69;  /* 0x10082648c */
    *(uint8_t *)(0x1019c8910 + 0xa) = (0x4b & ~ 0x78) | 0x30 ^ 0x47;  /* 0x1008264b0 */
    *(uint8_t *)(0x1019c8910 + 0xb) = 0x93;  /* 0x1008264bc */
    *(uint8_t *)(0x1019c8910 + 0xc) = 0xbbbbbb65;  /* 0x1008264c8 */
    *(uint8_t *)(0x1019c8910 + 0xd) = 0x6d;  /* 0x1008264e0 */
    *(uint8_t *)(0x1019c8910 + 0xe) = 0x65;  /* 0x1008264ec */
    *(uint8_t *)(0x1019c8910 + 0xf) = (0xbc & ~ 0xd2) | 0x42;  /* 0x100826508 */
    *(uint8_t *)(0x1019c8910 + 0x10) = 0x74;  /* 0x100826514 */
    *(uint8_t *)(0x1019c8910 + 0x11) = 0xa;  /* 0x100826528 */
    *(uint8_t *)(0x1019c8850) = (0x45 & ~ 0x71) | 0x30 ^ 0x5d;  /* 0x10082655c */
    *(uint8_t *)(0x1019c8850 + 0x1) = 0x6e;  /* 0x100826568 */
    *(uint8_t *)(0x1019c8850 + 0x2) = (0x76 & ~ 0x89) | 0x89 ^ 0x8b;  /* 0x100826588 */
    *(uint8_t *)(0x1019c8850 + 0x3) = 0x65;  /* 0x100826598 */
    *(uint8_t *)(0x1019c8850 + 0x4) = (0x51 | ~ 0xc9) & 0xef;  /* 0x1008265b4 */
    *(uint8_t *)(0x1019c8850 + 0x5) = (0xa0 | ~ 0x2d) & 0x7f;  /* 0x1008265cc */
    *(uint8_t *)(0x1019c8850 + 0x6) = 0x69;  /* 0x1008265dc */
    *(uint8_t *)(0x1019c8850 + 0x7) = 0x74;  /* 0x1008265ec */
    *(uint8_t *)(0x1019c8850 + 0x8) = 0x79;  /* 0x1008265fc */
    *(uint8_t *)(0x1019c8850 + 0x9) = (0x93 & ~ 0x77) | 0x64 ^ 0xbbbbbbbb;  /* 0x10082661c */
    *(uint8_t *)(0x1019c8850 + 0xa) = 0x73;  /* 0x100826628 */
    *(uint8_t *)(0x1019c8850 + 0xb) = (0xd8 & ~ 0xb1) | 0x21;  /* 0x100826644 */
    *(uint8_t *)(0x1019c8850 + 0xc) = 0x77;  /* 0x100826658 */
    *(uint8_t *)(0x1019c8850 + 0xd) = 0x6e;  /* 0x100826668 */
    /* 0x100826678: bfxil w4, w3, #0, #2 */
    *(uint8_t *)(0x1019c8850 + 0xe) = (0xfc & ~ 0x12) ^ 0xffffff8f;  /* 0x100826680 */
    *(uint8_t *)(0x1019c8850 + 0xf) = 0xffffff74;  /* 0x1008266ac */
    *(uint8_t *)(0x1019c8850 + 0x10) = (0x53 & ~ 0x26) | 0x24;  /* 0x1008266b0 */
    *(uint8_t *)(0x1019c8850 + 0x11) = 0x7e;  /* 0x1008266d4 */
    *(uint8_t *)(0x1019c8850 + 0x12) = 0x65;  /* 0x1008266e4 */
    *(uint8_t *)(0x1019c8850 + 0x13) = (0xd3 & ~ 0x90) | 0x0 ^ 0x43;  /* 0x1008266e8 */
    *(uint8_t *)(0x1019c88d0) = (0x72 & ~ 0x71) | 0x1 ^ 0x67;  /* 0x10082671c */
    *(uint8_t *)(0x1019c88d0 + 0x1) = 0x65;  /* 0x100826728 */
    *(uint8_t *)(0x1019c88d0 + 0x2) = (0x9a & ~ 0xc8) | 0x40 ^ 0x30;  /* 0x100826744 */
    *(uint8_t *)(0x1019c88d0 + 0x3) = (0xe4 & ~ 0x91) | 0x11;  /* 0x100826758 */
    *(uint8_t *)(0x1019c88d0 + 0x4) = 0x67;  /* 0x10082677c */
    *(uint8_t *)(0x1019c88d0 + 0x5) = 0x88888867;  /* 0x1008267ac */
    *(uint8_t *)(0x1019c88d0 + 0x6) = (0xd5 & ~ 0x67) | 0x22 ^ 0xd7;  /* 0x1008267b0 */
    /* 0x1008267b8: bfi w9, w10, #3, #3 */
    *(uint8_t *)(0x1019c88d0 + 0x7) = (0xcd | ~ 0x40) & 0x72;  /* 0x1008267bc */
    *(uint8_t *)(0x1019c88d8) = 0x98;  /* 0x1008267c8 */
    *(uint8_t *)(0x1019c88d8 + 0x1) = 0x22222261;  /* 0x1008267dc */
    *(uint8_t *)(0x1019c88d8 + 0x2) = 0x74;  /* 0x1008267e8 */
    *(uint8_t *)(0x1019c88d8 + 0x3) = 0x11111174;  /* 0x1008267f4 */
    *(uint8_t *)(0x1019c88d8 + 0x4) = 0xcccccc61;  /* 0x100826800 */
    *(uint8_t *)(0x1019c88d8 + 0x5) = 0xfe & (0x9 | ~ 0x6a);  /* 0x100826820 */
    *(uint8_t *)(0x1019c88d8 + 0x6) = 0x68;  /* 0x100826830 */
    *(uint8_t *)(0x1019c88d8 + 0x7) = 0x65;  /* 0x10082683c */
    uint64_t v11_6898 = (0xdfb81162 & ~ 0x5295bfc3 - 0xdfb81162 + 0x8d2daea1) ^ 0x20060874 & 0x206e8cf6 | (0xdfb81162 & ~ 0x5295bfc3 - 0xdfb81162 + 0x8d2daea1) ^ 0x4b907201 & ~ 0x206e8cf6;  /* 0x100826898 */
    /* 0x1008268a4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x40c) = ((v11_6898 >> 0x3c) < 0xf2232418 ? 1 : 0);  /* 0x1008268bc */
    if (((v11_6898 >> 0x3c) < 0xf2232418 ) goto L_100826a90;  /* 0x1008268ec */
    goto L_1008268f0;  /* 0x1008268ec */
    *(uint8_t *)(0x1019c88e0) = 0x66;  /* 0x100826908 */
    *(uint8_t *)(0x1019c88e0 + 0x1) = 0x62;  /* 0x100826920 */
    *(uint8_t *)(0x1019c8890) = 0xb7 & (0xda | ~ 0xb3);  /* 0x100826940 */
    *(uint8_t *)(0x1019c8890 + 0x1) = 0x6e;  /* 0x100826950 */
    *(uint8_t *)(0x1019c8890 + 0x2) = 0x74;  /* 0x100826960 */
    *(uint8_t *)(0x1019c8890 + 0x3) = 0x77;  /* 0x100826978 */
    *(uint8_t *)(0x1019c8890 + 0x4) = 0xcccccc67;  /* 0x100826984 */
    *(uint8_t *)(0x1019c8890 + 0x5) = 0x72;  /* 0x100826994 */
    *(uint8_t *)(0x1019c8890 + 0x6) = 0x33333369;  /* 0x1008269a0 */
    *(uint8_t *)(0x1019c8890 + 0x7) = 0x7e;  /* 0x1008269b4 */
    *(uint8_t *)(0x1019c8890 + 0x8) = 0x79;  /* 0x1008269c4 */
    *(uint8_t *)(0x1019c8890 + 0x9) = 0x5f;  /* 0x1008269d0 */
    *(uint8_t *)(0x1019c8890 + 0xa) = 0x65;  /* 0x1008269f8 */
    *(uint8_t *)(0x1019c8890 + 0xb) = 0x6e;  /* 0x100826a04 */
    *(uint8_t *)(0x1019c8890 + 0xc) = 0xbf & (0x49 | ~ 0x3d);  /* 0x100826a1c */
    *(uint8_t *)(0x1019c8890 + 0xd) = (0x98 & ~ 0xea) | 0x62;  /* 0x100826a2c */
    *(uint8_t *)(0x1019c8890 + 0xe) = (0x90 | ~ 0x6) & 0x6f;  /* 0x100826a48 */
    *(uint8_t *)(0x1019c8890 + 0xf) = 0xa4;  /* 0x100826a60 */
    *(uint8_t *)(0x1019c8890 + 0x10) = 0x73;  /* 0x100826a7c */
    *(uint8_t *)(0x1019c8890 + 0x11) = (0x9a & ~ 0x9a) | 0x0;  /* 0x100826a8c */
    *(uint8_t *)(0x1019c88e0) = 0xab;  /* 0x100826abc */
    *(uint8_t *)(0x1019c88e0 + 0x1) = 0x0;  /* 0x100826acc */
    *(uint8_t *)(0x1019c8890) = (0xda & ~ 0xb3) | 0x21;  /* 0x100826ae8 */
    *(uint8_t *)(0x1019c8890 + 0x1) = (0x8a & ~ 0xe4) | 0x64;  /* 0x100826b04 */
    *(uint8_t *)(0x1019c8890 + 0x2) = 0x74;  /* 0x100826b18 */
    *(uint8_t *)(0x1019c8890 + 0x3) = 0x65;  /* 0x100826b30 */
    *(uint8_t *)(0x1019c8890 + 0x4) = 0xcccccc67;  /* 0x100826b3c */
    *(uint8_t *)(0x1019c8890 + 0x5) = 0xaf & (0xd0 | ~ 0xa2);  /* 0x100826b60 */
    *(uint8_t *)(0x1019c8890 + 0x6) = 0x5a;  /* 0x100826b78 */
    *(uint8_t *)(0x1019c8890 + 0x7) = 0x7e;  /* 0x100826b90 */
    *(uint8_t *)(0x1019c8890 + 0x8) = 0x79;  /* 0x100826ba8 */
    uint64_t v15_6bac = (0xbc51c379 & ~ 0x65afba14d67d7ca0) | (0x65afba14d67d7ca0 & ~ 0xbc51c379) ^ (0xbc51c379 & ~ 0xc8ca5259) | (0xc8ca5259 & ~ 0xbc51c379);  /* 0x100826bac */
    *(uint8_t *)(0x1019c8890 + 0x9) = 0x5f;  /* 0x100826bb8 */
    *(uint8_t *)(0x1019c8890 + 0xa) = 0x65;  /* 0x100826bd8 */
    *(uint8_t *)(0x1019c8890 + 0xb) = 0x6e;  /* 0x100826be8 */
    *(uint8_t *)(0x1019c8890 + 0xc) = 0x7d;  /* 0x100826bfc */
    *(uint8_t *)(0x1019c8890 + 0xd) = 0x88 | (0x67 & ~ 0xea);  /* 0x100826c10 */
    *(uint8_t *)(0x1019c8890 + 0xe) = (0x26 & ~ 0x6) | 0x0 ^ 0x49;  /* 0x100826c30 */
    *(uint8_t *)(0x1019c8890 + 0xf) = 0xa4;  /* 0x100826c48 */
    *(uint8_t *)(0x1019c8890 + 0x10) = 0x73;  /* 0x100826c64 */
    *(uint8_t *)(0x1019c8890 + 0x11) = 0x0;  /* 0x100826c80 */
    *(uint64_t *)(frame + 0x3fc) = ((v15_6bac * 0xc0041fff) & 0xebc58729 == 0x88516158 ? 1 : 0);  /* 0x100826c94 */
    if (((v15_6bac * 0xc0041fff) & 0xebc58729 == 0x88516158 ) goto L_100826a90;  /* 0x100826ca4 */
    goto L_100826ca8;  /* 0x100826ca4 */
    *(uint64_t *)(0x10207b2e4) = 0x1;  /* 0x100826cac */
    /* 0x100826cd8: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3cc) = 0x0;  /* 0x100826cfc */
    goto L_100826d10;  /* dispatch[0] */  /* 0x100826d0c */
    *(uint64_t *)(frame + 0x3bc) = 0x1;  /* 0x100826d10 */
    goto *(0x8008df7500826d24);  /* unresolved indirect jump */  /* 0x100826d20 */
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x100826d94 */
    *(uint64_t *)(frame + 0x38c) = 0x0;  /* 0x100826df4 */
    goto L_100826e08;  /* dispatch[0] */  /* 0x100826e04 */
    *(uint64_t *)(frame + 0x37c) = (a0 == 0x0 ? 1 : 0);  /* 0x100826e14 */
    if ((a0 == 0x0 ) goto L_100827764;  /* 0x100826e24 */
    goto L_100826e28;  /* 0x100826e24 */
    /* 0x100826e78: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x100826e90 */
    goto L_1008275cc;  /* dispatch[0] */  /* 0x100826ea0 */
    uint64_t v8_6ef0 = (0x6f5dc685 | ~ 0x56f2c514) - 0x8cbe0d40 & 0x7dbfa8ad | ~ (0x6f5dc685 | ~ 0x56f2c514) - 0x8cbe0d40 | ~ 0x7dbfa8ad + 0x50fdfcfa;  /* 0x100826ef0 */
    *(uint64_t *)(frame + 0x26c) = (v8_6ef0 > 0xb4f20ca1 ? 1 : 0);  /* 0x100826f04 */
    if ((v8_6ef0 > 0xb4f20ca1 ) goto L_100826f18;  /* 0x100826f14 */
    goto L_100826f18;  /* 0x100826f14 */
    /* 0x100826f44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25c) = ((0x16c7d4121 | w25) >> 0x3e > 0xc7ef4fc3 ? 1 : 0);  /* 0x100826f5c */
    if (((0x16c7d4121 | w25) >> 0x3e > 0xc7ef4fc3 ) goto L_100826f18;  /* 0x100826f6c */
    goto L_100826f70;  /* 0x100826f6c */
    *(uint64_t *)(frame + 0x24c) = ((x22 + 0x1) == 0x5 ? 1 : 0);  /* 0x100826f7c */
    if (((x22 + 0x1) == 0x5 ) goto L_10082718c;  /* 0x100826f8c */
    goto L_100826f90;  /* 0x100826f8c */
    /* 0x100826fb8: umull x8, w8, w9 */
    uint64_t v8_6fdc = (0xc1978005 & ~ (0x7e31a523 & ~ 0xe1bb7ba6) << 0x1 - 0x9f8ade85 >> 0x3d * 0x9a7a7159) | (0x7e31a523 & ~ 0xe1bb7ba6) << 0x1 - 0x9f8ade85 >> 0x3d * 0x9a7a7159 & ~ 0xc1978005;  /* 0x100826fdc */
    *(uint64_t *)(frame + 0x22c) = (v8_6fdc != 0x7583b758 ? 1 : 0);  /* 0x100826ff0 */
    if ((v8_6fdc != 0x7583b758 ) goto L_100827004;  /* 0x100827000 */
    goto L_100827004;  /* 0x100827000 */
    uint64_t v8_7044 = (w26 & ~ 0x82a6d358) | (0x82a6d358 & ~ w26) ^ (w26 & ~ w23) | (w23 & ~ w26) & w27 & w28 | ~ (w26 & ~ 0x82a6d358) | (0x82a6d358 & ~ w26) ^ (w26 & ~ w23) | (w23 & ~ w26) & w27 | ~ w28;  /* 0x100827044 */
    *(uint64_t *)(frame + 0x21c) = (v8_7044 < 0x77935cec ? 1 : 0);  /* 0x100827064 */
    if ((v8_7044 < 0x77935cec ) goto L_100827078;  /* 0x100827074 */
    goto L_100827004;  /* 0x100827074 */
    /* 0x100827094: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x1008270c4 */
    goto L_1008270d8;  /* dispatch[0] */  /* 0x1008270d4 */
L_1008270d8:;
    uint64_t v8_7124 = (0x6177b3f8 & ~ 0x7a687019) | ~ (0x6177b3f8 | ~ 0x7a687019) + 0x57b536c1 - 0xdbb6369e - 0x57b536c1 ^ 0xee5a3ea9 * 0xb26c988d;  /* 0x100827124 */
    _strcmp(0x101c24918, x20);  /* 0x100827140 */
    *(uint64_t *)(frame + 0x1ec) = (v8_7124 > 0xd953024d ? 1 : 0);  /* 0x100827148 */
    if ((v8_7124 > 0xd953024d ) goto L_100827178;  /* 0x100827158 */
    goto L_10082715c;  /* 0x100827158 */
    *(uint64_t *)(frame + 0x1dc) = (0 == 0x0 ? 1 : 0);  /* 0x100827164 */
    if ((0 == 0x0 ) goto L_10082718c;  /* 0x100827174 */
    goto L_100826ea4;  /* 0x100827174 */
    _strcmp(*(uint64_t *)(frame + 0x0), x20);  /* 0x100827180 */
    goto L_1008270d8;  /* 0x100827188 */
L_10082718c:;
    uint64_t v10_71d8 = (0xb4f03ff2 & ~ 0x6d141988) | (0x6d141988 & ~ 0xb4f03ff2) ^ (0xb4f03ff2 & ~ 0xabbb5ce8) | (0xabbb5ce8 & ~ 0xb4f03ff2) | ~ (0x6d141988 | ~ 0xabbb5ce8);  /* 0x1008271d8 */
    *(uint64_t *)(frame + 0x1cc) = ((v10_71d8 - 0x6b8cadac) | 0x14c6ca24 madd (v10_71d8 - 0x6b8cadac) & 0x14c6ca24 | ~ 0x5084c6 >= 0x3aa8a08 ? 1 : 0);  /* 0x100827228 */
    uint64_t v10_7230 = dispatch_table_101c24a78[((v10_71d8 - 0x6b8cadac) | 0x14c6ca24 madd (v10_71d8 - 0x6b8cadac) & 0x14c6ca24 | ~ 0x5084c6 >= 0x3aa8a08 ? 1 : 0)];  /* 0x100827230 */
    goto *(v10_7230);  /* unresolved indirect jump */  /* 0x100827238 */
    uint64_t v10_7278 = ((0x2d53591efce28a5c & ~ 0x98810ad3) - (0x98810ad3 & ~ 0x2d53591efce28a5c) | 0xa8ebf3d3 & 0x59b935e8 < 0x5157c1e8 ? 1 : 0);  /* 0x100827278 */
    *(uint64_t *)(frame + 0x1bc) = v10_7278;  /* 0x10082727c */
    goto *(dispatch_101c24a88[v10_7278]);  /* table 101c24a88, 64 entries; first: 0x10082723c, 0x100827290, 0x100827904, 0x100827904, 0x100827904, 0x100827684 ... */  /* 0x10082728c */
    *(uint64_t *)(frame + 0x19c) = 0x0;  /* 0x1008272fc */
    goto L_100827904;  /* dispatch[0] */  /* 0x10082730c */
    *(uint64_t *)(frame + 0x33c) = ((0xbdecdf17 | ~ 0xc9f6e7f7 + 0xc9f6e7f7) + 0x1 | 0x2b2da51 != 0x925e6538 ? 1 : 0);  /* 0x100827380 */
    if (((0xbdecdf17 | ~ 0xc9f6e7f7 + 0xc9f6e7f7) + 0x1 | 0x2b2da51 != 0x925e6538 ) goto L_10082739c;  /* 0x100827398 */
    goto L_1008273ec;  /* 0x100827398 */
    uint64_t v14_73c4 = (0xa72636fa | ~ 0x37d747fe) | ~ (0x37d747fe | ~ 0xa72636fa) & ~ 0x1498557c - (0x1498557c & ~ (0xa72636fa | ~ 0x37d747fe) | ~ (0x37d747fe | ~ 0xa72636fa));  /* 0x1008273c4 */
    *(uint64_t *)(frame + 0x32c) = (v14_73c4 > 0xd46cc1a9 ? 1 : 0);  /* 0x1008273d8 */
    if ((v14_73c4 > 0xd46cc1a9 ) goto L_1008273ec;  /* 0x1008273e8 */
    goto L_10082743c;  /* 0x1008273e8 */
    uint64_t v14_7414 = (0xa72636fa | ~ 0x37d747fe) | ~ (0x37d747fe | ~ 0xa72636fa) & ~ 0x1498557c - (0x1498557c & ~ (0xa72636fa | ~ 0x37d747fe) | ~ (0x37d747fe | ~ 0xa72636fa));  /* 0x100827414 */
    *(uint64_t *)(frame + 0x32c) = (v14_7414 > 0xd46cc1a9 ? 1 : 0);  /* 0x100827428 */
    if ((v14_7414 > 0xd46cc1a9 ) goto L_1008273ec;  /* 0x100827438 */
    goto L_10082743c;  /* 0x100827438 */
    *(uint64_t *)(frame + 0x30c) = 0x1;  /* 0x1008274b4 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x1008274f8 */
    goto L_1008274d8;  /* dispatch[0] */  /* 0x100827508 */
    *(uint64_t *)(frame + 0x2ec) = 0x0;  /* 0x100827518 */
    goto L_10082752c;  /* dispatch[0] */  /* 0x100827528 */
    _strcmp(x22, 0x1019caa80);  /* 0x10082753c */
    uint64_t v10_7580 = (0x347be568 & ~ (0xd9e3c0f7 & ~ 0xdfef76bc - 0xd9e3c0f7 + 0x60cb64b)) | (0xd9e3c0f7 & ~ 0xdfef76bc - 0xd9e3c0f7 + 0x60cb64b) & ~ 0x347be568;  /* 0x100827580 */
    *(uint64_t *)(frame + 0x2cc) = ((v10_7580 ^ 0x5a3b9465) - 0x8b5f8c0f + 0x9e973eea > 0xcc4896c ? 1 : 0);  /* 0x1008275b8 */
    if (((v10_7580 ^ 0x5a3b9465) - 0x8b5f8c0f + 0x9e973eea > 0xcc4896c ) goto L_100827970;  /* 0x1008275c8 */
    goto L_100827970;  /* 0x1008275c8 */
    uint64_t v8_75f8 = (0x9010a5bc & ~ 0x2b7eb555) << 0x1 - 0xbb6e10e9 & ~ 0x101c249a8 - (0x101c249a8 & ~ (0x9010a5bc & ~ 0x2b7eb555) << 0x1 - 0xbb6e10e9);  /* 0x1008275f8 */
    uint64_t v8_760c = (v8_75f8 | ~ (dispatch_table_101c249a8[((v10_7580 ^ 0x5a3b9465) - 0x8b5f8c0f + 0x9e973eea > 0xcc4896c ? 1 : 0)])) | ~ (v8_75f8 | (dispatch_table_101c249a8[((v10_7580 ^ 0x5a3b9465) - 0x8b5f8c0f + 0x9e973eea > 0xcc4896c ? 1 : 0)]));  /* 0x10082760c */
    *(uint64_t *)(frame + 0x35c) = (v8_760c != 0x693299a4 ? 1 : 0);  /* 0x100827624 */
    if ((v8_760c != 0x693299a4 ) goto L_100827310;  /* 0x100827634 */
    goto L_1008275cc;  /* 0x100827634 */
    *(uint64_t *)(frame + 0x27c) = (0 == 0x0 ? 1 : 0);  /* 0x10082766c */
    if ((0 == 0x0 ) goto L_100827764;  /* 0x100827680 */
    goto L_100826ea4;  /* 0x100827680 */
    uint64_t v11_76e8 = (0xb61a72f & ~ (0x1f0d65d6 | ~ 0xab1afb82) | ~ 0xbf1fffd6) ^ 0x506dea32 | 0xd3e88685 & ~ (0xb61a72f & ~ (0x1f0d65d6 | ~ 0xab1afb82) | ~ 0xbf1fffd6) ^ 0x506dea32 ^ 0xd3e88685;  /* 0x1008276e8 */
    *(uint64_t *)(frame + 0x16c) = (v11_76e8 > 0x47599089 ? 1 : 0);  /* 0x1008276fc */
    uint64_t v14_7738 = (0xc464bede / 0xca22ae6d) & 0xfbb1b038 & ~ (0xc464bede / 0xca22ae6d) & ~ 0xfbb1b038 ^ 0xca48ffa + (0xc464bede / 0xca22ae6d) & 0xfbb1b038 & ~ (0xc464bede / 0xca22ae6d) & ~ 0xfbb1b038 & 0xca48ffa;  /* 0x100827738 */
    *(uint64_t *)(frame + 0x15c) = ((v14_7738 | 0x9f5c9f6) & ~ (v14_7738 ^ 0x9f5c9f6) < 0x69e75812 ? 1 : 0);  /* 0x100827750 */
    if (((v14_7738 | 0x9f5c9f6) & ~ (v14_7738 ^ 0x9f5c9f6) < 0x69e75812 ) goto L_100827764;  /* 0x100827760 */
    goto L_100827710;  /* 0x100827760 */
    *(uint64_t *)(frame + 0x13c) = ((0xd29f4a82 | ~ 0xaa49bd49) - 0x5415dd73 + 0x168f05dbe | ~ 0x22eac444 < 0x75cd7991 ? 1 : 0);  /* 0x1008277d8 */
    /* 0x100827800: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x12c) = ((0x722e557a & ~ 0x3bb38a31) != 0xfb4ade4d ? 1 : 0);  /* 0x10082781c */
    if (((0x722e557a & ~ 0x3bb38a31) != 0xfb4ade4d ) goto L_100827830;  /* 0x10082782c */
    goto L_1008277f4;  /* 0x10082782c */
    return 0x1;  /* 0x10082784c */
    *(uint64_t *)(frame + 0x76c) = ((0x8836cfb9 / 0xf4acb47d) | 0x3f6e33e3 * 0x82ca685c & 0x87df59e4 != 0x33e66936 ? 1 : 0);  /* 0x1008278a8 */
    *(uint64_t *)(frame + 0x75c) = 0x1;  /* 0x1008278f0 */
    goto L_100827638;  /* dispatch[1] */  /* 0x100827900 */
    uint64_t v9_7958 = ((0xfaff2fa7 & ~ 0x8a712d83) ^ 0xb4e8664 + 0x8bd268e9 - (0xfaff2fa7 & ~ 0x8a712d83) ^ 0xb4e8664 & 0x8bd268e9 * 0xa8ef8291 < 0xd4b084b2 ? 1 : 0);  /* 0x100827958 */
    *(uint64_t *)(frame + 0x65c) = v9_7958;  /* 0x10082795c */
    goto *(dispatch_101c24aa8[v9_7958]);  /* table 101c24aa8, 64 entries; first: 0x100827904, 0x100827684, 0x100827710, 0x100827710, 0x100827710, 0x100827764 ... */  /* 0x10082796c */
    uint64_t v10_799c = (0x54c8d6a1d20d00 & ~ 0x8bd268e9) << 0x1 - 0x54c8d62a0065e9 | ~ dispatch_table_101c24aa8[v9_7958] & (dispatch_table_101c24aa8[v9_7958] | ~ (0x54c8d6a1d20d00 & ~ 0x8bd268e9) << 0x1 - 0x54c8d62a0065e9);  /* 0x10082799c */
    *(uint64_t *)(frame + 0x78c) = ((v10_799c * 0x5c648b39) > 0x30310109 ? 1 : 0);  /* 0x1008279c0 */
    if (((v10_799c * 0x5c648b39) > 0x30310109 ) goto L_100827850;  /* 0x1008279d0 */
    goto L_100827970;  /* 0x1008279d0 */
}

// ---- 0x1008279d4..0x100828990 (1007 insns) ----
uint64_t sub_1008279d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3f0];
    uint64_t t_850c;
    uint64_t v10_8774;
    uint64_t v21_8508;
    uint64_t v8_7e10;
    uint64_t v8_7fa0;
    uint64_t v8_8294;
    uint64_t v8_82b8;
    uint64_t v8_8384;
    uint64_t v8_8418;
    uint64_t v8_8488;
    uint64_t v8_86ac;
    uint64_t v8_8778;
    uint64_t v9_81a4;
    uint64_t v9_81d8;
    uint64_t v9_82ac;
    uint64_t v9_8378;
L_1008279d4:;
    *(uint64_t *)(frame + 0x3e0) = 0x101c24af8;  /* 0x100827a08 */
    /* 0x100827a28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3dc) = 0x1;  /* 0x100827a64 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c24b08;  /* 0x100827a68 */
    *(uint64_t *)(frame + 0x3bc) = 0x1e032;  /* 0x100827a80 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c24b18;  /* 0x100827a84 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x100827a98 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c24b28;  /* 0x100827a9c */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x100827aa0 */
    *(uint64_t *)(frame + 0x38c) = 0x1e035;  /* 0x100827aa8 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x100827aac */
    *(uint64_t *)(frame + 0x37c) = 0x1e036;  /* 0x100827ab0 */
    *(uint64_t *)(frame + 0x370) = 0x101c24b38;  /* 0x100827abc */
    *(uint64_t *)(frame + 0x360) = 0x101c24b48;  /* 0x100827ac8 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x100827acc */
    *(uint64_t *)(frame + 0x34c) = 0x1e039;  /* 0x100827ad4 */
    *(uint64_t *)(frame + 0x340) = 0x101c24b58;  /* 0x100827ae0 */
    *(uint64_t *)(frame + 0x330) = 0x101c24b68;  /* 0x100827aec */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x100827af0 */
    *(uint64_t *)(frame + 0x31c) = 0x1e03c;  /* 0x100827af8 */
    *(uint64_t *)(frame + 0x310) = 0x101c24b78;  /* 0x100827b04 */
    *(uint64_t *)(frame + 0x300) = 0x101c24b88;  /* 0x100827b10 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c24b98;  /* 0x100827b1c */
    *(uint64_t *)(frame + 0x2e0) = 0x101c24ba8;  /* 0x100827b28 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c24bb8;  /* 0x100827b34 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x100827b38 */
    *(uint64_t *)(frame + 0x2bc) = 0x1e042;  /* 0x100827b40 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x100827b44 */
    *(uint64_t *)(frame + 0x2ac) = 0x1e043;  /* 0x100827b4c */
    *(uint64_t *)(frame + 0x2a0) = 0x101c24bc8;  /* 0x100827b58 */
    *(uint64_t *)(frame + 0x290) = 0x101c24bd8;  /* 0x100827b64 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x100827b68 */
    *(uint64_t *)(frame + 0x27c) = 0x1e046;  /* 0x100827b70 */
    *(uint64_t *)(frame + 0x270) = 0x101c24be8;  /* 0x100827b7c */
    *(uint64_t *)(frame + 0x260) = 0x101c24bf8;  /* 0x100827b88 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x100827b8c */
    *(uint64_t *)(frame + 0x24c) = 0x1e049;  /* 0x100827b94 */
    *(uint64_t *)(frame + 0x240) = 0x101c24c08;  /* 0x100827ba0 */
    *(uint64_t *)(frame + 0x230) = 0x101c24c18;  /* 0x100827bac */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x100827bb0 */
    *(uint64_t *)(frame + 0x21c) = 0x1e04c;  /* 0x100827bb8 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x100827bbc */
    *(uint64_t *)(frame + 0x20c) = 0x1e04d;  /* 0x100827bc4 */
    *(uint64_t *)(frame + 0x200) = 0x101c24c28;  /* 0x100827bd0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c24c38;  /* 0x100827bdc */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x100827be0 */
    *(uint64_t *)(frame + 0x1dc) = 0x1e050;  /* 0x100827be8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c24c48;  /* 0x100827bf4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c24c58;  /* 0x100827c00 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c24c68;  /* 0x100827c0c */
    *(uint64_t *)(frame + 0x1a0) = 0x101c24c78;  /* 0x100827c18 */
    *(uint64_t *)(frame + 0x190) = 0x101c24c88;  /* 0x100827c24 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x100827c28 */
    *(uint64_t *)(frame + 0x17c) = 0x1e056;  /* 0x100827c30 */
    *(uint64_t *)(frame + 0x170) = 0x101c24c98;  /* 0x100827c3c */
    *(uint64_t *)(frame + 0x160) = 0x101c24ca8;  /* 0x100827c48 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x100827c4c */
    *(uint64_t *)(frame + 0x14c) = 0x1e059;  /* 0x100827c54 */
    *(uint64_t *)(frame + 0x140) = 0x101c24cb8;  /* 0x100827c60 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x100827c64 */
    *(uint64_t *)(frame + 0x12c) = 0x1e05b;  /* 0x100827c6c */
    *(uint64_t *)(frame + 0x120) = 0x101c24cc8;  /* 0x100827c78 */
    *(uint64_t *)(frame + 0x110) = 0x101c24cd8;  /* 0x100827c84 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x100827c88 */
    *(uint64_t *)(frame + 0xfc) = 0x1e036;  /* 0x100827c8c */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x100827c90 */
    *(uint64_t *)(frame + 0xec) = 0x1e030;  /* 0x100827c98 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100827c9c */
    *(uint64_t *)(frame + 0xdc) = 0x1e033;  /* 0x100827ca4 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x100827ca8 */
    *(uint64_t *)(frame + 0xcc) = 0x1e037;  /* 0x100827cb0 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100827cb4 */
    *(uint64_t *)(frame + 0xbc) = 0x1e03a;  /* 0x100827cbc */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100827cc0 */
    *(uint64_t *)(frame + 0xac) = 0x1e03d;  /* 0x100827cc8 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100827ccc */
    *(uint64_t *)(frame + 0x9c) = 0x1e040;  /* 0x100827cd4 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x100827cd8 */
    *(uint64_t *)(frame + 0x8c) = 0x1e044;  /* 0x100827ce0 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x100827ce4 */
    *(uint64_t *)(frame + 0x7c) = 0x1e047;  /* 0x100827cec */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x100827cf0 */
    *(uint64_t *)(frame + 0x6c) = 0x1e04a;  /* 0x100827cf8 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100827cfc */
    *(uint64_t *)(frame + 0x5c) = 0x1e04e;  /* 0x100827d04 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x100827d08 */
    *(uint64_t *)(frame + 0x4c) = 0x1e051;  /* 0x100827d10 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x100827d14 */
    *(uint64_t *)(frame + 0x3c) = 0x1e054;  /* 0x100827d1c */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x100827d20 */
    *(uint64_t *)(frame + 0x2c) = 0x1e057;  /* 0x100827d28 */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x100827d2c */
    *(uint64_t *)(frame + 0x1c) = 0x1e05c;  /* 0x100827d34 */
    goto L_100828924;  /* dispatch[1] */  /* 0x100827d3c */
L_100827d40:;
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100827d80 */
    goto L_100827d94;  /* dispatch[0] */  /* 0x100827d90 */
    /* 0x100827df0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33c) = ((0x8d42b485 & ~ 0xef7bb754a029da1a) | (0xef7bb754a029da1a & ~ 0x8d42b485) >> 0x3a > 0x15927bf2 ? 1 : 0);  /* 0x100827e08 */
    uint64_t v8_7e10 = dispatch_table_101c24b58[((0x8d42b485 & ~ 0xef7bb754a029da1a) | (0xef7bb754a029da1a & ~ 0x8d42b485) >> 0x3a > 0x15927bf2 ? 1 : 0)];  /* 0x100827e10 */
    goto *(v8_7e10);  /* unresolved indirect jump */  /* 0x100827e20 */
    /* indirect call through blraaz x24 */  /* 0x100827e24 */
    _getpid();  /* 0x100827e28 */
    /* indirect call through blraaz x24 */  /* 0x100827e90 */
    _getpid();  /* 0x100827e94 */
    *(uint64_t *)(frame + 0x32c) = 0x1;  /* 0x100827e98 */
    goto L_100827e2c;  /* dispatch[1] */  /* 0x100827ea8 */
    *(uint64_t *)(frame + 0x30c) = ((0x7f71e2e4 & ~ 0x6095fe0d) & 0x9669ffef < 0x47a5b5f9 ? 1 : 0);  /* 0x100827f04 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x100827f0c */
    goto *(0x80081cf800827f20);  /* unresolved indirect jump */  /* 0x100827f1c */
    *(uint64_t *)(frame + 0x2ec) = (0 > 0x0 ? 1 : 0);  /* 0x100827f28 */
    if ((0 > 0x0 ) goto L_100827f4c;  /* 0x100827f48 */
    goto L_100828024;  /* 0x100827f48 */
    *(uint64_t *)(frame + 0x2dc) = ((0xffffffff43a14d1c & ~ 0x8f81998d) << 0x1 - 0xffffffffcc20d491 | 0xe0df3afe & 0xe0ffffff < 0x8bc1f344 ? 1 : 0);  /* 0x100827f98 */
    uint64_t v8_7fa0 = dispatch_table_101c24ba8[((0xffffffff43a14d1c & ~ 0x8f81998d) << 0x1 - 0xffffffffcc20d491 | 0xe0df3afe & 0xe0ffffff < 0x8bc1f344 ? 1 : 0)];  /* 0x100827fa0 */
    goto *(v8_7fa0);  /* unresolved indirect jump */  /* 0x100827fa8 */
L_100827fac:;
    _kill(0, 0x9, a2);  /* 0x100827ffc */
    *(uint64_t *)(frame + 0x2cc) = 0x1;  /* 0x100828000 */
    goto L_100828024;  /* dispatch[1] */  /* 0x100828010 */
    _kill(0, 0x9, a2);  /* 0x10082801c */
    goto L_100827fac;  /* 0x100828020 */
L_100828024:;
    /* 0x100828060: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x100828080 */
    /* 0x1008280b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28c) = ((0x0 & ~ 0xf8f067a7) << 0x1 - 0xf8f067a7 > 0xd20862e9 ? 1 : 0);  /* 0x1008280dc */
    if (((0x0 & ~ 0xf8f067a7) << 0x1 - 0xf8f067a7 > 0xd20862e9 ) goto L_10082808c;  /* 0x1008280ec */
    goto L_1008280f0;  /* 0x1008280ec */
    *(uint64_t *)(frame + 0x26c) = ((0xe4d2e07c / 0xe0a0afeb) + 0x7bd964ba > 0x2ec40d36 ? 1 : 0);  /* 0x100828120 */
    if (((0xe4d2e07c / 0xe0a0afeb) + 0x7bd964ba > 0x2ec40d36 ) goto L_100828168;  /* 0x10082815c */
    goto L_100828160;  /* 0x10082815c */
    *(uint64_t *)(0x1) = 0x0;  /* 0x100828164 */
    uint64_t v9_81a4 = (0x1a7c521 & ~ 0xc9b8ff4c - 0xc9c6ff8e) | 0xa93a76e8 madd (0x1a7c521 & ~ 0xc9b8ff4c - 0xc9c6ff8e) & 0xa93a76e8 - 0x3dca7596;  /* 0x1008281a4 */
    uint64_t v9_81d8 = ((v9_81a4 - 0x1132ef52) + 0x3dca7596 | 0xef539206 madd (v9_81a4 - 0x1132ef52) + 0x3dca7596 & 0xef539206 > 0x385e0000 ? 1 : 0);  /* 0x1008281d8 */
    *(uint64_t *)(0x1) = 0x0;  /* 0x1008281e0 */
    *(uint64_t *)(frame + 0x25c) = v9_81d8;  /* 0x1008281e4 */
    goto *(dispatch_101c24bf8[v9_81d8]);  /* table 101c24bf8, 64 entries; first: 0x100828168, 0x1008281f8, 0x100828248, 0x100828248, 0x100828248, 0x1008282e0 ... */  /* 0x1008281f4 */
    *(uint64_t *)(frame + 0x23c) = 0x0;  /* 0x100828244 */
    uint64_t v8_8294 = (0x2a250000 & ~ (0xc8dccf87 & ~ 0x43cbf41f - 0xc8dccf87 + 0x8b173b98) & 0x968f0000) | (0xc8dccf87 & ~ 0x43cbf41f - 0xc8dccf87 + 0x8b173b98) & 0x968f0000 & ~ 0x2a250000;  /* 0x100828294 */
    uint64_t v9_82ac = (v8_8294 ^ (0x2a250000 & ~ 0x58a20000) | (0x58a20000 & ~ 0x2a250000)) | ~ w20 * (v8_8294 ^ (0x2a250000 & ~ 0x58a20000) | (0x58a20000 & ~ 0x2a250000)) & ~ w20;  /* 0x1008282ac */
    uint64_t v8_82b8 = (v8_8294 ^ (0x2a250000 & ~ 0x58a20000) | (0x58a20000 & ~ 0x2a250000)) | w20 madd (v8_8294 ^ (0x2a250000 & ~ 0x58a20000) | (0x58a20000 & ~ 0x2a250000)) & w20;  /* 0x1008282b8 */
    *(uint64_t *)(frame + 0x22c) = (v8_82b8 < 0x7ecf0000 ? 1 : 0);  /* 0x1008282cc */
    if ((v8_82b8 < 0x7ecf0000 ) goto L_1008282e0;  /* 0x1008282dc */
    goto L_100828248;  /* 0x1008282dc */
    _nanosleep(0x1, 0x1, a2);  /* 0x1008282e8 */
    *(uint64_t *)(frame + 0x1fc) = ((0x40080000 | ~ (0xffffffffc41ac3ee | ~ 0x496d0000)) == 0x33da0000 ? 1 : 0);  /* 0x100828334 */
    if (((0x40080000 | ~ (0xffffffffc41ac3ee | ~ 0x496d0000)) == 0x33da0000 ) goto L_1008283c8;  /* 0x10082834c */
    goto L_100828350;  /* 0x10082834c */
L_100828350:;
    uint64_t v9_8378 = (0xb77d0624 & ~ 0xe987a4bf) - (0xe987a4bf & ~ 0xb77d0624) | ~ w28 * (0xb77d0624 & ~ 0xe987a4bf) - (0xe987a4bf & ~ 0xb77d0624) & ~ w28;  /* 0x100828378 */
    uint64_t v8_8384 = (0xb77d0624 & ~ 0xe987a4bf) - (0xe987a4bf & ~ 0xb77d0624) | w28 madd (0xb77d0624 & ~ 0xe987a4bf) - (0xe987a4bf & ~ 0xb77d0624) & w28;  /* 0x100828384 */
    /* 0x10082839c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ec) = ((v8_8384 & 0xcf9a0000) + (v8_8384 | 0xcf9a0000) >> 0x0 != 0xc6420000 ? 1 : 0);  /* 0x1008283b4 */
    if (((v8_8384 & 0xcf9a0000) + (v8_8384 | 0xcf9a0000) >> 0x0 != 0xc6420000 ) goto L_1008283cc;  /* 0x1008283c4 */
    goto L_1008283c8;  /* 0x1008283c4 */
    goto L_100828350;  /* 0x1008283c8 */
L_1008283cc:;
    *(uint64_t *)(frame + 0x1cc) = 0x0;  /* 0x1008283d0 */
    *(uint64_t *)(frame + 0x1bc) = ((0xfe069a59 / 0xeb48b732) | 0xfc870000 & w25 + (0xfe069a59 / 0xeb48b732) | 0xfc870000 | w25 != 0x6dc30000 ? 1 : 0);  /* 0x100828410 */
    uint64_t v8_8418 = dispatch_table_101c24c58[((0xfe069a59 / 0xeb48b732) | 0xfc870000 & w25 + (0xfe069a59 / 0xeb48b732) | 0xfc870000 | w25 != 0x6dc30000 ? 1 : 0)];  /* 0x100828418 */
    goto *(v8_8418);  /* unresolved indirect jump */  /* 0x100828420 */
    *(uint64_t *)(frame + 0x1ac) = (0 == 0x0 ? 1 : 0);  /* 0x10082842c */
    if ((0 == 0x0 ) goto L_100828440;  /* 0x10082843c */
    goto L_10082860c;  /* 0x10082843c */
    uint64_t v8_8488 = (0xea4658ad / 0xbbb00fc5) & ~ 0xea570000 << 0x0 - (0xea4658ad / 0xbbb00fc5) ^ 0xea570000 | 0x699c0000 + 0xf6960000 - (0xea4658ad / 0xbbb00fc5) & ~ 0xea570000 << 0x0 - (0xea4658ad / 0xbbb00fc5) ^ 0xea570000 | 0x699c0000 & 0xf6960000;  /* 0x100828488 */
    *(uint64_t *)(frame + 0x19c) = (v8_8488 > 0xf6ef0000 ? 1 : 0);  /* 0x10082849c */
    if ((v8_8488 > 0xf6ef0000 ) goto L_100828528;  /* 0x1008284ac */
    goto L_1008284b0;  /* 0x1008284ac */
L_1008284b0:;
    uint64_t v21_8508 = ((0x3b34788a | ~ 0x50125f1d) & ~ (0x3b34788a & ~ 0x50125f1d) + 0x2b170000 - 0xf7050000 - 0x2b170000 + 0x44a30000 > 0x2a980000 ? 1 : 0);  /* 0x100828508 */
    uint64_t t_850c = (uint64_t)___error(0, 0x1, a2);  /* 0x10082850c */
    *(uint64_t *)(frame + 0x18c) = v21_8508;  /* 0x100828514 */
    goto *(dispatch_101c24c88[v21_8508]);  /* table 101c24c88, 64 entries; first: 0x100828528, 0x100828530, 0x100828594, 0x100828594, 0x1008285f0, 0x100828594 ... */  /* 0x100828524 */
    ___error(t_850c, 0x1, a2);  /* 0x100828528 */
    goto L_1008284b0;  /* 0x10082852c */
L_100828530:;
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x100828568 */
    goto L_100828594;  /* dispatch[1] */  /* 0x100828590 */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x1008285dc */
    goto L_1008285f0;  /* dispatch[0] */  /* 0x1008285ec */
    *(uint64_t *)(frame + 0x13c) = ((*(uint32_t *)(t_850c)) == 0x0 ? 1 : 0);  /* 0x1008285f8 */
    if (((*(uint32_t *)(t_850c)) == 0x0 ) goto L_1008282e0;  /* 0x100828608 */
    goto L_10082860c;  /* 0x100828608 */
    /* 0x100828640: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11c) = ((0x94e906c5 & ~ 0x9fea0000) << 0x0 - 0xb0306c5 >> 0x0 * 0x60ff0000 == 0x141f0000 ? 1 : 0);  /* 0x100828664 */
    /* 0x10082869c: umull x8, w8, w9 */
    uint64_t v8_86ac = (0x76050000 & ~ (0xa6520c23 / 0x93539112) + 0x81040000 >> 0x0 >> 0x0) | (0xa6520c23 / 0x93539112) + 0x81040000 >> 0x0 >> 0x0 & ~ 0x76050000;  /* 0x1008286ac */
    *(uint64_t *)(frame + 0x10c) = (v8_86ac > 0xb8d90000 ? 1 : 0);  /* 0x1008286c0 */
    if ((v8_86ac > 0xb8d90000 ) goto L_100828670;  /* 0x1008286d0 */
    goto L_1008286d4;  /* 0x1008286d0 */
    /* 0x1008286f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x10082871c */
    goto L_100827d40;  /* dispatch[0] */  /* 0x10082872c */
    goto L_100827d40;  /* 0x100828734 */
L_100828738:;
    uint64_t v10_8774 = 0x290d0000 & ~ (0x7fef6aff / 0xbcd2e88b) + (0x7fef6aff / 0xbcd2e88b) ^ 0x9df00000 - (0x7fef6aff / 0xbcd2e88b) & ~ 0x9df00000;  /* 0x100828774 */
    uint64_t v8_8778 = (0x7fef6aff / 0xbcd2e88b) + (0x7fef6aff / 0xbcd2e88b) ^ 0x9df00000 - (0x7fef6aff / 0xbcd2e88b) & ~ 0x9df00000 & ~ 0x290d0000;  /* 0x100828778 */
    *(uint64_t *)(frame + 0x3ac) = ((v10_8774 | v8_8778) ^ 0xf0dc0000 - 0xa2860000 - 0x15240000 == 0x34cb0000 ? 1 : 0);  /* 0x1008287b4 */
    if (((v10_8774 | v8_8778) ^ 0xf0dc0000 - 0xa2860000 - 0x15240000 == 0x34cb0000 ) goto L_100828854;  /* 0x1008287c4 */
    goto L_100828888;  /* 0x1008287c4 */
    *(uint64_t *)(0x1) = 0x100837000;  /* 0x1008287e8 */
    /* 0x100828810: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c) = 0x0;  /* 0x10082882c */
    goto L_100827d40;  /* dispatch[0] */  /* 0x100828850 */
    /* 0x100828864: svc #0x80 */
    /* 0x10082886c: svc #0x80 */
    goto L_100828888;  /* 0x100828874 */
L_100828878:;
    /* 0x100828884: svc #0x80 */
L_100828888:;
    /* 0x1008288ac: umull x8, w8, w9 */
    /* 0x1008288e4: svc #0x80 */
    /* 0x1008288ec: svc #0x80 */
    goto L_100828908;  /* 0x1008288f4 */
L_1008288f8:;
    /* 0x100828904: svc #0x80 */
L_100828908:;
    *(uint64_t *)(frame + 0x39c) = 0x0;  /* 0x100828908 */
    goto L_1008287c8;  /* dispatch[0] */  /* 0x100828918 */
    /* 0x100828940: umull x8, w8, w9 */
    /* 0x10082895c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3cc) = 0x1;  /* 0x10082897c */
    goto L_10082891c;  /* dispatch[1] */  /* 0x10082898c */
}

// ---- 0x100828990..0x100832f78 (10618 insns) ----
uint64_t sub_100828990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6e0];
    uint64_t r_1010;
    uint64_t r_11e4;
    uint64_t r_1ba4;
    uint64_t r_1cbc;
    uint64_t r_1ecc;
    uint64_t r_2dc;
    uint64_t r_2dd4;
    uint64_t r_910;
    uint64_t r_b3d8;
    uint64_t r_b570;
    uint64_t r_b61c;
    uint64_t r_bb04;
    uint64_t r_bcec;
    uint64_t r_bdfc;
    uint64_t r_c014;
    uint64_t r_c340;
    uint64_t r_c594;
    uint64_t r_dcd0;
    uint64_t r_dd0;
    uint64_t r_dee0;
    uint64_t r_e6e0;
    uint64_t r_e970;
    uint64_t r_ecd8;
    uint64_t r_eeb0;
    uint64_t r_efbc;
    uint64_t r_f200;
    uint64_t r_f4f4;
    uint64_t r_f51c;
    uint64_t t_149c;
    uint64_t t_14b4;
    uint64_t t_1bac;
    uint64_t t_1cc4;
    uint64_t t_1fbc;
    uint64_t t_2030;
    uint64_t t_204c;
    uint64_t t_2b8c;
    uint64_t t_2bf8;
    uint64_t t_2e28;
    uint64_t t_2e9c;
    uint64_t t_2ed8;
    uint64_t t_2ef8;
    uint64_t t_3d8;
    uint64_t t_4c8;
    uint64_t t_558;
    uint64_t t_918;
    uint64_t t_b08;
    uint64_t t_b10;
    uint64_t t_b248;
    uint64_t t_b250;
    uint64_t t_b3e0;
    uint64_t t_bb0c;
    uint64_t t_d208;
    uint64_t t_d2c0;
    uint64_t t_d62c;
    uint64_t t_dc3c;
    uint64_t t_dc44;
    uint64_t t_dcd8;
    uint64_t t_dee8;
    uint64_t t_e4d8;
    uint64_t t_e4f0;
    uint64_t t_e6e8;
    uint64_t t_e794;
    uint64_t t_ece0;
    uint64_t t_f08c;
    uint64_t t_f094;
    uint64_t t_f208;
    uint64_t t_fa14;
    uint64_t t_fa2c;
    uint64_t t_fc58;
    uint64_t t_fc70;
    uint64_t v0_2470;
    uint64_t v0_2ac;
    uint64_t v10_2970;
    uint64_t v10_af98;
    uint64_t v10_b05c;
    uint64_t v10_b5b0;
    uint64_t v10_c7d8;
    uint64_t v10_c9b4;
    uint64_t v10_d414;
    uint64_t v10_d78c;
    uint64_t v10_e040;
    uint64_t v10_fdf4;
    uint64_t v11_1748;
    uint64_t v11_1798;
    uint64_t v11_d8d8;
    uint64_t v13_1bd4;
    uint64_t v13_1be4;
    uint64_t v13_1cac;
    uint64_t v14_1234;
    uint64_t v14_2740;
    uint64_t v14_29c4;
    uint64_t v14_c254;
    uint64_t v14_c3b4;
    uint64_t v14_d490;
    uint64_t v14_d4a4;
    uint64_t v14_d6f8;
    uint64_t v14_dc00;
    uint64_t v14_f1d4;
    uint64_t v14_f3bc;
    uint64_t v14_f438;
    uint64_t v14_f884;
    uint64_t v15_16ac;
    uint64_t v15_b560;
    uint64_t v15_b89c;
    uint64_t v15_ba04;
    uint64_t v15_bbf0;
    uint64_t v15_beec;
    uint64_t v15_befc;
    uint64_t v15_d4a0;
    uint64_t v15_f6ec;
    uint64_t v15_f748;
    uint64_t v16_13a0;
    uint64_t v16_13c0;
    uint64_t v16_13d8;
    uint64_t v16_16a0;
    uint64_t v16_1db4;
    uint64_t v16_2d3c;
    uint64_t v16_b320;
    uint64_t v16_b454;
    uint64_t v16_cfb8;
    uint64_t v16_d480;
    uint64_t v16_f00;
    uint64_t v16_f0c;
    uint64_t v16_f73c;
    uint64_t v17_13b8;
    uint64_t v17_1da8;
    uint64_t v17_d484;
    uint64_t v17_d48c;
    uint64_t v17_de9c;
    uint64_t v17_dec0;
    uint64_t v17_f4a4;
    uint64_t v17_f4b8;
    uint64_t v1_d348;
    uint64_t v20_e91c;
    uint64_t v8_1404;
    uint64_t v8_1474;
    uint64_t v8_15d0;
    uint64_t v8_1880;
    uint64_t v8_19d0;
    uint64_t v8_1b78;
    uint64_t v8_1d4;
    uint64_t v8_1e34;
    uint64_t v8_1eb0;
    uint64_t v8_1f10;
    uint64_t v8_21c;
    uint64_t v8_22d0;
    uint64_t v8_2bac;
    uint64_t v8_2bfc;
    uint64_t v8_524;
    uint64_t v8_9d8;
    uint64_t v8_a88;
    uint64_t v8_b0;
    uint64_t v8_b2b0;
    uint64_t v8_b5bc;
    uint64_t v8_b74;
    uint64_t v8_b764;
    uint64_t v8_b784;
    uint64_t v8_b824;
    uint64_t v8_c18;
    uint64_t v8_c414;
    uint64_t v8_c714;
    uint64_t v8_caac;
    uint64_t v8_cc4;
    uint64_t v8_cf0c;
    uint64_t v8_d0f8;
    uint64_t v8_d260;
    uint64_t v8_d29c;
    uint64_t v8_dc98;
    uint64_t v8_dd3c;
    uint64_t v8_df50;
    uint64_t v8_e00;
    uint64_t v8_e044;
    uint64_t v8_e344;
    uint64_t v8_e40c;
    uint64_t v8_e4b0;
    uint64_t v8_e8a8;
    uint64_t v8_eaec;
    uint64_t v8_eb84;
    uint64_t v8_ec5c;
    uint64_t v8_f7b8;
    uint64_t v8_f980;
    uint64_t v8_f9e4;
    uint64_t v8_ff8c;
    uint64_t v9_1850;
    uint64_t v9_186c;
    uint64_t v9_1a58;
    uint64_t v9_1c8;
    uint64_t v9_27fc;
    uint64_t v9_a74;
    uint64_t v9_b29c;
    uint64_t v9_b60;
    uint64_t v9_c7dc;
    uint64_t v9_c808;
    uint64_t v9_c930;
    uint64_t v9_d290;
    uint64_t v9_d420;
    uint64_t v9_d6a0;
    uint64_t v9_da24;
    uint64_t v9_da74;
    uint64_t v9_df3c;
    uint64_t v9_e650;
    uint64_t v9_fe00;
    uint64_t v9_fe34;
L_100828990:;
    *(uint64_t *)(frame + 0x32c8) = 0x101c24ce8;  /* 0x1008289c8 */
    *(uint64_t *)(frame + 0x2c4) = 0x1;  /* 0x1008289d0 */
    *(uint64_t *)(frame + 0x32b8) = 0x101c24cf8;  /* 0x1008289e8 */
    *(uint64_t *)(frame + 0x32a8) = 0x101a2a2e0;  /* 0x1008289f4 */
    *(uint64_t *)(frame + 0x2a4) = 0x1e073;  /* 0x100828a04 */
    *(uint64_t *)(frame + 0x3298) = 0x101c24d08;  /* 0x100828a10 */
    *(uint64_t *)(frame + 0x3288) = 0x101c24d18;  /* 0x100828a1c */
    *(uint64_t *)(frame + 0x3278) = 0x101a2a2e0;  /* 0x100828a28 */
    *(uint64_t *)(frame + 0x274) = 0x1e076;  /* 0x100828a30 */
    *(uint64_t *)(frame + 0x3268) = 0x101c24d28;  /* 0x100828a44 */
    *(uint64_t *)(frame + 0x3258) = 0x101c24d38;  /* 0x100828a48 */
    *(uint64_t *)(frame + 0x3248) = 0x101c24d48;  /* 0x100828a54 */
    *(uint64_t *)(frame + 0x3238) = 0x101a2a2e0;  /* 0x100828a58 */
    *(uint64_t *)(frame + 0x234) = 0x1e07a;  /* 0x100828a60 */
    *(uint64_t *)(frame + 0x3228) = 0x101c24d58;  /* 0x100828a74 */
    *(uint64_t *)(frame + 0x3218) = 0x101c24d68;  /* 0x100828a78 */
    *(uint64_t *)(frame + 0x3208) = 0x101a2a2e0;  /* 0x100828a7c */
    *(uint64_t *)(frame + 0x3204) = 0x1e07d;  /* 0x100828a84 */
    *(uint64_t *)(frame + 0x31f8) = 0x101a2a2e0;  /* 0x100828a88 */
    *(uint64_t *)(frame + 0x31f4) = 0x1e07e;  /* 0x100828a90 */
    *(uint64_t *)(frame + 0x31e8) = 0x101a2a2e0;  /* 0x100828a94 */
    *(uint64_t *)(frame + 0x31e4) = 0x1e07f;  /* 0x100828aa4 */
    *(uint64_t *)(frame + 0x31d8) = 0x101c24d78;  /* 0x100828aa8 */
    *(uint64_t *)(frame + 0x31c8) = 0x101c24d88;  /* 0x100828ab4 */
    *(uint64_t *)(frame + 0x31b8) = 0x101a2a2e0;  /* 0x100828ab8 */
    *(uint64_t *)(frame + 0x31b4) = 0x1e082;  /* 0x100828ac0 */
    *(uint64_t *)(frame + 0x31a8) = 0x101c24d98;  /* 0x100828ad4 */
    *(uint64_t *)(frame + 0x3198) = 0x101c24da8;  /* 0x100828ad8 */
    *(uint64_t *)(frame + 0x3188) = 0x101c24db8;  /* 0x100828aec */
    *(uint64_t *)(frame + 0x3178) = 0x101c24dc8;  /* 0x100828af0 */
    *(uint64_t *)(frame + 0x3168) = 0x101a2a2e0;  /* 0x100828af4 */
    *(uint64_t *)(frame + 0x3164) = 0x1e088;  /* 0x100828b04 */
    *(uint64_t *)(frame + 0x3158) = 0x101c24dd8;  /* 0x100828b08 */
    *(uint64_t *)(frame + 0x3148) = 0x101c24de8;  /* 0x100828b14 */
    *(uint64_t *)(frame + 0x3138) = 0x101a2a2e0;  /* 0x100828b18 */
    *(uint64_t *)(frame + 0x3134) = 0x1e08b;  /* 0x100828b20 */
    *(uint64_t *)(frame + 0x3128) = 0x101c24df8;  /* 0x100828b34 */
    *(uint64_t *)(frame + 0x3118) = 0x101c24e08;  /* 0x100828b38 */
    *(uint64_t *)(frame + 0x3108) = 0x101c24e18;  /* 0x100828b4c */
    *(uint64_t *)(frame + 0x30f8) = 0x101c24e28;  /* 0x100828b50 */
    *(uint64_t *)(frame + 0x30e8) = 0x101a2a2e0;  /* 0x100828b54 */
    *(uint64_t *)(frame + 0x30e4) = 0x1e091;  /* 0x100828b64 */
    *(uint64_t *)(frame + 0x30d8) = 0x101c24e38;  /* 0x100828b68 */
    *(uint64_t *)(frame + 0x30c8) = 0x101c24e48;  /* 0x100828b74 */
    *(uint64_t *)(frame + 0x30b8) = 0x101a2a2e0;  /* 0x100828b78 */
    *(uint64_t *)(frame + 0x30b4) = 0x1e094;  /* 0x100828b80 */
    *(uint64_t *)(frame + 0x30a8) = 0x101c24e58;  /* 0x100828b94 */
    *(uint64_t *)(frame + 0x3098) = 0x101c24e68;  /* 0x100828b98 */
    *(uint64_t *)(frame + 0x3088) = 0x101a2a2e0;  /* 0x100828b9c */
    *(uint64_t *)(frame + 0x3084) = 0x1e098;  /* 0x100828ba4 */
    *(uint64_t *)(frame + 0x3078) = 0x101a2a2e0;  /* 0x100828ba8 */
    *(uint64_t *)(frame + 0x3074) = 0x1e099;  /* 0x100828bb0 */
    *(uint64_t *)(frame + 0x3068) = 0x101c24e78;  /* 0x100828bc4 */
    *(uint64_t *)(frame + 0x3058) = 0x101c24e88;  /* 0x100828bc8 */
    *(uint64_t *)(frame + 0x3048) = 0x101a2a2e0;  /* 0x100828bcc */
    *(uint64_t *)(frame + 0x3044) = 0x1e09d;  /* 0x100828bdc */
    *(uint64_t *)(frame + 0x3038) = 0x101c24e98;  /* 0x100828be0 */
    *(uint64_t *)(frame + 0x3028) = 0x101c24ea8;  /* 0x100828bec */
    *(uint64_t *)(frame + 0x3018) = 0x101a2a2e0;  /* 0x100828bf0 */
    *(uint64_t *)(frame + 0x3014) = 0x1e0a0;  /* 0x100828bf8 */
    *(uint64_t *)(frame + 0x3008) = 0x101c24eb8;  /* 0x100828c0c */
    *(uint64_t *)(frame + 0x2ff8) = 0x101c24ec8;  /* 0x100828c10 */
    *(uint64_t *)(frame + 0x2fe8) = 0x101a2a2e0;  /* 0x100828c14 */
    *(uint64_t *)(frame + 0x2fe4) = 0x1e0a4;  /* 0x100828c24 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101c24ed8;  /* 0x100828c28 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101c24ee8;  /* 0x100828c3c */
    *(uint64_t *)(frame + 0x2fb8) = 0x101c24ef8;  /* 0x100828c40 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101c24f08;  /* 0x100828c54 */
    *(uint64_t *)(frame + 0x2f98) = 0x101c24f18;  /* 0x100828c58 */
    *(uint64_t *)(frame + 0x2f88) = 0x101c24f28;  /* 0x100828c6c */
    *(uint64_t *)(frame + 0x2f78) = 0x101c24f38;  /* 0x100828c70 */
    *(uint64_t *)(frame + 0x2f68) = 0x101a2a2e0;  /* 0x100828c74 */
    *(uint64_t *)(frame + 0x2f64) = 0x1e0ad;  /* 0x100828c84 */
    *(uint64_t *)(frame + 0x2f58) = 0x101c24f48;  /* 0x100828c88 */
    *(uint64_t *)(frame + 0x2f48) = 0x101c24f58;  /* 0x100828c9c */
    *(uint64_t *)(frame + 0x2f38) = 0x101c24f68;  /* 0x100828ca0 */
    *(uint64_t *)(frame + 0x2f28) = 0x101a2a2e0;  /* 0x100828ca4 */
    *(uint64_t *)(frame + 0x2f24) = 0x1e0b1;  /* 0x100828cac */
    *(uint64_t *)(frame + 0x2f18) = 0x101a2a2e0;  /* 0x100828cb0 */
    *(uint64_t *)(frame + 0x2f14) = 0x1e2d8;  /* 0x100828cb8 */
    *(uint64_t *)(frame + 0x2f08) = 0x101a2a2e0;  /* 0x100828cbc */
    *(uint64_t *)(frame + 0x2f04) = 0x1e0b3;  /* 0x100828ccc */
    *(uint64_t *)(frame + 0x2ef8) = 0x101c24f78;  /* 0x100828cd0 */
    *(uint64_t *)(frame + 0x2ee8) = 0x101c24f88;  /* 0x100828cdc */
    *(uint64_t *)(frame + 0x2ed8) = 0x101a2a2e0;  /* 0x100828ce0 */
    *(uint64_t *)(frame + 0x2ed4) = 0x1e0b6;  /* 0x100828ce8 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101c24f98;  /* 0x100828cfc */
    *(uint64_t *)(frame + 0x2eb8) = 0x101c24fa8;  /* 0x100828d00 */
    *(uint64_t *)(frame + 0x2ea8) = 0x101a2a2e0;  /* 0x100828d04 */
    *(uint64_t *)(frame + 0x2ea4) = 0x1e0ba;  /* 0x100828d14 */
    *(uint64_t *)(frame + 0x2e98) = 0x101c24fb8;  /* 0x100828d18 */
    *(uint64_t *)(frame + 0x2e88) = 0x101c24fc8;  /* 0x100828d24 */
    *(uint64_t *)(frame + 0x2e78) = 0x101a2a2e0;  /* 0x100828d28 */
    *(uint64_t *)(frame + 0x2e74) = 0x1e0be;  /* 0x100828d30 */
    *(uint64_t *)(frame + 0x2e68) = 0x101a2a2e0;  /* 0x100828d34 */
    *(uint64_t *)(frame + 0x2e64) = 0x1e0bf;  /* 0x100828d44 */
    *(uint64_t *)(frame + 0x2e58) = 0x101c24fd8;  /* 0x100828d48 */
    *(uint64_t *)(frame + 0x2e48) = 0x101c24fe8;  /* 0x100828d5c */
    *(uint64_t *)(frame + 0x2e38) = 0x101c24ff8;  /* 0x100828d60 */
    *(uint64_t *)(frame + 0x2e28) = 0x101c25008;  /* 0x100828d74 */
    *(uint64_t *)(frame + 0x2e18) = 0x101c25018;  /* 0x100828d78 */
    *(uint64_t *)(frame + 0x2e08) = 0x101a2a2e0;  /* 0x100828d7c */
    *(uint64_t *)(frame + 0x2e04) = 0x1e0c5;  /* 0x100828d84 */
    *(uint64_t *)(frame + 0x2df8) = 0x101a2a2e0;  /* 0x100828d88 */
    *(uint64_t *)(frame + 0x2df4) = 0x1e0c6;  /* 0x100828d90 */
    *(uint64_t *)(frame + 0x2de8) = 0x101c25028;  /* 0x100828da4 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101c25038;  /* 0x100828da8 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101c25048;  /* 0x100828dbc */
    *(uint64_t *)(frame + 0x2db8) = 0x101c25058;  /* 0x100828dc0 */
    *(uint64_t *)(frame + 0x2da8) = 0x101c25068;  /* 0x100828dcc */
    *(uint64_t *)(frame + 0x2d98) = 0x101a2a2e0;  /* 0x100828dd0 */
    *(uint64_t *)(frame + 0x2d94) = 0x1e0cc;  /* 0x100828dd8 */
    *(uint64_t *)(frame + 0x2d88) = 0x101c25078;  /* 0x100828dec */
    *(uint64_t *)(frame + 0x2d78) = 0x101c25088;  /* 0x100828df0 */
    *(uint64_t *)(frame + 0x2d68) = 0x101a2a2e0;  /* 0x100828df4 */
    *(uint64_t *)(frame + 0x2d64) = 0x1e0cf;  /* 0x100828e04 */
    *(uint64_t *)(frame + 0x2d58) = 0x101c25098;  /* 0x100828e08 */
    *(uint64_t *)(frame + 0x2d48) = 0x101c250a8;  /* 0x100828e1c */
    *(uint64_t *)(frame + 0x2d38) = 0x101c250b8;  /* 0x100828e20 */
    *(uint64_t *)(frame + 0x2d28) = 0x101c250c8;  /* 0x100828e34 */
    *(uint64_t *)(frame + 0x2d18) = 0x101c250d8;  /* 0x100828e38 */
    *(uint64_t *)(frame + 0x2d08) = 0x101a2a2e0;  /* 0x100828e3c */
    *(uint64_t *)(frame + 0x2d04) = 0x1e0d5;  /* 0x100828e4c */
    *(uint64_t *)(frame + 0x2cf8) = 0x101c250e8;  /* 0x100828e50 */
    *(uint64_t *)(frame + 0x2ce8) = 0x101c250f8;  /* 0x100828e5c */
    *(uint64_t *)(frame + 0x2cd8) = 0x101a2a2e0;  /* 0x100828e60 */
    *(uint64_t *)(frame + 0x2cd4) = 0x1e0d8;  /* 0x100828e68 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101c25108;  /* 0x100828e74 */
    *(uint64_t *)(frame + 0x2cb8) = 0x101a2a2e0;  /* 0x100828e78 */
    *(uint64_t *)(frame + 0x2cb4) = 0x1e0da;  /* 0x100828e80 */
    *(uint64_t *)(frame + 0x2ca8) = 0x101c25118;  /* 0x100828e94 */
    *(uint64_t *)(frame + 0x2c98) = 0x101c25128;  /* 0x100828e98 */
    *(uint64_t *)(frame + 0x2c88) = 0x101a2a2e0;  /* 0x100828e9c */
    *(uint64_t *)(frame + 0x2c84) = 0x1e0dd;  /* 0x100828eac */
    *(uint64_t *)(frame + 0x2c78) = 0x101c25138;  /* 0x100828eb0 */
    *(uint64_t *)(frame + 0x2c68) = 0x101c25148;  /* 0x100828ec4 */
    *(uint64_t *)(frame + 0x2c58) = 0x101c25158;  /* 0x100828ec8 */
    *(uint64_t *)(frame + 0x2c48) = 0x101c25168;  /* 0x100828edc */
    *(uint64_t *)(frame + 0x2c38) = 0x101c25178;  /* 0x100828ee0 */
    *(uint64_t *)(frame + 0x2c28) = 0x101a2a2e0;  /* 0x100828ee4 */
    *(uint64_t *)(frame + 0x2c24) = 0x1e0e3;  /* 0x100828ef4 */
    *(uint64_t *)(frame + 0x2c18) = 0x101c25188;  /* 0x100828ef8 */
    *(uint64_t *)(frame + 0x2c08) = 0x101c25198;  /* 0x100828f04 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101a2a2e0;  /* 0x100828f08 */
    *(uint64_t *)(frame + 0x2bf4) = 0x1e0e6;  /* 0x100828f10 */
    *(uint64_t *)(frame + 0x2be8) = 0x101c251a8;  /* 0x100828f24 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101c251b8;  /* 0x100828f28 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101c251c8;  /* 0x100828f3c */
    *(uint64_t *)(frame + 0x2bb8) = 0x101c251d8;  /* 0x100828f40 */
    *(uint64_t *)(frame + 0x2ba8) = 0x101c251e8;  /* 0x100828f4c */
    *(uint64_t *)(frame + 0x2b98) = 0x101a2a2e0;  /* 0x100828f50 */
    *(uint64_t *)(frame + 0x2b94) = 0x1e0ec;  /* 0x100828f58 */
    *(uint64_t *)(frame + 0x2b88) = 0x101c251f8;  /* 0x100828f6c */
    *(uint64_t *)(frame + 0x2b78) = 0x101c25208;  /* 0x100828f70 */
    *(uint64_t *)(frame + 0x2b68) = 0x101a2a2e0;  /* 0x100828f74 */
    *(uint64_t *)(frame + 0x2b64) = 0x1e0ef;  /* 0x100828f84 */
    *(uint64_t *)(frame + 0x2b58) = 0x101c25218;  /* 0x100828f88 */
    *(uint64_t *)(frame + 0x2b48) = 0x101c25228;  /* 0x100828f9c */
    *(uint64_t *)(frame + 0x2b38) = 0x101c25238;  /* 0x100828fa0 */
    *(uint64_t *)(frame + 0x2b28) = 0x101c25248;  /* 0x100828fb4 */
    *(uint64_t *)(frame + 0x2b18) = 0x101c25258;  /* 0x100828fb8 */
    *(uint64_t *)(frame + 0x2b08) = 0x101a2a2e0;  /* 0x100828fbc */
    *(uint64_t *)(frame + 0x2b04) = 0x1e0f5;  /* 0x100828fcc */
    *(uint64_t *)(frame + 0x2af8) = 0x101c25268;  /* 0x100828fd0 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101c25278;  /* 0x100828fdc */
    *(uint64_t *)(frame + 0x2ad8) = 0x101a2a2e0;  /* 0x100828fe0 */
    *(uint64_t *)(frame + 0x2ad4) = 0x1e0f8;  /* 0x100828fe8 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101c25288;  /* 0x100828ffc */
    *(uint64_t *)(frame + 0x2ab8) = 0x101c25298;  /* 0x100829000 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101c252a8;  /* 0x100829014 */
    *(uint64_t *)(frame + 0x2a98) = 0x101c252b8;  /* 0x100829018 */
    *(uint64_t *)(frame + 0x2a88) = 0x101c252c8;  /* 0x100829024 */
    *(uint64_t *)(frame + 0x2a78) = 0x101a2a2e0;  /* 0x100829028 */
    *(uint64_t *)(frame + 0x2a74) = 0x1e0fe;  /* 0x100829030 */
    *(uint64_t *)(frame + 0x2a68) = 0x101c252d8;  /* 0x100829044 */
    *(uint64_t *)(frame + 0x2a58) = 0x101c252e8;  /* 0x100829048 */
    *(uint64_t *)(frame + 0x2a48) = 0x101a2a2e0;  /* 0x10082904c */
    *(uint64_t *)(frame + 0x2a44) = 0x1e101;  /* 0x10082905c */
    *(uint64_t *)(frame + 0x2a38) = 0x101c252f8;  /* 0x100829060 */
    *(uint64_t *)(frame + 0x2a28) = 0x101a2a2e0;  /* 0x100829064 */
    *(uint64_t *)(frame + 0x2a24) = 0x1e103;  /* 0x10082906c */
    *(uint64_t *)(frame + 0x2a18) = 0x101a2a2e0;  /* 0x100829070 */
    *(uint64_t *)(frame + 0x2a14) = 0x1e18b;  /* 0x100829078 */
    *(uint64_t *)(frame + 0x2a08) = 0x101c25308;  /* 0x10082908c */
    *(uint64_t *)(frame + 0x29f8) = 0x101c25318;  /* 0x100829090 */
    *(uint64_t *)(frame + 0x29e8) = 0x101a2a2e0;  /* 0x100829094 */
    *(uint64_t *)(frame + 0x29e4) = 0x1e107;  /* 0x1008290a4 */
    *(uint64_t *)(frame + 0x29d8) = 0x101c25328;  /* 0x1008290a8 */
    *(uint64_t *)(frame + 0x29c8) = 0x101c25338;  /* 0x1008290b4 */
    *(uint64_t *)(frame + 0x29b8) = 0x101a2a2e0;  /* 0x1008290b8 */
    *(uint64_t *)(frame + 0x29b4) = 0x1e10a;  /* 0x1008290c0 */
    *(uint64_t *)(frame + 0x29a8) = 0x101c25348;  /* 0x1008290d4 */
    *(uint64_t *)(frame + 0x2998) = 0x101c25358;  /* 0x1008290d8 */
    *(uint64_t *)(frame + 0x2988) = 0x101c25368;  /* 0x1008290e4 */
    *(uint64_t *)(frame + 0x2978) = 0x101a2a2e0;  /* 0x1008290e8 */
    *(uint64_t *)(frame + 0x2974) = 0x1e10e;  /* 0x1008290f0 */
    *(uint64_t *)(frame + 0x2968) = 0x101c25378;  /* 0x100829104 */
    *(uint64_t *)(frame + 0x2958) = 0x101c25388;  /* 0x100829108 */
    *(uint64_t *)(frame + 0x2948) = 0x101a2a2e0;  /* 0x10082910c */
    *(uint64_t *)(frame + 0x2944) = 0x1e111;  /* 0x10082911c */
    *(uint64_t *)(frame + 0x2938) = 0x101c25398;  /* 0x100829120 */
    *(uint64_t *)(frame + 0x2928) = 0x101c253a8;  /* 0x100829134 */
    *(uint64_t *)(frame + 0x2918) = 0x101c253b8;  /* 0x100829138 */
    *(uint64_t *)(frame + 0x2908) = 0x101a2a2e0;  /* 0x10082913c */
    *(uint64_t *)(frame + 0x2904) = 0x1e115;  /* 0x10082914c */
    *(uint64_t *)(frame + 0x28f8) = 0x101c253c8;  /* 0x100829150 */
    *(uint64_t *)(frame + 0x28e8) = 0x101c253d8;  /* 0x10082915c */
    *(uint64_t *)(frame + 0x28d8) = 0x101a2a2e0;  /* 0x100829160 */
    *(uint64_t *)(frame + 0x28d4) = 0x1e118;  /* 0x100829168 */
    *(uint64_t *)(frame + 0x28c8) = 0x101c253e8;  /* 0x10082917c */
    *(uint64_t *)(frame + 0x28b8) = 0x101c253f8;  /* 0x100829180 */
    *(uint64_t *)(frame + 0x28a8) = 0x101c25408;  /* 0x10082918c */
    *(uint64_t *)(frame + 0x2898) = 0x101a2a2e0;  /* 0x100829190 */
    *(uint64_t *)(frame + 0x2894) = 0x1e11c;  /* 0x100829198 */
    *(uint64_t *)(frame + 0x2888) = 0x101a2a2e0;  /* 0x10082919c */
    *(uint64_t *)(frame + 0x2884) = 0x1e11d;  /* 0x1008291ac */
    *(uint64_t *)(frame + 0x2878) = 0x101c25418;  /* 0x1008291b0 */
    *(uint64_t *)(frame + 0x2868) = 0x101c25428;  /* 0x1008291c4 */
    *(uint64_t *)(frame + 0x2858) = 0x101c25438;  /* 0x1008291c8 */
    *(uint64_t *)(frame + 0x2848) = 0x101a2a2e0;  /* 0x1008291cc */
    *(uint64_t *)(frame + 0x2844) = 0x1e121;  /* 0x1008291dc */
    *(uint64_t *)(frame + 0x2838) = 0x101c25448;  /* 0x1008291e0 */
    *(uint64_t *)(frame + 0x2828) = 0x101c25458;  /* 0x1008291ec */
    *(uint64_t *)(frame + 0x2818) = 0x101a2a2e0;  /* 0x1008291f0 */
    *(uint64_t *)(frame + 0x2814) = 0x1e124;  /* 0x1008291f8 */
    *(uint64_t *)(frame + 0x2808) = 0x101c25468;  /* 0x10082920c */
    *(uint64_t *)(frame + 0x27f8) = 0x101c25478;  /* 0x100829210 */
    *(uint64_t *)(frame + 0x27e8) = 0x101c25488;  /* 0x10082921c */
    *(uint64_t *)(frame + 0x27d8) = 0x101a2a2e0;  /* 0x100829220 */
    *(uint64_t *)(frame + 0x27d4) = 0x1e128;  /* 0x100829228 */
    *(uint64_t *)(frame + 0x27c8) = 0x101c25498;  /* 0x10082923c */
    *(uint64_t *)(frame + 0x27b8) = 0x101c254a8;  /* 0x100829240 */
    *(uint64_t *)(frame + 0x27a8) = 0x101a2a2e0;  /* 0x100829244 */
    *(uint64_t *)(frame + 0x27a4) = 0x1e12b;  /* 0x100829254 */
    *(uint64_t *)(frame + 0x2798) = 0x101c254b8;  /* 0x100829258 */
    *(uint64_t *)(frame + 0x2788) = 0x101c254c8;  /* 0x10082926c */
    *(uint64_t *)(frame + 0x2778) = 0x101c254d8;  /* 0x100829270 */
    *(uint64_t *)(frame + 0x2768) = 0x101a2a2e0;  /* 0x100829274 */
    *(uint64_t *)(frame + 0x2764) = 0x1e12f;  /* 0x100829284 */
    *(uint64_t *)(frame + 0x2758) = 0x101c254e8;  /* 0x100829288 */
    *(uint64_t *)(frame + 0x2748) = 0x101c254f8;  /* 0x100829294 */
    *(uint64_t *)(frame + 0x2738) = 0x101a2a2e0;  /* 0x100829298 */
    *(uint64_t *)(frame + 0x2734) = 0x1e132;  /* 0x1008292a0 */
    *(uint64_t *)(frame + 0x2728) = 0x101a2a2e0;  /* 0x1008292a4 */
    *(uint64_t *)(frame + 0x2724) = 0x1e133;  /* 0x1008292b4 */
    *(uint64_t *)(frame + 0x2718) = 0x101c25508;  /* 0x1008292b8 */
    *(uint64_t *)(frame + 0x2708) = 0x101c25518;  /* 0x1008292cc */
    *(uint64_t *)(frame + 0x26f8) = 0x101c25528;  /* 0x1008292d0 */
    *(uint64_t *)(frame + 0x26e8) = 0x101a2a2e0;  /* 0x1008292d4 */
    *(uint64_t *)(frame + 0x26e4) = 0x1e137;  /* 0x1008292e4 */
    *(uint64_t *)(frame + 0x26d8) = 0x101c25538;  /* 0x1008292e8 */
    *(uint64_t *)(frame + 0x26c8) = 0x101c25548;  /* 0x1008292f4 */
    *(uint64_t *)(frame + 0x26b8) = 0x101a2a2e0;  /* 0x1008292f8 */
    *(uint64_t *)(frame + 0x26b4) = 0x1e13a;  /* 0x100829300 */
    *(uint64_t *)(frame + 0x26a8) = 0x101c25558;  /* 0x100829314 */
    *(uint64_t *)(frame + 0x2698) = 0x101c25568;  /* 0x100829318 */
    *(uint64_t *)(frame + 0x2688) = 0x101c25578;  /* 0x10082932c */
    *(uint64_t *)(frame + 0x2678) = 0x101c25588;  /* 0x100829330 */
    *(uint64_t *)(frame + 0x2668) = 0x101c25598;  /* 0x10082933c */
    *(uint64_t *)(frame + 0x2658) = 0x101a2a2e0;  /* 0x100829340 */
    *(uint64_t *)(frame + 0x2654) = 0x1e140;  /* 0x100829348 */
    *(uint64_t *)(frame + 0x2648) = 0x101c255a8;  /* 0x10082935c */
    *(uint64_t *)(frame + 0x2638) = 0x101c255b8;  /* 0x100829360 */
    *(uint64_t *)(frame + 0x2628) = 0x101a2a2e0;  /* 0x100829364 */
    *(uint64_t *)(frame + 0x2624) = 0x1e143;  /* 0x100829374 */
    *(uint64_t *)(frame + 0x2618) = 0x101c255c8;  /* 0x100829378 */
    *(uint64_t *)(frame + 0x2608) = 0x101c255d8;  /* 0x10082938c */
    *(uint64_t *)(frame + 0x25f8) = 0x101c255e8;  /* 0x100829390 */
    *(uint64_t *)(frame + 0x25e8) = 0x101a2a2e0;  /* 0x100829394 */
    *(uint64_t *)(frame + 0x25e4) = 0x1e147;  /* 0x1008293a4 */
    *(uint64_t *)(frame + 0x25d8) = 0x101c255f8;  /* 0x1008293a8 */
    *(uint64_t *)(frame + 0x25c8) = 0x101c25608;  /* 0x1008293b4 */
    *(uint64_t *)(frame + 0x25b8) = 0x101a2a2e0;  /* 0x1008293b8 */
    *(uint64_t *)(frame + 0x25b4) = 0x1e14a;  /* 0x1008293c0 */
    *(uint64_t *)(frame + 0x25a8) = 0x101c25618;  /* 0x1008293d4 */
    *(uint64_t *)(frame + 0x2598) = 0x101c25628;  /* 0x1008293d8 */
    *(uint64_t *)(frame + 0x2588) = 0x101c25638;  /* 0x1008293ec */
    *(uint64_t *)(frame + 0x2578) = 0x101c25648;  /* 0x1008293f0 */
    *(uint64_t *)(frame + 0x2568) = 0x101c25658;  /* 0x1008293fc */
    *(uint64_t *)(frame + 0x2558) = 0x101a2a2e0;  /* 0x100829400 */
    *(uint64_t *)(frame + 0x2554) = 0x1e150;  /* 0x100829408 */
    *(uint64_t *)(frame + 0x2548) = 0x101c25668;  /* 0x10082941c */
    *(uint64_t *)(frame + 0x2538) = 0x101c25678;  /* 0x100829420 */
    *(uint64_t *)(frame + 0x2528) = 0x101a2a2e0;  /* 0x100829424 */
    *(uint64_t *)(frame + 0x2524) = 0x1e153;  /* 0x100829434 */
    *(uint64_t *)(frame + 0x2518) = 0x101c25688;  /* 0x100829438 */
    *(uint64_t *)(frame + 0x2508) = 0x101c25698;  /* 0x10082944c */
    *(uint64_t *)(frame + 0x24f8) = 0x101c256a8;  /* 0x100829450 */
    *(uint64_t *)(frame + 0x24e8) = 0x101a2a2e0;  /* 0x100829454 */
    *(uint64_t *)(frame + 0x24e4) = 0x1e157;  /* 0x100829464 */
    *(uint64_t *)(frame + 0x24d8) = 0x101c256b8;  /* 0x100829468 */
    *(uint64_t *)(frame + 0x24c8) = 0x101c256c8;  /* 0x100829474 */
    *(uint64_t *)(frame + 0x24b8) = 0x101a2a2e0;  /* 0x100829478 */
    *(uint64_t *)(frame + 0x24b4) = 0x1e15a;  /* 0x100829480 */
    *(uint64_t *)(frame + 0x24a8) = 0x101c256d8;  /* 0x100829494 */
    *(uint64_t *)(frame + 0x2498) = 0x101c256e8;  /* 0x100829498 */
    *(uint64_t *)(frame + 0x2488) = 0x101c256f8;  /* 0x1008294ac */
    *(uint64_t *)(frame + 0x2478) = 0x101c25708;  /* 0x1008294b0 */
    *(uint64_t *)(frame + 0x2468) = 0x101a2a2e0;  /* 0x1008294b4 */
    *(uint64_t *)(frame + 0x2464) = 0x1e160;  /* 0x1008294c4 */
    *(uint64_t *)(frame + 0x2458) = 0x101c25718;  /* 0x1008294c8 */
    *(uint64_t *)(frame + 0x2448) = 0x101c25728;  /* 0x1008294dc */
    *(uint64_t *)(frame + 0x2438) = 0x101c25738;  /* 0x1008294e0 */
    *(uint64_t *)(frame + 0x2428) = 0x101c25748;  /* 0x1008294ec */
    *(uint64_t *)(frame + 0x2418) = 0x101a2a2e0;  /* 0x1008294f0 */
    *(uint64_t *)(frame + 0x2414) = 0x1e166;  /* 0x1008294f8 */
    *(uint64_t *)(frame + 0x2408) = 0x101a2a2e0;  /* 0x1008294fc */
    *(uint64_t *)(frame + 0x2404) = 0x1e167;  /* 0x10082950c */
    *(uint64_t *)(frame + 0x23f8) = 0x101c25758;  /* 0x100829510 */
    *(uint64_t *)(frame + 0x23e8) = 0x101c25768;  /* 0x100829524 */
    *(uint64_t *)(frame + 0x23d8) = 0x101c25778;  /* 0x100829528 */
    *(uint64_t *)(frame + 0x23c8) = 0x101c25788;  /* 0x10082953c */
    *(uint64_t *)(frame + 0x23b8) = 0x101c25798;  /* 0x100829540 */
    *(uint64_t *)(frame + 0x23a8) = 0x101a2a2e0;  /* 0x100829544 */
    *(uint64_t *)(frame + 0x23a4) = 0x1e16e;  /* 0x100829554 */
    *(uint64_t *)(frame + 0x2398) = 0x101c257a8;  /* 0x100829558 */
    *(uint64_t *)(frame + 0x2388) = 0x101c257b8;  /* 0x10082956c */
    *(uint64_t *)(frame + 0x2378) = 0x101c257c8;  /* 0x100829570 */
    *(uint64_t *)(frame + 0x2368) = 0x101a2a2e0;  /* 0x100829574 */
    *(uint64_t *)(frame + 0x2364) = 0x1e172;  /* 0x100829584 */
    *(uint64_t *)(frame + 0x2358) = 0x101c257d8;  /* 0x100829588 */
    *(uint64_t *)(frame + 0x2348) = 0x101c257e8;  /* 0x100829594 */
    *(uint64_t *)(frame + 0x2338) = 0x101a2a2e0;  /* 0x100829598 */
    *(uint64_t *)(frame + 0x2334) = 0x1e182;  /* 0x1008295a0 */
    *(uint64_t *)(frame + 0x2328) = 0x101a2a2e0;  /* 0x1008295a4 */
    *(uint64_t *)(frame + 0x2324) = 0x1e176;  /* 0x1008295ac */
    *(uint64_t *)(frame + 0x2318) = 0x101a2a2e0;  /* 0x1008295b0 */
    *(uint64_t *)(frame + 0x2314) = 0x1e177;  /* 0x1008295b8 */
    *(uint64_t *)(frame + 0x2308) = 0x101a2a2e0;  /* 0x1008295bc */
    *(uint64_t *)(frame + 0x2304) = 0x1e182;  /* 0x1008295c0 */
    *(uint64_t *)(frame + 0x22f8) = 0x101c257f8;  /* 0x1008295cc */
    *(uint64_t *)(frame + 0x22e8) = 0x101c25808;  /* 0x1008295d8 */
    *(uint64_t *)(frame + 0x22d8) = 0x101a2a2e0;  /* 0x1008295dc */
    *(uint64_t *)(frame + 0x22d4) = 0x1e17b;  /* 0x1008295e4 */
    *(uint64_t *)(frame + 0x22c8) = 0x101c25818;  /* 0x1008295f0 */
    *(uint64_t *)(frame + 0x22b8) = 0x101c25828;  /* 0x1008295fc */
    *(uint64_t *)(frame + 0x22a8) = 0x101a2a2e0;  /* 0x100829600 */
    *(uint64_t *)(frame + 0x22a4) = 0x1e17e;  /* 0x100829608 */
    *(uint64_t *)(frame + 0x2298) = 0x101c25838;  /* 0x100829614 */
    *(uint64_t *)(frame + 0x2288) = 0x101c25848;  /* 0x100829620 */
    *(uint64_t *)(frame + 0x2278) = 0x101a2a2e0;  /* 0x100829624 */
    *(uint64_t *)(frame + 0x2274) = 0x1e181;  /* 0x10082962c */
    *(uint64_t *)(frame + 0x2268) = 0x101a2a2e0;  /* 0x100829630 */
    *(uint64_t *)(frame + 0x2264) = 0x1e185;  /* 0x100829638 */
    *(uint64_t *)(frame + 0x2258) = 0x101c25858;  /* 0x100829644 */
    *(uint64_t *)(frame + 0x2248) = 0x101c25868;  /* 0x100829650 */
    *(uint64_t *)(frame + 0x2238) = 0x101a2a2e0;  /* 0x100829654 */
    *(uint64_t *)(frame + 0x2234) = 0x1e18b;  /* 0x100829658 */
    *(uint64_t *)(frame + 0x2228) = 0x101c25878;  /* 0x100829664 */
    *(uint64_t *)(frame + 0x2218) = 0x101c25888;  /* 0x100829670 */
    *(uint64_t *)(frame + 0x2208) = 0x101a2a2e0;  /* 0x100829674 */
    *(uint64_t *)(frame + 0x2204) = 0x1e188;  /* 0x10082967c */
    *(uint64_t *)(frame + 0x21f8) = 0x101c25898;  /* 0x100829688 */
    *(uint64_t *)(frame + 0x21e8) = 0x101c258a8;  /* 0x100829694 */
    *(uint64_t *)(frame + 0x21d8) = 0x101a2a2e0;  /* 0x100829698 */
    *(uint64_t *)(frame + 0x21d4) = 0x1e18c;  /* 0x1008296a0 */
    *(uint64_t *)(frame + 0x21c8) = 0x101a2a2e0;  /* 0x1008296a4 */
    *(uint64_t *)(frame + 0x21c4) = 0x1e2d8;  /* 0x1008296a8 */
    *(uint64_t *)(frame + 0x21b8) = 0x101a2a2e0;  /* 0x1008296ac */
    *(uint64_t *)(frame + 0x21b4) = 0x1e18e;  /* 0x1008296bc */
    *(uint64_t *)(frame + 0x21a8) = 0x101c258b8;  /* 0x1008296c0 */
    *(uint64_t *)(frame + 0x2198) = 0x101c258c8;  /* 0x1008296d4 */
    *(uint64_t *)(frame + 0x2188) = 0x101c258d8;  /* 0x1008296d8 */
    *(uint64_t *)(frame + 0x2178) = 0x101a2a2e0;  /* 0x1008296dc */
    *(uint64_t *)(frame + 0x2174) = 0x1e192;  /* 0x1008296ec */
    *(uint64_t *)(frame + 0x2168) = 0x101c258e8;  /* 0x1008296f0 */
    *(uint64_t *)(frame + 0x2158) = 0x101c258f8;  /* 0x1008296fc */
    *(uint64_t *)(frame + 0x2148) = 0x101a2a2e0;  /* 0x100829700 */
    *(uint64_t *)(frame + 0x2144) = 0x1e2d8;  /* 0x100829704 */
    *(uint64_t *)(frame + 0x2138) = 0x101c25908;  /* 0x100829710 */
    *(uint64_t *)(frame + 0x2128) = 0x101c25918;  /* 0x10082971c */
    *(uint64_t *)(frame + 0x2118) = 0x101a2a2e0;  /* 0x100829720 */
    *(uint64_t *)(frame + 0x2114) = 0x1e198;  /* 0x100829728 */
    *(uint64_t *)(frame + 0x2108) = 0x101c25928;  /* 0x100829734 */
    *(uint64_t *)(frame + 0x20f8) = 0x101c25938;  /* 0x100829740 */
    *(uint64_t *)(frame + 0x20e8) = 0x101a2a2e0;  /* 0x100829744 */
    *(uint64_t *)(frame + 0x20e4) = 0x1e19b;  /* 0x10082974c */
    *(uint64_t *)(frame + 0x20d8) = 0x101c25948;  /* 0x100829758 */
    *(uint64_t *)(frame + 0x20c8) = 0x101c25958;  /* 0x100829764 */
    *(uint64_t *)(frame + 0x20b8) = 0x101c25968;  /* 0x100829770 */
    *(uint64_t *)(frame + 0x20a8) = 0x101c25978;  /* 0x10082977c */
    *(uint64_t *)(frame + 0x2098) = 0x101a2a2e0;  /* 0x100829780 */
    *(uint64_t *)(frame + 0x2094) = 0x1e1a1;  /* 0x100829788 */
    *(uint64_t *)(frame + 0x2088) = 0x101c25988;  /* 0x100829794 */
    *(uint64_t *)(frame + 0x2078) = 0x101c25998;  /* 0x1008297a0 */
    *(uint64_t *)(frame + 0x2068) = 0x101a2a2e0;  /* 0x1008297a4 */
    *(uint64_t *)(frame + 0x2064) = 0x1e1a4;  /* 0x1008297ac */
    *(uint64_t *)(frame + 0x2058) = 0x101c259a8;  /* 0x1008297b8 */
    *(uint64_t *)(frame + 0x2048) = 0x101c259b8;  /* 0x1008297c4 */
    *(uint64_t *)(frame + 0x2038) = 0x101c259c8;  /* 0x1008297d0 */
    *(uint64_t *)(frame + 0x2028) = 0x101c259d8;  /* 0x1008297dc */
    *(uint64_t *)(frame + 0x2018) = 0x101a2a2e0;  /* 0x1008297e0 */
    *(uint64_t *)(frame + 0x2014) = 0x1e1aa;  /* 0x1008297e8 */
    *(uint64_t *)(frame + 0x2008) = 0x101c259e8;  /* 0x1008297f4 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101c259f8;  /* 0x100829800 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101c25a08;  /* 0x10082980c */
    *(uint64_t *)(frame + 0x1fd8) = 0x101a2a2e0;  /* 0x100829810 */
    *(uint64_t *)(frame + 0x1fd4) = 0x1e1af;  /* 0x100829818 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101c25a18;  /* 0x100829824 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101c25a28;  /* 0x100829830 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101a2a2e0;  /* 0x100829834 */
    *(uint64_t *)(frame + 0x1fa4) = 0x1e2d8;  /* 0x100829838 */
    *(uint64_t *)(frame + 0x1f94) = 0x1e1b3;  /* 0x100829840 */
    *(uint64_t *)(frame + 0x1f88) = 0x101c25a38;  /* 0x100829854 */
    *(uint64_t *)(frame + 0x1f78) = 0x101c25a48;  /* 0x100829858 */
    *(uint64_t *)(frame + 0x1f64) = 0x1e2d5;  /* 0x10082986c */
    *(uint64_t *)(frame + 0x1f58) = 0x101c25a58;  /* 0x100829870 */
    *(uint64_t *)(frame + 0x1f48) = 0x101c25a68;  /* 0x10082987c */
    *(uint64_t *)(frame + 0x1f34) = 0x1e1b9;  /* 0x100829884 */
    *(uint64_t *)(frame + 0x1f24) = 0x1e1bb;  /* 0x10082988c */
    *(uint64_t *)(frame + 0x1f18) = 0x101c25a78;  /* 0x100829898 */
    *(uint64_t *)(frame + 0x1f08) = 0x101c25a88;  /* 0x1008298a4 */
    *(uint64_t *)(frame + 0x1ef4) = 0x1e1be;  /* 0x1008298b4 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101c25a98;  /* 0x1008298b8 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101c25aa8;  /* 0x1008298cc */
    *(uint64_t *)(frame + 0x1ec8) = 0x101c25ab8;  /* 0x1008298d0 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101c25ac8;  /* 0x1008298dc */
    *(uint64_t *)(frame + 0x1ea4) = 0x1e1c4;  /* 0x1008298e4 */
    *(uint64_t *)(frame + 0x1e98) = 0x101c25ad8;  /* 0x1008298f0 */
    *(uint64_t *)(frame + 0x1e88) = 0x101c25ae8;  /* 0x1008298fc */
    *(uint64_t *)(frame + 0x1e74) = 0x1e1c7;  /* 0x100829904 */
    *(uint64_t *)(frame + 0x1e68) = 0x101c25af8;  /* 0x100829910 */
    *(uint64_t *)(frame + 0x1e58) = 0x101c25b08;  /* 0x10082991c */
    *(uint64_t *)(frame + 0x1e48) = 0x101c25b18;  /* 0x100829928 */
    *(uint64_t *)(frame + 0x1e34) = 0x1e1cb;  /* 0x100829930 */
    *(uint64_t *)(frame + 0x1e28) = 0x101c25b28;  /* 0x100829944 */
    *(uint64_t *)(frame + 0x1e18) = 0x101c25b38;  /* 0x100829948 */
    *(uint64_t *)(frame + 0x1968) = 0x101c25e38;  /* 0x100829968 */
    *(uint64_t *)(frame + 0x1938) = 0x101c25e58;  /* 0x100829974 */
    *(uint64_t *)(frame + 0x1744) = 0x1e246;  /* 0x10082997c */
    *(uint64_t *)(frame + 0x1638) = 0x101c26068;  /* 0x100829988 */
    *(uint64_t *)(frame + 0x15e8) = 0x101c260a8;  /* 0x100829994 */
    *(uint64_t *)(frame + 0x15a8) = 0x101c260c8;  /* 0x1008299a0 */
    *(uint64_t *)(frame + 0x1598) = 0x101c260d8;  /* 0x1008299ac */
    *(uint64_t *)(frame + 0x14c8) = 0x101c26168;  /* 0x1008299b8 */
    *(uint64_t *)(frame + 0x13a4) = 0x1e287;  /* 0x1008299c0 */
    *(uint64_t *)(frame + 0x11e4) = 0x1e2a5;  /* 0x1008299c8 */
    *(uint64_t *)(frame + 0xed8) = 0x101c26548;  /* 0x1008299d4 */
    *(uint64_t *)(frame + 0xe78) = 0x101c26588;  /* 0x1008299ec */
    *(uint64_t *)(frame + 0xdf8) = 0x101c265e8;  /* 0x1008299f0 */
    *(uint64_t *)(frame + 0x8c8) = 0x101a2a2e0;  /* 0x1008299f4 */
    *(uint64_t *)(frame + 0x8c4) = 0x1e135;  /* 0x1008299fc */
    *(uint64_t *)(frame + 0x8b8) = 0x101a2a2e0;  /* 0x100829a00 */
    *(uint64_t *)(frame + 0x8e8) = 0x101a2a2e0;  /* 0x100829a04 */
    *(uint64_t *)(frame + 0x8e4) = 0x1e12d;  /* 0x100829a0c */
    *(uint64_t *)(frame + 0x8d8) = 0x101a2a2e0;  /* 0x100829a10 */
    *(uint64_t *)(frame + 0x8d4) = 0x1e130;  /* 0x100829a18 */
    *(uint64_t *)(frame + 0x908) = 0x101a2a2e0;  /* 0x100829a1c */
    *(uint64_t *)(frame + 0x904) = 0x1e126;  /* 0x100829a24 */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x100829a28 */
    *(uint64_t *)(frame + 0x8f4) = 0x1e129;  /* 0x100829a30 */
    *(uint64_t *)(frame + 0x928) = 0x101a2a2e0;  /* 0x100829a34 */
    *(uint64_t *)(frame + 0x924) = 0x1e11e;  /* 0x100829a3c */
    *(uint64_t *)(frame + 0x918) = 0x101a2a2e0;  /* 0x100829a40 */
    *(uint64_t *)(frame + 0x914) = 0x1e122;  /* 0x100829a48 */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x100829a4c */
    *(uint64_t *)(frame + 0x944) = 0x1e116;  /* 0x100829a54 */
    *(uint64_t *)(frame + 0x938) = 0x101a2a2e0;  /* 0x100829a58 */
    *(uint64_t *)(frame + 0x934) = 0x1e11a;  /* 0x100829a60 */
    *(uint64_t *)(frame + 0x968) = 0x101a2a2e0;  /* 0x100829a64 */
    *(uint64_t *)(frame + 0x964) = 0x1e10f;  /* 0x100829a6c */
    *(uint64_t *)(frame + 0x958) = 0x101a2a2e0;  /* 0x100829a70 */
    *(uint64_t *)(frame + 0x954) = 0x1e113;  /* 0x100829a78 */
    *(uint64_t *)(frame + 0x988) = 0x101a2a2e0;  /* 0x100829a7c */
    *(uint64_t *)(frame + 0x984) = 0x1e108;  /* 0x100829a84 */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x100829a88 */
    *(uint64_t *)(frame + 0x974) = 0x1e10c;  /* 0x100829a90 */
    *(uint64_t *)(frame + 0x9a8) = 0x101a2a2e0;  /* 0x100829a94 */
    *(uint64_t *)(frame + 0x9a4) = 0x1e0ff;  /* 0x100829a9c */
    *(uint64_t *)(frame + 0x998) = 0x101a2a2e0;  /* 0x100829aa0 */
    *(uint64_t *)(frame + 0x994) = 0x1e105;  /* 0x100829aa8 */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x100829aac */
    *(uint64_t *)(frame + 0x9c4) = 0x1e0f9;  /* 0x100829ab4 */
    *(uint64_t *)(frame + 0x9b8) = 0x101a2a2e0;  /* 0x100829ab8 */
    *(uint64_t *)(frame + 0x9b4) = 0x1e0fc;  /* 0x100829ac0 */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x100829ac4 */
    *(uint64_t *)(frame + 0x9e4) = 0x1e0f3;  /* 0x100829acc */
    *(uint64_t *)(frame + 0x9d8) = 0x101a2a2e0;  /* 0x100829ad0 */
    *(uint64_t *)(frame + 0x9d4) = 0x1e0f6;  /* 0x100829ad8 */
    *(uint64_t *)(frame + 0xa08) = 0x101a2a2e0;  /* 0x100829adc */
    *(uint64_t *)(frame + 0xa04) = 0x1e0ed;  /* 0x100829ae4 */
    *(uint64_t *)(frame + 0x9f8) = 0x101a2a2e0;  /* 0x100829ae8 */
    *(uint64_t *)(frame + 0x9f4) = 0x1e0f0;  /* 0x100829af0 */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x100829af4 */
    *(uint64_t *)(frame + 0xa24) = 0x1e0e7;  /* 0x100829afc */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x100829b00 */
    *(uint64_t *)(frame + 0xa14) = 0x1e0ea;  /* 0x100829b08 */
    *(uint64_t *)(frame + 0xa48) = 0x101a2a2e0;  /* 0x100829b0c */
    *(uint64_t *)(frame + 0xa44) = 0x1e0e1;  /* 0x100829b14 */
    *(uint64_t *)(frame + 0xa38) = 0x101a2a2e0;  /* 0x100829b18 */
    *(uint64_t *)(frame + 0xa34) = 0x1e0e4;  /* 0x100829b20 */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x100829b24 */
    *(uint64_t *)(frame + 0xa64) = 0x1e0db;  /* 0x100829b2c */
    *(uint64_t *)(frame + 0xa58) = 0x101a2a2e0;  /* 0x100829b30 */
    *(uint64_t *)(frame + 0xa54) = 0x1e0de;  /* 0x100829b38 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x100829b3c */
    *(uint64_t *)(frame + 0xa84) = 0x1e0d3;  /* 0x100829b44 */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x100829b48 */
    *(uint64_t *)(frame + 0xa74) = 0x1e0d6;  /* 0x100829b50 */
    *(uint64_t *)(frame + 0xaa8) = 0x101a2a2e0;  /* 0x100829b54 */
    *(uint64_t *)(frame + 0xaa4) = 0x1e0cd;  /* 0x100829b5c */
    *(uint64_t *)(frame + 0xa98) = 0x101a2a2e0;  /* 0x100829b60 */
    *(uint64_t *)(frame + 0xa94) = 0x1e0d0;  /* 0x100829b68 */
    *(uint64_t *)(frame + 0xac8) = 0x101a2a2e0;  /* 0x100829b6c */
    *(uint64_t *)(frame + 0xac4) = 0x1e0c7;  /* 0x100829b74 */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x100829b78 */
    *(uint64_t *)(frame + 0xab4) = 0x1e0ca;  /* 0x100829b80 */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x100829b84 */
    *(uint64_t *)(frame + 0xae4) = 0x1e0c0;  /* 0x100829b8c */
    *(uint64_t *)(frame + 0xad8) = 0x101a2a2e0;  /* 0x100829b90 */
    *(uint64_t *)(frame + 0xad4) = 0x1e0c3;  /* 0x100829b98 */
    *(uint64_t *)(frame + 0xb08) = 0x101a2a2e0;  /* 0x100829b9c */
    *(uint64_t *)(frame + 0xb04) = 0x1e0b7;  /* 0x100829ba4 */
    *(uint64_t *)(frame + 0xaf8) = 0x101a2a2e0;  /* 0x100829ba8 */
    *(uint64_t *)(frame + 0xaf4) = 0x1e0bc;  /* 0x100829bb0 */
    *(uint64_t *)(frame + 0xb28) = 0x101a2a2e0;  /* 0x100829bb4 */
    *(uint64_t *)(frame + 0xb24) = 0x1e0ae;  /* 0x100829bbc */
    *(uint64_t *)(frame + 0xb18) = 0x101a2a2e0;  /* 0x100829bc0 */
    *(uint64_t *)(frame + 0xb14) = 0x1e0b4;  /* 0x100829bc8 */
    *(uint64_t *)(frame + 0xb48) = 0x101a2a2e0;  /* 0x100829bcc */
    *(uint64_t *)(frame + 0xb44) = 0x1e0a8;  /* 0x100829bd4 */
    *(uint64_t *)(frame + 0xb38) = 0x101a2a2e0;  /* 0x100829bd8 */
    *(uint64_t *)(frame + 0xb34) = 0x1e0ab;  /* 0x100829be0 */
    *(uint64_t *)(frame + 0xb68) = 0x101a2a2e0;  /* 0x100829be4 */
    *(uint64_t *)(frame + 0xb64) = 0x1e0a1;  /* 0x100829bec */
    *(uint64_t *)(frame + 0xb58) = 0x101a2a2e0;  /* 0x100829bf0 */
    *(uint64_t *)(frame + 0xb54) = 0x1e0a5;  /* 0x100829bf8 */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x100829bfc */
    *(uint64_t *)(frame + 0xb84) = 0x1e09a;  /* 0x100829c04 */
    *(uint64_t *)(frame + 0xb78) = 0x101a2a2e0;  /* 0x100829c08 */
    *(uint64_t *)(frame + 0xb74) = 0x1e09e;  /* 0x100829c10 */
    *(uint64_t *)(frame + 0xba8) = 0x101a2a2e0;  /* 0x100829c14 */
    *(uint64_t *)(frame + 0xba4) = 0x1e092;  /* 0x100829c1c */
    *(uint64_t *)(frame + 0xb98) = 0x101a2a2e0;  /* 0x100829c20 */
    *(uint64_t *)(frame + 0xb94) = 0x1e096;  /* 0x100829c28 */
    *(uint64_t *)(frame + 0xbc8) = 0x101a2a2e0;  /* 0x100829c2c */
    *(uint64_t *)(frame + 0xbc4) = 0x1e08c;  /* 0x100829c34 */
    *(uint64_t *)(frame + 0xbb8) = 0x101a2a2e0;  /* 0x100829c38 */
    *(uint64_t *)(frame + 0xbb4) = 0x1e08f;  /* 0x100829c40 */
    *(uint64_t *)(frame + 0xbe8) = 0x101a2a2e0;  /* 0x100829c44 */
    *(uint64_t *)(frame + 0xbe4) = 0x1e086;  /* 0x100829c4c */
    *(uint64_t *)(frame + 0xbd8) = 0x101a2a2e0;  /* 0x100829c50 */
    *(uint64_t *)(frame + 0xbd4) = 0x1e089;  /* 0x100829c58 */
    *(uint64_t *)(frame + 0xc08) = 0x101a2a2e0;  /* 0x100829c5c */
    *(uint64_t *)(frame + 0xc04) = 0x1e080;  /* 0x100829c64 */
    *(uint64_t *)(frame + 0xbf8) = 0x101a2a2e0;  /* 0x100829c68 */
    *(uint64_t *)(frame + 0xbf4) = 0x1e083;  /* 0x100829c70 */
    *(uint64_t *)(frame + 0xc28) = 0x101a2a2e0;  /* 0x100829c74 */
    *(uint64_t *)(frame + 0xc24) = 0x1e078;  /* 0x100829c7c */
    *(uint64_t *)(frame + 0xc18) = 0x101a2a2e0;  /* 0x100829c80 */
    *(uint64_t *)(frame + 0xc14) = 0x1e07b;  /* 0x100829c88 */
    *(uint64_t *)(frame + 0xc44) = 0x1e071;  /* 0x100829c94 */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x100829c98 */
    *(uint64_t *)(frame + 0xc34) = 0x1e074;  /* 0x100829ca0 */
    *(uint64_t *)(frame + 0xc58) = 0x101c26698;  /* 0x100829cb4 */
    *(uint64_t *)(frame + 0xc48) = 0x101a2a2e0;  /* 0x100829cb8 */
    *(uint64_t *)(frame + 0xc68) = 0x101c26688;  /* 0x100829cc4 */
    *(uint64_t *)(frame + 0xc74) = 0x1e2fe;  /* 0x100829cd0 */
    *(uint64_t *)(frame + 0xcc8) = 0x101c26648;  /* 0x100829cd8 */
    *(uint64_t *)(frame + 0xc88) = 0x101c26678;  /* 0x100829ce4 */
    *(uint64_t *)(frame + 0xc78) = 0x101a2a2e0;  /* 0x100829ce8 */
    *(uint64_t *)(frame + 0xc98) = 0x101c26668;  /* 0x100829cf4 */
    *(uint64_t *)(frame + 0xca4) = 0x1e2fb;  /* 0x100829d00 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c26658;  /* 0x100829d08 */
    *(uint64_t *)(frame + 0xcd4) = 0x1e2f8;  /* 0x100829d14 */
    *(uint64_t *)(frame + 0xca8) = 0x101a2a2e0;  /* 0x100829d18 */
    *(uint64_t *)(frame + 0xd14) = 0x1e2fb;  /* 0x100829d1c */
    *(uint64_t *)(frame + 0xd08) = 0x101a2a2e0;  /* 0x100829d20 */
    *(uint64_t *)(frame + 0xce8) = 0x101c26638;  /* 0x100829d2c */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x100829d30 */
    *(uint64_t *)(frame + 0xd04) = 0x1e2f5;  /* 0x100829d3c */
    *(uint64_t *)(frame + 0xcf8) = 0x101c26628;  /* 0x100829d48 */
    *(uint64_t *)(frame + 0xd34) = 0x1e2fe;  /* 0x100829d4c */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x100829d50 */
    *(uint64_t *)(frame + 0xd24) = 0x1e2f3;  /* 0x100829d5c */
    *(uint64_t *)(frame + 0xd18) = 0x101a2a2e0;  /* 0x100829d60 */
    *(uint64_t *)(frame + 0xd78) = 0x101a2a2e0;  /* 0x100829d68 */
    *(uint64_t *)(frame + 0xd54) = 0x1e2f0;  /* 0x100829d6c */
    *(uint64_t *)(frame + 0xd48) = 0x101a2a2e0;  /* 0x100829d70 */
    *(uint64_t *)(frame + 0xd44) = 0x1e2f1;  /* 0x100829d74 */
    *(uint64_t *)(frame + 0xd38) = 0x101a2a2e0;  /* 0x100829d78 */
    *(uint64_t *)(frame + 0xd74) = 0x1e2ee;  /* 0x100829d80 */
    *(uint64_t *)(frame + 0xd68) = 0x101a2a2e0;  /* 0x100829d84 */
    *(uint64_t *)(frame + 0xd64) = 0x1e2ef;  /* 0x100829d8c */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x100829d90 */
    *(uint64_t *)(frame + 0xd94) = 0x1e2ec;  /* 0x100829d98 */
    *(uint64_t *)(frame + 0xd98) = 0x101a2a2e0;  /* 0x100829da0 */
    *(uint64_t *)(frame + 0xd88) = 0x101a2a2e0;  /* 0x100829da4 */
    *(uint64_t *)(frame + 0xd84) = 0x1e2f0;  /* 0x100829da8 */
    *(uint64_t *)(frame + 0xdd4) = 0x1e2e8;  /* 0x100829db0 */
    *(uint64_t *)(frame + 0xda8) = 0x101a2a2e0;  /* 0x100829dbc */
    *(uint64_t *)(frame + 0xda4) = 0x1e2f1;  /* 0x100829dc0 */
    *(uint64_t *)(frame + 0xdc8) = 0x101c26608;  /* 0x100829dcc */
    *(uint64_t *)(frame + 0xdb8) = 0x101c26618;  /* 0x100829dd8 */
    *(uint64_t *)(frame + 0xde8) = 0x101c265f8;  /* 0x100829de4 */
    *(uint64_t *)(frame + 0xdd8) = 0x101a2a2e0;  /* 0x100829df0 */
    *(uint64_t *)(frame + 0xe68) = 0x101c26598;  /* 0x100829df4 */
    *(uint64_t *)(frame + 0xe34) = 0x1e2e1;  /* 0x100829dfc */
    *(uint64_t *)(frame + 0xe08) = 0x101a2a2e0;  /* 0x100829e00 */
    *(uint64_t *)(frame + 0xe04) = 0x1e2e4;  /* 0x100829e08 */
    *(uint64_t *)(frame + 0xe28) = 0x101c265c8;  /* 0x100829e14 */
    *(uint64_t *)(frame + 0xe18) = 0x101c265d8;  /* 0x100829e20 */
    *(uint64_t *)(frame + 0xe58) = 0x101c265a8;  /* 0x100829e28 */
    *(uint64_t *)(frame + 0xe48) = 0x101c265b8;  /* 0x100829e34 */
    *(uint64_t *)(frame + 0xe38) = 0x101a2a2e0;  /* 0x100829e38 */
    *(uint64_t *)(frame + 0xeb4) = 0x1e2d8;  /* 0x100829e40 */
    *(uint64_t *)(frame + 0xe88) = 0x101a2a2e0;  /* 0x100829e4c */
    *(uint64_t *)(frame + 0xe84) = 0x1e2f8;  /* 0x100829e50 */
    *(uint64_t *)(frame + 0xea8) = 0x101c26568;  /* 0x100829e5c */
    *(uint64_t *)(frame + 0xe98) = 0x101c26578;  /* 0x100829e68 */
    *(uint64_t *)(frame + 0xec8) = 0x101c26558;  /* 0x100829e74 */
    *(uint64_t *)(frame + 0xeb8) = 0x101a2a2e0;  /* 0x100829e80 */
    *(uint64_t *)(frame + 0x1398) = 0x101c26238;  /* 0x100829e84 */
    *(uint64_t *)(frame + 0xef4) = 0x1e2d5;  /* 0x100829e88 */
    *(uint64_t *)(frame + 0xee8) = 0x101a2a2e0;  /* 0x100829e8c */
    *(uint64_t *)(frame + 0xee4) = 0x1e2db;  /* 0x100829e98 */
    *(uint64_t *)(frame + 0xf04) = 0x1e2d3;  /* 0x100829eac */
    *(uint64_t *)(frame + 0xef8) = 0x101a2a2e0;  /* 0x100829eb0 */
    *(uint64_t *)(frame + 0xf58) = 0x101c26508;  /* 0x100829eb4 */
    *(uint64_t *)(frame + 0xf28) = 0x101c26528;  /* 0x100829eb8 */
    *(uint64_t *)(frame + 0xf18) = 0x101c26538;  /* 0x100829ec4 */
    *(uint64_t *)(frame + 0xf08) = 0x101a2a2e0;  /* 0x100829ec8 */
    *(uint64_t *)(frame + 0xf48) = 0x101c26518;  /* 0x100829ed4 */
    *(uint64_t *)(frame + 0xf38) = 0x101a2a2e0;  /* 0x100829ed8 */
    *(uint64_t *)(frame + 0xf34) = 0x1e2d4;  /* 0x100829ee0 */
    *(uint64_t *)(frame + 0x1388) = 0x101c26248;  /* 0x100829ee4 */
    *(uint64_t *)(frame + 0xf74) = 0x1e2cd;  /* 0x100829ef0 */
    *(uint64_t *)(frame + 0xf68) = 0x101a2a2e0;  /* 0x100829ef4 */
    *(uint64_t *)(frame + 0xf64) = 0x1e2d0;  /* 0x100829ef8 */
    *(uint64_t *)(frame + 0xf84) = 0x1e2cc;  /* 0x100829f0c */
    *(uint64_t *)(frame + 0xf78) = 0x101a2a2e0;  /* 0x100829f10 */
    *(uint64_t *)(frame + 0x1308) = 0x101c26298;  /* 0x100829f14 */
    *(uint64_t *)(frame + 0xfa8) = 0x101c264e8;  /* 0x100829f18 */
    *(uint64_t *)(frame + 0xf98) = 0x101c264f8;  /* 0x100829f24 */
    *(uint64_t *)(frame + 0xf88) = 0x101a2a2e0;  /* 0x100829f28 */
    *(uint64_t *)(frame + 0xfe4) = 0x1e2c8;  /* 0x100829f34 */
    *(uint64_t *)(frame + 0xfb8) = 0x101a2a2e0;  /* 0x100829f38 */
    *(uint64_t *)(frame + 0xfb4) = 0x1e2cb;  /* 0x100829f40 */
    *(uint64_t *)(frame + 0xfd8) = 0x101c264c8;  /* 0x100829f4c */
    *(uint64_t *)(frame + 0xfc8) = 0x101c264d8;  /* 0x100829f58 */
    *(uint64_t *)(frame + 0x1008) = 0x101c264a8;  /* 0x100829f60 */
    *(uint64_t *)(frame + 0xff8) = 0x101c264b8;  /* 0x100829f6c */
    *(uint64_t *)(frame + 0xfe8) = 0x101a2a2e0;  /* 0x100829f70 */
    *(uint64_t *)(frame + 0x1028) = 0x101c26498;  /* 0x100829f7c */
    *(uint64_t *)(frame + 0x1018) = 0x101a2a2e0;  /* 0x100829f80 */
    *(uint64_t *)(frame + 0x1014) = 0x1e2c5;  /* 0x100829f88 */
    *(uint64_t *)(frame + 0x1038) = 0x101c26488;  /* 0x100829f94 */
    *(uint64_t *)(frame + 0x1048) = 0x101a2a2e0;  /* 0x100829f9c */
    *(uint64_t *)(frame + 0x1044) = 0x1e2c2;  /* 0x100829fa0 */
    *(uint64_t *)(frame + 0x1084) = 0x1e2bb;  /* 0x100829fa4 */
    *(uint64_t *)(frame + 0x1054) = 0x1e2bf;  /* 0x100829fac */
    *(uint64_t *)(frame + 0x1058) = 0x101a2a2e0;  /* 0x100829fb8 */
    *(uint64_t *)(frame + 0x1078) = 0x101c26468;  /* 0x100829fbc */
    *(uint64_t *)(frame + 0x1068) = 0x101c26478;  /* 0x100829fc8 */
    *(uint64_t *)(frame + 0x12f4) = 0x1e293;  /* 0x100829fd4 */
    *(uint64_t *)(frame + 0x1098) = 0x101c26458;  /* 0x100829fe0 */
    *(uint64_t *)(frame + 0x1088) = 0x101a2a2e0;  /* 0x100829fe8 */
    *(uint64_t *)(frame + 0x10b4) = 0x1e2b8;  /* 0x100829fec */
    *(uint64_t *)(frame + 0x10a8) = 0x101c26448;  /* 0x100829ff8 */
    *(uint64_t *)(frame + 0x1288) = 0x101c262e8;  /* 0x10082a004 */
    *(uint64_t *)(frame + 0x10d8) = 0x101c26428;  /* 0x10082a008 */
    *(uint64_t *)(frame + 0x10c8) = 0x101c26438;  /* 0x10082a014 */
    *(uint64_t *)(frame + 0x10b8) = 0x101a2a2e0;  /* 0x10082a018 */
    *(uint64_t *)(frame + 0x1114) = 0x1e2b2;  /* 0x10082a028 */
    *(uint64_t *)(frame + 0x10e8) = 0x101a2a2e0;  /* 0x10082a02c */
    *(uint64_t *)(frame + 0x10e4) = 0x1e28b;  /* 0x10082a030 */
    *(uint64_t *)(frame + 0x1108) = 0x101c26408;  /* 0x10082a03c */
    *(uint64_t *)(frame + 0x10f8) = 0x101c26418;  /* 0x10082a048 */
    *(uint64_t *)(frame + 0x1138) = 0x101c263e8;  /* 0x10082a050 */
    *(uint64_t *)(frame + 0x1128) = 0x101c263f8;  /* 0x10082a05c */
    *(uint64_t *)(frame + 0x1118) = 0x101a2a2e0;  /* 0x10082a060 */
    *(uint64_t *)(frame + 0x11b4) = 0x1e2a8;  /* 0x10082a068 */
    *(uint64_t *)(frame + 0x1174) = 0x1e2ac;  /* 0x10082a070 */
    *(uint64_t *)(frame + 0x1148) = 0x101a2a2e0;  /* 0x10082a074 */
    *(uint64_t *)(frame + 0x1144) = 0x1e2be;  /* 0x10082a078 */
    *(uint64_t *)(frame + 0x1168) = 0x101c263c8;  /* 0x10082a084 */
    *(uint64_t *)(frame + 0x1158) = 0x101c263d8;  /* 0x10082a090 */
    *(uint64_t *)(frame + 0x1188) = 0x101c263b8;  /* 0x10082a09c */
    *(uint64_t *)(frame + 0x1178) = 0x101a2a2e0;  /* 0x10082a0a8 */
    *(uint64_t *)(frame + 0x11a8) = 0x101c26398;  /* 0x10082a0ac */
    *(uint64_t *)(frame + 0x1198) = 0x101c263a8;  /* 0x10082a0b8 */
    *(uint64_t *)(frame + 0x1f98) = 0x101a2a2e0;  /* 0x10082a0c4 */
    *(uint64_t *)(frame + 0x11d8) = 0x101c26378;  /* 0x10082a0c8 */
    *(uint64_t *)(frame + 0x11c8) = 0x101c26388;  /* 0x10082a0d4 */
    *(uint64_t *)(frame + 0x11b8) = 0x101a2a2e0;  /* 0x10082a0d8 */
    *(uint64_t *)(frame + 0x1264) = 0x1e29c;  /* 0x10082a0e0 */
    *(uint64_t *)(frame + 0x11f8) = 0x101c26368;  /* 0x10082a0ec */
    *(uint64_t *)(frame + 0x11e8) = 0x101a2a2e0;  /* 0x10082a0f0 */
    *(uint64_t *)(frame + 0x1218) = 0x101c26348;  /* 0x10082a0fc */
    *(uint64_t *)(frame + 0x1208) = 0x101c26358;  /* 0x10082a108 */
    *(uint64_t *)(frame + 0x1238) = 0x101c26328;  /* 0x10082a114 */
    *(uint64_t *)(frame + 0x1228) = 0x101c26338;  /* 0x10082a120 */
    *(uint64_t *)(frame + 0x1258) = 0x101c26308;  /* 0x10082a12c */
    *(uint64_t *)(frame + 0x1248) = 0x101c26318;  /* 0x10082a138 */
    *(uint64_t *)(frame + 0x1278) = 0x101c262f8;  /* 0x10082a144 */
    *(uint64_t *)(frame + 0x1268) = 0x101a2a2e0;  /* 0x10082a150 */
    *(uint64_t *)(frame + 0x12a8) = 0x101c262d8;  /* 0x10082a154 */
    *(uint64_t *)(frame + 0x1294) = 0x1e299;  /* 0x10082a15c */
    *(uint64_t *)(frame + 0x1298) = 0x101a2a2e0;  /* 0x10082a168 */
    *(uint64_t *)(frame + 0x12e8) = 0x101c262a8;  /* 0x10082a16c */
    *(uint64_t *)(frame + 0x12c8) = 0x101a2a2e0;  /* 0x10082a170 */
    *(uint64_t *)(frame + 0x12c4) = 0x1e2be;  /* 0x10082a174 */
    *(uint64_t *)(frame + 0x12b8) = 0x101c262c8;  /* 0x10082a180 */
    *(uint64_t *)(frame + 0x12d8) = 0x101c262b8;  /* 0x10082a18c */
    *(uint64_t *)(frame + 0x12f8) = 0x101a2a2e0;  /* 0x10082a198 */
    *(uint64_t *)(frame + 0x1f68) = 0x101a2a2e0;  /* 0x10082a19c */
    *(uint64_t *)(frame + 0x1368) = 0x101a2a2e0;  /* 0x10082a1a0 */
    *(uint64_t *)(frame + 0x1364) = 0x1e28b;  /* 0x10082a1a4 */
    *(uint64_t *)(frame + 0x1318) = 0x101a2a2e0;  /* 0x10082a1a8 */
    *(uint64_t *)(frame + 0x1314) = 0x1e291;  /* 0x10082a1b0 */
    *(uint64_t *)(frame + 0x1338) = 0x101c26278;  /* 0x10082a1bc */
    *(uint64_t *)(frame + 0x1328) = 0x101c26288;  /* 0x10082a1c8 */
    *(uint64_t *)(frame + 0x1358) = 0x101c26258;  /* 0x10082a1d4 */
    *(uint64_t *)(frame + 0x1348) = 0x101c26268;  /* 0x10082a1e0 */
    *(uint64_t *)(frame + 0x1374) = 0x1e2be;  /* 0x10082a1ec */
    *(uint64_t *)(frame + 0x1378) = 0x101a2a2e0;  /* 0x10082a1f8 */
    *(uint64_t *)(frame + 0x1584) = 0x1e2c2;  /* 0x10082a1fc */
    *(uint64_t *)(frame + 0x13b4) = 0x1e2c2;  /* 0x10082a200 */
    *(uint64_t *)(frame + 0x13b8) = 0x101a2a2e0;  /* 0x10082a20c */
    *(uint64_t *)(frame + 0x13a8) = 0x101a2a2e0;  /* 0x10082a210 */
    *(uint64_t *)(frame + 0x13f8) = 0x101c26208;  /* 0x10082a214 */
    *(uint64_t *)(frame + 0x13c4) = 0x1e285;  /* 0x10082a21c */
    *(uint64_t *)(frame + 0x13c8) = 0x101a2a2e0;  /* 0x10082a228 */
    *(uint64_t *)(frame + 0x13e8) = 0x101c26218;  /* 0x10082a22c */
    *(uint64_t *)(frame + 0x13d8) = 0x101c26228;  /* 0x10082a238 */
    *(uint64_t *)(frame + 0x1438) = 0x101c261d8;  /* 0x10082a244 */
    *(uint64_t *)(frame + 0x1404) = 0x1e281;  /* 0x10082a24c */
    *(uint64_t *)(frame + 0x1408) = 0x101a2a2e0;  /* 0x10082a258 */
    *(uint64_t *)(frame + 0x1428) = 0x101c261e8;  /* 0x10082a25c */
    *(uint64_t *)(frame + 0x1418) = 0x101c261f8;  /* 0x10082a268 */
    *(uint64_t *)(frame + 0x1498) = 0x101c26198;  /* 0x10082a274 */
    *(uint64_t *)(frame + 0x1474) = 0x1e278;  /* 0x10082a27c */
    *(uint64_t *)(frame + 0x1448) = 0x101a2a2e0;  /* 0x10082a280 */
    *(uint64_t *)(frame + 0x1444) = 0x1e27c;  /* 0x10082a288 */
    *(uint64_t *)(frame + 0x1468) = 0x101c261b8;  /* 0x10082a294 */
    *(uint64_t *)(frame + 0x1458) = 0x101c261c8;  /* 0x10082a2a0 */
    *(uint64_t *)(frame + 0x1488) = 0x101c261a8;  /* 0x10082a2ac */
    *(uint64_t *)(frame + 0x1478) = 0x101a2a2e0;  /* 0x10082a2b8 */
    *(uint64_t *)(frame + 0x1f38) = 0x101a2a2e0;  /* 0x10082a2bc */
    *(uint64_t *)(frame + 0x14b8) = 0x101c26178;  /* 0x10082a2c0 */
    *(uint64_t *)(frame + 0x14a8) = 0x101c26188;  /* 0x10082a2cc */
    *(uint64_t *)(frame + 0x1524) = 0x1e26c;  /* 0x10082a2d4 */
    *(uint64_t *)(frame + 0x14d4) = 0x1e272;  /* 0x10082a2dc */
    *(uint64_t *)(frame + 0x14d8) = 0x101a2a2e0;  /* 0x10082a2e8 */
    *(uint64_t *)(frame + 0x14f8) = 0x101c26148;  /* 0x10082a2ec */
    *(uint64_t *)(frame + 0x14e8) = 0x101c26158;  /* 0x10082a2f8 */
    *(uint64_t *)(frame + 0x1518) = 0x101c26128;  /* 0x10082a304 */
    *(uint64_t *)(frame + 0x1508) = 0x101c26138;  /* 0x10082a310 */
    *(uint64_t *)(frame + 0x1f28) = 0x101a2a2e0;  /* 0x10082a31c */
    *(uint64_t *)(frame + 0x1548) = 0x101c26108;  /* 0x10082a320 */
    *(uint64_t *)(frame + 0x1538) = 0x101c26118;  /* 0x10082a32c */
    *(uint64_t *)(frame + 0x1528) = 0x101a2a2e0;  /* 0x10082a330 */
    *(uint64_t *)(frame + 0x1568) = 0x101c260f8;  /* 0x10082a33c */
    *(uint64_t *)(frame + 0x1558) = 0x101a2a2e0;  /* 0x10082a340 */
    *(uint64_t *)(frame + 0x1554) = 0x1e268;  /* 0x10082a348 */
    *(uint64_t *)(frame + 0x1578) = 0x101c260e8;  /* 0x10082a354 */
    *(uint64_t *)(frame + 0x1588) = 0x101a2a2e0;  /* 0x10082a360 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101a2a2e0;  /* 0x10082a364 */
    *(uint64_t *)(frame + 0x16e4) = 0x1e2c8;  /* 0x10082a368 */
    *(uint64_t *)(frame + 0x15c4) = 0x1e2c8;  /* 0x10082a36c */
    *(uint64_t *)(frame + 0x15b8) = 0x101a2a2e0;  /* 0x10082a370 */
    *(uint64_t *)(frame + 0x15b4) = 0x1e262;  /* 0x10082a378 */
    *(uint64_t *)(frame + 0x15d8) = 0x101c260b8;  /* 0x10082a384 */
    *(uint64_t *)(frame + 0x15c8) = 0x101a2a2e0;  /* 0x10082a390 */
    *(uint64_t *)(frame + 0x1608) = 0x101c26098;  /* 0x10082a394 */
    *(uint64_t *)(frame + 0x15f4) = 0x1e25e;  /* 0x10082a39c */
    *(uint64_t *)(frame + 0x15f8) = 0x101a2a2e0;  /* 0x10082a3a8 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101a2a2e0;  /* 0x10082a3ac */
    *(uint64_t *)(frame + 0x1628) = 0x101c26078;  /* 0x10082a3b0 */
    *(uint64_t *)(frame + 0x1618) = 0x101c26088;  /* 0x10082a3bc */
    *(uint64_t *)(frame + 0x1654) = 0x1e256;  /* 0x10082a3c4 */
    *(uint64_t *)(frame + 0x1648) = 0x101c26058;  /* 0x10082a3d0 */
    *(uint64_t *)(frame + 0x1658) = 0x101a2a2e0;  /* 0x10082a3d8 */
    *(uint64_t *)(frame + 0x16b4) = 0x1e24f;  /* 0x10082a3dc */
    *(uint64_t *)(frame + 0x1664) = 0x1e255;  /* 0x10082a3e4 */
    *(uint64_t *)(frame + 0x1668) = 0x101a2a2e0;  /* 0x10082a3f0 */
    *(uint64_t *)(frame + 0x1688) = 0x101c26038;  /* 0x10082a3f4 */
    *(uint64_t *)(frame + 0x1678) = 0x101c26048;  /* 0x10082a400 */
    *(uint64_t *)(frame + 0x16a8) = 0x101c26018;  /* 0x10082a40c */
    *(uint64_t *)(frame + 0x1698) = 0x101c26028;  /* 0x10082a418 */
    *(uint64_t *)(frame + 0x1e78) = 0x101a2a2e0;  /* 0x10082a424 */
    *(uint64_t *)(frame + 0x16d8) = 0x101c25ff8;  /* 0x10082a428 */
    *(uint64_t *)(frame + 0x16c8) = 0x101c26008;  /* 0x10082a434 */
    *(uint64_t *)(frame + 0x16b8) = 0x101a2a2e0;  /* 0x10082a438 */
    *(uint64_t *)(frame + 0x16f4) = 0x1e24b;  /* 0x10082a440 */
    *(uint64_t *)(frame + 0x16f8) = 0x101a2a2e0;  /* 0x10082a44c */
    *(uint64_t *)(frame + 0x16e8) = 0x101a2a2e0;  /* 0x10082a450 */
    *(uint64_t *)(frame + 0x1728) = 0x101c25fd8;  /* 0x10082a454 */
    *(uint64_t *)(frame + 0x1718) = 0x101c25fe8;  /* 0x10082a460 */
    *(uint64_t *)(frame + 0x1708) = 0x101a2a2e0;  /* 0x10082a464 */
    *(uint64_t *)(frame + 0x1704) = 0x1e2cc;  /* 0x10082a468 */
    *(uint64_t *)(frame + 0x1734) = 0x1e247;  /* 0x10082a470 */
    *(uint64_t *)(frame + 0x1748) = 0x101a2a2e0;  /* 0x10082a47c */
    *(uint64_t *)(frame + 0x1738) = 0x101a2a2e0;  /* 0x10082a480 */
    *(uint64_t *)(frame + 0x1e38) = 0x101a2a2e0;  /* 0x10082a484 */
    *(uint64_t *)(frame + 0x17e8) = 0x101c25f68;  /* 0x10082a488 */
    *(uint64_t *)(frame + 0x1764) = 0x1e244;  /* 0x10082a490 */
    *(uint64_t *)(frame + 0x1758) = 0x101a2a2e0;  /* 0x10082a494 */
    *(uint64_t *)(frame + 0x1754) = 0x1e2cc;  /* 0x10082a498 */
    *(uint64_t *)(frame + 0x17a4) = 0x1e240;  /* 0x10082a4a0 */
    *(uint64_t *)(frame + 0x1778) = 0x101c25fc8;  /* 0x10082a4ac */
    *(uint64_t *)(frame + 0x1768) = 0x101a2a2e0;  /* 0x10082a4b0 */
    *(uint64_t *)(frame + 0x1798) = 0x101c25fa8;  /* 0x10082a4bc */
    *(uint64_t *)(frame + 0x1788) = 0x101c25fb8;  /* 0x10082a4c8 */
    *(uint64_t *)(frame + 0x17b8) = 0x101c25f98;  /* 0x10082a4d4 */
    *(uint64_t *)(frame + 0x17a8) = 0x101a2a2e0;  /* 0x10082a4e0 */
    *(uint64_t *)(frame + 0x17d8) = 0x101c25f78;  /* 0x10082a4e4 */
    *(uint64_t *)(frame + 0x17c8) = 0x101c25f88;  /* 0x10082a4f0 */
    *(uint64_t *)(frame + 0x1888) = 0x101c25ed8;  /* 0x10082a4fc */
    *(uint64_t *)(frame + 0x17f4) = 0x1e23a;  /* 0x10082a504 */
    *(uint64_t *)(frame + 0x17f8) = 0x101a2a2e0;  /* 0x10082a510 */
    *(uint64_t *)(frame + 0x1818) = 0x101c25f48;  /* 0x10082a514 */
    *(uint64_t *)(frame + 0x1808) = 0x101c25f58;  /* 0x10082a520 */
    *(uint64_t *)(frame + 0x1838) = 0x101c25f28;  /* 0x10082a52c */
    *(uint64_t *)(frame + 0x1828) = 0x101c25f38;  /* 0x10082a538 */
    *(uint64_t *)(frame + 0x1858) = 0x101c25f08;  /* 0x10082a544 */
    *(uint64_t *)(frame + 0x1848) = 0x101c25f18;  /* 0x10082a550 */
    *(uint64_t *)(frame + 0x1878) = 0x101c25ee8;  /* 0x10082a55c */
    *(uint64_t *)(frame + 0x1868) = 0x101c25ef8;  /* 0x10082a568 */
    *(uint64_t *)(frame + 0x18e8) = 0x101c25e98;  /* 0x10082a574 */
    *(uint64_t *)(frame + 0x18a4) = 0x1e22d;  /* 0x10082a57c */
    *(uint64_t *)(frame + 0x1898) = 0x101a2a2e0;  /* 0x10082a580 */
    *(uint64_t *)(frame + 0x1894) = 0x1e22e;  /* 0x10082a588 */
    *(uint64_t *)(frame + 0x18b8) = 0x101c25ec8;  /* 0x10082a594 */
    *(uint64_t *)(frame + 0x18a8) = 0x101a2a2e0;  /* 0x10082a5a0 */
    *(uint64_t *)(frame + 0x18d8) = 0x101c25ea8;  /* 0x10082a5a4 */
    *(uint64_t *)(frame + 0x18c8) = 0x101c25eb8;  /* 0x10082a5b0 */
    *(uint64_t *)(frame + 0x1928) = 0x101c25e68;  /* 0x10082a5bc */
    *(uint64_t *)(frame + 0x18f4) = 0x1e227;  /* 0x10082a5c4 */
    *(uint64_t *)(frame + 0x18f8) = 0x101a2a2e0;  /* 0x10082a5d0 */
    *(uint64_t *)(frame + 0x1918) = 0x101c25e78;  /* 0x10082a5d4 */
    *(uint64_t *)(frame + 0x1908) = 0x101c25e88;  /* 0x10082a5e0 */
    *(uint64_t *)(frame + 0x1e08) = 0x101a2a2e0;  /* 0x10082a5ec */
    *(uint64_t *)(frame + 0x1958) = 0x101c25e48;  /* 0x10082a5f0 */
    *(uint64_t *)(frame + 0x1944) = 0x1e221;  /* 0x10082a5f8 */
    *(uint64_t *)(frame + 0x1948) = 0x101a2a2e0;  /* 0x10082a600 */
    *(uint64_t *)(frame + 0x19f4) = 0x1e216;  /* 0x10082a604 */
    *(uint64_t *)(frame + 0x19a8) = 0x101a2a2e0;  /* 0x10082a608 */
    *(uint64_t *)(frame + 0x19a4) = 0x1e21b;  /* 0x10082a610 */
    *(uint64_t *)(frame + 0x1978) = 0x101a2a2e0;  /* 0x10082a614 */
    *(uint64_t *)(frame + 0x1974) = 0x1e2cc;  /* 0x10082a618 */
    *(uint64_t *)(frame + 0x1998) = 0x101c25e18;  /* 0x10082a624 */
    *(uint64_t *)(frame + 0x1988) = 0x101c25e28;  /* 0x10082a630 */
    *(uint64_t *)(frame + 0x19c4) = 0x1e219;  /* 0x10082a640 */
    *(uint64_t *)(frame + 0x19b8) = 0x101a2a2e0;  /* 0x10082a644 */
    *(uint64_t *)(frame + 0x19b4) = 0x1e2d0;  /* 0x10082a648 */
    *(uint64_t *)(frame + 0x19e8) = 0x101c25df8;  /* 0x10082a650 */
    *(uint64_t *)(frame + 0x19d8) = 0x101c25e08;  /* 0x10082a65c */
    *(uint64_t *)(frame + 0x19c8) = 0x101a2a2e0;  /* 0x10082a660 */
    *(uint64_t *)(frame + 0x1e04) = 0x1e1ce;  /* 0x10082a664 */
    *(uint64_t *)(frame + 0x1a08) = 0x101a2a2e0;  /* 0x10082a670 */
    *(uint64_t *)(frame + 0x1a04) = 0x1e2d0;  /* 0x10082a674 */
    *(uint64_t *)(frame + 0x19f8) = 0x101a2a2e0;  /* 0x10082a678 */
    *(uint64_t *)(frame + 0x1df8) = 0x101c25b48;  /* 0x10082a67c */
    *(uint64_t *)(frame + 0x1a18) = 0x101a2a2e0;  /* 0x10082a688 */
    *(uint64_t *)(frame + 0x1a14) = 0x1e214;  /* 0x10082a690 */
    *(uint64_t *)(frame + 0x1a38) = 0x101c25dd8;  /* 0x10082a69c */
    *(uint64_t *)(frame + 0x1a28) = 0x101c25de8;  /* 0x10082a6a8 */
    *(uint64_t *)(frame + 0x1de8) = 0x101c25b58;  /* 0x10082a6ac */
    *(uint64_t *)(frame + 0x1a54) = 0x1e210;  /* 0x10082a6b4 */
    *(uint64_t *)(frame + 0x1a48) = 0x101c25dc8;  /* 0x10082a6c0 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101c25b68;  /* 0x10082a6c4 */
    *(uint64_t *)(frame + 0x1a98) = 0x101c25d88;  /* 0x10082a6c8 */
    *(uint64_t *)(frame + 0x1a68) = 0x101c25db8;  /* 0x10082a6d4 */
    *(uint64_t *)(frame + 0x1a58) = 0x101a2a2e0;  /* 0x10082a6d8 */
    *(uint64_t *)(frame + 0x1a88) = 0x101c25d98;  /* 0x10082a6e4 */
    *(uint64_t *)(frame + 0x1a78) = 0x101c25da8;  /* 0x10082a6f0 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101c25b78;  /* 0x10082a6f4 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101a2a2e0;  /* 0x10082a700 */
    *(uint64_t *)(frame + 0x1aa4) = 0x1e20a;  /* 0x10082a708 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101c25d68;  /* 0x10082a714 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101c25d78;  /* 0x10082a720 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101c25d48;  /* 0x10082a72c */
    *(uint64_t *)(frame + 0x1ad8) = 0x101c25d58;  /* 0x10082a738 */
    *(uint64_t *)(frame + 0x1b08) = 0x101c25d28;  /* 0x10082a744 */
    *(uint64_t *)(frame + 0x1af8) = 0x101c25d38;  /* 0x10082a750 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101c25c98;  /* 0x10082a754 */
    *(uint64_t *)(frame + 0x1b24) = 0x1e200;  /* 0x10082a75c */
    *(uint64_t *)(frame + 0x1b18) = 0x101c25d18;  /* 0x10082a768 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101c25ca8;  /* 0x10082a76c */
    *(uint64_t *)(frame + 0x1b48) = 0x101c25cf8;  /* 0x10082a770 */
    *(uint64_t *)(frame + 0x1b38) = 0x101c25d08;  /* 0x10082a77c */
    *(uint64_t *)(frame + 0x1b28) = 0x101a2a2e0;  /* 0x10082a780 */
    *(uint64_t *)(frame + 0x1b88) = 0x101c25cc8;  /* 0x10082a78c */
    *(uint64_t *)(frame + 0x1b58) = 0x101a2a2e0;  /* 0x10082a790 */
    *(uint64_t *)(frame + 0x1b54) = 0x1e1fd;  /* 0x10082a798 */
    *(uint64_t *)(frame + 0x1b78) = 0x101c25cd8;  /* 0x10082a7a4 */
    *(uint64_t *)(frame + 0x1b68) = 0x101c25ce8;  /* 0x10082a7b0 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101a2a2e0;  /* 0x10082a7b4 */
    *(uint64_t *)(frame + 0x1ba4) = 0x1e1f7;  /* 0x10082a7bc */
    *(uint64_t *)(frame + 0x1b98) = 0x101c25cb8;  /* 0x10082a7c8 */
    *(uint64_t *)(frame + 0x1db8) = 0x101a2a2e0;  /* 0x10082a7cc */
    *(uint64_t *)(frame + 0x1c08) = 0x101a2a2e0;  /* 0x10082a7d0 */
    *(uint64_t *)(frame + 0x1c04) = 0x1e2d0;  /* 0x10082a7d4 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101a2a2e0;  /* 0x10082a7d8 */
    *(uint64_t *)(frame + 0x1bd4) = 0x1e1f3;  /* 0x10082a7e0 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101c25c78;  /* 0x10082a7ec */
    *(uint64_t *)(frame + 0x1be8) = 0x101c25c88;  /* 0x10082a7f8 */
    *(uint64_t *)(frame + 0x1c48) = 0x101a2a2e0;  /* 0x10082a7fc */
    *(uint64_t *)(frame + 0x1c44) = 0x1e1ec;  /* 0x10082a804 */
    *(uint64_t *)(frame + 0x1c18) = 0x101a2a2e0;  /* 0x10082a808 */
    *(uint64_t *)(frame + 0x1c14) = 0x1e1ef;  /* 0x10082a810 */
    *(uint64_t *)(frame + 0x1c38) = 0x101c25c58;  /* 0x10082a81c */
    *(uint64_t *)(frame + 0x1c28) = 0x101c25c68;  /* 0x10082a828 */
    *(uint64_t *)(frame + 0x1c68) = 0x101c25c48;  /* 0x10082a838 */
    *(uint64_t *)(frame + 0x1c58) = 0x101a2a2e0;  /* 0x10082a83c */
    *(uint64_t *)(frame + 0x1c54) = 0x1e2d0;  /* 0x10082a840 */
    *(uint64_t *)(frame + 0x1c88) = 0x101a2a2e0;  /* 0x10082a844 */
    *(uint64_t *)(frame + 0x1c84) = 0x1e1e8;  /* 0x10082a84c */
    *(uint64_t *)(frame + 0x1c78) = 0x101c25c38;  /* 0x10082a858 */
    *(uint64_t *)(frame + 0x1db4) = 0x1e1d4;  /* 0x10082a85c */
    *(uint64_t *)(frame + 0x1ca8) = 0x101c25c28;  /* 0x10082a868 */
    *(uint64_t *)(frame + 0x1c98) = 0x101a2a2e0;  /* 0x10082a86c */
    *(uint64_t *)(frame + 0x1c94) = 0x1e2d3;  /* 0x10082a870 */
    *(uint64_t *)(frame + 0x1cc4) = 0x1e1e4;  /* 0x10082a87c */
    *(uint64_t *)(frame + 0x1cb8) = 0x101c25c18;  /* 0x10082a888 */
    *(uint64_t *)(frame + 0x1cf4) = 0x1e1e1;  /* 0x10082a88c */
    *(uint64_t *)(frame + 0x1ce8) = 0x101c25bf8;  /* 0x10082a890 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101c25c08;  /* 0x10082a89c */
    *(uint64_t *)(frame + 0x1cc8) = 0x101a2a2e0;  /* 0x10082a8a0 */
    *(uint64_t *)(frame + 0x1da8) = 0x101c25b88;  /* 0x10082a8ac */
    *(uint64_t *)(frame + 0x1d08) = 0x101a2a2e0;  /* 0x10082a8b0 */
    *(uint64_t *)(frame + 0x1d04) = 0x1e2d3;  /* 0x10082a8b4 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101a2a2e0;  /* 0x10082a8b8 */
    *(uint64_t *)(frame + 0x1d48) = 0x101c25bc8;  /* 0x10082a8c4 */
    *(uint64_t *)(frame + 0x1d18) = 0x101a2a2e0;  /* 0x10082a8c8 */
    *(uint64_t *)(frame + 0x1d14) = 0x1e1df;  /* 0x10082a8d0 */
    *(uint64_t *)(frame + 0x1d38) = 0x101c25bd8;  /* 0x10082a8dc */
    *(uint64_t *)(frame + 0x1d28) = 0x101c25be8;  /* 0x10082a8e8 */
    *(uint64_t *)(frame + 0x1d68) = 0x101c25bb8;  /* 0x10082a8f4 */
    *(uint64_t *)(frame + 0x1d58) = 0x101a2a2e0;  /* 0x10082a8f8 */
    *(uint64_t *)(frame + 0x1d54) = 0x1e1db;  /* 0x10082a900 */
    *(uint64_t *)(frame + 0x1d88) = 0x101a2a2e0;  /* 0x10082a904 */
    *(uint64_t *)(frame + 0x1d84) = 0x1e1d7;  /* 0x10082a90c */
    *(uint64_t *)(frame + 0x1d78) = 0x101c25ba8;  /* 0x10082a918 */
    *(uint64_t *)(frame + 0x1d98) = 0x101c25b98;  /* 0x10082a924 */
    *(uint64_t *)(frame + 0x8b4) = 0x1e138;  /* 0x10082a92c */
    *(uint64_t *)(frame + 0x8a8) = 0x101a2a2e0;  /* 0x10082a930 */
    *(uint64_t *)(frame + 0x8a4) = 0x1e13b;  /* 0x10082a938 */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x10082a93c */
    *(uint64_t *)(frame + 0x894) = 0x1e13e;  /* 0x10082a944 */
    *(uint64_t *)(frame + 0x888) = 0x101a2a2e0;  /* 0x10082a948 */
    *(uint64_t *)(frame + 0x884) = 0x1e141;  /* 0x10082a950 */
    *(uint64_t *)(frame + 0x878) = 0x101a2a2e0;  /* 0x10082a954 */
    *(uint64_t *)(frame + 0x874) = 0x1e144;  /* 0x10082a95c */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x10082a960 */
    *(uint64_t *)(frame + 0x864) = 0x1e148;  /* 0x10082a968 */
    *(uint64_t *)(frame + 0x858) = 0x101a2a2e0;  /* 0x10082a96c */
    *(uint64_t *)(frame + 0x854) = 0x1e14b;  /* 0x10082a974 */
    *(uint64_t *)(frame + 0x848) = 0x101a2a2e0;  /* 0x10082a978 */
    *(uint64_t *)(frame + 0x844) = 0x1e14e;  /* 0x10082a980 */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x10082a984 */
    *(uint64_t *)(frame + 0x834) = 0x1e151;  /* 0x10082a98c */
    *(uint64_t *)(frame + 0x828) = 0x101a2a2e0;  /* 0x10082a990 */
    *(uint64_t *)(frame + 0x824) = 0x1e154;  /* 0x10082a998 */
    *(uint64_t *)(frame + 0x818) = 0x101a2a2e0;  /* 0x10082a99c */
    *(uint64_t *)(frame + 0x814) = 0x1e158;  /* 0x10082a9a4 */
    *(uint64_t *)(frame + 0x808) = 0x101a2a2e0;  /* 0x10082a9a8 */
    *(uint64_t *)(frame + 0x804) = 0x1e15b;  /* 0x10082a9b0 */
    *(uint64_t *)(frame + 0x7f8) = 0x101a2a2e0;  /* 0x10082a9b4 */
    *(uint64_t *)(frame + 0x7f4) = 0x1e15e;  /* 0x10082a9bc */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x10082a9c0 */
    *(uint64_t *)(frame + 0x7e4) = 0x1e161;  /* 0x10082a9c8 */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x10082a9cc */
    *(uint64_t *)(frame + 0x7d4) = 0x1e164;  /* 0x10082a9d4 */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x10082a9d8 */
    *(uint64_t *)(frame + 0x7c4) = 0x1e169;  /* 0x10082a9e0 */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x10082a9e4 */
    *(uint64_t *)(frame + 0x7b4) = 0x1e16c;  /* 0x10082a9ec */
    *(uint64_t *)(frame + 0x7a8) = 0x101a2a2e0;  /* 0x10082a9f0 */
    *(uint64_t *)(frame + 0x7a4) = 0x1e16f;  /* 0x10082a9f8 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x10082a9fc */
    *(uint64_t *)(frame + 0x794) = 0x1e173;  /* 0x10082aa04 */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x10082aa08 */
    *(uint64_t *)(frame + 0x784) = 0x1e179;  /* 0x10082aa10 */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x10082aa14 */
    *(uint64_t *)(frame + 0x774) = 0x1e17c;  /* 0x10082aa1c */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x10082aa20 */
    *(uint64_t *)(frame + 0x764) = 0x1e17f;  /* 0x10082aa28 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x10082aa2c */
    *(uint64_t *)(frame + 0x754) = 0x1e183;  /* 0x10082aa34 */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x10082aa38 */
    *(uint64_t *)(frame + 0x744) = 0x1e186;  /* 0x10082aa40 */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x10082aa44 */
    *(uint64_t *)(frame + 0x734) = 0x1e189;  /* 0x10082aa4c */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x10082aa50 */
    *(uint64_t *)(frame + 0x724) = 0x1e18f;  /* 0x10082aa58 */
    *(uint64_t *)(frame + 0x718) = 0x101a2a2e0;  /* 0x10082aa5c */
    *(uint64_t *)(frame + 0x714) = 0x1e193;  /* 0x10082aa64 */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x10082aa68 */
    *(uint64_t *)(frame + 0x704) = 0x1e196;  /* 0x10082aa70 */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x10082aa74 */
    *(uint64_t *)(frame + 0x6f4) = 0x1e199;  /* 0x10082aa7c */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x10082aa80 */
    *(uint64_t *)(frame + 0x6e4) = 0x1e19c;  /* 0x10082aa88 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x10082aa8c */
    *(uint64_t *)(frame + 0x6d4) = 0x1e19f;  /* 0x10082aa94 */
    *(uint64_t *)(frame + 0x6c8) = 0x101a2a2e0;  /* 0x10082aa98 */
    *(uint64_t *)(frame + 0x6c4) = 0x1e1a2;  /* 0x10082aaa0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x10082aaa4 */
    *(uint64_t *)(frame + 0x6b4) = 0x1e1a5;  /* 0x10082aaac */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x10082aab0 */
    *(uint64_t *)(frame + 0x6a4) = 0x1e1a8;  /* 0x10082aab8 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x10082aabc */
    *(uint64_t *)(frame + 0x694) = 0x1e1ab;  /* 0x10082aac4 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x10082aac8 */
    *(uint64_t *)(frame + 0x684) = 0x1e1b0;  /* 0x10082aad0 */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x10082aad4 */
    *(uint64_t *)(frame + 0x674) = 0x1e1b4;  /* 0x10082aadc */
    *(uint64_t *)(frame + 0x668) = 0x101a2a2e0;  /* 0x10082aae0 */
    *(uint64_t *)(frame + 0x664) = 0x1e1b7;  /* 0x10082aae8 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x10082aaec */
    *(uint64_t *)(frame + 0x654) = 0x1e1bc;  /* 0x10082aaf4 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x10082aaf8 */
    *(uint64_t *)(frame + 0x644) = 0x1e1bf;  /* 0x10082ab00 */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x10082ab04 */
    *(uint64_t *)(frame + 0x634) = 0x1e1c2;  /* 0x10082ab0c */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x10082ab10 */
    *(uint64_t *)(frame + 0x624) = 0x1e1c5;  /* 0x10082ab18 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x10082ab1c */
    *(uint64_t *)(frame + 0x614) = 0x1e1c9;  /* 0x10082ab24 */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x10082ab28 */
    *(uint64_t *)(frame + 0x604) = 0x1e1cc;  /* 0x10082ab30 */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x10082ab34 */
    *(uint64_t *)(frame + 0x5f4) = 0x1e1cf;  /* 0x10082ab3c */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x10082ab40 */
    *(uint64_t *)(frame + 0x5e4) = 0x1e1d2;  /* 0x10082ab48 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x10082ab4c */
    *(uint64_t *)(frame + 0x5d4) = 0x1e1d5;  /* 0x10082ab54 */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x10082ab58 */
    *(uint64_t *)(frame + 0x5c4) = 0x1e1d8;  /* 0x10082ab60 */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x10082ab64 */
    *(uint64_t *)(frame + 0x5b4) = 0x1e1dc;  /* 0x10082ab6c */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x10082ab70 */
    *(uint64_t *)(frame + 0x5a4) = 0x1e1e2;  /* 0x10082ab78 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x10082ab7c */
    *(uint64_t *)(frame + 0x594) = 0x1e1e5;  /* 0x10082ab84 */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x10082ab88 */
    *(uint64_t *)(frame + 0x584) = 0x1e1e9;  /* 0x10082ab90 */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x10082ab94 */
    *(uint64_t *)(frame + 0x574) = 0x1e1ed;  /* 0x10082ab9c */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x10082aba0 */
    *(uint64_t *)(frame + 0x564) = 0x1e1f1;  /* 0x10082aba8 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x10082abac */
    *(uint64_t *)(frame + 0x554) = 0x1e1f4;  /* 0x10082abb4 */
    *(uint64_t *)(frame + 0x548) = 0x101a2a2e0;  /* 0x10082abb8 */
    *(uint64_t *)(frame + 0x544) = 0x1e1f8;  /* 0x10082abc0 */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x10082abc4 */
    *(uint64_t *)(frame + 0x534) = 0x1e1fb;  /* 0x10082abcc */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x10082abd0 */
    *(uint64_t *)(frame + 0x524) = 0x1e1fe;  /* 0x10082abd8 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x10082abdc */
    *(uint64_t *)(frame + 0x514) = 0x1e201;  /* 0x10082abe4 */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x10082abe8 */
    *(uint64_t *)(frame + 0x504) = 0x1e204;  /* 0x10082abf0 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x10082abf4 */
    *(uint64_t *)(frame + 0x4f4) = 0x1e208;  /* 0x10082abfc */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x10082ac00 */
    *(uint64_t *)(frame + 0x4e4) = 0x1e20b;  /* 0x10082ac08 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x10082ac0c */
    *(uint64_t *)(frame + 0x4d4) = 0x1e20e;  /* 0x10082ac14 */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x10082ac18 */
    *(uint64_t *)(frame + 0x4c4) = 0x1e211;  /* 0x10082ac20 */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x10082ac24 */
    *(uint64_t *)(frame + 0x4b4) = 0x1e217;  /* 0x10082ac2c */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x10082ac30 */
    *(uint64_t *)(frame + 0x4a4) = 0x1e21c;  /* 0x10082ac38 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x10082ac3c */
    *(uint64_t *)(frame + 0x494) = 0x1e21f;  /* 0x10082ac44 */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x10082ac48 */
    *(uint64_t *)(frame + 0x484) = 0x1e222;  /* 0x10082ac50 */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x10082ac54 */
    *(uint64_t *)(frame + 0x474) = 0x1e225;  /* 0x10082ac5c */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x10082ac60 */
    *(uint64_t *)(frame + 0x464) = 0x1e228;  /* 0x10082ac68 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x10082ac6c */
    *(uint64_t *)(frame + 0x454) = 0x1e22b;  /* 0x10082ac74 */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x10082ac78 */
    *(uint64_t *)(frame + 0x444) = 0x1e22f;  /* 0x10082ac80 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x10082ac84 */
    *(uint64_t *)(frame + 0x434) = 0x1e232;  /* 0x10082ac8c */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x10082ac90 */
    *(uint64_t *)(frame + 0x424) = 0x1e235;  /* 0x10082ac98 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x10082ac9c */
    *(uint64_t *)(frame + 0x414) = 0x1e238;  /* 0x10082aca4 */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x10082aca8 */
    *(uint64_t *)(frame + 0x404) = 0x1e23b;  /* 0x10082acb0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x10082acb4 */
    *(uint64_t *)(frame + 0x3f4) = 0x1e23e;  /* 0x10082acbc */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x10082acc0 */
    *(uint64_t *)(frame + 0x3e4) = 0x1e241;  /* 0x10082acc8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x10082accc */
    *(uint64_t *)(frame + 0x3d4) = 0x1e248;  /* 0x10082acd4 */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x10082acd8 */
    *(uint64_t *)(frame + 0x3c4) = 0x1e24d;  /* 0x10082ace0 */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x10082ace4 */
    *(uint64_t *)(frame + 0x3b4) = 0x1e250;  /* 0x10082acec */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x10082acf0 */
    *(uint64_t *)(frame + 0x3a4) = 0x1e253;  /* 0x10082acf8 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x10082acfc */
    *(uint64_t *)(frame + 0x394) = 0x1e257;  /* 0x10082ad04 */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x10082ad08 */
    *(uint64_t *)(frame + 0x384) = 0x1e25a;  /* 0x10082ad10 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x10082ad14 */
    *(uint64_t *)(frame + 0x374) = 0x1e25f;  /* 0x10082ad1c */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x10082ad20 */
    *(uint64_t *)(frame + 0x364) = 0x1e263;  /* 0x10082ad28 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x10082ad2c */
    *(uint64_t *)(frame + 0x354) = 0x1e266;  /* 0x10082ad34 */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x10082ad38 */
    *(uint64_t *)(frame + 0x344) = 0x1e269;  /* 0x10082ad40 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x10082ad44 */
    *(uint64_t *)(frame + 0x334) = 0x1e26d;  /* 0x10082ad4c */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x10082ad50 */
    *(uint64_t *)(frame + 0x324) = 0x1e270;  /* 0x10082ad58 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x10082ad5c */
    *(uint64_t *)(frame + 0x314) = 0x1e273;  /* 0x10082ad64 */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x10082ad68 */
    *(uint64_t *)(frame + 0x304) = 0x1e276;  /* 0x10082ad70 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x10082ad74 */
    *(uint64_t *)(frame + 0x2f4) = 0x1e27a;  /* 0x10082ad7c */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x10082ad80 */
    *(uint64_t *)(frame + 0x2e4) = 0x1e27f;  /* 0x10082ad88 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x10082ad8c */
    *(uint64_t *)(frame + 0x2d4) = 0x1e282;  /* 0x10082ad94 */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x10082ad98 */
    *(uint64_t *)(frame + 0x2c4) = 0x1e288;  /* 0x10082ada0 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x10082ada4 */
    *(uint64_t *)(frame + 0x2b4) = 0x1e28c;  /* 0x10082adac */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x10082adb0 */
    *(uint64_t *)(frame + 0x2a4) = 0x1e28f;  /* 0x10082adb8 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x10082adbc */
    *(uint64_t *)(frame + 0x294) = 0x1e294;  /* 0x10082adc4 */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x10082adc8 */
    *(uint64_t *)(frame + 0x284) = 0x1e297;  /* 0x10082add0 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x10082add4 */
    *(uint64_t *)(frame + 0x274) = 0x1e29a;  /* 0x10082addc */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x10082ade0 */
    *(uint64_t *)(frame + 0x264) = 0x1e29d;  /* 0x10082ade8 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x10082adec */
    *(uint64_t *)(frame + 0x254) = 0x1e2a0;  /* 0x10082adf4 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x10082adf8 */
    *(uint64_t *)(frame + 0x244) = 0x1e2a3;  /* 0x10082ae00 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x10082ae04 */
    *(uint64_t *)(frame + 0x234) = 0x1e2a6;  /* 0x10082ae0c */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x10082ae10 */
    *(uint64_t *)(frame + 0x224) = 0x1e2a9;  /* 0x10082ae18 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x10082ae1c */
    *(uint64_t *)(frame + 0x214) = 0x1e2ad;  /* 0x10082ae24 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x10082ae28 */
    *(uint64_t *)(frame + 0x204) = 0x1e2b0;  /* 0x10082ae30 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x10082ae34 */
    *(uint64_t *)(frame + 0x1f4) = 0x1e2b3;  /* 0x10082ae3c */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x10082ae40 */
    *(uint64_t *)(frame + 0x1e4) = 0x1e2b6;  /* 0x10082ae48 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x10082ae4c */
    *(uint64_t *)(frame + 0x1d4) = 0x1e2b9;  /* 0x10082ae54 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x10082ae58 */
    *(uint64_t *)(frame + 0x1c4) = 0x1e2bc;  /* 0x10082ae60 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x10082ae64 */
    *(uint64_t *)(frame + 0x1b4) = 0x1e2c0;  /* 0x10082ae6c */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x10082ae70 */
    *(uint64_t *)(frame + 0x1a4) = 0x1e2c3;  /* 0x10082ae78 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x10082ae7c */
    *(uint64_t *)(frame + 0x194) = 0x1e2c6;  /* 0x10082ae84 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x10082ae88 */
    *(uint64_t *)(frame + 0x184) = 0x1e2c9;  /* 0x10082ae90 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x10082ae94 */
    *(uint64_t *)(frame + 0x174) = 0x1e2ce;  /* 0x10082ae9c */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x10082aea0 */
    *(uint64_t *)(frame + 0x164) = 0x1e2d1;  /* 0x10082aea8 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x10082aeac */
    *(uint64_t *)(frame + 0x154) = 0x1e2d6;  /* 0x10082aeb4 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x10082aeb8 */
    *(uint64_t *)(frame + 0x144) = 0x1e2d9;  /* 0x10082aec4 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x10082aec8 */
    *(uint64_t *)(frame + 0x134) = 0x1e2dc;  /* 0x10082aed0 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x10082aed4 */
    *(uint64_t *)(frame + 0x124) = 0x1e2df;  /* 0x10082aedc */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x10082aee0 */
    *(uint64_t *)(frame + 0x114) = 0x1e2e2;  /* 0x10082aee8 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x10082aeec */
    *(uint64_t *)(frame + 0x104) = 0x1e2e5;  /* 0x10082aef4 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x10082aef8 */
    *(uint64_t *)(frame + 0xf4) = 0x1e2e9;  /* 0x10082af00 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x10082af04 */
    *(uint64_t *)(frame + 0xe4) = 0x1e2f6;  /* 0x10082af10 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x10082af14 */
    *(uint64_t *)(frame + 0xd4) = 0x1e2f9;  /* 0x10082af20 */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x10082af24 */
    *(uint64_t *)(frame + 0xc4) = 0x1e2fc;  /* 0x10082af38 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x10082af3c */
    *(uint64_t *)(frame + 0xb4) = 0x1e2ff;  /* 0x10082af48 */
    goto *(0x8008ca140082af58);  /* unresolved indirect jump */  /* 0x10082af50 */
    uint64_t v10_af98 = (0xbd922c41 & ~ 0xa2632f59) | 0x2610318 ^ (0xbd922c41 & ~ 0x1cfe436f) | 0x6c432e | ~ (0xa2632f59 | ~ 0x1cfe436f) | 0x4c22c58f;  /* 0x10082af98 */
    *(uint64_t *)(frame + 0x2b4) = ((v10_af98 * 0x4487193b) ^ 0x8784aca0 > 0x2c6c7ef3 ? 1 : 0);  /* 0x10082afc8 */
    if (((v10_af98 * 0x4487193b) ^ 0x8784aca0 > 0x2c6c7ef3 ) goto L_10082afdc;  /* 0x10082afd8 */
    goto L_10082af58;  /* 0x10082afd8 */
    *(uint64_t *)(frame + 0x294) = 0;  /* 0x10082afdc */
    goto *(0x8008ca140082aff4);  /* unresolved indirect jump */  /* 0x10082aff0 */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x10082aff4 */
    goto *(0x8008ca140082b008);  /* unresolved indirect jump */  /* 0x10082b004 */
    *(uint64_t *)(frame + 0x264) = 0x1;  /* 0x10082b010 */
    goto L_10082b024;  /* dispatch[1] */  /* 0x10082b020 */
    uint64_t v10_b05c = (0x9adf55c3 & ~ 0x69373bf8) | (0x69373bf8 & ~ 0x9adf55c3) ^ 0x20422381 & (0x9adf55c3 & ~ 0x69373bf8) | (0x69373bf8 & ~ 0x9adf55c3);  /* 0x10082b05c */
    *(uint64_t *)(frame + 0x254) = ((v10_b05c | 0x4abcd074) * 0x1a808772 > 0x2dbdd052 ? 1 : 0);  /* 0x10082b088 */
    if (((v10_b05c | 0x4abcd074) * 0x1a808772 > 0x2dbdd052 ) goto L_10082b0bc;  /* 0x10082b0b8 */
    goto L_10082b0bc;  /* 0x10082b0b8 */
    *(uint64_t *)(frame + 0x244) = 0x1;  /* 0x10082b0f8 */
    goto L_10082b10c;  /* dispatch[1] */  /* 0x10082b108 */
    *(uint64_t *)(frame + 0x3224) = 0x0;  /* 0x10082b17c */
    goto L_1008318ec;  /* dispatch[0] */  /* 0x10082b19c */
    /* 0x10082b1a4: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x1a24) = 0x1;  /* 0x10082b1ac */
    /* ldr x9, [x22 + 0x18f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082b1bc */
    *(uint64_t *)(frame + 0x1964) = 0;  /* 0x10082b1c0 */
    /* ldr x8, [x22 + 0x1830] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082b1d0 */
    *(uint64_t *)(frame + 0x1954) = 0;  /* 0x10082b1d4 */
    /* ldr x8, [x22 + 0x1820] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082b1e4 */
    *(uint64_t *)(frame + 0x1934) = 0x0;  /* 0x10082b224 */
    *(uint64_t *)(frame + 0x1924) = 0x1;  /* 0x10082b22c */
    /* ldr x9, [x22 + 0x17f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082b23c */
    uint64_t t_b248 = sub_1001b04a0(x28 + 0x112, 0x91, 0x101c25b78, 0x101c25c98, 0x1e2be, frame + 0x138);  /* 0x10082b248 */
    uint64_t t_b250 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b248);  /* 0x10082b250 */
    uint64_t v9_b29c = (0x46799b1d & ~ 0x2683f85d) | 0xf7bf32c6 + 0x42aac480 & ~ 0xf80848ad * (0x46799b1d & ~ 0x2683f85d) | 0xf7bf32c6 + 0x42aac480 & 0xf80848ad;  /* 0x10082b29c */
    uint64_t v8_b2b0 = (0x46799b1d & ~ 0x2683f85d) | 0xf7bf32c6 + 0x42aac480 | 0x7f7b752 madd (0x46799b1d & ~ 0x2683f85d) | 0xf7bf32c6 + 0x42aac480 & 0x7f7b752;  /* 0x10082b2b0 */
    *(uint64_t *)(frame + 0x1914) = (v8_b2b0 != 0xc7949ca2 ? 1 : 0);  /* 0x10082b2c4 */
    uint64_t v16_b320 = (0xed410429 & ~ (0xd3a54cf8 | ~ 0xe73ca042 + 0xe73ca042) + 0x1) | (0xd3a54cf8 | ~ 0xe73ca042 + 0xe73ca042) + 0x1 & 0x12befbd6;  /* 0x10082b320 */
    *(uint64_t *)(frame + 0x1904) = ((v16_b320 ^ 0x7cfe043a) + 0xf5b0915e < 0xf2a449c6 ? 1 : 0);  /* 0x10082b334 */
    /* ldr x17, [x22 + 0x17d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v16_b320 ^ 0x7cfe043a) + 0xf5b0915e < 0xf2a449c6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b344 */
    *(uint64_t *)(frame + 0x18e4) = 0x1;  /* 0x10082b364 */
    *(uint64_t *)(frame + 0x18d4) = 0x1;  /* 0x10082b3b8 */
    /* ldr x16, [x22 + 0x17a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082b3c8 */
    id r_b3d8 = objc_msgSend(*(uint64_t *)(frame + 0xa8), x21);  /* 0x10082b3d8 */
    uint64_t t_b3e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b3d8);  /* 0x10082b3e0 */
    *(uint64_t *)(frame + 0x18c4) = 0;  /* 0x10082b3f8 */
    uint64_t v16_b454 = (0x3979ed0c & ~ 0xec8fcef2) | 0xc48602f2 ^ (0x3979ed0c & ~ 0x3d9208a0) | 0x48200a0 | ~ (0xec8fcef2 | ~ 0x3d9208a0) ^ 0xa820c830;  /* 0x10082b454 */
    *(uint64_t *)(frame + 0x18b4) = ((v16_b454 & 0xa86cca74) + 0x7ab5af31 < 0xe5f84336 ? 1 : 0);  /* 0x10082b468 */
    /* ldr x17, [x22 + 0x1780] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v16_b454 & 0xa86cca74) + 0x7ab5af31 < 0xe5f84336 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b478 */
    _objc_release(t_b250);  /* 0x10082b480 */
    /* 0x10082b4b4: umull x10, w10, w11 */
    /* ldr x11, [x22 + 0x1750] (untracked base) */
    *(uint64_t *)(frame + 0x1884) = ((0x6dcf368a & ~ 0x83bb5f2b) >> 0x3f | 0x3b698598 + 0xdb84bcec < 0x857451f0 ? 1 : 0);  /* 0x10082b4f8 */
    goto *(*(uint64_t *)(x0 + ((0x6dcf368a & ~ 0x83bb5f2b) >> 0x3f | 0x3b698598 + 0xdb84bcec < 0x857451f0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b51c */
    *(uint64_t *)(frame + 0x1874) = ((0x509a37b5 / 0x88757414) | 0x94db33d3 madd (0x509a37b5 / 0x88757414) & 0x94db33d3 + 0x3d279998 > 0xf76390b2 ? 1 : 0);  /* 0x10082b558 */
    /* ldr x16, [x22 + 0x1740] (untracked base) */
    uint64_t v15_b560 = *(uint64_t *)(x0 + ((0x509a37b5 / 0x88757414) | 0x94db33d3 madd (0x509a37b5 / 0x88757414) & 0x94db33d3 + 0x3d279998 > 0xf76390b2 ? 1 : 0));  /* 0x10082b560 */
    goto *(v15_b560);  /* unresolved indirect jump */  /* 0x10082b568 */
    id r_b570 = objc_msgSend(0x4008000000000216, x23);  /* 0x10082b570 */
    uint64_t v10_b5b0 = (0x65e4b20f | ~ 0x6b84560a) | ~ (0x6b84560a | ~ 0x65e4b20f) & 0x4d6bff51 * (0xb29400ae & ~ (0x65e4b20f | ~ 0x6b84560a) | ~ (0x6b84560a | ~ 0x65e4b20f));  /* 0x10082b5b0 */
    uint64_t v8_b5bc = (0x65e4b20f | ~ 0x6b84560a) | ~ (0x6b84560a | ~ 0x65e4b20f) | 0xb29400ae madd (0x65e4b20f | ~ 0x6b84560a) | ~ (0x6b84560a | ~ 0x65e4b20f) & 0xb29400ae;  /* 0x10082b5bc */
    *(uint64_t *)(frame + 0x1864) = ((0x160f131 & ~ v8_b5bc) | (v8_b5bc & 0xfe9f0ece) + 0xf73cb417 < 0x792afec2 ? 1 : 0);  /* 0x10082b5f8 */
    *(uint64_t *)(frame + 0x1854) = 0x1;  /* 0x10082b600 */
    /* ldr x9, [x22 + 0x1720] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082b610 */
    id r_b61c = objc_msgSend(t_b3e0, x20);  /* 0x10082b61c */
    *(uint64_t *)(frame + 0x1844) = 0x0;  /* 0x10082b670 */
    *(uint64_t *)(frame + 0x1834) = 0;  /* 0x10082b674 */
    /* ldr x8, [x22 + 0x1700] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082b684 */
    *(uint64_t *)(frame + 0x1824) = r_b61c;  /* 0x10082b68c */
    /* ldr x8, [x22 + 0x16f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + r_b61c));  /* unresolved indirect jump */  /* 0x10082b69c */
    *(uint64_t *)(frame + 0x1814) = 0x1;  /* 0x10082b6a4 */
    /* ldr x8, [x22 + 0x16e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082b6e4 */
    *(uint64_t *)(frame + 0x1804) = ((0x2d40dac1 | ~ 0x6e72a06c) & 0x6f72faed ^ 0x3360ae8a madd 0x7d263fc3 > 0x465985c ? 1 : 0);  /* 0x10082b710 */
    /* ldr x15, [x22 + 0x16d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x2d40dac1 | ~ 0x6e72a06c) & 0x6f72faed ^ 0x3360ae8a madd 0x7d263fc3 > 0x465985c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b720 */
    uint64_t v8_b764 = (0x790341e1 & ~ (0x3552f411 & ~ 0x58a5abb5 - 0x3552f411 + 0x6df75fa4)) + (0x790341e1 & ~ (0x3552f411 & ~ 0x58a5abb5 - 0x3552f411 + 0x6df75fa4)) ^ 0x713cc9dd;  /* 0x10082b764 */
    uint64_t v8_b784 = ((v8_b764 - (0x713cc9dd & ~ (0x790341e1 & ~ (0x3552f411 & ~ 0x58a5abb5 - 0x3552f411 + 0x6df75fa4)))) * 0x8dd10f0b == 0x30593bda ? 1 : 0);  /* 0x10082b784 */
    *(uint64_t *)(frame + 0x17e4) = v8_b784;  /* 0x10082b788 */
    *(uint64_t *)(frame + 0x17d4) = 0x1;  /* 0x10082b7c8 */
    /* ldr x14, [x22 + 0x16a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082b7d8 */
    [t_b3e0 count:r_b570];  /* 0x10082b7e0 */
    uint64_t v8_b824 = (0xd5f03a19 / 0xab82fa1) | 0x73d46df0 & ~ (0xd5f03a19 / 0xab82fa1) ^ 0x73d46df0 & 0x3fff3fff | (0xd5f03a19 / 0xab82fa1) | 0x73d46df0 & ~ (0xd5f03a19 / 0xab82fa1) ^ 0x73d46df0 & 0xc000c000 | 0x32f43fde;  /* 0x10082b824 */
    /* ldr x8, [x22 + 0x1690] (untracked base) */
    *(uint64_t *)(frame + 0x17c4) = (v8_b824 > 0x3c77f54f ? 1 : 0);  /* 0x10082b850 */
    goto *(*(uint64_t *)(x0 + (v8_b824 > 0x3c77f54f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b878 */
    uint64_t v15_b89c = (0x8bca3113 / 0x5b8968cd) + 0xa4ff58dd ^ 0x43b2722a + (0x8bca3113 / 0x5b8968cd) + 0xa4ff58dd ^ 0x4480154 | 0xf915ac8b + 0x1;  /* 0x10082b89c */
    *(uint64_t *)(frame + 0x17b4) = (v15_b89c > 0xd9afed52 ? 1 : 0);  /* 0x10082b8a8 */
    /* ldr x16, [x22 + 0x1680] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v15_b89c > 0xd9afed52 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b8b8 */
    *(uint64_t *)(frame + 0x1794) = ((0x92d9ea2a & ~ 0x10d676) | ~ 0x92d9fe7e + 0x570e93f ^ 0x631acc3e + 0xef22fea4 < 0xd82c6e53 ? 1 : 0);  /* 0x10082b914 */
    /* 0x10082b950: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1784) = ((0xe156ff49 / 0xd6157d3b) * 0x9011fecf >> 0x3b + 0xc52d5616 < 0x716219f ? 1 : 0);  /* 0x10082b964 */
    /* ldr x15, [x22 + 0x1650] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xe156ff49 / 0xd6157d3b) * 0x9011fecf >> 0x3b + 0xc52d5616 < 0x716219f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b974 */
    *(uint64_t *)(frame + 0x1774) = (0 == 0x1 ? 1 : 0);  /* 0x10082b984 */
    /* ldr x9, [x22 + 0x1640] (untracked base) */
    goto *(*(uint64_t *)(x0 + (0 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082b994 */
    *(uint64_t *)(frame + 0x16d4) = ((0x9f1c42f9 / 0x1d3bf40c) + (0x9f1c42f9 / 0x1d3bf40c) & 0xc3de6513 - 0xc3de6513 madd 0xd108282e < 0x2dbf217b ? 1 : 0);  /* 0x10082b9fc */
    /* ldr x12, [x22 + 0x15a0] (untracked base) */
    uint64_t v15_ba04 = *(uint64_t *)(x0 + ((0x9f1c42f9 / 0x1d3bf40c) + (0x9f1c42f9 / 0x1d3bf40c) & 0xc3de6513 - 0xc3de6513 madd 0xd108282e < 0x2dbf217b ? 1 : 0));  /* 0x10082ba04 */
    goto *(v15_ba04);  /* unresolved indirect jump */  /* 0x10082ba2c */
    *(uint64_t *)(frame + 0x16c4) = ((0x28487b6e & ~ 0xf63fb2c - 0x28487b6e + 0x272b8042) < 0xed3691a9 ? 1 : 0);  /* 0x10082ba6c */
    /* ldr x16, [x22 + 0x1590] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x28487b6e & ~ 0xf63fb2c - 0x28487b6e + 0x272b8042) < 0xed3691a9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082ba7c */
    *(uint64_t *)(frame + 0x16a4) = 0x1;  /* 0x10082ba8c */
    *(uint64_t *)(frame + 0x1694) = 0x0;  /* 0x10082baec */
    /* ldr x16, [x22 + 0x1560] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10082bafc */
    id r_bb04 = [t_b3e0 firstObject:r_b570];  /* 0x10082bb04 */
    uint64_t t_bb0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bb04);  /* 0x10082bb0c */
    *(uint64_t *)(frame + 0x1684) = 0x0;  /* 0x10082bb94 */
    /* 0x10082bbc4: umull x15, w15, w12 */
    uint64_t v15_bbf0 = ((0xb225e416 / 0xefa6d3d1) >> 0x3d | 0xf3148835 madd (0xb225e416 / 0xefa6d3d1) >> 0x3d & 0xf3148835 + 0x58a0a3a6 > 0x1807f15e ? 1 : 0);  /* 0x10082bbf0 */
    *(uint64_t *)(frame + 0x1674) = v15_bbf0;  /* 0x10082bbf4 */
    /* ldr x16, [x22 + 0x1540] (untracked base) */
    goto *(*(uint64_t *)(x0 + v15_bbf0));  /* unresolved indirect jump */  /* 0x10082bc04 */
    /* 0x10082bc44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1644) = 0x1;  /* 0x10082bc74 */
    *(uint64_t *)(frame + 0x1634) = 0x1;  /* 0x10082bcd4 */
    /* ldr x15, [x22 + 0x1500] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082bce4 */
    id r_bcec = objc_msgSend(0x4008000000000214, x23);  /* 0x10082bcec */
    *(uint64_t *)(frame + 0x1624) = 0x0;  /* 0x10082bd70 */
    *(uint64_t *)(frame + 0x1614) = 0x1;  /* 0x10082bde0 */
    /* ldr x17, [x22 + 0x14e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082bdf0 */
    id r_bdfc = objc_msgSend(t_bb0c, x20);  /* 0x10082bdfc */
    *(uint64_t *)(frame + 0x1604) = r_bdfc;  /* 0x10082be04 */
    /* ldr x8, [x22 + 0x14d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + r_bdfc));  /* unresolved indirect jump */  /* 0x10082be14 */
    /* 0x10082be50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1574) = 0x1;  /* 0x10082be74 */
    /* ldr x9, [x22 + 0x1440] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082bec0 */
    uint64_t v15_beec = (0x9d895ed8 | ~ (0xeaae1c04 & ~ 0x4675a3b3 - 0xeaae1c04 + 0xacdbbfb7)) + (0x9d895ed8 | ~ (0xeaae1c04 & ~ 0x4675a3b3 - 0xeaae1c04 + 0xacdbbfb7)) ^ 0x800f34ea;  /* 0x10082beec */
    uint64_t v15_befc = ((v15_beec - (0x62022 & ~ (0x9d895ed8 | ~ (0xeaae1c04 & ~ 0x4675a3b3 - 0xeaae1c04 + 0xacdbbfb7)))) * 0xf5c3a57b < 0x1a67b6f3 ? 1 : 0);  /* 0x10082befc */
    *(uint64_t *)(frame + 0x1564) = v15_befc;  /* 0x10082bf00 */
    /* ldr x16, [x22 + 0x1430] (untracked base) */
    goto *(*(uint64_t *)(x0 + v15_befc));  /* unresolved indirect jump */  /* 0x10082bf10 */
    *(uint64_t *)(frame + 0x1544) = 0x1;  /* 0x10082bf48 */
    *(uint64_t *)(frame + 0x1534) = 0x1;  /* 0x10082bfc4 */
    /* ldr x17, [x22 + 0x1400] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082bfd4 */
    [t_bb0c uppercaseString:r_bcec];  /* 0x10082bfe4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10082bfec */
    *(uint64_t *)(frame + 0x1514) = 0x1;  /* 0x10082bff4 */
    *(uint64_t *)(frame + 0x1504) = 0;  /* 0x10082bff8 */
    /* ldr x8, [x22 + 0x13d0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c008 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x10082c00c */
    id r_c014 = objc_msgSend(0, x20);  /* 0x10082c014 */
    *(uint64_t *)(frame + 0x14f4) = 0x1;  /* 0x10082c088 */
    /* ldr x9, [x22 + 0x13c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082c0c0 */
    /* 0x10082c0d8: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x14e4) = 0x1;  /* 0x10082c0f0 */
    /* ldr x15, [x22 + 0x13b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082c100 */
    *(uint64_t *)(frame + 0x14c4) = ((0x8724005d / 0x61e0f105) ^ 0x8001b18 | 0x72012084 & 0x7aa13fde > 0x5dfc5c27 ? 1 : 0);  /* 0x10082c158 */
    *(uint64_t *)(frame + 0x14b4) = ((0xce23fb61 & ~ 0xde02fb70 - 0xce23fb61 + 0x10210011) > 0x9d7d15ad ? 1 : 0);  /* 0x10082c1ac */
    /* ldr x15, [x22 + 0x1380] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xce23fb61 & ~ 0xde02fb70 - 0xce23fb61 + 0x10210011) > 0x9d7d15ad ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c1bc */
    *(uint64_t *)(frame + 0x14a4) = (r_c014 == 0x19 ? 1 : 0);  /* 0x10082c1c8 */
    /* ldr x9, [x22 + 0x1370] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_c014 == 0x19 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c1dc */
    *(uint64_t *)(frame + 0x1494) = 0x1;  /* 0x10082c1e4 */
    /* ldr x8, [x22 + 0x1360] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082c220 */
    *(uint64_t *)(frame + 0x1484) = ((0xf46baf24 & ~ 0xb3a1f47e) | (0xb3a1f47e & ~ 0xf46baf24) + 0xd9570155 & 0x12255ce8 * 0x7c55a03d > 0xc521ad19 ? 1 : 0);  /* 0x10082c24c */
    /* ldr x15, [x22 + 0x1350] (untracked base) */
    uint64_t v14_c254 = *(uint64_t *)(x0 + ((0xf46baf24 & ~ 0xb3a1f47e) | (0xb3a1f47e & ~ 0xf46baf24) + 0xd9570155 & 0x12255ce8 * 0x7c55a03d > 0xc521ad19 ? 1 : 0));  /* 0x10082c254 */
    goto *(v14_c254);  /* unresolved indirect jump */  /* 0x10082c25c */
    [0 characterAtIndex:0x8];  /* 0x10082c268 */
    *(uint64_t *)(frame + 0x1464) = 0x1;  /* 0x10082c278 */
    /* ldr x11, [x22 + 0x1330] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082c2b0 */
    /* 0x10082c2ec: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x1454) = 0x0;  /* 0x10082c300 */
    /* ldr x16, [x22 + 0x1320] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10082c310 */
    *(uint64_t *)(frame + 0x1434) = (0 == 0x2d ? 1 : 0);  /* 0x10082c31c */
    /* ldr x9, [x22 + 0x1300] (untracked base) */
    *(uint64_t *)(frame + 0x88) = 0x1;  /* 0x10082c32c */
    goto *(*(uint64_t *)(x0 + (0 == 0x2d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c334 */
    id r_c340 = objc_msgSend(0, *(uint64_t *)(frame + 0x40));  /* 0x10082c340 */
    *(uint64_t *)(frame + 0x1424) = 0;  /* 0x10082c34c */
    /* ldr x10, [x22 + 0x12f0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c37c */
    *(uint64_t *)(frame + 0x1414) = ((0x1000400 | ~ 0x31593fe2) | 0xe03b105a ^ 0xc0643224 & (0x1000400 | ~ 0x31593fe2) | 0xe03b105a < 0x73134bfa ? 1 : 0);  /* 0x10082c3ac */
    /* ldr x15, [x22 + 0x12e0] (untracked base) */
    uint64_t v14_c3b4 = *(uint64_t *)(x0 + ((0x1000400 | ~ 0x31593fe2) | 0xe03b105a ^ 0xc0643224 & (0x1000400 | ~ 0x31593fe2) | 0xe03b105a < 0x73134bfa ? 1 : 0));  /* 0x10082c3b4 */
    goto *(v14_c3b4);  /* unresolved indirect jump */  /* 0x10082c3bc */
    uint64_t v8_c414 = (0x1cec5ca3 & ~ 0xd5feb77b - 0xc112a358) + 0x70ff9d41 - (0x1cec5ca3 & ~ 0xd5feb77b - 0xc112a358) & 0x70ff9d41 | 0x27134098;  /* 0x10082c414 */
    *(uint64_t *)(frame + 0x13f4) = (v8_c414 < 0x7f225699 ? 1 : 0);  /* 0x10082c428 */
    *(uint64_t *)(frame + 0x13e4) = 0x1;  /* 0x10082c470 */
    /* ldr x15, [x22 + 0x12b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082c480 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x10082c488 */
    *(uint64_t *)(frame + 0x13d4) = (r_c340 == 0x28 ? 1 : 0);  /* 0x10082c494 */
    /* ldr x9, [x22 + 0x12a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_c340 == 0x28 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c4a4 */
    *(uint64_t *)(frame + 0x80) = @selector(characterAtIndex:);  /* 0x10082c4d8 */
L_10082c4e8:;
    *(uint64_t *)(frame + 0x1354) = 0x1;  /* 0x10082c578 */
    *(uint64_t *)(frame + 0x1344) = 0x1;  /* 0x10082c57c */
    /* ldr x8, [x22 + 0x1210] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082c58c */
    id r_c594 = objc_msgSend(0, *(uint64_t *)(frame + 0x40));  /* 0x10082c594 */
    *(uint64_t *)(frame + 0x1334) = 0x1;  /* 0x10082c598 */
    /* ldr x8, [x22 + 0x1200] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082c5a8 */
    *(uint64_t *)(frame + 0x1324) = 0;  /* 0x10082c5ac */
    /* ldr x8, [x22 + 0x11f0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c5bc */
    *(uint64_t *)(frame + 0x1304) = (0x0 < r_c594 ? 1 : 0);  /* 0x10082c5c8 */
    /* ldr x9, [x22 + 0x11d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (0x0 < r_c594 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c5d8 */
    /* 0x10082c608: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12b4) = 0x1;  /* 0x10082c640 */
    /* ldr x9, [x22 + 0x1180] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082c668 */
    *(uint64_t *)(frame + 0x12a4) = 0x1;  /* 0x10082c684 */
    /* ldr x9, [x22 + 0x1170] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082c694 */
    *(uint64_t *)(frame + 0x1284) = 0;  /* 0x10082c698 */
    /* ldr x8, [x22 + 0x1150] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c6e8 */
    uint64_t v8_c714 = (0x5a1183d & ~ 0xb1b97315d15aed1) | 0x5814a6c0 ^ 0x54983f18 | 0x51112601 ^ 0xd6ec35b3 & (0x5a1183d & ~ 0xb1b97315d15aed1) | 0x5814a6c0 ^ 0x54983f18 | 0x51112601;  /* 0x10082c714 */
    *(uint64_t *)(frame + 0x1274) = (v8_c714 == 0xb047e48c ? 1 : 0);  /* 0x10082c728 */
    /* ldr x10, [x22 + 0x1140] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_c714 == 0xb047e48c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c738 */
    *(uint64_t *)(frame + 0x1254) = 0x1;  /* 0x10082c784 */
    uint64_t v10_c7d8 = 0xb45a62b & ~ (0xe31e0671 & ~ 0x934f26c5) | 0x10412084 ^ (0xe31e0671 & ~ 0x2c00e612) | 0xc00e002 | ~ (0x934f26c5 | ~ 0x2c00e612);  /* 0x10082c7d8 */
    uint64_t v9_c7dc = 0xb45a62b | ~ (0xe31e0671 & ~ 0x934f26c5) | 0x10412084 ^ (0xe31e0671 & ~ 0x2c00e612) | 0xc00e002 | ~ (0x934f26c5 | ~ 0x2c00e612);  /* 0x10082c7dc */
    uint64_t v9_c808 = ((v10_c7d8 | ~ v9_c7dc) + 0xd316f150 | 0x37239ec8 madd (v10_c7d8 | ~ v9_c7dc) + 0xd316f150 & 0x37239ec8 < 0xbf54a040 ? 1 : 0);  /* 0x10082c808 */
    *(uint64_t *)(frame + 0x1244) = v9_c808;  /* 0x10082c80c */
    /* ldr x10, [x22 + 0x1110] (untracked base) */
    goto *(*(uint64_t *)(x0 + v9_c808));  /* unresolved indirect jump */  /* 0x10082c81c */
    *(uint64_t *)(frame + 0x1234) = 0;  /* 0x10082c820 */
    /* ldr x9, [x22 + 0x1100] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0));  /* unresolved indirect jump */  /* 0x10082c830 */
    /* 0x10082c850: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1224) = ((0x409aad01 & ~ 0x409aad02 - 0x409aad01 + 0x3) == 0xe68bdc5d ? 1 : 0);  /* 0x10082c880 */
    *(uint64_t *)(frame + 0x1214) = 0;  /* 0x10082c88c */
    /* ldr x8, [x22 + 0x10e0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c89c */
    [0 characterAtIndex:0x0];  /* 0x10082c8ac */
    *(uint64_t *)(frame + 0x1204) = 0;  /* 0x10082c8b0 */
    /* ldr x8, [x22 + 0x10d0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082c904 */
    uint64_t v9_c930 = (0x159e9a78 & ~ 0xdefec15d) & 0xb99071c4 | (0x466f8e3b & ~ (0x159e9a78 & ~ 0xdefec15d)) ^ 0x83955cc9 | 0x781e7b86 & ~ (0x159e9a78 & ~ 0xdefec15d) & 0xb99071c4 | (0x466f8e3b & ~ (0x159e9a78 & ~ 0xdefec15d)) ^ 0x83955cc9 ^ 0x781e7b86;  /* 0x10082c930 */
    *(uint64_t *)(frame + 0x11f4) = ((v9_c930 & 0x555bb992) > 0x36a9dc5e ? 1 : 0);  /* 0x10082c940 */
    /* ldr x10, [x22 + 0x10c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_c930 & 0x555bb992) > 0x36a9dc5e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082c950 */
    uint64_t v10_c9b4 = ((0x664e0002 & ~ 0xb93a8ef9 - 0x1930aaf9) & 0x2b6d0c28 + (0x664e0002 & ~ 0xb93a8ef9 - 0x1930aaf9) | 0x2b6d0c28 != 0xe6229768 ? 1 : 0);  /* 0x10082c9b4 */
    *(uint64_t *)(frame + 0x11d4) = v10_c9b4;  /* 0x10082c9b8 */
    /* ldr x11, [x22 + 0x10a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + v10_c9b4));  /* unresolved indirect jump */  /* 0x10082c9e8 */
    /* 0x10082ca20: ccmp w10, #6, #0, hs */
    *(uint64_t *)(frame + 0x11c4) = ((0xf52a8a78 & ~ 0x4a45829e - 0x1b499935e) | 0xd6cc1890 + 0x7acbb8f8 > 0x3eb0d5f9 ? 1 : 0);  /* 0x10082ca28 */
    /* ldr x11, [x22 + 0x1090] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xf52a8a78 & ~ 0x4a45829e - 0x1b499935e) | 0xd6cc1890 + 0x7acbb8f8 > 0x3eb0d5f9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082ca38 */
    *(uint64_t *)(frame + 0x11a4) = 0x1;  /* 0x10082ca3c */
    uint64_t v8_caac = (0xbfee8cef & ~ 0xffffffffeed69abd - 0x40101210) + 0x59dc3b5a & 0xe8641b87 - (0x179be478 & ~ (0xbfee8cef & ~ 0xffffffffeed69abd - 0x40101210) + 0x59dc3b5a);  /* 0x10082caac */
    *(uint64_t *)(frame + 0x1194) = (v8_caac > 0xe4a11c3c ? 1 : 0);  /* 0x10082cab8 */
    /* ldr x9, [x22 + 0x1060] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_caac > 0xe4a11c3c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082cac8 */
    *(uint64_t *)(frame + 0x1184) = ((0 & 0xffd0) + (0 | (-48)) & 0xffff < 0xa ? 1 : 0);  /* 0x10082cad0 */
    /* ldr x8, [x22 + 0x1050] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0 & 0xffd0) + (0 | (-48)) & 0xffff < 0xa ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082cae0 */
    *(uint64_t *)(frame + 0x1134) = ((0xc24aafd3 & ~ 0x61799f14 - 0x1657de09a) & 0x91f4dfc9 + 0x84636131 > 0xa1b1b727 ? 1 : 0);  /* 0x10082cb2c */
    /* ldr x9, [x22 + 0x1000] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xc24aafd3 & ~ 0x61799f14 - 0x1657de09a) & 0x91f4dfc9 + 0x84636131 > 0xa1b1b727 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082cb3c */
    *(uint64_t *)(frame + 0x1124) = 0x1;  /* 0x10082cb40 */
    /* ldr x8, [x22 + 0xff0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10082cb50 */
    /* 0x10082cba0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1104) = 0x0;  /* 0x10082cbc4 */
    *(uint64_t *)(frame + 0x10f4) = ((0xdeb8bd45 & ~ 0x175fc9d65) | 0x21440020 != 0x12f40489 ? 1 : 0);  /* 0x10082cc14 */
    /* ldr x9, [x22 + 0xfc0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xdeb8bd45 & ~ 0x175fc9d65) | 0x21440020 != 0x12f40489 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082cc24 */
    goto L_10082c4e8;  /* 0x10082cc2c */
L_10082cc30:;
    *(uint64_t *)(frame + 0x10d4) = 0;  /* 0x10082cc30 */
    /* ldr x8, [x22 + 0xfa0] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082cc44 */
    _objc_retain(0);  /* 0x10082cc48 */
    _objc_retain(0);  /* 0x10082cc7c */
    *(uint64_t *)(frame + 0x10c4) = 0x1;  /* 0x10082cc80 */
    /* ldr x8, [x22 + 0xf90] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10082cc90 */
    *(uint64_t *)(frame + 0x10a4) = 0x1;  /* 0x10082cd04 */
    *(uint64_t *)(frame + 0x1094) = 0;  /* 0x10082cd08 */
    /* ldr x8, [x22 + 0xf60] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082cd18 */
    *(uint64_t *)(frame + 0x1074) = 0;  /* 0x10082cd1c */
    /* ldr x8, [x22 + 0xf40] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082cd3c */
    goto L_10082d090;  /* 0x10082cd48 */
L_10082cd4c:;
    *(uint64_t *)(frame + 0x15e4) = 0x0;  /* 0x10082cdc4 */
    *(uint64_t *)(frame + 0x15d4) = ((0x6dbe5c38f7ff76b0 & (0x91295231 | ~ 0x6dbe5c38b59f7290)) & 0xd7795631 > 0x4e3b8be3 ? 1 : 0);  /* 0x10082ce28 */
    if (((0x6dbe5c38f7ff76b0 & (0x91295231 | ~ 0x6dbe5c38b59f7290)) & 0xd7795631 > 0x4e3b8be3 ) goto L_10082fed8;  /* 0x10082ce38 */
    goto L_10082cdf0;  /* 0x10082ce38 */
    *(uint64_t *)(frame + 0x1394) = ((0xeed844673a7ebfa & ~ 0xeed844641858b72) | 0xb1fbafb5 < 0x3b56ff3a ? 1 : 0);  /* 0x10082ce94 */
    *(uint64_t *)(frame + 0x1384) = 0;  /* 0x10082ce98 */
    goto *(0x8008ca140082d088);  /* unresolved indirect jump */  /* 0x10082cea8 */
    uint64_t v8_cf0c = (0x9dadaafe / 0x8cbc4ba9) | 0xdfa5ef49 madd (0x9dadaafe / 0x8cbc4ba9) & 0xdfa5ef49 + (0x9dadaafe / 0x8cbc4ba9) | 0xdfa5ef49 madd (0x9dadaafe / 0x8cbc4ba9) & 0xdfa5ef49 & 0x79f7ca7e - 0x79f7ca7e;  /* 0x10082cf0c */
    *(uint64_t *)(frame + 0x15a4) = (v8_cf0c != 0x6bc5e6a ? 1 : 0);  /* 0x10082cf20 */
    *(uint64_t *)(frame + 0x1594) = 0x1;  /* 0x10082cf28 */
    goto *(0x8008ca140082cf3c);  /* unresolved indirect jump */  /* 0x10082cf38 */
    goto L_10082d090;  /* 0x10082cf3c */
L_10082cf40:;
    *(uint64_t *)(frame + 0x1164) = 0x1;  /* 0x10082cf54 */
    uint64_t v16_cfb8 = ((0x87712482 & ~ (0xe61ff339 | ~ 0x5bfdd7bf + 0x5bfdd7bf)) | (0xe61ff339 | ~ 0x5bfdd7bf + 0x5bfdd7bf) & 0x780ed970 < 0xb08e760a ? 1 : 0);  /* 0x10082cfb8 */
    *(uint64_t *)(frame + 0x1154) = v16_cfb8;  /* 0x10082cfbc */
    goto *(dispatch_101c263d8[v16_cfb8]);  /* table 101c263d8, 64 entries; first: 0x10082d088, 0x10082cf88, 0x10082cb40, 0x10082cb40, 0x10082cb40, 0x10082cb54 ... */  /* 0x10082cfcc */
    _objc_release(0);  /* 0x10082cfe4 */
    *(uint64_t *)(frame + 0x1724) = 0x1;  /* 0x10082cfec */
    *(uint64_t *)(frame + 0x1714) = 0x1;  /* 0x10082cff0 */
    goto *(0x8008ca14008327d4);  /* unresolved indirect jump */  /* 0x10082d000 */
    goto L_1008327d4;  /* 0x10082d014 */
L_10082d018:;
    *(uint64_t *)(frame + 0x12e4) = 0;  /* 0x10082d028 */
    *(uint64_t *)(frame + 0x12d4) = 0x0;  /* 0x10082d074 */
    goto L_10082d088;  /* dispatch[0] */  /* 0x10082d084 */
    _objc_release(0);  /* 0x10082d08c */
L_10082d090:;
    uint64_t v8_d0f8 = ((0x401c5e10 / 0x6e1b4ae3) | 0xca8011a1 madd (0x401c5e10 / 0x6e1b4ae3) & 0xca8011a1 | 0xb1da1821 + 0xa5fa517f > 0xd45ba9f7 ? 1 : 0);  /* 0x10082d0f8 */
    *(uint64_t *)(frame + 0x1004) = v8_d0f8;  /* 0x10082d0fc */
    goto *(dispatch_101c264a8[v8_d0f8]);  /* table 101c264a8, 64 entries; first: 0x100832ad4, 0x100832acc, 0x100832acc, 0x10082fed8, 0x10083003c, 0x100830044 ... */  /* 0x10082d10c */
    *(uint64_t *)(frame + 0xfa4) = ((0x39008bca / 0x8a0320c9) + 0x22e95e11 | 0xc6f56f44 + 0x6a42d42d > 0x2a96b676 ? 1 : 0);  /* 0x10082d168 */
    /* ldr x9, [x22 + 0xe70] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x39008bca / 0x8a0320c9) + 0x22e95e11 | 0xc6f56f44 + 0x6a42d42d > 0x2a96b676 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082d17c */
L_10082d184:;
L_10082d188:;
    goto L_100830c74;  /* 0x10082d18c */
L_10082d190:;
    *(uint64_t *)(frame + 0x1d24) = 0;  /* 0x10082d190 */
    /* ldr x8, [x22 + 0x1bf0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0));  /* unresolved indirect jump */  /* 0x10082d1a0 */
    *(uint64_t *)(frame + 0xf54) = 0;  /* 0x10082d1b8 */
    /* ldr x8, [x22 + 0xe20] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082d1d4 */
    *(uint64_t *)(frame + 0x2674) = 0;  /* 0x10082d1d8 */
    /* ldr x8, [x22 + 0x2540] (untracked base) */
    goto *(*(uint64_t *)(x0));  /* unresolved indirect jump */  /* 0x10082d1f4 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x10082d1f8 */
    uint64_t t_d208 = sub_100834520(0x0, *(uint64_t *)(frame + 0x38), 0x596727c, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082d208 */
    uint64_t v8_d260 = (0xef2d279a & ~ (0x77eebaf7 & ~ 0x158eb2e7)) | (0x77eebaf7 & ~ 0x158eb2e7) & 0x10d2d865 ^ 0x13262e5b | (0x77eebaf7 & ~ 0x158eb2e7) & 0xfc0b09c1;  /* 0x10082d260 */
    uint64_t v9_d290 = (0x917c5dd3 & ~ v8_d260) | (v8_d260 & 0x6e83a22c) & 0x2e309127 * (frame + 0x138) & ~ (0x917c5dd3 & ~ v8_d260) | (v8_d260 & 0x6e83a22c);  /* 0x10082d290 */
    uint64_t v8_d29c = (0x917c5dd3 & ~ v8_d260) | (v8_d260 & 0x6e83a22c) | (frame + 0x138) madd (0x917c5dd3 & ~ v8_d260) | (v8_d260 & 0x6e83a22c) & (frame + 0x138);  /* 0x10082d29c */
    *(uint8_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x10082d2b0 */
    uint64_t t_d2c0 = sub_100834520(0x0, *(uint64_t *)(frame + 0x38), 0x596727c, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082d2c0 */
    *(uint64_t *)(frame + 0x2664) = (v8_d29c > 0xfca53716 ? 1 : 0);  /* 0x10082d2cc */
    if ((v8_d29c > 0xfca53716 ) goto L_10082d210;  /* 0x10082d2dc */
    goto L_10082d2e0;  /* 0x10082d2dc */
    *(uint64_t *)(frame + 0x2644) = ((0x3083bdad & ~ (0xf7ff1f27 & ~ 0xd1641d06)) | (0xf7ff1f27 & ~ 0xd1641d06) & 0xcf7c4252 > 0x7f4c4a6a ? 1 : 0);  /* 0x10082d340 */
    uint64_t v1_d348 = dispatch_table_101c255a8[((0x3083bdad & ~ (0xf7ff1f27 & ~ 0xd1641d06)) | (0xf7ff1f27 & ~ 0xd1641d06) & 0xcf7c4252 > 0x7f4c4a6a ? 1 : 0)];  /* 0x10082d348 */
    goto *(v1_d348);  /* unresolved indirect jump */  /* 0x10082d384 */
    *(uint64_t *)(frame + 0x2634) = ((0x1123910 | ~ 0x88024186) & 0x39e3990 - 0x2 * 0x39dc0b98 < 0xe4cd34f9 ? 1 : 0);  /* 0x10082d3b0 */
    if (((0x1123910 | ~ 0x88024186) & 0x39e3990 - 0x2 * 0x39dc0b98 < 0xe4cd34f9 ) goto L_10082d388;  /* 0x10082d3c0 */
    goto L_10082d3c4;  /* 0x10082d3c0 */
    *(uint64_t *)(frame + 0x2614) = 0;  /* 0x10082d3c4 */
    goto *(0x8008ca140082d3d8);  /* unresolved indirect jump */  /* 0x10082d3d4 */
    uint64_t v10_d414 = (0x98ed6f9f & ~ 0x2b518d3b) << 0x1 - 0xb3bce2a4 + 0x4b627bfb & 0xfd60627b * (0x37239ec8 & ~ (0x98ed6f9f & ~ 0x2b518d3b) << 0x1 - 0xb3bce2a4 + 0x4b627bfb);  /* 0x10082d414 */
    uint64_t v9_d420 = (0x98ed6f9f & ~ 0x2b518d3b) << 0x1 - 0xb3bce2a4 + 0x4b627bfb | 0x37239ec8 madd (0x98ed6f9f & ~ 0x2b518d3b) << 0x1 - 0xb3bce2a4 + 0x4b627bfb & 0x37239ec8;  /* 0x10082d420 */
    *(uint64_t *)(frame + 0x2604) = ((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ? 1 : 0);  /* 0x10082d448 */
    if (((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ) goto L_10082d3d8;  /* 0x10082d458 */
    goto L_10082d45c;  /* 0x10082d458 */
    *(uint64_t *)(frame + 0x25f4) = ((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0);  /* 0x10082d460 */
    goto *(dispatch_101c255e8[((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0)]);  /* table 101c255e8, 64 entries; first: 0x10082e93c, 0x10082e270, 0x10082e30c, 0x10082e30c, 0x10082e30c, 0x10082e36c ... */  /* 0x10082d474 */
    uint64_t v16_d480 = (*(uint32_t *)((dispatch_table_101c255d8[((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ? 1 : 0)]) + 0xc0)) & ~ (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0) + 0xbc));  /* 0x10082d480 */
    uint64_t v17_d484 = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0) + 0xbc)) & ~ (*(uint32_t *)((dispatch_table_101c255d8[((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ? 1 : 0)]) + 0xc0));  /* 0x10082d484 */
    uint64_t v17_d48c = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0) + 0xbc)) & (*(uint32_t *)((dispatch_table_101c255d8[((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ? 1 : 0)]) + 0xc0));  /* 0x10082d48c */
    uint64_t v14_d490 = (*(uint32_t *)(((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0) + 0xbc)) | (*(uint32_t *)((dispatch_table_101c255d8[((v9_d420 ^ 0xf4daa6d0) > 0x9d3fa74b ? 1 : 0)]) + 0xc0));  /* 0x10082d490 */
    uint64_t v15_d4a0 = (dispatch_table_101c255e8[((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0)]) & (v14_d490 madd v17_d48c) + 0x101c255d8 & 0x39e3990;  /* 0x10082d4a0 */
    uint64_t v14_d4a4 = (v14_d490 madd v17_d48c) + 0x101c255d8 & 0x39e3990 + (dispatch_table_101c255e8[((*(uint8_t *)(*(uint64_t *)(frame + 0x38))) != 0x81378d46 ? 0 : t_d2c0)]);  /* 0x10082d4a4 */
    *(uint64_t *)(frame + 0x23b4) = ((v14_d4a4 - v15_d4a0) > 0x421800a ? 1 : 0);  /* 0x10082d4b4 */
    if (((v14_d4a4 - v15_d4a0) > 0x421800a ) goto L_10082d4c8;  /* 0x10082d4c4 */
    goto L_10082d478;  /* 0x10082d4c4 */
    *(uint64_t *)(frame + 0x2394) = ((0x8b114800 & ~ 0x620add9212ee1b) | 0x2261a ^ 0xa0901582 | 0x564ccc23 == 0xc9429e2a ? 1 : 0);  /* 0x10082d55c */
    *(uint64_t *)(frame + 0x2384) = ((0x92cdb753 & ~ 0x7d4b5496) < 0xaa709ac0 ? 1 : 0);  /* 0x10082d594 */
    if (((0x92cdb753 & ~ 0x7d4b5496) < 0xaa709ac0 ) goto L_10082d5a8;  /* 0x10082d5a4 */
    goto L_10082d578;  /* 0x10082d5a4 */
    *(uint64_t *)(frame + 0x2374) = ((*(uint64_t *)(frame + 0x10)) == 0x0 ? 1 : 0);  /* 0x10082d5b4 */
    if (((*(uint64_t *)(frame + 0x10)) == 0x0 ) goto L_10082e83c;  /* 0x10082d5c4 */
    goto L_10082d5c8;  /* 0x10082d5c4 */
    *(uint64_t *)(frame + 0x22f4) = ((0x6eab94b7 & ~ 0x167a2fec8) | 0x1006a48 > 0x71fafa3c ? 1 : 0);  /* 0x10082d614 */
    if (((0x6eab94b7 & ~ 0x167a2fec8) | 0x1006a48 > 0x71fafa3c ) goto L_10082d628;  /* 0x10082d624 */
    goto L_10082d630;  /* 0x10082d624 */
    uint64_t t_d62c = (uint64_t)_objc_retain(0x81378d46);  /* 0x10082d62c */
    _objc_retain(0x81378d46);  /* 0x10082d634 */
    *(uint64_t *)(frame + 0x22e4) = 0x1;  /* 0x10082d63c */
    goto *(0x8008ca140082d650);  /* unresolved indirect jump */  /* 0x10082d64c */
    uint64_t v9_d6a0 = (0xce338d4a / 0xeebf3305) | 0xa19cea1f + 0x42d3f188 & 0x5a623802 | (0xa58107e0 & ~ (0xce338d4a / 0xeebf3305) | 0xa19cea1f + 0x42d3f188);  /* 0x10082d6a0 */
    *(uint64_t *)(frame + 0x22c4) = (v9_d6a0 > 0xad3bbaa3 ? 1 : 0);  /* 0x10082d6b8 */
    /* 0x10082d6e8: umull x14, w14, w12 */
    uint64_t v14_d6f8 = (0x74b9c3ea / 0x9d05d8c8) | 0x5a0e9cc2 >> 0x3e | 0x6e49a35f * (0x74b9c3ea / 0x9d05d8c8) | 0x5a0e9cc2 >> 0x3e & 0x6e49a35f;  /* 0x10082d6f8 */
    *(uint64_t *)(frame + 0x22b4) = (v14_d6f8 > 0x4ba69095 ? 1 : 0);  /* 0x10082d704 */
    if ((v14_d6f8 > 0x4ba69095 ) goto L_10082d6d8;  /* 0x10082d714 */
    goto L_10082e83c;  /* 0x10082d714 */
    uint64_t v10_d78c = ((0x2cd6436b & ~ 0xdadfdcff) ^ 0x102911 & 0x20942b71 | (0x2cd6436b & ~ 0xdadfdcff) ^ 0xe038400 & 0xe43c40a ^ 0xca9d64af > 0x665a821a ? 1 : 0);  /* 0x10082d78c */
    *(uint64_t *)(frame + 0x2d84) = v10_d78c;  /* 0x10082d798 */
    goto *(dispatch_101c25078[v10_d78c]);  /* table 101c25078, 64 entries; first: 0x10082d7c4, 0x10082d7c4, 0x10082d7f8, 0x10082d7c4, 0x10082d834, 0x10082d834 ... */  /* 0x10082d7c0 */
    *(uint64_t *)(frame + 0x2d74) = 0x1;  /* 0x10082d7e4 */
    goto L_10082d7c4;  /* dispatch[1] */  /* 0x10082d7f4 */
    *(uint64_t *)(frame + 0x2d54) = 0;  /* 0x10082d800 */
    goto *(0x8008ca140082d834);  /* unresolved indirect jump */  /* 0x10082d830 */
    /* 0x10082d848: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0x2d44) = 0x0;  /* 0x10082d85c */
    goto L_10082d870;  /* dispatch[0] */  /* 0x10082d86c */
    *(uint64_t *)(frame + 0x2d34) = ((*(uint64_t *)(0x81378d46 + 0x8)) == 0x9 ? 1 : 0);  /* 0x10082d87c */
    if (((*(uint64_t *)(0x81378d46 + 0x8)) == 0x9 ) goto L_10082d890;  /* 0x10082d88c */
    goto L_1008305dc;  /* 0x10082d88c */
    uint64_t v11_d8d8 = (0x820c0390 & ~ 0xa538c7ee - 0xa940c80e) | 0x9d4e136b + (0xd7d9a889 | ~ (0x820c0390 & ~ 0xa538c7ee - 0xa940c80e) | 0x9d4e136b);  /* 0x10082d8d8 */
    *(uint64_t *)(frame + 0x2d24) = ((v11_d8d8 | 0x1) + 0x19fa8b34 - (v11_d8d8 | 0x1) & 0x19fa8b34 < 0xf3fb2e2d ? 1 : 0);  /* 0x10082d904 */
    if (((v11_d8d8 | 0x1) + 0x19fa8b34 - (v11_d8d8 | 0x1) & 0x19fa8b34 < 0xf3fb2e2d ) goto L_10082d940;  /* 0x10082d93c */
    goto L_10082d940;  /* 0x10082d93c */
    /* 0x10082d94c: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0x2d14) = 0x0;  /* 0x10082d98c */
    goto L_10082d9a0;  /* dispatch[0] */  /* 0x10082d99c */
    *(uint64_t *)(frame + 0x2cf4) = 0x1;  /* 0x10082d9a4 */
    goto *(0x8008ca140082d9b8);  /* unresolved indirect jump */  /* 0x10082d9b4 */
    *(uint64_t *)(frame + 0x2ce4) = 0;  /* 0x10082d9b8 */
    goto *(0x8008ca140082d9cc);  /* unresolved indirect jump */  /* 0x10082d9c8 */
    *(uint64_t *)(frame + 0x2cc4) = (((*(uint64_t *)(0x6e49a35f)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x10082d9d8 */
    if ((((*(uint64_t *)(0x6e49a35f)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0 ) goto L_10082d9ec;  /* 0x10082d9e8 */
    goto L_1008305dc;  /* 0x10082d9e8 */
    uint64_t v9_da24 = (0xc83b8ae6 & ~ (0xe637cccf | ~ 0x6498468) & ~ (0xe637cccf & ~ 0x6498468)) - (0xe637cccf | ~ 0x6498468) & ~ (0xe637cccf & ~ 0x6498468) & 0x37c47519;  /* 0x10082da24 */
    *(uint64_t *)(frame + 0x2ca4) = ((v9_da24 ^ 0x8a05060) | 0xe54b830a & (v9_da24 ^ 0xa14b0302) | 0x1ab47cf5 < 0x45ba2f0d ? 1 : 0);  /* 0x10082da6c */
    uint64_t v9_da74 = dispatch_table_101c25118[((v9_da24 ^ 0x8a05060) | 0xe54b830a & (v9_da24 ^ 0xa14b0302) | 0x1ab47cf5 < 0x45ba2f0d ? 1 : 0)];  /* 0x10082da74 */
    goto *(v9_da74);  /* unresolved indirect jump */  /* 0x10082da7c */
    *(uint64_t *)(frame + 0x2c94) = 0;  /* 0x10082da80 */
    goto *(0x8008ca140082da94);  /* unresolved indirect jump */  /* 0x10082da90 */
    *(uint64_t *)(frame + 0x2c74) = 0x0;  /* 0x10082dae8 */
    /* 0x10082db28: umull x16, w16, w12 */
    *(uint64_t *)(frame + 0x2c64) = 0x1;  /* 0x10082db40 */
    goto L_10082db54;  /* dispatch[1] */  /* 0x10082db50 */
    *(uint64_t *)(frame + 0x2c54) = ((*(uint8_t *)(0x6e49a35f + 0x8)) == 0x2 ? 1 : 0);  /* 0x10082db60 */
    if (((*(uint8_t *)(0x6e49a35f + 0x8)) == 0x2 ) goto L_10082db74;  /* 0x10082db70 */
    goto L_1008305dc;  /* 0x10082db70 */
    *(uint64_t *)(frame + 0x2c44) = 0x1;  /* 0x10082db80 */
    goto *(0x8008ca1400831fc0);  /* unresolved indirect jump */  /* 0x10082db9c */
    *(uint64_t *)(frame + 0x1bf4) = 0;  /* 0x10082dba8 */
    goto *(0x8008ca140082dbdc);  /* unresolved indirect jump */  /* 0x10082dbd8 */
    uint64_t v14_dc00 = ((0x99655fea / 0xe447ecef) * 0x6f4b7b0c & 0x224a6162 + (0x99655fea / 0xe447ecef) * 0x6f4b7b0c | 0x224a6162 * 0x4d858569 < 0x65fbea7f ? 1 : 0);  /* 0x10082dc00 */
    *(uint64_t *)(frame + 0x1be4) = v14_dc00;  /* 0x10082dc04 */
    goto *(dispatch_101c25c88[v14_dc00]);  /* table 101c25c88, 64 entries; first: 0x10082dc18, 0x10082dbdc, 0x10082dc20, 0x10082dc20, 0x10082dc20, 0x10082dc34 ... */  /* 0x10082dc14 */
    *(uint64_t *)(frame + 0x1bc4) = 0;  /* 0x10082dc18 */
    *(uint64_t *)(frame + 0x1bb4) = 0x1;  /* 0x10082dc20 */
    goto *(0x8008ca140082dc34);  /* unresolved indirect jump */  /* 0x10082dc30 */
    uint64_t t_dc3c = sub_1001b04a0(0x37239f59, 0x81, 0x596727c, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082dc3c */
    uint64_t t_dc44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dc3c);  /* 0x10082dc44 */
    /* 0x10082dc88: umull x8, w8, w9 */
    uint64_t v8_dc98 = (0xf2c42a2d / 0xcac41e09) + (0xf2c42a2d / 0xcac41e09) ^ 0x8a93bf48 - (0xf2c42a2d / 0xcac41e09) & 0x756c40b7 >> 0x3e * 0x5071e43a;  /* 0x10082dc98 */
    *(uint64_t *)(frame + 0x1b94) = (v8_dc98 < 0xe3c717fe ? 1 : 0);  /* 0x10082dcac */
    *(uint64_t *)(frame + 0x1b84) = 0;  /* 0x10082dcb0 */
    goto *(0x8008ca140082dcc4);  /* unresolved indirect jump */  /* 0x10082dcc0 */
    id r_dcd0 = objc_msgSend(*(uint64_t *)(frame + 0xa8), 0x50b9252a);  /* 0x10082dcd0 */
    uint64_t t_dcd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dcd0);  /* 0x10082dcd8 */
    uint64_t v8_dd3c = 0xe8a38b5f & ~ (0xcc0dce53 / 0xceb5f28b) ^ 0x38f3a2f0 | 0x7d96adc0 madd (0xcc0dce53 / 0xceb5f28b) ^ 0x38f3a2f0 & 0x7d96adc0;  /* 0x10082dd3c */
    *(uint64_t *)(frame + 0x1b74) = (v8_dd3c < 0x72548538 ? 1 : 0);  /* 0x10082dd50 */
    if ((v8_dd3c < 0x72548538 ) goto L_1008329dc;  /* 0x10082dd60 */
    goto L_1008329e4;  /* 0x10082dd60 */
    *(uint64_t *)(frame + 0x19e4) = ((0xb86c182e / 0xf116ee1c) + 0xadf0df25 & 0xa419ac1 + 0xac5568da > 0xc40e8f9 ? 1 : 0);  /* 0x10082ddb4 */
    if (((0xb86c182e / 0xf116ee1c) + 0xadf0df25 & 0xa419ac1 + 0xac5568da > 0xc40e8f9 ) goto L_100832c28;  /* 0x10082ddc8 */
    goto L_100832c20;  /* 0x10082ddc8 */
    *(uint64_t *)(frame + 0xf24) = 0;  /* 0x10082ddd4 */
    goto *(0x8008ca14008322e8);  /* unresolved indirect jump */  /* 0x10082dde8 */
    *(uint64_t *)(frame + 0x30d4) = 0x0;  /* 0x10082de24 */
    goto L_10082de78;  /* dispatch[0] */  /* 0x10082de74 */
    uint64_t v17_de9c = (0x3275b6a8 & ~ 0x2b708a29 - 0x3275b6a8 + 0x19053c81) + (0xaad274ff & ~ (0x3275b6a8 & ~ 0x2b708a29 - 0x3275b6a8 + 0x19053c81) ^ 0xaad274ff - 0xaad274ff);  /* 0x10082de9c */
    uint64_t v17_dec0 = ((0x2352672a & ~ v17_de9c) | (v17_de9c | 0x44a598c0) & 0x982d1095 ^ 0xba1a6109 | (v17_de9c | 0x44a598c0) & 0xddc88e63 > 0xa9310f79 ? 1 : 0);  /* 0x10082dec0 */
    *(uint64_t *)(frame + 0x30c4) = v17_dec0;  /* 0x10082dec4 */
    goto *(dispatch_101c24e48[v17_dec0]);  /* table 101c24e48, 64 entries; first: 0x10082de78, 0x10082ded8, 0x10082df90, 0x10082df90, 0x10082dfd0, 0x10082df90 ... */  /* 0x10082ded4 */
    id r_dee0 = [frame + 0x138 stringByAppendingPathComponent:t_dcd8];  /* 0x10082dee0 */
    uint64_t t_dee8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dee0);  /* 0x10082dee8 */
    /* 0x10082df0c: umull x8, w8, w9 */
    uint64_t v9_df3c = (0xc1897f91 & ~ (0x1c43addd / 0xd7cffc4a) >> 0x3f) ^ 0x96951f80 | (0x1c43addd / 0xd7cffc4a) >> 0x3f & 0xc0003fff | 0xa0c09782;  /* 0x10082df3c */
    uint64_t v8_df50 = (v9_df3c ^ 0x9761b3b3) | (0xc1897f91 & ~ (0x1c43addd / 0xd7cffc4a) >> 0x3f) ^ 0x96951f80 | (0x1c43addd / 0xd7cffc4a) >> 0x3f & 0xffffff;  /* 0x10082df50 */
    *(uint64_t *)(frame + 0x30a4) = (v8_df50 == 0x3024d94d ? 1 : 0);  /* 0x10082df6c */
    /* 0x10082dfa0: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x3094) = ((0x8a613cf1 ^ (0xc40cefc2 / 0x9596ef80) ^ 0x24a976a8 - 0x0 + 0x0) > 0xbb5e125f ? 1 : 0);  /* 0x10082dfbc */
    if (((0x8a613cf1 ^ (0xc40cefc2 / 0x9596ef80) ^ 0x24a976a8 - 0x0 + 0x0) > 0xbb5e125f ) goto L_10082df90;  /* 0x10082dfcc */
    goto L_10082dfd0;  /* 0x10082dfcc */
    _objc_release(t_dcd8);  /* 0x10082dfd4 */
    _objc_release(frame + 0x138);  /* 0x10082dfdc */
    uint64_t v10_e040 = (0xffc4c692 & ~ 0x36b5578e) * 0x295ca0f | 0xec548e49 madd (0xffc4c692 & ~ 0x36b5578e) * 0x295ca0f & 0xec548e49 & 0xdc1d3ac2;  /* 0x10082e040 */
    uint64_t v8_e044 = 0x23e2c53d & ~ (0xffc4c692 & ~ 0x36b5578e) * 0x295ca0f | 0xec548e49 madd (0xffc4c692 & ~ 0x36b5578e) * 0x295ca0f & 0xec548e49;  /* 0x10082e044 */
    *(uint64_t *)(frame + 0x3064) = ((v10_e040 | v8_e044) != 0x98a04531 ? 1 : 0);  /* 0x10082e05c */
    if (((v10_e040 | v8_e044) != 0x98a04531 ) goto L_100832aa4;  /* 0x10082e06c */
    goto L_100832a9c;  /* 0x10082e06c */
    _objc_release(t_dcd8);  /* 0x10082e078 */
    goto L_100830be0;  /* 0x10082e07c */
L_10082e080:;
    *(uint64_t *)(frame + 0x2704) = ((0xbfd920a3 & ~ 0x4249d22a) madd 0xca147fae < 0x30c07384 ? 1 : 0);  /* 0x10082e0c0 */
    if (((0xbfd920a3 & ~ 0x4249d22a) madd 0xca147fae < 0x30c07384 ) goto L_10082e0dc;  /* 0x10082e0d8 */
    goto L_10082e0dc;  /* 0x10082e0d8 */
    *(uint64_t *)(frame + 0x26f4) = 0x1;  /* 0x10082e0e0 */
    goto *(0x8008ca140082e0f4);  /* unresolved indirect jump */  /* 0x10082e0f0 */
    *(uint64_t *)(frame + 0x26d4) = 0x1;  /* 0x10082e170 */
    goto L_10082e188;  /* dispatch[1] */  /* 0x10082e184 */
    *(uint64_t *)(frame + 0x26c4) = 0x1;  /* 0x10082e18c */
    goto *(0x8008ca140082e1a0);  /* unresolved indirect jump */  /* 0x10082e19c */
    *(uint64_t *)(frame + 0x26a4) = 0x1;  /* 0x10082e1e8 */
    *(uint64_t *)(frame + 0x2694) = ((0x83982a | (0xdd7c6710 & ~ 0xffffffff5dc7dc2a)) + 0x970716ab > 0x6b647254 ? 1 : 0);  /* 0x10082e23c */
    if (((0x83982a | (0xdd7c6710 & ~ 0xffffffff5dc7dc2a)) + 0x970716ab > 0x6b647254 ) goto L_10082e214;  /* 0x10082e24c */
    goto L_10082e250;  /* 0x10082e24c */
    *(uint64_t *)(frame + 0x2684) = ((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x50)))) == 0x50b9252a ? 1 : 0);  /* 0x10082e258 */
    if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0x50)))) == 0x50b9252a ) goto L_10082d1d8;  /* 0x10082e26c */
    goto L_10082e270;  /* 0x10082e26c */
    *(uint64_t *)(frame + 0x25d4) = 0x1;  /* 0x10082e2f8 */
    goto L_10082e30c;  /* dispatch[1] */  /* 0x10082e308 */
    uint64_t v8_e344 = (0xc119daf4 | ~ (0x6aa2e10c | ~ 0xb60a8a3d)) & t_dee8 + (0xc119daf4 | ~ (0x6aa2e10c | ~ 0xb60a8a3d)) | t_dee8 & 0x7bdac472;  /* 0x10082e344 */
    *(uint64_t *)(frame + 0x25c4) = (v8_e344 > 0x616cc9e0 ? 1 : 0);  /* 0x10082e358 */
    if ((v8_e344 > 0x616cc9e0 ) goto L_10082e36c;  /* 0x10082e368 */
    goto L_10082e30c;  /* 0x10082e368 */
    *(uint64_t *)(frame + 0x25a4) = ((0x59dca2c1 / 0x224b1bbe) * 0x1862f43b == 0xc89cae5b ? 1 : 0);  /* 0x10082e39c */
    /* 0x10082e3bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2594) = ((0xaccee337 & ~ 0x0) - 0x1 | 0x6bfccf95 & (0xaccee337 & ~ 0x0) | 0x38cdd34a < 0x26c6af6a ? 1 : 0);  /* 0x10082e404 */
    uint64_t v8_e40c = dispatch_table_101c25628[((0xaccee337 & ~ 0x0) - 0x1 | 0x6bfccf95 & (0xaccee337 & ~ 0x0) | 0x38cdd34a < 0x26c6af6a ? 1 : 0)];  /* 0x10082e40c */
    goto *(v8_e40c);  /* unresolved indirect jump */  /* 0x10082e414 */
    *(uint64_t *)(frame + 0x2584) = ((0 + 0x1) == 0x2 ? 1 : 0);  /* 0x10082e420 */
    if (((0 + 0x1) == 0x2 ) goto L_10082e45c;  /* 0x10082e430 */
    goto L_10082e434;  /* 0x10082e430 */
    *(uint64_t *)(frame + 0x2714) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x10082e448 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8)) == 0x0 ) goto L_10082e270;  /* 0x10082e458 */
    goto L_10082e080;  /* 0x10082e458 */
    *(uint64_t *)(frame + 0x2574) = ((0x280aa2bb & ~ 0x2e7692f334e80000) | (0x2e7692f334e80000 & ~ 0x280aa2bb) < 0x8473af65 ? 1 : 0);  /* 0x10082e4a8 */
    uint64_t v8_e4b0 = dispatch_table_101c25648[((0x280aa2bb & ~ 0x2e7692f334e80000) | (0x2e7692f334e80000 & ~ 0x280aa2bb) < 0x8473af65 ? 1 : 0)];  /* 0x10082e4b0 */
    goto *(v8_e4b0);  /* unresolved indirect jump */  /* 0x10082e4c0 */
    *(uint8_t *)(0 + 0x1) = 0;  /* 0x10082e4c4 */
    uint64_t t_e4d8 = sub_100834520(*(uint8_t *)((*(uint64_t *)(frame + 0x10)) + 0 + 0x1), 0 + 0x1, frame + 0x138, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082e4d8 */
    *(uint8_t *)(0 + 0x1) = 0;  /* 0x10082e4dc */
    uint64_t t_e4f0 = sub_100834520(*(uint8_t *)((*(uint64_t *)(frame + 0x10)) + 0 + 0x1), 0 + 0x1, frame + 0x138, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082e4f0 */
    *(uint64_t *)(frame + 0x2564) = 0x1;  /* 0x10082e4f8 */
    goto *(0x8008ca140082e50c);  /* unresolved indirect jump */  /* 0x10082e508 */
    *(uint64_t *)(frame + 0x2544) = 0x1;  /* 0x10082e50c */
    goto *(0x8008ca140082e520);  /* unresolved indirect jump */  /* 0x10082e51c */
    *(uint64_t *)(frame + 0x2534) = 0x1;  /* 0x10082e534 */
    goto *(0x8008ca140082e570);  /* unresolved indirect jump */  /* 0x10082e544 */
    *(uint64_t *)(frame + 0x2534) = 0x1;  /* 0x10082e55c */
    goto *(0x8008ca140082e570);  /* unresolved indirect jump */  /* 0x10082e56c */
    *(uint64_t *)(frame + 0x2514) = 0x1;  /* 0x10082e574 */
    goto *(0x8008ca140082e58c);  /* unresolved indirect jump */  /* 0x10082e588 */
    *(uint64_t *)(frame + 0x2504) = 0;  /* 0x10082e5a4 */
    goto *(0x8008ca140082e5b8);  /* unresolved indirect jump */  /* 0x10082e5b4 */
    *(uint64_t *)(frame + 0x24f4) = (t_e4f0 ^ 0x1) csinc 0 csinc 0 csinc 0;  /* 0x10082e5bc */
    goto *(dispatch_101c256a8[(t_e4f0 ^ 0x1) csinc 0 csinc 0 csinc 0]);  /* table 101c256a8, 64 entries; first: 0x10082e5d0, 0x10082e93c, 0x10082e5f8, 0x10082e5f8, 0x10082e65c, 0x10082e5f8 ... */  /* 0x10082e5cc */
    *(uint64_t *)(frame + 0x24d4) = 0x1;  /* 0x10082e5e4 */
    goto *(0x8008ca140082e5f8);  /* unresolved indirect jump */  /* 0x10082e5f4 */
    *(uint64_t *)(frame + 0x24c4) = ((0x3ef533dd & ~ 0x2e6846dc) << 0x1 - 0x109d7501 ^ 0x364e0c70 & 0x627b70d7 + 0xe3a270f0 < 0x22467625 ? 1 : 0);  /* 0x10082e648 */
    uint64_t v9_e650 = dispatch_table_101c256c8[((0x3ef533dd & ~ 0x2e6846dc) << 0x1 - 0x109d7501 ^ 0x364e0c70 & 0x627b70d7 + 0xe3a270f0 < 0x22467625 ? 1 : 0)];  /* 0x10082e650 */
    goto *(v9_e650);  /* unresolved indirect jump */  /* 0x10082e658 */
    /* 0x10082e68c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x24a4) = 0x0;  /* 0x10082e6c0 */
    *(uint64_t *)(frame + 0x2494) = 0x1;  /* 0x10082e6c8 */
    goto *(0x8008ca140082e6dc);  /* unresolved indirect jump */  /* 0x10082e6d8 */
    id r_e6e0 = [0x4008000000000219 data:frame + 0x138];  /* 0x10082e6e0 */
    uint64_t t_e6e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e6e0);  /* 0x10082e6e8 */
    *(uint64_t *)(frame + 0x2484) = 0x1;  /* 0x10082e6f4 */
    *(uint64_t *)(frame + 0x2474) = 0x1;  /* 0x10082e754 */
    goto L_10082e72c;  /* dispatch[1] */  /* 0x10082e764 */
    *(uint64_t *)(frame + 0x2454) = 0;  /* 0x10082e768 */
    *(uint64_t *)(frame + 0x2444) = 0x1;  /* 0x10082e770 */
    goto *(0x8008ca140082e784);  /* unresolved indirect jump */  /* 0x10082e780 */
    uint64_t t_e794 = sub_100832f78(*(uint64_t *)(frame + 0x28), t_e6e8, 0x0, 0x0, 0x1e2be, frame + 0x138);  /* 0x10082e794 */
    *(uint64_t *)(frame + 0x2434) = ((0xd35d1b37 & ~ 0x84088725) | 0x4008400 + 0xda44cf44 > 0xd5f8a696 ? 1 : 0);  /* 0x10082e7e4 */
    if (((0xd35d1b37 & ~ 0x84088725) | 0x4008400 + 0xda44cf44 > 0xd5f8a696 ) goto L_10082e7fc;  /* 0x10082e7f8 */
    goto L_10082e7fc;  /* 0x10082e7f8 */
    *(uint64_t *)(frame + 0x2424) = 0;  /* 0x10082e7fc */
    goto *(0x8008ca140082e810);  /* unresolved indirect jump */  /* 0x10082e80c */
    *(uint64_t *)(frame + 0x23f4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8)) != 0x0 ? 0 : t_e794);  /* 0x10082e824 */
    goto *(dispatch_101c25758[((*(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8)) != 0x0 ? 0 : t_e794)]);  /* table 101c25758, 64 entries; first: 0x10082e83c, 0x10082e950, 0x10082e954, 0x10082e954, 0x10082e968, 0x10082e954 ... */  /* 0x10082e838 */
    /* 0x10082e878: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2294) = ((0xa3dab124 | ~ 0xb6e838a9) | ~ 0xb7fab9ad * 0x31a3cde2 >> 0x3d + 0xe289165d < 0xa51654d6 ? 1 : 0);  /* 0x10082e89c */
    uint64_t v8_e8a8 = dispatch_table_101c25838[((0xa3dab124 | ~ 0xb6e838a9) | ~ 0xb7fab9ad * 0x31a3cde2 >> 0x3d + 0xe289165d < 0xa51654d6 ? 1 : 0)];  /* 0x10082e8a8 */
    goto *(v8_e8a8);  /* unresolved indirect jump */  /* 0x10082e8b0 */
    _objc_release(t_e6e8);  /* 0x10082e8b8 */
    uint64_t v20_e91c = ((0x40080802 | ~ (0x24fe7aea / 0x1eec751d)) & 0xc0280806 | (0x24fe7aea / 0x1eec751d) & 0x842000 ^ 0x40803802 | 0x1f43c7f8 > 0x8ce14fa9 ? 1 : 0);  /* 0x10082e91c */
    _objc_release(t_e6e8);  /* 0x10082e924 */
    *(uint64_t *)(frame + 0x2284) = v20_e91c;  /* 0x10082e928 */
    goto *(dispatch_101c25848[v20_e91c]);  /* table 101c25848, 64 entries; first: 0x10082e8bc, 0x10082e93c, 0x10082eaf8, 0x10082eaf8, 0x10082eaf8, 0x10082eb0c ... */  /* 0x10082e938 */
    goto L_10083290c;  /* 0x10082e94c */
L_10082e950:;
    *(uint64_t *)(frame + 0x23e4) = 0;  /* 0x10082e950 */
    *(uint64_t *)(frame + 0x23d4) = 0;  /* 0x10082e954 */
    goto *(0x8008ca140082e968);  /* unresolved indirect jump */  /* 0x10082e964 */
    id r_e970 = objc_msgSend(0x0, *(uint64_t *)(frame + 0x40));  /* 0x10082e970 */
    *(uint64_t *)(frame + 0x23c4) = 0x1;  /* 0x10082e9cc */
    goto L_10082d478;  /* dispatch[1] */  /* 0x10082e9f4 */
    *(uint64_t *)(frame + 0x2354) = 0x1;  /* 0x10082ea40 */
    *(uint64_t *)(frame + 0x2344) = 0x1;  /* 0x10082ea80 */
    goto L_10082ea94;  /* dispatch[1] */  /* 0x10082ea90 */
    goto L_10082eaa4;  /* 0x10082ea94 */
L_10082ea98:;
    _objc_release(0x0);  /* 0x10082eaa0 */
L_10082eaa4:;
    uint64_t v8_eaec = ((0x142690e5 | ~ 0xe8028a53) + 0x91059986 + (0x142690e5 | ~ 0xe8028a53) + 0x91059986 & 0x9f8326c8 - 0x9f8326c8 == 0x6cd6edc2 ? 1 : 0);  /* 0x10082eaec */
    *(uint64_t *)(frame + 0x2254) = v8_eaec;  /* 0x10082eaf0 */
    *(uint64_t *)(frame + 0x2244) = 0x1;  /* 0x10082eaf8 */
    goto *(0x8008ca140082eb0c);  /* unresolved indirect jump */  /* 0x10082eb08 */
    *(uint64_t *)(frame + 0xa0) = *(uint64_t *)(frame + 0x70);  /* 0x10082eb10 */
    goto L_10082d188;  /* 0x10082eb14 */
L_10082eb18:;
    *(uint64_t *)(frame + 0x2124) = 0x8008ca140082eb0c;  /* 0x10082eb1c */
    goto *(0x8008ca140082eb30);  /* unresolved indirect jump */  /* 0x10082eb2c */
    /* 0x10082eb68: umull x8, w8, w9 */
    uint64_t v8_eb84 = (0x70f2e003 & ~ 0x84004c32 - 0x84000c30) >> 0x3d + (0x70f2e003 & ~ 0x84004c32 - 0x84000c30) >> 0x3d ^ 0xc053b8f5 - (0x70f2e003 & ~ 0x84004c32 - 0x84000c30) >> 0x3d & 0x2;  /* 0x10082eb84 */
    *(uint64_t *)(frame + 0x2104) = (v8_eb84 < 0xa4dc89c6 ? 1 : 0);  /* 0x10082eb98 */
    if ((v8_eb84 < 0xa4dc89c6 ) goto L_10082ebcc;  /* 0x10082ebc8 */
    goto L_10082ebcc;  /* 0x10082ebc8 */
    *(uint64_t *)(frame + 0x20f4) = ((0xb0b4ab43 & ~ 0x184e15f6) * 0x3eac332d != 0x4daeb461 ? 1 : 0);  /* 0x10082ebe8 */
    if (((0xb0b4ab43 & ~ 0x184e15f6) * 0x3eac332d != 0x4daeb461 ) goto L_10082ebfc;  /* 0x10082ebf8 */
    goto L_10082ebcc;  /* 0x10082ebf8 */
    uint64_t v8_ec5c = ((0x4604890 & ~ (0xda395c47 & ~ 0xe294683e) | 0x20842038 ^ (0xda395c47 & ~ 0xd9738ee5) | 0x14282a0 + 0x841d20fb) < 0xb9901e09 ? 1 : 0);  /* 0x10082ec5c */
    *(uint64_t *)(frame + 0x20d4) = v8_ec5c;  /* 0x10082ec60 */
    *(uint64_t *)(frame + 0x20c4) = 0x0;  /* 0x10082ecb4 */
    goto L_10082ecc8;  /* dispatch[0] */  /* 0x10082ecc4 */
    id r_ecd8 = [*(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x698) propertyListWithData:0x0 options:0x0 format:0x0 error:0x0];  /* 0x10082ecd8 */
    uint64_t t_ece0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ecd8);  /* 0x10082ece0 */
    *(uint64_t *)(frame + 0xa8) = t_ece0;  /* 0x10082ece4 */
    /* 0x10082ed04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20b4) = 0x0;  /* 0x10082ed28 */
    *(uint64_t *)(frame + 0x20a4) = ((0x20c02020 | ~ 0x34cd68e311f538) & 0xaac0a872 - 0x4000 > 0x1331c4f2 ? 1 : 0);  /* 0x10082ed98 */
    if (((0x20c02020 | ~ 0x34cd68e311f538) & 0xaac0a872 - 0x4000 > 0x1331c4f2 ) goto L_10082edac;  /* 0x10082eda8 */
    goto L_10082ed5c;  /* 0x10082eda8 */
    *(uint64_t *)(frame + 0x2084) = 0;  /* 0x10082edb4 */
    goto *(0x8008ca140082edec);  /* unresolved indirect jump */  /* 0x10082ede8 */
    *(uint64_t *)(frame + 0x2074) = 0x1;  /* 0x10082ee18 */
    goto L_10082ee2c;  /* dispatch[1] */  /* 0x10082ee28 */
    *(uint64_t *)(frame + 0x2054) = ((0xf0f7776e / 0x492d1dc5) * 0x876e8c1b ^ 0xa8d830db * 0xacf1dbc5 > 0xa2f4aeae ? 1 : 0);  /* 0x10082ee74 */
    if (((0xf0f7776e / 0x492d1dc5) * 0x876e8c1b ^ 0xa8d830db * 0xacf1dbc5 > 0xa2f4aeae ) goto L_10082ee94;  /* 0x10082ee90 */
    goto L_10082ee94;  /* 0x10082ee90 */
    *(uint64_t *)(frame + 0x2044) = 0x1;  /* 0x10082ee94 */
    goto *(0x8008ca140082eea8);  /* unresolved indirect jump */  /* 0x10082eea4 */
    id r_eeb0 = objc_msgSend(0x4008000000000212, 0x0);  /* 0x10082eeb0 */
    /* 0x10082eed4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2034) = 0x1;  /* 0x10082ef00 */
    goto L_10082ef1c;  /* dispatch[1] */  /* 0x10082ef18 */
    *(uint64_t *)(frame + 0x2024) = 0;  /* 0x10082ef1c */
    goto *(0x8008ca140082ef30);  /* unresolved indirect jump */  /* 0x10082ef2c */
    *(uint64_t *)(frame + 0x2004) = 0x1;  /* 0x10082ef54 */
    /* 0x10082ef8c: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1ff4) = 0x1;  /* 0x10082efa0 */
    goto L_10082ef80;  /* dispatch[1] */  /* 0x10082efb0 */
    id r_efbc = objc_msgSend(0x596727c, r_e970);  /* 0x10082efbc */
    *(uint64_t *)(frame + 0x1fe4) = r_efbc;  /* 0x10082efc8 */
    goto *(dispatch_101c25a08[r_efbc]);  /* table 101c25a08, 64 entries; first: 0x100830014, 0x10082efe0, 0x10082f41c, 0x10082f41c, 0x10082f41c, 0x100830c74 ... */  /* 0x10082efdc */
    *(uint64_t *)(frame + 0x1f54) = ((0xb15b5438 & ~ 0xdb027a6b4e0297f9) | 0x4e0083c1 ^ 0x7bc80e78 > 0x3bfe7ba8 ? 1 : 0);  /* 0x10082f044 */
    if (((0xb15b5438 & ~ 0xdb027a6b4e0297f9) | 0x4e0083c1 ^ 0x7bc80e78 > 0x3bfe7ba8 ) goto L_10082f064;  /* 0x10082f05c */
    goto L_10082f060;  /* 0x10082f05c */
    _objc_retain(0x596727c);  /* 0x10082f060 */
    _objc_retain(0);  /* 0x10082f064 */
    *(uint64_t *)(frame + 0x1f44) = 0;  /* 0x10082f068 */
    goto *(0x8008ca140082f07c);  /* unresolved indirect jump */  /* 0x10082f078 */
    uint64_t t_f08c = sub_1001b04a0(0x1018dda70, 0x91, r_eeb0, 0x0, 0x0, 0x0);  /* 0x10082f08c */
    uint64_t t_f094 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f08c);  /* 0x10082f094 */
    *(uint64_t *)(frame + 0x1f14) = 0x0;  /* 0x10082f0e4 */
    goto L_10082f100;  /* dispatch[0] */  /* 0x10082f0fc */
    *(uint64_t *)(frame + 0x1f04) = 0;  /* 0x10082f100 */
    goto *(0x8008ca140082f114);  /* unresolved indirect jump */  /* 0x10082f110 */
    *(uint64_t *)(frame + 0x1ee4) = 0x0;  /* 0x10082f180 */
    uint64_t v14_f1d4 = (0x85a7df82 & ~ 0x13172052) & ~ (0x13172052 & ~ 0x85a7df82) & 0x8000000 | 0xb36e8b7b | (0x4014004 | ~ (0x85a7df82 & ~ 0x13172052) & ~ (0x13172052 & ~ 0x85a7df82)) & 0x44915084;  /* 0x10082f1d4 */
    *(uint64_t *)(frame + 0x1ed4) = (v14_f1d4 > 0x833ff6d8 ? 1 : 0);  /* 0x10082f1e0 */
    if ((v14_f1d4 > 0x833ff6d8 ) goto L_10082f1f4;  /* 0x10082f1f0 */
    goto L_10082f1ac;  /* 0x10082f1f0 */
    id r_f200 = objc_msgSend(t_ece0, 0x0);  /* 0x10082f200 */
    uint64_t t_f208 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f200);  /* 0x10082f208 */
    *(uint64_t *)(frame + 0x98) = t_f208;  /* 0x10082f20c */
    *(uint64_t *)(frame + 0x1ec4) = 0;  /* 0x10082f210 */
    *(uint64_t *)(frame + 0x1eb4) = 0x1;  /* 0x10082f218 */
    goto *(0x8008ca140082f22c);  /* unresolved indirect jump */  /* 0x10082f228 */
    *(uint64_t *)(frame + 0x1e94) = 0x0;  /* 0x10082f274 */
    goto L_100832f18;  /* dispatch[0] */  /* 0x10082f288 */
    *(uint64_t *)(frame + 0x1ce4) = 0;  /* 0x10082f2b8 */
    goto *(0x8008ca140082f2d8);  /* unresolved indirect jump */  /* 0x10082f2cc */
    _objc_release(t_f094);  /* 0x10082f2d4 */
    _objc_release(t_f094);  /* 0x10082f338 */
    *(uint64_t *)(frame + 0x1cd4) = 0x0;  /* 0x10082f33c */
    goto L_10082f350;  /* dispatch[0] */  /* 0x10082f34c */
    *(uint64_t *)(frame + 0x1cb4) = 0;  /* 0x10082f35c */
    uint64_t v14_f3bc = ((0x45815e68 | ~ 0x258ffde04d236be0) & ~ (0x45815e68 & ~ 0x258ffde04d236be0) + 0x476780c2 & 0x95677a36 > 0x726f3ec3 ? 1 : 0);  /* 0x10082f3bc */
    *(uint64_t *)(frame + 0x1ca4) = v14_f3bc;  /* 0x10082f3c0 */
    goto *(dispatch_101c25c28[v14_f3bc]);  /* table 101c25c28, 64 entries; first: 0x10082f37c, 0x100832308, 0x100831d7c, 0x100831d7c, 0x100831d7c, 0x100832c44 ... */  /* 0x10082f3d0 */
    goto L_100832308;  /* 0x10082f3dc */
L_10082f3e0:;
    *(uint64_t *)(frame + 0x1fc4) = 0x1;  /* 0x10082f3f4 */
    uint64_t v14_f438 = (0x4a560ca5 & ~ 0x9e273960) - (0x9e273960 & ~ 0x4a560ca5) ^ 0xb85a1977 + (0x4a560ca5 & ~ 0x9e273960) - (0x9e273960 & ~ 0x4a560ca5) & 0xb85a1977;  /* 0x10082f438 */
    *(uint64_t *)(frame + 0x1fb4) = ((v14_f438 madd 0x2b0f0ee2) > 0x36e14a85 ? 1 : 0);  /* 0x10082f448 */
    if (((v14_f438 madd 0x2b0f0ee2) > 0x36e14a85 ) goto L_100830c74;  /* 0x10082f458 */
    goto L_10082f41c;  /* 0x10082f458 */
    *(uint64_t *)(frame + 0x1f84) = 0;  /* 0x10082f468 */
    *(uint64_t *)(frame + 0x1f74) = 0x1;  /* 0x10082f470 */
    goto *(0x8008ca140082f484);  /* unresolved indirect jump */  /* 0x10082f480 */
    goto L_100830cdc;  /* 0x10082f484 */
L_10082f488:;
    uint64_t v17_f4a4 = (*(uint32_t *)(0x1 + 0x2ec)) - (*(uint32_t *)(0x8008ca140082f484 + 0x2f0)) + (frame + 0x138) & 0xb86fdd69 << 0x1 - (*(uint32_t *)(0x1 + 0x2ec)) - (*(uint32_t *)(0x8008ca140082f484 + 0x2f0)) + (frame + 0x138) ^ 0x2b0f0ee2;  /* 0x10082f4a4 */
    uint64_t v17_f4b8 = ((v17_f4a4 & (dispatch_table_101c25a28[((v14_f438 madd 0x2b0f0ee2) > 0x36e14a85 ? 1 : 0)])) - (0x36e14a85 & ~ v17_f4a4) != 0x101c25a28 ? 1 : 0);  /* 0x10082f4b8 */
    *(uint64_t *)(frame + 0x1b34) = v17_f4b8;  /* 0x10082f4c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1a00)) + v17_f4b8));  /* unresolved indirect jump */  /* 0x10082f4d0 */
    *(uint64_t *)(frame + 0x1b14) = 0x1;  /* 0x10082f4d8 */
    *(uint64_t *)(frame + 0x1b04) = 0;  /* 0x10082f4dc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x85f674c3 + 0x19d0)));  /* unresolved indirect jump */  /* 0x10082f4ec */
    id r_f4f4 = objc_msgSend(*(uint64_t *)((0x9e273960 & ~ 0x4a560ca5) + 0x6a0), frame + 0x138);  /* 0x10082f4f4 */
    *(uint64_t *)(frame + 0x1af4) = 0;  /* 0x10082f4fc */
    *(uint64_t *)(frame + 0x1ae4) = 0;  /* 0x10082f500 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x85f674c3 + 0x19b0)));  /* unresolved indirect jump */  /* 0x10082f510 */
    id r_f51c = objc_msgSend(0x5f87b5b3, 0);  /* 0x10082f51c */
    *(uint64_t *)(frame + 0x1ad4) = r_f51c;  /* 0x10082f524 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x19a0)) + r_f51c));  /* unresolved indirect jump */  /* 0x10082f534 */
    *(uint64_t *)(frame + 0x1ac4) = 0x0;  /* 0x10082f59c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1990)) + 0x0));  /* unresolved indirect jump */  /* 0x10082f5cc */
    *(uint64_t *)(frame + 0x1ab4) = 0x1;  /* 0x10082f5f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1980)) + 0x1));  /* unresolved indirect jump */  /* 0x10082f600 */
    *(uint64_t *)(frame + 0x1a94) = 0x1;  /* 0x10082f610 */
    *(uint64_t *)(frame + 0x1a84) = 0x1;  /* 0x10082f674 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1950)) + 0x1));  /* unresolved indirect jump */  /* 0x10082f684 */
    [0x5f87b5b3 timeIntervalSinceNow:r_f4f4];  /* 0x10082f68c */
    uint64_t v15_f6ec = *(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1940)) + ((0x1ec122a9 / 0x431a58e5) + 0xf296ead9 | 0xb5925f14 + 0xc0f62bc9 < 0x895e51d7 ? 1 : 0));  /* 0x10082f6ec */
    *(uint64_t *)(frame + 0x1a74) = ((0x1ec122a9 / 0x431a58e5) + 0xf296ead9 | 0xb5925f14 + 0xc0f62bc9 < 0x895e51d7 ? 1 : 0);  /* 0x10082f6f4 */
    goto *(v15_f6ec);  /* unresolved indirect jump */  /* 0x10082f718 */
    uint64_t v16_f73c = (0xf4975987 & ~ 0x29f41b72) - (0x29f41b72 & ~ 0xf4975987) | 0x164e2809 * (0xf4975987 & ~ 0x29f41b72) - (0x29f41b72 & ~ 0xf4975987) & 0x164e2809;  /* 0x10082f73c */
    uint64_t v15_f748 = (0xf4975987 & ~ 0x29f41b72) - (0x29f41b72 & ~ 0xf4975987) | 0xe9b1d7f6 madd (0xf4975987 & ~ 0x29f41b72) - (0x29f41b72 & ~ 0xf4975987) & 0xe9b1d7f6;  /* 0x10082f748 */
    *(uint64_t *)(frame + 0x1a64) = ((v15_f748 madd 0x4f427da1) < 0x557b227f ? 1 : 0);  /* 0x10082f758 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1930)) + ((v15_f748 madd 0x4f427da1) < 0x557b227f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082f768 */
    /* 0x10082f788: umull x8, w8, w9 */
    uint64_t v8_f7b8 = (0xea26385e / 0xbf54bd35) >> 0x3c | 0xda88411a & 0x880011 << 0x1 - (0xea26385e / 0xbf54bd35) >> 0x3c | 0xda88411a ^ 0x7e33dd8a;  /* 0x10082f7b8 */
    *(uint64_t *)(frame + 0x1a44) = (v8_f7b8 == 0x6c50e4a4 ? 1 : 0);  /* 0x10082f7d0 */
    /* 0x10082f7fc: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x1a34) = ((0x4b4a661e | ~ 0x0) > 0x7b153c2f ? 1 : 0);  /* 0x10082f810 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x85f674c3 + 0x1900)) + ((0x4b4a661e | ~ 0x0) > 0x7b153c2f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10082f820 */
    *(uint64_t *)(frame + 0x1994) = 0x1;  /* 0x10082f848 */
    /* 0x10082f880: eon w14, w14, w8 */
    uint64_t v14_f884 = (0x2e4b022b & ~ 0x104f723d5) | ~ (0x2e4b022b | ~ 0x104f723d5) + (0xe4df5968 & ~ (0x2e4b022b & ~ 0x104f723d5) | ~ (0x2e4b022b | ~ 0x104f723d5));  /* 0x10082f884 */
    *(uint64_t *)(frame + 0x1984) = ((0x92e01cc5 | ~ v14_f884) < 0xc5333e17 ? 1 : 0);  /* 0x10082f894 */
    if (((0x92e01cc5 | ~ v14_f884) < 0xc5333e17 ) goto L_10082f864;  /* 0x10082f8a4 */
    goto L_1008327d4;  /* 0x10082f8a4 */
    *(uint64_t *)(frame + 0x2c14) = 0x1;  /* 0x10082f8ac */
    goto *(0x8008ca140082f8c4);  /* unresolved indirect jump */  /* 0x10082f8c0 */
    *(uint64_t *)(frame + 0x2c04) = 0;  /* 0x10082f8c8 */
    goto *(0x8008ca140082f8dc);  /* unresolved indirect jump */  /* 0x10082f8d8 */
    *(uint64_t *)(frame + 0x2be4) = 0x1;  /* 0x10082f8e8 */
    goto *(0x8008ca140082f900);  /* unresolved indirect jump */  /* 0x10082f8fc */
    /* 0x10082f920: umull x11, w10, w11 */
    /* 0x10082f938: bfxil w11, w10, #0x1f, #1 */
    *(uint64_t *)(frame + 0x2bd4) = 0x0;  /* 0x10082f960 */
    goto L_10082f974;  /* dispatch[0] */  /* 0x10082f970 */
    *(uint64_t *)(frame + 0x2bc4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0xa0 ? 0 : 0));  /* 0x10082f978 */
    uint64_t v8_f980 = dispatch_table_101c251c8[((*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0xa0 ? 0 : 0))];  /* 0x10082f980 */
    goto *(v8_f980);  /* unresolved indirect jump */  /* 0x10082f988 */
    uint64_t v8_f9e4 = ((0xc3323cab | ~ (0x92109605 & ~ 0x3ec291f0)) madd (0xc3323cab & ~ (0x92109605 & ~ 0x3ec291f0)) + 0xd47855c5 < 0x4ce8d720 ? 1 : 0);  /* 0x10082f9e4 */
    *(uint64_t *)(frame + 0x2bb4) = v8_f9e4;  /* 0x10082f9e8 */
    goto *(dispatch_101c251d8[v8_f9e4]);  /* table 101c251d8, 64 entries; first: 0x10082fa1c, 0x10082fa04, 0x10082fa1c, 0x10082fa58, 0x10082faec, 0x10082faec ... */  /* 0x10082fa00 */
    *(uint8_t *)(0) = 0;  /* 0x10082fa04 */
    uint64_t t_fa14 = sub_100834520(frame + 0x138, 0, 0x0, 0x0, 0x0, 0x0);  /* 0x10082fa14 */
    *(uint8_t *)(0) = 0;  /* 0x10082fa1c */
    uint64_t t_fa2c = sub_100834520(frame + 0x138, 0, 0x0, 0x0, 0x0, 0x0);  /* 0x10082fa2c */
    *(uint64_t *)(frame + 0x2ba4) = 0x1;  /* 0x10082fa44 */
    goto *(0x8008ca140082fa58);  /* unresolved indirect jump */  /* 0x10082fa54 */
    /* 0x10082fa88: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2b84) = ((0x4e41b6ef | ~ 0x5e97065f) < 0xf22b469d ? 1 : 0);  /* 0x10082fac0 */
    if (((0x4e41b6ef | ~ 0x5e97065f) < 0xf22b469d ) goto L_10082faec;  /* 0x10082fae8 */
    goto L_10082faec;  /* 0x10082fae8 */
    *(uint64_t *)(frame + 0x2b74) = 0x1;  /* 0x10082fb0c */
    goto L_10082fb20;  /* dispatch[1] */  /* 0x10082fb1c */
    /* 0x10082fb48: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2b54) = ((0x332cf6b2 / 0xad2d328f) ^ 0x121ad7b1 >> 0x3c ^ 0x8c3367b1 > 0xb787205d ? 1 : 0);  /* 0x10082fb6c */
    if (((0x332cf6b2 / 0xad2d328f) ^ 0x121ad7b1 >> 0x3c ^ 0x8c3367b1 > 0xb787205d ) goto L_10082fb84;  /* 0x10082fb80 */
    goto L_10082fb84;  /* 0x10082fb80 */
    *(uint64_t *)(frame + 0x2b44) = 0x1;  /* 0x10082fb8c */
    goto *(0x8008ca140082fba0);  /* unresolved indirect jump */  /* 0x10082fb9c */
    *(uint64_t *)(frame + 0x2b34) = ((*(uint64_t *)(frame + 0x140)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x30 ? 0 : t_fa2c));  /* 0x10082fba4 */
    goto *(dispatch_101c25238[((*(uint64_t *)(frame + 0x140)) != 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x30 ? 0 : t_fa2c))]);  /* table 101c25238, 64 entries; first: 0x1008305dc, 0x10082fbb8, 0x10082fc60, 0x10082fc48, 0x10082fc98, 0x10082fc60 ... */  /* 0x10082fbb4 */
    *(uint64_t *)(frame + 0x2b24) = 0x0;  /* 0x10082fc2c */
    goto L_10082fc60;  /* dispatch[0] */  /* 0x10082fc44 */
    *(uint8_t *)(0) = 0;  /* 0x10082fc48 */
    uint64_t t_fc58 = sub_100834520(0x0, 0, frame + 0x138, 0x0, 0x0, 0x0);  /* 0x10082fc58 */
    *(uint8_t *)(0) = 0;  /* 0x10082fc60 */
    uint64_t t_fc70 = sub_100834520(0x0, 0, frame + 0x138, 0x0, 0x0, 0x0);  /* 0x10082fc70 */
    *(uint64_t *)(frame + 0x2b14) = 0;  /* 0x10082fc84 */
    goto *(0x8008ca140082fc98);  /* unresolved indirect jump */  /* 0x10082fc94 */
    *(uint64_t *)(frame + 0x2af4) = 0x1;  /* 0x10082fc9c */
    goto *(0x8008ca140082fcd8);  /* unresolved indirect jump */  /* 0x10082fcd4 */
    *(uint64_t *)(frame + 0x2ae4) = 0x0;  /* 0x10082fd0c */
    goto L_10082fcd8;  /* dispatch[0] */  /* 0x10082fd1c */
    *(uint64_t *)(frame + 0x2ac4) = ((0xf54d63eff7fd1077 & ~ 0xf54d63ef86390065) > 0x22af545b ? 1 : 0);  /* 0x10082fd6c */
    *(uint64_t *)(frame + 0x2ab4) = 0;  /* 0x10082fd70 */
    goto *(0x8008ca140082fd84);  /* unresolved indirect jump */  /* 0x10082fd80 */
    *(uint64_t *)(frame + 0x2aa4) = ((*(uint64_t *)(frame + 0x140)) == 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x2 ? 0 : t_fc70));  /* 0x10082fd88 */
    goto *(dispatch_101c252a8[((*(uint64_t *)(frame + 0x140)) == 0x0 ? 0 : ((*(uint8_t *)(0)) != 0x2 ? 0 : t_fc70))]);  /* table 101c252a8, 64 entries; first: 0x1008305dc, 0x10082fd9c, 0x10082fe6c, 0x10082fe6c, 0x10082fe6c, 0x10082feac ... */  /* 0x10082fd98 */
    uint64_t v10_fdf4 = 0x27057cff & ~ (0x18f9c722 & ~ 0x6b4bc63d) | 0x6302001d ^ (0x18f9c722 & ~ 0x15a6e05d) | 0x506205d | ~ (0x6b4bc63d | ~ 0x15a6e05d);  /* 0x10082fdf4 */
    uint64_t v9_fe00 = (0x18f9c722 & ~ 0x6b4bc63d) | 0x6302001d ^ (0x18f9c722 & ~ 0x15a6e05d) | 0x506205d | ~ (0x6b4bc63d | ~ 0x15a6e05d) & 0xd8fa8300;  /* 0x10082fe00 */
    uint64_t v9_fe34 = (v9_fe00 - v10_fdf4) & 0xbd06a02e - (0x42f95fd1 & ~ (v9_fe00 - v10_fdf4)) ^ 0x3cec34af + (v9_fe00 - v10_fdf4) & 0xbd06a02e - (0x42f95fd1 & ~ (v9_fe00 - v10_fdf4)) & 0x3cec34af;  /* 0x10082fe34 */
    *(uint64_t *)(frame + 0x2a94) = (v9_fe34 > 0x783656e0 ? 1 : 0);  /* 0x10082fe48 */
    *(uint64_t *)(frame + 0x2a84) = ((0x3f7ca820 & ~ 0x7eb00f930b0e24f - 0x3f7ca820 + 0x7eb00f90fcc4a6f) < 0xf0b7d878 ? 1 : 0);  /* 0x10082fe98 */
    if (((0x3f7ca820 & ~ 0x7eb00f930b0e24f - 0x3f7ca820 + 0x7eb00f90fcc4a6f) < 0xf0b7d878 ) goto L_10082feac;  /* 0x10082fea8 */
    goto L_10082fe6c;  /* 0x10082fea8 */
    *(uint64_t *)(frame + 0x2a64) = 0x1;  /* 0x10082feb8 */
    goto *(0x8008ca1400832e30);  /* unresolved indirect jump */  /* 0x10082fed4 */
    *(uint64_t *)(frame + 0xfa4) = ((0x39008bca / 0x8a0320c9) + 0x22e95e11 | 0xc6f56f44 + 0x6a42d42d > 0x2a96b676 ? 1 : 0);  /* 0x10082ff20 */
    if (((0x39008bca / 0x8a0320c9) + 0x22e95e11 | 0xc6f56f44 + 0x6a42d42d > 0x2a96b676 ) goto L_100832764;  /* 0x10082ff30 */
    goto L_10083275c;  /* 0x10082ff30 */
    *(uint64_t *)(frame + 0x29a4) = 0;  /* 0x10082ff44 */
    goto L_10083290c;  /* dispatch[0] */  /* 0x10082ff54 */
    uint64_t v8_ff8c = (0x8000324 & ~ (0x3911472b | ~ 0x1a3e4178 + 0x1a3e4178) + 0x1) | (0x3911472b | ~ 0x1a3e4178 + 0x1a3e4178) + 0x1 & 0x45a08002;  /* 0x10082ff8c */
    *(uint64_t *)(frame + 0x2994) = ((v8_ff8c ^ 0x800024) * 0xe1a94a77 < 0xbab35b48 ? 1 : 0);  /* 0x10082ffb8 */
    if (((v8_ff8c ^ 0x800024) * 0xe1a94a77 < 0xbab35b48 ) goto L_100831dd4;  /* 0x10082ffcc */
    goto L_100831dd8;  /* 0x10082ffcc */
    *(uint64_t *)(frame + 0x2714) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8)) == 0x0 ? 1 : 0);  /* 0x100830000 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8)) == 0x0 ) goto L_10082e270;  /* 0x100830010 */
    goto L_10082e080;  /* 0x100830010 */
    _objc_release(t_f094);  /* 0x100830018 */
    *(uint64_t *)(frame + 0xe74) = 0;  /* 0x10083001c */
    goto *(*(uint64_t *)(*(uint64_t *)(0xd1cf6ed8 + 0xd40)));  /* unresolved indirect jump */  /* 0x100830038 */
    _objc_release(t_f094);  /* 0x100830040 */
    _objc_release(t_f094);  /* 0x1008300a4 */
    *(uint64_t *)(frame + 0xfc4) = ((0xcb41795a / 0xab2e4f05) | 0x0 madd (0xcb41795a / 0xab2e4f05) & 0x0 * 0x78b76b67 & 0xf72a557e < 0xedbb9e10 ? 1 : 0);  /* 0x1008300a8 */
    uint64_t v8_b0 = dispatch_table_101c264d8[((0xcb41795a / 0xab2e4f05) | 0x0 madd (0xcb41795a / 0xab2e4f05) & 0x0 * 0x78b76b67 & 0xf72a557e < 0xedbb9e10 ? 1 : 0)];  /* 0x1008300b0 */
    goto *(v8_b0);  /* unresolved indirect jump */  /* 0x1008300b8 */
    _objc_release(0xd1cf6ed8);  /* 0x1008300c0 */
    *(uint64_t *)(frame + 0xf54) = 0;  /* 0x1008300d4 */
    goto *(0x8008ca1400830104);  /* unresolved indirect jump */  /* 0x1008300f0 */
    _objc_release(frame + 0x138);  /* 0x1008300f8 */
    _objc_release(t_f094);  /* 0x100830100 */
    _objc_release(frame + 0x138);  /* 0x10083015c */
    _objc_release(t_f094);  /* 0x100830164 */
    *(uint64_t *)(frame + 0xf44) = 0x0;  /* 0x100830168 */
    goto L_100830014;  /* dispatch[0] */  /* 0x100830178 */
    _objc_retainAutorelease(0, @selector(characterAtIndex:), frame + 0x138);  /* 0x10083017c */
    uint64_t v9_1c8 = (0x61775f6f & ~ 0x41445f49) | 0x0 madd (0x61775f6f & ~ 0x41445f49) & 0x0 | 0x81378d46 * (0x61775f6f & ~ 0x41445f49) | 0x0 madd (0x61775f6f & ~ 0x41445f49) & 0x0 & 0x81378d46;  /* 0x1008301c8 */
    uint64_t v8_1d4 = (0x61775f6f & ~ 0x41445f49) | 0x0 madd (0x61775f6f & ~ 0x41445f49) & 0x0 | (frame + 0x138) madd (0x61775f6f & ~ 0x41445f49) | 0x0 madd (0x61775f6f & ~ 0x41445f49) & 0x0 & (frame + 0x138);  /* 0x1008301d4 */
    _objc_retainAutorelease(0, @selector(characterAtIndex:), frame + 0x138);  /* 0x100830210 */
    *(uint64_t *)(frame + 0x2ee4) = ((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0);  /* 0x100830214 */
    uint64_t v8_21c = *(uint64_t *)((*(uint64_t *)(0x0 + 0x2db0)) + ((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0));  /* 0x10083021c */
    goto *(v8_21c);  /* unresolved indirect jump */  /* 0x100830224 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100830228 */
    *(uint64_t *)(frame + 0x2ec4) = 0;  /* 0x100830244 */
    *(uint64_t *)(frame + 0x2eb4) = ((0xd0760e02 | ~ 0xdeebfbdd) & 0xd6f6ce82 | 0x11000 ^ 0xfc02d1d3 | 0x2801000 < 0x9945609c ? 1 : 0);  /* 0x1008302a4 */
    uint64_t v0_2ac = dispatch_table_101c24fa8[((0xd0760e02 | ~ 0xdeebfbdd) & 0xd6f6ce82 | 0x11000 ^ 0xfc02d1d3 | 0x2801000 < 0x9945609c ? 1 : 0)];  /* 0x1008302ac */
    goto *(v0_2ac);  /* unresolved indirect jump */  /* 0x1008302b4 */
    [frame + 0x138 bytes:frame + 0x138];  /* 0x1008302c0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = 0;  /* 0x1008302d0 */
    id r_2dc = objc_msgSend(frame + 0x138, 0x0);  /* 0x1008302dc */
    *(uint64_t *)(frame + 0x2e94) = ((0xc6ac2eb / 0x884ea1bc) - 0xbb1b83a3 madd 0xf19e2112 + 0x3b0dcdc > 0xfcc04541 ? 1 : 0);  /* 0x10083032c */
    if (((0xc6ac2eb / 0x884ea1bc) - 0xbb1b83a3 madd 0xf19e2112 + 0x3b0dcdc > 0xfcc04541 ) goto L_10083037c;  /* 0x100830348 */
    goto L_10083034c;  /* 0x100830348 */
    *(uint64_t *)(frame + 0x140) = r_2dc;  /* 0x10083034c */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100830350 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100830350 */
    *(uint64_t *)(t_ece0) = 0;  /* 0x100830354 */
    *(uint64_t *)(t_ece0 + 0x8) = 0;  /* 0x100830354 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = 0;  /* 0x100830358 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x8) = 0;  /* 0x100830358 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x10083035c */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x10083035c */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x100830360 */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x100830360 */
    *(uint64_t *)(frame + 0x2e84) = 0x1;  /* 0x100830368 */
    goto *(0x8008ca14008303c4);  /* unresolved indirect jump */  /* 0x100830378 */
    *(uint64_t *)(frame + 0x140) = r_2dc;  /* 0x10083037c */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100830380 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100830380 */
    *(uint64_t *)(t_ece0) = 0;  /* 0x100830384 */
    *(uint64_t *)(t_ece0 + 0x8) = 0;  /* 0x100830384 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = 0;  /* 0x100830388 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x8) = 0;  /* 0x100830388 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x10083038c */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x10083038c */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x100830390 */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x100830390 */
    *(uint64_t *)(frame + 0x140) = r_2dc;  /* 0x100830394 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x100830398 */
    *(uint64_t *)(frame + 0x140) = 0;  /* 0x100830398 */
    *(uint64_t *)(t_ece0) = 0;  /* 0x10083039c */
    *(uint64_t *)(t_ece0 + 0x8) = 0;  /* 0x10083039c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = 0;  /* 0x1008303a0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x8) = 0;  /* 0x1008303a0 */
    *(uint64_t *)(0x81378d46) = 0;  /* 0x1008303a4 */
    *(uint64_t *)(0x81378d46 + 0x8) = 0;  /* 0x1008303a4 */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0)) = 0;  /* 0x1008303a8 */
    *(uint64_t *)(((0xc9b6d9c & ~ v8_1d4) | (v8_1d4 & 0xf3649263) ^ 0x4adfb57f < 0x2b0f8b33 ? 1 : 0) + 0x8) = 0;  /* 0x1008303a8 */
    *(uint64_t *)(frame + 0x2e84) = 0x1;  /* 0x1008303b0 */
    goto *(0x8008ca14008303c4);  /* unresolved indirect jump */  /* 0x1008303c0 */
    *(uint8_t *)(0xb7bb0eed) = 0;  /* 0x1008303c8 */
    uint64_t t_3d8 = sub_100834520(frame + 0x138, 0xb7bb0eed, frame + 0x138, 0x0, 0x0, 0x0);  /* 0x1008303d8 */
    *(uint64_t *)(frame + 0x2e54) = 0x1;  /* 0x10083040c */
    *(uint64_t *)(frame + 0x2e44) = 0x1;  /* 0x10083046c */
    goto L_100830480;  /* dispatch[1] */  /* 0x10083047c */
    *(uint64_t *)(frame + 0x2e34) = ((*(uint8_t *)(0xb7bb0eed)) != 0x30 ? 0 : t_3d8);  /* 0x100830484 */
    goto *(dispatch_101c24ff8[((*(uint8_t *)(0xb7bb0eed)) != 0x30 ? 0 : t_3d8)]);  /* table 101c24ff8, 64 entries; first: 0x1008305dc, 0x100830498, 0x1008304b4, 0x1008304d0, 0x1008304d0, 0x100830574 ... */  /* 0x100830494 */
    *(uint64_t *)(frame + 0x2e24) = 0x1;  /* 0x10083049c */
    goto *(0x8008ca14008304d0);  /* unresolved indirect jump */  /* 0x1008304b0 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x70)) = 0;  /* 0x1008304b4 */
    uint64_t t_4c8 = sub_100834520(0x0, *(uint64_t *)(frame + 0x70), frame + 0x138, 0x0, 0x0, 0x0);  /* 0x1008304c8 */
    uint64_t v8_524 = (0xf5bf6acb & ~ 0x749b4a4b) & 0x431d3ad0 << 0x1 - (0xf5bf6acb & ~ 0x749b4a4b) ^ 0x3ce2c52f & 0x3c6daa50 - (0xc39255af & ~ (0xf5bf6acb & ~ 0x749b4a4b) & 0x431d3ad0 << 0x1 - (0xf5bf6acb & ~ 0x749b4a4b) ^ 0x3ce2c52f);  /* 0x100830524 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x70)) = 0;  /* 0x100830544 */
    uint64_t t_558 = sub_100834520(0x0, *(uint64_t *)(frame + 0x70), frame + 0x138, 0x0, 0x0, 0x0);  /* 0x100830558 */
    *(uint64_t *)(frame + 0x2e14) = ((v8_524 + 0xfd4aab2d) < 0xe5c434e8 ? 1 : 0);  /* 0x100830560 */
    if (((v8_524 + 0xfd4aab2d) < 0xe5c434e8 ) goto L_100830574;  /* 0x100830570 */
    goto L_1008304d0;  /* 0x100830570 */
    *(uint64_t *)(frame + 0x2de4) = 0;  /* 0x100830578 */
    goto *(0x8008ca140083058c);  /* unresolved indirect jump */  /* 0x100830588 */
    *(uint64_t *)(frame + 0x2dd4) = 0;  /* 0x100830594 */
    goto *(0x8008ca14008305c4);  /* unresolved indirect jump */  /* 0x1008305a4 */
    *(uint64_t *)(frame + 0x2dd4) = 0;  /* 0x1008305b0 */
    goto *(0x8008ca14008305c4);  /* unresolved indirect jump */  /* 0x1008305c0 */
    *(uint64_t *)(frame + 0x2dc4) = ((*(uint8_t *)(*(uint64_t *)(frame + 0x70))) != 0x6 ? 0 : t_558);  /* 0x1008305c8 */
    goto *(dispatch_101c25048[((*(uint8_t *)(*(uint64_t *)(frame + 0x70))) != 0x6 ? 0 : t_558)]);  /* table 101c25048, 64 entries; first: 0x1008305dc, 0x1008306b4, 0x1008306f4, 0x1008306f4, 0x10082d718, 0x1008306f4 ... */  /* 0x1008305d8 */
    /* 0x100830618: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x21f4) = ((0x7f6c40cf & ~ 0xb318a69e) << 0x1 - 0xcc74e651 + 0x26c0cc94 >> 0x3d + 0x4169dfa3 < 0xd5161ede ? 1 : 0);  /* 0x10083063c */
    /* 0x10083067c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x21e4) = 0x0;  /* 0x1008306a0 */
    goto L_100830dc0;  /* dispatch[0] */  /* 0x1008306b0 */
    *(uint64_t *)(frame + 0x2db4) = 0x1;  /* 0x1008306c0 */
    goto *(0x8008ca14008306f4);  /* unresolved indirect jump */  /* 0x1008306f0 */
    *(uint64_t *)(frame + 0x2da4) = 0x0;  /* 0x100830720 */
    goto L_10082d718;  /* dispatch[0] */  /* 0x100830730 */
    *(uint64_t *)(frame + 0xe74) = 0;  /* 0x100830738 */
    goto *(0x8008ca1400832d68);  /* unresolved indirect jump */  /* 0x100830748 */
    *(uint64_t *)(frame + 0x18) = 0x101a1d000;  /* 0x10083074c */
    *(uint64_t *)(frame + 0x20) = 0x89c6b21a;  /* 0x10083074c */
    *(uint64_t *)(frame + 0x31a4) = ((0xe4f5a2b8 | ~ (0xb705ccdf & ~ 0xfbeeb8b4) + 0xce1b6205) & 0xfff7fff9 >= 0xa8667800 ? 1 : 0);  /* 0x1008307a4 */
    if (((0xe4f5a2b8 | ~ (0xb705ccdf & ~ 0xfbeeb8b4) + 0xce1b6205) & 0xfff7fff9 >= 0xa8667800 ) goto L_1008307d4;  /* 0x1008307b4 */
    goto L_1008307b8;  /* 0x1008307b4 */
    [0x4008000000000215 mainBundle:frame + 0x138];  /* 0x1008307c8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1008307d0 */
    *(uint64_t *)(frame + 0xa8) = 0x1;  /* 0x100830820 */
    *(uint64_t *)(frame + 0x80) = (sp - 0x3) - 0x10;  /* 0x100830828 */
    *(uint64_t *)(frame + 0x88) = (sp - 0x3) - 0x10 - 0x10;  /* 0x100830834 */
    *(uint64_t *)(frame + 0x90) = (sp - 0x3) - 0x10 - 0x10 - 0x10;  /* 0x100830840 */
    *(uint64_t *)(frame + 0x78) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10083084c */
    *(uint64_t *)(frame + 0xa0) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100830858 */
    *(uint64_t *)(frame + 0x98) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100830864 */
    [0x4008000000000215 mainBundle:frame + 0x138];  /* 0x1008308c4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1008308cc */
    *(uint64_t *)(frame + 0x3194) = 0x1;  /* 0x1008308d4 */
    goto L_1008308ec;  /* dispatch[1] */  /* 0x1008308e8 */
    id r_910 = [0 bundlePath:frame + 0x138];  /* 0x100830910 */
    uint64_t t_918 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_910);  /* 0x100830918 */
    *(uint64_t *)(frame + 0x3184) = 0x1;  /* 0x100830928 */
    *(uint64_t *)(frame + 0x3174) = 0x0;  /* 0x100830970 */
    goto L_100830984;  /* dispatch[0] */  /* 0x100830980 */
    uint64_t v8_9d8 = (0xd3127eeb & ~ (0xa32c5ff0 & ~ 0x465afed3 - 0x4452a003) + 0xc65fde41) | (0xa32c5ff0 & ~ 0x465afed3 - 0x4452a003) + 0xc65fde41 & 0x2ced8114;  /* 0x1008309d8 */
    *(uint64_t *)(frame + 0x3154) = ((v8_9d8 ^ 0x2d1fb3b6) < 0xb553099d ? 1 : 0);  /* 0x1008309f8 */
    if (((v8_9d8 ^ 0x2d1fb3b6) < 0xb553099d ) goto L_100830a10;  /* 0x100830a0c */
    goto L_100830a10;  /* 0x100830a0c */
    *(uint64_t *)(frame + 0x3144) = 0x1;  /* 0x100830a10 */
    goto *(0x8008ca1400830a24);  /* unresolved indirect jump */  /* 0x100830a20 */
    uint64_t v9_a74 = (0xd25b79f1 & ~ 0xfffffffff2af6ce4) | 0x20a40404 + 0x23c8c789 & ~ 0xd4c17a23 * (0xd25b79f1 & ~ 0xfffffffff2af6ce4) | 0x20a40404 + 0x23c8c789 & 0xd4c17a23;  /* 0x100830a74 */
    uint64_t v8_a88 = (0xd25b79f1 & ~ 0xfffffffff2af6ce4) | 0x20a40404 + 0x23c8c789 | 0x2b3e85dc madd (0xd25b79f1 & ~ 0xfffffffff2af6ce4) | 0x20a40404 + 0x23c8c789 & 0x2b3e85dc;  /* 0x100830a88 */
    *(uint64_t *)(frame + 0x3124) = (v8_a88 < 0xff33dfc9 ? 1 : 0);  /* 0x100830a9c */
    *(uint64_t *)(frame + 0x3114) = 0x1;  /* 0x100830ae0 */
    goto L_100830af4;  /* dispatch[1] */  /* 0x100830af0 */
    uint64_t t_b08 = sub_1001b04a0(0x1018df523, 0x91, frame + 0x138, 0x0, 0x0, 0x0);  /* 0x100830b08 */
    uint64_t t_b10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b08);  /* 0x100830b10 */
    uint64_t v9_b60 = (0xe62a7e34 & ~ 0x9ba4f6a4) | (0x9ba4f6a4 & ~ 0xe62a7e34) + 0x3c2bea26 & 0x718a54ae & ~ 0x135b20f6 * (0xe62a7e34 & ~ 0x9ba4f6a4) | (0x9ba4f6a4 & ~ 0xe62a7e34) + 0x3c2bea26 & 0x718a54ae & 0x135b20f6;  /* 0x100830b60 */
    uint64_t v8_b74 = (0xe62a7e34 & ~ 0x9ba4f6a4) | (0x9ba4f6a4 & ~ 0xe62a7e34) + 0x3c2bea26 & 0x718a54ae | 0xeca4df09 madd (0xe62a7e34 & ~ 0x9ba4f6a4) | (0x9ba4f6a4 & ~ 0xe62a7e34) + 0x3c2bea26 & 0x718a54ae & 0xeca4df09;  /* 0x100830b74 */
    *(uint64_t *)(frame + 0x3104) = (v8_b74 > 0xc64b5f70 ? 1 : 0);  /* 0x100830b88 */
    *(uint64_t *)(frame + 0x30f4) = 0x1;  /* 0x100830bc8 */
    goto L_10082ddec;  /* dispatch[1] */  /* 0x100830bd8 */
L_100830be0:;
    _objc_release(t_918);  /* 0x100830be4 */
    goto L_100830c68;  /* 0x100830be8 */
L_100830bec:;
    uint64_t v8_c18 = (0x6377e53d & ~ 0xb1c53958) | (0xb1c53958 & ~ 0x6377e53d) ^ 0x43ca0e1c & (0x6377e53d & ~ 0xb1c53958) | (0xb1c53958 & ~ 0x6377e53d);  /* 0x100830c18 */
    *(uint64_t *)(frame + 0xdc4) = ((v8_c18 + 0x34d8bc0e) | 0x1698800b & ~ (v8_c18 + 0x34d8bc0e) ^ 0x1698800b > 0xb119b627 ? 1 : 0);  /* 0x100830c4c */
    *(uint64_t *)(frame + 0xdb4) = 0;  /* 0x100830c54 */
    goto *(0x8008ca1400830c68);  /* unresolved indirect jump */  /* 0x100830c64 */
L_100830c68:;
    _objc_release(0);  /* 0x100830c6c */
    goto L_100831810;  /* 0x100830c70 */
L_100830c74:;
    *(uint64_t *)(frame + 0xea4) = ((0xc0bb30d3 / 0xd218c76b) ^ 0xd2808080 & 0xd294a1c2 ^ 0xf02b5197 < 0x76ab35b2 ? 1 : 0);  /* 0x100830cbc */
    uint64_t v8_cc4 = *(uint64_t *)((*(uint64_t *)(t_918 + 0xd70)) + ((0xc0bb30d3 / 0xd218c76b) ^ 0xd2808080 & 0xd294a1c2 ^ 0xf02b5197 < 0x76ab35b2 ? 1 : 0));  /* 0x100830cc4 */
    goto *(v8_cc4);  /* unresolved indirect jump */  /* 0x100830cd8 */
L_100830cdc:;
    *(uint64_t *)(frame + 0xed4) = 0x1;  /* 0x100830d34 */
    goto L_100830d58;  /* dispatch[1] */  /* 0x100830d4c */
    _objc_release(t_b10);  /* 0x100830d54 */
    _objc_release(t_b10);  /* 0x100830d9c */
    *(uint64_t *)(frame + 0xec4) = ((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0);  /* 0x100830da0 */
    if (((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ) goto L_100830d58;  /* 0x100830db0 */
    goto L_100830c74;  /* 0x100830db0 */
    goto L_100832224;  /* 0x100830dbc */
L_100830dc0:;
    _objc_release(t_b10);  /* 0x100830dc4 */
    id r_dd0 = objc_msgSend(0x1e623561, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100830dd0 */
    *(uint64_t *)(frame + 0x21a4) = 0x1;  /* 0x100830dd8 */
    *(uint64_t *)(frame + 0x2194) = 0x1;  /* 0x100830ddc */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x2060)) + 0x8));  /* unresolved indirect jump */  /* 0x100830dec */
    *(uint64_t *)(frame + 0x2184) = (r_dd0 == 0x0 ? 1 : 0);  /* 0x100830df8 */
    uint64_t v8_e00 = *(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x2050)) + (r_dd0 == 0x0 ? 1 : 0));  /* 0x100830e00 */
    goto *(v8_e00);  /* unresolved indirect jump */  /* 0x100830e08 */
    /* 0x100830e40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2134) = 0x1;  /* 0x100830e64 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x2000)) + 0x1));  /* unresolved indirect jump */  /* 0x100830e7c */
    *(uint64_t *)(frame + 0x2164) = 0x1;  /* 0x100830e9c */
    uint64_t v16_f00 = (0x88c018c & ~ (0xfbfffffd & (0x260e4d0e | ~ 0x7b7fef6d))) * (0xf652d673 & ~ (0xdccc57fe & ~ (0xfbfffffd & (0x260e4d0e | ~ 0x7b7fef6d))));  /* 0x100830f00 */
    uint64_t v16_f0c = (0xdccc57fe & ~ (0xfbfffffd & (0x260e4d0e | ~ 0x7b7fef6d))) | 0xf652d673 madd (0xdccc57fe & ~ (0xfbfffffd & (0x260e4d0e | ~ 0x7b7fef6d))) & 0xf652d673;  /* 0x100830f0c */
    *(uint64_t *)(frame + 0x2154) = (v16_f0c > 0x70ad13a3 ? 1 : 0);  /* 0x100830f18 */
    if ((v16_f0c > 0x70ad13a3 ) goto L_100830c74;  /* 0x100830f28 */
    goto L_100830ed4;  /* 0x100830f28 */
    *(uint64_t *)(frame + 0x1da4) = 0x1;  /* 0x100830f30 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x1c70)) + 0x8));  /* unresolved indirect jump */  /* 0x100830f68 */
    *(uint64_t *)(frame + 0x1d94) = 0x1;  /* 0x100830f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x1c60)) + 0x1));  /* unresolved indirect jump */  /* 0x100830f98 */
    *(uint64_t *)(frame + 0x1d74) = 0x1;  /* 0x100830fa8 */
    *(uint64_t *)(frame + 0x1d64) = 0x1;  /* 0x100830ff4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x1c30)) + 0x1));  /* unresolved indirect jump */  /* 0x100831004 */
    id r_1010 = [(sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 isEqual:(sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10];  /* 0x100831010 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10083101c */
    *(uint64_t *)(frame + 0x1d44) = 0x1;  /* 0x100831084 */
    *(uint64_t *)(frame + 0x1d34) = 0;  /* 0x100831088 */
    goto *(*(uint64_t *)(*(uint64_t *)(((0x16b249f0 | ~ 0xee93aaa5 + 0xee93aaa5) == 0xeba415ff ? 1 : 0) + 0x1c00)));  /* unresolved indirect jump */  /* 0x100831098 */
    /* 0x1008310c4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1c34) = 0x1;  /* 0x100831104 */
    goto L_100831120;  /* dispatch[1] */  /* 0x100831114 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10083111c */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100831124 */
    *(uint64_t *)(frame + 0x1c24) = 0;  /* 0x100831128 */
    goto *(0x8008ca1400832c44);  /* unresolved indirect jump */  /* 0x100831138 */
    *(uint64_t *)(frame + 0x2ef4) = ((0xf2ec831c | ~ 0xca37462f) == 0x54c905e9 ? 1 : 0);  /* 0x10083118c */
    if (((0xf2ec831c | ~ 0xca37462f) == 0x54c905e9 ) goto L_10083017c;  /* 0x1008311a0 */
    goto L_100830180;  /* 0x1008311a0 */
    *(uint64_t *)(frame + 0x2fb4) = (t_b10 == 0x0 ? 1 : 0);  /* 0x1008311b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e80)) + (t_b10 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008311c0 */
    *(uint64_t *)(frame + 0x2fa4) = 0;  /* 0x1008311c4 */
    *(uint64_t *)(frame + 0x2f94) = 0;  /* 0x1008311c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2e60)));  /* unresolved indirect jump */  /* 0x1008311d8 */
    id r_11e4 = objc_msgSend(0x65c04a84, frame + 0x138);  /* 0x1008311e4 */
    uint64_t v14_1234 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e50)) + ((0x438a0562 / 0xf6600c1b) ^ 0x70126592 & (0x438a0562 / 0xf6600c1b) madd 0xebe47a2 < 0xe3245193 ? 1 : 0));  /* 0x100831234 */
    *(uint64_t *)(frame + 0x2f84) = ((0x438a0562 / 0xf6600c1b) ^ 0x70126592 & (0x438a0562 / 0xf6600c1b) madd 0xebe47a2 < 0xe3245193 ? 1 : 0);  /* 0x100831240 */
    goto *(v14_1234);  /* unresolved indirect jump */  /* 0x100831268 */
    *(uint64_t *)(frame + 0x2f74) = 0x0;  /* 0x100831288 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e40)) + 0x0));  /* unresolved indirect jump */  /* 0x100831298 */
    *(uint64_t *)(frame + 0x2f54) = ((0x90660 & ~ 0x198ed3d619db6b34) | 0x18400010 ^ 0x20498400 | 0x45b6798f == 0x4da0c85c ? 1 : 0);  /* 0x100831338 */
    *(uint64_t *)(frame + 0x2f44) = 0;  /* 0x10083133c */
    goto *(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2e10)));  /* unresolved indirect jump */  /* 0x10083134c */
    *(uint64_t *)(frame + 0x2f34) = (r_11e4 > 0x400 ? 1 : 0);  /* 0x10083135c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e00)) + (r_11e4 > 0x400 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10083136c */
    *(uint64_t *)(frame + 0xfd4) = 0x1;  /* 0x10083137c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xea0)) + 0x8));  /* unresolved indirect jump */  /* 0x10083138c */
    uint64_t v16_13a0 = (*(uint32_t *)(0x88ab571c + 0xfc0)) | ~ (*(uint32_t *)(0x110410c + 0xfbc)) & ~ (*(uint32_t *)(0x88ab571c + 0xfc0)) & ~ (*(uint32_t *)(0x110410c + 0xfbc));  /* 0x1008313a0 */
    uint64_t v17_13b8 = 0xba408010 & ~ (v16_13a0 + (*(uint64_t *)(0x8c01a168 + 0x2e00))) - (*(uint64_t *)(0x8c01a168 + 0x2e00)) & ~ v16_13a0 ^ 0xba408010;  /* 0x1008313b8 */
    uint64_t v16_13c0 = (v16_13a0 + (*(uint64_t *)(0x8c01a168 + 0x2e00))) - (*(uint64_t *)(0x8c01a168 + 0x2e00)) & ~ v16_13a0 + (v17_13b8 - 0xba408010);  /* 0x1008313c0 */
    uint64_t v16_13d8 = ((v16_13c0 + (v16_13c0 ^ (*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2e40)) + 0x0)))) - (v16_13c0 & 0x46fae56e) < (*(uint64_t *)(0x8c01a168 + 0x2e40)) ? 1 : 0);  /* 0x1008313d8 */
    *(uint64_t *)(frame + 0x2824) = v16_13d8;  /* 0x1008313dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26f0)) + v16_13d8));  /* unresolved indirect jump */  /* 0x1008313ec */
    *(uint64_t *)(frame + 0x2804) = ((*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xea0)) + 0x8)) == 0x1 ? 1 : 0);  /* 0x1008313fc */
    uint64_t v8_1404 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26d0)) + ((*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xea0)) + 0x8)) == 0x1 ? 1 : 0));  /* 0x100831404 */
    goto *(v8_1404);  /* unresolved indirect jump */  /* 0x10083141c */
    /* 0x10083143c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27f4) = ((0x2d495900 / 0x2061e45b) >> 0x39 | 0x2c00ba7a + 0xdfffc588 < 0xcaed172e ? 1 : 0);  /* 0x10083146c */
    uint64_t v8_1474 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26c0)) + ((0x2d495900 / 0x2061e45b) >> 0x39 | 0x2c00ba7a + 0xdfffc588 < 0xcaed172e ? 1 : 0));  /* 0x100831474 */
    goto *(v8_1474);  /* unresolved indirect jump */  /* 0x100831484 */
    *(uint8_t *)(0x0) = 0;  /* 0x100831488 */
    uint64_t t_149c = sub_100834520(frame + 0x138, 0x0, 0x7564db42, 0x0, 0x0, 0x0);  /* 0x10083149c */
    *(uint8_t *)(0x0) = 0;  /* 0x1008314a0 */
    uint64_t t_14b4 = sub_100834520(frame + 0x138, 0x0, 0x7564db42, 0x0, 0x0, 0x0);  /* 0x1008314b4 */
    *(uint64_t *)(frame + 0x27e4) = 0x1;  /* 0x1008314bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x26b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008314cc */
    /* 0x100831514: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27c4) = 0x0;  /* 0x100831538 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2690)) + 0x0));  /* unresolved indirect jump */  /* 0x100831570 */
    *(uint64_t *)(frame + 0x27b4) = 0x0;  /* 0x1008315a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2680)) + 0x0));  /* unresolved indirect jump */  /* 0x1008315b0 */
    *(uint64_t *)(frame + 0x2794) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0x0)) != 0xa0 ? 0 : t_14b4));  /* 0x1008315c8 */
    uint64_t v8_15d0 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2660)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0x30)) + 0x8)) != 0x0 ? 0 : ((*(uint8_t *)(0x0)) != 0xa0 ? 0 : t_14b4)));  /* 0x1008315d0 */
    goto *(v8_15d0);  /* unresolved indirect jump */  /* 0x1008315e4 */
    *(uint64_t *)(frame + 0x2784) = ((0x4f6e6c93 & ~ 0xeb65f57b - 0x20019168) & 0x6207b3f4 ^ 0xe5ccf6ba < 0xc9eba424 ? 1 : 0);  /* 0x100831648 */
    uint64_t v16_16a0 = (0x73b444cd | ~ 0xbf08156c + 0xbf08156c) + 0x1 & 0x27bbf55 * (0xfd8440aa & ~ (0x73b444cd | ~ 0xbf08156c + 0xbf08156c) + 0x1);  /* 0x1008316a0 */
    uint64_t v15_16ac = (0x73b444cd | ~ 0xbf08156c + 0xbf08156c) + 0x1 | 0xfd8440aa madd (0x73b444cd | ~ 0xbf08156c + 0xbf08156c) + 0x1 & 0xfd8440aa;  /* 0x1008316ac */
    *(uint64_t *)(frame + 0x2774) = (v15_16ac != 0xc0e5450 ? 1 : 0);  /* 0x1008316b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2640)) + (v15_16ac != 0xc0e5450 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008316c8 */
    *(uint64_t *)(frame + 0x2754) = 0x1;  /* 0x1008316e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2620)) + 0x8));  /* unresolved indirect jump */  /* 0x1008316fc */
    *(uint16_t *)(*(uint64_t *)(frame + 0x10)) = 0xa1a0;  /* 0x100831704 */
    uint64_t v11_1748 = (0x5b54be8e & ~ 0xcff97d46) | 0x84a94140 ^ (0x5b54be8e & ~ 0x6ce6435) | 0x48a4031 | ~ (0xcff97d46 | ~ 0x6ce6435) + 0xe66889af;  /* 0x100831748 */
    *(uint16_t *)(*(uint64_t *)(frame + 0x10)) = 0xa1a0;  /* 0x10083178c */
    *(uint64_t *)(frame + 0x2744) = ((v11_1748 | 0xe278f564) madd (v11_1748 & 0xe278f564) & 0xdf7f4828 > 0xaf9bea57 ? 1 : 0);  /* 0x100831790 */
    uint64_t v11_1798 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2610)) + ((v11_1748 | 0xe278f564) madd (v11_1748 & 0xe278f564) & 0xdf7f4828 > 0xaf9bea57 ? 1 : 0));  /* 0x100831798 */
    goto *(v11_1798);  /* unresolved indirect jump */  /* 0x1008317a0 */
    _objc_release(frame + 0x138);  /* 0x1008317a8 */
    _objc_release(frame + 0x138);  /* 0x1008317f8 */
    *(uint64_t *)(frame + 0xc84) = 0x1;  /* 0x1008317fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xb50)) + 0x1));  /* unresolved indirect jump */  /* 0x10083180c */
L_100831810:;
    uint64_t v9_1850 = (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x78a9bcd5 + (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x78a9bcd5 ^ 0x2d2d6db5;  /* 0x100831850 */
    uint64_t v9_186c = (v9_1850 - (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x50809040) & ~ 0x582cbedd * (v9_1850 - (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x50809040) & 0x582cbedd;  /* 0x10083186c */
    uint64_t v8_1880 = (v9_1850 - (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x50809040) | 0xa7d34122 madd (v9_1850 - (0xd2968631 & ~ 0x1bad1c16) - (0x1bad1c16 & ~ 0xd2968631) & 0x50809040) & 0xa7d34122;  /* 0x100831880 */
    *(uint64_t *)(frame + 0xc64) = (v8_1880 < 0x4898a39a ? 1 : 0);  /* 0x100831894 */
    *(uint64_t *)(frame + 0xc54) = 0;  /* 0x10083189c */
    goto *(0x8008ca14008318b0);  /* unresolved indirect jump */  /* 0x1008318ac */
    __Unwind_Resume(0x7564db42, 0x0, 0x7564db42);  /* 0x1008318b4 */
    *(uint8_t *)(frame + 0x138) = 0x8008ca14ff7ce74b;  /* 0x1008318bc */
    *(uint8_t *)(frame + 0x139) = (*(uint8_t *)(0xa7d34122)) ^ 0x1e;  /* 0x1008318c8 */
    *(uint8_t *)(frame + 0x13a) = (*(uint8_t *)(0xa7d34122 + 0x1)) ^ 0x5a;  /* 0x1008318d8 */
    /* 0x1008318e4: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(frame + 0x13b) = *(uint8_t *)(0xa7d34122 + 0x2);  /* 0x1008318e8 */
    *(uint8_t *)(frame + 0x138) = 0x8318b0;  /* 0x1008318fc */
    *(uint8_t *)(frame + 0x139) = (*(uint8_t *)(0xa7d34122)) & 0x1e | (*(uint8_t *)(0xa7d34122)) & 0xffffffe1;  /* 0x100831918 */
    *(uint8_t *)(frame + 0x13a) = (*(uint8_t *)(0xa7d34122 + 0x1)) - (*(uint8_t *)(0xa7d34122 + 0x1)) & 0x5a + 0x5a;  /* 0x100831930 */
    *(uint8_t *)(frame + 0x13b) = (0x6d & ~ (*(uint8_t *)(0xa7d34122 + 0x2))) | (*(uint8_t *)(0xa7d34122 + 0x2)) & 0x92 ^ 0xad;  /* 0x100831954 */
    *(uint64_t *)(frame + 0x3214) = 0;  /* 0x100831958 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x0 + 0x30e0)));  /* unresolved indirect jump */  /* 0x100831968 */
    *(uint8_t *)(0x1019caa9f) = 0xf7;  /* 0x100831988 */
    *(uint8_t *)(0x1019caa9f + 0x1) = 0x3d;  /* 0x10083199c */
    *(uint8_t *)(0x1019caa9f + 0x2) = 0x1;  /* 0x1008319ac */
    *(uint8_t *)(0x1019caa9f + 0x3) = 0x16;  /* 0x1008319c4 */
    *(uint64_t *)(v11_1748 & 0xe278f564) = 0x1;  /* 0x1008319cc */
    uint64_t v8_19d0 = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1008319d0 */
    *(uint64_t *)(frame + 0x0) = v8_19d0;  /* 0x1008319d4 */
    *(uint64_t *)(frame + 0x38) = v8_19d0 - 0x10;  /* 0x1008319e0 */
    *(uint64_t *)(frame + 0x8) = (v8_19d0 - 0x10) - 0x10;  /* 0x1008319ec */
    *(uint64_t *)(frame + 0x31d4) = 0x1;  /* 0x1008319fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x30a0)) + 0x8));  /* unresolved indirect jump */  /* 0x100831a0c */
    *(uint64_t *)(frame + 0x31c4) = ((0x751678da | ~ (0xc5a0429d / 0x8116c0c3)) & ~ (0x751678da & ~ (0xc5a0429d / 0x8116c0c3)) == 0x63196612 ? 1 : 0);  /* 0x100831a50 */
    uint64_t v9_1a58 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x3090)) + ((0x751678da | ~ (0xc5a0429d / 0x8116c0c3)) & ~ (0x751678da & ~ (0xc5a0429d / 0x8116c0c3)) == 0x63196612 ? 1 : 0));  /* 0x100831a58 */
    goto *(v9_1a58);  /* unresolved indirect jump */  /* 0x100831a60 */
    _objc_release(*(uint64_t *)(0x1 + 0x250));  /* 0x100831a6c */
    _objc_release(*(uint64_t *)(0x1 + 0x250));  /* 0x100831a78 */
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x100831a80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xd10)) + 0x8));  /* unresolved indirect jump */  /* 0x100831a90 */
    *(uint64_t *)(frame + 0xe24) = 0;  /* 0x100831a94 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0xcf0)));  /* unresolved indirect jump */  /* 0x100831aa4 */
    _objc_release(frame + 0x138);  /* 0x100831aac */
    _objc_release(0x65c04a84);  /* 0x100831ab4 */
    /* 0x100831ae4: umull x8, w8, w9 */
    _objc_release(frame + 0x138);  /* 0x100831b0c */
    _objc_release(0x65c04a84);  /* 0x100831b14 */
    *(uint64_t *)(frame + 0xe14) = 0x0;  /* 0x100831b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xce0)) + 0x0));  /* unresolved indirect jump */  /* 0x100831b28 */
    uint64_t v8_1b78 = ((0x9e72efd7 / 0xace069df) + 0x2a9e797e ^ 0xad618ad9 + (0x9e72efd7 / 0xace069df) + 0x2a9e797e & 0xad618ad9 ^ 0x546d3acb < 0xea2dba27 ? 1 : 0);  /* 0x100831b78 */
    *(uint64_t *)(frame + 0xdf4) = v8_1b78;  /* 0x100831b7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0xcc0)) + v8_1b78));  /* unresolved indirect jump */  /* 0x100831b8c */
    id r_1ba4 = [0 dataWithContentsOfFile:(sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 options:0x1 error:0x0];  /* 0x100831ba4 */
    uint64_t t_1bac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1ba4);  /* 0x100831bac */
    _objc_retain(t_1bac);  /* 0x100831bb4 */
    *(uint64_t *)(frame + 0x3034) = 0;  /* 0x100831bb8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2f00)));  /* unresolved indirect jump */  /* 0x100831bc8 */
    uint64_t v13_1bd4 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x8c01a168 + 0x2f00))) + 0x23c)) / (*(uint32_t *)((*(uint64_t *)(0x8c01a168 + 0xcc0)) + 0x240));  /* 0x100831bd4 */
    uint64_t v13_1be4 = ((v13_1bd4 + (0x9e72efd7 / 0xace069df) + 0x2a9e797e & 0xad618ad9) & (v8_19d0 - 0x10) - 0x10 - 0x10 < (v8_19d0 - 0x10) - 0x10 - 0x10 - 0x10 ? 1 : 0);  /* 0x100831be4 */
    *(uint64_t *)(frame + 0x1e14) = v13_1be4;  /* 0x100831be8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1ce0)) + v13_1be4));  /* unresolved indirect jump */  /* 0x100831bf8 */
    *(uint64_t *)(frame + 0x1df4) = 0x1;  /* 0x100831c60 */
    *(uint64_t *)(frame + 0x1de4) = ((0x756dfc6b / 0x3b92d534) ^ 0x80808080 & 0x801183ec * 0xda677209 > 0xd80f7e6e ? 1 : 0);  /* 0x100831ca4 */
    uint64_t v13_1cac = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1cb0)) + ((0x756dfc6b / 0x3b92d534) ^ 0x80808080 & 0x801183ec * 0xda677209 > 0xd80f7e6e ? 1 : 0));  /* 0x100831cac */
    goto *(v13_1cac);  /* unresolved indirect jump */  /* 0x100831cb4 */
    id r_1cbc = [0 dataWithContentsOfFile:0x0 options:0x1 error:0x0];  /* 0x100831cbc */
    uint64_t t_1cc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cbc);  /* 0x100831cc4 */
    *(uint64_t *)(frame + 0x1dd4) = 0;  /* 0x100831cd8 */
    *(uint64_t *)(frame + 0x1dc4) = 0x0;  /* 0x100831d20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x1c90)) + 0x0));  /* unresolved indirect jump */  /* 0x100831d30 */
    *(uint64_t *)(frame + 0x1c74) = 0;  /* 0x100831d50 */
    uint64_t v17_1da8 = (0x1202b721 | (0xc43d48c0 & ~ 0x160affa1)) + 0x68b630b5 | 0xe5ef6886 * (0x1202b721 | (0xc43d48c0 & ~ 0x160affa1)) + 0x68b630b5 & 0xe5ef6886;  /* 0x100831da8 */
    uint64_t v16_1db4 = (0x1202b721 | (0xc43d48c0 & ~ 0x160affa1)) + 0x68b630b5 | 0x1a109779 madd (0x1202b721 | (0xc43d48c0 & ~ 0x160affa1)) + 0x68b630b5 & 0x1a109779;  /* 0x100831db4 */
    *(uint64_t *)(frame + 0x1c64) = (v16_1db4 != 0xefb4baee ? 1 : 0);  /* 0x100831dc0 */
    if ((v16_1db4 != 0xefb4baee ) goto L_100832c44;  /* 0x100831dd0 */
    goto L_100831d7c;  /* 0x100831dd0 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100831dd4 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100831e28 */
    *(uint64_t *)(frame + 0x2984) = ((0x56d42917 | ~ 0x37ff956e + 0x37ff956e) + 0x1 & 0xed65a4f4 + 0xa95ba5a1 ^ 0x5619821f > 0x9ccebe11 ? 1 : 0);  /* 0x100831e2c */
    uint64_t v8_1e34 = *(uint64_t *)((*(uint64_t *)(0x8c01a168 + 0x2850)) + ((0x56d42917 | ~ 0x37ff956e + 0x37ff956e) + 0x1 & 0xed65a4f4 + 0xa95ba5a1 ^ 0x5619821f > 0x9ccebe11 ? 1 : 0));  /* 0x100831e34 */
    goto *(v8_1e34);  /* unresolved indirect jump */  /* 0x100831e3c */
    *(uint64_t *)(frame + 0x2964) = ((0x78d2101e / 0x35fc2090) ^ 0x41869c91 & (0x78d2101e / 0x35fc2090) + 0x34701bb6 & 0x7852e956 > 0x2b4d0428 ? 1 : 0);  /* 0x100831ea8 */
    uint64_t v8_1eb0 = dispatch_table_101c25378[((0x78d2101e / 0x35fc2090) ^ 0x41869c91 & (0x78d2101e / 0x35fc2090) + 0x34701bb6 & 0x7852e956 > 0x2b4d0428 ? 1 : 0)];  /* 0x100831eb0 */
    goto *(v8_1eb0);  /* unresolved indirect jump */  /* 0x100831ec0 */
    id r_1ecc = objc_msgSend(t_1bac, frame + 0x138);  /* 0x100831ecc */
    uint64_t v8_1f10 = (0x2810f841 & ~ (0xe7f47634 | ~ 0x6fd669cf + 0x6fd669cf) + 0x1) | (0xe7f47634 | ~ 0x6fd669cf + 0x6fd669cf) + 0x1 & 0xd7ef07be;  /* 0x100831f10 */
    *(uint64_t *)(frame + 0x2fd4) = ((v8_1f10 ^ 0xce4db77f) + 0x53359411 - (v8_1f10 ^ 0xce4db77f) & 0x53359411 < 0x39d693ca ? 1 : 0);  /* 0x100831f44 */
    *(uint64_t *)(frame + 0x2fc4) = 0;  /* 0x100831f48 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x98f4efce + 0x2e90)));  /* unresolved indirect jump */  /* 0x100831f58 */
    goto L_10082d184;  /* 0x100831f68 */
L_100831f6c:;
    *(uint64_t *)(frame + 0x2a04) = 0;  /* 0x100831f6c */
    *(uint64_t *)(frame + 0x29f4) = 0x1;  /* 0x100831f74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x98f4efce + 0x28c0)) + 0x8));  /* unresolved indirect jump */  /* 0x100831f84 */
    *(uint64_t *)(frame + 0x29d4) = 0;  /* 0x100831f88 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x98f4efce + 0x28a0)));  /* unresolved indirect jump */  /* 0x100831fa4 */
    *(uint8_t *)(r_1ecc) = 0;  /* 0x100831fa8 */
    uint64_t t_1fbc = sub_100834520((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_1ecc, t_1cc4, 0x0, 0x0, 0x0);  /* 0x100831fbc */
    *(uint8_t *)(r_1ecc) = 0;  /* 0x10083201c */
    uint64_t t_2030 = sub_100834520((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_1ecc, t_1cc4, 0x0, 0x0, 0x0);  /* 0x100832030 */
    *(uint64_t *)(frame + 0x2c34) = 0x0;  /* 0x100832034 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0x2b00)) + 0x0));  /* unresolved indirect jump */  /* 0x100832044 */
    uint64_t t_204c = (uint64_t)_objc_retain(t_1bac);  /* 0x10083204c */
    _objc_retain(t_1bac);  /* 0x100832054 */
    *(uint64_t *)(frame + 0x3024) = 0x1;  /* 0x10083205c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2ef0)) + 0x8));  /* unresolved indirect jump */  /* 0x10083206c */
    /* 0x1008320a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3004) = 0x0;  /* 0x1008320c8 */
    /* 0x1008320f8: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x2ff4) = 0x0;  /* 0x10083210c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2ec0)) + 0x0));  /* unresolved indirect jump */  /* 0x10083211c */
    _objc_release(0xd024060d);  /* 0x100832124 */
    _objc_release(0xd024060d);  /* 0x10083212c */
    *(uint64_t *)(frame + 0xe94) = 0;  /* 0x100832130 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x0 + 0xd60)));  /* unresolved indirect jump */  /* 0x100832144 */
    *(uint64_t *)(frame + 0xcc4) = 0x1;  /* 0x1008321a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb90)) + 0x1));  /* unresolved indirect jump */  /* 0x1008321b0 */
    _objc_release(t_1bac);  /* 0x1008321b8 */
    _objc_release(t_1bac);  /* 0x1008321c0 */
    _objc_release(t_1bac);  /* 0x100832204 */
    _objc_release(t_1bac);  /* 0x10083220c */
    *(uint64_t *)(frame + 0xcb4) = 0x1;  /* 0x100832210 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0xb80)) + 0x1));  /* unresolved indirect jump */  /* 0x100832220 */
L_100832224:;
    *(uint64_t *)(frame + 0xc94) = ((0x100e8084 & ~ 0xffc3d4d775a09a60) | 0x26a01868 ^ 0x910681a1 | 0x40516232 > 0x583b6778 ? 1 : 0);  /* 0x1008322c4 */
    uint64_t v8_22d0 = dispatch_table_101c26668[((0x100e8084 & ~ 0xffc3d4d775a09a60) | 0x26a01868 ^ 0x910681a1 | 0x40516232 > 0x583b6778 ? 1 : 0)];  /* 0x1008322d0 */
    goto *(v8_22d0);  /* unresolved indirect jump */  /* 0x1008322dc */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008322e4 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008322ec */
    *(uint64_t *)(frame + 0xf14) = 0x1;  /* 0x1008322f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xde0)) + 0x8));  /* unresolved indirect jump */  /* 0x100832304 */
L_100832308:;
    _objc_release(0x1);  /* 0x10083230c */
    goto L_100830cdc;  /* 0x100832310 */
L_100832314:;
    _objc_release(0x1);  /* 0x100832318 */
    _objc_release(0x1);  /* 0x10083235c */
    *(uint64_t *)(frame + 0x1064) = 0x1;  /* 0x100832360 */
    goto L_100832314;  /* dispatch[1] */  /* 0x100832370 */
    *(uint64_t *)(frame + 0x1034) = 0x1;  /* 0x100832378 */
    goto *(0x8008ca1400832394);  /* unresolved indirect jump */  /* 0x100832388 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100832390 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100832398 */
    *(uint64_t *)(frame + 0x1024) = 0x1;  /* 0x10083239c */
    goto *(0x8008ca1400831370);  /* unresolved indirect jump */  /* 0x1008323ac */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008323b4 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008323bc */
    *(uint64_t *)(frame + 0xde4) = 0x1;  /* 0x1008323c4 */
    goto *(0x8008ca14008323d8);  /* unresolved indirect jump */  /* 0x1008323d4 */
    return 0;  /* 0x1008323f4 */
    *(uint64_t *)(frame + 0x28f4) = 0x1;  /* 0x100832404 */
    goto *(0x8008ca1400832438);  /* unresolved indirect jump */  /* 0x100832434 */
    *(uint64_t *)(frame + 0x28e4) = ((0x3fb39267 & ~ 0xc04c0a03) << 0x1 - 0xffff9864 * 0x45686fcc & 0x5d8682f2 + 0x9b4ba858 < 0x67ed18ad ? 1 : 0);  /* 0x100832468 */
    uint64_t v0_2470 = dispatch_table_101c253d8[((0x3fb39267 & ~ 0xc04c0a03) << 0x1 - 0xffff9864 * 0x45686fcc & 0x5d8682f2 + 0x9b4ba858 < 0x67ed18ad ? 1 : 0)];  /* 0x100832470 */
    goto *(v0_2470);  /* unresolved indirect jump */  /* 0x100832478 */
    *(uint64_t *)(frame + 0x28c4) = ((*(uint64_t *)(r_1ecc + 0x8)) == 0x9 ? 1 : 0);  /* 0x100832488 */
    if (((*(uint64_t *)(r_1ecc + 0x8)) == 0x9 ) goto L_1008324b0;  /* 0x1008324ac */
    goto L_10083290c;  /* 0x1008324ac */
    *(uint64_t *)(frame + 0x28b4) = 0x0;  /* 0x100832500 */
    goto L_100832544;  /* dispatch[0] */  /* 0x100832540 */
    /* 0x100832550: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x28a4) = 0x1;  /* 0x10083257c */
    goto L_100832590;  /* dispatch[1] */  /* 0x10083258c */
    *(uint64_t *)(frame + 0x2874) = 0x1;  /* 0x1008325e8 */
    *(uint64_t *)(frame + 0x2864) = 0x0;  /* 0x10083264c */
    goto L_100832660;  /* dispatch[0] */  /* 0x10083265c */
    *(uint64_t *)(frame + 0x2854) = (((*(uint64_t *)(0x8008ca14008323d8)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x10083266c */
    if ((((*(uint64_t *)(0x8008ca14008323d8)) != 0x6f0c3ca16b6fa600 ? 1 : 0) == 0x0 ) goto L_10083268c;  /* 0x100832688 */
    goto L_10083290c;  /* 0x100832688 */
    /* 0x1008326bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2834) = 0x0;  /* 0x1008326f8 */
    goto L_100831390;  /* dispatch[0] */  /* 0x100832720 */
    uint64_t v14_2740 = ((*(uint32_t *)(0xe5c9c18d + 0xf7c)) + 0x101a1d000 + (*(uint32_t *)(0x75064475 + 0xf80)) ^ 0x101a1d000 > 0x6c8892c5 ? 1 : 0);  /* 0x100832740 */
    *(uint64_t *)(frame + 0x2914) = v14_2740;  /* 0x100832748 */
    goto *(dispatch_101c253b8[v14_2740]);  /* table 101c253b8, 64 entries; first: 0x1008323f8, 0x100832724, 0x100832438, 0x100832438, 0x10083247c, 0x100832438 ... */  /* 0x100832758 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100832760 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008327bc */
    *(uint64_t *)(frame + 0xf94) = 0x0;  /* 0x1008327c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xe60)) + 0x0));  /* unresolved indirect jump */  /* 0x1008327d0 */
L_1008327d4:;
    _objc_release(*(uint64_t *)(frame + 0x60));  /* 0x1008327d8 */
    *(uint64_t *)(frame + 0xf24) = 0;  /* 0x1008327dc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0)));  /* unresolved indirect jump */  /* 0x1008327ec */
    uint64_t v9_27fc = *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8);  /* 0x1008327fc */
    *(uint64_t *)(frame + 0x2a34) = (v9_27fc == 0x0 ? 0 : ((*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0))) != 0x31 ? 0 : 0));  /* 0x100832808 */
    goto *(dispatch_101c252f8[(v9_27fc == 0x0 ? 0 : ((*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0))) != 0x31 ? 0 : 0))]);  /* table 101c252f8, 64 entries; first: 0x1008305dc, 0x100831f6c, 0x100831f74, 0x100831f74, 0x100831f74, 0x100831f88 ... */  /* 0x10083281c */
    *(uint64_t *)(frame + 0x2924) = 0x0;  /* 0x100832890 */
    goto L_100832724;  /* dispatch[0] */  /* 0x1008328bc */
    *(uint64_t *)(frame + 0xcf4) = 0;  /* 0x1008328c8 */
    *(uint64_t *)(frame + 0xce4) = 0x1;  /* 0x1008328d4 */
    goto *(0x8008ca1400832148);  /* unresolved indirect jump */  /* 0x1008328e4 */
    *(uint64_t *)(frame + 0x2934) = 0x1;  /* 0x1008328ec */
    goto L_100832820;  /* dispatch[1] */  /* 0x100832908 */
L_10083290c:;
    uint64_t v10_2970 = ((0xae3af266 / 0xef3a850) & 0x3e4cdb6f | 0x4795aba0 madd (0xae3af266 / 0xef3a850) & 0x3e4cdb6f & 0x4795aba0 & 0x3b2f9e40 < 0x3e4107d ? 1 : 0);  /* 0x100832970 */
    *(uint64_t *)(frame + 0x2224) = v10_2970;  /* 0x10083297c */
    uint64_t v14_29c4 = ((0xffffff3b & (0x4f9f20dc | ~ 0xffdfff1b)) | 0x6fcdfdf6 - (0xffffff3b & (0x4f9f20dc | ~ 0xffdfff1b)) == 0xaf39bc4c ? 1 : 0);  /* 0x1008329c4 */
    *(uint64_t *)(frame + 0x2214) = v14_29c4;  /* 0x1008329c8 */
    goto *(dispatch_101c25888[v14_29c4]);  /* table 101c25888, 64 entries; first: 0x1008305dc, 0x1008329a0, 0x100830660, 0x100830660, 0x100830dc0, 0x100830660 ... */  /* 0x1008329d8 */
    _objc_release(t_1bac);  /* 0x1008329e0 */
    _objc_release(t_1bac);  /* 0x1008329e8 */
    *(uint64_t *)(frame + 0x1b64) = 0x1;  /* 0x1008329f0 */
    goto *(0x8008ca1400832a04);  /* unresolved indirect jump */  /* 0x100832a00 */
    *(uint64_t *)(frame + 0x1b44) = 0x1;  /* 0x100832a4c */
    goto L_10082f488;  /* dispatch[1] */  /* 0x100832a98 */
    _objc_release(0x0);  /* 0x100832aa0 */
    _objc_release(0x0);  /* 0x100832aa8 */
    *(uint64_t *)(frame + 0x3054) = 0x1;  /* 0x100832ab8 */
    goto *(0x8008ca1400831b90);  /* unresolved indirect jump */  /* 0x100832ac8 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100832ad0 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100832b28 */
    *(uint64_t *)(frame + 0xff4) = ((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0);  /* 0x100832b2c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0xec0)) + ((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100832b3c */
    *(uint64_t *)(frame + 0x1e24) = 0;  /* 0x100832b40 */
    goto *(*(uint64_t *)(*(uint64_t *)(((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0) + 0x1cf0)));  /* unresolved indirect jump */  /* 0x100832b78 */
    uint64_t t_2b8c = sub_100834520(t_1cc4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0);  /* 0x100832b8c */
    uint64_t v8_2bac = (0xffffffff204a0a36 & ((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0)) + (0xffffffff204a0a36 | ((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0));  /* 0x100832bac */
    uint64_t t_2bf8 = sub_100834520(t_1cc4, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0);  /* 0x100832bf8 */
    uint64_t v8_2bfc = *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100832bfc */
    *(uint64_t *)(frame + 0x2954) = ((v8_2bac | 0x0) madd (v8_2bac & 0x0) & 0x393aa757 > 0x2a05b730 ? 1 : 0);  /* 0x100832c08 */
    if (((v8_2bac | 0x0) madd (v8_2bac & 0x0) & 0x393aa757 > 0x2a05b730 ) goto L_100832b7c;  /* 0x100832c1c */
    goto L_1008328e8;  /* 0x100832c1c */
    _objc_release(t_1bac);  /* 0x100832c24 */
    _objc_release(t_1bac);  /* 0x100832c2c */
    *(uint64_t *)(frame + 0x19d4) = 0;  /* 0x100832c30 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0x18a0)));  /* unresolved indirect jump */  /* 0x100832c40 */
    *(uint64_t *)(frame + 0xf24) = 0;  /* 0x100832c44 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x2fdbf9f2 + 0xdf0)));  /* unresolved indirect jump */  /* 0x100832c54 */
    *(uint64_t *)(frame + 0x1e54) = 0x1;  /* 0x100832cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0) + 0x1d20)) + 0x1));  /* unresolved indirect jump */  /* 0x100832cf8 */
    uint64_t v16_2d3c = ((0x320c98f0 & ~ (0xd6bebecd & ~ 0x502e34c8) | 0x6a71d7a3 madd (0xd6bebecd & ~ 0x502e34c8) & 0x6a71d7a3) + 0xd1fda1a8 < 0x1ab79f54 ? 1 : 0);  /* 0x100832d3c */
    *(uint64_t *)(frame + 0x1e44) = v16_2d3c;  /* 0x100832d44 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0) + 0x1d10)) + v16_2d3c));  /* unresolved indirect jump */  /* 0x100832d54 */
    _objc_release(0x0);  /* 0x100832d5c */
    _objc_release(((v8_2bac | 0x0) madd (v8_2bac & 0x0) & 0x393aa757 > 0x2a05b730 ? 1 : 0));  /* 0x100832d64 */
    _objc_release(0x0);  /* 0x100832da8 */
    _objc_release(((v8_2bac | 0x0) madd (v8_2bac & 0x0) & 0x393aa757 > 0x2a05b730 ? 1 : 0));  /* 0x100832db0 */
    *(uint64_t *)(frame + 0xe64) = 0x1;  /* 0x100832db4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0) + 0xd30)) + 0x1));  /* unresolved indirect jump */  /* 0x100832dc4 */
    id r_2dd4 = [t_1bac copy:(sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10];  /* 0x100832dd4 */
    *(uint64_t *)(frame + 0xe54) = 0;  /* 0x100832ddc */
    goto *(*(uint64_t *)(*(uint64_t *)(((0x0 & ~ 0x8e1523ae - 0x0 + 0x8e1523ae) > 0xc70749f ? 1 : 0) + 0xd20)));  /* unresolved indirect jump */  /* 0x100832df0 */
    *(uint64_t *)(frame + 0x1e64) = ((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == 0x0 ? 1 : 0);  /* 0x100832e00 */
    if (((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == 0x0 ) goto L_10082dba0;  /* 0x100832e14 */
    goto L_100832c58;  /* 0x100832e14 */
    *(uint8_t *)(@selector(copy)) = 0;  /* 0x100832e18 */
    uint64_t t_2e28 = sub_100834520(t_1cc4, @selector(copy), (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0);  /* 0x100832e28 */
    *(uint8_t *)((sp - 0x3) - 0x10) = 0;  /* 0x100832e8c */
    uint64_t t_2e9c = sub_100834520(t_1cc4, (sp - 0x3) - 0x10, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x0, 0x0, 0x0);  /* 0x100832e9c */
    *(uint64_t *)(frame + 0x2a54) = 0x0;  /* 0x100832ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2fdbf9f2 + 0x2920)) + 0x0));  /* unresolved indirect jump */  /* 0x100832eb8 */
    *(uint64_t *)(t_1cc4) = 0;  /* 0x100832ebc */
    *(uint64_t *)(t_1cc4 + 0x8) = 0;  /* 0x100832ebc */
    *(uint64_t *)(0x10207b000) = 0;  /* 0x100832ec0 */
    *(uint64_t *)(0x10207b000 + 0x8) = 0;  /* 0x100832ec0 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100832ec4 */
    uint64_t t_2ed8 = sub_100834520(0x2fdbf9f2, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_1cc4, 0x0, 0x0, 0x0);  /* 0x100832ed8 */
    *(uint64_t *)(t_1cc4) = 0;  /* 0x100832edc */
    *(uint64_t *)(t_1cc4 + 0x8) = 0;  /* 0x100832edc */
    *(uint64_t *)(0x10207b000) = 0;  /* 0x100832ee0 */
    *(uint64_t *)(0x10207b000 + 0x8) = 0;  /* 0x100832ee0 */
    *(uint8_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100832ee4 */
    uint64_t t_2ef8 = sub_100834520(0x2fdbf9f2, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_1cc4, 0x0, 0x0, 0x0);  /* 0x100832ef8 */
    *(uint64_t *)(frame + 0x29c4) = 0;  /* 0x100832efc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x0 + 0x2890)));  /* unresolved indirect jump */  /* 0x100832f0c */
    _objc_release(t_1cc4);  /* 0x100832f14 */
    _objc_release(t_1cc4);  /* 0x100832f60 */
    *(uint64_t *)(frame + 0x1e84) = 0x1;  /* 0x100832f64 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_2bac | 0x0) madd (v8_2bac & 0x0) & 0x393aa757 > 0x2a05b730 ? 1 : 0) + 0x1d50)) + 0x1));  /* unresolved indirect jump */  /* 0x100832f74 */
}
