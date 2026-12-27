// C / non-method helpers around 0x101650000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10165264c..0x101653484 (910 insns) ----
uint64_t sub_10165264c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x480];
    uint64_t r_2aa4;
    uint64_t r_2e60;
    uint64_t r_2f18;
    uint64_t r_3068;
    uint64_t r_3364;
    uint64_t t_2aac;
    uint64_t t_2f20;
    uint64_t t_3070;
    uint64_t t_3234;
    uint64_t t_323c;
    uint64_t t_329c;
    uint64_t t_32a4;
    uint64_t t_336c;
    uint64_t t_33f0;
    uint64_t v10_2cd8;
    uint64_t v10_2da8;
    uint64_t v11_30e8;
    uint64_t v11_3128;
    uint64_t v12_311c;
    uint64_t v8_2710;
    uint64_t v8_2960;
    uint64_t v8_2a1c;
    uint64_t v8_2b20;
    uint64_t v8_2b3c;
    uint64_t v8_2cdc;
    uint64_t v8_2d34;
    uint64_t v8_2e18;
    uint64_t v8_3054;
    uint64_t v9_2a08;
    uint64_t v9_2cf4;
    uint64_t v9_3320;
L_10165264c:;
    /* 0x101652678: fmov d8, d0 */
    *(uint64_t *)(frame + 0x284) = 0x102068748;  /* 0x101652690 */
    /* 0x1016526b4: umull x9, w9, w10 */
    /* 0x1016526f8: umull x9, w9, w10 */
    uint64_t v8_2710 = dispatch_table_102068748[((0xe2195fca & ~ 0x0) | (0x0 & ~ 0xe2195fca) ^ 0x79807f7b | ~ (0x0 | ~ 0x9b9920b1) >> 0x39 < 0x8ced6d61 ? 1 : 0)];  /* 0x101652710 */
    *(uint64_t *)(frame + 0x280) = ((0xe2195fca & ~ 0x0) | (0x0 & ~ 0xe2195fca) ^ 0x79807f7b | ~ (0x0 | ~ 0x9b9920b1) >> 0x39 < 0x8ced6d61 ? 1 : 0);  /* 0x101652714 */
    *(uint64_t *)(frame + 0x274) = 0x102068758;  /* 0x101652720 */
    *(uint64_t *)(frame + 0x264) = 0x102068768;  /* 0x10165272c */
    *(uint64_t *)(frame + 0x254) = 0x102068778;  /* 0x101652738 */
    *(uint64_t *)(frame + 0x244) = 0x102068788;  /* 0x101652744 */
    *(uint64_t *)(frame + 0x234) = 0x102068798;  /* 0x101652750 */
    *(uint64_t *)(frame + 0x224) = 0x1020687a8;  /* 0x10165275c */
    *(uint64_t *)(frame + 0x214) = 0x1020687b8;  /* 0x101652768 */
    *(uint64_t *)(frame + 0x204) = 0x1020687c8;  /* 0x101652774 */
    *(uint64_t *)(frame + 0x1f4) = 0x1020687d8;  /* 0x101652780 */
    *(uint64_t *)(frame + 0x1e4) = 0x1020687e8;  /* 0x10165278c */
    *(uint64_t *)(frame + 0x1d4) = 0x1020687f8;  /* 0x101652798 */
    *(uint64_t *)(frame + 0x1c4) = 0x102068808;  /* 0x1016527a4 */
    *(uint64_t *)(frame + 0x1b4) = 0x102068818;  /* 0x1016527b0 */
    *(uint64_t *)(frame + 0x1a4) = 0x102068828;  /* 0x1016527bc */
    *(uint64_t *)(frame + 0x194) = 0x102068838;  /* 0x1016527c8 */
    *(uint64_t *)(frame + 0x184) = 0x102068848;  /* 0x1016527d4 */
    *(uint64_t *)(frame + 0x174) = 0x102068858;  /* 0x1016527e0 */
    *(uint64_t *)(frame + 0x164) = 0x102068868;  /* 0x1016527ec */
    *(uint64_t *)(frame + 0x154) = 0x102068878;  /* 0x1016527f8 */
    *(uint64_t *)(frame + 0x144) = 0x102068888;  /* 0x101652804 */
    *(uint64_t *)(frame + 0x134) = 0x102068898;  /* 0x101652810 */
    *(uint64_t *)(frame + 0x124) = 0x102051e30;  /* 0x10165281c */
    *(uint64_t *)(frame + 0x120) = 0x5b1;  /* 0x101652824 */
    *(uint64_t *)(frame + 0x114) = 0x102051e30;  /* 0x101652828 */
    *(uint64_t *)(frame + 0x110) = 0x5b1;  /* 0x10165282c */
    *(uint64_t *)(frame + 0x104) = 0x102051e30;  /* 0x101652830 */
    *(uint64_t *)(frame + 0x100) = 0x5b1;  /* 0x101652834 */
    *(uint64_t *)(frame + 0xf4) = 0x102051e30;  /* 0x101652838 */
    *(uint64_t *)(frame + 0xf0) = 0x5b1;  /* 0x10165283c */
    *(uint64_t *)(frame + 0xe4) = 0x102051e30;  /* 0x101652840 */
    *(uint64_t *)(frame + 0xe0) = 0x5b1;  /* 0x10165284c */
    *(uint64_t *)(frame + 0xd4) = 0x1020688a8;  /* 0x101652850 */
    *(uint64_t *)(frame + 0xc4) = 0x1020688b8;  /* 0x10165285c */
    *(uint64_t *)(frame + 0xb4) = 0x102051e30;  /* 0x101652860 */
    *(uint64_t *)(frame + 0xb0) = 0x58c;  /* 0x101652868 */
    *(uint64_t *)(frame + 0xa4) = 0x102051e30;  /* 0x10165286c */
    *(uint64_t *)(frame + 0xa0) = 0x58f;  /* 0x10165287c */
    *(uint64_t *)(frame + 0x94) = 0x102051e30;  /* 0x101652880 */
    *(uint64_t *)(frame + 0x90) = 0x592;  /* 0x101652888 */
    *(uint64_t *)(frame + 0x84) = 0x102051e30;  /* 0x10165288c */
    *(uint64_t *)(frame + 0x80) = 0x595;  /* 0x101652894 */
    *(uint64_t *)(frame + 0x74) = 0x102051e30;  /* 0x101652898 */
    *(uint64_t *)(frame + 0x70) = 0x598;  /* 0x1016528a0 */
    *(uint64_t *)(frame + 0x64) = 0x102051e30;  /* 0x1016528a4 */
    *(uint64_t *)(frame + 0x60) = 0x59b;  /* 0x1016528ac */
    *(uint64_t *)(frame + 0x54) = 0x102051e30;  /* 0x1016528b0 */
    *(uint64_t *)(frame + 0x50) = 0x59e;  /* 0x1016528b8 */
    *(uint64_t *)(frame + 0x44) = 0x102051e30;  /* 0x1016528bc */
    *(uint64_t *)(frame + 0x40) = 0x5a1;  /* 0x1016528c4 */
    *(uint64_t *)(frame + 0x34) = 0x102051e30;  /* 0x1016528c8 */
    *(uint64_t *)(frame + 0x30) = 0x5a4;  /* 0x1016528d0 */
    *(uint64_t *)(frame + 0x24) = 0x102051e30;  /* 0x1016528d4 */
    *(uint64_t *)(frame + 0x20) = 0x5a7;  /* 0x1016528dc */
    *(uint64_t *)(frame + 0x14) = 0x102051e30;  /* 0x1016528e0 */
    *(uint64_t *)(frame + 0x10) = 0x5aa;  /* 0x1016528e8 */
    *(uint64_t *)(frame + 0x4) = 0x102051e30;  /* 0x1016528ec */
    *(uint64_t *)(frame + 0x0) = 0x5b2;  /* 0x1016528f4 */
    goto *(v8_2710);  /* unresolved indirect jump */  /* 0x1016528fc */
    __Unwind_Resume(x24, a1, a2);  /* 0x101652904 */
L_101652908:;
L_101652910:;
    _objc_release(x23);  /* 0x101652910 */
    goto L_101652928;  /* 0x101652914 */
L_101652918:;
    goto L_101652910;  /* 0x101652920 */
L_101652924:;
L_101652928:;
    uint64_t v8_2960 = (0x80bd5586 / 0x21813e4f) & ~ 0x1a9ff1ff << 0x1 - (0x80bd5586 / 0x21813e4f) ^ 0x1a9ff1ff & ~ (0x80bd5586 / 0x21813e4f) & ~ 0x1a9ff1ff << 0x1 - (0x80bd5586 / 0x21813e4f) ^ 0x1a9ff1ff ^ 0xf1ad405f;  /* 0x101652960 */
    *(uint64_t *)(frame + 0xd0) = ((v8_2960 & 0xc345f366) > 0x57587094 ? 1 : 0);  /* 0x101652980 */
    if (((v8_2960 & 0xc345f366) > 0x57587094 ) goto L_101653204;  /* 0x101652990 */
    goto L_1016531ec;  /* 0x101652990 */
    [x23 setBorderColor:0xc56c426e];  /* 0x1016529a4 */
    uint64_t v9_2a08 = (0xa95b326a & ~ 0x6e2d02c1) | (0x6e2d02c1 & ~ 0xa95b326a) ^ 0x644d62eb | ~ (0x6e2d02c1 | ~ 0xcd165081) & 0x4fa08774 - 0x4fa08774;  /* 0x101652a08 */
    uint64_t v8_2a1c = ((0xa95b326a & ~ 0x6e2d02c1) | (0x6e2d02c1 & ~ 0xa95b326a) ^ 0x644d62eb | ~ (0x6e2d02c1 | ~ 0xcd165081) + v9_2a08 > 0x749dde86 ? 1 : 0);  /* 0x101652a1c */
    *(uint64_t *)(frame + 0x180) = v8_2a1c;  /* 0x101652a20 */
    goto *(dispatch_102068848[v8_2a1c]);  /* table 102068848, 64 entries; first: 0x101652a34, 0x101652a3c, 0x101652a9c, 0x101652a3c, 0x101652b64, 0x101652b64 ... */  /* 0x101652a30 */
    _objc_release(x23);  /* 0x101652a38 */
    _objc_release(x23);  /* 0x101652a84 */
    *(uint64_t *)(frame + 0x170) = ((0xc8a79d31 | ~ 0xf1e7a908) | ~ 0xf9e7bd39 * 0x9b7ffb6f == 0x8e954565 ? 1 : 0);  /* 0x101652a88 */
    if (((0xc8a79d31 | ~ 0xf1e7a908) | ~ 0xf9e7bd39 * 0x9b7ffb6f == 0x8e954565 ) goto L_101652a3c;  /* 0x101652a98 */
    goto L_101652a9c;  /* 0x101652a98 */
    id r_2aa4 = objc_msgSend(a0, 0xc56c426e);  /* 0x101652aa4 */
    uint64_t t_2aac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2aa4);  /* 0x101652aac */
    /* 0x101652afc: eon w8, w8, w10 */
    uint64_t v8_2b20 = (0xcd026aa9 & ~ (0x10039cdacd81efc0 | ~ 0xa0757982) & ~ 0x3856b879 << 0x1 - (0x10039cdacd81efc0 | ~ 0xa0757982)) | (0x10039cdacd81efc0 | ~ 0xa0757982) & ~ 0x3856b879 << 0x1 - (0x10039cdacd81efc0 | ~ 0xa0757982) & ~ 0xcd026aa9;  /* 0x101652b20 */
    uint64_t v8_2b3c = (v8_2b20 ^ 0x55b30b18) | ~ (0x10039cdacd81efc0 | ~ 0xa0757982) & ~ 0x3856b879 << 0x1 - (0x10039cdacd81efc0 | ~ 0xa0757982) | ~ 0x98b161b1;  /* 0x101652b3c */
    *(uint64_t *)(frame + 0x160) = (v8_2b3c != 0x74b91596 ? 1 : 0);  /* 0x101652b50 */
    if ((v8_2b3c != 0x74b91596 ) goto L_101652b64;  /* 0x101652b60 */
    goto L_101652b64;  /* 0x101652b60 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x101652ba0 */
    goto L_101652b64;  /* dispatch[0] */  /* 0x101652bb0 */
    [t_2aac setAllowsEdgeAntialiasing:0x1];  /* 0x101652bc4 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x101652c68 */
    goto L_101652c9c;  /* dispatch[1] */  /* 0x101652c78 */
    _objc_release(t_2aac);  /* 0x101652c80 */
    _objc_release(a2);  /* 0x101652c88 */
    _objc_release(a1);  /* 0x101652c90 */
    _objc_release(a0);  /* 0x101652c98 */
    uint64_t v10_2cd8 = 0x1c32cb7f & ~ (0x1f25ffec / 0xb472bb1) + 0xddb5b24e | 0xd997f758 madd (0x1f25ffec / 0xb472bb1) + 0xddb5b24e & 0xd997f758;  /* 0x101652cd8 */
    uint64_t v8_2cdc = (0x1f25ffec / 0xb472bb1) + 0xddb5b24e | 0xd997f758 madd (0x1f25ffec / 0xb472bb1) + 0xddb5b24e & 0xd997f758 & ~ 0x1c32cb7f;  /* 0x101652cdc */
    uint64_t v9_2cf4 = (0x1f25ffec / 0xb472bb1) + 0xddb5b24e | 0xd997f758 madd (0x1f25ffec / 0xb472bb1) + 0xddb5b24e & 0xd997f758 | ~ 0x4d1f7039;  /* 0x101652cf4 */
    _objc_release(t_2aac);  /* 0x101652d10 */
    _objc_release(a2);  /* 0x101652d18 */
    _objc_release(a1);  /* 0x101652d20 */
    _objc_release(a0);  /* 0x101652d28 */
    *(uint64_t *)(frame + 0x130) = ((v10_2cd8 | v8_2cdc) ^ (0x1c32cb7f & ~ 0x4d1f7039) | (0x4d1f7039 & ~ 0x1c32cb7f) | ~ v9_2cf4 > 0x6d4ad45c ? 1 : 0);  /* 0x101652d2c */
    uint64_t v8_2d34 = dispatch_table_102068898[((v10_2cd8 | v8_2cdc) ^ (0x1c32cb7f & ~ 0x4d1f7039) | (0x4d1f7039 & ~ 0x1c32cb7f) | ~ v9_2cf4 > 0x6d4ad45c ? 1 : 0)];  /* 0x101652d34 */
    goto *(v8_2d34);  /* unresolved indirect jump */  /* 0x101652d3c */
    return 0;  /* 0x101652d60 */
    uint64_t v10_2da8 = (v8_2d34 & ~ (0x490a5050 & ~ (0x498b53f1 & ~ 0x6d4ad45c))) & ~ (0x490a5050 & ~ (0x498b53f1 & ~ 0x6d4ad45c)) & ~ v8_2d34 + 0x48d39508;  /* 0x101652da8 */
    *(uint64_t *)(frame + 0x230) = (v10_2da8 > 0x9cf70a3a ? 1 : 0);  /* 0x101652dbc */
    if ((v10_2da8 > 0x9cf70a3a ) goto L_101652d64;  /* 0x101652dcc */
    goto L_101652dd0;  /* 0x101652dcc */
    /* 0x101652ddc: fmov d0, d8 */
    [0xd997f758 setCornerRadius:0x1];  /* 0x101652de0 */
    uint64_t v8_2e18 = (0xf0f5eaa0 | ~ 0xe2dd362e + 0xe2dd362e) + 0x1 | 0x6126c106 + (0xa557a5af | ~ (0xf0f5eaa0 | ~ 0xe2dd362e + 0xe2dd362e) + 0x1 | 0x6126c106);  /* 0x101652e18 */
    *(uint64_t *)(frame + 0x220) = ((v8_2e18 + 0x1) | 0xd6adcc2 > 0xe9752da6 ? 1 : 0);  /* 0x101652e3c */
    if (((v8_2e18 + 0x1) | 0xd6adcc2 > 0xe9752da6 ) goto L_101652ff8;  /* 0x101652e4c */
    goto L_101653000;  /* 0x101652e4c */
    goto L_101652908;  /* 0x101652e50 */
L_101652e54:;
    id r_2e60 = [a2 CGColor:0x1];  /* 0x101652e60 */
    *(uint64_t *)(frame + 0x450) = ((0x4022 | ~ 0x68040805) & 0xfffffffe | 0x1 & 0xb010462b != 0x219a8faa ? 1 : 0);  /* 0x101652ec4 */
    *(uint64_t *)(frame + 0x440) = ((0x2efb579263a44310 & ~ 0x2efb579267e83de0) | 0xf8c33d31 + 0x800c8936 < 0xcd9688cc ? 1 : 0);  /* 0x101652efc */
    if (((0x2efb579263a44310 & ~ 0x2efb579267e83de0) | 0xf8c33d31 + 0x800c8936 < 0xcd9688cc ) goto L_101652f10;  /* 0x101652f0c */
    goto L_101652ed8;  /* 0x101652f0c */
    id r_2f18 = objc_msgSend(a0, t_2aac);  /* 0x101652f18 */
    uint64_t t_2f20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f18);  /* 0x101652f20 */
    /* 0x101652f60: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x430) = ((0x755e5a6d / 0xcb46ef30) >> 0x4 >> 0x34 | ~ 0xe91c8ee9 == 0x9b2201e8 ? 1 : 0);  /* 0x101652f88 */
    if (((0x755e5a6d / 0xcb46ef30) >> 0x4 >> 0x34 | ~ 0xe91c8ee9 == 0x9b2201e8 ) goto L_101652f9c;  /* 0x101652f98 */
    goto L_101652f9c;  /* 0x101652f98 */
    *(uint64_t *)(frame + 0x420) = ((0xfff39bfb & ~ 0xdaf29afb) * 0xcb0e3a4b < 0xad43f14c ? 1 : 0);  /* 0x101652fe4 */
    if (((0xfff39bfb & ~ 0xdaf29afb) * 0xcb0e3a4b < 0xad43f14c ) goto L_101652994;  /* 0x101652ff4 */
    goto L_101652f9c;  /* 0x101652ff4 */
    _objc_release(t_2f20);  /* 0x101652ffc */
    _objc_release(t_2f20);  /* 0x101653048 */
    *(uint64_t *)(frame + 0x210) = ((0xd625a0a3 & ~ 0xc2bdf3ab) | (0xc2bdf3ab & ~ 0xd625a0a3) * 0x164a5f00 | 0xdee6a9d5 < 0x55e7708e ? 1 : 0);  /* 0x10165304c */
    uint64_t v8_3054 = dispatch_table_1020687b8[((0xd625a0a3 & ~ 0xc2bdf3ab) | (0xc2bdf3ab & ~ 0xd625a0a3) * 0x164a5f00 | 0xdee6a9d5 < 0x55e7708e ? 1 : 0)];  /* 0x101653054 */
    goto *(v8_3054);  /* unresolved indirect jump */  /* 0x10165305c */
    id r_3068 = objc_msgSend(a0, t_2aac);  /* 0x101653068 */
    uint64_t t_3070 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3068);  /* 0x101653070 */
    *(uint64_t *)(frame + 0x200) = ((0xf8e81c91 & ~ 0xdb66a1ad) - (0xdb66a1ad & ~ 0xf8e81c91) & 0x2b2272b5 + 0x1f5d8863 & 0x4f5982d3 != 0xc94779a6 ? 1 : 0);  /* 0x1016530e0 */
    uint64_t v11_30e8 = dispatch_table_1020687c8[((0xf8e81c91 & ~ 0xdb66a1ad) - (0xdb66a1ad & ~ 0xf8e81c91) & 0x2b2272b5 + 0x1f5d8863 & 0x4f5982d3 != 0xc94779a6 ? 1 : 0)];  /* 0x1016530e8 */
    goto *(v11_30e8);  /* unresolved indirect jump */  /* 0x1016530f0 */
    uint64_t v12_311c = (0xe5685618 / 0x88e98081) + 0x7780e428 - (0x7780e428 & (0xe5685618 / 0x88e98081)) & ~ 0x72b8d90 * (0x72b8d90 & ~ (0xe5685618 / 0x88e98081) + 0x7780e428 - (0x7780e428 & (0xe5685618 / 0x88e98081)));  /* 0x10165311c */
    uint64_t v11_3128 = (0xe5685618 / 0x88e98081) + 0x7780e428 - (0x7780e428 & (0xe5685618 / 0x88e98081)) | 0x72b8d90 madd (0xe5685618 / 0x88e98081) + 0x7780e428 - (0x7780e428 & (0xe5685618 / 0x88e98081)) & 0x72b8d90;  /* 0x101653128 */
    *(uint64_t *)(frame + 0x1f0) = ((v11_3128 | 0x23753be3) madd (v11_3128 & 0x23753be3) == 0x92e75910 ? 1 : 0);  /* 0x101653154 */
    if (((v11_3128 | 0x23753be3) madd (v11_3128 & 0x23753be3) == 0x92e75910 ) goto L_1016530f4;  /* 0x101653164 */
    goto L_101653168;  /* 0x101653164 */
    /* 0x101653170: fmov d0, #1.00000000 */
    [t_3070 setBorderWidth:0x1];  /* 0x101653178 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x1016531d4 */
    goto L_1016533e4;  /* dispatch[1] */  /* 0x1016531e4 */
    goto L_101652908;  /* 0x1016531e8 */
L_1016531ec:;
    _objc_release(a2);  /* 0x1016531f0 */
    _objc_release(a1);  /* 0x1016531f8 */
    _objc_release(a0);  /* 0x101653200 */
    _objc_release(a2);  /* 0x101653208 */
    _objc_release(a1);  /* 0x101653210 */
    _objc_release(a0);  /* 0x101653218 */
    *(uint64_t *)(frame + 0x350) = 0;  /* 0x10165321c */
    goto *(0x8008620401652900);  /* unresolved indirect jump */  /* 0x10165322c */
    uint64_t t_3234 = (uint64_t)_objc_retain(a0);  /* 0x101653234 */
    uint64_t t_323c = (uint64_t)_objc_retain(a1);  /* 0x10165323c */
    _objc_retain(a2);  /* 0x101653244 */
    /* 0x101653264: umull x8, w8, w9 */
    uint64_t t_329c = (uint64_t)_objc_retain(a0);  /* 0x10165329c */
    uint64_t t_32a4 = (uint64_t)_objc_retain(a1);  /* 0x1016532a4 */
    _objc_retain(a2);  /* 0x1016532ac */
    *(uint64_t *)(frame + 0x270) = ((0xfef31a36 & ~ t_2aac) << 0x1 - (0xfef31a36 ^ t_2aac) != 0xbf8ae014 ? 1 : 0);  /* 0x1016532b0 */
    if (((0xfef31a36 & ~ t_2aac) << 0x1 - (0xfef31a36 ^ t_2aac) != 0xbf8ae014 ) goto L_1016532c4;  /* 0x1016532c0 */
    goto L_101653230;  /* 0x1016532c0 */
    [a0 setBackgroundColor:a1];  /* 0x1016532d4 */
    /* 0x101653308: umull x9, w9, w10 */
    uint64_t v9_3320 = (0xd407173f & ~ 0x9d5dae16 - 0x11d61d068) >> 0x3a + 0xb012ae2 - (0xd407173f & ~ 0x9d5dae16 - 0x11d61d068) >> 0x3a & 0x22222222;  /* 0x101653320 */
    *(uint64_t *)(frame + 0x260) = ((v9_3320 | 0xa17ffe6b) != 0x7585c73f ? 1 : 0);  /* 0x101653340 */
    if (((v9_3320 | 0xa17ffe6b) != 0x7585c73f ) goto L_101653418;  /* 0x101653350 */
    goto L_101653418;  /* 0x101653350 */
    id r_3364 = objc_msgSend(a0, t_2aac);  /* 0x101653364 */
    uint64_t t_336c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3364);  /* 0x10165336c */
    *(uint64_t *)(frame + 0x240) = ((0xc729dc3ea4f81377 | ~ 0x61527968) | 0x393fb31a != 0x30b4b981 ? 1 : 0);  /* 0x1016533d0 */
    if (((0xc729dc3ea4f81377 | ~ 0x61527968) | 0x393fb31a != 0x30b4b981 ) goto L_101652d64;  /* 0x1016533e0 */
    goto L_101652d64;  /* 0x1016533e0 */
    _objc_release(t_336c);  /* 0x1016533e8 */
    uint64_t t_33f0 = (uint64_t)_objc_retainAutorelease(a2, t_2aac, a1);  /* 0x1016533f0 */
    _objc_release(t_336c);  /* 0x1016533f8 */
    _objc_retainAutorelease(a2, t_2aac, a1);  /* 0x101653400 */
    *(uint64_t *)(frame + 0x460) = 0;  /* 0x101653404 */
    goto *(0x8008620401652e54);  /* unresolved indirect jump */  /* 0x101653414 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x101653470 */
    goto L_101653354;  /* dispatch[0] */  /* 0x101653480 */
}
