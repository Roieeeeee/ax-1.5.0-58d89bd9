// C / non-method helpers around 0x100890000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10089b8f0..0x10089c458 (730 insns) ----
uint64_t sub_10089b8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t r_c06c;
    uint64_t t_bca4;
    uint64_t t_c15c;
    uint64_t v10_be00;
    uint64_t v10_c27c;
    uint64_t v11_c280;
    uint64_t v11_c288;
    uint64_t v13_c050;
    uint64_t v13_c140;
    uint64_t v14_bf08;
    uint64_t v15_bd6c;
    uint64_t v15_befc;
    uint64_t v8_bf88;
    uint64_t v8_c28c;
    uint64_t v8_c3e0;
    uint64_t v9_be0c;
L_10089b8f0:;
    *(uint64_t *)(frame + 0x2e0) = 0x1ff71;  /* 0x10089b92c */
    _objc_retain(a0);  /* 0x10089b930 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c338a8;  /* 0x10089b944 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c338b8;  /* 0x10089b948 */
    *(uint64_t *)(frame + 0x2b0) = 0x1ff74;  /* 0x10089b950 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c338c8;  /* 0x10089b95c */
    *(uint64_t *)(frame + 0x294) = 0x101c338d8;  /* 0x10089b968 */
    *(uint64_t *)(frame + 0x280) = 0x1ff78;  /* 0x10089b970 */
    *(uint64_t *)(frame + 0x274) = 0x101c338e8;  /* 0x10089b97c */
    *(uint64_t *)(frame + 0x264) = 0x101c338f8;  /* 0x10089b988 */
    *(uint64_t *)(frame + 0x254) = 0x101c33908;  /* 0x10089b994 */
    *(uint64_t *)(frame + 0x244) = 0x101c33918;  /* 0x10089b9a0 */
    *(uint64_t *)(frame + 0x234) = 0x101c33928;  /* 0x10089b9ac */
    *(uint64_t *)(frame + 0x224) = 0x101c33938;  /* 0x10089b9b8 */
    *(uint64_t *)(frame + 0x214) = 0x101c33948;  /* 0x10089b9c4 */
    *(uint64_t *)(frame + 0x204) = 0x101c33958;  /* 0x10089b9d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c33968;  /* 0x10089b9dc */
    *(uint64_t *)(frame + 0x1e0) = 0x1ff85;  /* 0x10089b9ec */
    *(uint64_t *)(frame + 0x1d4) = 0x101c33978;  /* 0x10089b9f0 */
    *(uint64_t *)(frame + 0x1c0) = 0x1ff87;  /* 0x10089b9f8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c33988;  /* 0x10089ba04 */
    *(uint64_t *)(frame + 0x194) = 0x101c33998;  /* 0x10089ba10 */
    *(uint64_t *)(frame + 0x180) = 0x1ff8b;  /* 0x10089ba18 */
    *(uint64_t *)(frame + 0x174) = 0x101c339a8;  /* 0x10089ba24 */
    *(uint64_t *)(frame + 0x164) = 0x101c339b8;  /* 0x10089ba30 */
    *(uint64_t *)(frame + 0x150) = 0x1ff8f;  /* 0x10089ba38 */
    *(uint64_t *)(frame + 0x140) = 0x1ff90;  /* 0x10089ba40 */
    *(uint64_t *)(frame + 0x134) = 0x101c339c8;  /* 0x10089ba4c */
    *(uint64_t *)(frame + 0x120) = 0x1ff92;  /* 0x10089ba54 */
    *(uint64_t *)(frame + 0x110) = 0x1ff93;  /* 0x10089ba5c */
    *(uint64_t *)(frame + 0x100) = 0x1ff98;  /* 0x10089ba64 */
    *(uint64_t *)(frame + 0xf0) = 0x1ff95;  /* 0x10089ba6c */
    *(uint64_t *)(frame + 0xe4) = 0x101c339d8;  /* 0x10089ba78 */
    *(uint64_t *)(frame + 0xd4) = 0x101c339e8;  /* 0x10089bab4 */
    *(uint64_t *)(frame + 0xb4) = 0x101c339f8;  /* 0x10089bab8 */
    *(uint64_t *)(frame + 0xa4) = 0x101c33a08;  /* 0x10089bac4 */
    *(uint64_t *)(frame + 0x90) = 0x1ff72;  /* 0x10089bacc */
    *(uint64_t *)(frame + 0x80) = 0x1ff75;  /* 0x10089bad4 */
    *(uint64_t *)(frame + 0x70) = 0x1ff7a;  /* 0x10089badc */
    *(uint64_t *)(frame + 0x60) = 0x1ff7d;  /* 0x10089bae4 */
    *(uint64_t *)(frame + 0x50) = 0x1ff80;  /* 0x10089baec */
    *(uint64_t *)(frame + 0x40) = 0x1ff83;  /* 0x10089baf4 */
    *(uint64_t *)(frame + 0x30) = 0x1ff89;  /* 0x10089bafc */
    *(uint64_t *)(frame + 0x20) = 0x1ff8c;  /* 0x10089bb04 */
    *(uint64_t *)(frame + 0x10) = 0x1ff96;  /* 0x10089bb0c */
    *(uint64_t *)(frame + 0x1b0) = 0x1ff9b;  /* 0x10089bb24 */
    *(uint64_t *)(frame + 0xc0) = 0x1ff9b;  /* 0x10089bb48 */
    *(uint64_t *)(frame + 0x0) = 0x1ff99;  /* 0x10089bb78 */
    /* 0x10089bb84: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x10089bb9c */
    goto L_10089c2b8;  /* dispatch[1] */  /* 0x10089bbac */
    *(uint64_t *)(frame + 0x250) = 0;  /* 0x10089bbb4 */
    goto *(dispatch_101c33908[0]);  /* table 101c33908, 64 entries; first: 0x10089c220, 0x10089bbc8, 0x10089bc6c, 0x10089bc6c, 0x10089bca0, 0x10089bc6c ... */  /* 0x10089bbc4 */
    *(uint64_t *)(frame + 0x240) = ((0x6db22a7b & ~ 0xc16f3e74faef4b6d) | 0x924d4104 + 0xf99206e2 - 0x7831564 - 0xf99206e2 > 0x54f84ae8 ? 1 : 0);  /* 0x10089bc48 */
    /* 0x10089bc7c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x230) = 0x0;  /* 0x10089bc8c */
    goto L_10089bca0;  /* dispatch[0] */  /* 0x10089bc9c */
    uint64_t t_bca4 = (uint64_t)_CFGetTypeID(a0, a1, a2);  /* 0x10089bca4 */
    *(uint64_t *)(frame + 0x220) = ((0x2760a87b & ~ (0x2800000c | (0x6d14030c & ~ 0xfa89a45f)) - 0x74eda774) == 0x287d4649 ? 1 : 0);  /* 0x10089bd18 */
    *(uint64_t *)(frame + 0x210) = ((0x462313ef / 0x1d561719) ^ 0x24104815 | 0x1b6db5e8 + 0x61e5080d - 0x25e30e59 - 0x61e5080d > 0x72012e7c ? 1 : 0);  /* 0x10089bd64 */
    uint64_t v15_bd6c = dispatch_table_101c33948[((0x462313ef / 0x1d561719) ^ 0x24104815 | 0x1b6db5e8 + 0x61e5080d - 0x25e30e59 - 0x61e5080d > 0x72012e7c ? 1 : 0)];  /* 0x10089bd6c */
    goto *(v15_bd6c);  /* unresolved indirect jump */  /* 0x10089bd74 */
    _CFBooleanGetTypeID(t_bca4, a1, a2);  /* 0x10089bd78 */
    *(uint64_t *)(frame + 0x200) = ((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ? 1 : 0);  /* 0x10089bdc0 */
    if (((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ) goto L_10089c390;  /* 0x10089bdd0 */
    goto L_10089c390;  /* 0x10089bdd0 */
    /* 0x10089bdf0: umull x9, w9, w10 */
    uint64_t v10_be00 = (0x0 & ~ (dispatch_table_101c33958[((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ? 1 : 0)])) * (dispatch_table_101c33958[((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ? 1 : 0)]) & ~ 0x0;  /* 0x10089be00 */
    uint64_t v9_be0c = (0x0 | (dispatch_table_101c33958[((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ? 1 : 0)])) madd (0x0 & (dispatch_table_101c33958[((0xdafbbfed & ~ 0x72de0a62) + 0xddf99467 > 0x1f6658a7 ? 1 : 0)]));  /* 0x10089be0c */
    *(uint64_t *)(frame + 0x190) = ((v9_be0c * 0xfb36726d) > 0xf5bf19c0 ? 1 : 0);  /* 0x10089be2c */
    if (((v9_be0c * 0xfb36726d) > 0xf5bf19c0 ) goto L_10089bdd4;  /* 0x10089be3c */
    goto L_10089be40;  /* 0x10089be3c */
    /* 0x10089be8c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x170) = ((0x1ebc096a & ~ 0x4b20df89 - 0x1ebc096a + 0x559cd6e3) * 0xa05f1846 >> 0x3e + 0xdb679aa3 < 0xdf4b793c ? 1 : 0);  /* 0x10089beb0 */
    uint64_t v15_befc = (0x25a1b9c4 & ~ 0xedf6850a) - (0xedf6850a & ~ 0x25a1b9c4) | ~ 0xfb1b9949 * (0x25a1b9c4 & ~ 0xedf6850a) - (0xedf6850a & ~ 0x25a1b9c4) & ~ 0xfb1b9949;  /* 0x10089befc */
    uint64_t v14_bf08 = (0x25a1b9c4 & ~ 0xedf6850a) - (0xedf6850a & ~ 0x25a1b9c4) | 0xfb1b9949 madd (0x25a1b9c4 & ~ 0xedf6850a) - (0xedf6850a & ~ 0x25a1b9c4) & 0xfb1b9949;  /* 0x10089bf08 */
    *(uint64_t *)(frame + 0x160) = (v14_bf08 < 0x89c902d1 ? 1 : 0);  /* 0x10089bf14 */
    if ((v14_bf08 < 0x89c902d1 ) goto L_10089bf28;  /* 0x10089bf24 */
    goto L_10089becc;  /* 0x10089bf24 */
    [a0 doubleValue:a2];  /* 0x10089bf2c */
    /* 0x10089bf34: fmov x8, d0 */
    /* 0x10089bf60: ccmp x8, #0, #8, lo */
    /* 0x10089bf6c: fmov d1, x9 */
    /* 0x10089bf70: fcmp d0, d1 */
    uint64_t v8_bf88 = (0 & (v14_bf08 == 0x89c902d1 ? 1 : 0) csinc 0 csinc 0 ^ 0x1 csinc 0) | (v14_bf08 == 0x89c902d1 ? 1 : 0) csinc 0 csinc 0 ^ 0x1 csinc 0 ^ 0x1;  /* 0x10089bf88 */
    *(uint64_t *)(frame + 0x130) = v8_bf88;  /* 0x10089bf8c */
    goto *(dispatch_101c339c8[v8_bf88]);  /* table 101c339c8, 64 entries; first: 0x10089c220, 0x10089bfa0, 0x10089c024, 0x10089c024, 0x10089c068, 0x10089c024 ... */  /* 0x10089bf9c */
    /* 0x10089bfa0: frintm d1, d0 */
    /* 0x10089bfa4: fcmp d1, d0 */
    goto L_10089c220;  /* 0x10089bfac */
L_10089bfb0:;
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x10089c008 */
    uint64_t v13_c050 = ((0xafcff75d / 0x58f2ea27) + 0x18b1aa94 | 0x6929b3f6 madd (0xafcff75d / 0x58f2ea27) + 0x18b1aa94 & 0x6929b3f6 == 0x49a323eb ? 1 : 0);  /* 0x10089c050 */
    *(uint64_t *)(frame + 0xd0) = v13_c050;  /* 0x10089c054 */
    goto *(dispatch_101c339e8[v13_c050]);  /* table 101c339e8, 64 entries; first: 0x10089c068, 0x10089c024, 0x10089c3ec, 0x10089c3f4, 0x10089c3ec, 0x10089c160 ... */  /* 0x10089c064 */
    goto L_10089c150;  /* 0x10089c068 */
L_10089c06c:;
    id r_c06c = [0 doubleValue:a2];  /* 0x10089c06c */
    [a0 isKindOfClass:r_c06c];  /* 0x10089c080 */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x10089c0ec */
    /* 0x10089c128: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x260) = ((0xffffffffa7479023 & ~ 0xda3ffa33) << 0x1 - 0xffffffff7d786a10 >> 0x2 >> 0x3c > 0x6e559237 ? 1 : 0);  /* 0x10089c138 */
    uint64_t v13_c140 = dispatch_table_101c338f8[((0xffffffffa7479023 & ~ 0xda3ffa33) << 0x1 - 0xffffffff7d786a10 >> 0x2 >> 0x3c > 0x6e559237 ? 1 : 0)];  /* 0x10089c140 */
    goto *(v13_c140);  /* unresolved indirect jump */  /* 0x10089c148 */
L_10089c150:;
    _objc_release(a0);  /* 0x10089c154 */
    uint64_t t_c15c = (uint64_t)__Unwind_Resume(0, @selector(isKindOfClass:), r_c06c);  /* 0x10089c15c */
    return 0;  /* 0x10089c178 */
    *(uint64_t *)(frame + 0x4c0) = (t_bca4 == 0 ? 1 : 0);  /* 0x10089c188 */
    if ((t_bca4 == 0 ) goto L_10089c220;  /* 0x10089c198 */
    goto L_10089c19c;  /* 0x10089c198 */
    *(uint64_t *)(frame + 0x490) = ((0xd942340 | ~ (0xf519717d0df46360 | ~ 0xcf9eab45)) < 0xa78f611b ? 1 : 0);  /* 0x10089c20c */
    if (((0xd942340 | ~ (0xf519717d0df46360 | ~ 0xcf9eab45)) < 0xa78f611b ) goto L_10089bdd4;  /* 0x10089c21c */
    goto L_10089bdd4;  /* 0x10089c21c */
L_10089c220:;
    uint64_t v10_c27c = 0x3b385325 & ~ (0xe2da2d94 | ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) madd (0xe2da2d94 & ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8);  /* 0x10089c27c */
    uint64_t v11_c280 = (0xe2da2d94 | ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) madd (0xe2da2d94 & ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) & ~ 0x3b385325;  /* 0x10089c280 */
    uint64_t v11_c288 = (0xe2da2d94 | ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) madd (0xe2da2d94 & ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) & 0x3b385325;  /* 0x10089c288 */
    uint64_t v8_c28c = (0xe2da2d94 | ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) madd (0xe2da2d94 & ~ (0x88120c90 | ~ 0xfd56dfbf) - 0x37de8ac8) | 0x3b385325;  /* 0x10089c28c */
    *(uint64_t *)(frame + 0x3a0) = ((v8_c28c madd v11_c288) != 0xdc4231ab ? 1 : 0);  /* 0x10089c2a4 */
    if (((v8_c28c madd v11_c288) != 0xdc4231ab ) goto L_10089c3f4;  /* 0x10089c2b4 */
    goto L_10089c3ec;  /* 0x10089c2b4 */
    /* 0x10089c2f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c0) = 0x1;  /* 0x10089c318 */
    goto L_10089c32c;  /* dispatch[1] */  /* 0x10089c328 */
    /* 0x10089c350: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x10089c374 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x10089c37c */
    goto *(0x8008be5c0089c06c);  /* unresolved indirect jump */  /* 0x10089c38c */
    /* 0x10089c3c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4e0) = ((0x372e9aaa & ~ 0x77495f6b) | (0x77495f6b & ~ 0x372e9aaa) | 0xff4d59de >> 0x3e > 0x1349b34b ? 1 : 0);  /* 0x10089c3d8 */
    uint64_t v8_c3e0 = dispatch_table_101c33968[((0x372e9aaa & ~ 0x77495f6b) | (0x77495f6b & ~ 0x372e9aaa) | 0xff4d59de >> 0x3e > 0x1349b34b ? 1 : 0)];  /* 0x10089c3e0 */
    goto *(v8_c3e0);  /* unresolved indirect jump */  /* 0x10089c3e8 */
    _objc_release(a0);  /* 0x10089c3f0 */
    _objc_release(a0);  /* 0x10089c440 */
    *(uint64_t *)(frame + 0x390) = 0x1;  /* 0x10089c444 */
    goto L_10089c160;  /* dispatch[1] */  /* 0x10089c454 */
}

// ---- 0x10089c458..0x10089dd60 (1602 insns) ----
uint64_t sub_10089c458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa90];
    uint64_t r_cac0;
    uint64_t r_ceec;
    uint64_t r_d004;
    uint64_t r_d404;
    uint64_t r_da44;
    uint64_t r_dc7c;
    uint64_t t_cac8;
    uint64_t t_d960;
    uint64_t t_dc84;
    uint64_t v10_cca8;
    uint64_t v10_cd64;
    uint64_t v10_d34c;
    uint64_t v10_d654;
    uint64_t v13_d8ac;
    uint64_t v13_dd54;
    uint64_t v14_d2e0;
    uint64_t v14_db78;
    uint64_t v15_cdf4;
    uint64_t v15_d170;
    uint64_t v8_d58c;
    uint64_t v8_d664;
    uint64_t v8_d73c;
    uint64_t v9_ca28;
    uint64_t v9_cc04;
    uint64_t v9_d208;
    uint64_t v9_d37c;
    uint64_t v9_d3bc;
    uint64_t v9_d46c;
    uint64_t v9_d650;
    uint64_t v9_d864;
    uint64_t v9_d914;
    uint64_t v9_dc20;
L_10089c458:;
    *(uint64_t *)(frame + 0x680) = 0x1ffa6;  /* 0x10089c498 */
    _objc_retain(a0);  /* 0x10089c49c */
    *(uint64_t *)(frame + 0x674) = 0x101c33a18;  /* 0x10089c4a8 */
    *(uint64_t *)(frame + 0x664) = 0x101c33a28;  /* 0x10089c4b4 */
    *(uint64_t *)(frame + 0x650) = 0x1ffa9;  /* 0x10089c4c0 */
    *(uint64_t *)(frame + 0x644) = 0x101c33a38;  /* 0x10089c4cc */
    *(uint64_t *)(frame + 0x634) = 0x101c33a48;  /* 0x10089c4d8 */
    *(uint64_t *)(frame + 0x624) = 0x101c33a58;  /* 0x10089c4e4 */
    *(uint64_t *)(frame + 0x614) = 0x101c33a68;  /* 0x10089c4f0 */
    *(uint64_t *)(frame + 0x600) = 0x1ffaf;  /* 0x10089c4fc */
    *(uint64_t *)(frame + 0x5f4) = 0x101c33a78;  /* 0x10089c508 */
    *(uint64_t *)(frame + 0x5e4) = 0x101c33a88;  /* 0x10089c514 */
    *(uint64_t *)(frame + 0x5d4) = 0x101c33a98;  /* 0x10089c520 */
    *(uint64_t *)(frame + 0x5c4) = 0x101c33aa8;  /* 0x10089c52c */
    *(uint64_t *)(frame + 0x5b4) = 0x101c33ab8;  /* 0x10089c538 */
    *(uint64_t *)(frame + 0x5a0) = 0x1ffb6;  /* 0x10089c544 */
    *(uint64_t *)(frame + 0x594) = 0x101c33ac8;  /* 0x10089c550 */
    *(uint64_t *)(frame + 0x584) = 0x101c33ad8;  /* 0x10089c55c */
    *(uint64_t *)(frame + 0x570) = 0x1ffba;  /* 0x10089c568 */
    *(uint64_t *)(frame + 0x564) = 0x101c33ae8;  /* 0x10089c574 */
    *(uint64_t *)(frame + 0x550) = 0x1ffbc;  /* 0x10089c580 */
    *(uint64_t *)(frame + 0x544) = 0x101c33af8;  /* 0x10089c58c */
    *(uint64_t *)(frame + 0x534) = 0x101c33b08;  /* 0x10089c598 */
    *(uint64_t *)(frame + 0x520) = 0x1fffd;  /* 0x10089c5a0 */
    *(uint64_t *)(frame + 0x510) = 0x1ffc0;  /* 0x10089c5ac */
    *(uint64_t *)(frame + 0x504) = 0x101c33b18;  /* 0x10089c5c0 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c33b28;  /* 0x10089c5c4 */
    *(uint64_t *)(frame + 0x4e0) = 0x1ffc4;  /* 0x10089c5d8 */
    *(uint64_t *)(frame + 0x4d4) = 0x101c33b38;  /* 0x10089c5dc */
    *(uint64_t *)(frame + 0x4c4) = 0x101c33b48;  /* 0x10089c5e8 */
    *(uint64_t *)(frame + 0x4b0) = 0x1ffc8;  /* 0x10089c5f4 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c33b58;  /* 0x10089c608 */
    *(uint64_t *)(frame + 0x494) = 0x101c33b68;  /* 0x10089c60c */
    *(uint64_t *)(frame + 0x484) = 0x101c33b78;  /* 0x10089c620 */
    *(uint64_t *)(frame + 0x474) = 0x101c33b88;  /* 0x10089c624 */
    *(uint64_t *)(frame + 0x464) = 0x101c33b98;  /* 0x10089c630 */
    *(uint64_t *)(frame + 0x450) = 0x1ffce;  /* 0x10089c63c */
    *(uint64_t *)(frame + 0x444) = 0x101c33ba8;  /* 0x10089c650 */
    *(uint64_t *)(frame + 0x434) = 0x101c33bb8;  /* 0x10089c654 */
    *(uint64_t *)(frame + 0x420) = 0x1ffd2;  /* 0x10089c668 */
    *(uint64_t *)(frame + 0x414) = 0x101c33bc8;  /* 0x10089c66c */
    *(uint64_t *)(frame + 0x404) = 0x101c33bd8;  /* 0x10089c678 */
    *(uint64_t *)(frame + 0x3f0) = 0x1ffd5;  /* 0x10089c684 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c33be8;  /* 0x10089c698 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c33bf8;  /* 0x10089c69c */
    *(uint64_t *)(frame + 0x3c4) = 0x101c33c08;  /* 0x10089c6b0 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c33c18;  /* 0x10089c6b4 */
    *(uint64_t *)(frame + 0x3a0) = 0x1ffdb;  /* 0x10089c6c8 */
    *(uint64_t *)(frame + 0x394) = 0x101c33c28;  /* 0x10089c6cc */
    *(uint64_t *)(frame + 0x384) = 0x101c33c38;  /* 0x10089c6d8 */
    *(uint64_t *)(frame + 0x370) = 0x1ffde;  /* 0x10089c6e4 */
    *(uint64_t *)(frame + 0x360) = 0x1ffe0;  /* 0x10089c6f8 */
    *(uint64_t *)(frame + 0x354) = 0x101c33c48;  /* 0x10089c6fc */
    *(uint64_t *)(frame + 0x344) = 0x101c33c58;  /* 0x10089c708 */
    *(uint64_t *)(frame + 0x330) = 0x1ffe3;  /* 0x10089c714 */
    *(uint64_t *)(frame + 0x324) = 0x101c33c68;  /* 0x10089c728 */
    *(uint64_t *)(frame + 0x314) = 0x101c33c78;  /* 0x10089c72c */
    *(uint64_t *)(frame + 0x300) = 0x1ffe6;  /* 0x10089c740 */
    *(uint64_t *)(frame + 0x2f4) = 0x101c33c88;  /* 0x10089c744 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c33c98;  /* 0x10089c750 */
    *(uint64_t *)(frame + 0x2d0) = 0x1fffa;  /* 0x10089c75c */
    *(uint64_t *)(frame + 0x2c0) = 0x1ffea;  /* 0x10089c770 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c33ca8;  /* 0x10089c774 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c33cb8;  /* 0x10089c780 */
    *(uint64_t *)(frame + 0x290) = 0x1fffd;  /* 0x10089c788 */
    *(uint64_t *)(frame + 0x280) = 0x1ffee;  /* 0x10089c794 */
    *(uint64_t *)(frame + 0x274) = 0x101c33cc8;  /* 0x10089c7a0 */
    *(uint64_t *)(frame + 0x264) = 0x101c33cd8;  /* 0x10089c7ac */
    *(uint64_t *)(frame + 0x250) = 0x1fff9;  /* 0x10089c7b8 */
    *(uint64_t *)(frame + 0x240) = 0x1fff2;  /* 0x10089c7c4 */
    *(uint64_t *)(frame + 0x234) = 0x101c33ce8;  /* 0x10089c7d0 */
    *(uint64_t *)(frame + 0x224) = 0x101c33cf8;  /* 0x10089c7dc */
    *(uint64_t *)(frame + 0x210) = 0x1fff8;  /* 0x10089c7e8 */
    *(uint64_t *)(frame + 0x200) = 0x1fff6;  /* 0x10089c7f4 */
    *(uint64_t *)(frame + 0x1f0) = 0x1fff7;  /* 0x10089c800 */
    *(uint64_t *)(frame + 0x1e0) = 0x1fff8;  /* 0x10089c808 */
    *(uint64_t *)(frame + 0x1d0) = 0x1fff9;  /* 0x10089c810 */
    *(uint64_t *)(frame + 0x1c0) = 0x1fffd;  /* 0x10089c818 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c33d08;  /* 0x10089c824 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c33d18;  /* 0x10089c830 */
    *(uint64_t *)(frame + 0x194) = 0x101c33d28;  /* 0x10089c83c */
    *(uint64_t *)(frame + 0x184) = 0x101c33d38;  /* 0x10089c848 */
    *(uint64_t *)(frame + 0x170) = 0x1ffa7;  /* 0x10089c854 */
    *(uint64_t *)(frame + 0x160) = 0x1ffaa;  /* 0x10089c860 */
    *(uint64_t *)(frame + 0x150) = 0x1ffad;  /* 0x10089c86c */
    *(uint64_t *)(frame + 0x140) = 0x1ffb0;  /* 0x10089c878 */
    *(uint64_t *)(frame + 0x130) = 0x1ffb3;  /* 0x10089c884 */
    *(uint64_t *)(frame + 0x120) = 0x1ffb7;  /* 0x10089c890 */
    *(uint64_t *)(frame + 0x110) = 0x1ffbd;  /* 0x10089c89c */
    *(uint64_t *)(frame + 0x100) = 0x1ffc2;  /* 0x10089c8a8 */
    *(uint64_t *)(frame + 0xf0) = 0x1ffc6;  /* 0x10089c8b4 */
    *(uint64_t *)(frame + 0xe0) = 0x1ffc9;  /* 0x10089c8c0 */
    *(uint64_t *)(frame + 0xd0) = 0x1ffcc;  /* 0x10089c8cc */
    *(uint64_t *)(frame + 0xc0) = 0x1ffd0;  /* 0x10089c8d8 */
    *(uint64_t *)(frame + 0xb0) = 0x1ffd3;  /* 0x10089c8e4 */
    *(uint64_t *)(frame + 0xa0) = 0x1ffd6;  /* 0x10089c8f0 */
    *(uint64_t *)(frame + 0x90) = 0x1ffd9;  /* 0x10089c8fc */
    *(uint64_t *)(frame + 0x80) = 0x1ffdc;  /* 0x10089c908 */
    *(uint64_t *)(frame + 0x70) = 0x1ffe1;  /* 0x10089c914 */
    *(uint64_t *)(frame + 0x60) = 0x1ffe4;  /* 0x10089c920 */
    *(uint64_t *)(frame + 0x50) = 0x1ffe7;  /* 0x10089c92c */
    *(uint64_t *)(frame + 0x40) = 0x1ffeb;  /* 0x10089c938 */
    *(uint64_t *)(frame + 0x30) = 0x1ffef;  /* 0x10089c944 */
    *(uint64_t *)(frame + 0x20) = 0x1fff3;  /* 0x10089c950 */
    *(uint64_t *)(frame + 0x10) = 0x1fffb;  /* 0x10089c95c */
    *(uint64_t *)(frame + 0x0) = 0x1fffe;  /* 0x10089c98c */
    *(uint64_t *)(frame + 0x670) = 0x0;  /* 0x10089c9b0 */
    goto L_10089d8c4;  /* dispatch[0] */  /* 0x10089c9c0 */
    _objc_release(x23);  /* 0x10089c9cc */
    goto L_10089cd18;  /* 0x10089c9d0 */
L_10089c9d4:;
    uint64_t v9_ca28 = (0xe01d4adb & ~ 0xffffffffa5760cda) | (0xffffffffa5760cda & ~ 0xe01d4adb) ^ 0xf676c26 | ~ (0xffffffffa5760cda | ~ 0xef7a26fd);  /* 0x10089ca28 */
    *(uint64_t *)(frame + 0x3e0) = ((v9_ca28 + 0xa700e1cf) | 0x7bafa172 > 0xfed993ea ? 1 : 0);  /* 0x10089ca54 */
    /* 0x10089ca88: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3d0) = ((0x0 | (0x0 & ~ 0x3a33c346)) < 0x6a60027e ? 1 : 0);  /* 0x10089caa8 */
    if (((0x0 | (0x0 & ~ 0x3a33c346)) < 0x6a60027e ) goto L_10089ca78;  /* 0x10089cab8 */
    goto L_10089cabc;  /* 0x10089cab8 */
    id r_cac0 = [0x1fffd lowercaseString:a2];  /* 0x10089cac0 */
    uint64_t t_cac8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cac0);  /* 0x10089cac8 */
    *(uint64_t *)(frame + 0x3c0) = ((0x8d1cd8e8 & ~ 0x7fabe7db) | (0x7fabe7db & ~ 0x8d1cd8e8) != 0x9624128e ? 1 : 0);  /* 0x10089cb40 */
    /* 0x10089cb84: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x3b0) = ((0x5 & ~ 0xbb9970d7) - (0xbb9970d7 & ~ 0x5) | 0xce146e39 < 0x2d4ef176 ? 1 : 0);  /* 0x10089cba4 */
    if (((0x5 & ~ 0xbb9970d7) - (0xbb9970d7 & ~ 0x5) | 0xce146e39 < 0x2d4ef176 ) goto L_10089cb64;  /* 0x10089cbb4 */
    goto L_10089cbb8;  /* 0x10089cbb4 */
    uint64_t v9_cc04 = (0x769d7fff & ~ 0x760d2fde) ^ 0xe31c1f7e + 0x3aa4e3ac + (0x769d7fff & ~ 0x760d2fde) ^ 0xe31c1f7e + 0x3aa4e3ac & 0x10a94889 - 0x10a94889;  /* 0x10089cc04 */
    *(uint64_t *)(frame + 0x390) = (v9_cc04 > 0x61dc7488 ? 1 : 0);  /* 0x10089cc18 */
    if ((v9_cc04 > 0x61dc7488 ) goto L_10089d9dc;  /* 0x10089cc28 */
    goto L_10089d9dc;  /* 0x10089cc28 */
    /* 0x10089cc94: umull x10, w10, w11 */
    uint64_t v10_cca8 = ((0xc8b653a2 | ~ (0x7031e7f3 & ~ 0x79cf2292)) madd (0xc8b653a2 & ~ (0x7031e7f3 & ~ 0x79cf2292)) + 0x4b714a3e >> 0x3e > 0x80f165a9 ? 1 : 0);  /* 0x10089cca8 */
    *(uint64_t *)(frame + 0x230) = v10_cca8;  /* 0x10089ccac */
    *(uint64_t *)(frame + 0x220) = ((0x65e1ca08 & ~ (0xf73b384301bbf913 | ~ 0xe5425a99)) < 0xdafad92b ? 1 : 0);  /* 0x10089cd04 */
    if (((0x65e1ca08 & ~ (0xf73b384301bbf913 | ~ 0xe5425a99)) < 0xdafad92b ) goto L_10089cd18;  /* 0x10089cd14 */
    goto L_10089ccc8;  /* 0x10089cd14 */
L_10089cd18:;
    _objc_release(0x1fffd);  /* 0x10089cd1c */
    goto L_10089d934;  /* 0x10089cd20 */
L_10089cd24:;
    /* 0x10089cd44: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4c0) = ((*(uint32_t *)(0xe5425a99 + 0x74c)) ^ (*(uint32_t *)(0xaa627c4b + 0x750)) * 0xc9eed54 >> 0x3e == 0x1e2d8e5f ? 1 : 0);  /* 0x10089cd5c */
    uint64_t v10_cd64 = dispatch_table_101c33b48[((*(uint32_t *)(0xe5425a99 + 0x74c)) ^ (*(uint32_t *)(0xaa627c4b + 0x750)) * 0xc9eed54 >> 0x3e == 0x1e2d8e5f ? 1 : 0)];  /* 0x10089cd64 */
    goto *(v10_cd64);  /* unresolved indirect jump */  /* 0x10089cd6c */
    [a0 lowercaseString:a2];  /* 0x10089cd74 */
    *(uint64_t *)(frame + 0x5d0) = 0;  /* 0x10089cd88 */
    /* 0x10089cdc0: umull x15, w15, w12 */
    /* 0x10089cde0: umull x16, w15, w13 */
    uint64_t v15_cdf4 = (0xcf1109d3 != (0x0 & ~ 0xbe6398c0) * (0xbe6398c0 & ~ 0x0) >> 0x20 + (0x0 & ~ 0xbe6398c0) * (0xbe6398c0 & ~ 0x0) >> 0x20 - 0x0 ? 1 : 0);  /* 0x10089cdf4 */
    *(uint64_t *)(frame + 0x5c0) = v15_cdf4;  /* 0x10089cdf8 */
    goto *(dispatch_101c33aa8[v15_cdf4]);  /* table 101c33aa8, 64 entries; first: 0x10089cdac, 0x10089ce0c, 0x10089d694, 0x10089ce24, 0x10089ceb0, 0x10089ceb0 ... */  /* 0x10089ce08 */
    *(uint64_t *)(frame + 0x5b0) = 0;  /* 0x10089ce10 */
    goto *(dispatch_101c33ab8[0]);  /* table 101c33ab8, 64 entries; first: 0x10089d694, 0x10089ce24, 0x10089ceb0, 0x10089ceb0, 0x10089cee8, 0x10089ceb0 ... */  /* 0x10089ce20 */
    /* 0x10089ce50: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x590) = ((0xbf989bd5 / 0x668486fe) - 0x0 + 0x0 + 0xbe2f15e5 - 0x5fd6c994 - 0xbe2f15e5 < 0x6fc3f4a0 ? 1 : 0);  /* 0x10089ce90 */
    /* 0x10089cebc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x580) = 0x0;  /* 0x10089ced4 */
    goto L_10089cee8;  /* dispatch[0] */  /* 0x10089cee4 */
    id r_ceec = [a0 length:a2];  /* 0x10089ceec */
    *(uint64_t *)(frame + 0x560) = (r_ceec == 0x24 ? 1 : 0);  /* 0x10089cefc */
    if ((r_ceec == 0x24 ) goto L_10089cf10;  /* 0x10089cf0c */
    goto L_10089d694;  /* 0x10089cf0c */
    _objc_alloc(0x4008000000000225, @selector(length), a2);  /* 0x10089cf18 */
    /* 0x10089cf50: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x500) = ((0x78805f1f | ~ 0x23a03b52) >> 0x3c * 0x74b11821 | ~ 0x3fe148ca < 0x55e488f9 ? 1 : 0);  /* 0x10089cf84 */
    if (((0x78805f1f | ~ 0x23a03b52) >> 0x3c * 0x74b11821 | ~ 0x3fe148ca < 0x55e488f9 ) goto L_10089cf98;  /* 0x10089cf94 */
    goto L_10089cf98;  /* 0x10089cf94 */
    /* 0x10089cfc0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4f0) = 0x1;  /* 0x10089cfe4 */
    goto L_10089cff8;  /* dispatch[1] */  /* 0x10089cff4 */
    id r_d004 = [0 initWithUUIDString:a0];  /* 0x10089d004 */
    /* 0x10089d028: umull x8, w8, w9 */
    /* 0x10089d044: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4d0) = 0x0;  /* 0x10089d05c */
    goto L_10089cd24;  /* dispatch[0] */  /* 0x10089d074 */
    /* 0x10089d098: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4c0) = 0x0;  /* 0x10089d0b0 */
    goto L_10089d0c4;  /* dispatch[0] */  /* 0x10089d0c0 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x10089d110 */
    uint64_t v15_d170 = (0x8e8bf3d4 & ~ 0x44d5b85effefe4f) | (0x44d5b85effefe4f & ~ 0x8e8bf3d4) ^ (0x8e8bf3d4 & ~ 0xc7fc6b08) | (0xc7fc6b08 & ~ 0x8e8bf3d4);  /* 0x10089d170 */
    /* 0x10089d174: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x490) = ((v15_d170 >> 0x3a) > 0x9ff68e57 ? 1 : 0);  /* 0x10089d184 */
    if (((v15_d170 >> 0x3a) > 0x9ff68e57 ) goto L_10089d134;  /* 0x10089d194 */
    goto L_10089d198;  /* 0x10089d194 */
    *(uint64_t *)(frame + 0x480) = (r_d004 == 0x0 ? 1 : 0);  /* 0x10089d1a4 */
    if ((r_d004 == 0x0 ) goto L_10089d5a4;  /* 0x10089d1b4 */
    goto L_10089d1b8;  /* 0x10089d1b4 */
    uint64_t v9_d208 = (0x10c80684 & ~ 0xaead1ac9) << 0x1 - 0xbe651c4d + 0x886e61e7 - (0x10c80684 & ~ 0xaead1ac9) << 0x1 - 0xbe651c4d & 0x886e61e7;  /* 0x10089d208 */
    *(uint64_t *)(frame + 0x470) = (v9_d208 > 0x79d5b544 ? 1 : 0);  /* 0x10089d21c */
    if ((v9_d208 > 0x79d5b544 ) goto L_10089dbec;  /* 0x10089d22c */
    goto L_10089dbec;  /* 0x10089d22c */
    /* 0x10089d26c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2b0) = ((0xf373c5df / 0xda8ea12f) + 0xf4c3f8c6 >> 0x3e ^ 0x6fa41a19 < 0x40d19fe3 ? 1 : 0);  /* 0x10089d290 */
    *(uint64_t *)(frame + 0x2a0) = ((0x7a2ec0e09af53645 & ~ 0x909a3e13) | ~ (0x7a2ec0e09af53645 | ~ 0x909a3e13) madd 0x49d59643 > 0xecd15050 ? 1 : 0);  /* 0x10089d2d8 */
    uint64_t v14_d2e0 = dispatch_table_101c33cb8[((0x7a2ec0e09af53645 & ~ 0x909a3e13) | ~ (0x7a2ec0e09af53645 | ~ 0x909a3e13) madd 0x49d59643 > 0xecd15050 ? 1 : 0)];  /* 0x10089d2e0 */
    goto *(v14_d2e0);  /* unresolved indirect jump */  /* 0x10089d2e8 */
    /* 0x10089d31c: umull x10, w9, w10 */
    uint64_t v10_d34c = (0x85da836b & ~ (0xedd0d72d / 0xd3b0ba9) * 0x80f0d7d9 - 0x0 + 0x0) | (0xedd0d72d / 0xd3b0ba9) * 0x80f0d7d9 - 0x0 + 0x0 >> 0x1b & ~ 0x85da836b;  /* 0x10089d34c */
    *(uint64_t *)(frame + 0x410) = ((v10_d34c ^ 0xb9d57553) | ~ (0x3c0ff638 | ~ (0xedd0d72d / 0xd3b0ba9) * 0x80f0d7d9 - 0x0 + 0x0) != 0x29bb62e0 ? 1 : 0);  /* 0x10089d374 */
    uint64_t v9_d37c = dispatch_table_101c33bc8[((v10_d34c ^ 0xb9d57553) | ~ (0x3c0ff638 | ~ (0xedd0d72d / 0xd3b0ba9) * 0x80f0d7d9 - 0x0 + 0x0) != 0x29bb62e0 ? 1 : 0)];  /* 0x10089d37c */
    goto *(v9_d37c);  /* unresolved indirect jump */  /* 0x10089d384 */
    uint64_t v9_d3bc = (0xb508e3fb / 0x2c03a44b) + 0x15669294 & 0xf2d05c48 & ~ 0xc23c69ef - (0xc23c69ef & ~ (0xb508e3fb / 0x2c03a44b) + 0x15669294 & 0xf2d05c48);  /* 0x10089d3bc */
    *(uint64_t *)(frame + 0x400) = (v9_d3bc != 0xd497322b ? 1 : 0);  /* 0x10089d3d0 */
    if ((v9_d3bc != 0xd497322b ) goto L_10089c9d4;  /* 0x10089d3e0 */
    goto L_10089d388;  /* 0x10089d3e0 */
    *(uint64_t *)(frame + 0x640) = 0;  /* 0x10089d3ec */
    *(uint64_t *)(frame + 0x630) = 0;  /* 0x10089d3f0 */
    goto *(0x8008bd040089d404);  /* unresolved indirect jump */  /* 0x10089d400 */
    id r_d404 = [0xc7fc6b08 & ~ 0x8e8bf3d4 class:a0];  /* 0x10089d404 */
    *(uint64_t *)(frame + 0x620) = ((0xb82d794d & ~ 0x11ed6a5b) | (0x11ed6a5b & ~ 0xb82d794d) + 0xd3139485 | 0xadfabffd > 0xc4798115 ? 1 : 0);  /* 0x10089d464 */
    uint64_t v9_d46c = dispatch_table_101c33a58[((0xb82d794d & ~ 0x11ed6a5b) | (0x11ed6a5b & ~ 0xb82d794d) + 0xd3139485 | 0xadfabffd > 0xc4798115 ? 1 : 0)];  /* 0x10089d46c */
    goto *(v9_d46c);  /* unresolved indirect jump */  /* 0x10089d474 */
    *(uint64_t *)(frame + 0x540) = ((0x69caaf87 & ~ 0x6c1e334b) - (0x6c1e334b & ~ 0x69caaf87) != 0xc5948a07 ? 1 : 0);  /* 0x10089d4d4 */
    *(uint64_t *)(frame + 0x530) = 0x0;  /* 0x10089d518 */
    goto L_10089d52c;  /* dispatch[0] */  /* 0x10089d528 */
L_10089d52c:;
    uint64_t v8_d58c = ((0x6c866b4a / 0xc1bf9109) | 0xfbfe8770 & ~ (0x6c866b4a / 0xc1bf9109) & ~ 0xfbfe8770 | 0xd45f5908 + 0xb86a01a7 > 0x79f9568d ? 1 : 0);  /* 0x10089d58c */
    *(uint64_t *)(frame + 0x190) = v8_d58c;  /* 0x10089d590 */
    goto *(dispatch_101c33d28[v8_d58c]);  /* table 101c33d28, 64 entries; first: 0x10089d964, 0x10089d96c, 0x10089d95c, 0x10089d964, 0x10089e258, 0x10089e250 ... */  /* 0x10089d5a0 */
    /* 0x10089d5f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x10089d608 */
    goto L_10089d624;  /* dispatch[0] */  /* 0x10089d618 */
    _objc_release(0xf43e5f0e);  /* 0x10089d620 */
    uint64_t v9_d650 = 0x5fa35133 & ~ (0x5d93708b / 0x61f5b8b9) + 0x6c312260 + 0x12d34f00 - (0x12d34f00 & (0x5d93708b / 0x61f5b8b9) + 0x6c312260);  /* 0x10089d650 */
    uint64_t v10_d654 = (0x5d93708b / 0x61f5b8b9) + 0x6c312260 + 0x12d34f00 - (0x12d34f00 & (0x5d93708b / 0x61f5b8b9) + 0x6c312260) & ~ 0x5fa35133;  /* 0x10089d654 */
    uint64_t v8_d664 = (0x5d93708b / 0x61f5b8b9) + 0x6c312260 + 0x12d34f00 - (0x12d34f00 & (0x5d93708b / 0x61f5b8b9) + 0x6c312260) | 0x5fa35133 madd (0x5d93708b / 0x61f5b8b9) + 0x6c312260 + 0x12d34f00 - (0x12d34f00 & (0x5d93708b / 0x61f5b8b9) + 0x6c312260) & 0x5fa35133;  /* 0x10089d664 */
    _objc_release(0xf43e5f0e);  /* 0x10089d67c */
    *(uint64_t *)(frame + 0x2e0) = (v8_d664 > 0x5478089e ? 1 : 0);  /* 0x10089d680 */
    if ((v8_d664 > 0x5478089e ) goto L_10089d694;  /* 0x10089d690 */
    goto L_10089d624;  /* 0x10089d690 */
    /* 0x10089d6cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x10089d6f0 */
    goto L_10089d70c;  /* dispatch[0] */  /* 0x10089d700 */
    _objc_release(a0);  /* 0x10089d708 */
    uint64_t v8_d73c = (0x27d7ebed & ~ 0xffffffffdd0c16fb) | (0xffffffffdd0c16fb & ~ 0x27d7ebed) ^ (0x27d7ebed & ~ 0xbe6e2502) | (0xbe6e2502 & ~ 0x27d7ebed);  /* 0x10089d73c */
    /* 0x10089d750: umull x9, w8, w9 */
    _objc_release(a0);  /* 0x10089d774 */
    *(uint64_t *)(frame + 0x1a0) = (0x6a833c92 == (v8_d73c | ~ (0xffffffffdd0c16fb | ~ 0xbe6e2502)) - 0x0 + 0x0 ? 1 : 0);  /* 0x10089d778 */
    if ((0x6a833c92 == (v8_d73c | ~ (0xffffffffdd0c16fb | ~ 0xbe6e2502)) - 0x0 + 0x0 ) goto L_10089d70c;  /* 0x10089d788 */
    goto L_10089d78c;  /* 0x10089d788 */
    return r_d404;  /* 0x10089d7a8 */
    _objc_release(0x27d7ebed);  /* 0x10089d7b0 */
    _objc_release(0x27d7ebed);  /* 0x10089d7f4 */
    *(uint64_t *)(frame + 0x9d0) = 0x0;  /* 0x10089d7f8 */
    goto L_10089d80c;  /* dispatch[0] */  /* 0x10089d808 */
    /* 0x10089d850: umull x9, w9, w10 */
    uint64_t v9_d864 = ((0xeb302e84 / 0xc14b549a) & 0xae292e37 + 0xd4eb22c5 - (0xeb302e84 / 0xc14b549a) & 0xae292e37 & 0xd4eb22c5 >> 0x39 != 0xbd308749 ? 1 : 0);  /* 0x10089d864 */
    *(uint64_t *)(frame + 0x9b0) = v9_d864;  /* 0x10089d868 */
    uint64_t v13_d8ac = ((0x49b823f3 | ~ 0x94cf360f) + 0x5f4515ab + 0x6c17b35d - (0x6c17b35d & (0x49b823f3 | ~ 0x94cf360f) + 0x5f4515ab) > 0x92361b85 ? 1 : 0);  /* 0x10089d8ac */
    *(uint64_t *)(frame + 0x9a0) = v13_d8ac;  /* 0x10089d8b0 */
    goto *(dispatch_101c33c78[v13_d8ac]);  /* table 101c33c78, 64 entries; first: 0x10089d5a4, 0x10089d884, 0x10089d624, 0x10089d61c, 0x10089d624, 0x10089d694 ... */  /* 0x10089d8c0 */
    uint64_t v9_d914 = ((0xf8f97fcf / 0x3b511c6) | 0xfa6ba4dc | 0x6c17b35d madd (0xf8f97fcf / 0x3b511c6) | 0xfa6ba4dc & 0x6c17b35d * 0x9ff8885f != 0xce3a553c ? 1 : 0);  /* 0x10089d914 */
    *(uint64_t *)(frame + 0x660) = v9_d914;  /* 0x10089d920 */
    goto *(dispatch_101c33a28[v9_d914]);  /* table 101c33a28, 64 entries; first: 0x10089d8c4, 0x10089d3e4, 0x10089d3f0, 0x10089d3f0, 0x10089d404, 0x10089d3f0 ... */  /* 0x10089d930 */
L_10089d934:;
    _objc_release(0xbe6e2502);  /* 0x10089d938 */
    goto L_10089d52c;  /* 0x10089d93c */
L_10089d940:;
    *(uint64_t *)(frame + 0x900) = 0;  /* 0x10089d944 */
    *(uint64_t *)(frame + 0x8f0) = 0;  /* 0x10089d948 */
    goto *(0x8008bd040089d934);  /* unresolved indirect jump */  /* 0x10089d958 */
    uint64_t t_d960 = (uint64_t)__Unwind_Resume(0, @selector(class), r_d404);  /* 0x10089d960 */
    _objc_release(a0);  /* 0x10089d968 */
    /* 0x10089d990: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x10089d9c4 */
    *(uint64_t *)(frame + 0x810) = 0x1;  /* 0x10089d9c8 */
    goto L_10089d964;  /* dispatch[1] */  /* 0x10089d9d8 */
    /* 0x10089d9f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa10) = ((0x0 | dispatch_table_101c33d38[0x1]) > 0x61ee38b3 ? 1 : 0);  /* 0x10089da20 */
    if (((0x0 | dispatch_table_101c33d38[0x1]) > 0x61ee38b3 ) goto L_10089da34;  /* 0x10089da30 */
    goto L_10089d9dc;  /* 0x10089da30 */
    id r_da44 = [0x1 isEqualToString:a0];  /* 0x10089da44 */
    _objc_release(0x1);  /* 0x10089da50 */
    *(uint64_t *)(frame + 0x9e0) = 0x1;  /* 0x10089dabc */
    goto L_10089d7b4;  /* dispatch[1] */  /* 0x10089dacc */
    *(uint64_t *)(frame + 0x5f0) = 0x1;  /* 0x10089db38 */
    uint64_t v14_db78 = (0xee556610 | ~ 0x9100e201 + 0x9100e201) + 0x1 | 0xa9269b & ~ (0xee556610 | ~ 0x9100e201 + 0x9100e201) + 0x1 ^ 0xa9269b ^ 0xf95958fa;  /* 0x10089db78 */
    *(uint64_t *)(frame + 0x5e0) = (v14_db78 > 0xdb9be05a ? 1 : 0);  /* 0x10089db84 */
    if ((v14_db78 > 0xdb9be05a ) goto L_10089cd70;  /* 0x10089db94 */
    goto L_10089db54;  /* 0x10089db94 */
    *(uint64_t *)(frame + 0x610) = ((0x23a4a1c1 & ~ 0xee556610) << 0x1 - 0xcdf1c7d1 + 0xdbb5d882 > 0xad0facf ? 1 : 0);  /* 0x10089dbd8 */
    if (((0x23a4a1c1 & ~ 0xee556610) << 0x1 - 0xcdf1c7d1 + 0xdbb5d882 > 0xad0facf ) goto L_10089dad0;  /* 0x10089dbe8 */
    goto L_10089db98;  /* 0x10089dbe8 */
    uint64_t v9_dc20 = (0xee556610 & ~ 0x1c8d158d) | (0x1c8d158d & ~ 0xee556610) ^ (0xee556610 & ~ 0x9ba4daad) | (0x9ba4daad & ~ 0xee556610) | ~ (0x1c8d158d | ~ 0x9ba4daad);  /* 0x10089dc20 */
    /* 0x10089dc44: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xaf0) = ((v9_dc20 | 0x63cbbc5f) ^ 0x840bcfc8 >> 0x3f < 0xb79a6cc1 ? 1 : 0);  /* 0x10089dc5c */
    if (((v9_dc20 | 0x63cbbc5f) ^ 0x840bcfc8 >> 0x3f < 0xb79a6cc1 ) goto L_10089dc70;  /* 0x10089dc6c */
    goto L_10089dbec;  /* 0x10089dc6c */
    id r_dc7c = [0xbe6e2502 UUIDString:a0];  /* 0x10089dc7c */
    uint64_t t_dc84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dc7c);  /* 0x10089dc84 */
    *(uint64_t *)(frame + 0xad0) = ((0xfec69ef8 & ~ 0x4f8f3900) << 0x1 - 0xb149a7f8 > 0x1bd42116 ? 1 : 0);  /* 0x10089dd00 */
    *(uint64_t *)(frame + 0xac0) = ((0x5822fca5 & ~ 0x75362381 - 0x5822fca5 + 0x2d14df24) | 0x6ea9636 * 0x81cae58 != 0x765e59ea ? 1 : 0);  /* 0x10089dd4c */
    uint64_t v13_dd54 = dispatch_table_101c33bb8[((0x5822fca5 & ~ 0x75362381 - 0x5822fca5 + 0x2d14df24) | 0x6ea9636 * 0x81cae58 != 0x765e59ea ? 1 : 0)];  /* 0x10089dd54 */
    goto *(v13_dd54);  /* unresolved indirect jump */  /* 0x10089dd5c */
}

// ---- 0x10089dd60..0x10089f824 (1713 insns) ----
uint64_t sub_10089dd60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa30];
    uint64_t r_eaf0;
    uint64_t r_ebf4;
    uint64_t r_ed98;
    uint64_t r_f108;
    uint64_t t_e2b0;
    uint64_t t_e7b4;
    uint64_t t_e7bc;
    uint64_t t_eaf8;
    uint64_t t_ecd8;
    uint64_t t_ece0;
    uint64_t v10_e32c;
    uint64_t v10_e48c;
    uint64_t v10_e998;
    uint64_t v10_f158;
    uint64_t v10_f1a0;
    uint64_t v10_f3d4;
    uint64_t v10_f580;
    uint64_t v10_f6d8;
    uint64_t v11_e594;
    uint64_t v11_e714;
    uint64_t v11_f6cc;
    uint64_t v14_e5f4;
    uint64_t v14_eed4;
    uint64_t v14_f258;
    uint64_t v14_f438;
    uint64_t v15_f24c;
    uint64_t v17_e8a4;
    uint64_t v8_e42c;
    uint64_t v8_e690;
    uint64_t v8_f0a8;
    uint64_t v8_f0ac;
    uint64_t v8_f664;
    uint64_t v9_eb44;
    uint64_t v9_eb7c;
L_10089dd60:;
    *(uint64_t *)(frame + 0x624) = 0x101c33d48;  /* 0x10089dd90 */
    *(uint64_t *)(frame + 0x620) = 0;  /* 0x10089dd94 */
    *(uint64_t *)(frame + 0x614) = 0x101c33d58;  /* 0x10089dda8 */
    *(uint64_t *)(frame + 0x604) = 0x101a2a2e0;  /* 0x10089ddb4 */
    *(uint64_t *)(frame + 0x600) = 0x2001a;  /* 0x10089ddc4 */
    *(uint64_t *)(frame + 0x5f4) = 0x101c33d68;  /* 0x10089ddd8 */
    *(uint64_t *)(frame + 0x5e4) = 0x101c33d78;  /* 0x10089dddc */
    *(uint64_t *)(frame + 0x5d4) = 0x101a2a2e0;  /* 0x10089ddf0 */
    *(uint64_t *)(frame + 0x5d0) = 0x2001d;  /* 0x10089ddf8 */
    *(uint64_t *)(frame + 0x5c4) = 0x101c33d88;  /* 0x10089de04 */
    *(uint64_t *)(frame + 0x5b4) = 0x101c33d98;  /* 0x10089de10 */
    *(uint64_t *)(frame + 0x5a4) = 0x101c33da8;  /* 0x10089de1c */
    *(uint64_t *)(frame + 0x594) = 0x101c33db8;  /* 0x10089de28 */
    *(uint64_t *)(frame + 0x584) = 0x101a2a2e0;  /* 0x10089de2c */
    *(uint64_t *)(frame + 0x580) = 0x20023;  /* 0x10089de34 */
    *(uint64_t *)(frame + 0x574) = 0x101c33dc8;  /* 0x10089de40 */
    *(uint64_t *)(frame + 0x564) = 0x101c33dd8;  /* 0x10089de4c */
    *(uint64_t *)(frame + 0x554) = 0x101c33de8;  /* 0x10089de58 */
    *(uint64_t *)(frame + 0x544) = 0x101c33df8;  /* 0x10089de64 */
    *(uint64_t *)(frame + 0x534) = 0x101c33e08;  /* 0x10089de70 */
    *(uint64_t *)(frame + 0x524) = 0x101a2a2e0;  /* 0x10089de74 */
    *(uint64_t *)(frame + 0x520) = 0x2002a;  /* 0x10089de7c */
    *(uint64_t *)(frame + 0x514) = 0x101c33e18;  /* 0x10089de88 */
    *(uint64_t *)(frame + 0x504) = 0x101c33e28;  /* 0x10089de94 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c33e38;  /* 0x10089dea0 */
    *(uint64_t *)(frame + 0x4e4) = 0x101c33e48;  /* 0x10089deac */
    *(uint64_t *)(frame + 0x4d4) = 0x101a2a2e0;  /* 0x10089deb0 */
    *(uint64_t *)(frame + 0x4d0) = 0x20030;  /* 0x10089deb8 */
    *(uint64_t *)(frame + 0x4c4) = 0x101c33e58;  /* 0x10089dec4 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c33e68;  /* 0x10089ded0 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c33e78;  /* 0x10089dedc */
    *(uint64_t *)(frame + 0x494) = 0x101c33e88;  /* 0x10089dee8 */
    *(uint64_t *)(frame + 0x484) = 0x101c33e98;  /* 0x10089def4 */
    *(uint64_t *)(frame + 0x474) = 0x101a2a2e0;  /* 0x10089def8 */
    *(uint64_t *)(frame + 0x470) = 0x20036;  /* 0x10089df00 */
    *(uint64_t *)(frame + 0x464) = 0x101a2a2e0;  /* 0x10089df04 */
    *(uint64_t *)(frame + 0x460) = 0x20038;  /* 0x10089df0c */
    *(uint64_t *)(frame + 0x454) = 0x101c33ea8;  /* 0x10089df18 */
    *(uint64_t *)(frame + 0x444) = 0x101c33eb8;  /* 0x10089df24 */
    *(uint64_t *)(frame + 0x434) = 0x101a2a2e0;  /* 0x10089df28 */
    *(uint64_t *)(frame + 0x430) = 0x20063;  /* 0x10089df30 */
    *(uint64_t *)(frame + 0x424) = 0x101a2a2e0;  /* 0x10089df34 */
    *(uint64_t *)(frame + 0x420) = 0x2003c;  /* 0x10089df3c */
    *(uint64_t *)(frame + 0x414) = 0x101c33ec8;  /* 0x10089df48 */
    *(uint64_t *)(frame + 0x404) = 0x101c33ed8;  /* 0x10089df54 */
    *(uint64_t *)(frame + 0x3f4) = 0x101a2a2e0;  /* 0x10089df58 */
    *(uint64_t *)(frame + 0x3f0) = 0x20066;  /* 0x10089df60 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c33ee8;  /* 0x10089df6c */
    *(uint64_t *)(frame + 0x3d4) = 0x101c33ef8;  /* 0x10089df78 */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x10089df7c */
    *(uint64_t *)(frame + 0x3c0) = 0x20042;  /* 0x10089df84 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c33f08;  /* 0x10089df90 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c33f18;  /* 0x10089df9c */
    *(uint64_t *)(frame + 0x394) = 0x101c33f28;  /* 0x10089dfa8 */
    *(uint64_t *)(frame + 0x384) = 0x101c33f38;  /* 0x10089dfb4 */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x10089dfb8 */
    *(uint64_t *)(frame + 0x370) = 0x20048;  /* 0x10089dfc0 */
    *(uint64_t *)(frame + 0x364) = 0x101c33f48;  /* 0x10089dfcc */
    *(uint64_t *)(frame + 0x354) = 0x101c33f58;  /* 0x10089dfd8 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x10089dfdc */
    *(uint64_t *)(frame + 0x340) = 0x2004b;  /* 0x10089dfe4 */
    *(uint64_t *)(frame + 0x334) = 0x101c33f68;  /* 0x10089dff0 */
    *(uint64_t *)(frame + 0x324) = 0x101c33f78;  /* 0x10089dffc */
    *(uint64_t *)(frame + 0x314) = 0x101c33f88;  /* 0x10089e008 */
    *(uint64_t *)(frame + 0x304) = 0x101a2a2e0;  /* 0x10089e00c */
    *(uint64_t *)(frame + 0x300) = 0x2004f;  /* 0x10089e014 */
    *(uint64_t *)(frame + 0x2f4) = 0x101c33f98;  /* 0x10089e020 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c33fa8;  /* 0x10089e02c */
    *(uint64_t *)(frame + 0x2d4) = 0x101c33fb8;  /* 0x10089e038 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c33fc8;  /* 0x10089e044 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x10089e048 */
    *(uint64_t *)(frame + 0x2b0) = 0x20055;  /* 0x10089e050 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c33fd8;  /* 0x10089e05c */
    *(uint64_t *)(frame + 0x294) = 0x101c33fe8;  /* 0x10089e068 */
    *(uint64_t *)(frame + 0x284) = 0x101a2a2e0;  /* 0x10089e06c */
    *(uint64_t *)(frame + 0x280) = 0x2005c;  /* 0x10089e070 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x10089e074 */
    *(uint64_t *)(frame + 0x270) = 0x20059;  /* 0x10089e07c */
    *(uint64_t *)(frame + 0x264) = 0x101c33ff8;  /* 0x10089e088 */
    *(uint64_t *)(frame + 0x254) = 0x101c34008;  /* 0x10089e094 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x10089e098 */
    *(uint64_t *)(frame + 0x234) = 0x101c34018;  /* 0x10089e0a4 */
    *(uint64_t *)(frame + 0x240) = 0x2005c;  /* 0x10089e0b0 */
    *(uint64_t *)(frame + 0x224) = 0x101c34028;  /* 0x10089e0b4 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10089e0b8 */
    *(uint64_t *)(frame + 0x210) = 0x20063;  /* 0x10089e0bc */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x10089e0c0 */
    *(uint64_t *)(frame + 0x200) = 0x20060;  /* 0x10089e0c8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c34038;  /* 0x10089e0d4 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c34048;  /* 0x10089e0e0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x10089e0e4 */
    *(uint64_t *)(frame + 0x1d0) = 0x20066;  /* 0x10089e0e8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c34058;  /* 0x10089e0f4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c34068;  /* 0x10089e100 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c34078;  /* 0x10089e10c */
    *(uint64_t *)(frame + 0x194) = 0x101c34088;  /* 0x10089e118 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x10089e11c */
    *(uint64_t *)(frame + 0x180) = 0x20018;  /* 0x10089e124 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10089e128 */
    *(uint64_t *)(frame + 0x170) = 0x2001b;  /* 0x10089e130 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x10089e134 */
    *(uint64_t *)(frame + 0x160) = 0x2001e;  /* 0x10089e13c */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x10089e140 */
    *(uint64_t *)(frame + 0x150) = 0x20021;  /* 0x10089e148 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x10089e14c */
    *(uint64_t *)(frame + 0x140) = 0x20024;  /* 0x10089e154 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x10089e158 */
    *(uint64_t *)(frame + 0x130) = 0x20028;  /* 0x10089e160 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10089e164 */
    *(uint64_t *)(frame + 0x120) = 0x2002b;  /* 0x10089e16c */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10089e170 */
    *(uint64_t *)(frame + 0x110) = 0x2002e;  /* 0x10089e178 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10089e17c */
    *(uint64_t *)(frame + 0x100) = 0x20031;  /* 0x10089e184 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x10089e188 */
    *(uint64_t *)(frame + 0xf0) = 0x20034;  /* 0x10089e190 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10089e194 */
    *(uint64_t *)(frame + 0xe0) = 0x20039;  /* 0x10089e19c */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10089e1a0 */
    *(uint64_t *)(frame + 0xd0) = 0x2003d;  /* 0x10089e1a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10089e1ac */
    *(uint64_t *)(frame + 0xc0) = 0x20040;  /* 0x10089e1b4 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10089e1b8 */
    *(uint64_t *)(frame + 0xb0) = 0x20043;  /* 0x10089e1c0 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10089e1c4 */
    *(uint64_t *)(frame + 0xa0) = 0x20046;  /* 0x10089e1cc */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10089e1d0 */
    *(uint64_t *)(frame + 0x90) = 0x20049;  /* 0x10089e1d8 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10089e1dc */
    *(uint64_t *)(frame + 0x80) = 0x2004c;  /* 0x10089e1e4 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10089e1e8 */
    *(uint64_t *)(frame + 0x70) = 0x20050;  /* 0x10089e1f0 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10089e1f4 */
    *(uint64_t *)(frame + 0x60) = 0x20053;  /* 0x10089e1fc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10089e200 */
    *(uint64_t *)(frame + 0x50) = 0x20056;  /* 0x10089e208 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10089e20c */
    *(uint64_t *)(frame + 0x40) = 0x2005a;  /* 0x10089e214 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10089e218 */
    *(uint64_t *)(frame + 0x30) = 0x2005d;  /* 0x10089e220 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10089e224 */
    *(uint64_t *)(frame + 0x20) = 0x20061;  /* 0x10089e22c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10089e230 */
    *(uint64_t *)(frame + 0x10) = 0x20064;  /* 0x10089e238 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10089e23c */
    *(uint64_t *)(frame + 0x0) = 0x20067;  /* 0x10089e244 */
    goto *(0x80083c570089e258);  /* unresolved indirect jump */  /* 0x10089e24c */
    _objc_retain(a0);  /* 0x10089e254 */
    /* 0x10089e274: umull x8, w8, w9 */
    uint64_t t_e2b0 = (uint64_t)_objc_retain(a0);  /* 0x10089e2b0 */
    *(uint64_t *)(frame + 0x610) = 0x1;  /* 0x10089e2bc */
    goto L_10089e2d0;  /* dispatch[1] */  /* 0x10089e2cc */
    uint64_t v10_e32c = (0x9a052b95 & ~ 0x3dce317937536e11) | (0x3dce317937536e11 & ~ 0x9a052b95) ^ (0xeb1d6ad5 & ~ 0x9a052b95) ^ 0xc0c86644 | 0x3e3189b3;  /* 0x10089e32c */
    *(uint64_t *)(frame + 0x5f0) = (v10_e32c == 0xa1214c9e ? 1 : 0);  /* 0x10089e340 */
    if ((v10_e32c == 0xa1214c9e ) goto L_10089f52c;  /* 0x10089e350 */
    goto L_10089f52c;  /* 0x10089e350 */
    /* 0x10089e38c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0) = ((0x1000b5397 ubfx 0x3e) > 0xc01374cc ? 1 : 0);  /* 0x10089e3a4 */
    if (((0x1000b5397 ubfx 0x3e) > 0xc01374cc ) goto L_10089e3b8;  /* 0x10089e3b4 */
    goto L_10089e3c0;  /* 0x10089e3b4 */
    _objc_release(a0);  /* 0x10089e3bc */
    _objc_release(a0);  /* 0x10089e420 */
    *(uint64_t *)(frame + 0x190) = ((0xb0e7a090ca34893 & ~ 0x7dbd81d0) << 0x1 - 0xb0e7a09711ec943 + 0xb901ef6f < 0x31f03a00 ? 1 : 0);  /* 0x10089e424 */
    uint64_t v8_e42c = dispatch_table_101c34088[((0xb0e7a090ca34893 & ~ 0x7dbd81d0) << 0x1 - 0xb0e7a09711ec943 + 0xb901ef6f < 0x31f03a00 ? 1 : 0)];  /* 0x10089e42c */
    goto *(v8_e42c);  /* unresolved indirect jump */  /* 0x10089e434 */
    __Unwind_Resume(0x42d18a64, a1, a2);  /* 0x10089e43c */
    uint64_t v10_e48c = (0x4de2be3d & ~ 0xdd8425) | (0xdd8425 & ~ 0x4de2be3d) ^ (0x4de2be3d & ~ 0x2bd33919) | (0x2bd33919 & ~ 0x4de2be3d) ^ 0x6d6bc67f;  /* 0x10089e48c */
    *(uint64_t *)(frame + 0x360) = ((v10_e48c + 0xbc1abf2e) - 0x789abde8 - 0xbc1abf2e + 0xdda137f9 < 0xe40618ed ? 1 : 0);  /* 0x10089e4c8 */
    if (((v10_e48c + 0xbc1abf2e) - 0x789abde8 - 0xbc1abf2e + 0xdda137f9 < 0xe40618ed ) goto L_10089e4dc;  /* 0x10089e4d8 */
    goto L_10089e4dc;  /* 0x10089e4d8 */
    /* 0x10089e50c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x10089e530 */
    goto L_10089e544;  /* dispatch[0] */  /* 0x10089e540 */
    uint64_t v11_e594 = (0x3b351dc9 & ~ 0x5a58e78a) + (0x3b351dc9 & ~ 0x5a58e78a) ^ 0x35c216d9 - (0x3b351dc9 & ~ 0x5a58e78a) & ~ 0x35c216d9 ^ 0x844761cd;  /* 0x10089e594 */
    *(uint64_t *)(frame + 0x330) = (v11_e594 > 0x5e7545a ? 1 : 0);  /* 0x10089e5a8 */
    /* 0x10089e5d0: eon w15, w14, w9 */
    *(uint64_t *)(frame + 0x320) = ((0xa84e6146 | ~ (0x295400 | ~ 0x517214a8)) & ~ 0x10e97d30 & ~ 0xf50b1dcb >= 0x624ec5ff ? 1 : 0);  /* 0x10089e5ec */
    uint64_t v14_e5f4 = dispatch_table_101c33f78[((0xa84e6146 | ~ (0x295400 | ~ 0x517214a8)) & ~ 0x10e97d30 & ~ 0xf50b1dcb >= 0x624ec5ff ? 1 : 0)];  /* 0x10089e5f4 */
    goto *(v14_e5f4);  /* unresolved indirect jump */  /* 0x10089e5fc */
    *(uint64_t *)(frame + 0x310) = 0x0;  /* 0x10089e608 */
    goto L_10089e61c;  /* dispatch[0] */  /* 0x10089e618 */
    /* 0x10089e67c: umull x8, w8, w9 */
    uint64_t v8_e690 = ((0xcbb2367b & ~ 0xa2000803) | (0xa2000803 & ~ 0xcbb2367b) ^ 0xa705fcdc + 0x1e9ed961 - 0x959e8151 - 0x1e9ed961 >> 0x3d == 0x47947311 ? 1 : 0);  /* 0x10089e690 */
    *(uint64_t *)(frame + 0x2d0) = v8_e690;  /* 0x10089e694 */
    goto *(dispatch_101c33fb8[v8_e690]);  /* table 101c33fb8, 64 entries; first: 0x10089f60c, 0x10089f604, 0x10089ee0c, 0x10089f604, 0x10089ee90, 0x10089ee90 ... */  /* 0x10089e6a4 */
    uint64_t v11_e714 = (0x90841557 & ~ 0x45d429d1) * 0xee344ec4 | 0xc3b86f40 madd (0x90841557 & ~ 0x45d429d1) * 0xee344ec4 & 0xc3b86f40 + 0x36342f99;  /* 0x10089e714 */
    *(uint64_t *)(frame + 0x2f0) = (v11_e714 < 0x63e1dc06 ? 1 : 0);  /* 0x10089e728 */
    /* 0x10089e768: umull x17, w17, w13 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x10089e798 */
    goto L_10089e754;  /* dispatch[1] */  /* 0x10089e7a8 */
    uint64_t t_e7b4 = sub_1001b04a0(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x10089e7b4 */
    uint64_t t_e7bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e7b4);  /* 0x10089e7bc */
    /* 0x10089e808: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x260) = ((0xbbc5c342 / 0x731341e3) >> 0x3f * 0xb749dddd & 0xde49925 < 0xc2db6888 ? 1 : 0);  /* 0x10089e83c */
    uint64_t v17_e8a4 = (0x9103785d | (0x4efc8622 & ~ 0xdd33f87f)) ^ (0xdd33f87f & ~ 0x45a4452a) | (0x45a4452a & ~ 0xdd33f87f) | ~ (0xb10379dd | ~ 0x45a4452a);  /* 0x10089e8a4 */
    *(uint64_t *)(frame + 0x250) = (v17_e8a4 < 0x39e7e9e ? 1 : 0);  /* 0x10089e8b0 */
    if ((v17_e8a4 < 0x39e7e9e ) goto L_10089e85c;  /* 0x10089e8c0 */
    goto L_10089eef4;  /* 0x10089e8c0 */
    /* 0x10089e8e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f0) = ((0x3f0778c3 / 0x7f8642ca) >> 0x3f - 0xde860898 != 0xcde2ef54 ? 1 : 0);  /* 0x10089e908 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x10089e910 */
    goto *(0x80083c570089e354);  /* unresolved indirect jump */  /* 0x10089e920 */
    *(uint64_t *)(frame + 0x4a0) = 0x0;  /* 0x10089e92c */
    goto L_10089e940;  /* dispatch[0] */  /* 0x10089e93c */
    /* 0x10089e960: eon w10, w10, w11 */
    uint64_t v10_e998 = ((0xaa1ad4c1 | ~ 0x912049d5) ^ 0x272af96a & ~ (0xaa1ad4c1 | ~ 0x912049d5) ^ 0x272af96a ^ 0x48fb3901 < 0x67a9a906 ? 1 : 0);  /* 0x10089e998 */
    *(uint64_t *)(frame + 0x3e0) = v10_e998;  /* 0x10089e99c */
    goto *(dispatch_101c33ee8[v10_e998]);  /* table 101c33ee8, 64 entries; first: 0x10089e9b0, 0x10089e9b0, 0x10089e9b0, 0x10089ea08, 0x10089eaa8, 0x10089eaa8 ... */  /* 0x10089e9ac */
    *(uint64_t *)(frame + 0x3d0) = ((0x1725c8d1a & ~ 0x886d7fb6 - 0x36c8e7fc6) + 0x60018a29 < 0xe33b6812 ? 1 : 0);  /* 0x10089e9f4 */
    if (((0x1725c8d1a & ~ 0x886d7fb6 - 0x36c8e7fc6) + 0x60018a29 < 0xe33b6812 ) goto L_10089ea08;  /* 0x10089ea04 */
    goto L_10089e9b0;  /* 0x10089ea04 */
    *(uint64_t *)(frame + 0x3b0) = ((0xfdfeffff & ~ 0xb0767cd6) madd 0x41924c55 + 0x155c83ae1 < 0x7fb2935e ? 1 : 0);  /* 0x10089ea90 */
    *(uint64_t *)(frame + 0x3a0) = ((0xdfe97e77 & ~ 0xcf692c74) - 0x809a6698 - 0x374cdc43 + 0xe6c4b03f != 0x2a709952 ? 1 : 0);  /* 0x10089ead4 */
    if (((0xdfe97e77 & ~ 0xcf692c74) - 0x809a6698 - 0x374cdc43 + 0xe6c4b03f != 0x2a709952 ) goto L_10089eae8;  /* 0x10089eae4 */
    goto L_10089eaa8;  /* 0x10089eae4 */
    id r_eaf0 = [a0 base64EncodedStringWithOptions:0x0];  /* 0x10089eaf0 */
    uint64_t t_eaf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eaf0);  /* 0x10089eaf8 */
    uint64_t v9_eb44 = (0x6164e2e2 & ~ 0xb6dc633f) | (0xb6dc633f & ~ 0x6164e2e2) ^ (0x6164e2e2 & ~ 0x2d7a1a5f) | (0x2d7a1a5f & ~ 0x6164e2e2) | ~ (0xb6dc633f | ~ 0x2d7a1a5f);  /* 0x10089eb44 */
    uint64_t v9_eb7c = (0x394e6f5 & ~ v9_eb44) | (v9_eb44 & ~ 0x394e6f5) + 0xf101ca1b & ~ 0x3c8b618b << 0x1 - (0x394e6f5 & ~ v9_eb44) | (v9_eb44 & ~ 0x394e6f5) + 0xf101ca1b ^ 0x3c8b618b;  /* 0x10089eb7c */
    *(uint64_t *)(frame + 0x390) = (v9_eb7c > 0xf05b2d41 ? 1 : 0);  /* 0x10089eb90 */
    *(uint64_t *)(frame + 0x380) = ((0xe97fed1d & ~ 0x7d95fcd4) | (0x7d95fcd4 & ~ 0xe97fed1d) | 0x14666480 > 0xfd0b9ab3 ? 1 : 0);  /* 0x10089ebdc */
    if (((0xe97fed1d & ~ 0x7d95fcd4) | (0x7d95fcd4 & ~ 0xe97fed1d) | 0x14666480 > 0xfd0b9ab3 ) goto L_10089ebb4;  /* 0x10089ebec */
    goto L_10089e440;  /* 0x10089ebec */
    id r_ebf4 = [a0 base64EncodedStringWithOptions:0x0];  /* 0x10089ebf4 */
    *(uint64_t *)(frame + 0x550) = r_ebf4;  /* 0x10089ebf8 */
    goto *(dispatch_101c33de8[r_ebf4]);  /* table 101c33de8, 64 entries; first: 0x10089ec0c, 0x10089ec68, 0x10089f5a8, 0x10089f5a8, 0x10089f458, 0x10089f5a8 ... */  /* 0x10089ec08 */
    /* 0x10089ec3c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x490) = 0x1;  /* 0x10089ec54 */
    goto L_10089f7b0;  /* dispatch[1] */  /* 0x10089ec64 */
    /* 0x10089ec9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x540) = 0x0;  /* 0x10089ecb4 */
    goto L_10089f5a8;  /* dispatch[0] */  /* 0x10089ecc4 */
    uint64_t t_ecd8 = sub_1001b04a0(0x1018de534, 0x81, 0x0, 0xdd33f87f & ~ 0x45a4452a, 0x45a4452a & ~ 0xdd33f87f, a5);  /* 0x10089ecd8 */
    uint64_t t_ece0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ecd8);  /* 0x10089ece0 */
    *(uint64_t *)(frame + 0x450) = ((0xfffffffff3ff94fb & ~ 0xffffffffe1dc94d1) + 0xb5ad4531 > 0xab9476c5 ? 1 : 0);  /* 0x10089ed34 */
    /* 0x10089ed64: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x440) = 0x1;  /* 0x10089ed84 */
    goto L_10089eff0;  /* dispatch[1] */  /* 0x10089ed94 */
    id r_ed98 = objc_msgSend(t_ece0, 0x81);  /* 0x10089ed98 */
    /* 0x10089edd8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x5a0) = (0xb75f515d > (0xbeeb4867 | ~ 0xfbed6ddf + 0x141399e6f) - 0x0 + 0x0 ? 1 : 0);  /* 0x10089edf8 */
    if ((0xb75f515d > (0xbeeb4867 | ~ 0xfbed6ddf + 0x141399e6f) - 0x0 + 0x0 ) goto L_10089f32c;  /* 0x10089ee08 */
    goto L_10089f32c;  /* 0x10089ee08 */
    *(uint64_t *)(frame + 0x2a0) = ((0x7a7bcb28 | ~ 0xe20ef585) >= 0x7db0d ? 1 : 0);  /* 0x10089ee7c */
    /* 0x10089eec8: eon w14, w14, w9 */
    uint64_t v14_eed4 = (0xce5f08b & ~ 0x1fa1882db1cdb2c5) & ~ (0x1fa1882db1cdb2c5 & ~ 0xce5f08b) + (0x3ace1df8 & ~ (0xce5f08b & ~ 0x1fa1882db1cdb2c5) & ~ (0x1fa1882db1cdb2c5 & ~ 0xce5f08b) - 0x3ace1df8);  /* 0x10089eed4 */
    *(uint64_t *)(frame + 0x290) = (v14_eed4 < 0x30619790 ? 1 : 0);  /* 0x10089eee0 */
    if ((v14_eed4 < 0x30619790 ) goto L_10089ee90;  /* 0x10089eef0 */
    goto L_10089eef4;  /* 0x10089eef0 */
    /* 0x10089ef34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x230) = ((0x9bcb3775 | ~ 0xe) & ~ (0xe & ~ 0x9bcb374a) > 0xeeca8868 ? 1 : 0);  /* 0x10089ef6c */
    if (((0x9bcb3775 | ~ 0xe) & ~ (0xe & ~ 0x9bcb374a) > 0xeeca8868 ) goto L_10089ef80;  /* 0x10089ef7c */
    goto L_10089ef88;  /* 0x10089ef7c */
    _objc_release(t_eaf8);  /* 0x10089ef84 */
    /* 0x10089efb0: umull x8, w8, w9 */
    _objc_release(t_eaf8);  /* 0x10089efd8 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x10089efdc */
    goto L_10089eff0;  /* dispatch[1] */  /* 0x10089efec */
    *(uint64_t *)(frame + 0x1c0) = ((0x745fbf5c & ~ 0x741f364c) madd 0x90f260cb < 0x4e8aba8f ? 1 : 0);  /* 0x10089f04c */
    if (((0x745fbf5c & ~ 0x741f364c) madd 0x90f260cb < 0x4e8aba8f ) goto L_10089f060;  /* 0x10089f05c */
    goto L_10089f070;  /* 0x10089f05c */
    _objc_release(a0);  /* 0x10089f064 */
    _objc_autoreleaseReturnValue(t_eaf8);  /* 0x10089f06c */
    /* 0x10089f08c: umull x8, w8, w9 */
    uint64_t v8_f0a8 = (0x7756d7ac / 0x457459a) >> 0x3e & ~ 0x86500382 - (0x86500382 & ~ (0x7756d7ac / 0x457459a) >> 0x3e) & ~ 0x795fd3b6 << 0x1;  /* 0x10089f0a8 */
    uint64_t v8_f0ac = v8_f0a8 - (0x7756d7ac / 0x457459a) >> 0x3e & ~ 0x86500382 - (0x86500382 & ~ (0x7756d7ac / 0x457459a) >> 0x3e) ^ 0x795fd3b6;  /* 0x10089f0ac */
    _objc_release(a0);  /* 0x10089f0c4 */
    _objc_autoreleaseReturnValue(t_eaf8);  /* 0x10089f0cc */
    *(uint64_t *)(frame + 0x1b0) = (v8_f0ac != 0xe084d051 ? 1 : 0);  /* 0x10089f0d0 */
    if ((v8_f0ac != 0xe084d051 ) goto L_10089f0e4;  /* 0x10089f0e0 */
    goto L_10089f070;  /* 0x10089f0e0 */
    return t_eaf8;  /* 0x10089f100 */
    id r_f108 = objc_msgSend(a0, 0x81);  /* 0x10089f108 */
    uint64_t v10_f158 = (0xca6ade4c & ~ 0x857aa131) | (0x857aa131 & ~ 0xca6ade4c) ^ (0xca6ade4c & ~ 0x86571057) | (0x86571057 & ~ 0xca6ade4c) | ~ (0x857aa131 | ~ 0x86571057);  /* 0x10089f158 */
    *(uint64_t *)(frame + 0xb20) = ((v10_f158 & 0x879e475f) + (v10_f158 & 0x879e475f) & 0xf46725fe - 0xf46725fe * 0xb9db48eb != 0x54191b60 ? 1 : 0);  /* 0x10089f198 */
    uint64_t v10_f1a0 = dispatch_table_101c33e38[((v10_f158 & 0x879e475f) + (v10_f158 & 0x879e475f) & 0xf46725fe - 0xf46725fe * 0xb9db48eb != 0x54191b60 ? 1 : 0)];  /* 0x10089f1a0 */
    goto *(v10_f1a0);  /* unresolved indirect jump */  /* 0x10089f1a8 */
    *(uint64_t *)(frame + 0xa40) = ((0xbc3724c3 | ~ (0x3d607fbca7eff9fd & ~ 0xcf1bca72)) == 0x4b19560e ? 1 : 0);  /* 0x10089f208 */
    uint64_t v15_f24c = (0x80c4601e & ~ 0xd06bdc17 - 0xd1741c27) | 0xa3ee5431 | ~ 0x8e1accb4 & ~ 0x35748819 * (0x35748819 & (0x80c4601e & ~ 0xd06bdc17 - 0xd1741c27) | 0xa3ee5431 | ~ 0x8e1accb4);  /* 0x10089f24c */
    uint64_t v14_f258 = (0x35748819 | ~ (0x80c4601e & ~ 0xd06bdc17 - 0xd1741c27) | 0xa3ee5431 | ~ 0x8e1accb4) madd (0x35748819 & ~ (0x80c4601e & ~ 0xd06bdc17 - 0xd1741c27) | 0xa3ee5431 | ~ 0x8e1accb4);  /* 0x10089f258 */
    *(uint64_t *)(frame + 0xa30) = (v14_f258 < 0x31c39c90 ? 1 : 0);  /* 0x10089f264 */
    if ((v14_f258 < 0x31c39c90 ) goto L_10089f21c;  /* 0x10089f274 */
    goto L_10089e354;  /* 0x10089f274 */
    *(uint64_t *)(frame + 0x5c0) = ((0x46ffc3ed & ~ 0x9f2671af) madd 0x4b9425fd < 0xa43ed383 ? 1 : 0);  /* 0x10089f2d4 */
    *(uint64_t *)(frame + 0x5b0) = 0x1;  /* 0x10089f318 */
    goto L_10089f2f4;  /* dispatch[1] */  /* 0x10089f328 */
    /* 0x10089f354: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x590) = 0x0;  /* 0x10089f36c */
    goto L_10089f380;  /* dispatch[0] */  /* 0x10089f37c */
    uint64_t v10_f3d4 = (0xfb9d4dbe & ~ 0xf98905be) + (0xfb9d4dbe & ~ 0xf98905be) ^ 0xfd8979d3 - (0xfb9d4dbe & ~ 0xf98905be) & ~ 0xfd8979d3 + 0x87e18229;  /* 0x10089f3d4 */
    *(uint64_t *)(frame + 0x570) = ((v10_f3d4 & 0x288f2777) > 0xda1e31d4 ? 1 : 0);  /* 0x10089f3f4 */
    uint64_t v14_f438 = (0x75e19fd6 | ~ (0xe9c41a8c & ~ 0x2a9b6026) << 0x1 - 0xc35f7aaa) | 0xdb6559c6 & ~ (0x75e19fd6 | ~ (0xe9c41a8c & ~ 0x2a9b6026) << 0x1 - 0xc35f7aaa) & 0xdb6559c6;  /* 0x10089f438 */
    *(uint64_t *)(frame + 0xb90) = (v14_f438 < 0x1e1eab7e ? 1 : 0);  /* 0x10089f444 */
    if ((v14_f438 < 0x1e1eab7e ) goto L_10089f410;  /* 0x10089f454 */
    goto L_10089ebf0;  /* 0x10089f454 */
    *(uint64_t *)(frame + 0xb40) = ((0xd7c2f52d | ~ 0x859b4fdd30d0c0bc) & ~ (0x859b4fdd30d0c0bc & ~ 0x283d0ad2) + 0x19bb73ce > 0xc384ffd7 ? 1 : 0);  /* 0x10089f4c8 */
    /* 0x10089f504: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xb30) = 0x0;  /* 0x10089f518 */
    goto L_10089f104;  /* dispatch[0] */  /* 0x10089f528 */
    /* 0x10089f56c: umull x10, w10, w11 */
    uint64_t v10_f580 = (0x252fe9a1ac88fce4 & ~ 0x101a24000) - (0x101a24000 & ~ 0x252fe9a1ac88fce4) >> 0x3e | ~ 0x101a24000 & (0x252fe9a1ac88fce4 & ~ 0x101a24000) - (0x101a24000 & ~ 0x252fe9a1ac88fce4) >> 0x3e | 0x101a24000;  /* 0x10089f580 */
    *(uint64_t *)(frame + 0x5e0) = (v10_f580 < 0xc16416d3 ? 1 : 0);  /* 0x10089f594 */
    if ((v10_f580 < 0xc16416d3 ) goto L_10089f52c;  /* 0x10089f5a4 */
    goto L_10089f278;  /* 0x10089f5a4 */
    *(uint64_t *)(frame + 0xb60) = ((0x20903a1 & ~ (0x4699c3e5 & ~ 0x220b0fb1)) madd 0xeae9dd4d > 0xc4f1a3c1 ? 1 : 0);  /* 0x10089f5f0 */
    if (((0x20903a1 & ~ (0x4699c3e5 & ~ 0x220b0fb1)) madd 0xeae9dd4d > 0xc4f1a3c1 ) goto L_10089f5a8;  /* 0x10089f600 */
    goto L_10089f458;  /* 0x10089f600 */
    _objc_retain(r_f108);  /* 0x10089f608 */
    _objc_retain(r_f108);  /* 0x10089f658 */
    *(uint64_t *)(frame + 0x8f0) = ((t_eaf8 + 0x50763dd410434a48) - (0x50763dd410434a48 & t_eaf8) | 0x4e69d305 * 0x5d449c5a == 0x1d9eeb9c ? 1 : 0);  /* 0x10089f65c */
    uint64_t v8_f664 = dispatch_table_101c33fc8[((t_eaf8 + 0x50763dd410434a48) - (0x50763dd410434a48 & t_eaf8) | 0x4e69d305 * 0x5d449c5a == 0x1d9eeb9c ? 1 : 0)];  /* 0x10089f664 */
    goto *(v8_f664);  /* unresolved indirect jump */  /* 0x10089f66c */
    uint64_t v11_f6cc = (0x8daec47a94fce3f0 | v8_f664) madd (0x8daec47a94fce3f0 & v8_f664) + 0x895b763c & ~ 0x1d9eeb9c * (0x1d9eeb9c & ~ (0x8daec47a94fce3f0 | v8_f664) madd (0x8daec47a94fce3f0 & v8_f664) + 0x895b763c);  /* 0x10089f6cc */
    uint64_t v10_f6d8 = (0x8daec47a94fce3f0 | v8_f664) madd (0x8daec47a94fce3f0 & v8_f664) + 0x895b763c | 0x1d9eeb9c madd (0x8daec47a94fce3f0 | v8_f664) madd (0x8daec47a94fce3f0 & v8_f664) + 0x895b763c & 0x1d9eeb9c;  /* 0x10089f6d8 */
    *(uint64_t *)(frame + 0xb10) = (v10_f6d8 > 0x15490c13 ? 1 : 0);  /* 0x10089f6ec */
    if ((v10_f6d8 > 0x15490c13 ) goto L_10089f700;  /* 0x10089f6fc */
    goto L_10089f670;  /* 0x10089f6fc */
    /* 0x10089f730: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xaf0) = (0x6ab7f0ce < (0xc89a624c / 0xbac8eb8c) ^ 0x8eeae6b2 - 0x364 - 0xbe6 - 0x0 + 0x0 ? 1 : 0);  /* 0x10089f758 */
    *(uint64_t *)(frame + 0xae0) = 0x1;  /* 0x10089f79c */
    goto L_10089e924;  /* dispatch[1] */  /* 0x10089f7ac */
    /* 0x10089f7ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xab0) = 0x0;  /* 0x10089f810 */
    goto L_10089ecc8;  /* dispatch[0] */  /* 0x10089f820 */
}

// ---- 0x10089f824..0x1008a080c (1018 insns) ----
uint64_t sub_10089f824(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6f0];
    uint64_t t_74c;
    uint64_t t_78;
    uint64_t t_790;
    uint64_t t_7c;
    uint64_t t_fc3c;
    uint64_t v10_24c;
    uint64_t v10_500;
    uint64_t v10_6c4;
    uint64_t v12_240;
    uint64_t v16_720;
    uint64_t v8_16c;
    uint64_t v8_1c4;
    uint64_t v8_34c;
    uint64_t v8_3c8;
    uint64_t v8_434;
    uint64_t v8_fcc4;
    uint64_t v8_fd58;
    uint64_t v8_fe9c;
    uint64_t v9_340;
    uint64_t v9_428;
    uint64_t v9_ff00;
L_10089f824:;
    *(uint64_t *)(frame + 0x3d4) = 0x101c34098;  /* 0x10089f850 */
    *(uint64_t *)(frame + 0x3d0) = 0x1;  /* 0x10089f8d4 */
    *(uint64_t *)(frame + 0x3c4) = 0x101c340a8;  /* 0x10089f8d8 */
    *(uint64_t *)(frame + 0x3b4) = 0x101a2a2e0;  /* 0x10089f8e4 */
    *(uint64_t *)(frame + 0x3b0) = 0x20084;  /* 0x10089f8f4 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c340b8;  /* 0x10089f908 */
    *(uint64_t *)(frame + 0x394) = 0x101c340c8;  /* 0x10089f90c */
    *(uint64_t *)(frame + 0x384) = 0x101a2a2e0;  /* 0x10089f910 */
    *(uint64_t *)(frame + 0x380) = 0x20087;  /* 0x10089f920 */
    *(uint64_t *)(frame + 0x374) = 0x101c340d8;  /* 0x10089f924 */
    *(uint64_t *)(frame + 0x364) = 0x101c340e8;  /* 0x10089f938 */
    *(uint64_t *)(frame + 0x354) = 0x101c340f8;  /* 0x10089f93c */
    *(uint64_t *)(frame + 0x344) = 0x101c34108;  /* 0x10089f950 */
    *(uint64_t *)(frame + 0x334) = 0x101c34118;  /* 0x10089f954 */
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x10089f958 */
    *(uint64_t *)(frame + 0x320) = 0x2008d;  /* 0x10089f968 */
    *(uint64_t *)(frame + 0x314) = 0x101c34128;  /* 0x10089f96c */
    *(uint64_t *)(frame + 0x304) = 0x101c34138;  /* 0x10089f978 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x10089f97c */
    *(uint64_t *)(frame + 0x2f0) = 0x20096;  /* 0x10089f980 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c34148;  /* 0x10089f98c */
    *(uint64_t *)(frame + 0x2d4) = 0x101c34158;  /* 0x10089f998 */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x10089f99c */
    *(uint64_t *)(frame + 0x2c0) = 0x20093;  /* 0x10089f9a4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c34168;  /* 0x10089f9b0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c34178;  /* 0x10089f9bc */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x10089f9c0 */
    *(uint64_t *)(frame + 0x290) = 0x20096;  /* 0x10089f9c4 */
    *(uint64_t *)(frame + 0x284) = 0x101a2a2e0;  /* 0x10089f9c8 */
    *(uint64_t *)(frame + 0x280) = 0x20097;  /* 0x10089f9d8 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x10089f9e4 */
    *(uint64_t *)(frame + 0x270) = 0x20098;  /* 0x10089f9ec */
    *(uint64_t *)(frame + 0x264) = 0x101c34188;  /* 0x10089fa00 */
    *(uint64_t *)(frame + 0x254) = 0x101c34198;  /* 0x10089fa04 */
    *(uint64_t *)(frame + 0x244) = 0x101c341a8;  /* 0x10089fa18 */
    *(uint64_t *)(frame + 0x234) = 0x101c341b8;  /* 0x10089fa1c */
    *(uint64_t *)(frame + 0x224) = 0x101c341c8;  /* 0x10089fa28 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10089fa2c */
    *(uint64_t *)(frame + 0x210) = 0x2009e;  /* 0x10089fa34 */
    *(uint64_t *)(frame + 0x204) = 0x101c341d8;  /* 0x10089fa48 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c341e8;  /* 0x10089fa4c */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x10089fa50 */
    *(uint64_t *)(frame + 0x1e0) = 0x200a1;  /* 0x10089fa60 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c341f8;  /* 0x10089fa64 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c34208;  /* 0x10089fa78 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c34218;  /* 0x10089fa7c */
    *(uint64_t *)(frame + 0x1a4) = 0x101c34228;  /* 0x10089fa90 */
    *(uint64_t *)(frame + 0x194) = 0x101c34238;  /* 0x10089fa94 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x10089fa98 */
    *(uint64_t *)(frame + 0x180) = 0x200a8;  /* 0x10089faa0 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10089faa4 */
    *(uint64_t *)(frame + 0x170) = 0x200a9;  /* 0x10089faac */
    *(uint64_t *)(frame + 0x164) = 0x101c34248;  /* 0x10089fac0 */
    *(uint64_t *)(frame + 0x154) = 0x101c34258;  /* 0x10089fac4 */
    *(uint64_t *)(frame + 0x144) = 0x101c34268;  /* 0x10089fad8 */
    *(uint64_t *)(frame + 0x134) = 0x101c34278;  /* 0x10089fadc */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10089fae0 */
    *(uint64_t *)(frame + 0x120) = 0x200af;  /* 0x10089faf0 */
    *(uint64_t *)(frame + 0x114) = 0x101c34288;  /* 0x10089faf4 */
    *(uint64_t *)(frame + 0x104) = 0x101c34298;  /* 0x10089fb00 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x10089fb04 */
    *(uint64_t *)(frame + 0xf0) = 0x200b2;  /* 0x10089fb0c */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10089fb10 */
    *(uint64_t *)(frame + 0xe0) = 0x20082;  /* 0x10089fb18 */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10089fb1c */
    *(uint64_t *)(frame + 0xd0) = 0x20085;  /* 0x10089fb24 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10089fb28 */
    *(uint64_t *)(frame + 0xc0) = 0x20088;  /* 0x10089fb30 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10089fb34 */
    *(uint64_t *)(frame + 0xb0) = 0x2008b;  /* 0x10089fb3c */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10089fb40 */
    *(uint64_t *)(frame + 0xa0) = 0x2008e;  /* 0x10089fb48 */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10089fb4c */
    *(uint64_t *)(frame + 0x90) = 0x20091;  /* 0x10089fb54 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10089fb58 */
    *(uint64_t *)(frame + 0x80) = 0x20094;  /* 0x10089fb60 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10089fb64 */
    *(uint64_t *)(frame + 0x70) = 0x20099;  /* 0x10089fb6c */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10089fb70 */
    *(uint64_t *)(frame + 0x60) = 0x2009c;  /* 0x10089fb78 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10089fb7c */
    *(uint64_t *)(frame + 0x50) = 0x2009f;  /* 0x10089fb88 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10089fb8c */
    *(uint64_t *)(frame + 0x40) = 0x200a2;  /* 0x10089fb94 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10089fb98 */
    *(uint64_t *)(frame + 0x30) = 0x200a5;  /* 0x10089fba0 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10089fba4 */
    *(uint64_t *)(frame + 0x20) = 0x200aa;  /* 0x10089fbac */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10089fbb0 */
    *(uint64_t *)(frame + 0x10) = 0x200ad;  /* 0x10089fbb8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10089fbbc */
    *(uint64_t *)(frame + 0x0) = 0x200b0;  /* 0x10089fbc4 */
    goto L_1008a040c;  /* dispatch[1] */  /* 0x10089fbcc */
    __Unwind_Resume(a0, a1, a2);  /* 0x10089fbd4 */
    *(uint64_t *)(frame + 0x1a0) = ((0x6853fdea | ~ (0xa726ad2dbd6fab9 | ~ 0x5b138c10)) + 0xe6b90011 < 0x88599628 ? 1 : 0);  /* 0x10089fc24 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x10089fc28 */
    goto *(0x800886090089fc3c);  /* unresolved indirect jump */  /* 0x10089fc38 */
    uint64_t t_fc3c = sub_1001ba230(0, a1, a2, a3, a4, a5);  /* 0x10089fc3c */
    goto L_1008a0274;  /* 0x10089fc40 */
L_10089fc44:;
    _objc_sync_exit(x20, a1, a2);  /* 0x10089fc4c */
    *(uint64_t *)(frame + 0x160) = ((0x30010008 & ~ 0x427d4271fd066b5) | ~ 0x3a41839f | 0x8008003 & 0x7acdffbf < 0x6c5fd4c7 ? 1 : 0);  /* 0x10089fcbc */
    uint64_t v8_fcc4 = dispatch_table_101c34248[((0x30010008 & ~ 0x427d4271fd066b5) | ~ 0x3a41839f | 0x8008003 & 0x7acdffbf < 0x6c5fd4c7 ? 1 : 0)];  /* 0x10089fcc4 */
    goto *(v8_fcc4);  /* unresolved indirect jump */  /* 0x10089fccc */
    _objc_release(x20);  /* 0x10089fcd4 */
    _objc_release(x20);  /* 0x10089fcdc */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10089fce4 */
    goto *(0x800886090089fbd0);  /* unresolved indirect jump */  /* 0x10089fcf4 */
    _objc_release(x20);  /* 0x10089fcfc */
    _objc_release(x20);  /* 0x10089fd4c */
    *(uint64_t *)(frame + 0x100) = ((0xd2e73be3 / 0x94f228b3) + t_fc3c - (0xd2e73be3 / 0x94f228b3) & t_fc3c | 0x9da205c1 * 0xb008c8f3 < 0x1c5105fe ? 1 : 0);  /* 0x10089fd50 */
    uint64_t v8_fd58 = dispatch_table_101c34298[((0xd2e73be3 / 0x94f228b3) + t_fc3c - (0xd2e73be3 / 0x94f228b3) & t_fc3c | 0x9da205c1 * 0xb008c8f3 < 0x1c5105fe ? 1 : 0)];  /* 0x10089fd58 */
    goto *(v8_fd58);  /* unresolved indirect jump */  /* 0x10089fd60 */
    return 0;  /* 0x10089fd78 */
    /* 0x10089fdb0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x310) = ((0xc708d7f / 0xa71a763d) ^ 0x21206048 | 0x4ed695b3 >> 0x3e < 0x867381d3 ? 1 : 0);  /* 0x10089fdd0 */
    *(uint64_t *)(frame + 0x6e0) = ((0x56efda24 / 0x702f196) + 0x45060f5e & 0xd6aa7ed0 + 0xb14aab04 < 0x79791cc8 ? 1 : 0);  /* 0x10089fe14 */
    if (((0x56efda24 / 0x702f196) + 0x45060f5e & 0xd6aa7ed0 + 0xb14aab04 < 0x79791cc8 ) goto L_10089fdf4;  /* 0x10089fe24 */
    goto L_1008a006c;  /* 0x10089fe24 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x10089fe30 */
    goto L_10089fe44;  /* dispatch[0] */  /* 0x10089fe40 */
    /* 0x10089fe88: umull x8, w8, w9 */
    uint64_t v8_fe9c = ((0xd72b6560 / 0x18497e23) + (0x42d974d0 | ~ (0xd72b6560 / 0x18497e23)) + 0x1 | ~ 0xf1906a87 >> 0x3d < 0xd87b86e8 ? 1 : 0);  /* 0x10089fe9c */
    *(uint64_t *)(frame + 0x340) = v8_fe9c;  /* 0x10089fea0 */
    goto *(dispatch_101c34108[v8_fe9c]);  /* table 101c34108, 64 entries; first: 0x1008a074c, 0x1008a0750, 0x1008a074c, 0x10089fd7c, 0x10089fdf4, 0x10089fdf4 ... */  /* 0x10089feb0 */
    uint64_t v9_ff00 = (0x110dfc44 / 0xe6a2ebcf) | ~ 0xc7d4a9be & ~ (0x110dfc44 / 0xe6a2ebcf) & ~ 0xc7d4a9be - 0x7270913a - 0xca3865ef + 0x7270913a;  /* 0x10089ff00 */
    /* 0x10089ff0c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6c0) = ((v9_ff00 >> 0x3f) > 0xdf396909 ? 1 : 0);  /* 0x10089ff24 */
    if (((v9_ff00 >> 0x3f) > 0xdf396909 ) goto L_10089ff88;  /* 0x10089ff3c */
    goto L_10089ff40;  /* 0x10089ff3c */
    *(uint64_t *)(frame + 0x6b0) = ((0xbbe2d1ab / 0x4b5d6c03) | 0x257b7827 madd 0x3679cfad < 0xa57c64ff ? 1 : 0);  /* 0x10089ff74 */
    if (((0xbbe2d1ab / 0x4b5d6c03) | 0x257b7827 madd 0x3679cfad < 0xa57c64ff ) goto L_10089ffd0;  /* 0x10089ff84 */
    goto L_10089ff88;  /* 0x10089ff84 */
    *(uint64_t *)(frame + 0x6b0) = ((0xbbe2d1ab / 0x4b5d6c03) | 0x257b7827 madd 0x3679cfad < 0xa57c64ff ? 1 : 0);  /* 0x10089ffbc */
    if (((0xbbe2d1ab / 0x4b5d6c03) | 0x257b7827 madd 0x3679cfad < 0xa57c64ff ) goto L_10089ffd0;  /* 0x10089ffcc */
    goto L_10089ff88;  /* 0x10089ffcc */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x1008a0020 */
    *(uint64_t *)(frame + 0x680) = 0x0;  /* 0x1008a0058 */
    goto L_1008a006c;  /* dispatch[0] */  /* 0x1008a0068 */
    uint64_t t_78 = (uint64_t)_objc_retain(x20);  /* 0x1008a0078 */
    uint64_t t_7c = (uint64_t)_objc_sync_enter(t_78, a1, a2);  /* 0x1008a007c */
    _os_unfair_lock_lock(0x10207b1d0, a1, a2);  /* 0x1008a0088 */
    _os_unfair_lock_unlock(0x10207b1d0, a1, a2);  /* 0x1008a00a0 */
    *(uint64_t *)(frame + 0x640) = ((0xdfad75ba | ~ 0xaba0e234) | ~ 0x939f82c5 | 0xf475457b < 0x3c9554ec ? 1 : 0);  /* 0x1008a0100 */
    /* 0x1008a0130: umull x15, w15, w12 */
    /* 0x1008a0144: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x630) = 0x1;  /* 0x1008a0154 */
    goto L_1008a0168;  /* dispatch[1] */  /* 0x1008a0164 */
    uint64_t v8_16c = (t_fc3c == ((0xd2e73be3 / 0x94f228b3) + t_fc3c - (0xd2e73be3 / 0x94f228b3) & t_fc3c | 0x9da205c1 * 0xb008c8f3 < 0x1c5105fe ? 1 : 0) ? 1 : 0);  /* 0x1008a016c */
    *(uint64_t *)(frame + 0x620) = v8_16c;  /* 0x1008a0170 */
    goto *(dispatch_101c341a8[v8_16c]);  /* table 101c341a8, 64 entries; first: 0x1008a0274, 0x1008a0184, 0x1008a07a8, 0x1008a07a8, 0x1008a07a8, 0x1008a01f8 ... */  /* 0x1008a0180 */
    uint64_t v8_1c4 = (0x5c6d92c6 & ~ 0x5118c4f0) | (0x5118c4f0 & ~ 0x5c6d92c6) ^ 0x441e98a4 + 0x86faa354 - (0x5c6d92c6 & ~ 0x5118c4f0) | (0x5118c4f0 & ~ 0x5c6d92c6) ^ 0x441e98a4 & 0x86faa354;  /* 0x1008a01c4 */
    *(uint64_t *)(frame + 0x610) = ((v8_1c4 ^ 0x693478c4) < 0x7b4a9ea3 ? 1 : 0);  /* 0x1008a01e4 */
    if (((v8_1c4 ^ 0x693478c4) < 0x7b4a9ea3 ) goto L_1008a07a8;  /* 0x1008a01f4 */
    goto L_1008a07a8;  /* 0x1008a01f4 */
    uint64_t v12_240 = (0x2fa91d5 / 0xa45affed) * 0x2a46ceab & 0xdba80c07 | ~ 0x17dcf73a * (0x2fa91d5 / 0xa45affed) * 0x2a46ceab & 0xdba80c07 & ~ 0x17dcf73a;  /* 0x1008a0240 */
    uint64_t v10_24c = (0x2fa91d5 / 0xa45affed) * 0x2a46ceab & 0xdba80c07 | 0x17dcf73a madd (0x2fa91d5 / 0xa45affed) * 0x2a46ceab & 0xdba80c07 & 0x17dcf73a;  /* 0x1008a024c */
    *(uint64_t *)(frame + 0x5e0) = (v10_24c > 0x5c9ebc57 ? 1 : 0);  /* 0x1008a0260 */
    if ((v10_24c > 0x5c9ebc57 ) goto L_1008a050c;  /* 0x1008a0270 */
    goto L_1008a050c;  /* 0x1008a0270 */
L_1008a0274:;
    *(uint64_t *)(frame + 0x520) = 0x0;  /* 0x1008a02d8 */
    goto L_1008a0308;  /* dispatch[0] */  /* 0x1008a02e8 */
    *(uint64_t *)(frame + 0x590) = dispatch_table_101c34268[0x0];  /* 0x1008a02ec */
    goto *(dispatch_101c34218[dispatch_table_101c34268[0x0]]);  /* table 101c34218, 64 entries; first: 0x10089fbd8, 0x1008a0274, 0x10089fc28, 0x10089fc28, 0x10089fc3c, 0x10089fc28 ... */  /* 0x1008a02fc */
    _objc_sync_exit(x20, a1, a2);  /* 0x1008a0304 */
    uint64_t v9_340 = (0x65ae92b8 / 0x3ad147a2) + 0x1b14652c | 0x3ad4c8bd | ~ 0x288be856 * (0x65ae92b8 / 0x3ad147a2) + 0x1b14652c | 0x3ad4c8bd & ~ 0x288be856;  /* 0x1008a0340 */
    uint64_t v8_34c = (0x65ae92b8 / 0x3ad147a2) + 0x1b14652c | 0x3ad4c8bd | 0x288be856 madd (0x65ae92b8 / 0x3ad147a2) + 0x1b14652c | 0x3ad4c8bd & 0x288be856;  /* 0x1008a034c */
    _objc_sync_exit(x20, a1, a2);  /* 0x1008a0364 */
    *(uint64_t *)(frame + 0x510) = (v8_34c > 0x2e785dc1 ? 1 : 0);  /* 0x1008a0368 */
    if ((v8_34c > 0x2e785dc1 ) goto L_1008a037c;  /* 0x1008a0378 */
    goto L_1008a0300;  /* 0x1008a0378 */
    uint64_t v8_3c8 = (0x524886e1 & ~ 0x3938c2be8ab861b2) | (0x3938c2be8ab861b2 & ~ 0x524886e1) ^ 0x2800030 | ~ (0x3938c2be8ab861b2 | ~ 0xedce5159);  /* 0x1008a03c8 */
    /* 0x1008a03e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4f0) = ((v8_3c8 | 0xfd47ffcb) >> 0x3d > 0x955ba3b3 ? 1 : 0);  /* 0x1008a03f8 */
    if (((v8_3c8 | 0xfd47ffcb) >> 0x3d > 0x955ba3b3 ) goto L_10089fcf8;  /* 0x1008a0408 */
    goto L_10089fd00;  /* 0x1008a0408 */
    uint64_t v9_428 = (0xdd068d4f / 0x2eb51005) & ~ (0x524886e1 & ~ 0x3938c2be8ab861b2) * (0x524886e1 & ~ 0x3938c2be8ab861b2) & ~ (0xdd068d4f / 0x2eb51005);  /* 0x1008a0428 */
    uint64_t v8_434 = (0xdd068d4f / 0x2eb51005) | (0x524886e1 & ~ 0x3938c2be8ab861b2) madd (0xdd068d4f / 0x2eb51005) & (0x524886e1 & ~ 0x3938c2be8ab861b2);  /* 0x1008a0434 */
    /* 0x1008a0440: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c0) = ((v8_434 >> 0x3d) - v12_240 != 0x6b648211 ? 1 : 0);  /* 0x1008a0464 */
    if (((v8_434 >> 0x3d) - v12_240 != 0x6b648211 ) goto L_1008a0478;  /* 0x1008a0474 */
    goto L_1008a040c;  /* 0x1008a0474 */
    /* 0x1008a04b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3a0) = ((0xa3a5202c & ~ 0x0) | (0x0 & ~ 0xa3a5202c) ^ 0x22f50c03 | 0x0 ^ 0x1ecb48c7 < 0x1b7a320a ? 1 : 0);  /* 0x1008a04f8 */
    uint64_t v10_500 = dispatch_table_101c340b8[((0xa3a5202c & ~ 0x0) | (0x0 & ~ 0xa3a5202c) ^ 0x22f50c03 | 0x0 ^ 0x1ecb48c7 < 0x1b7a320a ? 1 : 0)];  /* 0x1008a0500 */
    goto *(v10_500);  /* unresolved indirect jump */  /* 0x1008a0508 */
    *(uint64_t *)(frame + 0x5d0) = 0x1;  /* 0x1008a0564 */
    goto L_1008a0578;  /* dispatch[1] */  /* 0x1008a0574 */
    /* 0x1008a0594: umull x9, w9, w10 */
    /* 0x1008a05c0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5b0) = ((0xf6d6b1c8 / 0x4a8ecf1) >> 0x3b + 0x591bc8ba - 0xf5b768a3 - 0x591bc8ba >> 0x3f == 0x18699981 ? 1 : 0);  /* 0x1008a05d8 */
    *(uint64_t *)(frame + 0x5a0) = 0x1;  /* 0x1008a05e0 */
    goto *(0x80088609008a02ec);  /* unresolved indirect jump */  /* 0x1008a05f0 */
    *(uint64_t *)(frame + 0x390) = ((0x151da3d49 & ~ 0x151da3d48) ^ 0x25a527d1 < 0xedc752e3 ? 1 : 0);  /* 0x1008a0644 */
    if (((0x151da3d49 & ~ 0x151da3d48) ^ 0x25a527d1 < 0xedc752e3 ) goto L_1008a0658;  /* 0x1008a0654 */
    goto L_1008a05f4;  /* 0x1008a0654 */
    uint64_t v10_6c4 = ((0x22011926 | (0x26862c0f & ~ 0x6a0bbba6)) & 0xe8131649 | ~ (0x22011926 | (0x26862c0f & ~ 0x6a0bbba6)) | ~ 0xe8131649 == 0xca89243a ? 1 : 0);  /* 0x1008a06c4 */
    *(uint64_t *)(frame + 0x370) = v10_6c4;  /* 0x1008a06c8 */
    uint64_t v16_720 = (0xcb8dde3a & ~ 0x73eb3f8a) | (0x73eb3f8a & ~ 0xcb8dde3a) ^ (0xcb8dde3a & ~ 0x2c8a8c59) | (0x2c8a8c59 & ~ 0xcb8dde3a) | ~ (0x73eb3f8a | ~ 0x2c8a8c59);  /* 0x1008a0720 */
    *(uint64_t *)(frame + 0x360) = ((v16_720 ^ 0x4120001e) | 0x9e529fa0 ^ 0xad6bea2f > 0xe2c377c0 ? 1 : 0);  /* 0x1008a0738 */
    if (((v16_720 ^ 0x4120001e) | 0x9e529fa0 ^ 0xad6bea2f > 0xe2c377c0 ) goto L_1008a06f4;  /* 0x1008a0748 */
    goto L_10089fe28;  /* 0x1008a0748 */
    uint64_t t_74c = sub_10171982c(dispatch_table_101c340e8[((v16_720 ^ 0x4120001e) | 0x9e529fa0 ^ 0xad6bea2f > 0xe2c377c0 ? 1 : 0)], (0xcb8dde3a & ~ 0x2c8a8c59) | (0x2c8a8c59 & ~ 0xcb8dde3a), 0xcb8dde3a & ~ 0x2c8a8c59, 0x2c8a8c59 & ~ 0xcb8dde3a, a4, a5);  /* 0x1008a074c */
    /* 0x1008a0778: umull x8, w8, w9 */
    uint64_t t_790 = sub_10171982c(t_74c, (0xcb8dde3a & ~ 0x2c8a8c59) | (0x2c8a8c59 & ~ 0xcb8dde3a), 0xcb8dde3a & ~ 0x2c8a8c59, 0x2c8a8c59 & ~ 0xcb8dde3a, a4, a5);  /* 0x1008a0790 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x1008a0794 */
    goto L_10089fd7c;  /* dispatch[1] */  /* 0x1008a07a4 */
    *(uint64_t *)(frame + 0x600) = ((0x39669aca & ~ 0xaf5fdc27) | (0xaf5fdc27 & ~ 0x39669aca) < 0xe7b9a6ed ? 1 : 0);  /* 0x1008a07f8 */
    if (((0x39669aca & ~ 0xaf5fdc27) | (0xaf5fdc27 & ~ 0x39669aca) < 0xe7b9a6ed ) goto L_1008a01f8;  /* 0x1008a0808 */
    goto L_1008a07a8;  /* 0x1008a0808 */
}
