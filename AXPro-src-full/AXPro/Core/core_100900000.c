// C / non-method helpers around 0x100900000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1009009a4..0x100900dec (274 insns) ----
uint64_t sub_1009009a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_9d4;
    uint64_t v11_b2c;
    uint64_t v11_dc4;
    uint64_t v8_b9c;
    uint64_t v8_bbc;
    uint64_t v8_d0c;
L_1009009a4:;
    *(uint64_t *)(frame + 0x130) = 0x177;  /* 0x1009009d0 */
    uint64_t t_9d4 = sub_100914cfc(a0, a1, a2, a3, a4, a5);  /* 0x1009009d4 */
    _objc_retainAutoreleasedReturnValue(t_9d4);  /* 0x1009009dc */
    *(uint64_t *)(frame + 0x124) = 0x101c45ad8;  /* 0x1009009e8 */
    *(uint64_t *)(frame + 0x114) = 0x101c45ae8;  /* 0x1009009f4 */
    *(uint64_t *)(frame + 0x100) = 0x17a;  /* 0x100900a00 */
    *(uint64_t *)(frame + 0xf4) = 0x101c45af8;  /* 0x100900a0c */
    *(uint64_t *)(frame + 0xe4) = 0x101c45b08;  /* 0x100900a18 */
    *(uint64_t *)(frame + 0xd4) = 0x101c45b18;  /* 0x100900a24 */
    *(uint64_t *)(frame + 0xc4) = 0x101c45b28;  /* 0x100900a30 */
    *(uint64_t *)(frame + 0xb4) = 0x101c45b38;  /* 0x100900a3c */
    *(uint64_t *)(frame + 0xa0) = 0x180;  /* 0x100900a48 */
    *(uint64_t *)(frame + 0x94) = 0x101c45b48;  /* 0x100900a54 */
    *(uint64_t *)(frame + 0x84) = 0x101c45b58;  /* 0x100900a60 */
    *(uint64_t *)(frame + 0x70) = 0x184;  /* 0x100900a6c */
    *(uint64_t *)(frame + 0x64) = 0x101c45b68;  /* 0x100900a78 */
    *(uint64_t *)(frame + 0x54) = 0x101c45b78;  /* 0x100900a84 */
    *(uint64_t *)(frame + 0x40) = 0x178;  /* 0x100900a90 */
    *(uint64_t *)(frame + 0x30) = 0x17b;  /* 0x100900a9c */
    *(uint64_t *)(frame + 0x20) = 0x17e;  /* 0x100900aa8 */
    *(uint64_t *)(frame + 0x10) = 0x181;  /* 0x100900ab4 */
    *(uint64_t *)(frame + 0x0) = 0x185;  /* 0x100900ac0 */
    uint64_t v11_b2c = (0x299f77f0 & ~ (0x1ffebe9af & ~ 0xdecf9aea) | ~ (0x1ffebe9af | ~ 0xdecf9aea)) + (0x299f77f0 | ~ (0x1ffebe9af & ~ 0xdecf9aea) | ~ (0x1ffebe9af | ~ 0xdecf9aea));  /* 0x100900b2c */
    *(uint64_t *)(frame + 0x120) = (v11_b2c > 0x597f2a31 ? 1 : 0);  /* 0x100900b40 */
    if ((v11_b2c > 0x597f2a31 ) goto L_100900d90;  /* 0x100900b50 */
    goto L_100900d90;  /* 0x100900b50 */
    /* 0x100900b84: umull x8, w8, w9 */
    uint64_t v8_b9c = (0x8137f9b5 | ~ 0x10fdfe76b + 0x10fdfe76b) + 0x1 >> 0x3e + (0x8137f9b5 | ~ 0x10fdfe76b + 0x10fdfe76b) + 0x1 >> 0x3e ^ 0xbcd2b349;  /* 0x100900b9c */
    *(uint64_t *)(frame + 0xc0) = ((v8_b9c - (0x8137f9b5 | ~ 0x10fdfe76b + 0x10fdfe76b) + 0x1 >> 0x3e & ~ 0xbcd2b349) != 0x30d8d6f7 ? 1 : 0);  /* 0x100900bb4 */
    uint64_t v8_bbc = dispatch_table_101c45b28[((v8_b9c - (0x8137f9b5 | ~ 0x10fdfe76b + 0x10fdfe76b) + 0x1 >> 0x3e & ~ 0xbcd2b349) != 0x30d8d6f7 ? 1 : 0)];  /* 0x100900bbc */
    goto *(v8_bbc);  /* unresolved indirect jump */  /* 0x100900bc4 */
    _abort(0, a1, a2);  /* 0x100900bc8 */
    _objc_autoreleaseReturnValue(0);  /* 0x100900bcc */
    /* 0x100900c00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100900c30 */
    /* 0x100900c70: umull x14, w13, w11 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100900c94 */
    goto L_100900ca8;  /* dispatch[1] */  /* 0x100900ca4 */
    return 0;  /* 0x100900cb8 */
    uint64_t v8_d0c = ((0x4393a1ae | ~ (0x5aee81fee9efca91 & ~ 0x9b1d3dcd)) & ~ (0x5aee81fee9efca91 & ~ 0x9b1d3dcd) & ~ 0x4393a1ae < 0xf05c0c8b ? 1 : 0);  /* 0x100900d0c */
    *(uint64_t *)(frame + 0xf0) = v8_d0c;  /* 0x100900d10 */
    /* 0x100900d4c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100900d60 */
    goto L_100900d74;  /* dispatch[0] */  /* 0x100900d70 */
    *(uint64_t *)(frame + 0xd0) = (0 == 0x0 ? 1 : 0);  /* 0x100900d7c */
    if ((0 == 0x0 ) goto L_100900b54;  /* 0x100900d8c */
    goto L_100900bcc;  /* 0x100900d8c */
    uint64_t v11_dc4 = (0x119d7db1b | (dispatch_table_101c45b18[(0 == 0x0 ? 1 : 0)])) & ~ (0x119d7db1b ^ (dispatch_table_101c45b18[(0 == 0x0 ? 1 : 0)]));  /* 0x100900dc4 */
    *(uint64_t *)(frame + 0x110) = (v11_dc4 > 0x42428940 ? 1 : 0);  /* 0x100900dd8 */
    if ((v11_dc4 > 0x42428940 ) goto L_100900cbc;  /* 0x100900de8 */
    goto L_100900d90;  /* 0x100900de8 */
}

// ---- 0x100900dec..0x100903844 (2710 insns) ----
uint64_t sub_100900dec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe60];
    uint64_t r_1f74;
    uint64_t r_235c;
    uint64_t r_2548;
    uint64_t r_2714;
    uint64_t r_29b4;
    uint64_t r_2b34;
    uint64_t r_2da8;
    uint64_t t_1618;
    uint64_t t_166c;
    uint64_t t_17f0;
    uint64_t t_17f8;
    uint64_t t_2258;
    uint64_t t_2260;
    uint64_t t_271c;
    uint64_t t_28cc;
    uint64_t t_28d4;
    uint64_t t_2db0;
    uint64_t t_2ee8;
    uint64_t t_34bc;
    uint64_t t_34c4;
    uint64_t v10_1984;
    uint64_t v10_1fd4;
    uint64_t v10_23c0;
    uint64_t v11_1854;
    uint64_t v11_195c;
    uint64_t v11_1ba0;
    uint64_t v11_3084;
    uint64_t v12_1fc8;
    uint64_t v12_2d0c;
    uint64_t v12_3050;
    uint64_t v12_305c;
    uint64_t v12_3064;
    uint64_t v12_3078;
    uint64_t v14_19dc;
    uint64_t v14_1ddc;
    uint64_t v14_3534;
    uint64_t v15_18e0;
    uint64_t v15_1bfc;
    uint64_t v15_2054;
    uint64_t v15_2230;
    uint64_t v15_2c08;
    uint64_t v15_2d6c;
    uint64_t v15_3528;
    uint64_t v16_2d60;
    uint64_t v22_2edc;
    uint64_t v22_32ac;
    uint64_t v25_1b14;
    uint64_t v8_1724;
    uint64_t v8_1a50;
    uint64_t v8_1aa0;
    uint64_t v8_1ca0;
    uint64_t v8_1ef4;
    uint64_t v8_1f3c;
    uint64_t v8_2fec;
    uint64_t v8_30f0;
    uint64_t v8_328c;
    uint64_t v9_1e3c;
    uint64_t v9_2674;
    uint64_t v9_2794;
    uint64_t v9_30e4;
    uint64_t v9_3330;
    uint64_t v9_3588;
L_100900dec:;
    *(uint64_t *)(frame + 0xa40) = 0x101c45b88;  /* 0x100900e20 */
    *(uint64_t *)(frame + 0xa3c) = ((0xf5fe3a2c / 0x54284513) | 0x82ef5801 + 0x8c9ba83 < 0xf2351da7 ? 1 : 0);  /* 0x100900e6c */
    *(uint64_t *)(frame + 0xa30) = 0x101c45b98;  /* 0x100900e70 */
    *(uint64_t *)(frame + 0xa20) = 0x101c41720;  /* 0x100900e7c */
    *(uint64_t *)(frame + 0xa1c) = 0x18e;  /* 0x100900e84 */
    *(uint64_t *)(frame + 0xa10) = 0x101c45ba8;  /* 0x100900e90 */
    *(uint64_t *)(frame + 0xa00) = 0x101c45bb8;  /* 0x100900e9c */
    *(uint64_t *)(frame + 0x9f0) = 0x101c41720;  /* 0x100900ea0 */
    *(uint64_t *)(frame + 0x9ec) = 0x191;  /* 0x100900ea8 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c45bc8;  /* 0x100900eb4 */
    *(uint64_t *)(frame + 0x9d0) = 0x101c45bd8;  /* 0x100900ec0 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c45be8;  /* 0x100900ecc */
    *(uint64_t *)(frame + 0x9b0) = 0x101c45bf8;  /* 0x100900ed8 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c41720;  /* 0x100900edc */
    *(uint64_t *)(frame + 0x99c) = 0x197;  /* 0x100900ee4 */
    *(uint64_t *)(frame + 0x990) = 0x101c41720;  /* 0x100900ee8 */
    *(uint64_t *)(frame + 0x98c) = 0x198;  /* 0x100900ef0 */
    *(uint64_t *)(frame + 0x980) = 0x101c45c08;  /* 0x100900f04 */
    *(uint64_t *)(frame + 0x970) = 0x101c41720;  /* 0x100900f08 */
    *(uint64_t *)(frame + 0x96c) = 0x19b;  /* 0x100900f18 */
    *(uint64_t *)(frame + 0x960) = 0x101c45c18;  /* 0x100900f1c */
    *(uint64_t *)(frame + 0x950) = 0x101c45c28;  /* 0x100900f30 */
    *(uint64_t *)(frame + 0x940) = 0x101c45c38;  /* 0x100900f34 */
    *(uint64_t *)(frame + 0x930) = 0x101c45c48;  /* 0x100900f48 */
    *(uint64_t *)(frame + 0x920) = 0x101c45c58;  /* 0x100900f4c */
    *(uint64_t *)(frame + 0x910) = 0x101c41720;  /* 0x100900f50 */
    *(uint64_t *)(frame + 0x90c) = 0x1a1;  /* 0x100900f60 */
    *(uint64_t *)(frame + 0x900) = 0x101c45c68;  /* 0x100900f64 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c45c78;  /* 0x100900f70 */
    *(uint64_t *)(frame + 0x8e0) = 0x101c41720;  /* 0x100900f74 */
    *(uint64_t *)(frame + 0x8dc) = 0x1a5;  /* 0x100900f7c */
    *(uint64_t *)(frame + 0x8d0) = 0x101c45c88;  /* 0x100900f90 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c45c98;  /* 0x100900f94 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c41720;  /* 0x100900f98 */
    *(uint64_t *)(frame + 0x8ac) = 0x1a8;  /* 0x100900fa0 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c41720;  /* 0x100900fa4 */
    *(uint64_t *)(frame + 0x89c) = 0x1aa;  /* 0x100900fac */
    *(uint64_t *)(frame + 0x890) = 0x101c45ca8;  /* 0x100900fc0 */
    *(uint64_t *)(frame + 0x880) = 0x101c45cb8;  /* 0x100900fc4 */
    *(uint64_t *)(frame + 0x870) = 0x101c41720;  /* 0x100900fc8 */
    *(uint64_t *)(frame + 0x86c) = 0x1ad;  /* 0x100900fd8 */
    *(uint64_t *)(frame + 0x860) = 0x101c45cc8;  /* 0x100900fdc */
    *(uint64_t *)(frame + 0x850) = 0x101c45cd8;  /* 0x100900fe8 */
    *(uint64_t *)(frame + 0x840) = 0x101c41720;  /* 0x100900fec */
    *(uint64_t *)(frame + 0x83c) = 0x1b1;  /* 0x100900ff4 */
    *(uint64_t *)(frame + 0x830) = 0x101c45ce8;  /* 0x100901008 */
    *(uint64_t *)(frame + 0x820) = 0x101c45cf8;  /* 0x10090100c */
    *(uint64_t *)(frame + 0x810) = 0x101c41720;  /* 0x100901010 */
    *(uint64_t *)(frame + 0x80c) = 0x1b4;  /* 0x100901020 */
    *(uint64_t *)(frame + 0x800) = 0x101c45d08;  /* 0x100901024 */
    *(uint64_t *)(frame + 0x7f0) = 0x101c45d18;  /* 0x100901030 */
    *(uint64_t *)(frame + 0x7e0) = 0x101c41720;  /* 0x100901034 */
    *(uint64_t *)(frame + 0x7dc) = 0x1b8;  /* 0x10090103c */
    *(uint64_t *)(frame + 0x7d0) = 0x101c45d28;  /* 0x100901050 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c45d38;  /* 0x100901054 */
    *(uint64_t *)(frame + 0x7b0) = 0x101c41720;  /* 0x100901058 */
    *(uint64_t *)(frame + 0x7ac) = 0x1bb;  /* 0x100901068 */
    *(uint64_t *)(frame + 0x7a0) = 0x101c45d48;  /* 0x10090106c */
    *(uint64_t *)(frame + 0x790) = 0x101c45d58;  /* 0x100901080 */
    *(uint64_t *)(frame + 0x780) = 0x101c45d68;  /* 0x100901084 */
    *(uint64_t *)(frame + 0x770) = 0x101c45d78;  /* 0x100901090 */
    *(uint64_t *)(frame + 0x760) = 0x101c41720;  /* 0x100901094 */
    *(uint64_t *)(frame + 0x75c) = 0x1c1;  /* 0x10090109c */
    *(uint64_t *)(frame + 0x750) = 0x101c45d88;  /* 0x1009010b0 */
    *(uint64_t *)(frame + 0x740) = 0x101c45d98;  /* 0x1009010b4 */
    *(uint64_t *)(frame + 0x730) = 0x101c41720;  /* 0x1009010b8 */
    *(uint64_t *)(frame + 0x72c) = 0x1c5;  /* 0x1009010c0 */
    *(uint64_t *)(frame + 0x720) = 0x101c41720;  /* 0x1009010c4 */
    *(uint64_t *)(frame + 0x71c) = 0x1c6;  /* 0x1009010cc */
    *(uint64_t *)(frame + 0x710) = 0x101c41720;  /* 0x1009010d0 */
    *(uint64_t *)(frame + 0x70c) = 0x1e7;  /* 0x1009010d8 */
    *(uint64_t *)(frame + 0x700) = 0x101c41720;  /* 0x1009010dc */
    *(uint64_t *)(frame + 0x6fc) = 0x1c8;  /* 0x1009010e4 */
    *(uint64_t *)(frame + 0x6f0) = 0x101c45da8;  /* 0x1009010f8 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c45db8;  /* 0x1009010fc */
    *(uint64_t *)(frame + 0x6d0) = 0x101c41720;  /* 0x100901100 */
    *(uint64_t *)(frame + 0x6cc) = 0x214;  /* 0x100901108 */
    *(uint64_t *)(frame + 0x6c0) = 0x101c41720;  /* 0x10090110c */
    *(uint64_t *)(frame + 0x6bc) = 0x1cc;  /* 0x100901114 */
    *(uint64_t *)(frame + 0x6b0) = 0x101c45dc8;  /* 0x100901128 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c45dd8;  /* 0x10090112c */
    *(uint64_t *)(frame + 0x690) = 0x101c41720;  /* 0x100901130 */
    *(uint64_t *)(frame + 0x68c) = 0x211;  /* 0x100901138 */
    *(uint64_t *)(frame + 0x680) = 0x101c41720;  /* 0x10090113c */
    *(uint64_t *)(frame + 0x67c) = 0x1d0;  /* 0x100901144 */
    *(uint64_t *)(frame + 0x670) = 0x101c45de8;  /* 0x100901158 */
    *(uint64_t *)(frame + 0x660) = 0x101c45df8;  /* 0x10090115c */
    *(uint64_t *)(frame + 0x650) = 0x101c41720;  /* 0x100901160 */
    *(uint64_t *)(frame + 0x64c) = 0x1d3;  /* 0x100901168 */
    *(uint64_t *)(frame + 0x640) = 0x101c41720;  /* 0x10090116c */
    *(uint64_t *)(frame + 0x63c) = 0x211;  /* 0x100901170 */
    *(uint64_t *)(frame + 0x630) = 0x101c41720;  /* 0x100901174 */
    *(uint64_t *)(frame + 0x62c) = 0x1d5;  /* 0x10090117c */
    *(uint64_t *)(frame + 0x620) = 0x101c41720;  /* 0x100901180 */
    *(uint64_t *)(frame + 0x61c) = 0x1e4;  /* 0x100901188 */
    *(uint64_t *)(frame + 0x610) = 0x101c41720;  /* 0x10090118c */
    *(uint64_t *)(frame + 0x60c) = 0x1d7;  /* 0x100901194 */
    *(uint64_t *)(frame + 0x600) = 0x101c45e08;  /* 0x1009011a0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101c45e18;  /* 0x1009011ac */
    *(uint64_t *)(frame + 0x5e0) = 0x101c41720;  /* 0x1009011b0 */
    *(uint64_t *)(frame + 0x5dc) = 0x1e1;  /* 0x1009011b8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c41720;  /* 0x1009011bc */
    *(uint64_t *)(frame + 0x5cc) = 0x1db;  /* 0x1009011c4 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c45e28;  /* 0x1009011d0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c45e38;  /* 0x1009011dc */
    *(uint64_t *)(frame + 0x5a0) = 0x101c41720;  /* 0x1009011e0 */
    *(uint64_t *)(frame + 0x59c) = 0x1de;  /* 0x1009011e8 */
    *(uint64_t *)(frame + 0x590) = 0x101c45e48;  /* 0x1009011f4 */
    *(uint64_t *)(frame + 0x580) = 0x101c45e58;  /* 0x100901200 */
    *(uint64_t *)(frame + 0x570) = 0x101c41720;  /* 0x100901204 */
    *(uint64_t *)(frame + 0x56c) = 0x1e1;  /* 0x100901208 */
    *(uint64_t *)(frame + 0x560) = 0x101c45e68;  /* 0x100901214 */
    *(uint64_t *)(frame + 0x550) = 0x101c45e78;  /* 0x100901220 */
    *(uint64_t *)(frame + 0x540) = 0x101c41720;  /* 0x100901224 */
    *(uint64_t *)(frame + 0x53c) = 0x1e4;  /* 0x100901230 */
    *(uint64_t *)(frame + 0x530) = 0x101c45e88;  /* 0x100901234 */
    *(uint64_t *)(frame + 0x520) = 0x101c45e98;  /* 0x100901240 */
    *(uint64_t *)(frame + 0x510) = 0x101c41720;  /* 0x100901244 */
    *(uint64_t *)(frame + 0x50c) = 0x211;  /* 0x100901248 */
    *(uint64_t *)(frame + 0x500) = 0x101c45ea8;  /* 0x100901254 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c45eb8;  /* 0x100901260 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c41720;  /* 0x100901264 */
    *(uint64_t *)(frame + 0x4dc) = 0x1eb;  /* 0x10090126c */
    *(uint64_t *)(frame + 0x4d0) = 0x101c45ec8;  /* 0x100901278 */
    *(uint64_t *)(frame + 0x4c0) = 0x101c41720;  /* 0x10090127c */
    *(uint64_t *)(frame + 0x4bc) = 0x1ed;  /* 0x100901284 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c45ed8;  /* 0x100901290 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c45ee8;  /* 0x10090129c */
    *(uint64_t *)(frame + 0x490) = 0x101c45ef8;  /* 0x1009012a8 */
    *(uint64_t *)(frame + 0x480) = 0x101c45f08;  /* 0x1009012b4 */
    *(uint64_t *)(frame + 0x470) = 0x101c41720;  /* 0x1009012b8 */
    *(uint64_t *)(frame + 0x46c) = 0x1f3;  /* 0x1009012c0 */
    *(uint64_t *)(frame + 0x460) = 0x101c41720;  /* 0x1009012c4 */
    *(uint64_t *)(frame + 0x45c) = 0x1f4;  /* 0x1009012cc */
    *(uint64_t *)(frame + 0x450) = 0x101c45f18;  /* 0x1009012d8 */
    *(uint64_t *)(frame + 0x440) = 0x101c45f28;  /* 0x1009012e4 */
    *(uint64_t *)(frame + 0x430) = 0x101c45f38;  /* 0x1009012f0 */
    *(uint64_t *)(frame + 0x420) = 0x101c45f48;  /* 0x1009012fc */
    *(uint64_t *)(frame + 0x410) = 0x101c41720;  /* 0x100901300 */
    *(uint64_t *)(frame + 0x40c) = 0x1fa;  /* 0x100901308 */
    *(uint64_t *)(frame + 0x400) = 0x101c45f58;  /* 0x100901314 */
    *(uint64_t *)(frame + 0x3f0) = 0x101c45f68;  /* 0x100901320 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c41720;  /* 0x100901324 */
    *(uint64_t *)(frame + 0x3dc) = 0x204;  /* 0x10090132c */
    *(uint64_t *)(frame + 0x3d0) = 0x101c41720;  /* 0x100901330 */
    *(uint64_t *)(frame + 0x3cc) = 0x1fe;  /* 0x100901338 */
    *(uint64_t *)(frame + 0x3c0) = 0x101c45f78;  /* 0x100901344 */
    *(uint64_t *)(frame + 0x3b0) = 0x101c45f88;  /* 0x100901350 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c41720;  /* 0x100901354 */
    *(uint64_t *)(frame + 0x39c) = 0x201;  /* 0x10090135c */
    *(uint64_t *)(frame + 0x390) = 0x101c45f98;  /* 0x100901368 */
    *(uint64_t *)(frame + 0x380) = 0x101c45fa8;  /* 0x100901374 */
    *(uint64_t *)(frame + 0x370) = 0x101c41720;  /* 0x100901378 */
    *(uint64_t *)(frame + 0x36c) = 0x211;  /* 0x10090137c */
    *(uint64_t *)(frame + 0x360) = 0x101c41720;  /* 0x100901380 */
    *(uint64_t *)(frame + 0x35c) = 0x205;  /* 0x100901388 */
    *(uint64_t *)(frame + 0x350) = 0x101c45fb8;  /* 0x100901394 */
    *(uint64_t *)(frame + 0x340) = 0x101c45fc8;  /* 0x1009013a0 */
    *(uint64_t *)(frame + 0x330) = 0x101c45fd8;  /* 0x1009013ac */
    *(uint64_t *)(frame + 0x320) = 0x101c45fe8;  /* 0x1009013b8 */
    *(uint64_t *)(frame + 0x310) = 0x101c41720;  /* 0x1009013bc */
    *(uint64_t *)(frame + 0x30c) = 0x20b;  /* 0x1009013c4 */
    *(uint64_t *)(frame + 0x300) = 0x101c45ff8;  /* 0x1009013d0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c46008;  /* 0x1009013dc */
    *(uint64_t *)(frame + 0x2e0) = 0x101c41720;  /* 0x1009013e0 */
    *(uint64_t *)(frame + 0x2dc) = 0x20e;  /* 0x1009013e8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c46018;  /* 0x1009013f4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c46028;  /* 0x100901400 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c46038;  /* 0x10090140c */
    *(uint64_t *)(frame + 0x2a0) = 0x101c46048;  /* 0x100901418 */
    *(uint64_t *)(frame + 0x290) = 0x101c41720;  /* 0x10090141c */
    *(uint64_t *)(frame + 0x28c) = 0x214;  /* 0x100901428 */
    *(uint64_t *)(frame + 0x280) = 0x101c46058;  /* 0x10090142c */
    *(uint64_t *)(frame + 0x270) = 0x101c46068;  /* 0x100901438 */
    *(uint64_t *)(frame + 0x260) = 0x101c41720;  /* 0x10090143c */
    *(uint64_t *)(frame + 0x25c) = 0x18c;  /* 0x100901444 */
    *(uint64_t *)(frame + 0x250) = 0x101c41720;  /* 0x100901448 */
    *(uint64_t *)(frame + 0x24c) = 0x18f;  /* 0x100901450 */
    *(uint64_t *)(frame + 0x240) = 0x101c41720;  /* 0x100901454 */
    *(uint64_t *)(frame + 0x23c) = 0x192;  /* 0x10090145c */
    *(uint64_t *)(frame + 0x230) = 0x101c41720;  /* 0x100901460 */
    *(uint64_t *)(frame + 0x22c) = 0x195;  /* 0x100901468 */
    *(uint64_t *)(frame + 0x220) = 0x101c41720;  /* 0x10090146c */
    *(uint64_t *)(frame + 0x21c) = 0x19c;  /* 0x100901474 */
    *(uint64_t *)(frame + 0x210) = 0x101c41720;  /* 0x100901478 */
    *(uint64_t *)(frame + 0x20c) = 0x19f;  /* 0x100901480 */
    *(uint64_t *)(frame + 0x200) = 0x101c41720;  /* 0x100901484 */
    *(uint64_t *)(frame + 0x1fc) = 0x1a2;  /* 0x10090148c */
    *(uint64_t *)(frame + 0x1f0) = 0x101c41720;  /* 0x100901490 */
    *(uint64_t *)(frame + 0x1ec) = 0x1a6;  /* 0x100901498 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c41720;  /* 0x10090149c */
    *(uint64_t *)(frame + 0x1dc) = 0x1ab;  /* 0x1009014a4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c41720;  /* 0x1009014a8 */
    *(uint64_t *)(frame + 0x1cc) = 0x1af;  /* 0x1009014b0 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c41720;  /* 0x1009014b4 */
    *(uint64_t *)(frame + 0x1bc) = 0x1b2;  /* 0x1009014bc */
    *(uint64_t *)(frame + 0x1b0) = 0x101c41720;  /* 0x1009014c0 */
    *(uint64_t *)(frame + 0x1ac) = 0x1b5;  /* 0x1009014c8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c41720;  /* 0x1009014cc */
    *(uint64_t *)(frame + 0x19c) = 0x1b9;  /* 0x1009014d4 */
    *(uint64_t *)(frame + 0x190) = 0x101c41720;  /* 0x1009014d8 */
    *(uint64_t *)(frame + 0x18c) = 0x1bc;  /* 0x1009014e0 */
    *(uint64_t *)(frame + 0x180) = 0x101c41720;  /* 0x1009014e4 */
    *(uint64_t *)(frame + 0x17c) = 0x1bf;  /* 0x1009014ec */
    *(uint64_t *)(frame + 0x170) = 0x101c41720;  /* 0x1009014f0 */
    *(uint64_t *)(frame + 0x16c) = 0x1c3;  /* 0x1009014f8 */
    *(uint64_t *)(frame + 0x160) = 0x101c41720;  /* 0x1009014fc */
    *(uint64_t *)(frame + 0x15c) = 0x1c9;  /* 0x100901504 */
    *(uint64_t *)(frame + 0x150) = 0x101c41720;  /* 0x100901508 */
    *(uint64_t *)(frame + 0x14c) = 0x1cd;  /* 0x100901510 */
    *(uint64_t *)(frame + 0x140) = 0x101c41720;  /* 0x100901514 */
    *(uint64_t *)(frame + 0x13c) = 0x1d1;  /* 0x10090151c */
    *(uint64_t *)(frame + 0x130) = 0x101c41720;  /* 0x100901520 */
    *(uint64_t *)(frame + 0x12c) = 0x1d8;  /* 0x100901528 */
    *(uint64_t *)(frame + 0x120) = 0x101c41720;  /* 0x10090152c */
    *(uint64_t *)(frame + 0x11c) = 0x1dc;  /* 0x100901534 */
    *(uint64_t *)(frame + 0x110) = 0x101c41720;  /* 0x100901538 */
    *(uint64_t *)(frame + 0x10c) = 0x1df;  /* 0x100901540 */
    *(uint64_t *)(frame + 0x100) = 0x101c41720;  /* 0x100901544 */
    *(uint64_t *)(frame + 0xfc) = 0x1e2;  /* 0x10090154c */
    *(uint64_t *)(frame + 0xf0) = 0x101c41720;  /* 0x100901550 */
    *(uint64_t *)(frame + 0xec) = 0x1e5;  /* 0x100901558 */
    *(uint64_t *)(frame + 0xe0) = 0x101c41720;  /* 0x10090155c */
    *(uint64_t *)(frame + 0xdc) = 0x1e8;  /* 0x100901564 */
    *(uint64_t *)(frame + 0xd0) = 0x101c41720;  /* 0x100901568 */
    *(uint64_t *)(frame + 0xcc) = 0x1ee;  /* 0x100901570 */
    *(uint64_t *)(frame + 0xc0) = 0x101c41720;  /* 0x100901574 */
    *(uint64_t *)(frame + 0xbc) = 0x1f1;  /* 0x10090157c */
    *(uint64_t *)(frame + 0xb0) = 0x101c41720;  /* 0x100901580 */
    *(uint64_t *)(frame + 0xac) = 0x1f5;  /* 0x100901588 */
    *(uint64_t *)(frame + 0xa0) = 0x101c41720;  /* 0x10090158c */
    *(uint64_t *)(frame + 0x9c) = 0x1f8;  /* 0x100901594 */
    *(uint64_t *)(frame + 0x90) = 0x101c41720;  /* 0x100901598 */
    *(uint64_t *)(frame + 0x8c) = 0x1fb;  /* 0x1009015a0 */
    *(uint64_t *)(frame + 0x80) = 0x101c41720;  /* 0x1009015a4 */
    *(uint64_t *)(frame + 0x7c) = 0x1ff;  /* 0x1009015ac */
    *(uint64_t *)(frame + 0x70) = 0x101c41720;  /* 0x1009015b0 */
    *(uint64_t *)(frame + 0x6c) = 0x202;  /* 0x1009015b8 */
    *(uint64_t *)(frame + 0x60) = 0x101c41720;  /* 0x1009015bc */
    *(uint64_t *)(frame + 0x5c) = 0x206;  /* 0x1009015c4 */
    *(uint64_t *)(frame + 0x50) = 0x101c41720;  /* 0x1009015c8 */
    *(uint64_t *)(frame + 0x4c) = 0x209;  /* 0x1009015d0 */
    *(uint64_t *)(frame + 0x40) = 0x101c41720;  /* 0x1009015d4 */
    *(uint64_t *)(frame + 0x3c) = 0x20c;  /* 0x1009015dc */
    *(uint64_t *)(frame + 0x30) = 0x101c41720;  /* 0x1009015e0 */
    *(uint64_t *)(frame + 0x2c) = 0x20f;  /* 0x1009015e8 */
    *(uint64_t *)(frame + 0x20) = 0x101c41720;  /* 0x1009015ec */
    *(uint64_t *)(frame + 0x1c) = 0x212;  /* 0x1009015f4 */
    *(uint64_t *)(frame + 0x10) = 0x101c41720;  /* 0x1009015f8 */
    *(uint64_t *)(frame + 0xc) = 0x215;  /* 0x100901604 */
    if (((0xf5fe3a2c / 0x54284513) | 0x82ef5801 + 0x8c9ba83 < 0xf2351da7 ) goto L_100901624;  /* 0x10090160c */
    goto L_100901610;  /* 0x10090160c */
    uint64_t t_1618 = (uint64_t)_os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x100901618 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x2f8));  /* 0x100901620 */
    /* 0x100901640: umull x8, w8, w9 */
    uint64_t t_166c = (uint64_t)_os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x10090166c */
    _objc_retain(x19);  /* 0x100901678 */
    *(uint64_t *)(frame + 0xa2c) = ((0xf562564 & ~ 0x0) | (0x0 & ~ 0xf562564) != 0x38e58a98 ? 1 : 0);  /* 0x100901684 */
    if (((0xf562564 & ~ 0x0) | (0x0 & ~ 0xf562564) != 0x38e58a98 ) goto L_100901698;  /* 0x100901694 */
    goto L_100901624;  /* 0x100901694 */
    *(uint64_t *)(frame + 0xa0c) = ((0xabfde41f & ~ 0x1e4e0193c) | (0x1e4e0193c & ~ 0xabfde41f) ^ 0xbacc4109 < 0x3da21e40 ? 1 : 0);  /* 0x10090171c */
    uint64_t v8_1724 = dispatch_table_101c45ba8[((0xabfde41f & ~ 0x1e4e0193c) | (0x1e4e0193c & ~ 0xabfde41f) ^ 0xbacc4109 < 0x3da21e40 ? 1 : 0)];  /* 0x100901724 */
    goto *(v8_1724);  /* unresolved indirect jump */  /* 0x10090172c */
    __Unwind_Resume(*(uint64_t *)(frame + 0x0), a1, a2);  /* 0x100901734 */
    /* 0x100901760: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4ac) = 0x0;  /* 0x100901790 */
    *(uint64_t *)(frame + 0x49c) = 0x1;  /* 0x1009017d4 */
    goto L_1009017e8;  /* dispatch[1] */  /* 0x1009017e4 */
    uint64_t t_17f0 = sub_1009009a4(x28 + 0x5c5a, 0x81, a2, a3, a4, a5);  /* 0x1009017f0 */
    uint64_t t_17f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_17f0);  /* 0x1009017f8 */
    uint64_t v11_1854 = (0x498c71d & ~ 0x7f8d5016) | (0x7f8d5016 & ~ 0x498c71d) ^ (0x498c71d & ~ 0x8ca8c84b) | (0x8ca8c84b & ~ 0x498c71d) | ~ (0x7f8d5016 | ~ 0x8ca8c84b);  /* 0x100901854 */
    *(uint64_t *)(frame + 0x48c) = ((0x2ca6821 & ~ v11_1854) & ~ 0xbb64a9f7 | ~ (0x2ca6821 & ~ v11_1854) | ~ 0xbb64a9f7 < 0x671d6273 ? 1 : 0);  /* 0x100901888 */
    uint64_t v15_18e0 = (0x54df484f & ~ 0x123b33246) | (0x123b33246 & ~ 0x54df484f) ^ (0x54df484f & ~ 0x47014209) | (0x47014209 & ~ 0x54df484f) | ~ (0x123b33246 | ~ 0x47014209);  /* 0x1009018e0 */
    *(uint64_t *)(frame + 0x47c) = ((v15_18e0 | 0xfc0669ce) == 0x48e6b06c ? 1 : 0);  /* 0x1009018f0 */
    if (((v15_18e0 | 0xfc0669ce) == 0x48e6b06c ) goto L_1009018a4;  /* 0x100901900 */
    goto L_100901904;  /* 0x100901900 */
    uint64_t v11_195c = (0xa4411fd8 & ~ 0x7ffd85c1) | (0x7ffd85c1 & ~ 0xa4411fd8) | ~ 0x18526574 & 0x4753fb28 | (0xa4411fd8 & ~ 0x7ffd85c1) | (0x7ffd85c1 & ~ 0xa4411fd8) | ~ 0x18526574 & ~ 0x4753fb28;  /* 0x10090195c */
    uint64_t v10_1984 = (v11_195c ^ 0xc6d4a749) | ~ (0xa4411fd8 & ~ 0x7ffd85c1) | (0x7ffd85c1 & ~ 0xa4411fd8) | ~ 0x18526574 | ~ 0x81875c61 * 0xada745cb;  /* 0x100901984 */
    *(uint64_t *)(frame + 0x44c) = (v10_1984 < 0x1312ee97 ? 1 : 0);  /* 0x100901998 */
    /* 0x1009019c0: umull x14, w14, w12 */
    uint64_t v14_19dc = ((0xea4ac4f7 & ~ (0x7cc56753 / 0x6d481a6e) >> 0x3b | ~ 0x77e6bcce & (0x77e6bcce | ~ (0x7cc56753 / 0x6d481a6e) >> 0x3b)) < 0x896a4738 ? 1 : 0);  /* 0x1009019dc */
    *(uint64_t *)(frame + 0x43c) = v14_19dc;  /* 0x1009019e0 */
    goto *(dispatch_101c45f28[v14_19dc]);  /* table 101c45f28, 64 entries; first: 0x1009019b4, 0x1009019f4, 0x100901ac0, 0x100901ab8, 0x100901ac0, 0x100901b34 ... */  /* 0x1009019f0 */
    [0xa3b9c743 setObject:x20 forKeyedSubscript:t_17f8];  /* 0x100901a00 */
    uint64_t v8_1a50 = (0xbac8152b & ~ 0xb0c42d92) | (0xb0c42d92 & ~ 0xbac8152b) ^ (0xbac8152b & ~ 0x3e4163cf) | (0x3e4163cf & ~ 0xbac8152b) | ~ (0xb0c42d92 | ~ 0x3e4163cf);  /* 0x100901a50 */
    /* 0x100901a68: umull x9, w8, w9 */
    uint64_t v8_1aa0 = ((v8_1a50 | 0x8dac6108) - 0x0 + 0x0 >> 0x1e | 0xfffffffe & ~ (0x1044d35e & ~ (v8_1a50 | 0x8dac6108) - 0x0 + 0x0) == 0xe8465f8 ? 1 : 0);  /* 0x100901aa0 */
    *(uint64_t *)(frame + 0x42c) = v8_1aa0;  /* 0x100901aa4 */
    goto *(dispatch_101c45f38[v8_1aa0]);  /* table 101c45f38, 64 entries; first: 0x100901ac0, 0x100901ab8, 0x100901ac0, 0x100901b34, 0x100901bd0, 0x100901bd0 ... */  /* 0x100901ab4 */
    _objc_release(t_17f8);  /* 0x100901abc */
    uint64_t v25_1b14 = ((0xc63eacc8 | ~ 0x207dc9f8) & ~ 0x3c88c8 + 0x81f9cb98 - 0xbd33e75f - 0x81f9cb98 ^ 0x5f88320c * 0x6c79b9a != 0xf092ae49 ? 1 : 0);  /* 0x100901b14 */
    _objc_release(t_17f8);  /* 0x100901b1c */
    *(uint64_t *)(frame + 0x41c) = v25_1b14;  /* 0x100901b20 */
    goto *(dispatch_101c45f48[v25_1b14]);  /* table 101c45f48, 64 entries; first: 0x100901ac0, 0x100901b34, 0x100901bd0, 0x100901bd0, 0x100901bd0, 0x100902b54 ... */  /* 0x100901b30 */
    /* 0x100901b7c: eon w11, w11, w13 */
    uint64_t v11_1ba0 = (0x12475f0dddf0d32c | ~ 0x4f674397) & ~ 0x8b28197 << 0x1 - (0x12475f0dddf0d32c | ~ 0x4f674397) & ~ 0x8f50dc91 << 0x1 - (0x12475f0dddf0d32c | ~ 0x4f674397) & ~ 0x8b28197 << 0x1 - (0x12475f0dddf0d32c | ~ 0x4f674397) ^ 0x8f50dc91;  /* 0x100901ba0 */
    *(uint64_t *)(frame + 0x3fc) = (v11_1ba0 != 0x6f2cc29 ? 1 : 0);  /* 0x100901bb4 */
    uint64_t v15_1bfc = (0x29b95395 & ~ 0x25c7e2caab6f9af) | (0x25c7e2caab6f9af & ~ 0x29b95395) ^ (0x29b95395 & ~ 0x8bdfa163) | (0x8bdfa163 & ~ 0x29b95395);  /* 0x100901bfc */
    *(uint64_t *)(frame + 0x3ec) = ((v15_1bfc | ~ (0x25c7e2caab6f9af | ~ 0x8bdfa163)) - 0xe74a6955 > 0x66397080 ? 1 : 0);  /* 0x100901c14 */
    if (((v15_1bfc | ~ (0x25c7e2caab6f9af | ~ 0x8bdfa163)) - 0xe74a6955 > 0x66397080 ) goto L_100902b54;  /* 0x100901c24 */
    goto L_100901bd0;  /* 0x100901c24 */
    *(uint64_t *)(frame + 0x0) = 0x29b95395 & ~ 0x8bdfa163;  /* 0x100901c28 */
    uint64_t v8_1ca0 = ((0xaa5f7680 & ~ 0x58b91d55c5dbc305) | (0x58b91d55c5dbc305 & ~ 0xaa5f7680) ^ 0xf66eeb60 + 0x1527f07c2 < 0xbc988091 ? 1 : 0);  /* 0x100901ca0 */
    *(uint64_t *)(frame + 0x3bc) = v8_1ca0;  /* 0x100901ca4 */
    goto *(dispatch_101c45f78[v8_1ca0]);  /* table 101c45f78, 64 entries; first: 0x100901cb8, 0x100901cc0, 0x100901d1c, 0x100901cc0, 0x100901d90, 0x100901d90 ... */  /* 0x100901cb4 */
    _objc_release(t_17f8);  /* 0x100901cbc */
    _objc_release(t_17f8);  /* 0x100901d04 */
    *(uint64_t *)(frame + 0x3ac) = ((0x7c801002 & ~ 0x4d801a03) | ~ 0x9d970432 | 0x825f6ef0 == 0xf551ab27 ? 1 : 0);  /* 0x100901d08 */
    if (((0x7c801002 & ~ 0x4d801a03) | ~ 0x9d970432 | 0x825f6ef0 == 0xf551ab27 ) goto L_100901cc0;  /* 0x100901d18 */
    goto L_100901d1c;  /* 0x100901d18 */
    *(uint64_t *)(frame + 0x38c) = 0x1;  /* 0x100901d74 */
    /* 0x100901dc4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x37c) = ((0x83a42884 | ~ 0xaff779fe) | ~ 0xa941f3d2 | ~ (0x83a42884 | ~ 0xaff779fe) | 0xa941f3d2 >> 0x3e < 0xcbc0f85 ? 1 : 0);  /* 0x100901dd4 */
    uint64_t v14_1ddc = dispatch_table_101c45fa8[((0x83a42884 | ~ 0xaff779fe) | ~ 0xa941f3d2 | ~ (0x83a42884 | ~ 0xaff779fe) | 0xa941f3d2 >> 0x3e < 0xcbc0f85 ? 1 : 0)];  /* 0x100901ddc */
    goto *(v14_1ddc);  /* unresolved indirect jump */  /* 0x100901de4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100901de8 */
    uint64_t v9_1e3c = (0x4ad81050 & ~ 0x6e5f8b5c) << 0x1 - 0x24879b0c & 0x3bcc099 + (0x4ad81050 & ~ 0x6e5f8b5c) << 0x1 - 0x24879b0c & 0x3bcc099 & 0xee698add - 0xee698add;  /* 0x100901e3c */
    *(uint64_t *)(frame + 0x6ec) = (v9_1e3c != 0xe15fd299 ? 1 : 0);  /* 0x100901e50 */
    *(uint64_t *)(frame + 0x6dc) = ((0x6c7c1b4 | ~ (0x99fe095a | ~ 0xe527e1ed)) * 0xa3925c88 != 0x2f6cae2b ? 1 : 0);  /* 0x100901e98 */
    if (((0x6c7c1b4 | ~ (0x99fe095a | ~ 0xe527e1ed)) * 0xa3925c88 != 0x2f6cae2b ) goto L_100903434;  /* 0x100901ea8 */
    goto L_100901e74;  /* 0x100901ea8 */
    /* 0x100901ef0: umull x8, w8, w9 */
    uint64_t v8_1ef4 = (0x49d7b639 & ~ 0x4e894fab) | (0x4e894fab & ~ 0x49d7b639) ^ (0x49d7b639 & ~ 0xb8e05e69) | (0xb8e05e69 & ~ 0x49d7b639) >> 0x35;  /* 0x100901ef4 */
    *(uint64_t *)(frame + 0x55c) = ((0x7b95fbfe & ~ (v8_1ef4 | 0xfe5ff552)) | (v8_1ef4 | 0xfe5ff552) & ~ 0x7b95fbfe ^ 0xdfee8672 > 0x2f63521f ? 1 : 0);  /* 0x100901f34 */
    uint64_t v8_1f3c = dispatch_table_101c45e68[((0x7b95fbfe & ~ (v8_1ef4 | 0xfe5ff552)) | (v8_1ef4 | 0xfe5ff552) & ~ 0x7b95fbfe ^ 0xdfee8672 > 0x2f63521f ? 1 : 0)];  /* 0x100901f3c */
    goto *(v8_1f3c);  /* unresolved indirect jump */  /* 0x100901f44 */
    *(uint64_t *)(frame + 0x97c) = t_17f8;  /* 0x100901f50 */
    goto *(dispatch_101c45c08[t_17f8]);  /* table 101c45c08, 64 entries; first: 0x100902a9c, 0x100901f6c, 0x100902018, 0x100902018, 0x100902018, 0x10090206c ... */  /* 0x100901f68 */
    id r_1f74 = objc_msgSend(x19, 0xbd33e75f);  /* 0x100901f74 */
    uint64_t v12_1fc8 = (0xc17d8ef5 & ~ (0x7ff32575 & ~ 0xda405b87) | ~ (0x7ff32575 | ~ 0xda405b87)) | ~ 0x2f8a8dd6 * (0xc17d8ef5 & ~ (0x7ff32575 & ~ 0xda405b87) | ~ (0x7ff32575 | ~ 0xda405b87)) & ~ 0x2f8a8dd6;  /* 0x100901fc8 */
    uint64_t v10_1fd4 = (0xc17d8ef5 & ~ (0x7ff32575 & ~ 0xda405b87) | ~ (0x7ff32575 | ~ 0xda405b87)) | 0x2f8a8dd6 madd (0xc17d8ef5 & ~ (0x7ff32575 & ~ 0xda405b87) | ~ (0x7ff32575 | ~ 0xda405b87)) & 0x2f8a8dd6;  /* 0x100901fd4 */
    *(uint64_t *)(frame + 0x95c) = ((v10_1fd4 | 0xada902e3) < 0x9dcf9878 ? 1 : 0);  /* 0x100901ff4 */
    /* 0x10090202c: umull x15, w15, w13 */
    uint64_t v15_2054 = ((0x646c7e6a & ~ 0x0) | (0x0 & ~ 0x646c7e6a) ^ (0x646c7e6a & ~ 0xa3a0336a) | (0xa3a0336a & ~ 0x646c7e6a) > 0x68da6254 ? 1 : 0);  /* 0x100902054 */
    *(uint64_t *)(frame + 0x94c) = v15_2054;  /* 0x100902058 */
    goto *(dispatch_101c45c28[v15_2054]);  /* table 101c45c28, 64 entries; first: 0x100902018, 0x10090206c, 0x100902088, 0x100902a9c, 0x100903020, 0x100903020 ... */  /* 0x100902068 */
    *(uint64_t *)(frame + 0x93c) = (r_1f74 == 0x0 ? 1 : 0);  /* 0x100902074 */
    if ((r_1f74 == 0x0 ) goto L_100902a9c;  /* 0x100902084 */
    goto L_100902088;  /* 0x100902084 */
    /* 0x1009020e8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x92c) = 0x0;  /* 0x100902100 */
    goto L_100903020;  /* dispatch[0] */  /* 0x100902110 */
    _objc_release(x20);  /* 0x100902118 */
    _objc_release(x19);  /* 0x100902120 */
    _objc_release(x20);  /* 0x10090216c */
    _objc_release(x19);  /* 0x100902174 */
    *(uint64_t *)(frame + 0x26c) = ((0xf89a8d2958677bd0 & ~ 0xf89a8d29fbdebc93) & 0xdf198ab0 < 0x3c775505 ? 1 : 0);  /* 0x100902178 */
    if (((0xf89a8d2958677bd0 & ~ 0xf89a8d29fbdebc93) & 0xdf198ab0 < 0x3c775505 ) goto L_100902114;  /* 0x100902188 */
    goto L_100901730;  /* 0x100902188 */
    /* 0x1009021d0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8fc) = ((0x47a3edc0 & ~ 0xd486b106) - (0xd486b106 & ~ 0x47a3edc0) >> 0x3e * 0xa0140292 == 0x29f2353 ? 1 : 0);  /* 0x1009021f4 */
    uint64_t v15_2230 = (0x46fb1edf / 0xa2a14162) ^ 0x33c5f8b9 + 0x6cc0ccb9 - (0x6cc0ccb9 & (0x46fb1edf / 0xa2a14162) ^ 0x33c5f8b9) & ~ (0xeb6b7ce3 ^ (0x46fb1edf / 0xa2a14162) ^ 0x33c5f8b9 + 0x6cc0ccb9 - (0x6cc0ccb9 & (0x46fb1edf / 0xa2a14162) ^ 0x33c5f8b9));  /* 0x100902230 */
    *(uint64_t *)(frame + 0x8ec) = (v15_2230 == 0x67981dea ? 1 : 0);  /* 0x10090223c */
    if ((v15_2230 == 0x67981dea ) goto L_100902210;  /* 0x10090224c */
    goto L_100902250;  /* 0x10090224c */
    uint64_t t_2258 = sub_1009009a4(0x1018e3547, 0x81, x20, t_17f8, a4, a5);  /* 0x100902258 */
    uint64_t t_2260 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2258);  /* 0x100902260 */
    *(uint64_t *)(frame + 0x8cc) = 0x1;  /* 0x1009022cc */
    goto L_1009022e0;  /* dispatch[1] */  /* 0x1009022dc */
    /* 0x100902308: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8bc) = ((0x0 & ~ 0x6acdc92e - 0x6acdc92e) < 0xc0d42441 ? 1 : 0);  /* 0x100902330 */
    if (((0x0 & ~ 0x6acdc92e - 0x6acdc92e) < 0xc0d42441 ) goto L_100902344;  /* 0x100902340 */
    goto L_1009022e0;  /* 0x100902340 */
    id r_235c = objc_msgSend(0xa3b9c743, 0xf5acc04);  /* 0x10090235c */
    _objc_release(t_2260);  /* 0x100902364 */
    uint64_t v10_23c0 = (0xcb2c8c34 / 0x551ab1f4) | ~ 0x3cd32627 & (0x3cd32627 | ~ (0xcb2c8c34 / 0x551ab1f4)) + 0x518056d6 + 0x8001dc2 - (0xcb2c8c34 / 0x551ab1f4) | ~ 0x3cd32627 & (0x3cd32627 | ~ (0xcb2c8c34 / 0x551ab1f4)) + 0x518056d6 & 0x8001dc2;  /* 0x1009023c0 */
    *(uint64_t *)(frame + 0x88c) = (v10_23c0 == 0xf607d554 ? 1 : 0);  /* 0x1009023d4 */
    if ((v10_23c0 == 0xf607d554 ) goto L_100903760;  /* 0x1009023e4 */
    goto L_100903760;  /* 0x1009023e4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1009023e8 */
    *(uint64_t *)(frame + 0x66c) = ((0x2aa0e527 / 0x40a24e19) + 0x617741c3 | 0xa028b8fb * 0x323d47c == 0x360a9850 ? 1 : 0);  /* 0x100902444 */
    if (((0x2aa0e527 / 0x40a24e19) + 0x617741c3 | 0xa028b8fb * 0x323d47c == 0x360a9850 ) goto L_100902458;  /* 0x100902454 */
    goto L_100902460;  /* 0x100902454 */
    _objc_release(t_2260);  /* 0x10090245c */
    _objc_release(t_2260);  /* 0x100902490 */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x100902494 */
    goto L_1009031f0;  /* dispatch[1] */  /* 0x1009024a4 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x100902530 */
    goto L_1009037dc;  /* dispatch[0] */  /* 0x100902540 */
    id r_2548 = objc_msgSend(0xa3b9c743, 0xf5acc04);  /* 0x100902548 */
    *(uint64_t *)(frame + 0x32c) = ((0xeb684135 / 0xbb30e576) ^ 0xbc672e1c + 0x17ffd875c > 0x648903d5 ? 1 : 0);  /* 0x100902598 */
    if (((0xeb684135 / 0xbb30e576) ^ 0xbc672e1c + 0x17ffd875c > 0x648903d5 ) goto L_1009025ac;  /* 0x1009025a8 */
    goto L_1009025b4;  /* 0x1009025a8 */
    _objc_release(0xa3b9c743);  /* 0x1009025b0 */
    /* 0x1009025dc: umull x8, w8, w9 */
    _objc_release(0xa3b9c743);  /* 0x100902604 */
    *(uint64_t *)(frame + 0x31c) = 0x1;  /* 0x100902608 */
    goto L_1009024a8;  /* dispatch[1] */  /* 0x100902618 */
    /* 0x100902638: eon w10, w9, w8 */
    /* 0x100902658: umull x10, w9, w10 */
    uint64_t v9_2674 = (0x63a78f77 > (dispatch_table_101c45fe8[0x1] | ~ (0x10902444 | ~ 0xddf67d77)) & ~ 0x54f27c64 + 0x9ed4236c - 0x0 + 0x0 ? 1 : 0);  /* 0x100902674 */
    *(uint64_t *)(frame + 0x81c) = v9_2674;  /* 0x100902678 */
    goto *(dispatch_101c45cf8[v9_2674]);  /* table 101c45cf8, 64 entries; first: 0x10090261c, 0x10090268c, 0x1009026c0, 0x1009026c0, 0x100902708, 0x1009026c0 ... */  /* 0x100902688 */
    *(uint64_t *)(frame + 0x7fc) = 0;  /* 0x1009026a0 */
    *(uint64_t *)(frame + 0x7ec) = 0x0;  /* 0x1009026f4 */
    goto L_100902708;  /* dispatch[0] */  /* 0x100902704 */
    id r_2714 = [0x2a3dfa82 stringWithFormat:0x1];  /* 0x100902714 */
    uint64_t t_271c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2714);  /* 0x10090271c */
    uint64_t v9_2794 = (0xd324c664 & ~ 0x3d6bfaef) | (0x3d6bfaef & ~ 0xd324c664) ^ 0x33ebe6a3 | ~ (0x3d6bfaef | ~ 0xe0cf20c7) + 0xd680ed84 | ~ 0x5a7e9509;  /* 0x100902794 */
    *(uint64_t *)(frame + 0x7cc) = (v9_2794 != 0xfdc555b8 ? 1 : 0);  /* 0x1009027a8 */
    if ((v9_2794 != 0xfdc555b8 ) goto L_1009027bc;  /* 0x1009027b8 */
    goto L_1009027bc;  /* 0x1009027b8 */
    *(uint64_t *)(frame + 0x7bc) = 0x0;  /* 0x1009027f4 */
    goto L_100902808;  /* dispatch[0] */  /* 0x100902804 */
    /* 0x10090283c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x79c) = 0x0;  /* 0x100902854 */
    /* 0x100902884: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x78c) = 0x1;  /* 0x1009028b0 */
    goto L_1009028c4;  /* dispatch[1] */  /* 0x1009028c0 */
    uint64_t t_28cc = sub_1009009a4(0x1018e35c8, 0x81, 0x1, t_2260, a4, a5);  /* 0x1009028cc */
    uint64_t t_28d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_28cc);  /* 0x1009028d4 */
    *(uint64_t *)(frame + 0x77c) = ((0x107a834d0 | ~ 0xb640354d) + 0xfa750e95 > 0xbf8ab5ba ? 1 : 0);  /* 0x100902944 */
    *(uint64_t *)(frame + 0x76c) = 0x1;  /* 0x100902990 */
    goto L_1009029a4;  /* dispatch[1] */  /* 0x1009029a0 */
    id r_29b4 = objc_msgSend(0xa3b9c743, 0x27d2e411);  /* 0x1009029b4 */
    *(uint64_t *)(frame + 0x74c) = 0x1;  /* 0x1009029fc */
    goto L_100902a20;  /* dispatch[1] */  /* 0x100902a0c */
    _objc_release(t_28d4);  /* 0x100902a14 */
    _objc_release(t_271c);  /* 0x100902a1c */
    _objc_release(t_28d4);  /* 0x100902a74 */
    _objc_release(t_271c);  /* 0x100902a7c */
    *(uint64_t *)(frame + 0x73c) = 0x1;  /* 0x100902a80 */
    goto L_100902a20;  /* dispatch[1] */  /* 0x100902a90 */
    _objc_release(0x1);  /* 0x100902a98 */
    /* 0x100902aac: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x4fc) = ((0xf83d4de6 | ~ (0xeb120934 | ~ 0x507632cf)) == 0x140cb64d ? 1 : 0);  /* 0x100902ad8 */
    *(uint64_t *)(frame + 0x4ec) = 0x1;  /* 0x100902b18 */
    goto L_100902b2c;  /* dispatch[1] */  /* 0x100902b28 */
    id r_2b34 = objc_msgSend(x20, r_2548);  /* 0x100902b34 */
    *(uint64_t *)(frame + 0x4cc) = (r_2b34 == 0x0 ? 1 : 0);  /* 0x100902b40 */
    if ((r_2b34 == 0x0 ) goto L_100902b54;  /* 0x100902b50 */
    goto L_100901738;  /* 0x100902b50 */
    /* 0x100902b8c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x34c) = ((0x445bd430 / 0xb2a83ed2) >> 0x1 >> 0x3d * 0x77c6fd5 & ~ 0x948825e3 < 0xd8854318 ? 1 : 0);  /* 0x100902bc4 */
    uint64_t v15_2c08 = (0xe9f966f & ~ 0xdf9f45c3) | (0xdf9f45c3 & ~ 0xe9f966f) ^ (0xe9f966f & ~ 0xb5c9b011) | (0xb5c9b011 & ~ 0xe9f966f) * 0xbc12e850;  /* 0x100902c08 */
    *(uint64_t *)(frame + 0x33c) = ((v15_2c08 | 0xbf95b8e9) & ~ (v15_2c08 & ~ 0xbf95b8e9) * 0x8b0350f0 > 0xcd00845e ? 1 : 0);  /* 0x100902c28 */
    if (((v15_2c08 | 0xbf95b8e9) & ~ (v15_2c08 & ~ 0xbf95b8e9) * 0x8b0350f0 > 0xcd00845e ) goto L_100902544;  /* 0x100902c38 */
    goto L_100902be4;  /* 0x100902c38 */
    *(uint64_t *)(frame + 0x0) = 0xe9f966f & ~ 0xb5c9b011;  /* 0x100902c3c */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x100902c88 */
    goto L_100903268;  /* dispatch[1] */  /* 0x100902c98 */
    *(uint64_t *)(frame + 0x0) = 0xe9f966f & ~ 0xb5c9b011;  /* 0x100902c9c */
    uint64_t v12_2d0c = (0x7d7ddef8 & ~ 0x44810) & ~ (0x7d7ddef8 & ~ 0x44810) ^ 0x5ad500fe & 0xa45ad588 & 0xa5b66ec7 | ~ (0x7d7ddef8 & ~ 0x44810) & ~ (0x7d7ddef8 & ~ 0x44810) ^ 0x5ad500fe & 0xa45ad588 | ~ 0xa5b66ec7;  /* 0x100902d0c */
    *(uint64_t *)(frame + 0x5fc) = (v12_2d0c < 0x8ab53cd9 ? 1 : 0);  /* 0x100902d20 */
    uint64_t v16_2d60 = (0x5316db15 & ~ 0x84abbdd4 - 0x5316db15 + 0x104591963) - 0x7fea1ffa - 0x2c9bb2a2 & ~ 0xc70c92c6 * (0xc70c92c6 & ~ (0x5316db15 & ~ 0x84abbdd4 - 0x5316db15 + 0x104591963) - 0x7fea1ffa - 0x2c9bb2a2);  /* 0x100902d60 */
    uint64_t v15_2d6c = (0x5316db15 & ~ 0x84abbdd4 - 0x5316db15 + 0x104591963) - 0x7fea1ffa - 0x2c9bb2a2 | 0xc70c92c6 madd (0x5316db15 & ~ 0x84abbdd4 - 0x5316db15 + 0x104591963) - 0x7fea1ffa - 0x2c9bb2a2 & 0xc70c92c6;  /* 0x100902d6c */
    *(uint64_t *)(frame + 0x5ec) = ((v15_2d6c & 0x6c68a1ef) + (v15_2d6c | 0x6c68a1ef) != 0xc306fd8d ? 1 : 0);  /* 0x100902d84 */
    if (((v15_2d6c & 0x6c68a1ef) + (v15_2d6c | 0x6c68a1ef) != 0xc306fd8d ) goto L_100901eac;  /* 0x100902d94 */
    goto L_100902d34;  /* 0x100902d94 */
    *(uint64_t *)(frame + 0x0) = 0xe9f966f & ~ 0xb5c9b011;  /* 0x100902d98 */
    goto L_100903644;  /* 0x100902d9c */
L_100902da0:;
    id r_2da8 = [0xe9f966f & ~ 0xb5c9b011 dictionary:t_271c];  /* 0x100902da8 */
    uint64_t t_2db0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2da8);  /* 0x100902db0 */
    /* 0x100902e04: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x9bc) = (0xe5f03b5b > (0x95f89eee & ~ 0x85f45563 - 0x95f89eee + 0x100ccb8d) madd 0xf9322bd0 - 0x0 + 0x0 ? 1 : 0);  /* 0x100902e24 */
    *(uint64_t *)(frame + 0x9ac) = ((0xd01eba00 & ~ 0x3d28f17b) | (0x3d28f17b & ~ 0xd01eba00) + 0xac1e02d0 < 0xbda6db82 ? 1 : 0);  /* 0x100902e68 */
    if (((0xd01eba00 & ~ 0x3d28f17b) | (0x3d28f17b & ~ 0xd01eba00) + 0xac1e02d0 < 0xbda6db82 ) goto L_100901f48;  /* 0x100902e78 */
    goto L_100902e44;  /* 0x100902e78 */
    _os_unfair_lock_unlock(0x10207b308, @selector(dictionary), t_271c);  /* 0x100902e84 */
    /* 0x100902ec8: umull x8, w8, w9 */
    uint64_t v22_2edc = ((0xeba2b0ca / 0x81a3aa71) & 0x99a68ff1 | t_2db0 madd (0xeba2b0ca / 0x81a3aa71) & 0x99a68ff1 & t_2db0 >> 0x3d < 0x1c5ffa89 ? 1 : 0);  /* 0x100902edc */
    uint64_t t_2ee8 = (uint64_t)_os_unfair_lock_unlock(0x10207b308, @selector(dictionary), t_271c);  /* 0x100902ee8 */
    *(uint64_t *)(frame + 0x9cc) = v22_2edc;  /* 0x100902ef4 */
    goto *(dispatch_101c45bd8[v22_2edc]);  /* table 101c45bd8, 64 entries; first: 0x100902e88, 0x100902da0, 0x100902e44, 0x100902e44, 0x100902e44, 0x100901f48 ... */  /* 0x100902f04 */
    /* 0x100902f60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9dc) = 0x1;  /* 0x100902f78 */
    goto L_100902e88;  /* dispatch[1] */  /* 0x100902f88 */
    return v22_2edc;  /* 0x100902fac */
    _objc_retain(x20);  /* 0x100902fb4 */
    uint64_t v8_2fec = (0xa3693673 / 0xac304f67) & ~ 0x6c7d688b << 0x1 - (0xa3693673 / 0xac304f67) ^ 0x6c7d688b ^ 0xec66a153 + v22_2edc - t_271c;  /* 0x100902fec */
    _objc_retain(x20);  /* 0x100903008 */
    *(uint64_t *)(frame + 0x9fc) = ((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0);  /* 0x10090300c */
    if (((v8_2fec - v22_2edc) < 0x7ec7f736 ) goto L_100902f08;  /* 0x10090301c */
    goto L_100902fb0;  /* 0x10090301c */
    uint64_t v12_3050 = (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) & ~ (0x702947c3270f7900 ^ (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4));  /* 0x100903050 */
    uint64_t v12_305c = (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) - v12_3050 + 0x702947c3270f7900 ^ (dispatch_table_101c45bb8[((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0)]);  /* 0x10090305c */
    uint64_t v12_3064 = (dispatch_table_101c45bb8[((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0)]) - (dispatch_table_101c45bb8[((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0)]) & ~ v12_305c;  /* 0x100903064 */
    uint64_t v12_3078 = (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) - v12_3050 + 0x702947c3270f7900 + v12_3064 | ~ 0x7ec7f736 * (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) - v12_3050 + 0x702947c3270f7900 + v12_3064 & ~ 0x7ec7f736;  /* 0x100903078 */
    uint64_t v11_3084 = (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) - v12_3050 + 0x702947c3270f7900 + v12_3064 | 0x7ec7f736 madd (0x54400e0 | ~ 0x631e55f4) * (0x54400e0 & ~ 0x631e55f4) - v12_3050 + 0x702947c3270f7900 + v12_3064 & 0x7ec7f736;  /* 0x100903084 */
    *(uint64_t *)(frame + 0x137c) = (v11_3084 < 0x7f303ae8 ? 1 : 0);  /* 0x100903098 */
    if ((v11_3084 < 0x7f303ae8 ) goto L_100903020;  /* 0x1009030a8 */
    goto L_10090218c;  /* 0x1009030a8 */
    _objc_release(0x1);  /* 0x1009030b0 */
    uint64_t v9_30e4 = (0x7efff5ff & ~ 0x108901fd) | t_271c - t_28d4 | ~ ((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0) * (0x7efff5ff & ~ 0x108901fd) | t_271c - t_28d4 & ~ ((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0);  /* 0x1009030e4 */
    uint64_t v8_30f0 = (0x7efff5ff & ~ 0x108901fd) | t_271c - t_28d4 | ((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0) madd (0x7efff5ff & ~ 0x108901fd) | t_271c - t_28d4 & ((v8_2fec - v22_2edc) < 0x7ec7f736 ? 1 : 0);  /* 0x1009030f0 */
    _objc_release(0x1);  /* 0x100903108 */
    *(uint64_t *)(frame + 0xf7c) = (v8_30f0 < 0xc4026d52 ? 1 : 0);  /* 0x10090310c */
    if ((v8_30f0 < 0xc4026d52 ) goto L_1009031f0;  /* 0x10090311c */
    goto L_1009030ac;  /* 0x10090311c */
    *(uint64_t *)(frame + 0xa60) = 0;  /* 0x100903120 */
    *(uint64_t *)(frame + 0x110c) = ((0x79f3f06aaead10e0 | ~ 0x6e714e26) & 0x79f3f06aeefd5ee6 != 0xc0eda423 ? 1 : 0);  /* 0x100903184 */
    *(uint64_t *)(frame + 0x10fc) = ((0xa4c37083e0d9a6f4 & ~ 0x30006758) == 0x6cc11dde ? 1 : 0);  /* 0x1009031dc */
    if (((0xa4c37083e0d9a6f4 & ~ 0x30006758) == 0x6cc11dde ) goto L_1009031a0;  /* 0x1009031ec */
    goto L_1009031f0;  /* 0x1009031ec */
    /* 0x100903230: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0c) = ((0xfe62cbfa / 0x8f7ae56d) & 0xb0f521c6 >> 0x3b & 0x2 > 0x1b0f5e7c ? 1 : 0);  /* 0x10090324c */
    if (((0xfe62cbfa / 0x8f7ae56d) & 0xb0f521c6 >> 0x3b & 0x2 > 0x1b0f5e7c ) goto L_1009033b8;  /* 0x10090325c */
    goto L_1009033c0;  /* 0x10090325c */
    _objc_release(t_28d4);  /* 0x100903264 */
    uint64_t v8_328c = (0x2fd6ac82 / 0xf069cd11) & ~ (0x2cd283b4 ^ (0x2fd6ac82 / 0xf069cd11)) + (0x2fd6ac82 / 0xf069cd11) & ~ (0x2cd283b4 ^ (0x2fd6ac82 / 0xf069cd11)) ^ 0xf3d234d;  /* 0x10090328c */
    uint64_t v22_32ac = ((v8_328c - (0x2fd6ac82 / 0xf069cd11) & ~ (0x2cd283b4 ^ (0x2fd6ac82 / 0xf069cd11)) & ~ 0xf3d234d) * 0xb186cc49 > 0x1dc1cfb0 ? 1 : 0);  /* 0x1009032ac */
    _objc_release(t_28d4);  /* 0x1009032b4 */
    *(uint64_t *)(frame + 0x100c) = v22_32ac;  /* 0x1009032b8 */
    goto *(dispatch_101c45e38[v22_32ac]);  /* table 101c45e38, 64 entries; first: 0x100903260, 0x1009032cc, 0x100903368, 0x100903368, 0x100901eac, 0x100903368 ... */  /* 0x1009032c8 */
    uint64_t v9_3330 = (0x1dda4dd5 | ~ (0x26fdfeff & ~ 0x26cd9029) | ~ 0xa2ef5c7a) madd (0x1dda4dd5 & ~ (0x26fdfeff & ~ 0x26cd9029) | ~ 0xa2ef5c7a);  /* 0x100903330 */
    *(uint64_t *)(frame + 0xfec) = (v9_3330 > 0xdae83b25 ? 1 : 0);  /* 0x100903344 */
    /* 0x100903378: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xfdc) = 0x1;  /* 0x1009033a4 */
    goto L_100903368;  /* dispatch[1] */  /* 0x1009033b4 */
    _objc_release(0x6c7d688b);  /* 0x1009033bc */
    _objc_release(0x6c7d688b);  /* 0x10090341c */
    *(uint64_t *)(frame + 0xcfc) = 0x0;  /* 0x100903420 */
    goto L_1009033b8;  /* dispatch[0] */  /* 0x100903430 */
    /* 0x100903450: eon w8, w8, w9 */
    /* 0x100903484: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcdc) = ((0xe0c021 | ~ (0x348ec756 | ~ 0x19e0c0f5)) & ~ 0xc1cf7823 >> 0x3e > 0xd7164648 ? 1 : 0);  /* 0x10090349c */
    if (((0xe0c021 | ~ (0x348ec756 | ~ 0x19e0c0f5)) & ~ 0xc1cf7823 >> 0x3e > 0xd7164648 ) goto L_100902114;  /* 0x1009034ac */
    goto L_100902124;  /* 0x1009034ac */
    uint64_t t_34bc = sub_1009009a4(0x2cd2df8d, 0x81, t_271c, t_28d4, a4, a5);  /* 0x1009034bc */
    uint64_t t_34c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_34bc);  /* 0x1009034c4 */
    *(uint64_t *)(frame + 0x12bc) = 0x1;  /* 0x1009034e0 */
    uint64_t v15_3528 = (0x5b75afc36057ed14 | ~ 0xc01a0c53) & ~ 0x40120c10 & ~ 0xc6ffb6e4 * (0xc6ffb6e4 & (0x5b75afc36057ed14 | ~ 0xc01a0c53) & ~ 0x40120c10);  /* 0x100903528 */
    uint64_t v14_3534 = (0xc6ffb6e4 | ~ (0x5b75afc36057ed14 | ~ 0xc01a0c53) & ~ 0x40120c10) madd (0xc6ffb6e4 & ~ (0x5b75afc36057ed14 | ~ 0xc01a0c53) & ~ 0x40120c10);  /* 0x100903534 */
    *(uint64_t *)(frame + 0x12ac) = (v14_3534 < 0x3fb26bf0 ? 1 : 0);  /* 0x100903540 */
    if ((v14_3534 < 0x3fb26bf0 ) goto L_1009034fc;  /* 0x100903550 */
    goto L_100903554;  /* 0x100903550 */
    uint64_t v9_3588 = (0x4510cadf | ~ 0x7ce7432c + 0x7ce7432c) + 0x1 | 0x81e867b4 & ~ (0x4510cadf | ~ 0x7ce7432c + 0x7ce7432c) + 0x1 ^ 0x81e867b4;  /* 0x100903588 */
    *(uint64_t *)(frame + 0x128c) = ((v9_3588 | 0x523adb58) + 0x76609a22 > 0x460cc5eb ? 1 : 0);  /* 0x1009035b4 */
    if (((v9_3588 | 0x523adb58) + 0x76609a22 > 0x460cc5eb ) goto L_10090261c;  /* 0x1009035c4 */
    goto L_10090261c;  /* 0x1009035c4 */
    _objc_release(0x15b9601c);  /* 0x1009035cc */
    /* 0x1009035f8: umull x8, w8, w9 */
    _objc_release(0x15b9601c);  /* 0x10090362c */
    *(uint64_t *)(frame + 0xfac) = 0x1;  /* 0x100903630 */
    goto L_100903644;  /* dispatch[1] */  /* 0x100903640 */
L_100903644:;
    /* 0x100903678: umull x8, w8, w9 */
    /* 0x100903694: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xf8c) = 0x1;  /* 0x1009036b4 */
    goto L_1009030b4;  /* dispatch[1] */  /* 0x1009036c4 */
    *(uint64_t *)(frame + 0xd2c) = 0x0;  /* 0x100903704 */
    *(uint64_t *)(frame + 0xd1c) = ((0x6e02c544 / 0xe30f10bb) madd 0xeb2ccba7 & 0x61c3e4d < 0x817c0b94 ? 1 : 0);  /* 0x10090374c */
    if (((0x6e02c544 / 0xe30f10bb) madd 0xeb2ccba7 & 0x61c3e4d < 0x817c0b94 ) goto L_100902f8c;  /* 0x10090375c */
    goto L_100903730;  /* 0x10090375c */
    *(uint64_t *)(frame + 0x12dc) = ((0x101c40000 & ~ 0x12cfc36f5 - 0x101c40000 + 0x2d3836f5) * 0x920ff186 < 0x74d9829f ? 1 : 0);  /* 0x1009037b0 */
    if (((0x101c40000 & ~ 0x12cfc36f5 - 0x101c40000 + 0x2d3836f5) * 0x920ff186 < 0x74d9829f ) goto L_1009034b0;  /* 0x1009037c0 */
    goto L_100903760;  /* 0x1009037c0 */
    _objc_release(x20);  /* 0x1009037c8 */
    _objc_release(x19);  /* 0x1009037d0 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x1009037d8 */
    _objc_release(x20);  /* 0x10090381c */
    _objc_release(x19);  /* 0x100903824 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x10090382c */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100903830 */
    goto L_1009036c8;  /* dispatch[0] */  /* 0x100903840 */
}

// ---- 0x100903844..0x100906d3c (3390 insns) ----
uint64_t sub_100903844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd30];
    uint64_t r_61f0;
    uint64_t r_632c;
    uint64_t t_44c4;
    uint64_t t_44cc;
    uint64_t t_45a0;
    uint64_t t_45a8;
    uint64_t t_4688;
    uint64_t t_4b18;
    uint64_t t_4d1c;
    uint64_t t_4d24;
    uint64_t t_4f34;
    uint64_t t_4f3c;
    uint64_t t_501c;
    uint64_t t_5024;
    uint64_t t_5158;
    uint64_t t_5160;
    uint64_t t_5428;
    uint64_t t_5430;
    uint64_t t_5898;
    uint64_t t_58a0;
    uint64_t t_5a70;
    uint64_t t_5a78;
    uint64_t t_5e7c;
    uint64_t t_5e84;
    uint64_t t_5ed8;
    uint64_t t_5ee0;
    uint64_t t_5f68;
    uint64_t t_5f70;
    uint64_t t_5f78;
    uint64_t t_5f80;
    uint64_t t_5fe0;
    uint64_t t_5fe8;
    uint64_t t_5ff0;
    uint64_t t_5ff8;
    uint64_t t_6034;
    uint64_t t_603c;
    uint64_t t_61f8;
    uint64_t t_6334;
    uint64_t t_6850;
    uint64_t v10_4a38;
    uint64_t v10_4cc0;
    uint64_t v10_4d04;
    uint64_t v10_5090;
    uint64_t v10_510c;
    uint64_t v10_51ec;
    uint64_t v10_525c;
    uint64_t v10_646c;
    uint64_t v10_6488;
    uint64_t v10_65ac;
    uint64_t v10_6b00;
    uint64_t v10_6bfc;
    uint64_t v10_6ce8;
    uint64_t v10_6d08;
    uint64_t v11_4e84;
    uint64_t v11_4ecc;
    uint64_t v11_4ef4;
    uint64_t v11_5250;
    uint64_t v11_5a3c;
    uint64_t v11_5ab8;
    uint64_t v11_660c;
    uint64_t v11_6a70;
    uint64_t v11_6a9c;
    uint64_t v11_6ac0;
    uint64_t v12_4d90;
    uint64_t v12_4de4;
    uint64_t v13_6164;
    uint64_t v14_4658;
    uint64_t v14_491c;
    uint64_t v14_5548;
    uint64_t v14_56b8;
    uint64_t v16_53fc;
    uint64_t v22_68dc;
    uint64_t v28_5cf4;
    uint64_t v8_4318;
    uint64_t v8_43b0;
    uint64_t v8_4b58;
    uint64_t v8_4c58;
    uint64_t v8_5908;
    uint64_t v8_5d54;
    uint64_t v8_6268;
    uint64_t v8_6310;
    uint64_t v8_6510;
    uint64_t v8_6c0c;
    uint64_t v9_4304;
    uint64_t v9_5724;
    uint64_t v9_5ac4;
    uint64_t v9_6bf8;
L_100903844:;
    *(uint64_t *)(frame + 0x38) = a7;  /* 0x10090386c */
    *(uint64_t *)(frame + 0x48) = a4;  /* 0x100903870 */
    *(uint64_t *)(frame + 0x50) = a2;  /* 0x100903870 */
    *(uint64_t *)(frame + 0x58) = a3;  /* 0x100903874 */
    *(uint64_t *)(frame + 0xd10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10090388c */
    *(uint64_t *)(frame + 0xd08) = 0x101c46078;  /* 0x10090389c */
    *(uint64_t *)(frame + 0xd04) = 0x1;  /* 0x1009038e8 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c46088;  /* 0x1009038f8 */
    *(uint64_t *)(frame + 0xce8) = 0x101c41720;  /* 0x100903904 */
    *(uint64_t *)(frame + 0xce4) = 0x23f;  /* 0x10090390c */
    *(uint64_t *)(frame + 0xcd8) = 0x101c46098;  /* 0x100903920 */
    *(uint64_t *)(frame + 0xcc8) = 0x101c460a8;  /* 0x100903924 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c41720;  /* 0x100903928 */
    *(uint64_t *)(frame + 0xcb4) = 0x242;  /* 0x100903938 */
    *(uint64_t *)(frame + 0xca8) = 0x101c460b8;  /* 0x10090393c */
    *(uint64_t *)(frame + 0xc98) = 0x101c460c8;  /* 0x100903950 */
    *(uint64_t *)(frame + 0xc88) = 0x101c460d8;  /* 0x100903954 */
    *(uint64_t *)(frame + 0xc78) = 0x101c460e8;  /* 0x100903960 */
    *(uint64_t *)(frame + 0xc68) = 0x101c41720;  /* 0x100903964 */
    *(uint64_t *)(frame + 0xc64) = 0x248;  /* 0x10090396c */
    *(uint64_t *)(frame + 0xc58) = 0x101c460f8;  /* 0x100903980 */
    *(uint64_t *)(frame + 0xc48) = 0x101c46108;  /* 0x100903984 */
    *(uint64_t *)(frame + 0xc38) = 0x101c41720;  /* 0x100903988 */
    *(uint64_t *)(frame + 0xc34) = 0x24b;  /* 0x100903998 */
    *(uint64_t *)(frame + 0xc28) = 0x101c46118;  /* 0x10090399c */
    *(uint64_t *)(frame + 0xc18) = 0x101c46128;  /* 0x1009039a8 */
    *(uint64_t *)(frame + 0xc08) = 0x101c41720;  /* 0x1009039ac */
    *(uint64_t *)(frame + 0xc04) = 0x24f;  /* 0x1009039b4 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c46138;  /* 0x1009039c8 */
    *(uint64_t *)(frame + 0xbe8) = 0x101c46148;  /* 0x1009039cc */
    *(uint64_t *)(frame + 0xbd8) = 0x101c41720;  /* 0x1009039d8 */
    *(uint64_t *)(frame + 0xbd4) = 0x252;  /* 0x1009039e0 */
    *(uint64_t *)(frame + 0xbc8) = 0x101c46158;  /* 0x1009039ec */
    *(uint64_t *)(frame + 0xbb8) = 0x101c46168;  /* 0x1009039f8 */
    *(uint64_t *)(frame + 0xba8) = 0x101c41720;  /* 0x1009039fc */
    *(uint64_t *)(frame + 0xba4) = 0x256;  /* 0x100903a04 */
    *(uint64_t *)(frame + 0xb98) = 0x101c46178;  /* 0x100903a10 */
    *(uint64_t *)(frame + 0xb88) = 0x101c46188;  /* 0x100903a1c */
    *(uint64_t *)(frame + 0xb78) = 0x101c41720;  /* 0x100903a20 */
    *(uint64_t *)(frame + 0xb74) = 0x259;  /* 0x100903a28 */
    *(uint64_t *)(frame + 0xb68) = 0x101c41720;  /* 0x100903a2c */
    *(uint64_t *)(frame + 0xb64) = 0x25b;  /* 0x100903a34 */
    *(uint64_t *)(frame + 0xb58) = 0x101c41720;  /* 0x100903a38 */
    *(uint64_t *)(frame + 0xb54) = 0x25c;  /* 0x100903a40 */
    *(uint64_t *)(frame + 0xb48) = 0x101c46198;  /* 0x100903a4c */
    *(uint64_t *)(frame + 0xb38) = 0x101c461a8;  /* 0x100903a58 */
    *(uint64_t *)(frame + 0xb28) = 0x101c461b8;  /* 0x100903a64 */
    *(uint64_t *)(frame + 0xb18) = 0x101c461c8;  /* 0x100903a70 */
    *(uint64_t *)(frame + 0xb08) = 0x101c41720;  /* 0x100903a74 */
    *(uint64_t *)(frame + 0xb04) = 0x262;  /* 0x100903a7c */
    *(uint64_t *)(frame + 0xaf8) = 0x101c41720;  /* 0x100903a80 */
    *(uint64_t *)(frame + 0xaf4) = 0x263;  /* 0x100903a88 */
    *(uint64_t *)(frame + 0xae8) = 0x101c461d8;  /* 0x100903a94 */
    *(uint64_t *)(frame + 0xad8) = 0x101c461e8;  /* 0x100903aa0 */
    *(uint64_t *)(frame + 0xac8) = 0x101c41720;  /* 0x100903aa4 */
    *(uint64_t *)(frame + 0xac4) = 0x267;  /* 0x100903aac */
    *(uint64_t *)(frame + 0xab8) = 0x101c461f8;  /* 0x100903ab8 */
    *(uint64_t *)(frame + 0xaa8) = 0x101c46208;  /* 0x100903ac4 */
    *(uint64_t *)(frame + 0xa98) = 0x101c41720;  /* 0x100903ac8 */
    *(uint64_t *)(frame + 0xa94) = 0x26a;  /* 0x100903ad0 */
    *(uint64_t *)(frame + 0xa88) = 0x101c46218;  /* 0x100903adc */
    *(uint64_t *)(frame + 0xa78) = 0x101c46228;  /* 0x100903ae8 */
    *(uint64_t *)(frame + 0xa68) = 0x101c46238;  /* 0x100903af4 */
    *(uint64_t *)(frame + 0xa58) = 0x101c46248;  /* 0x100903b00 */
    *(uint64_t *)(frame + 0xa48) = 0x101c41720;  /* 0x100903b04 */
    *(uint64_t *)(frame + 0xa44) = 0x270;  /* 0x100903b0c */
    *(uint64_t *)(frame + 0xa38) = 0x101c41720;  /* 0x100903b10 */
    *(uint64_t *)(frame + 0xa34) = 0x271;  /* 0x100903b18 */
    *(uint64_t *)(frame + 0xa28) = 0x101c46258;  /* 0x100903b24 */
    *(uint64_t *)(frame + 0xa18) = 0x101c46268;  /* 0x100903b30 */
    *(uint64_t *)(frame + 0xa08) = 0x101c46278;  /* 0x100903b3c */
    *(uint64_t *)(frame + 0x9f8) = 0x101c46288;  /* 0x100903b48 */
    *(uint64_t *)(frame + 0x9e8) = 0x101c41720;  /* 0x100903b4c */
    *(uint64_t *)(frame + 0x9e4) = 0x277;  /* 0x100903b54 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c41720;  /* 0x100903b58 */
    *(uint64_t *)(frame + 0x9d4) = 0x278;  /* 0x100903b60 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c46298;  /* 0x100903b6c */
    *(uint64_t *)(frame + 0x9b8) = 0x101c462a8;  /* 0x100903b78 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c462b8;  /* 0x100903b84 */
    *(uint64_t *)(frame + 0x998) = 0x101c462c8;  /* 0x100903b90 */
    *(uint64_t *)(frame + 0x988) = 0x101c41720;  /* 0x100903b94 */
    *(uint64_t *)(frame + 0x984) = 0x27e;  /* 0x100903b9c */
    *(uint64_t *)(frame + 0x978) = 0x101c462d8;  /* 0x100903ba8 */
    *(uint64_t *)(frame + 0x968) = 0x101c462e8;  /* 0x100903bb4 */
    *(uint64_t *)(frame + 0x958) = 0x101c41720;  /* 0x100903bb8 */
    *(uint64_t *)(frame + 0x954) = 0x281;  /* 0x100903bc0 */
    *(uint64_t *)(frame + 0x948) = 0x101c462f8;  /* 0x100903bcc */
    *(uint64_t *)(frame + 0x938) = 0x101c46308;  /* 0x100903bd8 */
    *(uint64_t *)(frame + 0x928) = 0x101c46318;  /* 0x100903be4 */
    *(uint64_t *)(frame + 0x918) = 0x101c46328;  /* 0x100903bf0 */
    *(uint64_t *)(frame + 0x908) = 0x101c41720;  /* 0x100903bf4 */
    *(uint64_t *)(frame + 0x904) = 0x287;  /* 0x100903bfc */
    *(uint64_t *)(frame + 0x8f8) = 0x101c46338;  /* 0x100903c08 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c46348;  /* 0x100903c14 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c41720;  /* 0x100903c18 */
    *(uint64_t *)(frame + 0x8d4) = 0x28a;  /* 0x100903c20 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c46358;  /* 0x100903c2c */
    *(uint64_t *)(frame + 0x8b8) = 0x101c46368;  /* 0x100903c38 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c41720;  /* 0x100903c3c */
    *(uint64_t *)(frame + 0x8a4) = 0x28e;  /* 0x100903c44 */
    *(uint64_t *)(frame + 0x898) = 0x101c46378;  /* 0x100903c50 */
    *(uint64_t *)(frame + 0x888) = 0x101c46388;  /* 0x100903c5c */
    *(uint64_t *)(frame + 0x878) = 0x101c46398;  /* 0x100903c68 */
    *(uint64_t *)(frame + 0x868) = 0x101c463a8;  /* 0x100903c74 */
    *(uint64_t *)(frame + 0x858) = 0x101c41720;  /* 0x100903c78 */
    *(uint64_t *)(frame + 0x854) = 0x294;  /* 0x100903c80 */
    *(uint64_t *)(frame + 0x848) = 0x101c463b8;  /* 0x100903c8c */
    *(uint64_t *)(frame + 0x838) = 0x101c463c8;  /* 0x100903c98 */
    *(uint64_t *)(frame + 0x828) = 0x101c41720;  /* 0x100903c9c */
    *(uint64_t *)(frame + 0x824) = 0x298;  /* 0x100903ca4 */
    *(uint64_t *)(frame + 0x818) = 0x101c463d8;  /* 0x100903cb0 */
    *(uint64_t *)(frame + 0x808) = 0x101c463e8;  /* 0x100903cbc */
    *(uint64_t *)(frame + 0x7f8) = 0x101c41720;  /* 0x100903cc0 */
    *(uint64_t *)(frame + 0x7f4) = 0x29b;  /* 0x100903cc8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101c463f8;  /* 0x100903cd4 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c46408;  /* 0x100903ce0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c41720;  /* 0x100903ce4 */
    *(uint64_t *)(frame + 0x7c4) = 0x29f;  /* 0x100903cec */
    *(uint64_t *)(frame + 0x7b8) = 0x101c46418;  /* 0x100903cf8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c46428;  /* 0x100903d04 */
    *(uint64_t *)(frame + 0x798) = 0x101c41720;  /* 0x100903d08 */
    *(uint64_t *)(frame + 0x794) = 0x2e6;  /* 0x100903d10 */
    *(uint64_t *)(frame + 0x788) = 0x101c41720;  /* 0x100903d14 */
    *(uint64_t *)(frame + 0x784) = 0x2a3;  /* 0x100903d1c */
    *(uint64_t *)(frame + 0x778) = 0x101c46438;  /* 0x100903d28 */
    *(uint64_t *)(frame + 0x768) = 0x101c46448;  /* 0x100903d34 */
    *(uint64_t *)(frame + 0x758) = 0x101c41720;  /* 0x100903d38 */
    *(uint64_t *)(frame + 0x754) = 0x2d4;  /* 0x100903d40 */
    *(uint64_t *)(frame + 0x748) = 0x101c41720;  /* 0x100903d44 */
    *(uint64_t *)(frame + 0x744) = 0x2a7;  /* 0x100903d4c */
    *(uint64_t *)(frame + 0x738) = 0x101c46458;  /* 0x100903d58 */
    *(uint64_t *)(frame + 0x728) = 0x101c46468;  /* 0x100903d64 */
    *(uint64_t *)(frame + 0x718) = 0x101c41720;  /* 0x100903d68 */
    *(uint64_t *)(frame + 0x714) = 0x2d1;  /* 0x100903d70 */
    *(uint64_t *)(frame + 0x708) = 0x101c41720;  /* 0x100903d74 */
    *(uint64_t *)(frame + 0x704) = 0x2ab;  /* 0x100903d7c */
    *(uint64_t *)(frame + 0x6f8) = 0x101c46478;  /* 0x100903d88 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c46488;  /* 0x100903d94 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c41720;  /* 0x100903d98 */
    *(uint64_t *)(frame + 0x6d4) = 0x2ce;  /* 0x100903da0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c41720;  /* 0x100903da4 */
    *(uint64_t *)(frame + 0x6c4) = 0x2af;  /* 0x100903dac */
    *(uint64_t *)(frame + 0x6b8) = 0x101c46498;  /* 0x100903db8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c464a8;  /* 0x100903dc4 */
    *(uint64_t *)(frame + 0x698) = 0x101c41720;  /* 0x100903dc8 */
    *(uint64_t *)(frame + 0x694) = 0x2cd;  /* 0x100903dd0 */
    *(uint64_t *)(frame + 0x688) = 0x101c41720;  /* 0x100903dd4 */
    *(uint64_t *)(frame + 0x684) = 0x2b3;  /* 0x100903ddc */
    *(uint64_t *)(frame + 0x678) = 0x101c41720;  /* 0x100903de0 */
    *(uint64_t *)(frame + 0x674) = 0x2cc;  /* 0x100903de8 */
    *(uint64_t *)(frame + 0x668) = 0x101c41720;  /* 0x100903dec */
    *(uint64_t *)(frame + 0x664) = 0x2b5;  /* 0x100903df4 */
    *(uint64_t *)(frame + 0x658) = 0x101c464b8;  /* 0x100903e00 */
    *(uint64_t *)(frame + 0x648) = 0x101c464c8;  /* 0x100903e0c */
    *(uint64_t *)(frame + 0x638) = 0x101c41720;  /* 0x100903e10 */
    *(uint64_t *)(frame + 0x634) = 0x2c9;  /* 0x100903e18 */
    *(uint64_t *)(frame + 0x628) = 0x101c41720;  /* 0x100903e1c */
    *(uint64_t *)(frame + 0x624) = 0x2b9;  /* 0x100903e24 */
    *(uint64_t *)(frame + 0x618) = 0x101c464d8;  /* 0x100903e30 */
    *(uint64_t *)(frame + 0x608) = 0x101c464e8;  /* 0x100903e3c */
    *(uint64_t *)(frame + 0x5f8) = 0x101c41720;  /* 0x100903e40 */
    *(uint64_t *)(frame + 0x5f4) = 0x2c6;  /* 0x100903e48 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c41720;  /* 0x100903e4c */
    *(uint64_t *)(frame + 0x5e4) = 0x2bd;  /* 0x100903e54 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c41720;  /* 0x100903e58 */
    *(uint64_t *)(frame + 0x5d4) = 0x2c5;  /* 0x100903e60 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c41720;  /* 0x100903e64 */
    *(uint64_t *)(frame + 0x5c4) = 0x2bf;  /* 0x100903e6c */
    *(uint64_t *)(frame + 0x5b8) = 0x101c464f8;  /* 0x100903e78 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c46508;  /* 0x100903e84 */
    *(uint64_t *)(frame + 0x598) = 0x101c41720;  /* 0x100903e88 */
    *(uint64_t *)(frame + 0x594) = 0x2c2;  /* 0x100903e90 */
    *(uint64_t *)(frame + 0x588) = 0x101c46518;  /* 0x100903e9c */
    *(uint64_t *)(frame + 0x578) = 0x101c46528;  /* 0x100903ea8 */
    *(uint64_t *)(frame + 0x568) = 0x101c41720;  /* 0x100903eac */
    *(uint64_t *)(frame + 0x564) = 0x2c5;  /* 0x100903eb0 */
    *(uint64_t *)(frame + 0x558) = 0x101c41720;  /* 0x100903eb4 */
    *(uint64_t *)(frame + 0x554) = 0x2c6;  /* 0x100903eb8 */
    *(uint64_t *)(frame + 0x548) = 0x101c46538;  /* 0x100903ec4 */
    *(uint64_t *)(frame + 0x538) = 0x101c46548;  /* 0x100903ed0 */
    *(uint64_t *)(frame + 0x528) = 0x101c41720;  /* 0x100903ed4 */
    *(uint64_t *)(frame + 0x524) = 0x2c9;  /* 0x100903ed8 */
    *(uint64_t *)(frame + 0x518) = 0x101c46558;  /* 0x100903ee4 */
    *(uint64_t *)(frame + 0x508) = 0x101c46568;  /* 0x100903ef0 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c41720;  /* 0x100903ef4 */
    *(uint64_t *)(frame + 0x4f4) = 0x2cc;  /* 0x100903ef8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c41720;  /* 0x100903efc */
    *(uint64_t *)(frame + 0x4e4) = 0x2cd;  /* 0x100903f00 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c41720;  /* 0x100903f04 */
    *(uint64_t *)(frame + 0x4d4) = 0x2ce;  /* 0x100903f08 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c46578;  /* 0x100903f14 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c46588;  /* 0x100903f20 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c41720;  /* 0x100903f24 */
    *(uint64_t *)(frame + 0x4a4) = 0x2d1;  /* 0x100903f28 */
    *(uint64_t *)(frame + 0x498) = 0x101c46598;  /* 0x100903f3c */
    *(uint64_t *)(frame + 0x488) = 0x101c465a8;  /* 0x100903f40 */
    *(uint64_t *)(frame + 0x478) = 0x101c41720;  /* 0x100903f44 */
    *(uint64_t *)(frame + 0x474) = 0x2d4;  /* 0x100903f48 */
    *(uint64_t *)(frame + 0x468) = 0x101c41720;  /* 0x100903f4c */
    *(uint64_t *)(frame + 0x464) = 0x2e6;  /* 0x100903f50 */
    *(uint64_t *)(frame + 0x458) = 0x101c41720;  /* 0x100903f54 */
    *(uint64_t *)(frame + 0x454) = 0x2d6;  /* 0x100903f5c */
    *(uint64_t *)(frame + 0x448) = 0x101c465b8;  /* 0x100903f68 */
    *(uint64_t *)(frame + 0x438) = 0x101c465c8;  /* 0x100903f74 */
    *(uint64_t *)(frame + 0x428) = 0x101c41720;  /* 0x100903f78 */
    *(uint64_t *)(frame + 0x424) = 0x2e3;  /* 0x100903f80 */
    *(uint64_t *)(frame + 0x418) = 0x101c41720;  /* 0x100903f84 */
    *(uint64_t *)(frame + 0x414) = 0x2da;  /* 0x100903f8c */
    *(uint64_t *)(frame + 0x408) = 0x101c41720;  /* 0x100903f90 */
    *(uint64_t *)(frame + 0x404) = 0x2e0;  /* 0x100903f98 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c41720;  /* 0x100903f9c */
    *(uint64_t *)(frame + 0x3f4) = 0x2dc;  /* 0x100903fa4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c465d8;  /* 0x100903fb0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c465e8;  /* 0x100903fbc */
    *(uint64_t *)(frame + 0x3c8) = 0x101c41720;  /* 0x100903fc0 */
    *(uint64_t *)(frame + 0x3c4) = 0x2df;  /* 0x100903fc8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c41720;  /* 0x100903fcc */
    *(uint64_t *)(frame + 0x3b4) = 0x2e0;  /* 0x100903fd0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c465f8;  /* 0x100903fe4 */
    *(uint64_t *)(frame + 0x398) = 0x101c46608;  /* 0x100903fe8 */
    *(uint64_t *)(frame + 0x388) = 0x101c41720;  /* 0x100903fec */
    *(uint64_t *)(frame + 0x384) = 0x2e3;  /* 0x100903ff0 */
    *(uint64_t *)(frame + 0x378) = 0x101c46618;  /* 0x100903ffc */
    *(uint64_t *)(frame + 0x368) = 0x101c46628;  /* 0x100904008 */
    *(uint64_t *)(frame + 0x358) = 0x101c41720;  /* 0x10090400c */
    *(uint64_t *)(frame + 0x354) = 0x2e6;  /* 0x100904010 */
    *(uint64_t *)(frame + 0x348) = 0x101c41720;  /* 0x100904014 */
    *(uint64_t *)(frame + 0x344) = 0x23d;  /* 0x10090401c */
    *(uint64_t *)(frame + 0x338) = 0x101c41720;  /* 0x100904020 */
    *(uint64_t *)(frame + 0x334) = 0x240;  /* 0x100904028 */
    *(uint64_t *)(frame + 0x328) = 0x101c41720;  /* 0x10090402c */
    *(uint64_t *)(frame + 0x324) = 0x243;  /* 0x100904034 */
    *(uint64_t *)(frame + 0x318) = 0x101c41720;  /* 0x100904038 */
    *(uint64_t *)(frame + 0x314) = 0x246;  /* 0x100904040 */
    *(uint64_t *)(frame + 0x308) = 0x101c41720;  /* 0x100904044 */
    *(uint64_t *)(frame + 0x304) = 0x249;  /* 0x10090404c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c41720;  /* 0x100904050 */
    *(uint64_t *)(frame + 0x2f4) = 0x24d;  /* 0x100904058 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c41720;  /* 0x10090405c */
    *(uint64_t *)(frame + 0x2e4) = 0x250;  /* 0x100904064 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c41720;  /* 0x100904068 */
    *(uint64_t *)(frame + 0x2d4) = 0x254;  /* 0x100904070 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c41720;  /* 0x100904074 */
    *(uint64_t *)(frame + 0x2c4) = 0x257;  /* 0x10090407c */
    *(uint64_t *)(frame + 0x2b8) = 0x101c41720;  /* 0x100904080 */
    *(uint64_t *)(frame + 0x2b4) = 0x25d;  /* 0x100904088 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x10090408c */
    *(uint64_t *)(frame + 0x2a4) = 0x260;  /* 0x100904094 */
    *(uint64_t *)(frame + 0x298) = 0x101c41720;  /* 0x100904098 */
    *(uint64_t *)(frame + 0x294) = 0x265;  /* 0x1009040a0 */
    *(uint64_t *)(frame + 0x288) = 0x101c41720;  /* 0x1009040a4 */
    *(uint64_t *)(frame + 0x284) = 0x268;  /* 0x1009040ac */
    *(uint64_t *)(frame + 0x278) = 0x101c41720;  /* 0x1009040b0 */
    *(uint64_t *)(frame + 0x274) = 0x26b;  /* 0x1009040b8 */
    *(uint64_t *)(frame + 0x268) = 0x101c41720;  /* 0x1009040bc */
    *(uint64_t *)(frame + 0x264) = 0x26e;  /* 0x1009040c4 */
    *(uint64_t *)(frame + 0x258) = 0x101c41720;  /* 0x1009040c8 */
    *(uint64_t *)(frame + 0x254) = 0x272;  /* 0x1009040d0 */
    *(uint64_t *)(frame + 0x248) = 0x101c41720;  /* 0x1009040d4 */
    *(uint64_t *)(frame + 0x244) = 0x275;  /* 0x1009040dc */
    *(uint64_t *)(frame + 0x238) = 0x101c41720;  /* 0x1009040e0 */
    *(uint64_t *)(frame + 0x234) = 0x279;  /* 0x1009040e8 */
    *(uint64_t *)(frame + 0x228) = 0x101c41720;  /* 0x1009040ec */
    *(uint64_t *)(frame + 0x224) = 0x27c;  /* 0x1009040f4 */
    *(uint64_t *)(frame + 0x218) = 0x101c41720;  /* 0x1009040f8 */
    *(uint64_t *)(frame + 0x214) = 0x27f;  /* 0x100904100 */
    *(uint64_t *)(frame + 0x208) = 0x101c41720;  /* 0x100904104 */
    *(uint64_t *)(frame + 0x204) = 0x282;  /* 0x10090410c */
    *(uint64_t *)(frame + 0x1f8) = 0x101c41720;  /* 0x100904110 */
    *(uint64_t *)(frame + 0x1f4) = 0x285;  /* 0x100904118 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c41720;  /* 0x10090411c */
    *(uint64_t *)(frame + 0x1e4) = 0x288;  /* 0x100904124 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c41720;  /* 0x100904128 */
    *(uint64_t *)(frame + 0x1d4) = 0x28b;  /* 0x100904130 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c41720;  /* 0x100904134 */
    *(uint64_t *)(frame + 0x1c4) = 0x28f;  /* 0x10090413c */
    *(uint64_t *)(frame + 0x1b8) = 0x101c41720;  /* 0x100904140 */
    *(uint64_t *)(frame + 0x1b4) = 0x292;  /* 0x100904148 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c41720;  /* 0x10090414c */
    *(uint64_t *)(frame + 0x1a4) = 0x296;  /* 0x100904154 */
    *(uint64_t *)(frame + 0x198) = 0x101c41720;  /* 0x100904158 */
    *(uint64_t *)(frame + 0x194) = 0x299;  /* 0x100904160 */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x100904164 */
    *(uint64_t *)(frame + 0x184) = 0x29c;  /* 0x10090416c */
    *(uint64_t *)(frame + 0x178) = 0x101c41720;  /* 0x100904170 */
    *(uint64_t *)(frame + 0x174) = 0x2a0;  /* 0x100904178 */
    *(uint64_t *)(frame + 0x168) = 0x101c41720;  /* 0x10090417c */
    *(uint64_t *)(frame + 0x164) = 0x2a4;  /* 0x100904184 */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x100904188 */
    *(uint64_t *)(frame + 0x154) = 0x2a8;  /* 0x100904190 */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x100904194 */
    *(uint64_t *)(frame + 0x144) = 0x2ac;  /* 0x10090419c */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x1009041a0 */
    *(uint64_t *)(frame + 0x134) = 0x2b0;  /* 0x1009041a8 */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x1009041ac */
    *(uint64_t *)(frame + 0x124) = 0x2b6;  /* 0x1009041b4 */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x1009041b8 */
    *(uint64_t *)(frame + 0x114) = 0x2ba;  /* 0x1009041c0 */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x1009041c4 */
    *(uint64_t *)(frame + 0x104) = 0x2c0;  /* 0x1009041cc */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x1009041d0 */
    *(uint64_t *)(frame + 0xf4) = 0x2c3;  /* 0x1009041d8 */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x1009041dc */
    *(uint64_t *)(frame + 0xe4) = 0x2c7;  /* 0x1009041e4 */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x1009041e8 */
    *(uint64_t *)(frame + 0xd4) = 0x2ca;  /* 0x1009041f0 */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x1009041f4 */
    *(uint64_t *)(frame + 0xc4) = 0x2cf;  /* 0x1009041fc */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x100904200 */
    *(uint64_t *)(frame + 0xb4) = 0x2d2;  /* 0x100904208 */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x10090420c */
    *(uint64_t *)(frame + 0xa4) = 0x2d7;  /* 0x100904214 */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x100904218 */
    *(uint64_t *)(frame + 0x94) = 0x2dd;  /* 0x100904220 */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x100904224 */
    *(uint64_t *)(frame + 0x84) = 0x2e1;  /* 0x10090422c */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x100904230 */
    *(uint64_t *)(frame + 0x74) = 0x2e4;  /* 0x100904238 */
    goto L_1009069d4;  /* dispatch[1] */  /* 0x100904240 */
L_100904244:;
    /* 0x10090428c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x4c4) = (0xc91e0ee2 < (0x497bc247 / 0x7975ac50) + 0x82ae8e3a - 0x0 + 0x0 ? 1 : 0);  /* 0x1009042ac */
    if ((0xc91e0ee2 < (0x497bc247 / 0x7975ac50) + 0x82ae8e3a - 0x0 + 0x0 ) goto L_100904b1c;  /* 0x1009042c4 */
    goto L_100904b24;  /* 0x1009042c4 */
    _objc_release(0x56458eae);  /* 0x1009042cc */
    uint64_t v9_4304 = (0xe06229dd & ~ 0x1f3582db) & 0x35c9da7b | (0xe06229dd & ~ 0x1f3582db) & ~ 0x35c9da7b ^ (0x35c9da7b & ~ 0x4e88f52) | (0x4e88f52 & ~ 0x35c9da7b);  /* 0x100904304 */
    uint64_t v8_4318 = (v9_4304 | ~ (0xe06229dd & ~ 0x1f3582db) | ~ 0x4e88f52) ^ 0x627a26e1 + (v9_4304 | ~ (0xe06229dd & ~ 0x1f3582db) | ~ 0x4e88f52) & 0x627a26e1;  /* 0x100904318 */
    _objc_release(0x56458eae);  /* 0x10090433c */
    *(uint64_t *)(frame + 0x504) = ((v8_4318 + 0x417bc5f1) > 0x3e517eb ? 1 : 0);  /* 0x100904340 */
    if (((v8_4318 + 0x417bc5f1) > 0x3e517eb ) goto L_100904354;  /* 0x100904350 */
    goto L_1009042c8;  /* 0x100904350 */
    goto L_100904acc;  /* 0x100904354 */
L_100904358:;
    uint64_t v8_43b0 = ((0xd69042f / 0x835d7a4a) + 0x49236a64 | 0x988af383 madd (0xd69042f / 0x835d7a4a) + 0x49236a64 & 0x988af383 & 0x8194ae57 < 0x8e3feb20 ? 1 : 0);  /* 0x1009043b0 */
    *(uint64_t *)(frame + 0x814) = v8_43b0;  /* 0x1009043b4 */
    goto *(dispatch_101c463d8[v8_43b0]);  /* table 101c463d8, 64 entries; first: 0x100906c3c, 0x100906c44, 0x10090580c, 0x100906c3c, 0x100906854, 0x10090688c ... */  /* 0x1009043c8 */
    *(uint64_t *)(frame + 0x8c4) = ((0x1ca963f1 | ~ 0x31fcb084) != 0xbacb589 ? 1 : 0);  /* 0x10090440c */
    if (((0x1ca963f1 | ~ 0x31fcb084) != 0xbacb589 ) goto L_100904430;  /* 0x10090442c */
    goto L_100904474;  /* 0x10090442c */
    *(uint64_t *)(frame + 0x8b4) = ((0xa441c73d / 0xc3cff442) + 0xba87a241 > 0xd6016562 ? 1 : 0);  /* 0x100904460 */
    if (((0xa441c73d / 0xc3cff442) + 0xba87a241 > 0xd6016562 ) goto L_100904474;  /* 0x100904470 */
    goto L_1009044b8;  /* 0x100904470 */
    *(uint64_t *)(frame + 0x8b4) = ((0xa441c73d / 0xc3cff442) + 0xba87a241 > 0xd6016562 ? 1 : 0);  /* 0x1009044a4 */
    if (((0xa441c73d / 0xc3cff442) + 0xba87a241 > 0xd6016562 ) goto L_100904474;  /* 0x1009044b4 */
    goto L_1009044b8;  /* 0x1009044b4 */
    uint64_t t_44c4 = sub_1009009a4(0x1018e3bd4, 0x81, 0x101c46528, a3, a4, a5);  /* 0x1009044c4 */
    uint64_t t_44cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_44c4);  /* 0x1009044cc */
    *(uint64_t *)(frame + 0x894) = 0x1;  /* 0x100904544 */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x100904588 */
    goto L_10090459c;  /* dispatch[1] */  /* 0x100904598 */
    uint64_t t_45a0 = sub_100900dec(0x0, 0x81, 0x101c46528, a3, a4, a5);  /* 0x1009045a0 */
    uint64_t t_45a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_45a0);  /* 0x1009045a8 */
    *(uint64_t *)(frame + 0x874) = ((0x103336b2e | ~ 0x50144c84) + (0xdfa2d420 & ~ (0x103336b2e | ~ 0x50144c84) - 0xdfa2d420) > 0x2f6454a ? 1 : 0);  /* 0x100904618 */
    uint64_t v14_4658 = (0x73fab905 / 0x62fd83cc) + (0x6970e963 | ~ (0x73fab905 / 0x62fd83cc)) + 0x1 | 0xaf68f7ee + 0x3b785a08 - (0x3b785a08 & (0x73fab905 / 0x62fd83cc) + (0x6970e963 | ~ (0x73fab905 / 0x62fd83cc)) + 0x1 | 0xaf68f7ee);  /* 0x100904658 */
    *(uint64_t *)(frame + 0x864) = (v14_4658 < 0xa36ba8a1 ? 1 : 0);  /* 0x100904664 */
    if ((v14_4658 < 0xa36ba8a1 ) goto L_100904634;  /* 0x100904674 */
    goto L_100904678;  /* 0x100904674 */
    uint64_t t_4688 = sub_100a38a58(t_44cc, t_45a8, 0x4e88f52, a7, a4, a5);  /* 0x100904688 */
    *(uint64_t *)(frame + 0x844) = ((0x1fd3fe9e | ~ 0xa5a47ce5 + 0xa5a47ce5) madd 0xaa8b9f70 != 0xc48b2823 ? 1 : 0);  /* 0x1009046f0 */
    if (((0x1fd3fe9e | ~ 0xa5a47ce5 + 0xa5a47ce5) madd 0xaa8b9f70 != 0xc48b2823 ) goto L_100906948;  /* 0x100904700 */
    goto L_100906930;  /* 0x100904700 */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x100904714 */
    goto *(0x80085f8700904734);  /* unresolved indirect jump */  /* 0x100904728 */
    _objc_release(t_45a8);  /* 0x100904730 */
    /* 0x100904778: umull x8, w8, w9 */
    _objc_release(t_45a8);  /* 0x100904794 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x100904798 */
    goto L_1009047ac;  /* dispatch[1] */  /* 0x1009047a8 */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x1009047c8 */
    goto *(0x80085f870090481c);  /* unresolved indirect jump */  /* 0x1009047dc */
    *(uint64_t *)(frame + 0x3a4) = 0x1;  /* 0x100904800 */
    goto *(0x80085f870090481c);  /* unresolved indirect jump */  /* 0x100904810 */
    _objc_release(t_44cc);  /* 0x100904818 */
    _objc_release(t_44cc);  /* 0x100904868 */
    *(uint64_t *)(frame + 0x394) = 0x0;  /* 0x10090486c */
    goto L_10090481c;  /* dispatch[0] */  /* 0x10090487c */
    /* 0x1009048a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x1009048c4 */
    *(uint64_t *)(frame + 0x434) = ((0x7c4b7cd6 & ~ 0x6d3c23d7) | ~ (0x7c4b7cd6 | ~ 0x6d3c23d7) madd 0x86b97f3a | ~ 0x1e8c81c2 > 0xb6154b1d ? 1 : 0);  /* 0x100904914 */
    uint64_t v14_491c = dispatch_table_101c465c8[((0x7c4b7cd6 & ~ 0x6d3c23d7) | ~ (0x7c4b7cd6 | ~ 0x6d3c23d7) madd 0x86b97f3a | ~ 0x1e8c81c2 > 0xb6154b1d ? 1 : 0)];  /* 0x10090491c */
    goto *(v14_491c);  /* unresolved indirect jump */  /* 0x100904924 */
    *(uint64_t *)(frame + 0x374) = 0x1;  /* 0x1009049ac */
    goto L_100906bd0;  /* dispatch[1] */  /* 0x1009049c0 */
    *(uint64_t *)(frame + 0x974) = ((0x15800b8e0 & ~ 0x72d52a5c) + 0xadf747d0 ^ 0x23cf5527 < 0x2d87c590 ? 1 : 0);  /* 0x100904a2c */
    uint64_t v10_4a38 = *(uint64_t *)((*(uint64_t *)(0xb6154b1d + 0x880)) + ((0x15800b8e0 & ~ 0x72d52a5c) + 0xadf747d0 ^ 0x23cf5527 < 0x2d87c590 ? 1 : 0));  /* 0x100904a38 */
    goto *(v10_4a38);  /* unresolved indirect jump */  /* 0x100904a40 */
    /* 0x100904a90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100904ab4 */
    goto L_1009042d0;  /* dispatch[0] */  /* 0x100904ac4 */
L_100904acc:;
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x100904ad0 */
L_100904ad4:;
    _objc_release(*(uint64_t *)(frame + 0x0));  /* 0x100904ad8 */
    goto L_100904244;  /* 0x100904adc */
L_100904ae0:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100904b18;  /* 0x100904af4 */
L_100904af8:;
    return 0;  /* 0x100904b14 */
L_100904b18:;
    uint64_t t_4b18 = (uint64_t)___stack_chk_fail(0, t_45a8, 0x4e88f52);  /* 0x100904b18 */
    _objc_release(x27);  /* 0x100904b20 */
    uint64_t v8_4b58 = (0xc30e5824 & ~ 0xa73b2748) | (0xa73b2748 & ~ 0xc30e5824) ^ (0xc30e5824 & ~ 0x98ad323a) | (0x98ad323a & ~ 0xc30e5824) | 0x4189f7e2;  /* 0x100904b58 */
    /* 0x100904b74: eon w8, w8, w9 */
    _objc_release(x27);  /* 0x100904b90 */
    *(uint64_t *)(frame + 0x4b4) = ((0xb1cf981b & ~ v8_4b58) | (v8_4b58 & ~ 0xb1cf981b) & ~ 0x4ef9368c != 0xc13bb595 ? 1 : 0);  /* 0x100904b94 */
    if (((0xb1cf981b & ~ v8_4b58) | (v8_4b58 & ~ 0xb1cf981b) & ~ 0x4ef9368c != 0xc13bb595 ) goto L_100904ba8;  /* 0x100904ba4 */
    goto L_100904b1c;  /* 0x100904ba4 */
    /* 0x100904bd0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x494) = 0x0;  /* 0x100904bfc */
    goto L_100904c18;  /* dispatch[0] */  /* 0x100904c0c */
    _objc_release(a1);  /* 0x100904c14 */
    uint64_t v8_4c58 = (0xe73443f4 | ~ (0x5fa5d1d4 | ~ 0xb4eb93c0) | ~ 0xffefd3d4) madd (0xe73443f4 & ~ (0x5fa5d1d4 | ~ 0xb4eb93c0) | ~ 0xffefd3d4);  /* 0x100904c58 */
    _objc_release(a1);  /* 0x100904c7c */
    *(uint64_t *)(frame + 0x484) = ((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ? 1 : 0);  /* 0x100904c80 */
    if (((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ) goto L_100904c18;  /* 0x100904c90 */
    goto L_100904c94;  /* 0x100904c90 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100904c98 */
    goto L_10090680c;  /* 0x100904c9c */
L_100904ca0:;
    uint64_t v10_4cc0 = (0x826a7bbf / 0x832f6a2b) | ~ (dispatch_table_101c465a8[((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ? 1 : 0)]) & (dispatch_table_101c465a8[((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ? 1 : 0)]) | ~ (0x826a7bbf / 0x832f6a2b);  /* 0x100904cc0 */
    *(uint64_t *)(frame + 0xbe4) = ((0x63cb40fa | ~ v10_4cc0) | 0x91323d28 madd (0x63cb40fa | ~ v10_4cc0) & 0x91323d28 > 0x91bd5646 ? 1 : 0);  /* 0x100904cfc */
    uint64_t v10_4d04 = *(uint64_t *)((*(uint64_t *)(0 + 0xaf0)) + ((0x63cb40fa | ~ v10_4cc0) | 0x91323d28 madd (0x63cb40fa | ~ v10_4cc0) & 0x91323d28 > 0x91bd5646 ? 1 : 0));  /* 0x100904d04 */
    goto *(v10_4d04);  /* unresolved indirect jump */  /* 0x100904d0c */
    uint64_t t_4d1c = sub_1009009a4(x27 + 0x5d5c, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100904d1c */
    uint64_t t_4d24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4d1c);  /* 0x100904d24 */
    *(uint64_t *)(frame + 0x8) = t_4d24;  /* 0x100904d28 */
    *(uint64_t *)(frame + 0xbc4) = 0x1;  /* 0x100904d44 */
    goto *(0x80085f8700904d64);  /* unresolved indirect jump */  /* 0x100904d60 */
    uint64_t v12_4d90 = (0xf12fb2e9 & ~ 0x4846a068) | ~ 0xe4b3d13c + 0xe7e02c6d & 0x8ee6d43c + (0xf12fb2e9 & ~ 0x4846a068) | ~ 0xe4b3d13c + 0xe7e02c6d | 0x8ee6d43c;  /* 0x100904d90 */
    *(uint64_t *)(frame + 0xbb4) = (v12_4d90 > 0x3681f69a ? 1 : 0);  /* 0x100904da4 */
    if ((v12_4d90 > 0x3681f69a ) goto L_100904e0c;  /* 0x100904db4 */
    goto L_100904db8;  /* 0x100904db4 */
    uint64_t v12_4de4 = (0xf12fb2e9 & ~ 0x4846a068) | ~ 0xe4b3d13c + 0xe7e02c6d & 0x8ee6d43c + (0xf12fb2e9 & ~ 0x4846a068) | ~ 0xe4b3d13c + 0xe7e02c6d | 0x8ee6d43c;  /* 0x100904de4 */
    *(uint64_t *)(frame + 0xbb4) = (v12_4de4 > 0x3681f69a ? 1 : 0);  /* 0x100904df8 */
    if ((v12_4de4 > 0x3681f69a ) goto L_100904e0c;  /* 0x100904e08 */
    goto L_100904db8;  /* 0x100904e08 */
    *(uint64_t *)(frame + 0xb94) = ((0x8d4f3956 & ~ (0x758a1069 / 0xdf20d97e)) | (0x758a1069 / 0xdf20d97e) & 0x72b0c6a9 + 0x187cb6702 < 0xcd2f78ee ? 1 : 0);  /* 0x100904e7c */
    uint64_t v11_4e84 = dispatch_table_101c46178[((0x8d4f3956 & ~ (0x758a1069 / 0xdf20d97e)) | (0x758a1069 / 0xdf20d97e) & 0x72b0c6a9 + 0x187cb6702 < 0xcd2f78ee ? 1 : 0)];  /* 0x100904e84 */
    goto *(v11_4e84);  /* unresolved indirect jump */  /* 0x100904e8c */
    uint64_t v11_4ecc = (0x42fdfa26 & ~ 0x173b86c7) | (0x173b86c7 & ~ 0x42fdfa26) ^ (0x42fdfa26 & ~ 0x5b2ae64b) | (0x5b2ae64b & ~ 0x42fdfa26) | ~ (0x173b86c7 | ~ 0x5b2ae64b);  /* 0x100904ecc */
    uint64_t v11_4ef4 = (v11_4ecc * 0x730ecf1d) | 0x848675ea & ~ (v11_4ecc * 0x730ecf1d) & ~ 0x848675ea & ~ 0x3ef4209f - (0x3ef4209f & ~ (v11_4ecc * 0x730ecf1d) | 0x848675ea & ~ (v11_4ecc * 0x730ecf1d) & ~ 0x848675ea);  /* 0x100904ef4 */
    *(uint64_t *)(frame + 0xb84) = (v11_4ef4 == 0xda98e9b2 ? 1 : 0);  /* 0x100904f10 */
    if ((v11_4ef4 == 0xda98e9b2 ) goto L_100904e98;  /* 0x100904f20 */
    goto L_100904f24;  /* 0x100904f20 */
    uint64_t t_4f34 = sub_1009009a4(x27 + 0x5ddd, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100904f34 */
    uint64_t t_4f3c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f34);  /* 0x100904f3c */
    *(uint64_t *)(((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ? 1 : 0) + 0x10) = t_4f3c;  /* 0x100904f40 */
    *(uint64_t *)(0 + 0x10) = *(uint64_t *)(frame + 0x28);  /* 0x100904f48 */
    *(uint64_t *)(frame + 0x0) = t_4f3c;  /* 0x100904f50 */
    *(uint64_t *)(frame + 0xb44) = 0x0;  /* 0x100904fa0 */
    /* 0x100904fec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xb34) = 0x1;  /* 0x100904ffc */
    goto L_100905010;  /* dispatch[1] */  /* 0x10090500c */
    uint64_t t_501c = sub_1009009a4(x27 + 0x281c, 0x91, 0x4e88f52, a7, a4, a5);  /* 0x10090501c */
    uint64_t t_5024 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_501c);  /* 0x100905024 */
    *(uint64_t *)(frame + 0x20) = t_5024;  /* 0x100905028 */
    uint64_t v10_5090 = ((0x5aff7fff & ~ 0x31fc0b7a) + 0x6691ba73 + 0x97c40da8 - (0x5aff7fff & ~ 0x31fc0b7a) + 0x6691ba73 & 0x97c40da8 > 0x5788745f ? 1 : 0);  /* 0x100905090 */
    *(uint64_t *)(frame + 0xb24) = v10_5090;  /* 0x100905094 */
    goto *(dispatch_101c461b8[v10_5090]);  /* table 101c461b8, 64 entries; first: 0x1009050ac, 0x1009050ac, 0x10090513c, 0x1009050ac, 0x10090521c, 0x100905218 ... */  /* 0x1009050a8 */
    uint64_t v10_510c = (0x25d32f40 & ~ 0x4d63bedde6dfdb) | (0x4d63bedde6dfdb & ~ 0x25d32f40) ^ (0x25d32f40 & ~ 0x5df89501) | (0x5df89501 & ~ 0x25d32f40);  /* 0x10090510c */
    *(uint64_t *)(frame + 0xb14) = ((v10_510c | ~ (0x4d63bedde6dfdb | ~ 0x5df89501)) == 0x426e97e8 ? 1 : 0);  /* 0x100905128 */
    if (((v10_510c | ~ (0x4d63bedde6dfdb | ~ 0x5df89501)) == 0x426e97e8 ) goto L_1009050ac;  /* 0x100905138 */
    goto L_10090513c;  /* 0x100905138 */
    *(uint64_t *)(((v8_4c58 + 0x3bbbdf75) > 0x91323d28 ? 1 : 0) + 0x18) = t_5024;  /* 0x100905140 */
    *(uint64_t *)(0 + 0x18) = a2;  /* 0x100905148 */
    uint64_t t_5158 = sub_1009009a4(x27 + 0x5e5e, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100905158 */
    uint64_t t_5160 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5158);  /* 0x100905160 */
    uint64_t v10_51ec = (0xebf02b24 & ~ 0x14b2c906fcb2de0) | (0x14b2c906fcb2de0 & ~ 0xebf02b24) ^ 0xbb4e4b05 | ~ (0x14b2c906fcb2de0 | ~ 0x50be6021);  /* 0x1009051ec */
    *(uint64_t *)(frame + 0xae4) = (v10_51ec > 0xf644250f ? 1 : 0);  /* 0x100905200 */
    if ((v10_51ec > 0xf644250f ) goto L_100905218;  /* 0x100905214 */
    goto L_10090521c;  /* 0x100905214 */
    uint64_t v11_5250 = (0x5015221c | ~ (0x1be08c47 / 0x4dc6af72) & ~ 0x5ab9c11f) | ~ 0x91a3bdd4 * (0x5015221c | ~ (0x1be08c47 / 0x4dc6af72) & ~ 0x5ab9c11f) & ~ 0x91a3bdd4;  /* 0x100905250 */
    uint64_t v10_525c = (0x5015221c | ~ (0x1be08c47 / 0x4dc6af72) & ~ 0x5ab9c11f) | 0x91a3bdd4 madd (0x5015221c | ~ (0x1be08c47 / 0x4dc6af72) & ~ 0x5ab9c11f) & 0x91a3bdd4;  /* 0x10090525c */
    *(uint64_t *)(frame + 0xad4) = (v10_525c < 0x257bedf6 ? 1 : 0);  /* 0x100905274 */
    if ((v10_525c < 0x257bedf6 ) goto L_10090521c;  /* 0x100905284 */
    goto L_100905288;  /* 0x100905284 */
    *(uint64_t *)(frame + 0xab4) = 0x0;  /* 0x1009052d8 */
    goto L_1009052f0;  /* dispatch[0] */  /* 0x1009052e8 */
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x100905338 */
    goto L_10090534c;  /* dispatch[0] */  /* 0x100905348 */
    *(uint64_t *)(frame + 0xa84) = ((0x41256992 & ~ 0xec682fb6) < 0x98c35adb ? 1 : 0);  /* 0x1009053b0 */
    uint64_t v16_53fc = (0x82b201e & ~ (0x1e6e325 & ~ 0x1174c23e) << 0x1 - 0x1092211b & 0xbb4d6b2e - 0xca59c8ee - 0xadcc6979 + 0xca59c8ee) | (0x1e6e325 & ~ 0x1174c23e) << 0x1 - 0x1092211b & 0xbb4d6b2e - 0xca59c8ee - 0xadcc6979 + 0xca59c8ee & ~ 0x82b201e;  /* 0x1009053fc */
    *(uint64_t *)(frame + 0xa74) = (v16_53fc == 0x36c53da4 ? 1 : 0);  /* 0x100905408 */
    if ((v16_53fc == 0x36c53da4 ) goto L_1009053cc;  /* 0x100905418 */
    goto L_10090541c;  /* 0x100905418 */
    uint64_t t_5428 = sub_1009009a4(x27 + 0x5edf, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100905428 */
    uint64_t t_5430 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5428);  /* 0x100905430 */
    /* 0x100905464: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa64) = 0x1;  /* 0x100905488 */
    goto L_100906ad0;  /* dispatch[1] */  /* 0x100905498 */
    /* 0x1009054d4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x654) = 0x0;  /* 0x100905504 */
    uint64_t v14_5548 = (0x7c6a7ca3 | ~ 0xffff7ffe + 0xffff7ffe) + 0x1 ^ 0x529ca319 + (0x7c6a7ca3 | ~ 0xffff7ffe + 0xffff7ffe) + 0x1 & 0x529ca319;  /* 0x100905548 */
    *(uint64_t *)(frame + 0x644) = (v14_5548 > 0x13f2860d ? 1 : 0);  /* 0x100905554 */
    if ((v14_5548 > 0x13f2860d ) goto L_100904a44;  /* 0x100905564 */
    goto L_10090551c;  /* 0x100905564 */
    /* 0x1009055dc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6b4) = 0x1;  /* 0x1009055f4 */
    *(uint64_t *)(frame + 0x6a4) = 0x1;  /* 0x100905640 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_5160 + 0x5b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100905650 */
    goto L_100904ad4;  /* 0x100905654 */
L_100905658:;
    *(uint64_t *)(frame + 0x6f4) = 0;  /* 0x100905664 */
    *(uint64_t *)(frame + 0x6e4) = ((0xc280af98 & ~ 0x3bfe7fe9) | (0x3bfe7fe9 & ~ 0xc280af98) + 0xec226b29 | 0x89d685d0 & 0xbff7ddfd != 0x16cc1880 ? 1 : 0);  /* 0x1009056b0 */
    uint64_t v14_56b8 = dispatch_table_101c46488[((0xc280af98 & ~ 0x3bfe7fe9) | (0x3bfe7fe9 & ~ 0xc280af98) + 0xec226b29 | 0x89d685d0 & 0xbff7ddfd != 0x16cc1880 ? 1 : 0)];  /* 0x1009056b8 */
    goto *(v14_56b8);  /* unresolved indirect jump */  /* 0x1009056c0 */
    uint64_t v9_5724 = (0x3ba1f30 | ~ 0xbf4da234) & 0x22084874 | (0x3ba1f30 | ~ 0xbf4da234) & ~ 0x22084874 - 0x26e17543 - 0x9eaa97bf + 0x427087bf;  /* 0x100905724 */
    *(uint64_t *)(frame + 0x734) = (v9_5724 > 0xb7529a8 ? 1 : 0);  /* 0x100905738 */
    *(uint64_t *)(frame + 0x724) = ((0x6f0b812b0c29ceea & ~ 0xf5362ef1) << 0x1 - 0x6f0b812bf91fe01b > 0x6eeb52ee ? 1 : 0);  /* 0x10090578c */
    if (((0x6f0b812b0c29ceea & ~ 0xf5362ef1) << 0x1 - 0x6f0b812bf91fe01b > 0x6eeb52ee ) goto L_100905760;  /* 0x10090579c */
    goto L_100904ba8;  /* 0x10090579c */
    /* 0x1009057d4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc54) = 0x1;  /* 0x1009057f8 */
    goto L_100906a50;  /* dispatch[1] */  /* 0x100905808 */
    *(uint64_t *)(frame + 0x7e4) = 0x1;  /* 0x100905868 */
    goto L_10090688c;  /* dispatch[1] */  /* 0x100905884 */
    uint64_t t_5898 = sub_1009009a4(x27 + 0x5f60, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100905898 */
    uint64_t t_58a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5898);  /* 0x1009058a0 */
    *(uint64_t *)(frame + 0x18) = t_58a0;  /* 0x1009058a4 */
    /* 0x1009058f4: umull x8, w8, w9 */
    uint64_t v8_5908 = ((0x66c900d0 / 0xd866d4dd) + (0xa95a4cae | ~ (0x66c900d0 / 0xd866d4dd)) - 0x309de189 + 0x1 + 0xe6b7f058 >> 0x3c < 0x229f6c6e ? 1 : 0);  /* 0x100905908 */
    *(uint64_t *)(frame + 0xa04) = v8_5908;  /* 0x10090590c */
    goto *(dispatch_101c46278[v8_5908]);  /* table 101c46278, 64 entries; first: 0x100905974, 0x10090592c, 0x1009059bc, 0x100905974, 0x1009059f8, 0x1009059f8 ... */  /* 0x100905928 */
    *(uint64_t *)(frame + 0x9f4) = 0x0;  /* 0x100905960 */
    goto L_1009059bc;  /* dispatch[0] */  /* 0x100905970 */
    *(uint64_t *)(frame + 0x9f4) = 0x0;  /* 0x1009059a8 */
    goto L_1009059bc;  /* dispatch[0] */  /* 0x1009059b8 */
    *(uint64_t *)(0x3c726c2e + 0x30) = t_58a0;  /* 0x1009059c0 */
    *(uint64_t *)(t_5430 + 0x30) = *(uint64_t *)(frame + 0x40);  /* 0x1009059c8 */
    *(uint64_t *)(frame + 0x9c4) = 0;  /* 0x1009059e4 */
    goto *(0x80085f87009059f8);  /* unresolved indirect jump */  /* 0x1009059f4 */
    /* 0x100905a34: eon w11, w11, w9 */
    uint64_t v11_5a3c = (0x7fe7a7d5 | ~ 0x6334a5b7) & (0x6334a5b7 | ~ 0x7fe7a7d5) + (0x7fe7a7d5 | ~ 0x6334a5b7) & (0x6334a5b7 | ~ 0x7fe7a7d5) - (0x7fe7a7d5 | ~ 0x6334a5b7) & (0x6334a5b7 | ~ 0x7fe7a7d5) & ~ 0x6b328e7e;  /* 0x100905a3c */
    *(uint64_t *)(frame + 0x9b4) = (v11_5a3c > 0x877e7c66 ? 1 : 0);  /* 0x100905a50 */
    if ((v11_5a3c > 0x877e7c66 ) goto L_1009059f8;  /* 0x100905a60 */
    goto L_100905a64;  /* 0x100905a60 */
    uint64_t t_5a70 = sub_1009009a4(x27 + 0x5fe1, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100905a70 */
    uint64_t t_5a78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5a70);  /* 0x100905a78 */
    uint64_t v11_5ab8 = (0x7a6753cd | ~ 0x6f46674d + 0x6f46674d) + 0x1 | ~ 0xb47c51fe * (0x7a6753cd | ~ 0x6f46674d + 0x6f46674d) + 0x1 & ~ 0xb47c51fe;  /* 0x100905ab8 */
    uint64_t v9_5ac4 = (0x7a6753cd | ~ 0x6f46674d + 0x6f46674d) + 0x1 | 0xb47c51fe madd (0x7a6753cd | ~ 0x6f46674d + 0x6f46674d) + 0x1 & 0xb47c51fe;  /* 0x100905ac4 */
    *(uint64_t *)(frame + 0x9a4) = ((v9_5ac4 - 0xe6fccb71) & ~ 0x9fb053a4 + 0x745 == 0x9c9 ? 1 : 0);  /* 0x100905af0 */
    if (((v9_5ac4 - 0xe6fccb71) & ~ 0x9fb053a4 + 0x745 == 0x9c9 ) goto L_100905b08;  /* 0x100905b04 */
    goto L_100905b0c;  /* 0x100905b04 */
    /* 0x100905b34: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x994) = ((0x1 & ~ 0x1dd0dbb8) - (0x1dd0dbb8 & ~ 0x1) > 0x71f3dd56 ? 1 : 0);  /* 0x100905b5c */
    if (((0x1 & ~ 0x1dd0dbb8) - (0x1dd0dbb8 & ~ 0x1) > 0x71f3dd56 ) goto L_1009049c4;  /* 0x100905b6c */
    goto L_100905b0c;  /* 0x100905b6c */
    goto L_100906780;  /* 0x100905b74 */
L_100905b78:;
    *(uint64_t *)(frame + 0x614) = 0;  /* 0x100905b84 */
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x100905b98 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_5a78 + 0x510)) + 0x0));  /* unresolved indirect jump */  /* 0x100905ba8 */
    goto L_100906788;  /* 0x100905bac */
L_100905bb0:;
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(t_5a78 + 0x510);  /* 0x100905bb0 */
    *(uint64_t *)(frame + 0x60) = a6;  /* 0x100905bb4 */
    *(uint64_t *)(frame + 0x40) = a5;  /* 0x100905bb8 */
    /* 0x100905bec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcd4) = 0x1;  /* 0x100905c10 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_4d24 + 0xbe0)) + 0x1));  /* unresolved indirect jump */  /* 0x100905c24 */
    *(uint64_t *)(frame + 0x944) = ((0xb58a6a2f & ~ 0x92c9ba1f - 0xdcce3a5f) madd 0xa4e6cae7 < 0xcd1b93f6 ? 1 : 0);  /* 0x100905c88 */
    if (((0xb58a6a2f & ~ 0x92c9ba1f - 0xdcce3a5f) madd 0xa4e6cae7 < 0xcd1b93f6 ) goto L_100906184;  /* 0x100905c9c */
    goto L_100906184;  /* 0x100905c9c */
    _objc_release(t_5a78);  /* 0x100905ca4 */
    uint64_t v28_5cf4 = ((0xd6c1eab7 / 0x22c360a8) madd 0xfce4103f | 0x3c726c2e madd (0xd6c1eab7 / 0x22c360a8) madd 0xfce4103f & 0x3c726c2e == 0x6b1fd049 ? 1 : 0);  /* 0x100905cf4 */
    _objc_release(t_5a78);  /* 0x100905cfc */
    *(uint64_t *)(frame + 0x914) = v28_5cf4;  /* 0x100905d00 */
    goto *(dispatch_101c46328[v28_5cf4]);  /* table 101c46328, 64 entries; first: 0x100905d14, 0x100905ca0, 0x100905dd8, 0x100905d98, 0x1009043cc, 0x100905dd8 ... */  /* 0x100905d10 */
    uint64_t v8_5d54 = (0xf9251961 & ~ 0x41e7c670) | (0x41e7c670 & ~ 0xf9251961) | 0x1be942e0 + 0xc7d37fc8 - (0xf9251961 & ~ 0x41e7c670) | (0x41e7c670 & ~ 0xf9251961) | 0x1be942e0 & 0xc7d37fc8;  /* 0x100905d54 */
    *(uint64_t *)(frame + 0x8f4) = ((v8_5d54 - 0xfe3988b1) == 0xb33dc275 ? 1 : 0);  /* 0x100905d74 */
    if (((v8_5d54 - 0xfe3988b1) == 0xb33dc275 ) goto L_100905d98;  /* 0x100905d94 */
    goto L_100905dd8;  /* 0x100905d94 */
    _objc_release(a1);  /* 0x100905d9c */
    _objc_release(t_5a78);  /* 0x100905da4 */
    _objc_release(0x3c726c2e);  /* 0x100905dac */
    _objc_release(t_5430);  /* 0x100905db4 */
    _objc_release(x27);  /* 0x100905dbc */
    _objc_release(t_5160);  /* 0x100905dc4 */
    _objc_release(a1);  /* 0x100905dcc */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100905dd4 */
    _objc_release(a1);  /* 0x100905e20 */
    _objc_release(t_5a78);  /* 0x100905e28 */
    _objc_release(0x3c726c2e);  /* 0x100905e30 */
    _objc_release(t_5430);  /* 0x100905e38 */
    _objc_release(x27);  /* 0x100905e40 */
    _objc_release(t_5160);  /* 0x100905e48 */
    _objc_release(a1);  /* 0x100905e50 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100905e58 */
    *(uint64_t *)(frame + 0x8e4) = 0x0;  /* 0x100905e5c */
    goto L_1009043cc;  /* dispatch[0] */  /* 0x100905e74 */
    uint64_t t_5e7c = (uint64_t)_objc_retain(t_5430);  /* 0x100905e7c */
    uint64_t t_5e84 = (uint64_t)_objc_retain(a1);  /* 0x100905e84 */
    _objc_retain(t_5160);  /* 0x100905e8c */
    uint64_t t_5ed8 = (uint64_t)_objc_retain(t_5430);  /* 0x100905ed8 */
    uint64_t t_5ee0 = (uint64_t)_objc_retain(a1);  /* 0x100905ee0 */
    _objc_retain(t_5160);  /* 0x100905ee8 */
    *(uint64_t *)(frame + 0xcc4) = 0x0;  /* 0x100905eec */
    goto *(*(uint64_t *)((*(uint64_t *)(a1 + 0xbd0)) + 0x0));  /* unresolved indirect jump */  /* 0x100905efc */
    *(uint64_t *)(frame + 0xca4) = 0x1;  /* 0x100905f40 */
    goto *(*(uint64_t *)((*(uint64_t *)(a1 + 0xbb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100905f60 */
    uint64_t t_5f68 = (uint64_t)_objc_retain(a1);  /* 0x100905f68 */
    uint64_t t_5f70 = (uint64_t)_objc_retain(0xcc6775c8);  /* 0x100905f70 */
    uint64_t t_5f78 = (uint64_t)_objc_retain(frame + 0xf8);  /* 0x100905f78 */
    uint64_t t_5f80 = (uint64_t)_objc_retain(t_5160);  /* 0x100905f80 */
    _objc_retain(x27);  /* 0x100905f88 */
    uint64_t t_5fe0 = (uint64_t)_objc_retain(a1);  /* 0x100905fe0 */
    uint64_t t_5fe8 = (uint64_t)_objc_retain(0xcc6775c8);  /* 0x100905fe8 */
    uint64_t t_5ff0 = (uint64_t)_objc_retain(frame + 0xf8);  /* 0x100905ff0 */
    uint64_t t_5ff8 = (uint64_t)_objc_retain(t_5160);  /* 0x100905ff8 */
    _objc_retain(x27);  /* 0x100906000 */
    *(uint64_t *)(frame + 0xc94) = 0x1;  /* 0x100906004 */
    goto L_100905f8c;  /* dispatch[1] */  /* 0x100906014 */
    uint64_t t_6034 = sub_1009009a4(0x1018e374b, 0x81, 0x4e88f52, a7, a4, a5);  /* 0x100906034 */
    uint64_t t_603c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6034);  /* 0x10090603c */
    /* 0x100906094: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc84) = 0x0;  /* 0x1009060ac */
    goto L_1009065d8;  /* dispatch[0] */  /* 0x1009060c4 */
    *(uint64_t *)(frame + 0x7b4) = ((0xadcff3ee & ~ 0x54f31e6) == 0x1f4b787f ? 1 : 0);  /* 0x10090612c */
    uint64_t v13_6164 = (0x294f08ba / 0x6a5a7b59) & 0xa53ad43 + (0x294f08ba / 0x6a5a7b59) | 0xa53ad43 | 0xfecd870c & ~ (0x294f08ba / 0x6a5a7b59) & 0xa53ad43 + (0x294f08ba / 0x6a5a7b59) | 0xa53ad43 ^ 0xfecd870c;  /* 0x100906164 */
    *(uint64_t *)(frame + 0x7a4) = (v13_6164 == 0x8acaf5af ? 1 : 0);  /* 0x100906170 */
    if ((v13_6164 == 0x8acaf5af ) goto L_100906144;  /* 0x100906180 */
    goto L_10090680c;  /* 0x100906180 */
    /* 0x1009061a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x1009061c8 */
    goto L_1009061dc;  /* dispatch[1] */  /* 0x1009061d8 */
    id r_61f0 = [0x4008000000000212 dictionaryWithObjects:t_603c forKeys:0x3c726c2e count:0x8];  /* 0x1009061f0 */
    uint64_t t_61f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_61f0);  /* 0x1009061f8 */
    *(uint64_t *)(frame + 0x10) = t_61f8;  /* 0x1009061fc */
    uint64_t v8_6268 = (0x32fbda8b & ~ 0x4ddfdfdb) | (0x4ddfdfdb & ~ 0x32fbda8b) ^ 0xc105d0d2 | ~ (0x4ddfdfdb | ~ 0xe74c0278) | 0x34fa2c21 + 0xa552c0b7;  /* 0x100906268 */
    *(uint64_t *)(frame + 0x924) = (v8_6268 < 0x761667f5 ? 1 : 0);  /* 0x10090627c */
    if ((v8_6268 < 0x761667f5 ) goto L_100905ca0;  /* 0x10090628c */
    goto L_100905ca8;  /* 0x10090628c */
    *(uint64_t *)(frame + 0x5b4) = ((0x800b8004 & ~ 0x5420da34) - (0x5420da34 & ~ 0x800b8004) + 0xbdc0ed40 - 0x40ad2609 - 0xbdc0ed40 != 0x5277ab82 ? 1 : 0);  /* 0x100906308 */
    uint64_t v8_6310 = dispatch_table_101c464f8[((0x800b8004 & ~ 0x5420da34) - (0x5420da34 & ~ 0x800b8004) + 0xbdc0ed40 - 0x40ad2609 - 0xbdc0ed40 != 0x5277ab82 ? 1 : 0)];  /* 0x100906310 */
    goto *(v8_6310);  /* unresolved indirect jump */  /* 0x100906318 */
    id r_632c = [t_61f8 numberWithInt:0x0];  /* 0x10090632c */
    uint64_t t_6334 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_632c);  /* 0x100906334 */
    /* 0x100906360: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc24) = 0x0;  /* 0x1009063a4 */
    *(uint64_t *)(frame + 0xc14) = 0x0;  /* 0x100906400 */
    goto L_100906414;  /* dispatch[0] */  /* 0x100906410 */
    uint64_t v10_646c = (0xe6cdefd & ~ (0x6f3c29ea & ~ (0x149fc417 / 0xb0ed4f19)) | (0x149fc417 / 0xb0ed4f19) & ~ 0x6f3c29ea | 0xcdc3daaf) | (0x6f3c29ea & ~ (0x149fc417 / 0xb0ed4f19)) | (0x149fc417 / 0xb0ed4f19) & ~ 0x6f3c29ea | 0xcdc3daaf & ~ 0xe6cdefd;  /* 0x10090646c */
    uint64_t v10_6488 = (v10_646c ^ 0xe08197d) | ~ (0x6f3c29ea & ~ (0x149fc417 / 0xb0ed4f19)) | (0x149fc417 / 0xb0ed4f19) & ~ 0x6f3c29ea | 0xcdc3daaf | ~ 0x40e7c780;  /* 0x100906488 */
    *(uint64_t *)(frame + 0xbf4) = (v10_6488 == 0xd905e48a ? 1 : 0);  /* 0x10090649c */
    if ((v10_6488 == 0xd905e48a ) goto L_100904ca0;  /* 0x1009064ac */
    goto L_100904ca4;  /* 0x1009064ac */
    /* 0x1009064dc: eon w8, w8, w10 */
    uint64_t v8_6510 = ((0x9041550 | ~ 0x9bde5dff) & ~ 0x54cfa993 << 0x1 - (0x9041550 | ~ 0x9bde5dff) | 0x14204000 & 0x1e3c5943 > 0x4b4f85d4 ? 1 : 0);  /* 0x100906510 */
    *(uint64_t *)(frame + 0x774) = v8_6510;  /* 0x100906514 */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x100906564 */
    goto L_100904c94;  /* dispatch[1] */  /* 0x100906574 */
    uint64_t v10_65ac = (0x2e3ba574a878e21c | ~ 0x101c40000) | ~ (0x101c40000 | ~ 0x2e3ba574a878e21c) + 0x57a4a24d + (0x101c40000 | ~ (0x2e3ba574a878e21c | ~ 0x101c40000) | ~ (0x101c40000 | ~ 0x2e3ba574a878e21c));  /* 0x1009065ac */
    *(uint64_t *)(frame + 0xa14) = (v10_65ac < 0xa2e3b9c2 ? 1 : 0);  /* 0x1009065c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x29172c46 + 0x920)) + (v10_65ac < 0xa2e3b9c2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1009065d0 */
    uint64_t v11_660c = (*(uint64_t *)((*(uint64_t *)(0x29172c46 + 0x920)) + (v10_65ac < 0xa2e3b9c2 ? 1 : 0)) - 0x2e4915116b000000) + (*(uint64_t *)((*(uint64_t *)(0x29172c46 + 0x920)) + (v10_65ac < 0xa2e3b9c2 ? 1 : 0)) + 0x101c40000);  /* 0x10090660c */
    /* 0x100906618: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc74) = ((v11_660c >> 0x3a) > 0x6441163d ? 1 : 0);  /* 0x10090663c */
    if (((v11_660c >> 0x3a) > 0x6441163d ) goto L_1009065d4;  /* 0x10090664c */
    goto L_1009057a0;  /* 0x10090664c */
    _objc_release(frame + 0xf8);  /* 0x100906654 */
    _objc_release(frame + 0xf8);  /* 0x1009066a4 */
    *(uint64_t *)(frame + 0x5a4) = ((0xcc3b5a11fc7f5ffa & ~ 0xd0664c22) < 0xedcca07c ? 1 : 0);  /* 0x1009066a8 */
    if (((0xcc3b5a11fc7f5ffa & ~ 0xd0664c22) < 0xedcca07c ) goto L_1009066bc;  /* 0x1009066b8 */
    goto L_100906650;  /* 0x1009066b8 */
    *(uint64_t *)(frame + 0x584) = 0x0;  /* 0x100906720 */
    *(uint64_t *)(frame + 0x574) = ((0xff7ffffc & ~ 0xd0158e3a) - (0xd0158e3a & ~ 0xff7ffffc) * 0x7c591e4f == 0xde8430b9 ? 1 : 0);  /* 0x10090676c */
    if (((0xff7ffffc & ~ 0xd0158e3a) - (0xd0158e3a & ~ 0xff7ffffc) * 0x7c591e4f == 0xde8430b9 ) goto L_100906744;  /* 0x10090677c */
    goto L_100906780;  /* 0x10090677c */
L_100906780:;
    _objc_release(t_58a0);  /* 0x100906784 */
L_100906788:;
    *(uint64_t *)(frame + 0x544) = ((0x3130da04 | (0xffffffff3774da44 & ~ 0x7938db0d)) < 0x5cc3cc67 ? 1 : 0);  /* 0x1009067f4 */
    if (((0x3130da04 | (0xffffffff3774da44 & ~ 0x7938db0d)) < 0x5cc3cc67 ) goto L_100906d14;  /* 0x100906808 */
    goto L_100906d1c;  /* 0x100906808 */
L_10090680c:;
    _objc_release(a7);  /* 0x100906810 */
    _objc_release(a6);  /* 0x100906818 */
    _objc_release(a5);  /* 0x100906820 */
    _objc_release(a4);  /* 0x100906828 */
    _objc_release(a3);  /* 0x100906830 */
    _objc_release(a2);  /* 0x100906838 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100906840 */
    _objc_release(*(uint64_t *)(frame + 0x30));  /* 0x100906848 */
    uint64_t t_6850 = (uint64_t)__Unwind_Resume(frame + 0xf8, @selector(numberWithInt:), 0x0);  /* 0x100906850 */
    _objc_release(0xf0664fea);  /* 0x100906858 */
    _objc_release(frame + 0xf8);  /* 0x100906860 */
    _objc_release(((0xcc3b5a11fc7f5ffa & ~ 0xd0664c22) < 0xedcca07c ? 1 : 0));  /* 0x100906868 */
    _objc_release(frame + 0xf8);  /* 0x100906870 */
    _objc_release(frame + 0xf8);  /* 0x100906878 */
    _objc_release(frame + 0xf8);  /* 0x100906880 */
    _objc_release(t_6334);  /* 0x100906888 */
    uint64_t v22_68dc = ((0x90165c32 | ~ (0x1240746 & ~ 0x9b0681dc) | ~ 0x9b2687de) & ~ (0x1240746 & ~ 0x9b0681dc) | ~ 0x9b2687de & ~ 0x90165c32 == 0x83cef8a3 ? 1 : 0);  /* 0x1009068dc */
    _objc_release(0xf0664fea);  /* 0x1009068e4 */
    _objc_release(frame + 0xf8);  /* 0x1009068ec */
    _objc_release(((0xcc3b5a11fc7f5ffa & ~ 0xd0664c22) < 0xedcca07c ? 1 : 0));  /* 0x1009068f4 */
    _objc_release(frame + 0xf8);  /* 0x1009068fc */
    _objc_release(frame + 0xf8);  /* 0x100906904 */
    _objc_release(frame + 0xf8);  /* 0x10090690c */
    _objc_release(t_6334);  /* 0x100906914 */
    *(uint64_t *)(frame + 0x7d4) = v22_68dc;  /* 0x100906918 */
    goto *(dispatch_101c46408[v22_68dc]);  /* table 101c46408, 64 entries; first: 0x100904ae0, 0x100906854, 0x100906144, 0x100906144, 0x10090680c, 0x100906144 ... */  /* 0x10090692c */
    _objc_release(frame + 0xf8);  /* 0x100906934 */
    _objc_release(v22_68dc);  /* 0x10090693c */
    _objc_release(0xf0664fea);  /* 0x100906944 */
    _objc_release(frame + 0xf8);  /* 0x10090699c */
    _objc_release(v22_68dc);  /* 0x1009069a4 */
    _objc_release(0xf0664fea);  /* 0x1009069ac */
    *(uint64_t *)(frame + 0x834) = ((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0);  /* 0x1009069b0 */
    if (((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ) goto L_100906930;  /* 0x1009069c0 */
    goto L_100904358;  /* 0x1009069c0 */
    *(uint64_t *)(frame + 0xcf4) = 0x0;  /* 0x100906a3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf0664fea + 0xc00)) + 0x0));  /* unresolved indirect jump */  /* 0x100906a4c */
    uint64_t v11_6a70 = (0x271aabaf / 0xf3de07fe) | ~ (*(uint64_t *)((*(uint64_t *)(0xf0664fea + 0xc00)) + 0x0)) & (0x271aabaf / 0xf3de07fe) | (*(uint64_t *)((*(uint64_t *)(0xf0664fea + 0xc00)) + 0x0));  /* 0x100906a70 */
    uint64_t v11_6a9c = (0xda455dfd & ~ (v11_6a70 + 0x5af879b4)) | (v11_6a70 + 0x5af879b4) & ~ 0xda455dfd ^ (0xda455dfd & ~ (*(uint64_t *)(0xf0664fea + 0xc00))) | (*(uint64_t *)(0xf0664fea + 0xc00)) & ~ 0xda455dfd;  /* 0x100906a9c */
    *(uint64_t *)(frame + 0xc44) = ((v11_6a9c | ~ (v11_6a70 + 0x5af879b4) | ~ (*(uint64_t *)(0xf0664fea + 0xc00))) < 0xef35c13 ? 1 : 0);  /* 0x100906ab8 */
    uint64_t v11_6ac0 = dispatch_table_101c46108[((v11_6a9c | ~ (v11_6a70 + 0x5af879b4) | ~ (*(uint64_t *)(0xf0664fea + 0xc00))) < 0xef35c13 ? 1 : 0)];  /* 0x100906ac0 */
    goto *(v11_6ac0);  /* unresolved indirect jump */  /* 0x100906ac8 */
    uint64_t v10_6b00 = (0x97b7ff83 ^ (*(uint64_t *)((*(uint64_t *)(0xf0664fea + 0xc00)) + 0x0))) + (0x97b7ff83 & (*(uint64_t *)((*(uint64_t *)(0xf0664fea + 0xc00)) + 0x0)));  /* 0x100906b00 */
    *(uint64_t *)(frame + 0xa54) = ((v10_6b00 ^ 0x56a3db67) > 0x20f3c33f ? 1 : 0);  /* 0x100906b24 */
    if (((v10_6b00 ^ 0x56a3db67) > 0x20f3c33f ) goto L_100906b38;  /* 0x100906b34 */
    goto L_100906acc;  /* 0x100906b34 */
    *(uint64_t *)(frame + 0x120) = a4;  /* 0x100906b3c */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x100906bb0 */
    goto L_100906578;  /* dispatch[1] */  /* 0x100906bc4 */
    _objc_release(0xf0664fea);  /* 0x100906bcc */
    uint64_t v9_6bf8 = ((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0) & ~ (v22_68dc + 0x176b8a146) - (frame + 0xf8) - v22_68dc;  /* 0x100906bf8 */
    uint64_t v10_6bfc = (v22_68dc + 0x176b8a146) - (frame + 0xf8) - v22_68dc & ~ ((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0);  /* 0x100906bfc */
    uint64_t v8_6c0c = (v22_68dc + 0x176b8a146) - (frame + 0xf8) - v22_68dc | ((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0) madd (v22_68dc + 0x176b8a146) - (frame + 0xf8) - v22_68dc & ((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0);  /* 0x100906c0c */
    _objc_release(0xf0664fea);  /* 0x100906c24 */
    *(uint64_t *)(frame + 0x364) = (v8_6c0c != 0x75253235 ? 1 : 0);  /* 0x100906c28 */
    if ((v8_6c0c != 0x75253235 ) goto L_10090680c;  /* 0x100906c38 */
    goto L_100906bc8;  /* 0x100906c38 */
    _objc_release((v8_6c0c != 0x75253235 ? 1 : 0));  /* 0x100906c40 */
    _objc_release((v8_6c0c != 0x75253235 ? 1 : 0));  /* 0x100906c90 */
    *(uint64_t *)(frame + 0x804) = 0x0;  /* 0x100906c94 */
    goto L_10090580c;  /* dispatch[0] */  /* 0x100906ca4 */
    uint64_t v10_6ce8 = dispatch_table_101c463e8[0x0] + (0x43695617 / 0x89f8ccd) & 0x13843127 | 0xcd5f5e66 madd (0x43695617 / 0x89f8ccd) & 0x13843127 & 0xcd5f5e66;  /* 0x100906ce8 */
    *(uint64_t *)(frame + 0x964) = (v10_6ce8 > 0x3b3d7f48 ? 1 : 0);  /* 0x100906d00 */
    uint64_t v10_6d08 = *(uint64_t *)((*(uint64_t *)((0xda455dfd & ~ (*(uint64_t *)(0xf0664fea + 0xc00))) + 0x870)) + (v10_6ce8 > 0x3b3d7f48 ? 1 : 0));  /* 0x100906d08 */
    goto *(v10_6d08);  /* unresolved indirect jump */  /* 0x100906d10 */
    _objc_release(((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0));  /* 0x100906d18 */
    _objc_release(((0xf787bd8c | ~ 0x90165c32) | ~ 0xf797fdbe > 0xda455dfd ? 1 : 0));  /* 0x100906d20 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x100906d28 */
    goto *(0x80085f8700904a44);  /* unresolved indirect jump */  /* 0x100906d38 */
}

// ---- 0x100906d3c..0x1009083f0 (1453 insns) ----
uint64_t sub_100906d3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x620];
    uint64_t r_76d4;
    uint64_t t_7230;
    uint64_t t_7238;
    uint64_t t_7240;
    uint64_t t_7250;
    uint64_t t_7258;
    uint64_t t_7324;
    uint64_t t_732c;
    uint64_t t_74f4;
    uint64_t t_74fc;
    uint64_t t_76dc;
    uint64_t t_797c;
    uint64_t t_7984;
    uint64_t t_7a3c;
    uint64_t t_7a44;
    uint64_t t_7b30;
    uint64_t t_81e0;
    uint64_t t_82d0;
    uint64_t v10_801c;
    uint64_t v10_8048;
    uint64_t v11_75c8;
    uint64_t v14_74d0;
    uint64_t v15_8184;
    uint64_t v16_8178;
    uint64_t v8_72ec;
    uint64_t v8_7370;
    uint64_t v8_73bc;
    uint64_t v8_77f8;
    uint64_t v8_785c;
    uint64_t v8_7ac0;
    uint64_t v8_7b90;
    uint64_t v8_7c04;
    uint64_t v8_830c;
    uint64_t v9_8300;
L_100906d3c:;
    *(uint64_t *)(frame + 0x600) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100906d7c */
    *(uint64_t *)(frame + 0x5e8) = 0x101c41720;  /* 0x100906d8c */
    *(uint64_t *)(frame + 0x5e4) = 0x315;  /* 0x100906d94 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c46638;  /* 0x100906da8 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c46648;  /* 0x100906dac */
    *(uint64_t *)(frame + 0x5b8) = 0x101c41720;  /* 0x100906db0 */
    *(uint64_t *)(frame + 0x5b4) = 0x318;  /* 0x100906dc0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c46658;  /* 0x100906dc4 */
    *(uint64_t *)(frame + 0x598) = 0x101c46668;  /* 0x100906dd0 */
    *(uint64_t *)(frame + 0x588) = 0x101c41720;  /* 0x100906dd4 */
    *(uint64_t *)(frame + 0x584) = 0x31c;  /* 0x100906ddc */
    *(uint64_t *)(frame + 0x578) = 0x101c46678;  /* 0x100906df0 */
    *(uint64_t *)(frame + 0x568) = 0x101c46688;  /* 0x100906df4 */
    *(uint64_t *)(frame + 0x558) = 0x101c41720;  /* 0x100906df8 */
    *(uint64_t *)(frame + 0x554) = 0x31f;  /* 0x100906e08 */
    *(uint64_t *)(frame + 0x548) = 0x101c46698;  /* 0x100906e0c */
    *(uint64_t *)(frame + 0x538) = 0x101c466a8;  /* 0x100906e20 */
    *(uint64_t *)(frame + 0x528) = 0x101c466b8;  /* 0x100906e24 */
    *(uint64_t *)(frame + 0x518) = 0x101c466c8;  /* 0x100906e30 */
    *(uint64_t *)(frame + 0x508) = 0x101c41720;  /* 0x100906e34 */
    *(uint64_t *)(frame + 0x504) = 0x325;  /* 0x100906e3c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c466d8;  /* 0x100906e50 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c466e8;  /* 0x100906e54 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c41720;  /* 0x100906e58 */
    *(uint64_t *)(frame + 0x4d4) = 0x328;  /* 0x100906e68 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c466f8;  /* 0x100906e6c */
    *(uint64_t *)(frame + 0x4b8) = 0x101c46708;  /* 0x100906e78 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c41720;  /* 0x100906e7c */
    *(uint64_t *)(frame + 0x4a4) = 0x32c;  /* 0x100906e84 */
    *(uint64_t *)(frame + 0x498) = 0x101c46718;  /* 0x100906e98 */
    *(uint64_t *)(frame + 0x488) = 0x101c46728;  /* 0x100906e9c */
    *(uint64_t *)(frame + 0x478) = 0x101c41720;  /* 0x100906ea0 */
    *(uint64_t *)(frame + 0x474) = 0x32f;  /* 0x100906eb0 */
    *(uint64_t *)(frame + 0x468) = 0x101c46738;  /* 0x100906eb4 */
    *(uint64_t *)(frame + 0x458) = 0x101c46748;  /* 0x100906ec0 */
    *(uint64_t *)(frame + 0x448) = 0x101c41720;  /* 0x100906ec4 */
    *(uint64_t *)(frame + 0x444) = 0x333;  /* 0x100906ecc */
    *(uint64_t *)(frame + 0x438) = 0x101c46758;  /* 0x100906ee0 */
    *(uint64_t *)(frame + 0x428) = 0x101c46768;  /* 0x100906ee4 */
    *(uint64_t *)(frame + 0x418) = 0x101c46778;  /* 0x100906ef8 */
    *(uint64_t *)(frame + 0x408) = 0x101c46788;  /* 0x100906efc */
    *(uint64_t *)(frame + 0x3f8) = 0x101c41720;  /* 0x100906f00 */
    *(uint64_t *)(frame + 0x3f4) = 0x339;  /* 0x100906f10 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c46798;  /* 0x100906f14 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c467a8;  /* 0x100906f20 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c41720;  /* 0x100906f24 */
    *(uint64_t *)(frame + 0x3c4) = 0x33d;  /* 0x100906f2c */
    *(uint64_t *)(frame + 0x3b8) = 0x101c467b8;  /* 0x100906f40 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c467c8;  /* 0x100906f44 */
    *(uint64_t *)(frame + 0x398) = 0x101c41720;  /* 0x100906f48 */
    *(uint64_t *)(frame + 0x394) = 0x340;  /* 0x100906f50 */
    *(uint64_t *)(frame + 0x388) = 0x101c41720;  /* 0x100906f54 */
    *(uint64_t *)(frame + 0x384) = 0x342;  /* 0x100906f5c */
    *(uint64_t *)(frame + 0x378) = 0x101c467d8;  /* 0x100906f70 */
    *(uint64_t *)(frame + 0x368) = 0x101c467e8;  /* 0x100906f74 */
    *(uint64_t *)(frame + 0x358) = 0x101c41720;  /* 0x100906f78 */
    *(uint64_t *)(frame + 0x354) = 0x362;  /* 0x100906f80 */
    *(uint64_t *)(frame + 0x348) = 0x101c41720;  /* 0x100906f84 */
    *(uint64_t *)(frame + 0x344) = 0x346;  /* 0x100906f8c */
    *(uint64_t *)(frame + 0x338) = 0x101c467f8;  /* 0x100906fa0 */
    *(uint64_t *)(frame + 0x328) = 0x101c46808;  /* 0x100906fa4 */
    *(uint64_t *)(frame + 0x318) = 0x101c41720;  /* 0x100906fa8 */
    *(uint64_t *)(frame + 0x314) = 0x350;  /* 0x100906fb0 */
    *(uint64_t *)(frame + 0x308) = 0x101c41720;  /* 0x100906fb4 */
    *(uint64_t *)(frame + 0x304) = 0x34a;  /* 0x100906fbc */
    *(uint64_t *)(frame + 0x2f8) = 0x101c46818;  /* 0x100906fd0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c46828;  /* 0x100906fd4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c41720;  /* 0x100906fd8 */
    *(uint64_t *)(frame + 0x2d4) = 0x34d;  /* 0x100906fe8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c46838;  /* 0x100906fec */
    *(uint64_t *)(frame + 0x2b8) = 0x101c46848;  /* 0x100906ff8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x100906ffc */
    *(uint64_t *)(frame + 0x2a4) = 0x350;  /* 0x100907000 */
    *(uint64_t *)(frame + 0x298) = 0x101c41720;  /* 0x100907004 */
    *(uint64_t *)(frame + 0x294) = 0x362;  /* 0x100907008 */
    *(uint64_t *)(frame + 0x288) = 0x101c41720;  /* 0x10090700c */
    *(uint64_t *)(frame + 0x284) = 0x352;  /* 0x100907014 */
    *(uint64_t *)(frame + 0x278) = 0x101c46858;  /* 0x100907020 */
    *(uint64_t *)(frame + 0x268) = 0x101c46868;  /* 0x10090702c */
    *(uint64_t *)(frame + 0x258) = 0x101c41720;  /* 0x100907030 */
    *(uint64_t *)(frame + 0x254) = 0x361;  /* 0x100907038 */
    *(uint64_t *)(frame + 0x248) = 0x101c41720;  /* 0x10090703c */
    *(uint64_t *)(frame + 0x244) = 0x356;  /* 0x100907044 */
    *(uint64_t *)(frame + 0x238) = 0x101c46878;  /* 0x100907050 */
    *(uint64_t *)(frame + 0x228) = 0x101c46888;  /* 0x10090705c */
    *(uint64_t *)(frame + 0x218) = 0x101c41720;  /* 0x100907060 */
    *(uint64_t *)(frame + 0x214) = 0x360;  /* 0x100907068 */
    *(uint64_t *)(frame + 0x208) = 0x101c41720;  /* 0x10090706c */
    *(uint64_t *)(frame + 0x204) = 0x35a;  /* 0x100907074 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c46898;  /* 0x100907080 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c468a8;  /* 0x10090708c */
    *(uint64_t *)(frame + 0x1d8) = 0x101c41720;  /* 0x100907090 */
    *(uint64_t *)(frame + 0x1d4) = 0x35d;  /* 0x100907098 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c468b8;  /* 0x1009070a4 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c468c8;  /* 0x1009070b0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c41720;  /* 0x1009070b4 */
    *(uint64_t *)(frame + 0x1a4) = 0x360;  /* 0x1009070b8 */
    *(uint64_t *)(frame + 0x198) = 0x101c41720;  /* 0x1009070bc */
    *(uint64_t *)(frame + 0x194) = 0x361;  /* 0x1009070c0 */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x1009070c4 */
    *(uint64_t *)(frame + 0x184) = 0x362;  /* 0x1009070c8 */
    *(uint64_t *)(frame + 0x178) = 0x101c41720;  /* 0x1009070cc */
    *(uint64_t *)(frame + 0x174) = 0x316;  /* 0x1009070d4 */
    *(uint64_t *)(frame + 0x168) = 0x101c41720;  /* 0x1009070d8 */
    *(uint64_t *)(frame + 0x164) = 0x319;  /* 0x1009070e0 */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x1009070e4 */
    *(uint64_t *)(frame + 0x154) = 0x31d;  /* 0x1009070ec */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x1009070f0 */
    *(uint64_t *)(frame + 0x144) = 0x320;  /* 0x1009070f8 */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x1009070fc */
    *(uint64_t *)(frame + 0x134) = 0x323;  /* 0x100907104 */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x100907108 */
    *(uint64_t *)(frame + 0x124) = 0x326;  /* 0x100907110 */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x100907114 */
    *(uint64_t *)(frame + 0x114) = 0x32a;  /* 0x10090711c */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x100907120 */
    *(uint64_t *)(frame + 0x104) = 0x32d;  /* 0x100907128 */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x10090712c */
    *(uint64_t *)(frame + 0xf4) = 0x330;  /* 0x100907134 */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x100907138 */
    *(uint64_t *)(frame + 0xe4) = 0x334;  /* 0x100907140 */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x100907144 */
    *(uint64_t *)(frame + 0xd4) = 0x337;  /* 0x10090714c */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x100907150 */
    *(uint64_t *)(frame + 0xc4) = 0x33b;  /* 0x100907158 */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x10090715c */
    *(uint64_t *)(frame + 0xb4) = 0x33e;  /* 0x100907164 */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x100907168 */
    *(uint64_t *)(frame + 0xa4) = 0x343;  /* 0x100907170 */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x100907174 */
    *(uint64_t *)(frame + 0x94) = 0x347;  /* 0x10090717c */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x100907180 */
    *(uint64_t *)(frame + 0x84) = 0x34b;  /* 0x100907188 */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x10090718c */
    *(uint64_t *)(frame + 0x74) = 0x34e;  /* 0x100907194 */
    *(uint64_t *)(frame + 0x68) = 0x101c41720;  /* 0x100907198 */
    *(uint64_t *)(frame + 0x64) = 0x353;  /* 0x1009071a0 */
    *(uint64_t *)(frame + 0x58) = 0x101c41720;  /* 0x1009071a4 */
    *(uint64_t *)(frame + 0x54) = 0x357;  /* 0x1009071ac */
    *(uint64_t *)(frame + 0x48) = 0x101c41720;  /* 0x1009071b0 */
    *(uint64_t *)(frame + 0x44) = 0x35b;  /* 0x1009071b8 */
    *(uint64_t *)(frame + 0x38) = 0x101c41720;  /* 0x1009071dc */
    *(uint64_t *)(frame + 0x34) = 0x35e;  /* 0x1009071ec */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100907210 */
    goto L_100907244;  /* dispatch[1] */  /* 0x100907220 */
    uint64_t t_7230 = (uint64_t)_objc_retain(a0);  /* 0x100907230 */
    uint64_t t_7238 = (uint64_t)_objc_retain(a1);  /* 0x100907238 */
    uint64_t t_7240 = (uint64_t)_objc_retain(a2);  /* 0x100907240 */
    uint64_t t_7250 = (uint64_t)_objc_retain(a0);  /* 0x100907250 */
    uint64_t t_7258 = (uint64_t)_objc_retain(a1);  /* 0x100907258 */
    _objc_retain(a2);  /* 0x100907260 */
    *(uint64_t *)(frame + 0x5c4) = 0;  /* 0x100907264 */
    goto *(0x8008c4f200907278);  /* unresolved indirect jump */  /* 0x100907274 */
    /* 0x1009072c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5a4) = ((0x8ed928a2 & ~ 0xbd23ee2cd73da79a) | (0xbd23ee2cd73da79a & ~ 0x8ed928a2) >> 0x3f * 0x923a2848 > 0x91d8374e ? 1 : 0);  /* 0x1009072e4 */
    uint64_t v8_72ec = dispatch_table_101c46658[((0x8ed928a2 & ~ 0xbd23ee2cd73da79a) | (0xbd23ee2cd73da79a & ~ 0x8ed928a2) >> 0x3f * 0x923a2848 > 0x91d8374e ? 1 : 0)];  /* 0x1009072ec */
    goto *(v8_72ec);  /* unresolved indirect jump */  /* 0x1009072f4 */
    *(uint64_t *)(frame + 0x594) = 0;  /* 0x1009072f8 */
    goto *(0x8008c4f20090730c);  /* unresolved indirect jump */  /* 0x100907308 */
    uint64_t t_7324 = sub_1009009a4(0x1018dfa0c, 0x81, a2, a3, a4, a5);  /* 0x100907324 */
    uint64_t t_732c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7324);  /* 0x10090732c */
    uint64_t v8_7370 = (0xe4185c09 & ~ 0xf96a6e8c) | (0xf96a6e8c & ~ 0xe4185c09) ^ (0xe4185c09 & ~ 0x1c92a358) | (0x1c92a358 & ~ 0xe4185c09) | ~ (0xf96a6e8c | ~ 0x1c92a358);  /* 0x100907370 */
    uint64_t v8_73bc = ((v8_7370 - 0xb18af21d) * 0xc7b53c93 | 0x5526440b madd (v8_7370 - 0xb18af21d) * 0xc7b53c93 & 0x5526440b < 0xd6b1a060 ? 1 : 0);  /* 0x1009073bc */
    *(uint64_t *)(frame + 0x574) = v8_73bc;  /* 0x1009073c0 */
    goto *(dispatch_101c46678[v8_73bc]);  /* table 101c46678, 64 entries; first: 0x1009073f8, 0x1009073d4, 0x100907424, 0x1009073f8, 0x1009074b0, 0x1009074b0 ... */  /* 0x1009073d0 */
    *(uint64_t *)(frame + 0x564) = 0;  /* 0x1009073e4 */
    goto *(0x8008c4f200907424);  /* unresolved indirect jump */  /* 0x1009073f4 */
    *(uint64_t *)(frame + 0x564) = 0;  /* 0x100907410 */
    goto *(0x8008c4f200907424);  /* unresolved indirect jump */  /* 0x100907420 */
    *(uint64_t *)(frame + 0x544) = ((0xffffffffc310353f | ~ 0xf95e0e0c) & ~ (0xffffffffc310353f & ~ 0xf95e0e0c) == 0xf767db68 ? 1 : 0);  /* 0x10090748c */
    uint64_t v14_74d0 = (0x3b3b5188 / 0x8bf5fc35) & 0x42e0404 | 0xcb50a0fa & 0xf6cec832 | ~ (0x3b3b5188 / 0x8bf5fc35) & 0x42e0404 | 0xcb50a0fa | ~ 0xf6cec832;  /* 0x1009074d0 */
    *(uint64_t *)(frame + 0x534) = (v14_74d0 != 0x159ea904 ? 1 : 0);  /* 0x1009074dc */
    if ((v14_74d0 != 0x159ea904 ) goto L_1009074f0;  /* 0x1009074ec */
    goto L_1009074b0;  /* 0x1009074ec */
    uint64_t t_74f4 = sub_1009009a4(0x1018e38ce, 0x81, a2, a3, a4, a5);  /* 0x1009074f4 */
    uint64_t t_74fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_74f4);  /* 0x1009074fc */
    *(uint64_t *)(frame + 0x524) = ((0x22600138684750ad | ~ 0x4586a1e5) == 0x2b52128f ? 1 : 0);  /* 0x100907564 */
    if (((0x22600138684750ad | ~ 0x4586a1e5) == 0x2b52128f ) goto L_100907578;  /* 0x100907574 */
    goto L_10090757c;  /* 0x100907574 */
    *(uint64_t *)(frame + 0x514) = ((0xc5aa6fd0 / 0xaf42028e) - 0x88c7911 + 0x7c39789b - 0x347410f2 + 0x7b5c6d87 > 0x34001efd ? 1 : 0);  /* 0x1009075c0 */
    uint64_t v11_75c8 = dispatch_table_101c466c8[((0xc5aa6fd0 / 0xaf42028e) - 0x88c7911 + 0x7c39789b - 0x347410f2 + 0x7b5c6d87 > 0x34001efd ? 1 : 0)];  /* 0x1009075c8 */
    goto *(v11_75c8);  /* unresolved indirect jump */  /* 0x1009075d0 */
    /* 0x1009075f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4f4) = 0x1;  /* 0x100907634 */
    goto L_10090764c;  /* dispatch[1] */  /* 0x100907644 */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x1009076a4 */
    goto L_1009076b8;  /* dispatch[0] */  /* 0x1009076b4 */
    id r_76d4 = [0x4008000000000212 dictionaryWithObjects:frame + 0x5f0 forKeys:(frame + 0x0) - 0x10 count:0x2];  /* 0x1009076d4 */
    uint64_t t_76dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_76d4);  /* 0x1009076dc */
    *(uint64_t *)(frame + 0x28) = t_76dc;  /* 0x1009076e0 */
    *(uint64_t *)(frame + 0x4c4) = ((0x717be41ce2ceccc & ~ 0xbf274486) | ~ (0x717be41ce2ceccc | ~ 0xbf274486) >= 0x6e99bb8e ? 1 : 0);  /* 0x100907738 */
    /* 0x10090776c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x10090777c */
    goto L_100907790;  /* dispatch[1] */  /* 0x10090778c */
    uint64_t v8_77f8 = (0xab6213fc & ~ (0x72703def | ~ 0xb12fe8d1) + 0x13304f0f) | (0x72703def | ~ 0xb12fe8d1) + 0x13304f0f & 0x8d0403 & ~ 0xdd12f93c;  /* 0x1009077f8 */
    *(uint64_t *)(frame + 0x494) = (v8_77f8 > 0xe4ffac1f ? 1 : 0);  /* 0x10090780c */
    if ((v8_77f8 > 0xe4ffac1f ) goto L_100907820;  /* 0x10090781c */
    goto L_100907828;  /* 0x10090781c */
    _objc_release(t_74fc);  /* 0x100907824 */
    uint64_t v8_785c = (0xd0ac6ac / 0x14ce08de) + (0xd0ac6ac / 0x14ce08de) ^ 0x391529d - (0xd0ac6ac / 0x14ce08de) & ~ 0x391529d madd 0x66a4b08e - 0x1f772b77;  /* 0x10090785c */
    _objc_release(t_74fc);  /* 0x100907878 */
    *(uint64_t *)(frame + 0x484) = ((v8_785c + 0xb487e909) < 0x1fface12 ? 1 : 0);  /* 0x10090787c */
    if (((v8_785c + 0xb487e909) < 0x1fface12 ) goto L_100907828;  /* 0x10090788c */
    goto L_100907890;  /* 0x10090788c */
    /* 0x1009078ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x464) = ((0xc60016ed / 0xc896353) >> 0x3e | 0xaa161a7a - 0xe08e6094 + 0xf6171451 < 0x2456ed4a ? 1 : 0);  /* 0x1009078ec */
    if (((0xc60016ed / 0xc896353) >> 0x3e | 0xaa161a7a - 0xe08e6094 + 0xf6171451 < 0x2456ed4a ) goto L_100907900;  /* 0x1009078fc */
    goto L_100907908;  /* 0x1009078fc */
    _objc_release(t_732c);  /* 0x100907904 */
    /* 0x100907930: umull x8, w8, w9 */
    _objc_release(t_732c);  /* 0x10090794c */
    *(uint64_t *)(frame + 0x454) = ((0xbc19668f & ~ 0x1c520bc6 - 0x15c64d3d8) >> 0x3b == 0x2bebe027 ? 1 : 0);  /* 0x100907950 */
    if (((0xbc19668f & ~ 0x1c520bc6 - 0x15c64d3d8) >> 0x3b == 0x2bebe027 ) goto L_100907908;  /* 0x100907960 */
    goto L_100907964;  /* 0x100907960 */
    uint64_t t_797c = sub_1009009a4(0x1018e3c55, 0x81, frame + 0x5f0, (frame + 0x0) - 0x10, 0x2, a5);  /* 0x10090797c */
    uint64_t t_7984 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_797c);  /* 0x100907984 */
    *(uint64_t *)(frame + 0x434) = ((0xfdfeffff & ~ 0x19f8ff6e) + 0xf49fda2 - (0xfdfeffff & ~ 0x19f8ff6e) & 0xf49fda2 == 0x75c47061 ? 1 : 0);  /* 0x1009079ec */
    *(uint64_t *)(frame + 0x424) = 0x0;  /* 0x100907a24 */
    goto L_100907a38;  /* dispatch[0] */  /* 0x100907a34 */
    uint64_t t_7a3c = sub_100900dec(0x0, 0x81, frame + 0x5f0, (frame + 0x0) - 0x10, 0x2, a5);  /* 0x100907a3c */
    uint64_t t_7a44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7a3c);  /* 0x100907a44 */
    uint64_t v8_7ac0 = ((0xc3fd6ca5 & ~ 0x860409fa) | (0x860409fa & ~ 0xc3fd6ca5) ^ 0x31b6f9f1 | ~ (0x860409fa | ~ 0xf24b955c) < 0x4061693f ? 1 : 0);  /* 0x100907ac0 */
    *(uint64_t *)(frame + 0x414) = v8_7ac0;  /* 0x100907ac4 */
    *(uint64_t *)(frame + 0x404) = ((0xfdbcef9f & ~ 0xd200809) & 0x400624 + 0xb69c5751 < 0x6222ccba ? 1 : 0);  /* 0x100907b0c */
    if (((0xfdbcef9f & ~ 0xd200809) & 0x400624 + 0xb69c5751 < 0x6222ccba ) goto L_100907ae8;  /* 0x100907b1c */
    goto L_100907b20;  /* 0x100907b1c */
    uint64_t t_7b30 = sub_100a38a58(t_7984, t_7a44, t_76dc, ((v8_785c + 0xb487e909) < 0x1fface12 ? 1 : 0), 0x2, a5);  /* 0x100907b30 */
    uint64_t v8_7b90 = (0x98b12fbd / 0x48d9a700) + (0x973bdaca | ~ (0x98b12fbd / 0x48d9a700)) + 0x1 + 0x6ff4cace - 0xef8014bc - 0x6ff4cace * 0x6490c818;  /* 0x100907b90 */
    *(uint64_t *)(frame + 0x3e4) = (v8_7b90 == 0x465fbbdc ? 1 : 0);  /* 0x100907ba4 */
    if ((v8_7b90 == 0x465fbbdc ) goto L_100907bbc;  /* 0x100907bb8 */
    goto L_100907bd4;  /* 0x100907bb8 */
    _objc_release(t_7a44);  /* 0x100907bc0 */
    _objc_release(t_7984);  /* 0x100907bc8 */
    _objc_release(a1);  /* 0x100907bd0 */
    uint64_t v8_7c04 = (0x2c27a015 / 0x948aa14d) + (0xd198eed2 & ~ (0x2c27a015 / 0x948aa14d) ^ 0xd198eed2 - 0xd198eed2) - 0x42c51307 & 0x27089469;  /* 0x100907c04 */
    _objc_release(t_7a44);  /* 0x100907c1c */
    _objc_release(t_7984);  /* 0x100907c24 */
    _objc_release(a1);  /* 0x100907c2c */
    *(uint64_t *)(frame + 0x3d4) = (v8_7c04 > 0x61af2b8c ? 1 : 0);  /* 0x100907c30 */
    if ((v8_7c04 > 0x61af2b8c ) goto L_100907bd4;  /* 0x100907c40 */
    goto L_100907c44;  /* 0x100907c40 */
    *(uint64_t *)(frame + 0x3b4) = 0x0;  /* 0x100907ce0 */
    goto L_1009081e4;  /* dispatch[0] */  /* 0x100907cf4 */
    *(uint64_t *)(frame + 0x1f4) = 0x1;  /* 0x100907d68 */
    goto L_1009082d4;  /* dispatch[1] */  /* 0x100907d78 */
    *(uint64_t *)(frame + 0x234) = 0x0;  /* 0x100907db4 */
    /* 0x100907ddc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x224) = ((0x2ec29176 | ~ 0x90be1a21 + 0x90be1a21) + 0x1 > 0xb894f993 ? 1 : 0);  /* 0x100907dfc */
    if (((0x2ec29176 | ~ 0x90be1a21 + 0x90be1a21) + 0x1 > 0xb894f993 ) goto L_100907dd0;  /* 0x100907e0c */
    goto L_1009082a0;  /* 0x100907e0c */
    *(uint64_t *)(frame + 0x274) = ((0xffffffffb72744c5 & ~ 0xffffffff71bc551b) | 0x3a55924 + 0x360a3053 == 0x1786e507 ? 1 : 0);  /* 0x100907e6c */
    *(uint64_t *)(frame + 0x264) = 0x1;  /* 0x100907ebc */
    goto L_1009082ac;  /* dispatch[1] */  /* 0x100907ed0 */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x100907f50 */
    goto L_100908284;  /* dispatch[0] */  /* 0x100907f60 */
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x100907f70 */
    /* 0x100907fa8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x324) = ((0xcd27e745 / 0xa68da33b) & 0x53d72756 >> 0x3c * 0x9dcc65cc > 0xa99a6460 ? 1 : 0);  /* 0x100907fbc */
    if (((0xcd27e745 / 0xa68da33b) & 0x53d72756 >> 0x3c * 0x9dcc65cc > 0xa99a6460 ) goto L_100907f98;  /* 0x100907fcc */
    goto L_1009082ac;  /* 0x100907fcc */
    uint64_t v10_801c = (0x597e23a8 & ~ 0x13eb80fa7) | (0x13eb80fa7 & ~ 0x597e23a8) + (0x597e23a8 & ~ 0x13eb80fa7) | (0x13eb80fa7 & ~ 0x597e23a8) ^ 0xb317d7f5;  /* 0x10090801c */
    /* 0x10090802c: umull x11, w10, w11 */
    uint64_t v10_8048 = (0xb85dd0a4 == (v10_801c - (0x597e23a8 & ~ 0x13eb80fa7) | (0x13eb80fa7 & ~ 0x597e23a8) & ~ 0xb317d7f5) - 0x0 + 0x0 ? 1 : 0);  /* 0x100908048 */
    *(uint64_t *)(frame + 0x374) = v10_8048;  /* 0x10090804c */
    /* 0x100908098: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x364) = 0x1;  /* 0x1009080a8 */
    goto L_1009080bc;  /* dispatch[1] */  /* 0x1009080b8 */
    goto L_1009082b4;  /* 0x1009080bc */
L_1009080c0:;
    *(uint64_t *)(frame + 0x2c4) = 0x1;  /* 0x100908138 */
    uint64_t v16_8178 = (0xce66ddd3 / 0xf604ae43) - 0xc2ac5969 + 0x16214ec62 | ~ 0xd878f0d5 * (0xce66ddd3 / 0xf604ae43) - 0xc2ac5969 + 0x16214ec62 & ~ 0xd878f0d5;  /* 0x100908178 */
    uint64_t v15_8184 = (0xce66ddd3 / 0xf604ae43) - 0xc2ac5969 + 0x16214ec62 | 0xd878f0d5 madd (0xce66ddd3 / 0xf604ae43) - 0xc2ac5969 + 0x16214ec62 & 0xd878f0d5;  /* 0x100908184 */
    *(uint64_t *)(frame + 0x2b4) = ((v15_8184 | 0x5547b19b) != 0xfb7156cc ? 1 : 0);  /* 0x100908194 */
    if (((v15_8184 | 0x5547b19b) != 0xfb7156cc ) goto L_1009082ac;  /* 0x1009081a4 */
    goto L_100908158;  /* 0x1009081a4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1009081e0;  /* 0x1009081bc */
L_1009081c0:;
    return 0;  /* 0x1009081dc */
L_1009081e0:;
    uint64_t t_81e0 = (uint64_t)___stack_chk_fail(0, t_7a44, t_76dc);  /* 0x1009081e0 */
    _objc_release(((v8_785c + 0xb487e909) < 0x1fface12 ? 1 : 0));  /* 0x1009081e8 */
    _objc_release(0);  /* 0x1009081f0 */
    _objc_release(a0);  /* 0x1009081f8 */
    _objc_release(((v8_785c + 0xb487e909) < 0x1fface12 ? 1 : 0));  /* 0x100908254 */
    _objc_release(0);  /* 0x10090825c */
    _objc_release(a0);  /* 0x100908264 */
    *(uint64_t *)(frame + 0x3a4) = ((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ? 1 : 0);  /* 0x100908268 */
    if (((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ) goto L_1009081e4;  /* 0x100908278 */
    goto L_1009081a8;  /* 0x100908278 */
    _objc_release(0x24a86381);  /* 0x100908280 */
    _objc_release(0x24a86381);  /* 0x100908288 */
    *(uint64_t *)(frame + 0x2e4) = 0;  /* 0x10090828c */
    goto *(0x8008c4f2009080c0);  /* unresolved indirect jump */  /* 0x10090829c */
    _objc_release(t_76dc);  /* 0x1009082a4 */
    _objc_release(t_76dc);  /* 0x1009082b0 */
L_1009082b4:;
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x1009082b8 */
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x1009082c0 */
    _objc_release(a0);  /* 0x1009082c8 */
    uint64_t t_82d0 = (uint64_t)__Unwind_Resume(0, t_7a44, t_76dc);  /* 0x1009082d0 */
    _objc_release(0x24a86381);  /* 0x1009082d8 */
    uint64_t v9_8300 = ((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ? 1 : 0) - 0x10f11f959 | ~ 0x4b3e933d * ((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ? 1 : 0) - 0x10f11f959 & ~ 0x4b3e933d;  /* 0x100908300 */
    uint64_t v8_830c = ((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ? 1 : 0) - 0x10f11f959 | 0x4b3e933d madd ((t_76dc - 0x12a8bce8f6f0ddc0) - 0x4b3e933d + t_76dc | ~ 0x24a86381 == 0x5d652bbe ? 1 : 0) - 0x10f11f959 & 0x4b3e933d;  /* 0x10090830c */
    /* 0x100908318: umull x8, w8, w9 */
    _objc_release(0x24a86381);  /* 0x100908334 */
    *(uint64_t *)(frame + 0x1e4) = ((v8_830c >> 0x3f) < 0x37e1be29 ? 1 : 0);  /* 0x100908338 */
    if (((v8_830c >> 0x3f) < 0x37e1be29 ) goto L_10090834c;  /* 0x100908348 */
    goto L_1009082d4;  /* 0x100908348 */
    *(uint64_t *)(frame + 0x1c4) = 0x0;  /* 0x100908390 */
    *(uint64_t *)(frame + 0x1b4) = ((0x1a6b5b | ~ 0xa760ab7c) * 0xbb98cf0c | 0xc4c6606b ^ 0xa6f14277 > 0xd7304cc ? 1 : 0);  /* 0x1009083dc */
    if (((0x1a6b5b | ~ 0xa760ab7c) * 0xbb98cf0c | 0xc4c6606b ^ 0xa6f14277 > 0xd7304cc ) goto L_1009082a0;  /* 0x1009083ec */
    goto L_1009083b4;  /* 0x1009083ec */
}

// ---- 0x1009083f0..0x100909794 (1257 insns) ----
uint64_t sub_1009083f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x540];
    uint64_t r_92cc;
    uint64_t t_8900;
    uint64_t t_8978;
    uint64_t t_8a18;
    uint64_t t_8a20;
    uint64_t t_8b24;
    uint64_t t_8b2c;
    uint64_t t_8d00;
    uint64_t t_8f64;
    uint64_t t_8f6c;
    uint64_t t_8f78;
    uint64_t t_8f80;
    uint64_t t_901c;
    uint64_t t_92d4;
    uint64_t v10_8c28;
    uint64_t v10_9484;
    uint64_t v10_95d4;
    uint64_t v11_95d8;
    uint64_t v11_95e4;
    uint64_t v14_8c84;
    uint64_t v14_9164;
    uint64_t v14_929c;
    uint64_t v15_89f4;
    uint64_t v15_8c70;
    uint64_t v15_8f48;
    uint64_t v16_8c74;
    uint64_t v16_8c80;
    uint64_t v8_909c;
    uint64_t v8_91e0;
    uint64_t v8_9338;
    uint64_t v8_9488;
    uint64_t v8_9680;
    uint64_t v8_9690;
    uint64_t v9_95e8;
L_1009083f0:;
    *(uint64_t *)(frame + 0x520) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100908430 */
    *(uint64_t *)(frame + 0x518) = 0x101c468d8;  /* 0x100908440 */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100908488 */
    *(uint64_t *)(frame + 0x508) = 0x101c468e8;  /* 0x10090848c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c41720;  /* 0x100908498 */
    *(uint64_t *)(frame + 0x4f4) = 0x37a;  /* 0x1009084a0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c468f8;  /* 0x1009084ac */
    *(uint64_t *)(frame + 0x4d8) = 0x101c46908;  /* 0x1009084b8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c41720;  /* 0x1009084bc */
    *(uint64_t *)(frame + 0x4c4) = 0x37d;  /* 0x1009084c4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c46918;  /* 0x1009084d0 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c46928;  /* 0x1009084dc */
    *(uint64_t *)(frame + 0x498) = 0x101c41720;  /* 0x1009084e0 */
    *(uint64_t *)(frame + 0x494) = 0x381;  /* 0x1009084f0 */
    *(uint64_t *)(frame + 0x488) = 0x101c41720;  /* 0x1009084f4 */
    *(uint64_t *)(frame + 0x484) = 0x382;  /* 0x100908504 */
    *(uint64_t *)(frame + 0x478) = 0x101c46938;  /* 0x100908508 */
    *(uint64_t *)(frame + 0x468) = 0x101c46948;  /* 0x100908514 */
    *(uint64_t *)(frame + 0x458) = 0x101c41720;  /* 0x100908518 */
    *(uint64_t *)(frame + 0x454) = 0x386;  /* 0x100908520 */
    *(uint64_t *)(frame + 0x448) = 0x101c46958;  /* 0x100908534 */
    *(uint64_t *)(frame + 0x438) = 0x101c46968;  /* 0x100908538 */
    *(uint64_t *)(frame + 0x428) = 0x101c41720;  /* 0x10090853c */
    *(uint64_t *)(frame + 0x424) = 0x389;  /* 0x10090854c */
    *(uint64_t *)(frame + 0x418) = 0x101c46978;  /* 0x100908550 */
    *(uint64_t *)(frame + 0x408) = 0x101c46988;  /* 0x10090855c */
    *(uint64_t *)(frame + 0x3f8) = 0x101c41720;  /* 0x100908560 */
    *(uint64_t *)(frame + 0x3f4) = 0x38d;  /* 0x100908568 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c41720;  /* 0x10090856c */
    *(uint64_t *)(frame + 0x3e4) = 0x38e;  /* 0x10090857c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c46998;  /* 0x100908580 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c469a8;  /* 0x10090858c */
    *(uint64_t *)(frame + 0x3b8) = 0x101c41720;  /* 0x100908590 */
    *(uint64_t *)(frame + 0x3b4) = 0x392;  /* 0x100908598 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c41720;  /* 0x10090859c */
    *(uint64_t *)(frame + 0x3a4) = 0x394;  /* 0x1009085ac */
    *(uint64_t *)(frame + 0x398) = 0x101c469b8;  /* 0x1009085b0 */
    *(uint64_t *)(frame + 0x388) = 0x101c469c8;  /* 0x1009085c4 */
    *(uint64_t *)(frame + 0x378) = 0x101c469d8;  /* 0x1009085c8 */
    *(uint64_t *)(frame + 0x368) = 0x101c469e8;  /* 0x1009085d4 */
    *(uint64_t *)(frame + 0x358) = 0x101c41720;  /* 0x1009085d8 */
    *(uint64_t *)(frame + 0x354) = 0x39a;  /* 0x1009085e0 */
    *(uint64_t *)(frame + 0x348) = 0x101c469f8;  /* 0x1009085f4 */
    *(uint64_t *)(frame + 0x338) = 0x101c46a08;  /* 0x1009085f8 */
    *(uint64_t *)(frame + 0x328) = 0x101c41720;  /* 0x1009085fc */
    *(uint64_t *)(frame + 0x324) = 0x39d;  /* 0x10090860c */
    *(uint64_t *)(frame + 0x318) = 0x101c46a18;  /* 0x100908610 */
    *(uint64_t *)(frame + 0x308) = 0x101c46a28;  /* 0x10090861c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c41720;  /* 0x100908620 */
    *(uint64_t *)(frame + 0x2f4) = 0x3a1;  /* 0x100908628 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c46a38;  /* 0x10090863c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c46a48;  /* 0x100908640 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c41720;  /* 0x100908644 */
    *(uint64_t *)(frame + 0x2c4) = 0x3bd;  /* 0x10090864c */
    *(uint64_t *)(frame + 0x2b8) = 0x101c41720;  /* 0x100908650 */
    *(uint64_t *)(frame + 0x2b4) = 0x3a5;  /* 0x100908658 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x10090865c */
    *(uint64_t *)(frame + 0x2a4) = 0x3ad;  /* 0x100908664 */
    *(uint64_t *)(frame + 0x298) = 0x101c41720;  /* 0x100908668 */
    *(uint64_t *)(frame + 0x294) = 0x3a7;  /* 0x100908670 */
    *(uint64_t *)(frame + 0x288) = 0x101c46a58;  /* 0x100908684 */
    *(uint64_t *)(frame + 0x278) = 0x101c46a68;  /* 0x100908688 */
    *(uint64_t *)(frame + 0x268) = 0x101c41720;  /* 0x10090868c */
    *(uint64_t *)(frame + 0x264) = 0x3aa;  /* 0x10090869c */
    *(uint64_t *)(frame + 0x258) = 0x101c46a78;  /* 0x1009086a0 */
    *(uint64_t *)(frame + 0x248) = 0x101c46a88;  /* 0x1009086ac */
    *(uint64_t *)(frame + 0x238) = 0x101c41720;  /* 0x1009086b0 */
    *(uint64_t *)(frame + 0x234) = 0x3ad;  /* 0x1009086b4 */
    *(uint64_t *)(frame + 0x228) = 0x101c41720;  /* 0x1009086b8 */
    *(uint64_t *)(frame + 0x224) = 0x3bd;  /* 0x1009086bc */
    *(uint64_t *)(frame + 0x218) = 0x101c41720;  /* 0x1009086c0 */
    *(uint64_t *)(frame + 0x214) = 0x3af;  /* 0x1009086c8 */
    *(uint64_t *)(frame + 0x208) = 0x101c46a98;  /* 0x1009086d4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c46aa8;  /* 0x1009086e0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c41720;  /* 0x1009086e4 */
    *(uint64_t *)(frame + 0x1e4) = 0x3bc;  /* 0x1009086ec */
    *(uint64_t *)(frame + 0x1d8) = 0x101c41720;  /* 0x1009086f0 */
    *(uint64_t *)(frame + 0x1d4) = 0x3b3;  /* 0x1009086f8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c41720;  /* 0x1009086fc */
    *(uint64_t *)(frame + 0x1c4) = 0x3bb;  /* 0x100908704 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c41720;  /* 0x100908708 */
    *(uint64_t *)(frame + 0x1b4) = 0x3b5;  /* 0x100908710 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c46ab8;  /* 0x10090871c */
    *(uint64_t *)(frame + 0x198) = 0x101c46ac8;  /* 0x100908728 */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x10090872c */
    *(uint64_t *)(frame + 0x184) = 0x3b8;  /* 0x100908734 */
    *(uint64_t *)(frame + 0x178) = 0x101c46ad8;  /* 0x100908740 */
    *(uint64_t *)(frame + 0x168) = 0x101c46ae8;  /* 0x10090874c */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x100908750 */
    *(uint64_t *)(frame + 0x154) = 0x3bb;  /* 0x100908754 */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x100908758 */
    *(uint64_t *)(frame + 0x144) = 0x3bc;  /* 0x10090875c */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x100908760 */
    *(uint64_t *)(frame + 0x134) = 0x3bd;  /* 0x100908764 */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x100908768 */
    *(uint64_t *)(frame + 0x124) = 0x378;  /* 0x100908770 */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x100908774 */
    *(uint64_t *)(frame + 0x114) = 0x37b;  /* 0x10090877c */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x100908780 */
    *(uint64_t *)(frame + 0x104) = 0x37e;  /* 0x100908788 */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x10090878c */
    *(uint64_t *)(frame + 0xf4) = 0x383;  /* 0x100908794 */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x100908798 */
    *(uint64_t *)(frame + 0xe4) = 0x387;  /* 0x1009087a0 */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x1009087a4 */
    *(uint64_t *)(frame + 0xd4) = 0x38b;  /* 0x1009087ac */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x1009087b0 */
    *(uint64_t *)(frame + 0xc4) = 0x38f;  /* 0x1009087b8 */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x1009087bc */
    *(uint64_t *)(frame + 0xb4) = 0x395;  /* 0x1009087c4 */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x1009087c8 */
    *(uint64_t *)(frame + 0xa4) = 0x398;  /* 0x1009087d0 */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x1009087d4 */
    *(uint64_t *)(frame + 0x94) = 0x39b;  /* 0x1009087dc */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x1009087e0 */
    *(uint64_t *)(frame + 0x84) = 0x39e;  /* 0x1009087e8 */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x1009087ec */
    *(uint64_t *)(frame + 0x74) = 0x3a2;  /* 0x1009087f4 */
    *(uint64_t *)(frame + 0x68) = 0x101c41720;  /* 0x1009087f8 */
    *(uint64_t *)(frame + 0x64) = 0x3a8;  /* 0x100908800 */
    *(uint64_t *)(frame + 0x58) = 0x101c41720;  /* 0x100908804 */
    *(uint64_t *)(frame + 0x54) = 0x3ab;  /* 0x10090880c */
    *(uint64_t *)(frame + 0x48) = 0x101c41720;  /* 0x100908810 */
    *(uint64_t *)(frame + 0x44) = 0x3b0;  /* 0x100908818 */
    *(uint64_t *)(frame + 0x38) = 0x101c41720;  /* 0x10090881c */
    *(uint64_t *)(frame + 0x34) = 0x3b6;  /* 0x100908824 */
    *(uint64_t *)(frame + 0x28) = 0x101c41720;  /* 0x100908828 */
    *(uint64_t *)(frame + 0x24) = 0x3b9;  /* 0x100908830 */
    goto L_10090883c;  /* dispatch[0] */  /* 0x100908838 */
    _objc_retain(a0);  /* 0x100908850 */
    /* 0x100908884: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x1009088c4 */
    *(uint64_t *)(frame + 0x504) = ((0x2dde3968 | ~ (0x0 | ~ 0xe0b862ff)) > 0x3b871620 ? 1 : 0);  /* 0x1009088c8 */
    if (((0x2dde3968 | ~ (0x0 | ~ 0xe0b862ff)) > 0x3b871620 ) goto L_100908854;  /* 0x1009088d8 */
    goto L_1009088dc;  /* 0x1009088d8 */
    *(uint64_t *)(frame + 0x4e4) = 0x1;  /* 0x1009088e8 */
    goto *(0x800878650090890c);  /* unresolved indirect jump */  /* 0x1009088f8 */
    uint64_t t_8900 = (uint64_t)_objc_retain(a1);  /* 0x100908900 */
    _objc_retain(a2);  /* 0x100908908 */
    /* 0x100908928: umull x9, w8, w9 */
    /* 0x10090895c: umull x8, w8, w9 */
    uint64_t t_8978 = (uint64_t)_objc_retain(a1);  /* 0x100908978 */
    _objc_retain(a2);  /* 0x100908980 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x100908984 */
    goto L_100908998;  /* dispatch[1] */  /* 0x100908994 */
    *(uint64_t *)(frame + 0x4b4) = 0;  /* 0x1009089ac */
    uint64_t v15_89f4 = ((0x619573688933df6 & ~ 0x61957366a3d2fc4) | 0x9bfb02d8 & ~ (0x619573688933df6 & ~ 0x61957366a3d2fc4) ^ 0x9bfb02d8 > 0x5ea74cfb ? 1 : 0);  /* 0x1009089f4 */
    *(uint64_t *)(frame + 0x4a4) = v15_89f4;  /* 0x1009089f8 */
    goto *(dispatch_101c46928[v15_89f4]);  /* table 101c46928, 64 entries; first: 0x100908a0c, 0x1009089d0, 0x100908acc, 0x100908acc, 0x100908acc, 0x100908b1c ... */  /* 0x100908a08 */
    uint64_t t_8a18 = sub_1009009a4(0x1018dfa0c, 0x81, a2, a3, a4, a5);  /* 0x100908a18 */
    uint64_t t_8a20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8a18);  /* 0x100908a20 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = t_8a20;  /* 0x100908a28 */
    *(uint64_t *)(frame + 0x474) = ((0x8143464 | (0x11c1e3675 & ~ 0xabf4f56c)) > 0xf0e132e0 ? 1 : 0);  /* 0x100908ab0 */
    *(uint64_t *)(frame + 0x464) = 0x1;  /* 0x100908b08 */
    goto L_100908b1c;  /* dispatch[1] */  /* 0x100908b18 */
    uint64_t t_8b24 = sub_1009009a4(0x1018e028c, 0x91, a2, a3, a4, a5);  /* 0x100908b24 */
    uint64_t t_8b2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8b24);  /* 0x100908b2c */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = t_8b2c;  /* 0x100908b34 */
    *(uint64_t *)(frame + 0x444) = ((0x154385ff | ~ 0xabe26ceb + 0xabe26ceb) | 0x1 > 0x195bc558 ? 1 : 0);  /* 0x100908b98 */
    if (((0x154385ff | ~ 0xabe26ceb + 0xabe26ceb) | 0x1 > 0x195bc558 ) goto L_1009095bc;  /* 0x100908ba8 */
    goto L_1009095c0;  /* 0x100908ba8 */
    *(uint64_t *)(frame + 0x10) = t_8b2c;  /* 0x100908bac */
    goto L_1009092ac;  /* 0x100908bb4 */
L_100908bb8:;
    *(uint64_t *)(frame + 0x10) = t_8b2c;  /* 0x100908bb8 */
    uint64_t v10_8c28 = ((0x69374643 / 0x502b757f) | 0x1690f643 madd (0x69374643 / 0x502b757f) & 0x1690f643 + 0xd5ed4701 & ~ 0x184b896 >= 0xf6b1218a ? 1 : 0);  /* 0x100908c28 */
    *(uint64_t *)(frame + 0x2e4) = v10_8c28;  /* 0x100908c2c */
    /* 0x100908c58: umull x14, w14, w12 */
    uint64_t v15_8c70 = (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 & 0xad2f3845 | ~ (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 | ~ 0xad2f3845 & ~ 0xe8884fe3;  /* 0x100908c70 */
    uint64_t v16_8c74 = (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 & 0xad2f3845 | ~ (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 | ~ 0xad2f3845 | ~ 0xe8884fe3;  /* 0x100908c74 */
    uint64_t v16_8c80 = (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 & 0xad2f3845 | ~ (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 | ~ 0xad2f3845 & 0xe8884fe3;  /* 0x100908c80 */
    uint64_t v14_8c84 = (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 & 0xad2f3845 | ~ (0x3b878d43 / 0x74b87a2f) >> 0x5 >> 0x34 | ~ 0xad2f3845 | 0xe8884fe3;  /* 0x100908c84 */
    *(uint64_t *)(frame + 0x2d4) = ((v14_8c84 madd v16_8c80) < 0x703b906a ? 1 : 0);  /* 0x100908c94 */
    if (((v14_8c84 madd v16_8c80) < 0x703b906a ) goto L_100908ca8;  /* 0x100908ca4 */
    goto L_100908c48;  /* 0x100908ca4 */
L_100908ca8:;
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x100908cac */
    _objc_release(a1);  /* 0x100908cb4 */
    _objc_release(a0);  /* 0x100908cbc */
    __Unwind_Resume(t_8b2c, 0x91, a2);  /* 0x100908cc4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100908d00;  /* 0x100908cdc */
L_100908ce0:;
    return 0;  /* 0x100908cfc */
L_100908d00:;
    uint64_t t_8d00 = (uint64_t)___stack_chk_fail(0, 0x91, a2);  /* 0x100908d00 */
    _objc_release(a0);  /* 0x100908d08 */
    _objc_release(a0);  /* 0x100908d58 */
    *(uint64_t *)(frame + 0x304) = ((a1 + 0xdf0a847c) + 0x436e063f + (0xade90b8b / 0x593ca4d0) < 0x8f8ac14 ? 1 : 0);  /* 0x100908d5c */
    if (((a1 + 0xdf0a847c) + 0x436e063f + (0xade90b8b / 0x593ca4d0) < 0x8f8ac14 ) goto L_100908d04;  /* 0x100908d6c */
    goto L_100908cc8;  /* 0x100908d6c */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x100908d70 */
    /* 0x100908da8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a4) = 0x0;  /* 0x100908dd4 */
    goto L_100909640;  /* dispatch[0] */  /* 0x100908de4 */
    _objc_release(t_8b2c);  /* 0x100908dec */
    _objc_release(t_8a20);  /* 0x100908df4 */
    /* 0x100908e48: umull x8, w8, w9 */
    _objc_release(t_8b2c);  /* 0x100908e64 */
    _objc_release(t_8a20);  /* 0x100908e6c */
    *(uint64_t *)(frame + 0x404) = 0x1;  /* 0x100908e70 */
    goto L_100908e84;  /* dispatch[1] */  /* 0x100908e80 */
    /* 0x100908edc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x100908ef4 */
    *(uint64_t *)(frame + 0x3c4) = ((0x27a5b34f & ~ 0xe8b3600c - 0xf6bc8692) | 0x81d99f2b - 0xab7ae296 | 0x79473b3 > 0xbc9c5cfd ? 1 : 0);  /* 0x100908f40 */
    uint64_t v15_8f48 = dispatch_table_101c469a8[((0x27a5b34f & ~ 0xe8b3600c - 0xf6bc8692) | 0x81d99f2b - 0xab7ae296 | 0x79473b3 > 0xbc9c5cfd ? 1 : 0)];  /* 0x100908f48 */
    goto *(v15_8f48);  /* unresolved indirect jump */  /* 0x100908f50 */
    uint64_t t_8f64 = sub_1009009a4(0x1018e3cd6, 0x81, a2, a3, a4, a5);  /* 0x100908f64 */
    uint64_t t_8f6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8f64);  /* 0x100908f6c */
    uint64_t t_8f78 = sub_100900dec(0x1, 0x81, a2, a3, a4, a5);  /* 0x100908f78 */
    uint64_t t_8f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8f78);  /* 0x100908f80 */
    *(uint64_t *)(frame + 0x394) = 0;  /* 0x100908f98 */
    /* 0x100908fd8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x384) = ((0x1bf & ~ 0x82aafd42 - 0x82aafebc) != 0x16dfd457 ? 1 : 0);  /* 0x100908ff8 */
    if (((0x1bf & ~ 0x82aafd42 - 0x82aafebc) != 0x16dfd457 ) goto L_10090900c;  /* 0x100909008 */
    goto L_100908fbc;  /* 0x100909008 */
    uint64_t t_901c = sub_100a38a58(t_8f6c, t_8f80, t_8a20, 0x1, a4, a5);  /* 0x10090901c */
    *(uint64_t *)(frame + 0x374) = ((0x117b9256 & ~ 0x57e19a8e8bdb830) | (0x57e19a8e8bdb830 & ~ 0x117b9256) * 0x899c3377 & 0x323f5806 < 0x4cbe7f51 ? 1 : 0);  /* 0x100909094 */
    uint64_t v8_909c = dispatch_table_101c469d8[((0x117b9256 & ~ 0x57e19a8e8bdb830) | (0x57e19a8e8bdb830 & ~ 0x117b9256) * 0x899c3377 & 0x323f5806 < 0x4cbe7f51 ? 1 : 0)];  /* 0x10090909c */
    goto *(v8_909c);  /* unresolved indirect jump */  /* 0x1009090a4 */
    *(uint64_t *)(frame + 0x10) = t_901c;  /* 0x1009090a8 */
    goto L_10090962c;  /* 0x1009090ac */
L_1009090b0:;
    *(uint64_t *)(frame + 0x10) = t_901c;  /* 0x1009090b0 */
    *(uint64_t *)(frame + 0x204) = 0x0;  /* 0x1009090f8 */
    *(uint64_t *)(frame + 0x1f4) = ((0x2e632649 & ~ 0x3a98685d09015649 - 0x2e632649 + 0x3a98685d27627000) * 0x34dc9f45 > 0x6655bb62 ? 1 : 0);  /* 0x10090915c */
    uint64_t v14_9164 = dispatch_table_101c46aa8[((0x2e632649 & ~ 0x3a98685d09015649 - 0x2e632649 + 0x3a98685d27627000) * 0x34dc9f45 > 0x6655bb62 ? 1 : 0)];  /* 0x100909164 */
    goto *(v14_9164);  /* unresolved indirect jump */  /* 0x10090916c */
    _objc_release(t_8f80);  /* 0x100909174 */
    _objc_release(t_8f80);  /* 0x1009091d4 */
    *(uint64_t *)(frame + 0x274) = ((0x45ee67fc | ~ (0xf26f9492 | t_8a20) madd (0xf26f9492 & t_8a20)) & ~ 0x1a7273a0 > 0xca423d48 ? 1 : 0);  /* 0x1009091d8 */
    uint64_t v8_91e0 = dispatch_table_101c46a68[((0x45ee67fc | ~ (0xf26f9492 | t_8a20) madd (0xf26f9492 & t_8a20)) & ~ 0x1a7273a0 > 0xca423d48 ? 1 : 0)];  /* 0x1009091e0 */
    goto *(v8_91e0);  /* unresolved indirect jump */  /* 0x1009091e8 */
    *(uint64_t *)(frame + 0x254) = 0x1;  /* 0x10090924c */
    *(uint64_t *)(frame + 0x244) = ((0xc33061d6 & ~ 0xadc99e51) << 0x1 - 0x6ef9ff87 ^ 0xd1b02ccf | ~ 0xab8a1d69 < 0x56a0b72e ? 1 : 0);  /* 0x100909294 */
    uint64_t v14_929c = dispatch_table_101c46a88[((0xc33061d6 & ~ 0xadc99e51) << 0x1 - 0x6ef9ff87 ^ 0xd1b02ccf | ~ 0xab8a1d69 < 0x56a0b72e ? 1 : 0)];  /* 0x10090929c */
    goto *(v14_929c);  /* unresolved indirect jump */  /* 0x1009092a8 */
L_1009092ac:;
    _objc_release(t_8f6c);  /* 0x1009092b0 */
    goto L_100908ca8;  /* 0x1009092b4 */
L_1009092b8:;
    id r_92cc = [0 dictionaryWithObjects:t_8f6c forKeys:0x3d811b0c count:0x2];  /* 0x1009092cc */
    uint64_t t_92d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_92cc);  /* 0x1009092d4 */
    uint64_t v8_9338 = (0xd21f7546b63770 & ~ 0xd21f75f9558ffd) | 0x2d55e3d6 madd (0xd21f7546b63770 & ~ 0xd21f75f9558ffd) & 0x2d55e3d6 + 0x1ecfc078;  /* 0x100909338 */
    *(uint64_t *)(frame + 0x414) = (v8_9338 < 0xfaf4d84 ? 1 : 0);  /* 0x10090934c */
    if ((v8_9338 < 0xfaf4d84 ) goto L_100908de8;  /* 0x10090935c */
    goto L_100908df8;  /* 0x10090935c */
    *(uint64_t *)(frame + 0x10) = t_92d4;  /* 0x100909360 */
    *(uint64_t *)(frame + 0x284) = 0x1;  /* 0x1009093ac */
    goto L_100909170;  /* dispatch[1] */  /* 0x1009093bc */
    _objc_release(t_8f80);  /* 0x1009093c4 */
    /* 0x100909408: umull x8, w8, w9 */
    _objc_release(t_8f80);  /* 0x100909430 */
    *(uint64_t *)(frame + 0x364) = 0x1;  /* 0x100909434 */
    goto L_100909448;  /* dispatch[1] */  /* 0x100909444 */
    uint64_t v10_9484 = (0xc2e8a170 & ~ 0x83f36792) | (0x83f36792 & ~ 0xc2e8a170) ^ (0xc2e8a170 & ~ 0x87c1ecb2) | (0x87c1ecb2 & ~ 0xc2e8a170) ^ 0xe7df7000;  /* 0x100909484 */
    uint64_t v8_9488 = (0xc2e8a170 & ~ 0x83f36792) | (0x83f36792 & ~ 0xc2e8a170) ^ (0xc2e8a170 & ~ 0x87c1ecb2) | (0x87c1ecb2 & ~ 0xc2e8a170) & ~ 0xe7df7000;  /* 0x100909488 */
    *(uint64_t *)(frame + 0x344) = ((v8_9488 << 0x1) - v10_9484 - 0x485933a5 != 0x2774b326 ? 1 : 0);  /* 0x1009094b0 */
    if (((v8_9488 << 0x1) - v10_9484 - 0x485933a5 != 0x2774b326 ) goto L_1009094e8;  /* 0x1009094c4 */
    goto L_1009094c8;  /* 0x1009094c4 */
    _objc_release(t_8f6c);  /* 0x1009094cc */
    _objc_release(0xb103658e);  /* 0x1009094d4 */
    _objc_release(0x81c0c516);  /* 0x1009094dc */
    _objc_release(a1);  /* 0x1009094e4 */
    _objc_release(t_8f6c);  /* 0x100909528 */
    _objc_release(0xb103658e);  /* 0x100909530 */
    _objc_release(0x81c0c516);  /* 0x100909538 */
    _objc_release(a1);  /* 0x100909540 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x100909544 */
    goto L_100909558;  /* dispatch[0] */  /* 0x100909554 */
    *(uint64_t *)(frame + 0x314) = ((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ? 1 : 0);  /* 0x1009095a8 */
    if (((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ) goto L_100908d0c;  /* 0x1009095b8 */
    goto L_100908d04;  /* 0x1009095b8 */
    uint64_t v10_95d4 = 0xd7e378d3 & ~ (dispatch_table_101c46a18[((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ? 1 : 0)]);  /* 0x1009095d4 */
    uint64_t v11_95d8 = 0xd7e378d3 | ~ (dispatch_table_101c46a18[((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ? 1 : 0)]);  /* 0x1009095d8 */
    uint64_t v11_95e4 = 0xd7e378d3 & (dispatch_table_101c46a18[((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ? 1 : 0)]);  /* 0x1009095e4 */
    uint64_t v9_95e8 = 0xd7e378d3 | (dispatch_table_101c46a18[((0xefa1d571 / 0x4697e213) & 0x6f4608 | 0x7f90b8b7 ^ 0x52e79a83 < 0x7f7ec938 ? 1 : 0)]);  /* 0x1009095e8 */
    *(uint64_t *)(frame + 0x434) = ((v9_95e8 madd v11_95e4) + 0x7531ce38 > 0xca329bb6 ? 1 : 0);  /* 0x100909618 */
    if (((v9_95e8 madd v11_95e4) + 0x7531ce38 > 0xca329bb6 ) goto L_1009095bc;  /* 0x100909628 */
    goto L_1009092b8;  /* 0x100909628 */
L_10090962c:;
    _objc_release(t_8f6c);  /* 0x100909630 */
    goto L_1009092ac;  /* 0x100909634 */
L_100909638:;
    _objc_release(t_8f80);  /* 0x10090963c */
    uint64_t v8_9680 = (0x1a3a927c & ~ (0x4b1e4a09 | ~ 0x92d22ce7) & ~ (0x4b1e4a09 & ~ 0x92d22ce7) + 0x318202cb) | (0x4b1e4a09 | ~ 0x92d22ce7) & ~ (0x4b1e4a09 & ~ 0x92d22ce7) + 0x318202cb & ~ 0x1a3a927c;  /* 0x100909680 */
    uint64_t v8_9690 = (v8_9680 ^ (0x1a3a927c & ~ 0x81c0c516) | (0x81c0c516 & ~ 0x1a3a927c)) | ~ (0x4b1e4a09 | ~ 0x92d22ce7) & ~ (0x4b1e4a09 & ~ 0x92d22ce7) + 0x318202cb | ~ 0x81c0c516;  /* 0x100909690 */
    _objc_release(t_8f80);  /* 0x1009096b8 */
    *(uint64_t *)(frame + 0x194) = ((v8_9690 & ~ 0xfb2e1def) < 0x435bb802 ? 1 : 0);  /* 0x1009096bc */
    if (((v8_9690 & ~ 0xfb2e1def) < 0x435bb802 ) goto L_1009096d0;  /* 0x1009096cc */
    goto L_100909638;  /* 0x1009096cc */
    *(uint64_t *)(frame + 0x174) = ((0xac5dbdf1 & ~ 0x22bd78d37537dec) | (0x22bd78d37537dec & ~ 0xac5dbdf1) | 0x887d45db < 0x5b6d02bd ? 1 : 0);  /* 0x100909728 */
    *(uint64_t *)(frame + 0x164) = 0x1;  /* 0x100909780 */
    goto L_10090962c;  /* dispatch[1] */  /* 0x100909790 */
}

// ---- 0x100909794..0x10090a3cc (782 insns) ----
uint64_t sub_100909794(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x430];
    uint64_t t_9bfc;
    uint64_t t_9c08;
    uint64_t t_9c10;
    uint64_t v10_9ac8;
    uint64_t v11_9ac4;
    uint64_t v11_9ed0;
    uint64_t v12_a36c;
    uint64_t v12_a394;
    uint64_t v12_a3a4;
    uint64_t v13_a35c;
    uint64_t v14_a360;
    uint64_t v14_a368;
    uint64_t v16_a2b0;
    uint64_t v17_9f34;
    uint64_t v8_9bc8;
    uint64_t v8_9fc0;
    uint64_t v8_a0dc;
    uint64_t v8_a148;
    uint64_t v8_a1d8;
    uint64_t v9_9d60;
    uint64_t v9_9db4;
    uint64_t v9_a1cc;
L_100909794:;
    *(uint64_t *)(frame + 0x284) = 0x101c46af8;  /* 0x1009097c4 */
    /* 0x1009097e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x280) = ((0x8885732d & ~ 0x0) ^ 0x4026122e | 0x9a98edc0 != 0x4a857229 ? 1 : 0);  /* 0x100909824 */
    *(uint64_t *)(frame + 0x274) = 0x101c46b08;  /* 0x100909834 */
    *(uint64_t *)(frame + 0x264) = 0x101c41720;  /* 0x100909840 */
    *(uint64_t *)(frame + 0x260) = 0x3d1;  /* 0x100909848 */
    *(uint64_t *)(frame + 0x254) = 0x101c41720;  /* 0x10090984c */
    *(uint64_t *)(frame + 0x250) = 0x3d2;  /* 0x100909854 */
    *(uint64_t *)(frame + 0x244) = 0x101c46b18;  /* 0x100909860 */
    *(uint64_t *)(frame + 0x234) = 0x101c46b28;  /* 0x10090986c */
    *(uint64_t *)(frame + 0x224) = 0x101c46b38;  /* 0x100909878 */
    *(uint64_t *)(frame + 0x214) = 0x101c46b48;  /* 0x100909884 */
    *(uint64_t *)(frame + 0x204) = 0x101c41720;  /* 0x100909888 */
    *(uint64_t *)(frame + 0x200) = 0x3d8;  /* 0x100909890 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c46b58;  /* 0x10090989c */
    *(uint64_t *)(frame + 0x1e4) = 0x101c46b68;  /* 0x1009098a8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c41720;  /* 0x1009098ac */
    *(uint64_t *)(frame + 0x1d0) = 0x3db;  /* 0x1009098b4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c46b78;  /* 0x1009098c0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c46b88;  /* 0x1009098cc */
    *(uint64_t *)(frame + 0x1a4) = 0x101c46b98;  /* 0x1009098d8 */
    *(uint64_t *)(frame + 0x194) = 0x101c46ba8;  /* 0x1009098e4 */
    *(uint64_t *)(frame + 0x184) = 0x101c41720;  /* 0x1009098e8 */
    *(uint64_t *)(frame + 0x180) = 0x3e1;  /* 0x1009098f8 */
    *(uint64_t *)(frame + 0x174) = 0x101c46bb8;  /* 0x100909904 */
    *(uint64_t *)(frame + 0x164) = 0x101c46bc8;  /* 0x100909910 */
    *(uint64_t *)(frame + 0x154) = 0x101c41720;  /* 0x100909914 */
    *(uint64_t *)(frame + 0x150) = 0x3e4;  /* 0x10090991c */
    *(uint64_t *)(frame + 0x144) = 0x101c41720;  /* 0x100909920 */
    *(uint64_t *)(frame + 0x140) = 0x3e6;  /* 0x100909928 */
    *(uint64_t *)(frame + 0x134) = 0x101c41720;  /* 0x10090992c */
    *(uint64_t *)(frame + 0x130) = 0x3ee;  /* 0x100909934 */
    *(uint64_t *)(frame + 0x124) = 0x101c41720;  /* 0x100909938 */
    *(uint64_t *)(frame + 0x120) = 0x3e8;  /* 0x100909940 */
    *(uint64_t *)(frame + 0x114) = 0x101c46bd8;  /* 0x10090994c */
    *(uint64_t *)(frame + 0x104) = 0x101c46be8;  /* 0x100909958 */
    *(uint64_t *)(frame + 0xf4) = 0x101c41720;  /* 0x10090995c */
    *(uint64_t *)(frame + 0xf0) = 0x3eb;  /* 0x100909964 */
    *(uint64_t *)(frame + 0xe4) = 0x101c46bf8;  /* 0x100909970 */
    *(uint64_t *)(frame + 0xd4) = 0x101c46c08;  /* 0x10090997c */
    *(uint64_t *)(frame + 0xc4) = 0x101c41720;  /* 0x100909980 */
    *(uint64_t *)(frame + 0xc0) = 0x3ee;  /* 0x100909984 */
    *(uint64_t *)(frame + 0xb4) = 0x101c46c18;  /* 0x100909990 */
    *(uint64_t *)(frame + 0xa4) = 0x101c46c28;  /* 0x10090999c */
    *(uint64_t *)(frame + 0x94) = 0x101c41720;  /* 0x1009099a0 */
    *(uint64_t *)(frame + 0x90) = 0x3cf;  /* 0x1009099a8 */
    *(uint64_t *)(frame + 0x84) = 0x101c41720;  /* 0x1009099ac */
    *(uint64_t *)(frame + 0x80) = 0x3d3;  /* 0x1009099b4 */
    *(uint64_t *)(frame + 0x74) = 0x101c41720;  /* 0x1009099b8 */
    *(uint64_t *)(frame + 0x70) = 0x3d6;  /* 0x1009099c0 */
    *(uint64_t *)(frame + 0x64) = 0x101c41720;  /* 0x1009099c4 */
    *(uint64_t *)(frame + 0x60) = 0x3d9;  /* 0x1009099cc */
    *(uint64_t *)(frame + 0x54) = 0x101c41720;  /* 0x1009099d0 */
    *(uint64_t *)(frame + 0x50) = 0x3dc;  /* 0x1009099d8 */
    *(uint64_t *)(frame + 0x44) = 0x101c41720;  /* 0x1009099dc */
    *(uint64_t *)(frame + 0x40) = 0x3df;  /* 0x1009099e4 */
    *(uint64_t *)(frame + 0x34) = 0x101c41720;  /* 0x1009099e8 */
    *(uint64_t *)(frame + 0x30) = 0x3e2;  /* 0x1009099f0 */
    *(uint64_t *)(frame + 0x24) = 0x101c41720;  /* 0x1009099f4 */
    *(uint64_t *)(frame + 0x20) = 0x3e9;  /* 0x1009099fc */
    *(uint64_t *)(frame + 0x14) = 0x101c41720;  /* 0x100909a00 */
    *(uint64_t *)(frame + 0x10) = 0x3ec;  /* 0x100909a08 */
    *(uint64_t *)(frame + 0x4) = 0x101c41720;  /* 0x100909a0c */
    *(uint64_t *)(frame + 0x0) = 0x3ef;  /* 0x100909a14 */
    if (((0x8885732d & ~ 0x0) ^ 0x4026122e | 0x9a98edc0 != 0x4a857229 ) goto L_10090a180;  /* 0x100909a1c */
    goto L_10090a178;  /* 0x100909a1c */
    *(uint64_t *)(frame + 0x110) = ((0x214c2de4 / 0x9c49cd49) + 0xc836ea03 > 0x3ad16c68 ? 1 : 0);  /* 0x100909a64 */
    if (((0x214c2de4 / 0x9c49cd49) + 0xc836ea03 > 0x3ad16c68 ) goto L_10090a2e4;  /* 0x100909a74 */
    goto L_10090a2dc;  /* 0x100909a74 */
    uint64_t v11_9ac4 = (0xcba94632 & ~ 0x29f73de5) | (0x29f73de5 & ~ 0xcba94632) ^ (0xcba94632 & ~ 0x61e0a6a7) | (0x61e0a6a7 & ~ 0xcba94632) ^ 0xd115ca4b;  /* 0x100909ac4 */
    uint64_t v10_9ac8 = (0xcba94632 & ~ 0x29f73de5) | (0x29f73de5 & ~ 0xcba94632) ^ (0xcba94632 & ~ 0x61e0a6a7) | (0x61e0a6a7 & ~ 0xcba94632) & ~ v11_9ac4;  /* 0x100909ac8 */
    *(uint64_t *)(frame + 0xe0) = ((v10_9ac8 + 0x8a0d6fc4) - 0x38ba982f - 0x8a0d6fc4 == 0x1b0c2b6e ? 1 : 0);  /* 0x100909af8 */
    /* 0x100909b20: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100909b64 */
    goto L_100909b78;  /* dispatch[1] */  /* 0x100909b74 */
    goto L_100909c9c;  /* 0x100909b78 */
L_100909b7c:;
    _objc_release(a1);  /* 0x100909b80 */
    uint64_t v8_9bc8 = (0xf747646d & ~ 0x1ee81c9cc) | (0x1ee81c9cc & ~ 0xf747646d) ^ (0xf747646d & ~ 0x8ea23996) | (0x8ea23996 & ~ 0xf747646d) | ~ (0x1ee81c9cc | ~ 0x8ea23996);  /* 0x100909bc8 */
    _objc_release(a1);  /* 0x100909be0 */
    *(uint64_t *)(frame + 0xa0) = (v8_9bc8 == 0xdbe649d8 ? 1 : 0);  /* 0x100909be4 */
    if ((v8_9bc8 == 0xdbe649d8 ) goto L_100909b7c;  /* 0x100909bf4 */
    goto L_100909bf8;  /* 0x100909bf4 */
    uint64_t t_9bfc = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x100909bfc */
    uint64_t t_9c08 = sub_1009009a4((dispatch_table_101c46c28[(v8_9bc8 == 0xdbe649d8 ? 1 : 0)]) + 0xdbe649d8, 0x91, a2, a3, a4, a5);  /* 0x100909c08 */
    uint64_t t_9c10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9c08);  /* 0x100909c10 */
    *(uint64_t *)(frame + 0x220) = ((0x63868d5a77bdfbc9 & ~ 0x63868d5a07bd9bc1) != 0x216c17ef ? 1 : 0);  /* 0x100909c84 */
    if (((0x63868d5a77bdfbc9 & ~ 0x63868d5a07bd9bc1) != 0x216c17ef ) goto L_10090a348;  /* 0x100909c94 */
    goto L_10090a348;  /* 0x100909c94 */
L_100909c9c:;
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x100909d0c */
    goto L_100909b84;  /* dispatch[1] */  /* 0x100909d1c */
    uint64_t v9_9d60 = (0xe814bea0 & ~ 0xe02acd77) | (0xe02acd77 & ~ 0xe814bea0) ^ (0xe814bea0 & ~ 0xcbd77c94) | (0xcbd77c94 & ~ 0xe814bea0) | ~ (0xe02acd77 | ~ 0xcbd77c94);  /* 0x100909d60 */
    *(uint64_t *)(frame + 0x1f0) = ((v9_9d60 madd 0xe470676e) | 0x213c004d madd (v9_9d60 madd 0xe470676e) & 0x213c004d == 0x79b1b3ec ? 1 : 0);  /* 0x100909dac */
    uint64_t v9_9db4 = dispatch_table_101c46b58[((v9_9d60 madd 0xe470676e) | 0x213c004d madd (v9_9d60 madd 0xe470676e) & 0x213c004d == 0x79b1b3ec ? 1 : 0)];  /* 0x100909db4 */
    goto *(v9_9db4);  /* unresolved indirect jump */  /* 0x100909dc4 */
    /* 0x100909de8: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100909e04 */
    goto L_100909e68;  /* dispatch[0] */  /* 0x100909e14 */
    /* 0x100909e38: umull x9, w9, w12 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100909e54 */
    goto L_100909e68;  /* dispatch[0] */  /* 0x100909e64 */
    /* 0x100909ecc: umull x11, w11, w12 */
    uint64_t v11_9ed0 = (0xd5646aba & ~ 0xd1be4eb9) | (0xd1be4eb9 & ~ 0xd5646aba) ^ 0xd7429c49 | ~ (0xd1be4eb9 | ~ 0x226f6f3) ^ 0x5b83d3b6 >> 0x3e;  /* 0x100909ed0 */
    *(uint64_t *)(frame + 0x1c0) = (v11_9ed0 > 0xfb7ceecd ? 1 : 0);  /* 0x100909ee4 */
    uint64_t v17_9f34 = (0xd2e1b2d2 / 0x4b8203d7) ^ 0x52a6a2e0 & ~ 0xbc9af479 | ~ (0xd2e1b2d2 / 0x4b8203d7) ^ 0xad595d1f | 0xbc9af479 * 0xbadc6d6d;  /* 0x100909f34 */
    *(uint64_t *)(frame + 0x1b0) = (v17_9f34 > 0x6a5eb6ea ? 1 : 0);  /* 0x100909f40 */
    if ((v17_9f34 > 0x6a5eb6ea ) goto L_100909f10;  /* 0x100909f50 */
    goto L_100909f54;  /* 0x100909f50 */
    /* indirect call through *(uint64_t *)(a1 + 0x10) */  /* 0x100909f68 */
    uint64_t v8_9fc0 = (0xb0fdecc8 & ~ (0xaa5a4a97 / 0xeb002961) | 0x8cc06040 + 0xd3c8c997) | (0xaa5a4a97 / 0xeb002961) | 0x8cc06040 + 0xd3c8c997 & ~ 0xb0fdecc8;  /* 0x100909fc0 */
    *(uint64_t *)(frame + 0x1a0) = ((v8_9fc0 ^ 0xf7767886) < 0xa29c1c45 ? 1 : 0);  /* 0x100909fe0 */
    if (((v8_9fc0 ^ 0xf7767886) < 0xa29c1c45 ) goto L_10090a018;  /* 0x100909ff0 */
    goto L_10090a010;  /* 0x100909ff0 */
    return a1;  /* 0x10090a00c */
    _objc_release(0xf7f4f379);  /* 0x10090a014 */
    _objc_release(0xf7f4f379);  /* 0x10090a06c */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x10090a070 */
    goto L_10090a084;  /* dispatch[0] */  /* 0x10090a080 */
    uint64_t v8_a0dc = ((0x168dec8a & ~ 0x3053cc23) - 0x78232a3c + (0x168dec8a & ~ 0x3053cc23) - 0x78232a3c | 0xec0deb56 + 0x7ec58966 > 0x8956d9c6 ? 1 : 0);  /* 0x10090a0dc */
    *(uint64_t *)(frame + 0x400) = v8_a0dc;  /* 0x10090a0e0 */
    goto *(dispatch_101c46bb8[v8_a0dc]);  /* table 101c46bb8, 64 entries; first: 0x10090a0fc, 0x10090a0f4, 0x10090a0f4, 0x100909ff4, 0x10090a2dc, 0x10090a2e4 ... */  /* 0x10090a0f0 */
    _objc_release(a1);  /* 0x10090a0f8 */
    /* 0x10090a124: umull x8, w8, w9 */
    /* 0x10090a144: umull x8, w8, w9 */
    uint64_t v8_a148 = (0xd5440d6d | ~ 0x9cbf1e7d) >> 0x1 >> 0x3e ^ 0x83ed0a9c + (0xd5440d6d | ~ 0x9cbf1e7d) >> 0x1 >> 0x3e & 0x83ed0a9c >> 0x4 >> 0x35;  /* 0x10090a148 */
    _objc_release(a1);  /* 0x10090a160 */
    *(uint64_t *)(frame + 0x3f0) = (v8_a148 < 0xd6e2c144 ? 1 : 0);  /* 0x10090a164 */
    if ((v8_a148 < 0xd6e2c144 ) goto L_100909ff4;  /* 0x10090a174 */
    goto L_10090a0f4;  /* 0x10090a174 */
    _objc_retain(a1);  /* 0x10090a17c */
    /* 0x10090a1a8: umull x9, w8, w9 */
    uint64_t v9_a1cc = (0x83ed0a9c | (0xff4e785e / 0xc82b31d9) ^ 0x4f63a116 - 0x0 + 0x0) * (0xff4e785e / 0xc82b31d9) ^ 0x4f63a116 - 0x0 + 0x0 >> 0x1f & ~ 0x83ed0a9c;  /* 0x10090a1cc */
    uint64_t v8_a1d8 = (0x83ed0a9c | (0xff4e785e / 0xc82b31d9) ^ 0x4f63a116 - 0x0 + 0x0) madd (0x83ed0a9c & (0xff4e785e / 0xc82b31d9) ^ 0x4f63a116 - 0x0 + 0x0);  /* 0x10090a1d8 */
    _objc_retain(a1);  /* 0x10090a1f0 */
    *(uint64_t *)(frame + 0x270) = (v8_a1d8 != 0x70ee88ee ? 1 : 0);  /* 0x10090a1f4 */
    if ((v8_a1d8 != 0x70ee88ee ) goto L_10090a208;  /* 0x10090a204 */
    goto L_10090a178;  /* 0x10090a204 */
    /* 0x10090a250: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x240) = ((0x5337cd6e | ~ 0xe1290e1b) >> 0x3e | 0x6d2e7398 + 0xda749064 > 0x1358f0ea ? 1 : 0);  /* 0x10090a280 */
    uint64_t v16_a2b0 = (0x2f2dc392 / 0xaf3a92d6) | 0x801de128 + (0x2f2dc392 / 0xaf3a92d6) | 0x801de128 ^ 0x418e3d70 - (0x2f2dc392 / 0xaf3a92d6) | 0x801de128 & ~ 0x418e3d70;  /* 0x10090a2b0 */
    *(uint64_t *)(frame + 0x230) = ((v16_a2b0 | 0x178aac07) & ~ (v16_a2b0 ^ 0x178aac07) < 0xa13693fb ? 1 : 0);  /* 0x10090a2c8 */
    if (((v16_a2b0 | 0x178aac07) & ~ (v16_a2b0 ^ 0x178aac07) < 0xa13693fb ) goto L_100909c00;  /* 0x10090a2d8 */
    goto L_10090a294;  /* 0x10090a2d8 */
    _objc_release(0x83ed0a9c);  /* 0x10090a2e0 */
    /* 0x10090a300: umull x8, w8, w9 */
    _objc_release(0x83ed0a9c);  /* 0x10090a330 */
    *(uint64_t *)(frame + 0x390) = ((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ? 1 : 0);  /* 0x10090a334 */
    if (((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ) goto L_10090a2dc;  /* 0x10090a344 */
    goto L_100909a78;  /* 0x10090a344 */
    uint64_t v13_a35c = (dispatch_table_101c46be8[((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ? 1 : 0)]) & ~ 0x74286807a3aab070;  /* 0x10090a35c */
    uint64_t v14_a360 = 0x74286807a3aab070 & ~ (dispatch_table_101c46be8[((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ? 1 : 0)]);  /* 0x10090a360 */
    uint64_t v14_a368 = 0x74286807a3aab070 & (dispatch_table_101c46be8[((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ? 1 : 0)]);  /* 0x10090a368 */
    uint64_t v12_a36c = 0x74286807a3aab070 | (dispatch_table_101c46be8[((0x0 & ~ 0x6796d565) << 0x1 - 0x6796d565 - 0x94963e23 > 0x7ca32132 ? 1 : 0)]);  /* 0x10090a36c */
    uint64_t v12_a394 = (0x418e3d70 & ~ (v12_a36c madd v14_a368) + 0x7ca32132 - (0x7ca32132 & (v12_a36c madd v14_a368))) | (v12_a36c madd v14_a368) + 0x7ca32132 - (0x7ca32132 & (v12_a36c madd v14_a368)) & ~ 0x418e3d70;  /* 0x10090a394 */
    uint64_t v12_a3a4 = (v12_a394 ^ (0x418e3d70 & ~ 0x801de128) | (0x801de128 & ~ 0x418e3d70)) | ~ (v12_a36c madd v14_a368) + 0x7ca32132 - (0x7ca32132 & (v12_a36c madd v14_a368)) | ~ 0x801de128;  /* 0x10090a3a4 */
    *(uint64_t *)(frame + 0x210) = (v12_a3a4 == 0x5c76d9d8 ? 1 : 0);  /* 0x10090a3b8 */
    if ((v12_a3a4 == 0x5c76d9d8 ) goto L_10090a348;  /* 0x10090a3c8 */
    goto L_100909d20;  /* 0x10090a3c8 */
}

// ---- 0x10090a3cc..0x10090cf90 (2801 insns) ----
uint64_t sub_10090a3cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb30];
    uint64_t r_ad50;
    uint64_t r_ae9c;
    uint64_t r_b04c;
    uint64_t r_ba28;
    uint64_t r_bd3c;
    uint64_t t_ac88;
    uint64_t t_ac90;
    uint64_t t_ac98;
    uint64_t t_ad10;
    uint64_t t_ad18;
    uint64_t t_ad20;
    uint64_t t_b2f4;
    uint64_t t_b2fc;
    uint64_t t_ba30;
    uint64_t t_bd44;
    uint64_t t_bf30;
    uint64_t t_c2f4;
    uint64_t t_c2fc;
    uint64_t t_c674;
    uint64_t t_c67c;
    uint64_t t_c9d0;
    uint64_t t_c9dc;
    uint64_t t_c9e4;
    uint64_t t_cdb8;
    uint64_t t_cdc0;
    uint64_t v0_c9d4;
    uint64_t v10_b09c;
    uint64_t v10_b0e8;
    uint64_t v10_b938;
    uint64_t v10_b974;
    uint64_t v10_c18c;
    uint64_t v10_c734;
    uint64_t v10_cb5c;
    uint64_t v10_ceec;
    uint64_t v11_ada8;
    uint64_t v11_addc;
    uint64_t v11_b268;
    uint64_t v11_c434;
    uint64_t v11_c71c;
    uint64_t v11_ce90;
    uint64_t v11_cf40;
    uint64_t v11_cf68;
    uint64_t v12_bd14;
    uint64_t v12_ce84;
    uint64_t v14_ae4c;
    uint64_t v14_ae50;
    uint64_t v14_b12c;
    uint64_t v14_c3c8;
    uint64_t v15_c878;
    uint64_t v8_ac64;
    uint64_t v8_b57c;
    uint64_t v8_b698;
    uint64_t v8_b708;
    uint64_t v8_b8a8;
    uint64_t v8_b944;
    uint64_t v8_b980;
    uint64_t v8_baa8;
    uint64_t v8_c8f0;
    uint64_t v8_c95c;
    uint64_t v9_af34;
    uint64_t v9_bb84;
    uint64_t v9_c25c;
    uint64_t v9_ca8c;
L_10090a3cc:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x10090a3f4 */
    *(uint64_t *)(frame + 0x48) = a3;  /* 0x10090a3f4 */
    *(uint64_t *)(frame + 0xb10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10090a404 */
    *(uint64_t *)(frame + 0xaf8) = 0x101c41720;  /* 0x10090a414 */
    *(uint64_t *)(frame + 0xaf4) = 0x3fb;  /* 0x10090a41c */
    *(uint64_t *)(frame + 0xae8) = 0x101c46c38;  /* 0x10090a430 */
    *(uint64_t *)(frame + 0xad8) = 0x101c46c48;  /* 0x10090a434 */
    *(uint64_t *)(frame + 0xac8) = 0x101c41720;  /* 0x10090a438 */
    *(uint64_t *)(frame + 0xac4) = 0x3fe;  /* 0x10090a440 */
    *(uint64_t *)(frame + 0xab8) = 0x101c41720;  /* 0x10090a444 */
    *(uint64_t *)(frame + 0xab4) = 0x400;  /* 0x10090a44c */
    *(uint64_t *)(frame + 0xaa8) = 0x101c46c58;  /* 0x10090a460 */
    *(uint64_t *)(frame + 0xa98) = 0x101c46c68;  /* 0x10090a464 */
    *(uint64_t *)(frame + 0xa88) = 0x101c46c78;  /* 0x10090a478 */
    *(uint64_t *)(frame + 0xa78) = 0x101c46c88;  /* 0x10090a47c */
    *(uint64_t *)(frame + 0xa68) = 0x101c46c98;  /* 0x10090a488 */
    *(uint64_t *)(frame + 0xa58) = 0x101c41720;  /* 0x10090a48c */
    *(uint64_t *)(frame + 0xa54) = 0x407;  /* 0x10090a494 */
    *(uint64_t *)(frame + 0xa48) = 0x101c46ca8;  /* 0x10090a4a8 */
    *(uint64_t *)(frame + 0xa38) = 0x101c46cb8;  /* 0x10090a4ac */
    *(uint64_t *)(frame + 0xa28) = 0x101c46cc8;  /* 0x10090a4b8 */
    *(uint64_t *)(frame + 0xa18) = 0x101c41720;  /* 0x10090a4bc */
    *(uint64_t *)(frame + 0xa14) = 0x40c;  /* 0x10090a4c4 */
    *(uint64_t *)(frame + 0xa08) = 0x101c46cd8;  /* 0x10090a4d8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c46ce8;  /* 0x10090a4dc */
    *(uint64_t *)(frame + 0x9e8) = 0x101c46cf8;  /* 0x10090a4e8 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c41720;  /* 0x10090a4ec */
    *(uint64_t *)(frame + 0x9d4) = 0x410;  /* 0x10090a4f4 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c46d08;  /* 0x10090a508 */
    *(uint64_t *)(frame + 0x9b8) = 0x101c46d18;  /* 0x10090a50c */
    *(uint64_t *)(frame + 0x9a8) = 0x101c46d28;  /* 0x10090a520 */
    *(uint64_t *)(frame + 0x998) = 0x101c46d38;  /* 0x10090a524 */
    *(uint64_t *)(frame + 0x988) = 0x101c41720;  /* 0x10090a528 */
    *(uint64_t *)(frame + 0x984) = 0x416;  /* 0x10090a530 */
    *(uint64_t *)(frame + 0x978) = 0x101c41720;  /* 0x10090a534 */
    *(uint64_t *)(frame + 0x974) = 0x417;  /* 0x10090a53c */
    *(uint64_t *)(frame + 0x968) = 0x101c46d48;  /* 0x10090a550 */
    *(uint64_t *)(frame + 0x958) = 0x101c46d58;  /* 0x10090a554 */
    *(uint64_t *)(frame + 0x948) = 0x101c46d68;  /* 0x10090a568 */
    *(uint64_t *)(frame + 0x938) = 0x101c46d78;  /* 0x10090a56c */
    *(uint64_t *)(frame + 0x928) = 0x101c41720;  /* 0x10090a570 */
    *(uint64_t *)(frame + 0x924) = 0x41d;  /* 0x10090a578 */
    *(uint64_t *)(frame + 0x918) = 0x101c41720;  /* 0x10090a57c */
    *(uint64_t *)(frame + 0x914) = 0x464;  /* 0x10090a584 */
    *(uint64_t *)(frame + 0x908) = 0x101c41720;  /* 0x10090a588 */
    *(uint64_t *)(frame + 0x904) = 0x41f;  /* 0x10090a598 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c46d88;  /* 0x10090a59c */
    *(uint64_t *)(frame + 0x8e8) = 0x101c46d98;  /* 0x10090a5a8 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c41720;  /* 0x10090a5ac */
    *(uint64_t *)(frame + 0x8d4) = 0x489;  /* 0x10090a5b4 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c41720;  /* 0x10090a5b8 */
    *(uint64_t *)(frame + 0x8c4) = 0x423;  /* 0x10090a5c8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c46da8;  /* 0x10090a5cc */
    *(uint64_t *)(frame + 0x8a8) = 0x101c46db8;  /* 0x10090a5d8 */
    *(uint64_t *)(frame + 0x898) = 0x101c41720;  /* 0x10090a5dc */
    *(uint64_t *)(frame + 0x894) = 0x426;  /* 0x10090a5e4 */
    *(uint64_t *)(frame + 0x888) = 0x101c46dc8;  /* 0x10090a5f8 */
    *(uint64_t *)(frame + 0x878) = 0x101c46dd8;  /* 0x10090a5fc */
    *(uint64_t *)(frame + 0x868) = 0x101c41720;  /* 0x10090a600 */
    *(uint64_t *)(frame + 0x864) = 0x489;  /* 0x10090a604 */
    *(uint64_t *)(frame + 0x858) = 0x101c46de8;  /* 0x10090a610 */
    *(uint64_t *)(frame + 0x848) = 0x101c46df8;  /* 0x10090a61c */
    *(uint64_t *)(frame + 0x838) = 0x101c41720;  /* 0x10090a620 */
    *(uint64_t *)(frame + 0x834) = 0x42c;  /* 0x10090a628 */
    *(uint64_t *)(frame + 0x828) = 0x101c46e08;  /* 0x10090a634 */
    *(uint64_t *)(frame + 0x818) = 0x101c46e18;  /* 0x10090a640 */
    *(uint64_t *)(frame + 0x808) = 0x101c41720;  /* 0x10090a644 */
    *(uint64_t *)(frame + 0x804) = 0x430;  /* 0x10090a64c */
    *(uint64_t *)(frame + 0x7f8) = 0x101c46e28;  /* 0x10090a658 */
    *(uint64_t *)(frame + 0x7e8) = 0x101c46e38;  /* 0x10090a664 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c41720;  /* 0x10090a668 */
    *(uint64_t *)(frame + 0x7d4) = 0x433;  /* 0x10090a670 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c46e48;  /* 0x10090a67c */
    *(uint64_t *)(frame + 0x7b8) = 0x101c46e58;  /* 0x10090a688 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c46e68;  /* 0x10090a694 */
    *(uint64_t *)(frame + 0x798) = 0x101c46e78;  /* 0x10090a6a0 */
    *(uint64_t *)(frame + 0x788) = 0x101c41720;  /* 0x10090a6a4 */
    *(uint64_t *)(frame + 0x784) = 0x439;  /* 0x10090a6ac */
    *(uint64_t *)(frame + 0x778) = 0x101c46e88;  /* 0x10090a6b8 */
    *(uint64_t *)(frame + 0x768) = 0x101c46e98;  /* 0x10090a6c4 */
    *(uint64_t *)(frame + 0x758) = 0x101c41720;  /* 0x10090a6c8 */
    *(uint64_t *)(frame + 0x754) = 0x43c;  /* 0x10090a6d0 */
    *(uint64_t *)(frame + 0x748) = 0x101c41720;  /* 0x10090a6d4 */
    *(uint64_t *)(frame + 0x744) = 0x43e;  /* 0x10090a6dc */
    *(uint64_t *)(frame + 0x738) = 0x101c46ea8;  /* 0x10090a6e8 */
    *(uint64_t *)(frame + 0x728) = 0x101c46eb8;  /* 0x10090a6f4 */
    *(uint64_t *)(frame + 0x718) = 0x101c41720;  /* 0x10090a6f8 */
    *(uint64_t *)(frame + 0x714) = 0x441;  /* 0x10090a700 */
    *(uint64_t *)(frame + 0x708) = 0x101c46ec8;  /* 0x10090a70c */
    *(uint64_t *)(frame + 0x6f8) = 0x101c46ed8;  /* 0x10090a718 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c41720;  /* 0x10090a71c */
    *(uint64_t *)(frame + 0x6e4) = 0x445;  /* 0x10090a724 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c46ee8;  /* 0x10090a730 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c46ef8;  /* 0x10090a73c */
    *(uint64_t *)(frame + 0x6b8) = 0x101c41720;  /* 0x10090a740 */
    *(uint64_t *)(frame + 0x6b4) = 0x448;  /* 0x10090a748 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c46f08;  /* 0x10090a754 */
    *(uint64_t *)(frame + 0x698) = 0x101c46f18;  /* 0x10090a760 */
    *(uint64_t *)(frame + 0x688) = 0x101c46f28;  /* 0x10090a76c */
    *(uint64_t *)(frame + 0x678) = 0x101c46f38;  /* 0x10090a778 */
    *(uint64_t *)(frame + 0x668) = 0x101c41720;  /* 0x10090a77c */
    *(uint64_t *)(frame + 0x664) = 0x44e;  /* 0x10090a784 */
    *(uint64_t *)(frame + 0x658) = 0x101c46f48;  /* 0x10090a790 */
    *(uint64_t *)(frame + 0x648) = 0x101c46f58;  /* 0x10090a79c */
    *(uint64_t *)(frame + 0x638) = 0x101c41720;  /* 0x10090a7a0 */
    *(uint64_t *)(frame + 0x634) = 0x451;  /* 0x10090a7a8 */
    *(uint64_t *)(frame + 0x628) = 0x101c46f68;  /* 0x10090a7b4 */
    *(uint64_t *)(frame + 0x618) = 0x101c46f78;  /* 0x10090a7c0 */
    *(uint64_t *)(frame + 0x608) = 0x101c41720;  /* 0x10090a7c4 */
    *(uint64_t *)(frame + 0x604) = 0x455;  /* 0x10090a7cc */
    *(uint64_t *)(frame + 0x5f8) = 0x101c46f88;  /* 0x10090a7d8 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c46f98;  /* 0x10090a7e4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c41720;  /* 0x10090a7e8 */
    *(uint64_t *)(frame + 0x5d4) = 0x458;  /* 0x10090a7f0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c46fa8;  /* 0x10090a7fc */
    *(uint64_t *)(frame + 0x5b8) = 0x101c46fb8;  /* 0x10090a808 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c46fc8;  /* 0x10090a814 */
    *(uint64_t *)(frame + 0x598) = 0x101c46fd8;  /* 0x10090a820 */
    *(uint64_t *)(frame + 0x588) = 0x101c41720;  /* 0x10090a824 */
    *(uint64_t *)(frame + 0x584) = 0x45e;  /* 0x10090a82c */
    *(uint64_t *)(frame + 0x578) = 0x101c46fe8;  /* 0x10090a838 */
    *(uint64_t *)(frame + 0x568) = 0x101c46ff8;  /* 0x10090a844 */
    *(uint64_t *)(frame + 0x558) = 0x101c41720;  /* 0x10090a848 */
    *(uint64_t *)(frame + 0x554) = 0x461;  /* 0x10090a850 */
    *(uint64_t *)(frame + 0x548) = 0x101c47008;  /* 0x10090a85c */
    *(uint64_t *)(frame + 0x538) = 0x101c47018;  /* 0x10090a868 */
    *(uint64_t *)(frame + 0x528) = 0x101c41720;  /* 0x10090a86c */
    *(uint64_t *)(frame + 0x524) = 0x464;  /* 0x10090a870 */
    *(uint64_t *)(frame + 0x518) = 0x101c41720;  /* 0x10090a874 */
    *(uint64_t *)(frame + 0x514) = 0x465;  /* 0x10090a87c */
    *(uint64_t *)(frame + 0x508) = 0x101c47028;  /* 0x10090a888 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c47038;  /* 0x10090a894 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c41720;  /* 0x10090a898 */
    *(uint64_t *)(frame + 0x4e4) = 0x468;  /* 0x10090a8a0 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c41720;  /* 0x10090a8a4 */
    *(uint64_t *)(frame + 0x4d4) = 0x46a;  /* 0x10090a8ac */
    *(uint64_t *)(frame + 0x4c8) = 0x101c47048;  /* 0x10090a8b8 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c47058;  /* 0x10090a8c4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c41720;  /* 0x10090a8c8 */
    *(uint64_t *)(frame + 0x4a4) = 0x486;  /* 0x10090a8d0 */
    *(uint64_t *)(frame + 0x498) = 0x101c41720;  /* 0x10090a8d4 */
    *(uint64_t *)(frame + 0x494) = 0x46e;  /* 0x10090a8dc */
    *(uint64_t *)(frame + 0x488) = 0x101c41720;  /* 0x10090a8e0 */
    *(uint64_t *)(frame + 0x484) = 0x483;  /* 0x10090a8e8 */
    *(uint64_t *)(frame + 0x478) = 0x101c41720;  /* 0x10090a8ec */
    *(uint64_t *)(frame + 0x474) = 0x470;  /* 0x10090a8f4 */
    *(uint64_t *)(frame + 0x468) = 0x101c41720;  /* 0x10090a8f8 */
    *(uint64_t *)(frame + 0x464) = 0x480;  /* 0x10090a900 */
    *(uint64_t *)(frame + 0x458) = 0x101c41720;  /* 0x10090a904 */
    *(uint64_t *)(frame + 0x454) = 0x472;  /* 0x10090a90c */
    *(uint64_t *)(frame + 0x448) = 0x101c47068;  /* 0x10090a918 */
    *(uint64_t *)(frame + 0x438) = 0x101c47078;  /* 0x10090a924 */
    *(uint64_t *)(frame + 0x428) = 0x101c41720;  /* 0x10090a928 */
    *(uint64_t *)(frame + 0x424) = 0x47d;  /* 0x10090a930 */
    *(uint64_t *)(frame + 0x418) = 0x101c41720;  /* 0x10090a934 */
    *(uint64_t *)(frame + 0x414) = 0x476;  /* 0x10090a93c */
    *(uint64_t *)(frame + 0x408) = 0x101c41720;  /* 0x10090a940 */
    *(uint64_t *)(frame + 0x404) = 0x47c;  /* 0x10090a948 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c41720;  /* 0x10090a94c */
    *(uint64_t *)(frame + 0x3f4) = 0x478;  /* 0x10090a954 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c41720;  /* 0x10090a958 */
    *(uint64_t *)(frame + 0x3e4) = 0x479;  /* 0x10090a960 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c47088;  /* 0x10090a96c */
    *(uint64_t *)(frame + 0x3c8) = 0x101c47098;  /* 0x10090a978 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c41720;  /* 0x10090a97c */
    *(uint64_t *)(frame + 0x3b4) = 0x47c;  /* 0x10090a980 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c41720;  /* 0x10090a984 */
    *(uint64_t *)(frame + 0x3a4) = 0x47d;  /* 0x10090a988 */
    *(uint64_t *)(frame + 0x398) = 0x101c470a8;  /* 0x10090a994 */
    *(uint64_t *)(frame + 0x388) = 0x101c470b8;  /* 0x10090a9a0 */
    *(uint64_t *)(frame + 0x378) = 0x101c41720;  /* 0x10090a9a4 */
    *(uint64_t *)(frame + 0x374) = 0x480;  /* 0x10090a9a8 */
    *(uint64_t *)(frame + 0x368) = 0x101c470c8;  /* 0x10090a9b4 */
    *(uint64_t *)(frame + 0x358) = 0x101c470d8;  /* 0x10090a9c0 */
    *(uint64_t *)(frame + 0x348) = 0x101c41720;  /* 0x10090a9c4 */
    *(uint64_t *)(frame + 0x344) = 0x483;  /* 0x10090a9d0 */
    *(uint64_t *)(frame + 0x338) = 0x101c470e8;  /* 0x10090a9d4 */
    *(uint64_t *)(frame + 0x328) = 0x101c470f8;  /* 0x10090a9e0 */
    *(uint64_t *)(frame + 0x318) = 0x101c41720;  /* 0x10090a9e4 */
    *(uint64_t *)(frame + 0x314) = 0x486;  /* 0x10090a9e8 */
    *(uint64_t *)(frame + 0x308) = 0x101c47108;  /* 0x10090a9f4 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c47118;  /* 0x10090aa00 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c41720;  /* 0x10090aa04 */
    *(uint64_t *)(frame + 0x2e4) = 0x489;  /* 0x10090aa08 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c47128;  /* 0x10090aa14 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c47138;  /* 0x10090aa20 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c41720;  /* 0x10090aa24 */
    *(uint64_t *)(frame + 0x2b4) = 0x3fc;  /* 0x10090aa2c */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x10090aa30 */
    *(uint64_t *)(frame + 0x2a4) = 0x401;  /* 0x10090aa38 */
    *(uint64_t *)(frame + 0x298) = 0x101c41720;  /* 0x10090aa3c */
    *(uint64_t *)(frame + 0x294) = 0x405;  /* 0x10090aa44 */
    *(uint64_t *)(frame + 0x288) = 0x101c41720;  /* 0x10090aa48 */
    *(uint64_t *)(frame + 0x284) = 0x409;  /* 0x10090aa50 */
    *(uint64_t *)(frame + 0x278) = 0x101c41720;  /* 0x10090aa54 */
    *(uint64_t *)(frame + 0x274) = 0x40d;  /* 0x10090aa5c */
    *(uint64_t *)(frame + 0x268) = 0x101c41720;  /* 0x10090aa60 */
    *(uint64_t *)(frame + 0x264) = 0x411;  /* 0x10090aa68 */
    *(uint64_t *)(frame + 0x258) = 0x101c41720;  /* 0x10090aa6c */
    *(uint64_t *)(frame + 0x254) = 0x414;  /* 0x10090aa74 */
    *(uint64_t *)(frame + 0x248) = 0x101c41720;  /* 0x10090aa78 */
    *(uint64_t *)(frame + 0x244) = 0x418;  /* 0x10090aa80 */
    *(uint64_t *)(frame + 0x238) = 0x101c41720;  /* 0x10090aa84 */
    *(uint64_t *)(frame + 0x234) = 0x41b;  /* 0x10090aa8c */
    *(uint64_t *)(frame + 0x228) = 0x101c41720;  /* 0x10090aa90 */
    *(uint64_t *)(frame + 0x224) = 0x420;  /* 0x10090aa98 */
    *(uint64_t *)(frame + 0x218) = 0x101c41720;  /* 0x10090aa9c */
    *(uint64_t *)(frame + 0x214) = 0x424;  /* 0x10090aaa4 */
    *(uint64_t *)(frame + 0x208) = 0x101c41720;  /* 0x10090aaa8 */
    *(uint64_t *)(frame + 0x204) = 0x427;  /* 0x10090aab0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c41720;  /* 0x10090aab4 */
    *(uint64_t *)(frame + 0x1f4) = 0x42a;  /* 0x10090aabc */
    *(uint64_t *)(frame + 0x1e8) = 0x101c41720;  /* 0x10090aac0 */
    *(uint64_t *)(frame + 0x1e4) = 0x42d;  /* 0x10090aac8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c41720;  /* 0x10090aacc */
    *(uint64_t *)(frame + 0x1d4) = 0x431;  /* 0x10090aad4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c41720;  /* 0x10090aad8 */
    *(uint64_t *)(frame + 0x1c4) = 0x434;  /* 0x10090aae0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c41720;  /* 0x10090aae4 */
    *(uint64_t *)(frame + 0x1b4) = 0x437;  /* 0x10090aaec */
    *(uint64_t *)(frame + 0x1a8) = 0x101c41720;  /* 0x10090aaf0 */
    *(uint64_t *)(frame + 0x1a4) = 0x43a;  /* 0x10090aaf8 */
    *(uint64_t *)(frame + 0x198) = 0x101c41720;  /* 0x10090aafc */
    *(uint64_t *)(frame + 0x194) = 0x43f;  /* 0x10090ab04 */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x10090ab08 */
    *(uint64_t *)(frame + 0x184) = 0x442;  /* 0x10090ab10 */
    *(uint64_t *)(frame + 0x178) = 0x101c41720;  /* 0x10090ab14 */
    *(uint64_t *)(frame + 0x174) = 0x446;  /* 0x10090ab1c */
    *(uint64_t *)(frame + 0x168) = 0x101c41720;  /* 0x10090ab20 */
    *(uint64_t *)(frame + 0x164) = 0x449;  /* 0x10090ab28 */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x10090ab2c */
    *(uint64_t *)(frame + 0x154) = 0x44c;  /* 0x10090ab34 */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x10090ab38 */
    *(uint64_t *)(frame + 0x144) = 0x44f;  /* 0x10090ab40 */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x10090ab44 */
    *(uint64_t *)(frame + 0x134) = 0x453;  /* 0x10090ab4c */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x10090ab50 */
    *(uint64_t *)(frame + 0x124) = 0x456;  /* 0x10090ab58 */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x10090ab5c */
    *(uint64_t *)(frame + 0x114) = 0x459;  /* 0x10090ab64 */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x10090ab68 */
    *(uint64_t *)(frame + 0x104) = 0x45c;  /* 0x10090ab70 */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x10090ab74 */
    *(uint64_t *)(frame + 0xf4) = 0x45f;  /* 0x10090ab7c */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x10090ab80 */
    *(uint64_t *)(frame + 0xe4) = 0x462;  /* 0x10090ab88 */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x10090ab8c */
    *(uint64_t *)(frame + 0xd4) = 0x466;  /* 0x10090ab94 */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x10090ab98 */
    *(uint64_t *)(frame + 0xc4) = 0x46b;  /* 0x10090aba0 */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x10090aba4 */
    *(uint64_t *)(frame + 0xb4) = 0x473;  /* 0x10090abac */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x10090abb0 */
    *(uint64_t *)(frame + 0xa4) = 0x47a;  /* 0x10090abb8 */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x10090abbc */
    *(uint64_t *)(frame + 0x94) = 0x47e;  /* 0x10090abc4 */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x10090abc8 */
    *(uint64_t *)(frame + 0x84) = 0x481;  /* 0x10090abd0 */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x10090abd4 */
    *(uint64_t *)(frame + 0x74) = 0x484;  /* 0x10090abdc */
    *(uint64_t *)(frame + 0x68) = 0x101c41720;  /* 0x10090abe0 */
    *(uint64_t *)(frame + 0x64) = 0x487;  /* 0x10090abe8 */
    *(uint64_t *)(frame + 0x58) = 0x101c41720;  /* 0x10090abec */
    *(uint64_t *)(frame + 0x54) = 0x48a;  /* 0x10090abf4 */
    *(uint64_t *)(frame + 0xae4) = ((0xd88b9263 & ~ 0xfdc4da54) << 0x1 - 0x254f4837 + 0xb86080ee ^ 0x5b27d8f6 < 0x7ff62194 ? 1 : 0);  /* 0x10090ac5c */
    uint64_t v8_ac64 = dispatch_table_101c46c38[((0xd88b9263 & ~ 0xfdc4da54) << 0x1 - 0x254f4837 + 0xb86080ee ^ 0x5b27d8f6 < 0x7ff62194 ? 1 : 0)];  /* 0x10090ac64 */
    goto *(v8_ac64);  /* unresolved indirect jump */  /* 0x10090ac70 */
    uint64_t t_ac88 = (uint64_t)_objc_retain(x20);  /* 0x10090ac88 */
    uint64_t t_ac90 = (uint64_t)_objc_retain(a1);  /* 0x10090ac90 */
    uint64_t t_ac98 = (uint64_t)_objc_retain(a2);  /* 0x10090ac98 */
    _objc_retain(x23);  /* 0x10090aca0 */
    uint64_t t_ad10 = (uint64_t)_objc_retain(x20);  /* 0x10090ad10 */
    uint64_t t_ad18 = (uint64_t)_objc_retain(a1);  /* 0x10090ad18 */
    uint64_t t_ad20 = (uint64_t)_objc_retain(a2);  /* 0x10090ad20 */
    _objc_retain(x23);  /* 0x10090ad28 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x10090ad2c */
    goto L_10090ad40;  /* dispatch[0] */  /* 0x10090ad3c */
    id r_ad50 = objc_msgSend(x20, 0x8ce92da1);  /* 0x10090ad50 */
    uint64_t v11_ada8 = (0x73d0dad8 & ~ 0xf8d98435) | (0xf8d98435 & ~ 0x73d0dad8) ^ (0x73d0dad8 & ~ 0xedd3b588) | (0xedd3b588 & ~ 0x73d0dad8) | ~ (0xf8d98435 | ~ 0xedd3b588);  /* 0x10090ada8 */
    uint64_t v11_addc = (0x7bedd410 & ~ (v11_ada8 | 0xefd90dae) madd (v11_ada8 & 0xefd90dae)) | (v11_ada8 | 0xefd90dae) madd (v11_ada8 & 0xefd90dae) & ~ 0x7bedd410;  /* 0x10090addc */
    /* 0x10090adf4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xaa4) = ((v11_addc ^ 0x59de4fce) >> 0x3f > 0xef29c2fe ? 1 : 0);  /* 0x10090ae0c */
    uint64_t v14_ae4c = (0x12772b032 & ~ 0x1e89dfb41) + (0x2d5ae80a & ~ (0x12772b032 & ~ 0x1e89dfb41) ^ 0x2d5ae80a - 0x2d5ae80a) + (0x12772b032 & ~ 0x1e89dfb41) + (0x2d5ae80a & ~ (0x12772b032 & ~ 0x1e89dfb41) ^ 0x2d5ae80a - 0x2d5ae80a) ^ 0x6cc906a8;  /* 0x10090ae4c */
    uint64_t v14_ae50 = v14_ae4c - (0x12772b032 & ~ 0x1e89dfb41) + (0x2d5ae80a & ~ (0x12772b032 & ~ 0x1e89dfb41) ^ 0x2d5ae80a - 0x2d5ae80a) & ~ 0x6cc906a8;  /* 0x10090ae50 */
    *(uint64_t *)(frame + 0xa94) = (v14_ae50 > 0x716ab0d3 ? 1 : 0);  /* 0x10090ae5c */
    if ((v14_ae50 > 0x716ab0d3 ) goto L_10090ae20;  /* 0x10090ae6c */
    goto L_10090ae70;  /* 0x10090ae6c */
    *(uint64_t *)(frame + 0xa84) = (r_ad50 == 0x0 ? 1 : 0);  /* 0x10090ae78 */
    if ((r_ad50 == 0x0 ) goto L_10090b218;  /* 0x10090ae90 */
    goto L_10090ae94;  /* 0x10090ae90 */
    id r_ae9c = objc_msgSend(a1, 0x8ce92da1);  /* 0x10090ae9c */
    *(uint64_t *)(frame + 0xa74) = ((0x6eb234e4 | ~ 0x6bffeedf + 0x6bffeedf) + 0x1 | 0xefc77fab > 0x1b9778e3 ? 1 : 0);  /* 0x10090aeec */
    if (((0x6eb234e4 | ~ 0x6bffeedf + 0x6bffeedf) + 0x1 | 0xefc77fab > 0x1b9778e3 ) goto L_10090af00;  /* 0x10090aefc */
    goto L_10090af00;  /* 0x10090aefc */
    uint64_t v9_af34 = (0x61587c27 & ~ 0xc6df24fa) | ~ (0x61587c27 | ~ 0xc6df24fa) ^ 0x5736989c + (0x4052242f & ~ (0x61587c27 & ~ 0xc6df24fa) | ~ (0x61587c27 | ~ 0xc6df24fa) ^ 0x5736989c ^ 0x4052242f - 0x4052242f);  /* 0x10090af34 */
    *(uint64_t *)(frame + 0xa64) = (v9_af34 == 0x7e4eaf1c ? 1 : 0);  /* 0x10090af48 */
    if ((v9_af34 == 0x7e4eaf1c ) goto L_10090af00;  /* 0x10090af58 */
    goto L_10090af5c;  /* 0x10090af58 */
    *(uint64_t *)(frame + 0xa44) = (r_ae9c == 0x0 ? 1 : 0);  /* 0x10090af64 */
    if ((r_ae9c == 0x0 ) goto L_10090b218;  /* 0x10090af74 */
    goto L_10090af78;  /* 0x10090af74 */
    /* 0x10090afcc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xa34) = ((0xc7f7e7fb | ~ 0x54d37dee) + 0x1a6c85ff >> 0x3e != 0x6127c528 ? 1 : 0);  /* 0x10090afe4 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x10090b030 */
    goto L_10090b044;  /* dispatch[1] */  /* 0x10090b040 */
    id r_b04c = objc_msgSend(a2, 0x8ce92da1);  /* 0x10090b04c */
    uint64_t v10_b09c = (0x42bb668d & ~ 0xde37b9e7) | (0xde37b9e7 & ~ 0x42bb668d) ^ (0x42bb668d & ~ 0xfb8222fb) | (0xfb8222fb & ~ 0x42bb668d) | ~ (0xde37b9e7 | ~ 0xfb8222fb);  /* 0x10090b09c */
    uint64_t v10_b0e8 = ((0x39221d6b & ~ (v10_b09c - 0xfe59fa05) + 0x25ef25c1d) | (v10_b09c - 0xfe59fa05) + 0x25ef25c1d & ~ 0x39221d6b == 0x68e0277d ? 1 : 0);  /* 0x10090b0e8 */
    *(uint64_t *)(frame + 0xa04) = v10_b0e8;  /* 0x10090b0ec */
    /* 0x10090b11c: umull x14, w14, w12 */
    uint64_t v14_b12c = (0x7716401f | ~ 0x7eda6069 + 0x7eda6069) + 0x1 >> 0x3d | ~ 0x63cbdea7 & ~ (0x7716401f | ~ 0x7eda6069 + 0x7eda6069) + 0x1 >> 0x3d & ~ 0x63cbdea7;  /* 0x10090b12c */
    *(uint64_t *)(frame + 0x9f4) = ((0x333b02e3 | ~ v14_b12c) madd (0x333b02e3 & ~ v14_b12c) < 0xc9c11772 ? 1 : 0);  /* 0x10090b158 */
    if (((0x333b02e3 | ~ v14_b12c) madd (0x333b02e3 & ~ v14_b12c) < 0xc9c11772 ) goto L_10090b16c;  /* 0x10090b168 */
    goto L_10090b108;  /* 0x10090b168 */
    *(uint64_t *)(frame + 0x9e4) = (r_b04c == 0x0 ? 1 : 0);  /* 0x10090b174 */
    if ((r_b04c == 0x0 ) goto L_10090b218;  /* 0x10090b184 */
    goto L_10090b188;  /* 0x10090b184 */
    /* 0x10090b1ec: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x854) = 0x1;  /* 0x10090b204 */
    goto L_10090cf14;  /* dispatch[1] */  /* 0x10090b214 */
    uint64_t v11_b268 = (0x308feba1 / 0x5ebec7a8) - 0x3b9154e0 + 0xd9f5b0a5 + (0x308feba1 / 0x5ebec7a8) - 0x3b9154e0 + 0xd9f5b0a5 & 0x61d626e4 - 0x61d626e4;  /* 0x10090b268 */
    *(uint64_t *)(frame + 0x9c4) = (v11_b268 != 0x99908468 ? 1 : 0);  /* 0x10090b27c */
    *(uint64_t *)(frame + 0x9b4) = 0x1;  /* 0x10090b2d8 */
    goto L_10090b2ec;  /* dispatch[1] */  /* 0x10090b2e8 */
    uint64_t t_b2f4 = sub_1009009a4(0x1018e3de8, 0x91, a2, a3, a4, a5);  /* 0x10090b2f4 */
    uint64_t t_b2fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b2f4);  /* 0x10090b2fc */
    /* 0x10090b32c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9a4) = 0x1;  /* 0x10090b350 */
    goto L_10090b364;  /* dispatch[1] */  /* 0x10090b360 */
    /* 0x10090b390: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x994) = ((0x201bc539 | ~ 0xfb312119) & ~ 0x20110119 >> 0x3c & 0x2 < 0x47e0863a ? 1 : 0);  /* 0x10090b3ac */
    if (((0x201bc539 | ~ 0xfb312119) & ~ 0x20110119 >> 0x3c & 0x2 < 0x47e0863a ) goto L_10090b3c0;  /* 0x10090b3bc */
    goto L_10090b364;  /* 0x10090b3bc */
    /* 0x10090b3ec: umull x12, w11, w12 */
    /* 0x10090b404: bfxil w12, w11, #0x1f, #1 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x10090b418 */
    goto L_10090b434;  /* dispatch[1] */  /* 0x10090b430 */
    /* 0x10090b44c: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x954) = 0x1;  /* 0x10090b464 */
    goto L_10090b4bc;  /* dispatch[1] */  /* 0x10090b474 */
    /* 0x10090b490: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x954) = 0x1;  /* 0x10090b4a8 */
    goto L_10090b4bc;  /* dispatch[1] */  /* 0x10090b4b8 */
    /* indirect call through *(uint64_t *)(a3 + 0x10) */  /* 0x10090b4d0 */
    *(uint64_t *)(frame + 0x944) = ((0xffffffff7ee7adea & ~ 0xffffffff1cc589ea) + 0x1823a425 > 0x5c70464 ? 1 : 0);  /* 0x10090b534 */
    if (((0xffffffff7ee7adea & ~ 0xffffffff1cc589ea) + 0x1823a425 > 0x5c70464 ) goto L_10090b550;  /* 0x10090b544 */
    goto L_10090b548;  /* 0x10090b544 */
    _objc_release(t_b2fc);  /* 0x10090b54c */
    uint64_t v8_b57c = (0xc9d9605b & ~ (0x78f2aa38 / 0x83919b5d)) | (0x78f2aa38 / 0x83919b5d) & ~ 0xc9d9605b ^ (0xc9d9605b & ~ 0xd111d91b) | (0xd111d91b & ~ 0xc9d9605b);  /* 0x10090b57c */
    _objc_release(t_b2fc);  /* 0x10090b5ac */
    *(uint64_t *)(frame + 0x934) = ((v8_b57c & 0x5acf2a51) ^ 0x3b8a7c09 > 0x82487329 ? 1 : 0);  /* 0x10090b5b0 */
    if (((v8_b57c & 0x5acf2a51) ^ 0x3b8a7c09 > 0x82487329 ) goto L_10090b550;  /* 0x10090b5c0 */
    goto L_10090b5c4;  /* 0x10090b5c0 */
    _objc_release(a3);  /* 0x10090b5c8 */
    *(uint64_t *)(frame + 0x504) = ((0x8dba8a6e / 0xde94a31d) madd 0xe37c5094 < 0xcb9935f8 ? 1 : 0);  /* 0x10090b61c */
    if (((0x8dba8a6e / 0xde94a31d) madd 0xe37c5094 < 0xcb9935f8 ) goto L_10090b840;  /* 0x10090b62c */
    goto L_10090b830;  /* 0x10090b62c */
    *(uint64_t *)(frame + 0x8b4) = ((0x16ef69d6a | ~ 0x95893b2d) | ~ 0xdf6dbe58 & ~ (0x16ef69d6a | ~ 0x95893b2d) & ~ 0xdf6dbe58 == 0xa413e099 ? 1 : 0);  /* 0x10090b690 */
    uint64_t v8_b698 = dispatch_table_101c46da8[((0x16ef69d6a | ~ 0x95893b2d) | ~ 0xdf6dbe58 & ~ (0x16ef69d6a | ~ 0x95893b2d) & ~ 0xdf6dbe58 == 0xa413e099 ? 1 : 0)];  /* 0x10090b698 */
    goto *(v8_b698);  /* unresolved indirect jump */  /* 0x10090b6a0 */
    _objc_release(0x294ac335);  /* 0x10090b6a8 */
    _objc_release(0x294ac335);  /* 0x10090b6fc */
    *(uint64_t *)(frame + 0x8a4) = ((0xa737f1ec | ~ 0xe906b250 + 0xe906b250) + 0x1 ^ 0x74f812d0 madd 0xa12d6a2e < 0x143899d2 ? 1 : 0);  /* 0x10090b700 */
    uint64_t v8_b708 = dispatch_table_101c46db8[((0xa737f1ec | ~ 0xe906b250 + 0xe906b250) + 0x1 ^ 0x74f812d0 madd 0xa12d6a2e < 0x143899d2 ? 1 : 0)];  /* 0x10090b708 */
    goto *(v8_b708);  /* unresolved indirect jump */  /* 0x10090b710 */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x10090b770 */
    *(uint64_t *)(frame + 0x874) = 0x1;  /* 0x10090b7b0 */
    goto L_10090b7cc;  /* dispatch[1] */  /* 0x10090b7c0 */
    goto L_10090b8f8;  /* 0x10090b7c8 */
L_10090b7cc:;
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x10090b818 */
    goto L_10090c928;  /* dispatch[0] */  /* 0x10090b82c */
    _objc_release(a2);  /* 0x10090b834 */
    _objc_release(a1);  /* 0x10090b83c */
    _objc_release(a2);  /* 0x10090b894 */
    _objc_release(a1);  /* 0x10090b89c */
    *(uint64_t *)(frame + 0x4f4) = ((0x643e2267 & ~ 0xa9af6356) & ~ 0 - (0x643e2267 & ~ 0xa9af6356) & 0 ^ 0x3917dce7 > 0xcc3a2413 ? 1 : 0);  /* 0x10090b8a0 */
    uint64_t v8_b8a8 = dispatch_table_101c47038[((0x643e2267 & ~ 0xa9af6356) & ~ 0 - (0x643e2267 & ~ 0xa9af6356) & 0 ^ 0x3917dce7 > 0xcc3a2413 ? 1 : 0)];  /* 0x10090b8a8 */
    goto *(v8_b8a8);  /* unresolved indirect jump */  /* 0x10090b8b0 */
    _objc_release(a0);  /* 0x10090b8b8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10090b8f4;  /* 0x10090b8d0 */
L_10090b8d4:;
    return 0;  /* 0x10090b8f0 */
L_10090b8f4:;
    ___stack_chk_fail(0, -0x1155a, t_b2fc);  /* 0x10090b8f4 */
L_10090b8f8:;
    uint64_t v10_b938 = (0x8cdb0055 | ~ 0xf9ab43e0 + 0xf9ab43e0) + 0x1 | ~ 0x95f72e49 * (0x8cdb0055 | ~ 0xf9ab43e0 + 0xf9ab43e0) + 0x1 & ~ 0x95f72e49;  /* 0x10090b938 */
    uint64_t v8_b944 = (0x8cdb0055 | ~ 0xf9ab43e0 + 0xf9ab43e0) + 0x1 | 0x95f72e49 madd (0x8cdb0055 | ~ 0xf9ab43e0 + 0xf9ab43e0) + 0x1 & 0x95f72e49;  /* 0x10090b944 */
    uint64_t v10_b974 = (v8_b944 & ~ 0x9afe5b6f) << 0x1 - (v8_b944 ^ 0x9afe5b6f) | ~ 0xd4861564 * (v8_b944 & ~ 0x9afe5b6f) << 0x1 - (v8_b944 ^ 0x9afe5b6f) & ~ 0xd4861564;  /* 0x10090b974 */
    uint64_t v8_b980 = (v8_b944 & ~ 0x9afe5b6f) << 0x1 - (v8_b944 ^ 0x9afe5b6f) | 0xd4861564 madd (v8_b944 & ~ 0x9afe5b6f) << 0x1 - (v8_b944 ^ 0x9afe5b6f) & 0xd4861564;  /* 0x10090b980 */
    *(uint64_t *)(frame + 0x364) = (v8_b980 == 0x46678d5 ? 1 : 0);  /* 0x10090b994 */
    if ((v8_b980 == 0x46678d5 ) goto L_10090b9a8;  /* 0x10090b9a4 */
    goto L_10090b9b0;  /* 0x10090b9a4 */
    _objc_release(*(uint64_t *)(frame + 0x38));  /* 0x10090b9ac */
    _objc_release(*(uint64_t *)(frame + 0x38));  /* 0x10090b9ec */
    *(uint64_t *)(frame + 0x354) = ((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0);  /* 0x10090b9f0 */
    if (((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ) goto L_10090b9b0;  /* 0x10090ba00 */
    goto L_10090ba04;  /* 0x10090ba00 */
    goto L_10090bab8;  /* 0x10090ba04 */
L_10090ba08:;
    *(uint64_t *)(frame + 0x18) = @selector(dictionaryWithObjects:forKeys:count:);  /* 0x10090ba20 */
    id r_ba28 = [0x4008000000000212 dictionaryWithObjects:frame + 0xb08 forKeys:frame + 0xb00 count:0x1];  /* 0x10090ba28 */
    uint64_t t_ba30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ba28);  /* 0x10090ba30 */
    *(uint64_t *)(frame + 0x38) = t_ba30;  /* 0x10090ba34 */
    *(uint64_t *)(frame + 0x734) = ((0xfc4851c2410b0bf6 & ~ 0xa6887606) - (0xa6887606 & ~ 0xfc4851c2410b0bf6) | 0x7ab37cea > 0x7f6f0cc ? 1 : 0);  /* 0x10090baa0 */
    uint64_t v8_baa8 = dispatch_table_101c46ea8[((0xfc4851c2410b0bf6 & ~ 0xa6887606) - (0xa6887606 & ~ 0xfc4851c2410b0bf6) | 0x7ab37cea > 0x7f6f0cc ? 1 : 0)];  /* 0x10090baa8 */
    goto *(v8_baa8);  /* unresolved indirect jump */  /* 0x10090bab0 */
L_10090bab8:;
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x10090bb0c */
    goto L_10090cb80;  /* dispatch[1] */  /* 0x10090bb20 */
    uint64_t v9_bb84 = (0x157f9a5f683b6f47 | ~ 0x4caa223b) & ~ (0x157f9a5f683b6f47 & ~ 0x4caa223b) ^ 0x224028a8 | ~ 0xead0a8b8 & (0x157f9a5f683b6f47 | ~ 0x4caa223b) & ~ (0x157f9a5f683b6f47 & ~ 0x4caa223b) ^ 0x4080443 | 0xead0a8b8;  /* 0x10090bb84 */
    *(uint64_t *)(frame + 0x8f4) = (v9_bb84 > 0xe89a92cb ? 1 : 0);  /* 0x10090bb98 */
    *(uint64_t *)(frame + 0x8e4) = ((0x700c0054 & ~ 0xdeb531cf - 0x11ec531ef) != 0xc0ebb215 ? 1 : 0);  /* 0x10090bbd0 */
    if (((0x700c0054 & ~ 0xdeb531cf - 0x11ec531ef) != 0xc0ebb215 ) goto L_10090b7cc;  /* 0x10090bbe0 */
    goto L_10090bbac;  /* 0x10090bbe0 */
    goto L_10090bcc4;  /* 0x10090bbe8 */
L_10090bbec:;
    _objc_release(x20);  /* 0x10090bbf4 */
    *(uint64_t *)(frame + 0x3d4) = ((0xb832ac6c | ~ (0x391557c | ~ 0xc61478f5 + 0xc61478f5) + 0x1 | ~ 0xa34d5c75 - 0xd055c524) > 0xda29f12d ? 1 : 0);  /* 0x10090bc5c */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x10090bcb0 */
    goto L_10090bc7c;  /* dispatch[1] */  /* 0x10090bcc0 */
L_10090bcc4:;
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090bcc8 */
    goto L_10090c8a0;  /* 0x10090bccc */
L_10090bcd0:;
    /* 0x10090bce8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x644) = ((0xb9a4dc24 | (*(uint32_t *)(0xd947ca16 + 0xdac))) >> 0x3f + 0x101c40000 | 0xf94cd8ef == 0xe901236a ? 1 : 0);  /* 0x10090bd0c */
    uint64_t v12_bd14 = dispatch_table_101c46f58[((0xb9a4dc24 | (*(uint32_t *)(0xd947ca16 + 0xdac))) >> 0x3f + 0x101c40000 | 0xf94cd8ef == 0xe901236a ? 1 : 0)];  /* 0x10090bd14 */
    goto *(v12_bd14);  /* unresolved indirect jump */  /* 0x10090bd1c */
    id r_bd3c = [0x4008000000000212 dictionaryWithObjects:t_ba30 forKeys:0x4a8e7f5c count:0x2];  /* 0x10090bd3c */
    uint64_t t_bd44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bd3c);  /* 0x10090bd44 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x10090bd98 */
    /* 0x10090bdd4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x614) = 0x0;  /* 0x10090bde8 */
    goto L_10090bdbc;  /* dispatch[0] */  /* 0x10090bdf8 */
    *(uint64_t *)(frame + 0x5f4) = 0x1;  /* 0x10090be08 */
    /* 0x10090be30: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x5e4) = ((0x5a64f7e9 | ~ 0x0 + 0x0) != 0x3067fc9a ? 1 : 0);  /* 0x10090be48 */
    if (((0x5a64f7e9 | ~ 0x0 + 0x0) != 0x3067fc9a ) goto L_10090be5c;  /* 0x10090be58 */
    goto L_10090be24;  /* 0x10090be58 */
    /* 0x10090bea8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5c4) = ((0x739e76df & ~ 0x430a329e) ^ 0x14211581 & 0xbda175b7 >> 0x3c > 0x5e83fdd5 ? 1 : 0);  /* 0x10090bec0 */
    /* 0x10090befc: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x10090bf10 */
    goto L_10090bf24;  /* dispatch[1] */  /* 0x10090bf20 */
    uint64_t t_bf30 = sub_100a38a58(*(uint64_t *)(frame + 0x30), @selector(dictionaryWithObjects:forKeys:count:), t_bd44, a3, 0x2, a5);  /* 0x10090bf30 */
    *(uint64_t *)(frame + 0x5a4) = ((0x23a66c3a | ~ 0x379067b2) ^ 0x15004064 & 0x1f54f3e5 ^ 0x4aaa3453 < 0x3497dbce ? 1 : 0);  /* 0x10090bf88 */
    if (((0x23a66c3a | ~ 0x379067b2) ^ 0x15004064 & 0x1f54f3e5 ^ 0x4aaa3453 < 0x3497dbce ) goto L_10090bfa4;  /* 0x10090bfa0 */
    goto L_10090bfc4;  /* 0x10090bfa0 */
    _objc_release(t_bd44);  /* 0x10090bfa8 */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090bfb0 */
    _objc_release(0x4a8e7f5c);  /* 0x10090bfb8 */
    _objc_release(0xa9af6356);  /* 0x10090bfc0 */
    /* 0x10090bff8: umull x8, w8, w9 */
    _objc_release(t_bd44);  /* 0x10090c024 */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090c02c */
    _objc_release(0x4a8e7f5c);  /* 0x10090c034 */
    _objc_release(0xa9af6356);  /* 0x10090c03c */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x10090c040 */
    goto L_10090c054;  /* dispatch[0] */  /* 0x10090c050 */
    /* 0x10090c080: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x574) = ((0x9b96e88c / 0x63bce964) >> 0x3e | 0xaae69b80 != 0xec8ab1b7 ? 1 : 0);  /* 0x10090c0a4 */
    if (((0x9b96e88c / 0x63bce964) >> 0x3e | 0xaae69b80 != 0xec8ab1b7 ) goto L_10090c0d0;  /* 0x10090c0bc */
    goto L_10090c0c0;  /* 0x10090c0bc */
    _objc_release(0xa9af6356);  /* 0x10090c0c4 */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090c0cc */
    _objc_release(0xa9af6356);  /* 0x10090c130 */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090c138 */
    *(uint64_t *)(frame + 0x564) = ((0x2f0c76d3 & ~ 0x2b3c9ed3 - 0x2f0c76d3 + 0x430e800) == 0x27da8215 ? 1 : 0);  /* 0x10090c13c */
    if (((0x2f0c76d3 & ~ 0x2b3c9ed3 - 0x2f0c76d3 + 0x430e800) == 0x27da8215 ) goto L_10090c0d0;  /* 0x10090c14c */
    goto L_10090c150;  /* 0x10090c14c */
    uint64_t v10_c18c = (0xbf1e23b2 & ~ 0x9d3b40) - (0x9d3b40 & ~ 0xbf1e23b2) & ~ 0xa66c9f3f - (0xa66c9f3f & ~ (0xbf1e23b2 & ~ 0x9d3b40) - (0x9d3b40 & ~ 0xbf1e23b2));  /* 0x10090c18c */
    *(uint64_t *)(frame + 0x544) = ((v10_c18c | ~ 0x63ec41f0) * 0xe20c8572 != 0x2c2e8115 ? 1 : 0);  /* 0x10090c1c0 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x10090c208 */
    goto L_10090c1e4;  /* dispatch[1] */  /* 0x10090c218 */
    uint64_t v9_c25c = (0xd8545c14 & ~ 0x79a3de75 - 0x17a4bde75) | 0x7561568b & ~ (0xd8545c14 & ~ 0x79a3de75 - 0x17a4bde75) ^ 0x7561568b + 0xe5bccf01;  /* 0x10090c25c */
    *(uint64_t *)(frame + 0x7c4) = ((v9_c25c | ~ 0x209db417) != 0x16607455 ? 1 : 0);  /* 0x10090c280 */
    /* 0x10090c2c0: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x7b4) = ((0xb8c3af1 | ~ 0x6553ba17) >> 0x3c + 0xcb1e3037 | 0x54f28ef5 != 0x45e92a8 ? 1 : 0);  /* 0x10090c2d8 */
    if (((0xb8c3af1 | ~ 0x6553ba17) >> 0x3c + 0xcb1e3037 | 0x54f28ef5 != 0x45e92a8 ) goto L_10090c2ec;  /* 0x10090c2e8 */
    goto L_10090c2ac;  /* 0x10090c2e8 */
    uint64_t t_c2f4 = sub_1009009a4(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0) + 0x5c5a, 0x81, t_bd44, a3, 0x2, a5);  /* 0x10090c2f4 */
    uint64_t t_c2fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c2f4);  /* 0x10090c2fc */
    *(uint64_t *)(frame + 0x20) = t_c2fc;  /* 0x10090c300 */
    *(uint64_t *)(frame + 0x7a4) = ((0xfef7ff7a | ~ 0x50d71611) * 0x15e3f52d > 0x46603488 ? 1 : 0);  /* 0x10090c368 */
    /* 0x10090c3a8: umull x15, w14, w11 */
    uint64_t v14_c3c8 = ((0x9ce5219d & ~ 0xa057fc2f) | ~ (0x9ce5219d | ~ 0xa057fc2f) - 0x0 + 0x0 >> 0x1e - 0xadc5c075 & 0xc1187730 != 0x379966d1 ? 1 : 0);  /* 0x10090c3c8 */
    *(uint64_t *)(frame + 0x794) = v14_c3c8;  /* 0x10090c3cc */
    goto *(dispatch_101c46e78[v14_c3c8]);  /* table 101c46e78, 64 entries; first: 0x10090c38c, 0x10090c3e0, 0x10090ce44, 0x10090ce4c, 0x10090ce44, 0x10090ba08 ... */  /* 0x10090c3dc */
    uint64_t v11_c434 = (0x20f8514d & ~ (0xd7afeb7a & ~ (0xc7a66a6a & ~ 0xd209c352)) | 0x2ac57ab2) | (0xd7afeb7a & ~ (0xc7a66a6a & ~ 0xd209c352)) | 0x2ac57ab2 & ~ 0x20f8514d;  /* 0x10090c434 */
    /* 0x10090c44c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x774) = ((v11_c434 ^ 0xf344eb52) >> 0x3f < 0xebe3d196 ? 1 : 0);  /* 0x10090c464 */
    if (((v11_c434 ^ 0xf344eb52) >> 0x3f < 0xebe3d196 ) goto L_10090ce4c;  /* 0x10090c474 */
    goto L_10090ce44;  /* 0x10090c474 */
    *(uint64_t *)(frame + 0x4c4) = ((0x7fdfdfdb & ~ 0x7f1d9ec9) + 0x7105ccc0 < 0x575dd69e ? 1 : 0);  /* 0x10090c4b4 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x10090c508 */
    goto L_10090c4d8;  /* dispatch[1] */  /* 0x10090c518 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x10090c520 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x10090c574 */
    *(uint64_t *)(frame + 0x384) = ((0x3cb7d07b | ~ 0x7892713d + 0x94f26956) & 0x50cbe4 * 0xbb8cbce4 > 0x8ae4fdc2 ? 1 : 0);  /* 0x10090c578 */
    if (((0x3cb7d07b | ~ 0x7892713d + 0x94f26956) & 0x50cbe4 * 0xbb8cbce4 > 0x8ae4fdc2 ) goto L_10090c51c;  /* 0x10090c588 */
    goto L_10090b8f8;  /* 0x10090c588 */
    *(uint64_t *)(frame + 0x304) = ((0xeaa2a28d / 0x73fde811) + 0x88a36dfa | 0xf37b7def == 0x58e01b4f ? 1 : 0);  /* 0x10090c5d0 */
    if (((0xeaa2a28d / 0x73fde811) + 0x88a36dfa | 0xf37b7def == 0x58e01b4f ) goto L_10090c5e8;  /* 0x10090c5e4 */
    goto L_10090c5f0;  /* 0x10090c5e4 */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090c5ec */
    _objc_release(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0));  /* 0x10090c64c */
    *(uint64_t *)(frame + 0x2f4) = 0x1;  /* 0x10090c650 */
    goto L_10090c5f0;  /* dispatch[1] */  /* 0x10090c660 */
    uint64_t t_c674 = sub_1009009a4(((0x7cf20240 / 0x40e6e052) madd 0x9de9b761 | ~ 0x8a493807 > 0xe31902c4 ? 1 : 0) + 0x25d8, 0x81, t_bd44, a3, 0x2, a5);  /* 0x10090c674 */
    uint64_t t_c67c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c674);  /* 0x10090c67c */
    *(uint64_t *)(frame + 0x684) = ((0x32b940a9 / 0x3c989667) ^ 0x20081a50 | 0x9dd724af ^ 0xb78464ce > 0x20f7cc80 ? 1 : 0);  /* 0x10090c6dc */
    if (((0x32b940a9 / 0x3c989667) ^ 0x20081a50 | 0x9dd724af ^ 0xb78464ce > 0x20f7cc80 ) goto L_10090c6f0;  /* 0x10090c6ec */
    goto L_10090c6f0;  /* 0x10090c6ec */
    uint64_t v11_c71c = (0x7b779616 & ~ (0x31368400 & ~ 0x4a679616)) & ~ 0x5c3e16a2 * (0x5c3e16a2 & ~ (0x7b779616 & ~ (0x31368400 & ~ 0x4a679616)));  /* 0x10090c71c */
    uint64_t v10_c734 = (0x7b779616 & ~ (0x31368400 & ~ 0x4a679616)) | 0x5c3e16a2 madd (0x7b779616 & ~ (0x31368400 & ~ 0x4a679616)) & 0x5c3e16a2 | 0x34a13ed6;  /* 0x10090c734 */
    *(uint64_t *)(frame + 0x674) = (v10_c734 == 0x385f9054 ? 1 : 0);  /* 0x10090c748 */
    if ((v10_c734 == 0x385f9054 ) goto L_10090c6f0;  /* 0x10090c758 */
    goto L_10090c75c;  /* 0x10090c758 */
    *(uint64_t *)(frame + 0x654) = 0;  /* 0x10090c76c */
    goto *(0x8008d17b0090c788);  /* unresolved indirect jump */  /* 0x10090c784 */
    /* 0x10090c79c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x644) = 0x0;  /* 0x10090c7c0 */
    goto L_10090bd20;  /* dispatch[0] */  /* 0x10090c7d0 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x10090c82c */
    /* 0x10090c860: umull x15, w15, w13 */
    uint64_t v15_c878 = (0xc34c0b21 & ~ (0x212fc67b / 0x60a66dd7) + 0x5019bdc5 >> 0x3d) | (0x212fc67b / 0x60a66dd7) + 0x5019bdc5 >> 0x3d & ~ 0xc34c0b21;  /* 0x10090c878 */
    *(uint64_t *)(frame + 0x434) = ((v15_c878 ^ (0xc34c0b21 & ~ 0x3ecce5af) | (0x3ecce5af & ~ 0xc34c0b21)) != 0xa8fae9a5 ? 1 : 0);  /* 0x10090c88c */
    if (((v15_c878 ^ (0xc34c0b21 & ~ 0x3ecce5af) | (0x3ecce5af & ~ 0xc34c0b21)) != 0xa8fae9a5 ) goto L_10090c8a0;  /* 0x10090c89c */
    goto L_10090c850;  /* 0x10090c89c */
L_10090c8a0:;
    /* 0x10090c8dc: umull x8, w8, w9 */
    uint64_t v8_c8f0 = ((0x38ed9632 / 0x7b90c425) & ~ 0xf94ab7ef - (0xf94ab7ef & ~ (0x38ed9632 / 0x7b90c425)) | 0x12bb2828 >> 0x3c < 0x7a7208b2 ? 1 : 0);  /* 0x10090c8f0 */
    *(uint64_t *)(frame + 0x394) = v8_c8f0;  /* 0x10090c8f4 */
    goto *(dispatch_101c470a8[v8_c8f0]);  /* table 101c470a8, 64 entries; first: 0x10090c51c, 0x10090c524, 0x10090b8f8, 0x10090c51c, 0x10090b9b0, 0x10090b9a8 ... */  /* 0x10090c904 */
    _objc_release(0xa9af6356);  /* 0x10090c90c */
    _objc_release(a2);  /* 0x10090c914 */
    _objc_release(a1);  /* 0x10090c91c */
    _objc_release(t_bd44);  /* 0x10090c924 */
    uint64_t v8_c95c = (0x7cbfb67b & ~ 0xfe5f998c) | (0xfe5f998c & ~ 0x7cbfb67b) ^ (0x7cbfb67b & ~ 0xe4f6164d) | (0xe4f6164d & ~ 0x7cbfb67b) | ~ (0xfe5f998c | ~ 0xe4f6164d);  /* 0x10090c95c */
    /* 0x10090c974: umull x8, w8, w9 */
    _objc_release(0xa9af6356);  /* 0x10090c99c */
    _objc_release(a2);  /* 0x10090c9a4 */
    _objc_release(a1);  /* 0x10090c9ac */
    _objc_release(t_bd44);  /* 0x10090c9b4 */
    *(uint64_t *)(frame + 0x2c4) = ((0x1 & ~ v8_c95c) | (v8_c95c & ~ 0x1) >> 0x3f * 0x96bd0578 < 0x5334dce3 ? 1 : 0);  /* 0x10090c9b8 */
    if (((0x1 & ~ v8_c95c) | (v8_c95c & ~ 0x1) >> 0x3f * 0x96bd0578 < 0x5334dce3 ) goto L_10090c9cc;  /* 0x10090c9c8 */
    goto L_10090c908;  /* 0x10090c9c8 */
    uint64_t t_c9d0 = (uint64_t)__Unwind_Resume(t_c67c, 0x81, t_bd44);  /* 0x10090c9d0 */
    uint64_t v0_c9d4 = ((0x1 & ~ v8_c95c) | (v8_c95c & ~ 0x1) >> 0x3f * 0x96bd0578 < 0x5334dce3 ? 1 : 0) + (dispatch_table_101c47138[((0x1 & ~ v8_c95c) | (v8_c95c & ~ 0x1) >> 0x3f * 0x96bd0578 < 0x5334dce3 ? 1 : 0)]);  /* 0x10090c9d4 */
    uint64_t t_c9dc = sub_1009009a4(v0_c9d4, 0x81, t_bd44, a3, 0x2, a5);  /* 0x10090c9dc */
    uint64_t t_c9e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c9dc);  /* 0x10090c9e4 */
    *(uint64_t *)(frame + 0x6d4) = 0x1;  /* 0x10090ca24 */
    goto L_10090ca3c;  /* dispatch[1] */  /* 0x10090ca34 */
    /* 0x10090ca58: umull x9, w9, w10 */
    /* 0x10090ca78: umull x9, w9, w10 */
    uint64_t v9_ca8c = ((0xf50f8988 / 0x16303e11) >> 0x38 & ~ 0x280c5ebb - (0x280c5ebb & ~ (0xf50f8988 / 0x16303e11) >> 0x38) >> 0x3 >> 0x34 > 0x54528b65 ? 1 : 0);  /* 0x10090ca8c */
    *(uint64_t *)(frame + 0x6c4) = v9_ca8c;  /* 0x10090ca94 */
    goto *(dispatch_101c46ef8[v9_ca8c]);  /* table 101c46ef8, 64 entries; first: 0x10090caa8, 0x10090ca3c, 0x10090cb10, 0x10090cb14, 0x10090c664, 0x10090cb10 ... */  /* 0x10090caa4 */
    /* 0x10090cae0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x6a4) = 0x1;  /* 0x10090caf8 */
    goto L_10090cb14;  /* dispatch[1] */  /* 0x10090cb0c */
    *(uint64_t *)(t_c67c) = a0;  /* 0x10090cb10 */
    /* 0x10090cb30: umull x10, w10, w11 */
    uint64_t v10_cb5c = ((0xe54c7396 / 0xf1bf6aaa) >> 0x3e & 0xf0300f90 | (0xe54c7396 / 0xf1bf6aaa) >> 0x3e & ~ 0xf0300f90 + 0x121b0c10 > 0xe78be226 ? 1 : 0);  /* 0x10090cb5c */
    *(uint64_t *)(t_c67c) = a0;  /* 0x10090cb60 */
    *(uint64_t *)(frame + 0x694) = v10_cb5c;  /* 0x10090cb64 */
    goto *(dispatch_101c46f18[v10_cb5c]);  /* table 101c46f18, 64 entries; first: 0x10090c664, 0x10090cb10, 0x10090c6f0, 0x10090c6f0, 0x10090c75c, 0x10090c6f0 ... */  /* 0x10090cb74 */
    _objc_release(t_c9e4);  /* 0x10090cb7c */
    /* 0x10090cbac: umull x8, w8, w9 */
    _objc_release(t_c9e4);  /* 0x10090cbc8 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x10090cbcc */
    goto L_10090c58c;  /* dispatch[1] */  /* 0x10090cbdc */
    /* 0x10090cc1c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x704) = ((0xffffffff77effdbb & ~ 0xffffffff76c54db8) >> 0x3c | 0xc666ea8e < 0xbaad281f ? 1 : 0);  /* 0x10090cc40 */
    /* 0x10090cc6c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x6f4) = ((0xbd52c0ff & ~ (0x3f & ~ 0xbd52c0df)) == 0xe250bc14 ? 1 : 0);  /* 0x10090cc8c */
    if (((0xbd52c0ff & ~ (0x3f & ~ 0xbd52c0df)) == 0xe250bc14 ) goto L_10090cc5c;  /* 0x10090cc9c */
    goto L_10090c9d4;  /* 0x10090cc9c */
    /* 0x10090ccf0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x10090cd08 */
    goto L_10090cbe0;  /* dispatch[1] */  /* 0x10090cd18 */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x10090cd50 */
    *(uint64_t *)(frame + 0x814) = 0x0;  /* 0x10090cd9c */
    goto L_10090cdb0;  /* dispatch[0] */  /* 0x10090cdac */
    uint64_t t_cdb8 = sub_1009009a4(((0x1 & ~ v8_c95c) | (v8_c95c & ~ 0x1) >> 0x3f * 0x96bd0578 < 0x5334dce3 ? 1 : 0) + 0x6409, 0x91, t_bd44, a3, 0x2, a5);  /* 0x10090cdb8 */
    uint64_t t_cdc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cdb8);  /* 0x10090cdc0 */
    *(uint64_t *)(frame + 0x30) = t_cdc0;  /* 0x10090cdc4 */
    /* 0x10090ce18: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7f4) = 0x1;  /* 0x10090ce30 */
    goto L_10090cec0;  /* dispatch[1] */  /* 0x10090ce40 */
    uint64_t v12_ce84 = (dispatch_table_101c46e28[0x1] - 0x20775df8) + (dispatch_table_101c46e28[0x1] + 0x7310d124) + 0x898fdef6 | ~ 0xb607363f * (dispatch_table_101c46e28[0x1] - 0x20775df8) + (dispatch_table_101c46e28[0x1] + 0x7310d124) + 0x898fdef6 & ~ 0xb607363f;  /* 0x10090ce84 */
    uint64_t v11_ce90 = (dispatch_table_101c46e28[0x1] - 0x20775df8) + (dispatch_table_101c46e28[0x1] + 0x7310d124) + 0x898fdef6 | 0xb607363f madd (dispatch_table_101c46e28[0x1] - 0x20775df8) + (dispatch_table_101c46e28[0x1] + 0x7310d124) + 0x898fdef6 & 0xb607363f;  /* 0x10090ce90 */
    *(uint64_t *)(frame + 0x764) = (v11_ce90 > 0x3b407688 ? 1 : 0);  /* 0x10090ceac */
    if ((v11_ce90 > 0x3b407688 ) goto L_10090ba08;  /* 0x10090cebc */
    goto L_10090ce44;  /* 0x10090cebc */
    uint64_t v10_ceec = (0xffffffffc8c930c4 & ~ 0xffffffff7ece06fb) + 0x4c78769a & ~ (0x7310d124 ^ (0xffffffffc8c930c4 & ~ 0xffffffff7ece06fb) + 0x4c78769a);  /* 0x10090ceec */
    *(uint64_t *)(frame + 0x7e4) = (v10_ceec > 0x87702a17 ? 1 : 0);  /* 0x10090cf00 */
    if ((v10_ceec > 0x87702a17 ) goto L_10090cec0;  /* 0x10090cf10 */
    goto L_10090c21c;  /* 0x10090cf10 */
    /* 0x10090cf30: umull x11, w11, w12 */
    uint64_t v11_cf40 = (dispatch_table_101c46e38[(v10_ceec > 0x87702a17 ? 1 : 0)] + 0x0) - (dispatch_table_101c46e38[(v10_ceec > 0x87702a17 ? 1 : 0)]) & 0x0;  /* 0x10090cf40 */
    uint64_t v11_cf68 = (0xb607363f & ~ v11_cf40) | (v11_cf40 & ~ 0xb607363f) ^ (0xb607363f & ~ 0x7310d124) | (0x7310d124 & ~ 0xb607363f) | ~ (v11_cf40 | ~ 0x7310d124);  /* 0x10090cf68 */
    *(uint64_t *)(frame + 0x844) = (v11_cf68 > 0x768b2d72 ? 1 : 0);  /* 0x10090cf7c */
    if ((v11_cf68 > 0x768b2d72 ) goto L_10090cd1c;  /* 0x10090cf8c */
    goto L_10090cf14;  /* 0x10090cf8c */
}

// ---- 0x10090cf90..0x10090e56c (1399 insns) ----
uint64_t sub_10090cf90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x590];
    uint64_t r_d684;
    uint64_t t_d68c;
    uint64_t t_d8b0;
    uint64_t t_ddc8;
    uint64_t t_ddd0;
    uint64_t t_df6c;
    uint64_t t_df74;
    uint64_t t_e048;
    uint64_t t_e050;
    uint64_t v10_d8f0;
    uint64_t v10_dac0;
    uint64_t v10_dc54;
    uint64_t v11_d82c;
    uint64_t v11_de3c;
    uint64_t v11_e110;
    uint64_t v13_d820;
    uint64_t v13_de30;
    uint64_t v14_d4ac;
    uint64_t v14_d658;
    uint64_t v14_d888;
    uint64_t v15_d4a8;
    uint64_t v15_d64c;
    uint64_t v8_d8fc;
    uint64_t v8_d9ac;
    uint64_t v8_da0c;
    uint64_t v8_dacc;
    uint64_t v8_db4c;
    uint64_t v8_dbb4;
    uint64_t v8_dc60;
    uint64_t v8_def8;
    uint64_t v8_e2d4;
    uint64_t v8_e52c;
    uint64_t v9_e11c;
    uint64_t v9_e204;
    uint64_t v9_e2c8;
    uint64_t v9_e528;
L_10090cf90:;
    *(uint64_t *)(frame + 0x570) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10090cfcc */
    *(uint64_t *)(frame + 0x568) = 0x101c47148;  /* 0x10090cfdc */
    *(uint64_t *)(frame + 0x564) = ((0xffff6fff & ~ 0x95e66ff7) ^ 0xa9213f0 - 0xe7b5bd6 != 0x1d96a6b9 ? 1 : 0);  /* 0x10090d044 */
    *(uint64_t *)(frame + 0x558) = 0x101c47158;  /* 0x10090d048 */
    *(uint64_t *)(frame + 0x548) = 0x101c41720;  /* 0x10090d054 */
    *(uint64_t *)(frame + 0x544) = 0x4b5;  /* 0x10090d05c */
    *(uint64_t *)(frame + 0x538) = 0x101c47168;  /* 0x10090d068 */
    *(uint64_t *)(frame + 0x528) = 0x101c47178;  /* 0x10090d074 */
    *(uint64_t *)(frame + 0x518) = 0x101c41720;  /* 0x10090d078 */
    *(uint64_t *)(frame + 0x514) = 0x4b8;  /* 0x10090d080 */
    *(uint64_t *)(frame + 0x508) = 0x101c47188;  /* 0x10090d08c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c47198;  /* 0x10090d098 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c471a8;  /* 0x10090d0a4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c471b8;  /* 0x10090d0b0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c41720;  /* 0x10090d0b4 */
    *(uint64_t *)(frame + 0x4c4) = 0x4be;  /* 0x10090d0bc */
    *(uint64_t *)(frame + 0x4b8) = 0x101c471c8;  /* 0x10090d0c8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c471d8;  /* 0x10090d0d4 */
    *(uint64_t *)(frame + 0x498) = 0x101c471e8;  /* 0x10090d0e0 */
    *(uint64_t *)(frame + 0x488) = 0x101c471f8;  /* 0x10090d0ec */
    *(uint64_t *)(frame + 0x478) = 0x101c41720;  /* 0x10090d0f0 */
    *(uint64_t *)(frame + 0x474) = 0x4c4;  /* 0x10090d0f8 */
    *(uint64_t *)(frame + 0x468) = 0x101c41720;  /* 0x10090d0fc */
    *(uint64_t *)(frame + 0x464) = 0x4c5;  /* 0x10090d104 */
    *(uint64_t *)(frame + 0x458) = 0x101c47208;  /* 0x10090d110 */
    *(uint64_t *)(frame + 0x448) = 0x101c47218;  /* 0x10090d124 */
    *(uint64_t *)(frame + 0x438) = 0x101c41720;  /* 0x10090d138 */
    *(uint64_t *)(frame + 0x434) = 0x4c9;  /* 0x10090d140 */
    *(uint64_t *)(frame + 0x428) = 0x101c41720;  /* 0x10090d144 */
    *(uint64_t *)(frame + 0x424) = 0x4ca;  /* 0x10090d14c */
    *(uint64_t *)(frame + 0x418) = 0x101c47228;  /* 0x10090d158 */
    *(uint64_t *)(frame + 0x408) = 0x101c47238;  /* 0x10090d164 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c47248;  /* 0x10090d170 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c47258;  /* 0x10090d17c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c41720;  /* 0x10090d180 */
    *(uint64_t *)(frame + 0x3d4) = 0x4d0;  /* 0x10090d188 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c47268;  /* 0x10090d194 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c47278;  /* 0x10090d1a0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c41720;  /* 0x10090d1a4 */
    *(uint64_t *)(frame + 0x3a4) = 0x4d3;  /* 0x10090d1ac */
    *(uint64_t *)(frame + 0x398) = 0x101c47288;  /* 0x10090d1b8 */
    *(uint64_t *)(frame + 0x388) = 0x101c47298;  /* 0x10090d1c4 */
    *(uint64_t *)(frame + 0x378) = 0x101c472a8;  /* 0x10090d1d0 */
    *(uint64_t *)(frame + 0x368) = 0x101c472b8;  /* 0x10090d1dc */
    *(uint64_t *)(frame + 0x358) = 0x101c41720;  /* 0x10090d1e0 */
    *(uint64_t *)(frame + 0x354) = 0x4d9;  /* 0x10090d1e8 */
    *(uint64_t *)(frame + 0x348) = 0x101c41720;  /* 0x10090d1ec */
    *(uint64_t *)(frame + 0x344) = 0x4da;  /* 0x10090d1f4 */
    *(uint64_t *)(frame + 0x338) = 0x101c472c8;  /* 0x10090d200 */
    *(uint64_t *)(frame + 0x328) = 0x101c472d8;  /* 0x10090d20c */
    *(uint64_t *)(frame + 0x318) = 0x101c41720;  /* 0x10090d210 */
    *(uint64_t *)(frame + 0x314) = 0x4de;  /* 0x10090d218 */
    *(uint64_t *)(frame + 0x308) = 0x101c472e8;  /* 0x10090d224 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c472f8;  /* 0x10090d230 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c41720;  /* 0x10090d234 */
    *(uint64_t *)(frame + 0x2e4) = 0x4f7;  /* 0x10090d23c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c41720;  /* 0x10090d240 */
    *(uint64_t *)(frame + 0x2d4) = 0x4e2;  /* 0x10090d248 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c47308;  /* 0x10090d254 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c47318;  /* 0x10090d260 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x10090d264 */
    *(uint64_t *)(frame + 0x2a4) = 0x4f6;  /* 0x10090d26c */
    *(uint64_t *)(frame + 0x298) = 0x101c41720;  /* 0x10090d270 */
    *(uint64_t *)(frame + 0x294) = 0x4e6;  /* 0x10090d278 */
    *(uint64_t *)(frame + 0x288) = 0x101c47328;  /* 0x10090d284 */
    *(uint64_t *)(frame + 0x278) = 0x101c47338;  /* 0x10090d290 */
    *(uint64_t *)(frame + 0x268) = 0x101c41720;  /* 0x10090d294 */
    *(uint64_t *)(frame + 0x264) = 0x4f3;  /* 0x10090d29c */
    *(uint64_t *)(frame + 0x258) = 0x101c41720;  /* 0x10090d2a0 */
    *(uint64_t *)(frame + 0x254) = 0x4ea;  /* 0x10090d2a8 */
    *(uint64_t *)(frame + 0x248) = 0x101c41720;  /* 0x10090d2ac */
    *(uint64_t *)(frame + 0x244) = 0x4f0;  /* 0x10090d2b4 */
    *(uint64_t *)(frame + 0x238) = 0x101c41720;  /* 0x10090d2b8 */
    *(uint64_t *)(frame + 0x234) = 0x4ec;  /* 0x10090d2c0 */
    *(uint64_t *)(frame + 0x228) = 0x101c47348;  /* 0x10090d2cc */
    *(uint64_t *)(frame + 0x218) = 0x101c47358;  /* 0x10090d2d8 */
    *(uint64_t *)(frame + 0x208) = 0x101c41720;  /* 0x10090d2dc */
    *(uint64_t *)(frame + 0x204) = 0x4ef;  /* 0x10090d2e4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c41720;  /* 0x10090d2e8 */
    *(uint64_t *)(frame + 0x1f4) = 0x4f0;  /* 0x10090d2ec */
    *(uint64_t *)(frame + 0x1e8) = 0x101c47368;  /* 0x10090d2f8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c47378;  /* 0x10090d304 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c41720;  /* 0x10090d308 */
    *(uint64_t *)(frame + 0x1c4) = 0x4f3;  /* 0x10090d30c */
    *(uint64_t *)(frame + 0x1b8) = 0x101c47388;  /* 0x10090d320 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c47398;  /* 0x10090d324 */
    *(uint64_t *)(frame + 0x198) = 0x101c41720;  /* 0x10090d328 */
    *(uint64_t *)(frame + 0x194) = 0x4f6;  /* 0x10090d32c */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x10090d330 */
    *(uint64_t *)(frame + 0x184) = 0x4f7;  /* 0x10090d334 */
    *(uint64_t *)(frame + 0x178) = 0x101c473a8;  /* 0x10090d340 */
    *(uint64_t *)(frame + 0x168) = 0x101c473b8;  /* 0x10090d34c */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x10090d350 */
    *(uint64_t *)(frame + 0x154) = 0x4b3;  /* 0x10090d358 */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x10090d35c */
    *(uint64_t *)(frame + 0x144) = 0x4b6;  /* 0x10090d364 */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x10090d368 */
    *(uint64_t *)(frame + 0x134) = 0x4b9;  /* 0x10090d370 */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x10090d374 */
    *(uint64_t *)(frame + 0x124) = 0x4bc;  /* 0x10090d37c */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x10090d380 */
    *(uint64_t *)(frame + 0x114) = 0x4bf;  /* 0x10090d388 */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x10090d38c */
    *(uint64_t *)(frame + 0x104) = 0x4c2;  /* 0x10090d394 */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x10090d398 */
    *(uint64_t *)(frame + 0xf4) = 0x4c7;  /* 0x10090d3a0 */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x10090d3a4 */
    *(uint64_t *)(frame + 0xe4) = 0x4cb;  /* 0x10090d3ac */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x10090d3b0 */
    *(uint64_t *)(frame + 0xd4) = 0x4ce;  /* 0x10090d3b8 */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x10090d3bc */
    *(uint64_t *)(frame + 0xc4) = 0x4d1;  /* 0x10090d3c4 */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x10090d3c8 */
    *(uint64_t *)(frame + 0xb4) = 0x4d4;  /* 0x10090d3d0 */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x10090d3d4 */
    *(uint64_t *)(frame + 0xa4) = 0x4d7;  /* 0x10090d3dc */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x10090d3e0 */
    *(uint64_t *)(frame + 0x94) = 0x4db;  /* 0x10090d3e8 */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x10090d3ec */
    *(uint64_t *)(frame + 0x84) = 0x4df;  /* 0x10090d3f4 */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x10090d3f8 */
    *(uint64_t *)(frame + 0x74) = 0x4e3;  /* 0x10090d400 */
    *(uint64_t *)(frame + 0x68) = 0x101c41720;  /* 0x10090d404 */
    *(uint64_t *)(frame + 0x64) = 0x4e7;  /* 0x10090d40c */
    *(uint64_t *)(frame + 0x58) = 0x101c41720;  /* 0x10090d410 */
    *(uint64_t *)(frame + 0x54) = 0x4ed;  /* 0x10090d418 */
    *(uint64_t *)(frame + 0x48) = 0x101c41720;  /* 0x10090d41c */
    *(uint64_t *)(frame + 0x44) = 0x4f1;  /* 0x10090d424 */
    *(uint64_t *)(frame + 0x38) = 0x101c41720;  /* 0x10090d428 */
    *(uint64_t *)(frame + 0x34) = 0x4f4;  /* 0x10090d430 */
    *(uint64_t *)(frame + 0x28) = 0x101c41720;  /* 0x10090d434 */
    *(uint64_t *)(frame + 0x24) = 0x4f8;  /* 0x10090d43c */
    if (((0xffff6fff & ~ 0x95e66ff7) ^ 0xa9213f0 - 0xe7b5bd6 != 0x1d96a6b9 ) goto L_10090e298;  /* 0x10090d444 */
    goto L_10090e280;  /* 0x10090d444 */
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x10090d448 */
    *(uint64_t *)(frame + 0x304) = 0x1;  /* 0x10090d460 */
    uint64_t v15_d4a8 = (0xb8f259e6 / 0x5b1b0de5) ^ 0xc20a33a9 | 0x5b033fc7 madd (0xb8f259e6 / 0x5b1b0de5) ^ 0xc20a33a9 & 0x5b033fc7 ^ 0x1fcea1cf;  /* 0x10090d4a8 */
    uint64_t v14_d4ac = (0xb8f259e6 / 0x5b1b0de5) ^ 0xc20a33a9 | 0x5b033fc7 madd (0xb8f259e6 / 0x5b1b0de5) ^ 0xc20a33a9 & 0x5b033fc7 | 0x1fcea1cf;  /* 0x10090d4ac */
    *(uint64_t *)(frame + 0x2f4) = ((v14_d4ac & ~ v15_d4a8) > 0x1243f7c8 ? 1 : 0);  /* 0x10090d4bc */
    if (((v14_d4ac & ~ v15_d4a8) > 0x1243f7c8 ) goto L_10090d4d0;  /* 0x10090d4cc */
    goto L_10090d47c;  /* 0x10090d4cc */
    goto L_10090daf4;  /* 0x10090d4d0 */
L_10090d4d4:;
    _objc_release(a1);  /* 0x10090d4d8 */
    _objc_release(a0);  /* 0x10090d4e0 */
    /* 0x10090d50c: umull x9, w8, w9 */
    _objc_release(a1);  /* 0x10090d538 */
    _objc_release(a0);  /* 0x10090d540 */
    *(uint64_t *)(frame + 0x164) = ((0xf0da3e0d | ~ (0x32b9fd9a / 0x95b7fce3) ^ 0xaadba6cb - 0x0 + 0x0) > 0xd088cef2 ? 1 : 0);  /* 0x10090d544 */
    if (((0xf0da3e0d | ~ (0x32b9fd9a / 0x95b7fce3) ^ 0xaadba6cb - 0x0 + 0x0) > 0xd088cef2 ) goto L_10090d558;  /* 0x10090d554 */
    goto L_10090d4d4;  /* 0x10090d554 */
    __Unwind_Resume(a0, a1, a2);  /* 0x10090d55c */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x10090d574 */
    goto *(0x8008f89d0090d588);  /* unresolved indirect jump */  /* 0x10090d584 */
    /* 0x10090d5e4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x414) = ((0xa17cfaff | ~ 0xcb6a831f) & ~ (0xa17cfaff & ~ 0xcb6a831f) >> 0x3d | 0xef3a2214 < 0x934cfa39 ? 1 : 0);  /* 0x10090d608 */
    uint64_t v15_d64c = (0x1f87f1e5 & ~ 0x12a1d12d) - 0x1e03f277 + 0x1a329980b & ~ 0x240ca856 * (0x240ca856 & ~ (0x1f87f1e5 & ~ 0x12a1d12d) - 0x1e03f277 + 0x1a329980b);  /* 0x10090d64c */
    uint64_t v14_d658 = (0x1f87f1e5 & ~ 0x12a1d12d) - 0x1e03f277 + 0x1a329980b | 0x240ca856 madd (0x1f87f1e5 & ~ 0x12a1d12d) - 0x1e03f277 + 0x1a329980b & 0x240ca856;  /* 0x10090d658 */
    *(uint64_t *)(frame + 0x404) = (v14_d658 == 0x34bb7c7a ? 1 : 0);  /* 0x10090d664 */
    if ((v14_d658 == 0x34bb7c7a ) goto L_10090d62c;  /* 0x10090d674 */
    goto L_10090d678;  /* 0x10090d674 */
    id r_d684 = [0x4008000000000212 dictionaryWithObjects:x25 forKeys:x26 count:0x1];  /* 0x10090d684 */
    uint64_t t_d68c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d684);  /* 0x10090d68c */
    *(uint64_t *)(frame + 0x3f4) = ((0x78469a8af62b6668 & ~ 0x113d7b09) | ~ (0x78469a8af62b6668 | ~ 0x113d7b09) * 0xf96f592 > 0xb1760809 ? 1 : 0);  /* 0x10090d6f8 */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x10090d734 */
    goto L_10090d748;  /* dispatch[1] */  /* 0x10090d744 */
    *(uint64_t *)(frame + 0x3c4) = ((0xb929d947e7b7c | ~ 0x5c8045e8) & ~ (0xb929d947e7b7c & ~ 0x5c8045e8) > 0x4c2c125b ? 1 : 0);  /* 0x10090d7b8 */
    *(uint64_t *)(frame + 0x3b4) = 0;  /* 0x10090d7bc */
    goto *(0x8008f89d0090d7d0);  /* unresolved indirect jump */  /* 0x10090d7cc */
    uint64_t v13_d820 = (0xcaeac5da & ~ 0xb4a339e) - (0xb4a339e & ~ 0xcaeac5da) & ~ 0xce343f09 * (0xce343f09 & ~ (0xcaeac5da & ~ 0xb4a339e) - (0xb4a339e & ~ 0xcaeac5da));  /* 0x10090d820 */
    uint64_t v11_d82c = (0xcaeac5da & ~ 0xb4a339e) - (0xb4a339e & ~ 0xcaeac5da) | 0xce343f09 madd (0xcaeac5da & ~ 0xb4a339e) - (0xb4a339e & ~ 0xcaeac5da) & 0xce343f09;  /* 0x10090d82c */
    *(uint64_t *)(frame + 0x394) = ((v11_d82c | 0xb3c10a56) != 0x6e5483d8 ? 1 : 0);  /* 0x10090d84c */
    uint64_t v14_d888 = ((0xbc8175f3 / 0x594c9d36) + 0x9e127eca - (0x9e127eca & (0xbc8175f3 / 0x594c9d36)) - 0x5a6c535 - 0xd9423efd + 0x5a6c535 != 0x133de1fe ? 1 : 0);  /* 0x10090d888 */
    *(uint64_t *)(frame + 0x384) = v14_d888;  /* 0x10090d88c */
    goto *(dispatch_101c47298[v14_d888]);  /* table 101c47298, 64 entries; first: 0x10090d860, 0x10090d8a0, 0x10090e32c, 0x10090e334, 0x10090e384, 0x10090e32c ... */  /* 0x10090d89c */
    uint64_t t_d8b0 = sub_100a38a58(0xf0da3e0d, ((0xf0da3e0d | ~ (0x32b9fd9a / 0x95b7fce3) ^ 0xaadba6cb - 0x0 + 0x0) > 0xd088cef2 ? 1 : 0), t_d68c, a1, 0x1, a5);  /* 0x10090d8b0 */
    uint64_t v10_d8f0 = (0x3f19e6e & ~ 0x11422296 - 0x3f19e6e + 0x12b3bcf8) | ~ 0xc5434581 * (0x3f19e6e & ~ 0x11422296 - 0x3f19e6e + 0x12b3bcf8) & ~ 0xc5434581;  /* 0x10090d8f0 */
    uint64_t v8_d8fc = (0x3f19e6e & ~ 0x11422296 - 0x3f19e6e + 0x12b3bcf8) | 0xc5434581 madd (0x3f19e6e & ~ 0x11422296 - 0x3f19e6e + 0x12b3bcf8) & 0xc5434581;  /* 0x10090d8fc */
    *(uint64_t *)(frame + 0x374) = ((v8_d8fc | 0xe9fa5a99) madd (v8_d8fc & 0xe9fa5a99) | 0xb27eb96b < 0xd059e41f ? 1 : 0);  /* 0x10090d93c */
    if (((v8_d8fc | 0xe9fa5a99) madd (v8_d8fc & 0xe9fa5a99) | 0xb27eb96b < 0xd059e41f ) goto L_10090e334;  /* 0x10090d94c */
    goto L_10090e32c;  /* 0x10090d94c */
    *(uint64_t *)(frame + 0x18) = t_d8b0;  /* 0x10090d950 */
    uint64_t v8_d9ac = (0x3568fc80fdea4eef & ~ 0x3568fc80f12520bc) & 0x24340427 + (0x1affcb03 | ~ (0x3568fc80fdea4eef & ~ 0x3568fc80f12520bc) & 0x24340427);  /* 0x10090d9ac */
    *(uint64_t *)(frame + 0x224) = ((v8_d9ac + 0x1) > 0x57dc1b8a ? 1 : 0);  /* 0x10090d9c4 */
    if (((v8_d9ac + 0x1) > 0x57dc1b8a ) goto L_10090d9d8;  /* 0x10090d9d4 */
    goto L_10090d9e0;  /* 0x10090d9d4 */
    _objc_release(t_d68c);  /* 0x10090d9dc */
    uint64_t v8_da0c = (0xb26ea5cb & ~ 0x4ac9fc13) << 0x1 - 0xf8a759d8 + (0x406e07bf & ~ (0xb26ea5cb & ~ 0x4ac9fc13) << 0x1 - 0xf8a759d8 ^ 0x406e07bf - 0x406e07bf);  /* 0x10090da0c */
    _objc_release(t_d68c);  /* 0x10090da3c */
    *(uint64_t *)(frame + 0x214) = ((v8_da0c | 0x34c3a533 + 0xfe50253f) > 0x1677ed72 ? 1 : 0);  /* 0x10090da40 */
    if (((v8_da0c | 0x34c3a533 + 0xfe50253f) > 0x1677ed72 ) goto L_10090da54;  /* 0x10090da50 */
    goto L_10090d9e0;  /* 0x10090da50 */
    goto L_10090da5c;  /* 0x10090da54 */
L_10090da58:;
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x10090da58 */
L_10090da5c:;
    /* 0x10090daa0: eon w8, w8, w10 */
    uint64_t v10_dac0 = (0x105ec4261 | ~ 0xdee5e6d6) + (0x105ec4261 | ~ 0xdee5e6d6) - (0x105ec4261 | ~ 0xdee5e6d6) & ~ 0xdfb2d692 | ~ 0x45846cf3 * (0x105ec4261 | ~ 0xdee5e6d6) + (0x105ec4261 | ~ 0xdee5e6d6) - (0x105ec4261 | ~ 0xdee5e6d6) & ~ 0xdfb2d692 & ~ 0x45846cf3;  /* 0x10090dac0 */
    uint64_t v8_dacc = (0x105ec4261 | ~ 0xdee5e6d6) + (0x105ec4261 | ~ 0xdee5e6d6) - (0x105ec4261 | ~ 0xdee5e6d6) & ~ 0xdfb2d692 | 0x45846cf3 madd (0x105ec4261 | ~ 0xdee5e6d6) + (0x105ec4261 | ~ 0xdee5e6d6) - (0x105ec4261 | ~ 0xdee5e6d6) & ~ 0xdfb2d692 & 0x45846cf3;  /* 0x10090dacc */
    *(uint64_t *)(frame + 0x1e4) = (v8_dacc > 0x819b49fb ? 1 : 0);  /* 0x10090dae0 */
    if ((v8_dacc > 0x819b49fb ) goto L_10090e4fc;  /* 0x10090daf0 */
    goto L_10090e504;  /* 0x10090daf0 */
L_10090daf4:;
    uint64_t v8_db4c = (0x977fbf79 & ~ 0xb13a0de) << 0x1 - 0x9c6c1fa7 + 0x78e5c7c9 & ~ 0xd7ab4b76 - (0xd7ab4b76 & ~ (0x977fbf79 & ~ 0xb13a0de) << 0x1 - 0x9c6c1fa7 + 0x78e5c7c9);  /* 0x10090db4c */
    *(uint64_t *)(frame + 0x174) = (v8_db4c == 0x786a55d2 ? 1 : 0);  /* 0x10090db60 */
    if ((v8_db4c == 0x786a55d2 ) goto L_10090d4d4;  /* 0x10090db70 */
    goto L_10090d4e4;  /* 0x10090db70 */
    _objc_release(((0xf0da3e0d | ~ (0x32b9fd9a / 0x95b7fce3) ^ 0xaadba6cb - 0x0 + 0x0) > 0xd088cef2 ? 1 : 0));  /* 0x10090db78 */
    uint64_t v8_dbb4 = (0xbd3ed1b & ~ 0x1e4e42de5) | (0x1e4e42de5 & ~ 0xbd3ed1b) ^ (0xbd3ed1b & ~ 0x406e07bf) | (0x406e07bf & ~ 0xbd3ed1b) | ~ (0x1e4e42de5 | ~ 0x406e07bf);  /* 0x10090dbb4 */
    _objc_release(((0xf0da3e0d | ~ (0x32b9fd9a / 0x95b7fce3) ^ 0xaadba6cb - 0x0 + 0x0) > 0xd088cef2 ? 1 : 0));  /* 0x10090dbd8 */
    *(uint64_t *)(frame + 0x1a4) = ((v8_dbb4 & 0x88831044) > 0x1379a83f ? 1 : 0);  /* 0x10090dbdc */
    if (((v8_dbb4 & 0x88831044) > 0x1379a83f ) goto L_10090e274;  /* 0x10090dbec */
    goto L_10090db7c;  /* 0x10090dbec */
    uint64_t v10_dc54 = (0xfeb2f4f6 & ~ 0x9e38b276) | ~ (0xfeb2f4f6 | ~ 0x9e38b276) ^ 0xc7d90f67 - 0x9750613c + 0x189bc11e4 | ~ 0x51c9d3b9 * (0xfeb2f4f6 & ~ 0x9e38b276) | ~ (0xfeb2f4f6 | ~ 0x9e38b276) ^ 0xc7d90f67 - 0x9750613c + 0x189bc11e4 & ~ 0x51c9d3b9;  /* 0x10090dc54 */
    uint64_t v8_dc60 = (0xfeb2f4f6 & ~ 0x9e38b276) | ~ (0xfeb2f4f6 | ~ 0x9e38b276) ^ 0xc7d90f67 - 0x9750613c + 0x189bc11e4 | 0x51c9d3b9 madd (0xfeb2f4f6 & ~ 0x9e38b276) | ~ (0xfeb2f4f6 | ~ 0x9e38b276) ^ 0xc7d90f67 - 0x9750613c + 0x189bc11e4 & 0x51c9d3b9;  /* 0x10090dc60 */
    *(uint64_t *)(frame + 0x534) = (v8_dc60 > 0x9511b5bc ? 1 : 0);  /* 0x10090dc74 */
    if ((v8_dc60 > 0x9511b5bc ) goto L_10090dc90;  /* 0x10090dc84 */
    goto L_10090dc88;  /* 0x10090dc84 */
    _objc_retain(a1);  /* 0x10090dc8c */
    _objc_retain(a1);  /* 0x10090dcec */
    *(uint64_t *)(frame + 0x524) = 0x0;  /* 0x10090dcf0 */
    goto L_10090dd04;  /* dispatch[0] */  /* 0x10090dd00 */
    /* 0x10090dd28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x10090dd40 */
    goto L_10090dd54;  /* dispatch[1] */  /* 0x10090dd50 */
    *(uint64_t *)(frame + 0x4f4) = ((0xded21fb5 & ~ 0x77b25831 - 0x188326739) & 0xc6368218 + 0xa9417cd > 0x3391685b ? 1 : 0);  /* 0x10090dda0 */
    if (((0xded21fb5 & ~ 0x77b25831 - 0x188326739) & 0xc6368218 + 0xa9417cd > 0x3391685b ) goto L_10090ddb4;  /* 0x10090ddb0 */
    goto L_10090dd54;  /* 0x10090ddb0 */
    uint64_t t_ddc8 = sub_1009009a4(0x1018e3f0a, 0x91, t_d68c, a1, 0x1, a5);  /* 0x10090ddc8 */
    uint64_t t_ddd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ddc8);  /* 0x10090ddd0 */
    uint64_t v13_de30 = (0xfecc0e79 / 0x7fe27301) ^ 0x1b2a094 | 0xac0d0b68 | ~ 0x9487c7cd * (0xfecc0e79 / 0x7fe27301) ^ 0x1b2a094 | 0xac0d0b68 & ~ 0x9487c7cd;  /* 0x10090de30 */
    uint64_t v11_de3c = (0xfecc0e79 / 0x7fe27301) ^ 0x1b2a094 | 0xac0d0b68 | 0x9487c7cd madd (0xfecc0e79 / 0x7fe27301) ^ 0x1b2a094 | 0xac0d0b68 & 0x9487c7cd;  /* 0x10090de3c */
    *(uint64_t *)(frame + 0x4e4) = (v11_de3c != 0x71ead9df ? 1 : 0);  /* 0x10090de50 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x10090de9c */
    goto L_10090deb0;  /* dispatch[1] */  /* 0x10090deac */
    uint64_t v8_def8 = ((0x9b5aeb3f & ~ 0x32a98a46) + 0x12ec9716 & ~ 0x5ca47bd1 - (0x5ca47bd1 & ~ (0x9b5aeb3f & ~ 0x32a98a46) + 0x12ec9716) != 0x89987535 ? 1 : 0);  /* 0x10090def8 */
    *(uint64_t *)(frame + 0x4b4) = v8_def8;  /* 0x10090defc */
    /* 0x10090df30: umull x14, w13, w11 */
    /* 0x10090df48: bfxil w14, w13, #0x1e, #2 */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x10090df54 */
    goto L_10090df68;  /* dispatch[0] */  /* 0x10090df64 */
    uint64_t t_df6c = sub_100900dec(0x1, 0x91, t_d68c, a1, 0x1, a5);  /* 0x10090df6c */
    uint64_t t_df74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_df6c);  /* 0x10090df74 */
    /* 0x10090dfc8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x10090dfe0 */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x10090e028 */
    goto L_10090e03c;  /* dispatch[0] */  /* 0x10090e038 */
    uint64_t t_e048 = sub_1009009a4(0x1018e028c, 0x91, t_d68c, a1, 0x1, a5);  /* 0x10090e048 */
    uint64_t t_e050 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e048);  /* 0x10090e050 */
    *(uint64_t *)(frame + 0x454) = ((0xfbb7a57c & ~ 0x964c4ec8) - (0x964c4ec8 & ~ 0xfbb7a57c) & 0x4d700585 < 0xdd32a3e4 ? 1 : 0);  /* 0x10090e0b0 */
    if (((0xfbb7a57c & ~ 0x964c4ec8) - (0x964c4ec8 & ~ 0xfbb7a57c) & 0x4d700585 < 0xdd32a3e4 ) goto L_10090d568;  /* 0x10090e0c0 */
    goto L_10090d560;  /* 0x10090e0c0 */
    *(uint64_t *)(frame + 0x18) = t_e050;  /* 0x10090e0c4 */
    uint64_t v11_e110 = (0x419b7e3f & ~ 0xf6084ead) | 0x482122 & 0x2687122 & ~ 0xefca1faf * (0xefca1faf & ~ (0x419b7e3f & ~ 0xf6084ead) | 0x482122 & 0x2687122);  /* 0x10090e110 */
    uint64_t v9_e11c = (0x419b7e3f & ~ 0xf6084ead) | 0x482122 & 0x2687122 | 0xefca1faf madd (0x419b7e3f & ~ 0xf6084ead) | 0x482122 & 0x2687122 & 0xefca1faf;  /* 0x10090e11c */
    *(uint64_t *)(frame + 0x284) = (v9_e11c < 0xeb813063 ? 1 : 0);  /* 0x10090e130 */
    /* 0x10090e184: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x274) = ((0x967254e8ca85f8bc & ~ 0x7a2ae9b5) >> 0x3e + 0xfe440303 > 0xd642c81d ? 1 : 0);  /* 0x10090e198 */
    if (((0x967254e8ca85f8bc & ~ 0x7a2ae9b5) >> 0x3e + 0xfe440303 > 0xd642c81d ) goto L_10090e490;  /* 0x10090e1a8 */
    goto L_10090e154;  /* 0x10090e1a8 */
    *(uint64_t *)(frame + 0x18) = t_e050;  /* 0x10090e1ac */
    uint64_t v9_e204 = (0x3c45a871 & ~ 0x1b9baf8b2) | (0x1b9baf8b2 & ~ 0x3c45a871) ^ 0xcc78a534 + 0x62645e95 - (0x3c45a871 & ~ 0x1b9baf8b2) | (0x1b9baf8b2 & ~ 0x3c45a871) ^ 0xcc78a534 & 0x62645e95;  /* 0x10090e204 */
    *(uint64_t *)(frame + 0x2c4) = ((v9_e204 | 0x736bb663) > 0x7be21473 ? 1 : 0);  /* 0x10090e224 */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x10090e260 */
    goto L_10090e244;  /* dispatch[0] */  /* 0x10090e270 */
    _objc_release(t_ddd0);  /* 0x10090e278 */
    goto L_10090daf4;  /* 0x10090e27c */
L_10090e280:;
    _objc_retain(a0);  /* 0x10090e294 */
    uint64_t v9_e2c8 = (0xb8f3ddfd & ~ t_ddd0) | ~ (0xb8f3ddfd | t_ddd0) & ~ t_e050 * (t_e050 & (0xb8f3ddfd & ~ t_ddd0) | ~ (0xb8f3ddfd | t_ddd0));  /* 0x10090e2c8 */
    uint64_t v8_e2d4 = (t_e050 | ~ (0xb8f3ddfd & ~ t_ddd0) | ~ (0xb8f3ddfd | t_ddd0)) madd (t_e050 & ~ (0xb8f3ddfd & ~ t_ddd0) | ~ (0xb8f3ddfd | t_ddd0));  /* 0x10090e2d4 */
    _objc_retain(a0);  /* 0x10090e314 */
    *(uint64_t *)(frame + 0x554) = ((v8_e2d4 | t_df74) madd (v8_e2d4 & t_df74) > 0xbd31f7a5 ? 1 : 0);  /* 0x10090e318 */
    if (((v8_e2d4 | t_df74) madd (v8_e2d4 & t_df74) > 0xbd31f7a5 ) goto L_10090e280;  /* 0x10090e328 */
    goto L_10090dbf0;  /* 0x10090e328 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x10090e330 */
    _objc_release((frame + 0x0) - 0x10 - 0x10 - 0x10);  /* 0x10090e36c */
    *(uint64_t *)(frame + 0x364) = ((frame + 0x0) - 0x10 - 0x10 - 0x1fb91d47b | 0xee3cbfed < 0x5862fa41 ? 1 : 0);  /* 0x10090e370 */
    if (((frame + 0x0) - 0x10 - 0x10 - 0x1fb91d47b | 0xee3cbfed < 0x5862fa41 ) goto L_10090e32c;  /* 0x10090e380 */
    goto L_10090e384;  /* 0x10090e380 */
    _objc_release(t_e050);  /* 0x10090e388 */
    _objc_release(t_df74);  /* 0x10090e390 */
    _objc_release(t_ddd0);  /* 0x10090e398 */
    _objc_release(a1);  /* 0x10090e3a0 */
    _objc_release(a0);  /* 0x10090e3a8 */
    /* 0x10090e3d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x334) = ((0x0 | ~ 0x9b1db207) < 0x68721ae1 ? 1 : 0);  /* 0x10090e3f8 */
    /* 0x10090e428: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x10090e440 */
    goto L_10090e454;  /* dispatch[1] */  /* 0x10090e450 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10090e48c;  /* 0x10090e468 */
L_10090e46c:;
    return 0;  /* 0x10090e488 */
L_10090e48c:;
    ___stack_chk_fail(0, 0x91, t_d68c);  /* 0x10090e48c */
    *(uint64_t *)(frame + 0x1b4) = ((0x5d76bc52 | ~ 0x45a77243 + 0x45a77243) madd 0x954ab317 | 0x3bbdaf7 == 0xde11e931 ? 1 : 0);  /* 0x10090e4e8 */
    if (((0x5d76bc52 | ~ 0x45a77243 + 0x45a77243) madd 0x954ab317 | 0x3bbdaf7 == 0xde11e931 ) goto L_10090db74;  /* 0x10090e4f8 */
    goto L_10090db7c;  /* 0x10090e4f8 */
    _objc_release(0x62a73ec4);  /* 0x10090e500 */
    uint64_t v9_e528 = (0x1765d548c & ~ (frame + 0x0) - 0x10 - 0x10 - 0x10) << 0x1 - (0x1765d548c ^ (frame + 0x0) - 0x10 - 0x10 - 0x10) & ((frame + 0x0) - 0x10 - 0x10 - 0x1fb91d47b | 0xee3cbfed < 0x5862fa41 ? 1 : 0);  /* 0x10090e528 */
    uint64_t v8_e52c = (0x1765d548c & ~ (frame + 0x0) - 0x10 - 0x10 - 0x10) << 0x1 - (0x1765d548c ^ (frame + 0x0) - 0x10 - 0x10 - 0x10) | ((frame + 0x0) - 0x10 - 0x10 - 0x1fb91d47b | 0xee3cbfed < 0x5862fa41 ? 1 : 0);  /* 0x10090e52c */
    _objc_release(0x62a73ec4);  /* 0x10090e554 */
    *(uint64_t *)(frame + 0x1d4) = ((v9_e528 + v8_e52c) * 0x25c048a7 != 0x94775f21 ? 1 : 0);  /* 0x10090e558 */
    if (((v9_e528 + v8_e52c) * 0x25c048a7 != 0x94775f21 ) goto L_10090e490;  /* 0x10090e568 */
    goto L_10090e4fc;  /* 0x10090e568 */
}

// ---- 0x10090e56c..0x10091048c (1992 insns) ----
uint64_t sub_10090e56c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x800];
    uint64_t r_edc0;
    uint64_t t_1dc;
    uint64_t t_1e4;
    uint64_t t_24;
    uint64_t t_ebc8;
    uint64_t t_ebd0;
    uint64_t t_ebd8;
    uint64_t t_ebe0;
    uint64_t t_ec48;
    uint64_t t_ec50;
    uint64_t t_ec58;
    uint64_t t_ec60;
    uint64_t t_eca8;
    uint64_t t_edc8;
    uint64_t t_f0c8;
    uint64_t t_f230;
    uint64_t t_f598;
    uint64_t t_f5a0;
    uint64_t t_f928;
    uint64_t t_f930;
    uint64_t t_fa24;
    uint64_t t_fa2c;
    uint64_t t_fb78;
    uint64_t t_fb80;
    uint64_t v10_ed10;
    uint64_t v10_fe88;
    uint64_t v10_ffc4;
    uint64_t v14_ee68;
    uint64_t v14_f384;
    uint64_t v14_fd1c;
    uint64_t v15_408;
    uint64_t v15_f9f8;
    uint64_t v16_3f4;
    uint64_t v8_138;
    uint64_t v8_ec14;
    uint64_t v8_efe8;
    uint64_t v8_f034;
    uint64_t v8_f078;
    uint64_t v8_f168;
    uint64_t v8_f2b0;
    uint64_t v8_f414;
    uint64_t v8_f810;
    uint64_t v8_fbf4;
    uint64_t v8_fc50;
    uint64_t v8_fe08;
    uint64_t v8_fe94;
    uint64_t v8_ff38;
    uint64_t v9_480;
    uint64_t v9_fc44;
    uint64_t v9_ffd0;
L_10090e56c:;
    *(uint64_t *)(frame + 0x58) = a4;  /* 0x10090e594 */
    *(uint64_t *)(frame + 0x7e0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10090e5b4 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c473c8;  /* 0x10090e5c4 */
    /* 0x10090e5fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7d4) = 0x0;  /* 0x10090e614 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c473d8;  /* 0x10090e624 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c41720;  /* 0x10090e630 */
    *(uint64_t *)(frame + 0x7b4) = 0x510;  /* 0x10090e638 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c473e8;  /* 0x10090e64c */
    *(uint64_t *)(frame + 0x798) = 0x101c473f8;  /* 0x10090e650 */
    *(uint64_t *)(frame + 0x788) = 0x101c41720;  /* 0x10090e654 */
    *(uint64_t *)(frame + 0x784) = 0x513;  /* 0x10090e664 */
    *(uint64_t *)(frame + 0x778) = 0x101c47408;  /* 0x10090e668 */
    *(uint64_t *)(frame + 0x768) = 0x101c47418;  /* 0x10090e674 */
    *(uint64_t *)(frame + 0x758) = 0x101c41720;  /* 0x10090e678 */
    *(uint64_t *)(frame + 0x754) = 0x517;  /* 0x10090e680 */
    *(uint64_t *)(frame + 0x748) = 0x101c47428;  /* 0x10090e694 */
    *(uint64_t *)(frame + 0x738) = 0x101c47438;  /* 0x10090e698 */
    *(uint64_t *)(frame + 0x728) = 0x101c41720;  /* 0x10090e69c */
    *(uint64_t *)(frame + 0x724) = 0x51a;  /* 0x10090e6ac */
    *(uint64_t *)(frame + 0x718) = 0x101c47448;  /* 0x10090e6b0 */
    *(uint64_t *)(frame + 0x708) = 0x101c47458;  /* 0x10090e6c4 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c47468;  /* 0x10090e6c8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c47478;  /* 0x10090e6d4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c41720;  /* 0x10090e6d8 */
    *(uint64_t *)(frame + 0x6d4) = 0x520;  /* 0x10090e6e8 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c41720;  /* 0x10090e6f4 */
    *(uint64_t *)(frame + 0x6c4) = 0x521;  /* 0x10090e6fc */
    *(uint64_t *)(frame + 0x6b8) = 0x101c41720;  /* 0x10090e700 */
    *(uint64_t *)(frame + 0x6b4) = 0x523;  /* 0x10090e708 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c47488;  /* 0x10090e714 */
    *(uint64_t *)(frame + 0x698) = 0x101c47498;  /* 0x10090e720 */
    *(uint64_t *)(frame + 0x688) = 0x101c41720;  /* 0x10090e724 */
    *(uint64_t *)(frame + 0x684) = 0x526;  /* 0x10090e72c */
    *(uint64_t *)(frame + 0x678) = 0x101c41720;  /* 0x10090e730 */
    *(uint64_t *)(frame + 0x674) = 0x528;  /* 0x10090e738 */
    *(uint64_t *)(frame + 0x668) = 0x101c41720;  /* 0x10090e73c */
    *(uint64_t *)(frame + 0x664) = 0x529;  /* 0x10090e744 */
    *(uint64_t *)(frame + 0x658) = 0x101c474a8;  /* 0x10090e750 */
    *(uint64_t *)(frame + 0x648) = 0x101c474b8;  /* 0x10090e75c */
    *(uint64_t *)(frame + 0x638) = 0x101c474c8;  /* 0x10090e768 */
    *(uint64_t *)(frame + 0x628) = 0x101c474d8;  /* 0x10090e774 */
    *(uint64_t *)(frame + 0x618) = 0x101c41720;  /* 0x10090e778 */
    *(uint64_t *)(frame + 0x614) = 0x52f;  /* 0x10090e780 */
    *(uint64_t *)(frame + 0x608) = 0x101c474e8;  /* 0x10090e78c */
    *(uint64_t *)(frame + 0x5f8) = 0x101c474f8;  /* 0x10090e798 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c41720;  /* 0x10090e79c */
    *(uint64_t *)(frame + 0x5e4) = 0x532;  /* 0x10090e7a4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c47508;  /* 0x10090e7b0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c47518;  /* 0x10090e7bc */
    *(uint64_t *)(frame + 0x5b8) = 0x101c47528;  /* 0x10090e7c8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c47538;  /* 0x10090e7d4 */
    *(uint64_t *)(frame + 0x598) = 0x101c41720;  /* 0x10090e7d8 */
    *(uint64_t *)(frame + 0x594) = 0x538;  /* 0x10090e7e0 */
    *(uint64_t *)(frame + 0x588) = 0x101c47548;  /* 0x10090e7ec */
    *(uint64_t *)(frame + 0x578) = 0x101c47558;  /* 0x10090e7f8 */
    *(uint64_t *)(frame + 0x568) = 0x101c47568;  /* 0x10090e804 */
    *(uint64_t *)(frame + 0x558) = 0x101c47578;  /* 0x10090e810 */
    *(uint64_t *)(frame + 0x548) = 0x101c41720;  /* 0x10090e814 */
    *(uint64_t *)(frame + 0x544) = 0x53e;  /* 0x10090e81c */
    *(uint64_t *)(frame + 0x538) = 0x101c47588;  /* 0x10090e828 */
    *(uint64_t *)(frame + 0x528) = 0x101c47598;  /* 0x10090e834 */
    *(uint64_t *)(frame + 0x518) = 0x101c41720;  /* 0x10090e838 */
    *(uint64_t *)(frame + 0x514) = 0x542;  /* 0x10090e840 */
    *(uint64_t *)(frame + 0x508) = 0x101c41720;  /* 0x10090e844 */
    *(uint64_t *)(frame + 0x504) = 0x543;  /* 0x10090e84c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c41720;  /* 0x10090e850 */
    *(uint64_t *)(frame + 0x4f4) = 0x545;  /* 0x10090e858 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c41720;  /* 0x10090e85c */
    *(uint64_t *)(frame + 0x4e4) = 0x571;  /* 0x10090e864 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c41720;  /* 0x10090e868 */
    *(uint64_t *)(frame + 0x4d4) = 0x547;  /* 0x10090e870 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c475a8;  /* 0x10090e87c */
    *(uint64_t *)(frame + 0x4b8) = 0x101c475b8;  /* 0x10090e888 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c41720;  /* 0x10090e88c */
    *(uint64_t *)(frame + 0x4a4) = 0x55d;  /* 0x10090e894 */
    *(uint64_t *)(frame + 0x498) = 0x101c41720;  /* 0x10090e898 */
    *(uint64_t *)(frame + 0x494) = 0x54b;  /* 0x10090e8a0 */
    *(uint64_t *)(frame + 0x488) = 0x101c475c8;  /* 0x10090e8ac */
    *(uint64_t *)(frame + 0x478) = 0x101c475d8;  /* 0x10090e8b8 */
    *(uint64_t *)(frame + 0x468) = 0x101c41720;  /* 0x10090e8bc */
    *(uint64_t *)(frame + 0x464) = 0x55c;  /* 0x10090e8c4 */
    *(uint64_t *)(frame + 0x458) = 0x101c41720;  /* 0x10090e8c8 */
    *(uint64_t *)(frame + 0x454) = 0x54f;  /* 0x10090e8d0 */
    *(uint64_t *)(frame + 0x448) = 0x101c475e8;  /* 0x10090e8dc */
    *(uint64_t *)(frame + 0x438) = 0x101c475f8;  /* 0x10090e8e8 */
    *(uint64_t *)(frame + 0x428) = 0x101c41720;  /* 0x10090e8ec */
    *(uint64_t *)(frame + 0x424) = 0x559;  /* 0x10090e8f4 */
    *(uint64_t *)(frame + 0x418) = 0x101c41720;  /* 0x10090e8f8 */
    *(uint64_t *)(frame + 0x414) = 0x553;  /* 0x10090e900 */
    *(uint64_t *)(frame + 0x408) = 0x101c47608;  /* 0x10090e90c */
    *(uint64_t *)(frame + 0x3f8) = 0x101c47618;  /* 0x10090e918 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c41720;  /* 0x10090e91c */
    *(uint64_t *)(frame + 0x3e4) = 0x556;  /* 0x10090e924 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c47628;  /* 0x10090e930 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c47638;  /* 0x10090e93c */
    *(uint64_t *)(frame + 0x3b8) = 0x101c41720;  /* 0x10090e940 */
    *(uint64_t *)(frame + 0x3b4) = 0x559;  /* 0x10090e944 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c47648;  /* 0x10090e950 */
    *(uint64_t *)(frame + 0x398) = 0x101c47658;  /* 0x10090e95c */
    *(uint64_t *)(frame + 0x388) = 0x101c41720;  /* 0x10090e960 */
    *(uint64_t *)(frame + 0x384) = 0x55c;  /* 0x10090e964 */
    *(uint64_t *)(frame + 0x378) = 0x101c41720;  /* 0x10090e968 */
    *(uint64_t *)(frame + 0x374) = 0x55d;  /* 0x10090e96c */
    *(uint64_t *)(frame + 0x368) = 0x101c41720;  /* 0x10090e970 */
    *(uint64_t *)(frame + 0x364) = 0x571;  /* 0x10090e974 */
    *(uint64_t *)(frame + 0x358) = 0x101c41720;  /* 0x10090e978 */
    *(uint64_t *)(frame + 0x354) = 0x55f;  /* 0x10090e980 */
    *(uint64_t *)(frame + 0x348) = 0x101c47668;  /* 0x10090e98c */
    *(uint64_t *)(frame + 0x338) = 0x101c47678;  /* 0x10090e998 */
    *(uint64_t *)(frame + 0x328) = 0x101c41720;  /* 0x10090e99c */
    *(uint64_t *)(frame + 0x324) = 0x570;  /* 0x10090e9a4 */
    *(uint64_t *)(frame + 0x318) = 0x101c41720;  /* 0x10090e9a8 */
    *(uint64_t *)(frame + 0x314) = 0x563;  /* 0x10090e9b0 */
    *(uint64_t *)(frame + 0x308) = 0x101c47688;  /* 0x10090e9bc */
    *(uint64_t *)(frame + 0x2f8) = 0x101c47698;  /* 0x10090e9c8 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c41720;  /* 0x10090e9cc */
    *(uint64_t *)(frame + 0x2e4) = 0x56d;  /* 0x10090e9d4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c41720;  /* 0x10090e9d8 */
    *(uint64_t *)(frame + 0x2d4) = 0x567;  /* 0x10090e9e0 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c476a8;  /* 0x10090e9ec */
    *(uint64_t *)(frame + 0x2b8) = 0x101c476b8;  /* 0x10090e9f8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c41720;  /* 0x10090e9fc */
    *(uint64_t *)(frame + 0x2a4) = 0x56a;  /* 0x10090ea04 */
    *(uint64_t *)(frame + 0x298) = 0x101c476c8;  /* 0x10090ea10 */
    *(uint64_t *)(frame + 0x288) = 0x101c476d8;  /* 0x10090ea1c */
    *(uint64_t *)(frame + 0x278) = 0x101c41720;  /* 0x10090ea20 */
    *(uint64_t *)(frame + 0x274) = 0x56d;  /* 0x10090ea2c */
    *(uint64_t *)(frame + 0x268) = 0x101c476e8;  /* 0x10090ea30 */
    *(uint64_t *)(frame + 0x258) = 0x101c476f8;  /* 0x10090ea3c */
    *(uint64_t *)(frame + 0x248) = 0x101c41720;  /* 0x10090ea40 */
    *(uint64_t *)(frame + 0x244) = 0x570;  /* 0x10090ea44 */
    *(uint64_t *)(frame + 0x238) = 0x101c41720;  /* 0x10090ea48 */
    *(uint64_t *)(frame + 0x234) = 0x571;  /* 0x10090ea4c */
    *(uint64_t *)(frame + 0x228) = 0x101c47708;  /* 0x10090ea58 */
    *(uint64_t *)(frame + 0x218) = 0x101c47718;  /* 0x10090ea64 */
    *(uint64_t *)(frame + 0x208) = 0x101c41720;  /* 0x10090ea68 */
    *(uint64_t *)(frame + 0x204) = 0x50e;  /* 0x10090ea70 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c41720;  /* 0x10090ea74 */
    *(uint64_t *)(frame + 0x1f4) = 0x511;  /* 0x10090ea7c */
    *(uint64_t *)(frame + 0x1e8) = 0x101c41720;  /* 0x10090ea80 */
    *(uint64_t *)(frame + 0x1e4) = 0x514;  /* 0x10090ea88 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c41720;  /* 0x10090ea8c */
    *(uint64_t *)(frame + 0x1d4) = 0x518;  /* 0x10090ea94 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c41720;  /* 0x10090ea98 */
    *(uint64_t *)(frame + 0x1c4) = 0x51b;  /* 0x10090eaa0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c41720;  /* 0x10090eaa4 */
    *(uint64_t *)(frame + 0x1b4) = 0x51e;  /* 0x10090eaac */
    *(uint64_t *)(frame + 0x1a8) = 0x101c41720;  /* 0x10090eab0 */
    *(uint64_t *)(frame + 0x1a4) = 0x524;  /* 0x10090eab8 */
    *(uint64_t *)(frame + 0x198) = 0x101c41720;  /* 0x10090eabc */
    *(uint64_t *)(frame + 0x194) = 0x52a;  /* 0x10090eac4 */
    *(uint64_t *)(frame + 0x188) = 0x101c41720;  /* 0x10090eac8 */
    *(uint64_t *)(frame + 0x184) = 0x52d;  /* 0x10090ead0 */
    *(uint64_t *)(frame + 0x178) = 0x101c41720;  /* 0x10090ead4 */
    *(uint64_t *)(frame + 0x174) = 0x530;  /* 0x10090eadc */
    *(uint64_t *)(frame + 0x168) = 0x101c41720;  /* 0x10090eae0 */
    *(uint64_t *)(frame + 0x164) = 0x533;  /* 0x10090eae8 */
    *(uint64_t *)(frame + 0x158) = 0x101c41720;  /* 0x10090eaec */
    *(uint64_t *)(frame + 0x154) = 0x536;  /* 0x10090eaf4 */
    *(uint64_t *)(frame + 0x148) = 0x101c41720;  /* 0x10090eaf8 */
    *(uint64_t *)(frame + 0x144) = 0x539;  /* 0x10090eb00 */
    *(uint64_t *)(frame + 0x138) = 0x101c41720;  /* 0x10090eb04 */
    *(uint64_t *)(frame + 0x134) = 0x53c;  /* 0x10090eb0c */
    *(uint64_t *)(frame + 0x128) = 0x101c41720;  /* 0x10090eb10 */
    *(uint64_t *)(frame + 0x124) = 0x540;  /* 0x10090eb18 */
    *(uint64_t *)(frame + 0x118) = 0x101c41720;  /* 0x10090eb1c */
    *(uint64_t *)(frame + 0x114) = 0x548;  /* 0x10090eb24 */
    *(uint64_t *)(frame + 0x108) = 0x101c41720;  /* 0x10090eb28 */
    *(uint64_t *)(frame + 0x104) = 0x54c;  /* 0x10090eb30 */
    *(uint64_t *)(frame + 0xf8) = 0x101c41720;  /* 0x10090eb34 */
    *(uint64_t *)(frame + 0xf4) = 0x550;  /* 0x10090eb3c */
    *(uint64_t *)(frame + 0xe8) = 0x101c41720;  /* 0x10090eb40 */
    *(uint64_t *)(frame + 0xe4) = 0x554;  /* 0x10090eb48 */
    *(uint64_t *)(frame + 0xd8) = 0x101c41720;  /* 0x10090eb4c */
    *(uint64_t *)(frame + 0xd4) = 0x557;  /* 0x10090eb54 */
    *(uint64_t *)(frame + 0xc8) = 0x101c41720;  /* 0x10090eb58 */
    *(uint64_t *)(frame + 0xc4) = 0x55a;  /* 0x10090eb60 */
    *(uint64_t *)(frame + 0xb8) = 0x101c41720;  /* 0x10090eb64 */
    *(uint64_t *)(frame + 0xb4) = 0x560;  /* 0x10090eb6c */
    *(uint64_t *)(frame + 0xa8) = 0x101c41720;  /* 0x10090eb70 */
    *(uint64_t *)(frame + 0xa4) = 0x564;  /* 0x10090eb78 */
    *(uint64_t *)(frame + 0x98) = 0x101c41720;  /* 0x10090eb7c */
    *(uint64_t *)(frame + 0x94) = 0x568;  /* 0x10090eb84 */
    *(uint64_t *)(frame + 0x88) = 0x101c41720;  /* 0x10090eb88 */
    *(uint64_t *)(frame + 0x84) = 0x56b;  /* 0x10090eb90 */
    *(uint64_t *)(frame + 0x78) = 0x101c41720;  /* 0x10090eb94 */
    *(uint64_t *)(frame + 0x74) = 0x56e;  /* 0x10090eb9c */
    *(uint64_t *)(frame + 0x68) = 0x101c41720;  /* 0x10090eba0 */
    *(uint64_t *)(frame + 0x64) = 0x572;  /* 0x10090eba8 */
    goto L_10090ebec;  /* dispatch[0] */  /* 0x10090ebb0 */
    uint64_t t_ebc8 = (uint64_t)_objc_retain(a0);  /* 0x10090ebc8 */
    uint64_t t_ebd0 = (uint64_t)_objc_retain(a1);  /* 0x10090ebd0 */
    uint64_t t_ebd8 = (uint64_t)_objc_retain(a2);  /* 0x10090ebd8 */
    uint64_t t_ebe0 = (uint64_t)_objc_retain(a3);  /* 0x10090ebe0 */
    _objc_retain(a4);  /* 0x10090ebe8 */
    uint64_t v8_ec14 = (0xeb15284f & ~ 0x2e9cb0cd) - (0x2e9cb0cd & ~ 0xeb15284f) ^ 0x5cf7ea2d - 0x1e469d5a + (0xeb15284f & ~ 0x2e9cb0cd) - (0x2e9cb0cd & ~ 0xeb15284f) & ~ 0x5cf7ea2d;  /* 0x10090ec14 */
    uint64_t t_ec48 = (uint64_t)_objc_retain(a0);  /* 0x10090ec48 */
    uint64_t t_ec50 = (uint64_t)_objc_retain(a1);  /* 0x10090ec50 */
    uint64_t t_ec58 = (uint64_t)_objc_retain(a2);  /* 0x10090ec58 */
    uint64_t t_ec60 = (uint64_t)_objc_retain(a3);  /* 0x10090ec60 */
    _objc_retain(a4);  /* 0x10090ec68 */
    *(uint64_t *)(frame + 0x7c4) = ((v8_ec14 + 0xc2efd234) > 0xca262b27 ? 1 : 0);  /* 0x10090ec6c */
    if (((v8_ec14 + 0xc2efd234) > 0xca262b27 ) goto L_10090ebec;  /* 0x10090ec84 */
    goto L_10090ec88;  /* 0x10090ec84 */
    *(uint64_t *)(frame + 0x7a4) = 0x1;  /* 0x10090ec90 */
    goto *(0x800882ef009100e0);  /* unresolved indirect jump */  /* 0x10090eca0 */
    uint64_t t_eca8 = (uint64_t)__Unwind_Resume(*(uint64_t *)(frame + 0x28), a1, a2);  /* 0x10090eca8 */
    *(uint64_t *)(frame + 0x28) = t_eca8;  /* 0x10090ecac */
    goto L_10090fe1c;  /* 0x10090ecb0 */
L_10090ecb4:;
    *(uint64_t *)(frame + 0x28) = t_eca8;  /* 0x10090ecb4 */
    uint64_t v10_ed10 = (0xa18aeb6a & ~ (0xeefddb76 | ~ 0x95f0ff0e) & 0xfffdff7e) | (0xeefddb76 | ~ 0x95f0ff0e) & 0xfffdff7e & ~ 0xa18aeb6a ^ 0x848ac203;  /* 0x10090ed10 */
    *(uint64_t *)(frame + 0x344) = ((v10_ed10 - 0xcff72132) != 0xe7252fc5 ? 1 : 0);  /* 0x10090ed30 */
    *(uint64_t *)(frame + 0x334) = 0x0;  /* 0x10090ed98 */
    goto L_10090fe14;  /* dispatch[0] */  /* 0x10090eda8 */
    id r_edc0 = [t_eca8 dictionaryWithObjects:(frame + 0x0) - 0x20 - 0x20 forKeys:(frame + 0x0) - 0x20 - 0x20 - 0x20 count:0x4];  /* 0x10090edc0 */
    uint64_t t_edc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_edc0);  /* 0x10090edc8 */
    *(uint64_t *)(frame + 0x40) = t_edc8;  /* 0x10090edcc */
    *(uint64_t *)(frame + 0x634) = ((0x7168321 & ~ 0x555e116a290f129e) | ~ 0x1f1e9769 == 0xdbff02b4 ? 1 : 0);  /* 0x10090ee2c */
    uint64_t v14_ee68 = (0xa8b3af42 & (0x862d17f2 | ~ 0x8d3aafae) & ~ 0x45aa39dc | ~ (0x45aa39dc | ~ (0x862d17f2 | ~ 0x8d3aafae))) | (0x862d17f2 | ~ 0x8d3aafae) & ~ 0x45aa39dc | ~ (0x45aa39dc | ~ (0x862d17f2 | ~ 0x8d3aafae)) & ~ 0xa8b3af42;  /* 0x10090ee68 */
    *(uint64_t *)(frame + 0x624) = ((v14_ee68 + (0x60c4cf53 & ~ (v14_ee68 ^ 0x60c4cf53) - 0x60c4cf53)) < 0xeb0d48f5 ? 1 : 0);  /* 0x10090ee84 */
    if (((v14_ee68 + (0x60c4cf53 & ~ (v14_ee68 ^ 0x60c4cf53) - 0x60c4cf53)) < 0xeb0d48f5 ) goto L_10090ee98;  /* 0x10090ee94 */
    goto L_10090ee40;  /* 0x10090ee94 */
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x10090ef00 */
    goto L_10090f7b8;  /* dispatch[0] */  /* 0x10090ef10 */
    *(uint64_t *)(frame + 0x28) = t_edc8;  /* 0x10090ef14 */
    /* 0x10090ef7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x404) = 0x1;  /* 0x10090ef94 */
    goto L_10090efb0;  /* dispatch[1] */  /* 0x10090efa4 */
    _objc_release(0x5cf7ea2d);  /* 0x10090efac */
    uint64_t v8_efe8 = (0xfa4c659e & ~ 0xe12890ae) | (0xe12890ae & ~ 0xfa4c659e) ^ (0xfa4c659e & ~ 0xd7535e2) | (0xd7535e2 & ~ 0xfa4c659e) | ~ (0xe12890ae | ~ 0xd7535e2);  /* 0x10090efe8 */
    _objc_release(0x5cf7ea2d);  /* 0x10090f028 */
    *(uint64_t *)(frame + 0x3f4) = ((v8_efe8 - 0x457e26f) | 0x3f519d92 madd (v8_efe8 - 0x457e26f) & 0x3f519d92 < 0xa87ae71b ? 1 : 0);  /* 0x10090f02c */
    uint64_t v8_f034 = dispatch_table_101c47618[((v8_efe8 - 0x457e26f) | 0x3f519d92 madd (v8_efe8 - 0x457e26f) & 0x3f519d92 < 0xa87ae71b ? 1 : 0)];  /* 0x10090f034 */
    goto *(v8_f034);  /* unresolved indirect jump */  /* 0x10090f03c */
    /* 0x10090f05c: umull x8, w8, w9 */
    uint64_t v8_f078 = (0x660a6578 / 0xe8079315) >> 0x39 + (0x660a6578 / 0xe8079315) >> 0x39 ^ 0x8cfe6483 - (0x660a6578 / 0xe8079315) >> 0x39 & ~ 0x8cfe6483;  /* 0x10090f078 */
    *(uint64_t *)(frame + 0x3d4) = ((v8_f078 + (0xecac95c0 | ~ v8_f078)) + 0x1 < 0x25e22c70 ? 1 : 0);  /* 0x10090f0a0 */
    *(uint64_t *)(frame + 0x3c4) = 0;  /* 0x10090f0a4 */
    goto *(0x800882ef0090f3a4);  /* unresolved indirect jump */  /* 0x10090f0b4 */
    uint64_t t_f0c8 = sub_100a38a58(a3, 0xfa4c659e, t_edc8, a2, 0x4, a5);  /* 0x10090f0c8 */
    *(uint64_t *)(frame + 0x534) = ((0x1f213449 / 0xc97305e) | ~ 0x1b382a3d * 0x9715bbb6 != 0xcd75dc3d ? 1 : 0);  /* 0x10090f118 */
    if (((0x1f213449 / 0xc97305e) | ~ 0x1b382a3d * 0x9715bbb6 != 0xcd75dc3d ) goto L_10090f134;  /* 0x10090f128 */
    goto L_10090f12c;  /* 0x10090f128 */
    _objc_release(0xfa4c659e);  /* 0x10090f130 */
    uint64_t v8_f168 = (0xeb8e04f3 & ~ 0x7141e465) | (0x7141e465 & ~ 0xeb8e04f3) ^ (0xeb8e04f3 & ~ 0xffb70386) | (0xffb70386 & ~ 0xeb8e04f3) | ~ (0x7141e465 | ~ 0xffb70386);  /* 0x10090f168 */
    /* 0x10090f18c: umull x8, w8, w9 */
    _objc_release(0xfa4c659e);  /* 0x10090f1a8 */
    *(uint64_t *)(frame + 0x524) = ((v8_f168 madd 0x9446394e) >> 0x4 >> 0x38 > 0x3c28c42d ? 1 : 0);  /* 0x10090f1ac */
    if (((v8_f168 madd 0x9446394e) >> 0x4 >> 0x38 > 0x3c28c42d ) goto L_10090f134;  /* 0x10090f1bc */
    goto L_10090f1c0;  /* 0x10090f1bc */
    _objc_release(a3);  /* 0x10090f1c4 */
    _objc_release(t_edc8);  /* 0x10090f1cc */
    _objc_release(a2);  /* 0x10090f1d4 */
    _objc_release(a1);  /* 0x10090f1dc */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x10090f1e4 */
    _objc_release(0x3f519d92);  /* 0x10090f1ec */
    _objc_release(0xd7535e2);  /* 0x10090f1f4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10090f230;  /* 0x10090f20c */
L_10090f210:;
    return 0;  /* 0x10090f22c */
L_10090f230:;
    uint64_t t_f230 = (uint64_t)___stack_chk_fail(0, 0xfa4c659e, t_edc8);  /* 0x10090f230 */
    *(uint64_t *)(frame + 0x28) = t_f230;  /* 0x10090f234 */
    uint64_t v8_f2b0 = (0x1250c00 | (0x66a9c16555250e31 & ~ 0x687a7d30)) ^ 0xfffffbff | ~ (0x66a9c16555250e31 | ~ 0xae458529) | 0x1c410f0 & 0x5c65cf8;  /* 0x10090f2b0 */
    *(uint64_t *)(frame + 0x2c4) = (v8_f2b0 > 0x381ba4ca ? 1 : 0);  /* 0x10090f2c4 */
    if ((v8_f2b0 > 0x381ba4ca ) goto L_10090fc00;  /* 0x10090f2d4 */
    goto L_10090fc08;  /* 0x10090f2d4 */
L_10090f2d8:;
    goto L_10090fe18;  /* 0x10090f2dc */
L_10090f2e0:;
    *(uint64_t *)(frame + 0x28) = a3;  /* 0x10090f2e0 */
    *(uint64_t *)(frame + 0x444) = ((0x6ed209c8 | ~ 0xcf4f1889) ^ 0x8400caa3 - 0x6a773010 ^ 0x8a586f3a > 0x4c84956a ? 1 : 0);  /* 0x10090f338 */
    /* 0x10090f374: umull x14, w14, w12 */
    uint64_t v14_f384 = (0xe280c977 & ~ 0x811b5ee7) - (0x811b5ee7 & ~ 0xe280c977) + 0x464367fa >> 0x3d ^ 0x34128f18 + (0xe280c977 & ~ 0x811b5ee7) - (0x811b5ee7 & ~ 0xe280c977) + 0x464367fa >> 0x3d & 0x34128f18;  /* 0x10090f384 */
    *(uint64_t *)(frame + 0x434) = (v14_f384 < 0x859d784 ? 1 : 0);  /* 0x10090f390 */
    if ((v14_f384 < 0x859d784 ) goto L_10090f35c;  /* 0x10090f3a0 */
    goto L_10090f3a4;  /* 0x10090f3a0 */
    /* 0x10090f400: umull x8, w8, w9 */
    uint64_t v8_f414 = ((0x3fd52903 & ~ (0xedcdcbd6 & ~ 0xecc0c152)) | (0xedcdcbd6 & ~ 0xecc0c152) & ~ 0x3fd52903 + 0x79ac28ed >> 0x3d < 0x2f42146b ? 1 : 0);  /* 0x10090f414 */
    *(uint64_t *)(frame + 0x3a4) = v8_f414;  /* 0x10090f418 */
    goto *(dispatch_101c47648[v8_f414]);  /* table 101c47648, 64 entries; first: 0x10090f42c, 0x10090f434, 0x10090fa10, 0x10090f434, 0x10090ed4c, 0x10090ed4c ... */  /* 0x10090f428 */
    _objc_release(0x4839cd5b);  /* 0x10090f430 */
    _objc_release(0x4839cd5b);  /* 0x10090f484 */
    *(uint64_t *)(frame + 0x394) = ((0xd8a36011 & ~ 0xd899a3ef - 0xd8de240f) < 0x6f5e752c ? 1 : 0);  /* 0x10090f488 */
    if (((0xd8a36011 & ~ 0xd899a3ef - 0xd8de240f) < 0x6f5e752c ) goto L_10090f434;  /* 0x10090f498 */
    goto L_10090fa10;  /* 0x10090f498 */
    /* 0x10090f4f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x10090f514 */
    /* 0x10090f570: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x10090f580 */
    goto L_10090f594;  /* dispatch[1] */  /* 0x10090f590 */
    uint64_t t_f598 = sub_100900dec(0x1, 0xfa4c659e, t_edc8, a2, 0x4, a5);  /* 0x10090f598 */
    uint64_t t_f5a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f598);  /* 0x10090f5a0 */
    *(uint64_t *)(frame + 0x564) = ((0x12fa0244b & ~ 0x8be08edb) << 0x1 - 0x1a440aa90 == 0xe5c5b1ae ? 1 : 0);  /* 0x10090f624 */
    *(uint64_t *)(frame + 0x554) = 0x1;  /* 0x10090f688 */
    goto L_10090f0b8;  /* dispatch[1] */  /* 0x10090f698 */
    *(uint64_t *)(frame + 0x28) = t_f5a0;  /* 0x10090f69c */
    *(uint64_t *)(frame + 0x304) = ((0x7ed4a9a6 & ~ 0xe9e558c4 - 0x116069b08) == 0x8b4a86e6 ? 1 : 0);  /* 0x10090f6e0 */
    *(uint64_t *)(frame + 0x2f4) = ((0x18304808 & ~ 0x63c26921) != 0x45603826 ? 1 : 0);  /* 0x10090f720 */
    if (((0x18304808 & ~ 0x63c26921) != 0x45603826 ) goto L_10090fd34;  /* 0x10090f730 */
    goto L_10090f6fc;  /* 0x10090f730 */
L_10090f734:;
    *(uint64_t *)(frame + 0x6a4) = ((0xf9467ada & ~ 0x4741ced1) << 0x1 - 0xbe07b40b + 0x1082afead > 0xa92eac62 ? 1 : 0);  /* 0x10090f794 */
    if (((0xf9467ada & ~ 0x4741ced1) << 0x1 - 0xbe07b40b + 0x1082afead > 0xa92eac62 ) goto L_100910428;  /* 0x10090f7a4 */
    goto L_100910420;  /* 0x10090f7a4 */
    _objc_release(0x30be232d);  /* 0x10090f7ac */
    _objc_release(t_f5a0);  /* 0x10090f7b4 */
    _objc_release(0x30be232d);  /* 0x10090f7fc */
    _objc_release(t_f5a0);  /* 0x10090f804 */
    *(uint64_t *)(frame + 0x5f4) = ((0xd70f386c52e417b6 & ~ 0xc1f8a958) - (0xc1f8a958 & ~ 0xd70f386c52e417b6) + t_f5a0 < 0x4ec9236f ? 1 : 0);  /* 0x10090f808 */
    uint64_t v8_f810 = dispatch_table_101c474f8[((0xd70f386c52e417b6 & ~ 0xc1f8a958) - (0xc1f8a958 & ~ 0xd70f386c52e417b6) + t_f5a0 < 0x4ec9236f ? 1 : 0)];  /* 0x10090f810 */
    goto *(v8_f810);  /* unresolved indirect jump */  /* 0x10090f818 */
    *(uint64_t *)(frame + 0x5d4) = ((0x7f6f7a1f & ~ 0x531e3c47 - 0xabe0c077) - 0xb9cbe723 + 0x1f8ee3ab < 0x1b3a952c ? 1 : 0);  /* 0x10090f880 */
    if (((0x7f6f7a1f & ~ 0x531e3c47 - 0xabe0c077) - 0xb9cbe723 + 0x1f8ee3ab < 0x1b3a952c ) goto L_10090f894;  /* 0x10090f890 */
    goto L_10090f8a4;  /* 0x10090f890 */
    _objc_release(a2);  /* 0x10090f898 */
    _objc_release(a3);  /* 0x10090f8a0 */
    _objc_release(a2);  /* 0x10090f8f0 */
    _objc_release(a3);  /* 0x10090f8f8 */
    *(uint64_t *)(frame + 0x5c4) = 0x0;  /* 0x10090f8fc */
    goto L_10090f910;  /* dispatch[0] */  /* 0x10090f90c */
    uint64_t t_f928 = sub_1009009a4(0x1018e3f9b, 0x91, t_edc8, a2, 0x4, a5);  /* 0x10090f928 */
    uint64_t t_f930 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f928);  /* 0x10090f930 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x10090f998 */
    uint64_t v15_f9f8 = ((0xbdcae32c & ~ 0xc6ddf7fd) | (0xc6ddf7fd & ~ 0xbdcae32c) ^ (0xbdcae32c & ~ 0x73b3c8b4) | (0x73b3c8b4 & ~ 0xbdcae32c) > 0x972a280f ? 1 : 0);  /* 0x10090f9f8 */
    *(uint64_t *)(frame + 0x5a4) = v15_f9f8;  /* 0x10090f9fc */
    goto *(dispatch_101c47538[v15_f9f8]);  /* table 101c47538, 64 entries; first: 0x10090f9c4, 0x10090f49c, 0x10090f530, 0x10090f530, 0x10090f530, 0x10090f594 ... */  /* 0x10090fa0c */
    _objc_release(a2);  /* 0x10090fa14 */
    goto L_10090f2d8;  /* 0x10090fa18 */
L_10090fa1c:;
    uint64_t t_fa24 = sub_1009009a4(0xee890659, 0x81, t_edc8, a2, 0x4, a5);  /* 0x10090fa24 */
    uint64_t t_fa2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fa24);  /* 0x10090fa2c */
    *(uint64_t *)(frame + 0x6f4) = 0x1;  /* 0x10090fab0 */
    goto L_10090ff8c;  /* dispatch[1] */  /* 0x10090fac0 */
    *(uint64_t *)(frame + 0x28) = t_fa2c;  /* 0x10090fac4 */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x10090fb0c */
    *(uint64_t *)(frame + 0x4b4) = 0x0;  /* 0x10090fb58 */
    goto L_10090f2d8;  /* dispatch[0] */  /* 0x10090fb68 */
    uint64_t t_fb78 = sub_1009009a4(0x41209a45, 0x91, t_edc8, a2, 0x4, a5);  /* 0x10090fb78 */
    uint64_t t_fb80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fb78);  /* 0x10090fb80 */
    *(uint64_t *)(frame + 0x744) = ((0x8fb3a570 | ~ (0x113f7da37 | ~ 0xd946a6e3)) madd (0x8fb3a570 & ~ (0x113f7da37 | ~ 0xd946a6e3)) != 0xdbacc231 ? 1 : 0);  /* 0x10090fbec */
    uint64_t v8_fbf4 = dispatch_table_101c47428[((0x8fb3a570 | ~ (0x113f7da37 | ~ 0xd946a6e3)) madd (0x8fb3a570 & ~ (0x113f7da37 | ~ 0xd946a6e3)) != 0xdbacc231 ? 1 : 0)];  /* 0x10090fbf4 */
    goto *(v8_fbf4);  /* unresolved indirect jump */  /* 0x10090fbfc */
    _objc_release(0xff7f3427);  /* 0x10090fc04 */
    /* 0x10090fc34: umull x8, w8, w9 */
    uint64_t v9_fc44 = (0x88840162 | (0xec8495e2 & ~ 0x8bfc6377)) >> 0x3f & ~ t_f5a0 * (t_f5a0 & ~ (0x88840162 | (0xec8495e2 & ~ 0x8bfc6377)) >> 0x3f);  /* 0x10090fc44 */
    uint64_t v8_fc50 = (0x88840162 | (0xec8495e2 & ~ 0x8bfc6377)) >> 0x3f | t_f5a0 madd (0x88840162 | (0xec8495e2 & ~ 0x8bfc6377)) >> 0x3f & t_f5a0;  /* 0x10090fc50 */
    _objc_release(0xff7f3427);  /* 0x10090fc6c */
    *(uint64_t *)(frame + 0x2b4) = ((v8_fc50 | 0x30be232d) < 0x9f664b7b ? 1 : 0);  /* 0x10090fc70 */
    if (((v8_fc50 | 0x30be232d) < 0x9f664b7b ) goto L_10090fc00;  /* 0x10090fc80 */
    goto L_10090fc84;  /* 0x10090fc80 */
    /* 0x10090fcb4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x10090fccc */
    /* 0x10090fd10: umull x14, w14, w12 */
    uint64_t v14_fd1c = ((0xc74c025b / 0x68ab9303) & ~ 0x955faf5d << 0x1 - (0xc74c025b / 0x68ab9303) ^ 0x955faf5d | 0x41f8aa86 >> 0x3c == 0xe37b5ba8 ? 1 : 0);  /* 0x10090fd1c */
    *(uint64_t *)(frame + 0x284) = v14_fd1c;  /* 0x10090fd20 */
    goto *(dispatch_101c476d8[v14_fd1c]);  /* table 101c476d8, 64 entries; first: 0x10090fd34, 0x10090fcf0, 0x10090fda8, 0x10090fdb0, 0x10090fdb0, 0x10090fe14 ... */  /* 0x10090fd30 */
    *(uint64_t *)(frame + 0x264) = 0x1;  /* 0x10090fd94 */
    goto L_10090fdb0;  /* dispatch[1] */  /* 0x10090fda4 */
    _objc_release(t_fb80);  /* 0x10090fdac */
    _objc_release(t_fb80);  /* 0x10090fdfc */
    *(uint64_t *)(frame + 0x254) = ((0xedaff797 | ~ 0xc2203150) & (0xc2203150 | ~ 0xedaff797) madd 0xe47cd1a5 < 0xf9282acb ? 1 : 0);  /* 0x10090fe00 */
    uint64_t v8_fe08 = dispatch_table_101c476f8[((0xedaff797 | ~ 0xc2203150) & (0xc2203150 | ~ 0xedaff797) madd 0xe47cd1a5 < 0xf9282acb ? 1 : 0)];  /* 0x10090fe08 */
    goto *(v8_fe08);  /* unresolved indirect jump */  /* 0x10090fe10 */
L_10090fe18:;
    _objc_release(t_edc8);  /* 0x10090fe18 */
L_10090fe1c:;
    uint64_t v10_fe88 = (0x243307754d2acf27 & ~ 0x71ccd19) - (0x71ccd19 & ~ 0x243307754d2acf27) & ~ 0xfa0b58c3 * (0xfa0b58c3 & ~ (0x243307754d2acf27 & ~ 0x71ccd19) - (0x71ccd19 & ~ 0x243307754d2acf27));  /* 0x10090fe88 */
    uint64_t v8_fe94 = (0x243307754d2acf27 & ~ 0x71ccd19) - (0x71ccd19 & ~ 0x243307754d2acf27) | 0xfa0b58c3 madd (0x243307754d2acf27 & ~ 0x71ccd19) - (0x71ccd19 & ~ 0x243307754d2acf27) & 0xfa0b58c3;  /* 0x10090fe94 */
    *(uint64_t *)(frame + 0x224) = (v8_fe94 == 0x2017317b ? 1 : 0);  /* 0x10090fea8 */
    if ((v8_fe94 == 0x2017317b ) goto L_10090fec8;  /* 0x10090fec4 */
    goto L_10090fef0;  /* 0x10090fec4 */
    _objc_release(t_fa2c);  /* 0x10090fecc */
    _objc_release(t_f5a0);  /* 0x10090fed4 */
    _objc_release(0x3f519d92);  /* 0x10090fedc */
    _objc_release(t_fb80);  /* 0x10090fee4 */
    _objc_release(((0xd70f386c52e417b6 & ~ 0xc1f8a958) - (0xc1f8a958 & ~ 0xd70f386c52e417b6) + t_f5a0 < 0x4ec9236f ? 1 : 0));  /* 0x10090feec */
    /* 0x10090ff2c: umull x8, w8, w9 */
    uint64_t v8_ff38 = (0x4b2ff427 | ~ (0x79fc4432 | ~ 0x78192ddd)) madd (0x4b2ff427 & ~ (0x79fc4432 | ~ 0x78192ddd)) >> 0x3e & ~ (0xde868949 ^ (0x4b2ff427 | ~ (0x79fc4432 | ~ 0x78192ddd)) madd (0x4b2ff427 & ~ (0x79fc4432 | ~ 0x78192ddd)) >> 0x3e);  /* 0x10090ff38 */
    _objc_release(t_fa2c);  /* 0x10090ff50 */
    _objc_release(t_f5a0);  /* 0x10090ff58 */
    _objc_release(0x3f519d92);  /* 0x10090ff60 */
    _objc_release(t_fb80);  /* 0x10090ff68 */
    _objc_release(((0xd70f386c52e417b6 & ~ 0xc1f8a958) - (0xc1f8a958 & ~ 0xd70f386c52e417b6) + t_f5a0 < 0x4ec9236f ? 1 : 0));  /* 0x10090ff70 */
    *(uint64_t *)(frame + 0x214) = (v8_ff38 > 0xaeb1559b ? 1 : 0);  /* 0x10090ff74 */
    if ((v8_ff38 > 0xaeb1559b ) goto L_10090fef0;  /* 0x10090ff84 */
    goto L_10090eca4;  /* 0x10090ff84 */
    uint64_t v10_ffc4 = (0xe1bef7387de10ab | ~ (dispatch_table_101c47718[(v8_ff38 > 0xaeb1559b ? 1 : 0)])) * (0xe1bef7387de10ab & ~ (dispatch_table_101c47718[(v8_ff38 > 0xaeb1559b ? 1 : 0)]));  /* 0x10090ffc4 */
    uint64_t v9_ffd0 = (0xe1bef7387de10ab | (dispatch_table_101c47718[(v8_ff38 > 0xaeb1559b ? 1 : 0)])) madd (0xe1bef7387de10ab & (dispatch_table_101c47718[(v8_ff38 > 0xaeb1559b ? 1 : 0)]));  /* 0x10090ffd0 */
    *(uint64_t *)(frame + 0x6e4) = ((v9_ffd0 & 0xc23a618c) + 0xb535dc0e < 0x501df9d6 ? 1 : 0);  /* 0x100910000 */
    if (((v9_ffd0 & 0xc23a618c) + 0xb535dc0e < 0x501df9d6 ) goto L_10090ff88;  /* 0x100910010 */
    goto L_100910014;  /* 0x100910010 */
    uint64_t t_24 = sub_1009009a4(0x4b305387, 0x81, t_edc8, a2, 0x4, a5);  /* 0x100910024 */
    _objc_retainAutoreleasedReturnValue(t_24);  /* 0x10091002c */
    goto L_10090f734;  /* 0x100910030 */
L_100910034:;
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x100910034 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x100910088 */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x1009100cc */
    goto L_10090fa10;  /* dispatch[1] */  /* 0x1009100dc */
    *(uint64_t *)(frame + 0x794) = ((0xfad1a05b & ~ 0xe6ae6b71) - (0xe6ae6b71 & ~ 0xfad1a05b) + 0x158d6df6 ^ 0xf449829 * 0x795b6764 < 0x34da25c2 ? 1 : 0);  /* 0x100910130 */
    uint64_t v8_138 = dispatch_table_101c473f8[((0xfad1a05b & ~ 0xe6ae6b71) - (0xe6ae6b71 & ~ 0xfad1a05b) + 0x158d6df6 ^ 0xf449829 * 0x795b6764 < 0x34da25c2 ? 1 : 0)];  /* 0x100910138 */
    goto *(v8_138);  /* unresolved indirect jump */  /* 0x100910140 */
    *(uint64_t *)(frame + 0x774) = 0x0;  /* 0x1009101b0 */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x1009101bc */
    goto *(0x800882ef0090fb6c);  /* unresolved indirect jump */  /* 0x1009101cc */
    uint64_t t_1dc = sub_1009009a4(0x1018e3a51, 0x81, t_edc8, a2, 0x4, a5);  /* 0x1009101dc */
    uint64_t t_1e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1dc);  /* 0x1009101e4 */
    *(uint64_t *)(0x3f519d92 + 0x18) = *(uint64_t *)(frame + 0x48);  /* 0x1009101f4 */
    *(uint64_t *)(frame + 0x654) = ((0x12e146ff548ede19 | ~ 0xead75a4e) ^ 0x42006097 & ~ 0x90f71720 != 0xdcb392c5 ? 1 : 0);  /* 0x10091024c */
    if (((0x12e146ff548ede19 | ~ 0xead75a4e) ^ 0x42006097 & ~ 0x90f71720 != 0xdcb392c5 ) goto L_100910260;  /* 0x10091025c */
    goto L_100910260;  /* 0x10091025c */
    *(uint64_t *)(frame + 0x644) = 0x1;  /* 0x1009102bc */
    goto L_100910260;  /* dispatch[1] */  /* 0x1009102cc */
    /* 0x1009102fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x734) = ((0x93e46f99 | ~ 0x96e58b48) >> 0x3c ^ 0x730bd40c * 0x4d9e21e6 < 0xa50caf4a ? 1 : 0);  /* 0x100910334 */
    if (((0x93e46f99 | ~ 0x96e58b48) >> 0x3c ^ 0x730bd40c * 0x4d9e21e6 < 0xa50caf4a ) goto L_100910348;  /* 0x100910344 */
    goto L_1009102d0;  /* 0x100910344 */
    *(uint64_t *)(frame + 0x714) = 0x0;  /* 0x1009103ac */
    uint64_t v16_3f4 = (0xf726e6f6 & ~ (0x5626e696 & ~ 0xf104e472)) | ~ 0x3186ea5b * (0xf726e6f6 & ~ (0x5626e696 & ~ 0xf104e472)) & ~ 0x3186ea5b;  /* 0x1009103f4 */
    uint64_t v15_408 = ((0xf726e6f6 & ~ (0x5626e696 & ~ 0xf104e472)) | 0x3186ea5b madd (0xf726e6f6 & ~ (0x5626e696 & ~ 0xf104e472)) & 0x3186ea5b == 0xfe2fe310 ? 1 : 0);  /* 0x100910408 */
    *(uint64_t *)(frame + 0x704) = v15_408;  /* 0x10091040c */
    goto *(dispatch_101c47458[v15_408]);  /* table 101c47458, 64 entries; first: 0x10090fa1c, 0x1009103c8, 0x10090ff88, 0x10090ff8c, 0x100910014, 0x10090ff88 ... */  /* 0x10091041c */
    *(uint64_t *)(frame + 0x694) = ((0x7de7b46c / 0xcf4a6131) ^ 0x5edf + (0x7de7b46c / 0xcf4a6131) & 0x5edf | 0xe8386fc7 + 0x3f50d217 < 0xb61bb029 ? 1 : 0);  /* 0x100910478 */
    uint64_t v9_480 = dispatch_table_101c47498[((0x7de7b46c / 0xcf4a6131) ^ 0x5edf + (0x7de7b46c / 0xcf4a6131) & 0x5edf | 0xe8386fc7 + 0x3f50d217 < 0xb61bb029 ? 1 : 0)];  /* 0x100910480 */
    goto *(v9_480);  /* unresolved indirect jump */  /* 0x100910488 */
}
