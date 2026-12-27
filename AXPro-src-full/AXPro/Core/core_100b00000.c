// C / non-method helpers around 0x100b00000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b0ba50..0x100b147f4 (9065 insns) ----
uint64_t sub_100b0ba50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x390];
    uint64_t r_1168;
    uint64_t r_1280;
    uint64_t r_1494;
    uint64_t r_17dc;
    uint64_t r_20d8;
    uint64_t r_21bc;
    uint64_t r_2690;
    uint64_t r_2c78;
    uint64_t r_2da8;
    uint64_t r_3fe8;
    uint64_t r_82c;
    uint64_t r_d738;
    uint64_t r_d748;
    uint64_t r_d8a8;
    uint64_t r_db88;
    uint64_t r_dd04;
    uint64_t r_deb0;
    uint64_t r_dec0;
    uint64_t r_dfd4;
    uint64_t r_e1e0;
    uint64_t r_eafc;
    uint64_t r_ef40;
    uint64_t r_f0d4;
    uint64_t r_f2a4;
    uint64_t r_f54c;
    uint64_t r_f8a4;
    uint64_t r_fba8;
    uint64_t r_fc94;
    uint64_t r_fda8;
    uint64_t t_1170;
    uint64_t t_17e4;
    uint64_t t_1c24;
    uint64_t t_25a0;
    uint64_t t_25a8;
    uint64_t t_2698;
    uint64_t t_2be0;
    uint64_t t_2be8;
    uint64_t t_2c80;
    uint64_t t_340c;
    uint64_t t_3cf8;
    uint64_t t_4448;
    uint64_t t_44d0;
    uint64_t t_456c;
    uint64_t t_4574;
    uint64_t t_75c;
    uint64_t t_764;
    uint64_t t_834;
    uint64_t t_a3c;
    uint64_t t_dd0c;
    uint64_t t_e8d0;
    uint64_t t_eb04;
    uint64_t t_eb8;
    uint64_t t_ed74;
    uint64_t t_ed7c;
    uint64_t t_ef48;
    uint64_t t_f08;
    uint64_t t_f0dc;
    uint64_t t_f470;
    uint64_t t_f478;
    uint64_t t_f554;
    uint64_t t_f70c;
    uint64_t t_f714;
    uint64_t t_fa20;
    uint64_t t_fa28;
    uint64_t t_fbb0;
    uint64_t v0_1ff4;
    uint64_t v0_740;
    uint64_t v10_11e8;
    uint64_t v10_1970;
    uint64_t v10_22e0;
    uint64_t v10_3314;
    uint64_t v10_3b4;
    uint64_t v10_3f20;
    uint64_t v10_3f4c;
    uint64_t v10_405c;
    uint64_t v10_470;
    uint64_t v10_938;
    uint64_t v10_954;
    uint64_t v10_e568;
    uint64_t v10_e5bc;
    uint64_t v10_e834;
    uint64_t v10_eb94;
    uint64_t v10_ef9c;
    uint64_t v10_f128;
    uint64_t v10_f23c;
    uint64_t v10_ff28;
    uint64_t v11_12e8;
    uint64_t v11_1354;
    uint64_t v11_16c0;
    uint64_t v11_1c8c;
    uint64_t v11_2604;
    uint64_t v11_31d8;
    uint64_t v11_3460;
    uint64_t v11_4328;
    uint64_t v11_4670;
    uint64_t v11_d704;
    uint64_t v11_db08;
    uint64_t v11_e298;
    uint64_t v11_e2e8;
    uint64_t v11_e470;
    uint64_t v11_eea4;
    uint64_t v11_f078;
    uint64_t v11_f088;
    uint64_t v11_f0bc;
    uint64_t v12_1348;
    uint64_t v12_2cd8;
    uint64_t v12_2f20;
    uint64_t v12_3f1c;
    uint64_t v12_3f30;
    uint64_t v12_3f8c;
    uint64_t v12_3f98;
    uint64_t v12_4314;
    uint64_t v12_4508;
    uint64_t v12_4514;
    uint64_t v12_454c;
    uint64_t v12_6d4;
    uint64_t v12_d6f8;
    uint64_t v12_d940;
    uint64_t v12_d980;
    uint64_t v12_d9b0;
    uint64_t v12_dc18;
    uint64_t v12_e098;
    uint64_t v12_e0e8;
    uint64_t v12_e62c;
    uint64_t v12_e688;
    uint64_t v12_e6dc;
    uint64_t v12_ea1c;
    uint64_t v13_1c88;
    uint64_t v13_28c0;
    uint64_t v13_3b1c;
    uint64_t v13_3f94;
    uint64_t v13_3fa8;
    uint64_t v13_4318;
    uint64_t v13_4324;
    uint64_t v13_4510;
    uint64_t v13_dc14;
    uint64_t v13_ee38;
    uint64_t v14_17b0;
    uint64_t v14_19c;
    uint64_t v14_1a8c;
    uint64_t v14_1b5c;
    uint64_t v14_1b84;
    uint64_t v14_1e30;
    uint64_t v14_2258;
    uint64_t v14_2678;
    uint64_t v14_270;
    uint64_t v14_2984;
    uint64_t v14_2e64;
    uint64_t v14_33f0;
    uint64_t v14_340;
    uint64_t v14_34f8;
    uint64_t v14_3bfc;
    uint64_t v14_40c;
    uint64_t v14_4608;
    uint64_t v14_8f0;
    uint64_t v14_da64;
    uint64_t v14_dea0;
    uint64_t v14_dfa8;
    uint64_t v14_e1ac;
    uint64_t v14_ed58;
    uint64_t v14_f004;
    uint64_t v14_f290;
    uint64_t v14_f534;
    uint64_t v14_f88c;
    uint64_t v14_f914;
    uint64_t v14_fc84;
    uint64_t v14_fed8;
    uint64_t v15_126c;
    uint64_t v15_1610;
    uint64_t v15_1b78;
    uint64_t v15_1cfc;
    uint64_t v15_1d1c;
    uint64_t v15_2e58;
    uint64_t v15_db74;
    uint64_t v15_e3a0;
    uint64_t v15_e744;
    uint64_t v15_eefc;
    uint64_t v15_ef14;
    uint64_t v15_fa04;
    uint64_t v15_fdc;
    uint64_t v16_2580;
    uint64_t v16_2d64;
    uint64_t v16_322c;
    uint64_t v16_718;
    uint64_t v23_4428;
    uint64_t v26_f414;
    uint64_t v28_3634;
    uint64_t v28_371c;
    uint64_t v8_1ea0;
    uint64_t v8_211c;
    uint64_t v8_2414;
    uint64_t v8_2798;
    uint64_t v8_27f0;
    uint64_t v8_2a94;
    uint64_t v8_2b04;
    uint64_t v8_2b94;
    uint64_t v8_32a8;
    uint64_t v8_3934;
    uint64_t v8_39a8;
    uint64_t v8_3a08;
    uint64_t v8_3a58;
    uint64_t v8_3cbc;
    uint64_t v8_4128;
    uint64_t v8_4154;
    uint64_t v8_41cc;
    uint64_t v8_43d8;
    uint64_t v8_44a0;
    uint64_t v8_44b0;
    uint64_t v8_4798;
    uint64_t v8_47e8;
    uint64_t v8_580;
    uint64_t v8_958;
    uint64_t v8_990;
    uint64_t v8_a08;
    uint64_t v8_acc;
    uint64_t v8_ca8;
    uint64_t v8_dc0;
    uint64_t v8_e4f8;
    uint64_t v8_ebfc;
    uint64_t v8_ec74;
    uint64_t v8_f3ac;
    uint64_t v8_f6ac;
    uint64_t v8_f6f0;
    uint64_t v8_f77c;
    uint64_t v8_fbfc;
    uint64_t v8_fe14;
    uint64_t v8_ff34;
    uint64_t v9_10e0;
    uint64_t v9_1144;
    uint64_t v9_14f8;
    uint64_t v9_2610;
    uint64_t v9_27e4;
    uint64_t v9_2918;
    uint64_t v9_2e0;
    uint64_t v9_3148;
    uint64_t v9_346c;
    uint64_t v9_35e4;
    uint64_t v9_3a54;
    uint64_t v9_3cb0;
    uint64_t v9_3d3c;
    uint64_t v9_3ebc;
    uint64_t v9_478c;
    uint64_t v9_9fc;
    uint64_t v9_bad0;
    uint64_t v9_d30;
    uint64_t v9_d61c;
    uint64_t v9_dbec;
    uint64_t v9_dd58;
    uint64_t v9_de3c;
    uint64_t v9_ecd4;
    uint64_t v9_f134;
L_100b0ba50:;
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x22b0) = 0x101d27ee8;  /* 0x100b0ba88 */
    uint64_t v9_bad0 = ((0x5640e952 / 0xcb68f658) & 0xaf65282 | ~ 0xa536acd7 & (0x5640e952 / 0xcb68f658) & 0xaf65282 | 0xa536acd7 != 0xe9748eac ? 1 : 0);  /* 0x100b0bad0 */
    *(uint64_t *)(frame + 0x80) = v9_bad0;  /* 0x100b0bad4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x22a0) = 0x101d27ef8;  /* 0x100b0bae4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2290) = 0x101c73840;  /* 0x100b0baf0 */
    *(uint64_t *)(frame + 0x60) = 0x8b7b;  /* 0x100b0baf8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2280) = 0x101d27f08;  /* 0x100b0bb0c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2270) = 0x101d27f18;  /* 0x100b0bb10 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2260) = 0x101c73840;  /* 0x100b0bb14 */
    *(uint64_t *)(frame + 0x30) = 0x8b7e;  /* 0x100b0bb24 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2250) = 0x101d27f28;  /* 0x100b0bb28 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2240) = 0x101d27f38;  /* 0x100b0bb34 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2230) = 0x101c73840;  /* 0x100b0bb38 */
    *(uint64_t *)(frame + 0x0) = 0x8b82;  /* 0x100b0bb40 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2220) = 0x101c73840;  /* 0x100b0bb44 */
    *(uint64_t *)((sp - 0x2) + 0x22ec) = 0x8b83;  /* 0x100b0bb54 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2210) = 0x101d27f48;  /* 0x100b0bb58 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2200) = 0x101d27f58;  /* 0x100b0bb6c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21f0) = 0x101d27f68;  /* 0x100b0bb70 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21e0) = 0x101d27f78;  /* 0x100b0bb7c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21d0) = 0x101c73840;  /* 0x100b0bb80 */
    *(uint64_t *)((sp - 0x2) + 0x229c) = 0x8b89;  /* 0x100b0bb88 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21c0) = 0x101d27f88;  /* 0x100b0bb9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21b0) = 0x101d27f98;  /* 0x100b0bba0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x21a0) = 0x101d27fa8;  /* 0x100b0bbb4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2190) = 0x101d27fb8;  /* 0x100b0bbb8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2180) = 0x101d27fc8;  /* 0x100b0bbc4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2170) = 0x101c73840;  /* 0x100b0bbc8 */
    *(uint64_t *)((sp - 0x2) + 0x223c) = 0x8b90;  /* 0x100b0bbd0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2160) = 0x101d27fd8;  /* 0x100b0bbe4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2150) = 0x101d27fe8;  /* 0x100b0bbe8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2140) = 0x101d27ff8;  /* 0x100b0bbf4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2130) = 0x101c73840;  /* 0x100b0bbf8 */
    *(uint64_t *)((sp - 0x2) + 0x21fc) = 0x8b94;  /* 0x100b0bc00 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2120) = 0x101d28008;  /* 0x100b0bc14 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2110) = 0x101d28018;  /* 0x100b0bc18 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2100) = 0x101c73840;  /* 0x100b0bc1c */
    *(uint64_t *)((sp - 0x2) + 0x21cc) = 0x8d54;  /* 0x100b0bc24 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20f0) = 0x101c73840;  /* 0x100b0bc28 */
    *(uint64_t *)((sp - 0x2) + 0x21bc) = 0x8b98;  /* 0x100b0bc30 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20e0) = 0x101d28028;  /* 0x100b0bc44 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20d0) = 0x101d28038;  /* 0x100b0bc48 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20c0) = 0x101c73840;  /* 0x100b0bc4c */
    *(uint64_t *)((sp - 0x2) + 0x218c) = 0x8d54;  /* 0x100b0bc50 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20b0) = 0x101d28048;  /* 0x100b0bc5c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20a0) = 0x101d28058;  /* 0x100b0bc68 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2090) = 0x101c73840;  /* 0x100b0bc6c */
    *(uint64_t *)((sp - 0x2) + 0x215c) = 0x8b9e;  /* 0x100b0bc74 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2080) = 0x101c73840;  /* 0x100b0bc78 */
    *(uint64_t *)((sp - 0x2) + 0x214c) = 0x8b9f;  /* 0x100b0bc80 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2070) = 0x101d28068;  /* 0x100b0bc8c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2060) = 0x101d28078;  /* 0x100b0bc98 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2050) = 0x101d28088;  /* 0x100b0bca4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2040) = 0x101d28098;  /* 0x100b0bcb0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2030) = 0x101c73840;  /* 0x100b0bcb4 */
    *(uint64_t *)((sp - 0x2) + 0x20fc) = 0x8ba5;  /* 0x100b0bcbc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2020) = 0x101d280a8;  /* 0x100b0bcc8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2010) = 0x101d280b8;  /* 0x100b0bcd4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2000) = 0x101c73840;  /* 0x100b0bcd8 */
    *(uint64_t *)((sp - 0x2) + 0x20cc) = 0x8ba8;  /* 0x100b0bce0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ff0) = 0x101d280c8;  /* 0x100b0bcec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fe0) = 0x101d280d8;  /* 0x100b0bcf8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fd0) = 0x101c73840;  /* 0x100b0bcfc */
    *(uint64_t *)((sp - 0x2) + 0x209c) = 0x8bac;  /* 0x100b0bd04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fc0) = 0x101d280e8;  /* 0x100b0bd10 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fb0) = 0x101d280f8;  /* 0x100b0bd1c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fa0) = 0x101d28108;  /* 0x100b0bd28 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f90) = 0x101d28118;  /* 0x100b0bd34 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f80) = 0x101d28128;  /* 0x100b0bd40 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f70) = 0x101c73840;  /* 0x100b0bd44 */
    *(uint64_t *)((sp - 0x2) + 0x203c) = 0x8bb3;  /* 0x100b0bd4c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f60) = 0x101d28138;  /* 0x100b0bd58 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f50) = 0x101d28148;  /* 0x100b0bd64 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f40) = 0x101c73840;  /* 0x100b0bd68 */
    *(uint64_t *)((sp - 0x2) + 0x200c) = 0x8d54;  /* 0x100b0bd6c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f30) = 0x101c73840;  /* 0x100b0bd70 */
    *(uint64_t *)((sp - 0x2) + 0x1ffc) = 0x8bb7;  /* 0x100b0bd78 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f20) = 0x101d28158;  /* 0x100b0bd84 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f10) = 0x101d28168;  /* 0x100b0bd90 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f00) = 0x101c73840;  /* 0x100b0bd94 */
    *(uint64_t *)((sp - 0x2) + 0x1fcc) = 0x8d4e;  /* 0x100b0bd9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ef0) = 0x101d28178;  /* 0x100b0bda8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ee0) = 0x101d28188;  /* 0x100b0bdb4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ed0) = 0x101c73840;  /* 0x100b0bdb8 */
    *(uint64_t *)((sp - 0x2) + 0x1f9c) = 0x8bbd;  /* 0x100b0bdc0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ec0) = 0x101d28198;  /* 0x100b0bdcc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1eb0) = 0x101d281a8;  /* 0x100b0bdd8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ea0) = 0x101c73840;  /* 0x100b0bddc */
    *(uint64_t *)((sp - 0x2) + 0x1f6c) = 0x8bc1;  /* 0x100b0bde4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e90) = 0x101d281b8;  /* 0x100b0bdf0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e80) = 0x101d281c8;  /* 0x100b0bdfc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e70) = 0x101c73840;  /* 0x100b0be00 */
    *(uint64_t *)((sp - 0x2) + 0x1f3c) = 0x8bc4;  /* 0x100b0be08 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e60) = 0x101d281d8;  /* 0x100b0be14 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e50) = 0x101d281e8;  /* 0x100b0be20 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e40) = 0x101c73840;  /* 0x100b0be24 */
    *(uint64_t *)((sp - 0x2) + 0x1f0c) = 0x8bc8;  /* 0x100b0be2c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e30) = 0x101d281f8;  /* 0x100b0be38 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20) = 0x101d28208;  /* 0x100b0be44 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e10) = 0x101c73840;  /* 0x100b0be48 */
    *(uint64_t *)((sp - 0x2) + 0x1edc) = 0x8bcb;  /* 0x100b0be50 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e00) = 0x101d28218;  /* 0x100b0be5c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1df0) = 0x101d28228;  /* 0x100b0be68 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1de0) = 0x101c73840;  /* 0x100b0be6c */
    *(uint64_t *)((sp - 0x2) + 0x1eac) = 0x8bcf;  /* 0x100b0be74 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1dd0) = 0x101d28238;  /* 0x100b0be80 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1dc0) = 0x101d28248;  /* 0x100b0be8c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1db0) = 0x101c73840;  /* 0x100b0be90 */
    *(uint64_t *)((sp - 0x2) + 0x1e7c) = 0x8bd3;  /* 0x100b0be98 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1da0) = 0x101d28258;  /* 0x100b0bea4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d90) = 0x101d28268;  /* 0x100b0beb0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d80) = 0x101c73840;  /* 0x100b0beb4 */
    *(uint64_t *)((sp - 0x2) + 0x1e4c) = 0x8bd6;  /* 0x100b0bebc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d70) = 0x101d28278;  /* 0x100b0bec8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d60) = 0x101d28288;  /* 0x100b0bed4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d50) = 0x101d28298;  /* 0x100b0bee0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d40) = 0x101d282a8;  /* 0x100b0beec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d30) = 0x101d282b8;  /* 0x100b0bef8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d20) = 0x101d282c8;  /* 0x100b0bf04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d10) = 0x101d282d8;  /* 0x100b0bf10 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d00) = 0x101d282e8;  /* 0x100b0bf1c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cf0) = 0x101d282f8;  /* 0x100b0bf28 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ce0) = 0x101c73840;  /* 0x100b0bf2c */
    *(uint64_t *)((sp - 0x2) + 0x1dac) = 0x8be3;  /* 0x100b0bf34 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cd0) = 0x101d28308;  /* 0x100b0bf40 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cc0) = 0x101d28318;  /* 0x100b0bf4c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cb0) = 0x101d28328;  /* 0x100b0bf58 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ca0) = 0x101d28338;  /* 0x100b0bf64 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c90) = 0x101d28348;  /* 0x100b0bf70 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80) = 0x101d28358;  /* 0x100b0bf7c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c70) = 0x101d28368;  /* 0x100b0bf88 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c60) = 0x101c73840;  /* 0x100b0bf8c */
    *(uint64_t *)((sp - 0x2) + 0x1d2c) = 0x8bec;  /* 0x100b0bf94 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c50) = 0x101d28378;  /* 0x100b0bfa0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c40) = 0x101c73840;  /* 0x100b0bfa4 */
    *(uint64_t *)((sp - 0x2) + 0x1d0c) = 0x8bee;  /* 0x100b0bfac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c30) = 0x101d28388;  /* 0x100b0bfb8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c20) = 0x101d28398;  /* 0x100b0bfc4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c10) = 0x101d283a8;  /* 0x100b0bfd0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c00) = 0x101d283b8;  /* 0x100b0bfdc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bf0) = 0x101d283c8;  /* 0x100b0bfe8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1be0) = 0x101d283d8;  /* 0x100b0bff4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bd0) = 0x101d283e8;  /* 0x100b0c000 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bc0) = 0x101d283f8;  /* 0x100b0c00c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bb0) = 0x101d28408;  /* 0x100b0c018 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ba0) = 0x101c73840;  /* 0x100b0c01c */
    *(uint64_t *)((sp - 0x2) + 0x1c6c) = 0x8bfb;  /* 0x100b0c024 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b90) = 0x101d28418;  /* 0x100b0c030 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b80) = 0x101d28428;  /* 0x100b0c03c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b70) = 0x101d28438;  /* 0x100b0c048 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b60) = 0x101d28448;  /* 0x100b0c054 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b50) = 0x101d28458;  /* 0x100b0c060 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b40) = 0x101c73840;  /* 0x100b0c064 */
    *(uint64_t *)((sp - 0x2) + 0x1c0c) = 0x8c02;  /* 0x100b0c06c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b30) = 0x101d28468;  /* 0x100b0c078 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b20) = 0x101d28478;  /* 0x100b0c084 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b10) = 0x101d28488;  /* 0x100b0c090 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b00) = 0x101c73840;  /* 0x100b0c094 */
    *(uint64_t *)((sp - 0x2) + 0x1bcc) = 0x8c06;  /* 0x100b0c09c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1af0) = 0x101d28498;  /* 0x100b0c0a8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ae0) = 0x101d284a8;  /* 0x100b0c0b4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ad0) = 0x101c73840;  /* 0x100b0c0b8 */
    *(uint64_t *)((sp - 0x2) + 0x1b9c) = 0x8d4e;  /* 0x100b0c0bc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ac0) = 0x101c73840;  /* 0x100b0c0c0 */
    *(uint64_t *)((sp - 0x2) + 0x1b8c) = 0x8c0a;  /* 0x100b0c0c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ab0) = 0x101d284b8;  /* 0x100b0c0dc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1aa0) = 0x101d284c8;  /* 0x100b0c0e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a90) = 0x101c73840;  /* 0x100b0c0e4 */
    *(uint64_t *)((sp - 0x2) + 0x1b5c) = 0x8c0d;  /* 0x100b0c0f4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a80) = 0x101d284d8;  /* 0x100b0c0f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a70) = 0x101d284e8;  /* 0x100b0c104 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a60) = 0x101c73840;  /* 0x100b0c108 */
    *(uint64_t *)((sp - 0x2) + 0x1b2c) = 0x8d4e;  /* 0x100b0c10c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a50) = 0x101c73840;  /* 0x100b0c110 */
    *(uint64_t *)((sp - 0x2) + 0x1b1c) = 0x8c11;  /* 0x100b0c118 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a40) = 0x101d284f8;  /* 0x100b0c124 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a30) = 0x101d28508;  /* 0x100b0c130 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a20) = 0x101c73840;  /* 0x100b0c134 */
    *(uint64_t *)((sp - 0x2) + 0x1aec) = 0x8d48;  /* 0x100b0c13c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a10) = 0x101c73840;  /* 0x100b0c140 */
    *(uint64_t *)((sp - 0x2) + 0x1adc) = 0x8c15;  /* 0x100b0c148 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a00) = 0x101d28518;  /* 0x100b0c154 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19f0) = 0x101d28528;  /* 0x100b0c160 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19e0) = 0x101c73840;  /* 0x100b0c164 */
    *(uint64_t *)((sp - 0x2) + 0x1aac) = 0x8c18;  /* 0x100b0c16c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19d0) = 0x101d28538;  /* 0x100b0c178 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19c0) = 0x101d28548;  /* 0x100b0c184 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19b0) = 0x101c73840;  /* 0x100b0c188 */
    *(uint64_t *)((sp - 0x2) + 0x1a7c) = 0x8d48;  /* 0x100b0c18c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x19a0) = 0x101c73840;  /* 0x100b0c190 */
    *(uint64_t *)((sp - 0x2) + 0x1a6c) = 0x8c1c;  /* 0x100b0c198 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1990) = 0x101d28558;  /* 0x100b0c1a4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1980) = 0x101d28568;  /* 0x100b0c1b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1970) = 0x101c73840;  /* 0x100b0c1b4 */
    *(uint64_t *)((sp - 0x2) + 0x1a3c) = 0x8d45;  /* 0x100b0c1bc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1960) = 0x101c73840;  /* 0x100b0c1c0 */
    *(uint64_t *)((sp - 0x2) + 0x1a2c) = 0x8c20;  /* 0x100b0c1c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1950) = 0x101d28578;  /* 0x100b0c1d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1940) = 0x101d28588;  /* 0x100b0c1e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1930) = 0x101c73840;  /* 0x100b0c1e4 */
    *(uint64_t *)((sp - 0x2) + 0x19fc) = 0x8c23;  /* 0x100b0c1ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1920) = 0x101d28598;  /* 0x100b0c1f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1910) = 0x101d285a8;  /* 0x100b0c204 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1900) = 0x101d285b8;  /* 0x100b0c210 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18f0) = 0x101c73840;  /* 0x100b0c214 */
    *(uint64_t *)((sp - 0x2) + 0x19bc) = 0x8c27;  /* 0x100b0c21c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18e0) = 0x101d285c8;  /* 0x100b0c228 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18d0) = 0x101d285d8;  /* 0x100b0c234 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18c0) = 0x101c73840;  /* 0x100b0c238 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = 0x8c2e;  /* 0x100b0c240 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18b0) = 0x101d285e8;  /* 0x100b0c24c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x18a0) = 0x101d285f8;  /* 0x100b0c258 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1890) = 0x101c73840;  /* 0x100b0c25c */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x8c2d;  /* 0x100b0c264 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1880) = 0x101c73840;  /* 0x100b0c268 */
    *(uint64_t *)((sp - 0x2) + 0x194c) = 0x8c2e;  /* 0x100b0c274 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1870) = 0x101d28608;  /* 0x100b0c278 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1860) = 0x101d28618;  /* 0x100b0c284 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1850) = 0x101c73840;  /* 0x100b0c288 */
    *(uint64_t *)((sp - 0x2) + 0x191c) = 0x8c31;  /* 0x100b0c290 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1840) = 0x101d28628;  /* 0x100b0c2a4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1830) = 0x101d28638;  /* 0x100b0c2a8 */
    *(uint64_t *)((sp - 0x2) + 0x18ec) = 0x8c34;  /* 0x100b0c2b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1810) = 0x101d28648;  /* 0x100b0c2bc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1800) = 0x101d28658;  /* 0x100b0c2c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17f0) = 0x101d28668;  /* 0x100b0c2d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17e0) = 0x101d28678;  /* 0x100b0c2e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17d0) = 0x101d28688;  /* 0x100b0c2ec */
    *(uint64_t *)((sp - 0x2) + 0x188c) = 0x8c3b;  /* 0x100b0c2f4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17b0) = 0x101d28698;  /* 0x100b0c300 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17a0) = 0x101d286a8;  /* 0x100b0c30c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1790) = 0x101d286b8;  /* 0x100b0c318 */
    *(uint64_t *)((sp - 0x2) + 0x184c) = 0x8c3f;  /* 0x100b0c320 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1770) = 0x101d286c8;  /* 0x100b0c334 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1760) = 0x101d286d8;  /* 0x100b0c338 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1740) = 0x101d286e8;  /* 0x100b0c364 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10b0) = 0x101d28b98;  /* 0x100b0c37c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10a0) = 0x101d28ba8;  /* 0x100b0c380 */
    *(uint64_t *)((sp - 0x2) + 0x112c) = 0x8cc3;  /* 0x100b0c390 */
    *(uint64_t *)((sp - 0x2) + 0x10ec) = 0x8cc7;  /* 0x100b0c398 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1010) = 0x101d28bd8;  /* 0x100b0c3ac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1000) = 0x101d28be8;  /* 0x100b0c3b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x800) = 0x101d29048;  /* 0x100b0c3c4 */
    *(uint64_t *)((sp - 0x2) + 0x85c) = 0x8b7f;  /* 0x100b0c3d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x780) = 0x101c73840;  /* 0x100b0c3d8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7d0) = 0x101d29068;  /* 0x100b0c3e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7a0) = 0x101c73840;  /* 0x100b0c3e4 */
    *(uint64_t *)((sp - 0x2) + 0x86c) = 0x8b7c;  /* 0x100b0c3ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x790) = 0x101c73840;  /* 0x100b0c3f0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7c0) = 0x101d29078;  /* 0x100b0c3fc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7b0) = 0x101c73840;  /* 0x100b0c400 */
    *(uint64_t *)((sp - 0x2) + 0x87c) = 0x8b79;  /* 0x100b0c408 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7f0) = 0x101d29058;  /* 0x100b0c410 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x7e0) = 0x101c73840;  /* 0x100b0c41c */
    *(uint64_t *)((sp - 0x2) + 0x8ac) = 0x8d54;  /* 0x100b0c420 */
    *(uint64_t *)((sp - 0x2) + 0x90c) = 0x8d4e;  /* 0x100b0c42c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x810) = 0x101c73840;  /* 0x100b0c430 */
    *(uint64_t *)((sp - 0x2) + 0x8dc) = 0x8d51;  /* 0x100b0c438 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x830) = 0x101d29028;  /* 0x100b0c444 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x820) = 0x101d29038;  /* 0x100b0c450 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x860) = 0x101d29008;  /* 0x100b0c458 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x850) = 0x101d29018;  /* 0x100b0c464 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x840) = 0x101c73840;  /* 0x100b0c468 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x890) = 0x101d28fe8;  /* 0x100b0c46c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x880) = 0x101d28ff8;  /* 0x100b0c478 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x870) = 0x101c73840;  /* 0x100b0c47c */
    *(uint64_t *)((sp - 0x2) + 0x93c) = 0x8d48;  /* 0x100b0c480 */
    *(uint64_t *)((sp - 0x2) + 0x99c) = 0x8d45;  /* 0x100b0c48c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8a0) = 0x101c73840;  /* 0x100b0c490 */
    *(uint64_t *)((sp - 0x2) + 0x96c) = 0x8d4b;  /* 0x100b0c498 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8c0) = 0x101d28fc8;  /* 0x100b0c4a4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8b0) = 0x101d28fd8;  /* 0x100b0c4b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8f0) = 0x101d28fa8;  /* 0x100b0c4b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8e0) = 0x101d28fb8;  /* 0x100b0c4c4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x8d0) = 0x101c73840;  /* 0x100b0c4c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x910) = 0x101d28f98;  /* 0x100b0c4d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x900) = 0x101c73840;  /* 0x100b0c4d8 */
    *(uint64_t *)((sp - 0x2) + 0x9cc) = 0x8d42;  /* 0x100b0c4e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x930) = 0x101c73840;  /* 0x100b0c4e4 */
    *(uint64_t *)((sp - 0x2) + 0x9fc) = 0x8d3c;  /* 0x100b0c4ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x920) = 0x101d28f88;  /* 0x100b0c4f8 */
    *(uint64_t *)((sp - 0x2) + 0xa1c) = 0x8d3a;  /* 0x100b0c508 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x940) = 0x101c73840;  /* 0x100b0c50c */
    *(uint64_t *)((sp - 0x2) + 0xa0c) = 0x8d3b;  /* 0x100b0c510 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa40) = 0x101c73840;  /* 0x100b0c514 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x970) = 0x101d28f68;  /* 0x100b0c518 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x960) = 0x101d28f78;  /* 0x100b0c524 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x950) = 0x101c73840;  /* 0x100b0c528 */
    *(uint64_t *)((sp - 0x2) + 0xa7c) = 0x8d3f;  /* 0x100b0c534 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x980) = 0x101c73840;  /* 0x100b0c538 */
    *(uint64_t *)((sp - 0x2) + 0xa4c) = 0x8d37;  /* 0x100b0c540 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9a0) = 0x101d28f48;  /* 0x100b0c54c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x990) = 0x101d28f58;  /* 0x100b0c558 */
    *(uint64_t *)((sp - 0x2) + 0xaec) = 0x8d3f;  /* 0x100b0c55c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9d0) = 0x101d28f28;  /* 0x100b0c560 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9c0) = 0x101d28f38;  /* 0x100b0c56c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9b0) = 0x101c73840;  /* 0x100b0c570 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9f0) = 0x101d28f18;  /* 0x100b0c57c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x9e0) = 0x101c73840;  /* 0x100b0c580 */
    *(uint64_t *)((sp - 0x2) + 0xaac) = 0x8d31;  /* 0x100b0c588 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa10) = 0x101c73840;  /* 0x100b0c58c */
    *(uint64_t *)((sp - 0x2) + 0xadc) = 0x8d2e;  /* 0x100b0c594 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa00) = 0x101d28f08;  /* 0x100b0c5a0 */
    *(uint64_t *)((sp - 0x2) + 0xb0c) = 0x8d2b;  /* 0x100b0c5a8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa30) = 0x101c73840;  /* 0x100b0c5ac */
    *(uint64_t *)((sp - 0x2) + 0xafc) = 0x8d2c;  /* 0x100b0c5b4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa20) = 0x101c73840;  /* 0x100b0c5b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa60) = 0x101c73840;  /* 0x100b0c5c0 */
    *(uint64_t *)((sp - 0x2) + 0xb2c) = 0x8d29;  /* 0x100b0c5c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa50) = 0x101c73840;  /* 0x100b0c5cc */
    *(uint64_t *)((sp - 0x2) + 0xb1c) = 0x8d3f;  /* 0x100b0c5d0 */
    *(uint64_t *)((sp - 0x2) + 0xb6c) = 0x8d25;  /* 0x100b0c5d8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa70) = 0x101c73840;  /* 0x100b0c5e4 */
    *(uint64_t *)((sp - 0x2) + 0xb3c) = 0x8d3b;  /* 0x100b0c5e8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa90) = 0x101d28ee8;  /* 0x100b0c5ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa80) = 0x101d28ef8;  /* 0x100b0c5f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xac0) = 0x101d28ec8;  /* 0x100b0c604 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xab0) = 0x101d28ed8;  /* 0x100b0c610 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xaa0) = 0x101c73840;  /* 0x100b0c618 */
    *(uint64_t *)((sp - 0x2) + 0xbcc) = 0x8d1e;  /* 0x100b0c61c */
    *(uint64_t *)((sp - 0x2) + 0xb9c) = 0x8d22;  /* 0x100b0c624 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xad0) = 0x101c73840;  /* 0x100b0c630 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xaf0) = 0x101d28ea8;  /* 0x100b0c634 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xae0) = 0x101d28eb8;  /* 0x100b0c640 */
    *(uint64_t *)((sp - 0x2) + 0xd1c) = 0x8d07;  /* 0x100b0c64c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb10) = 0x101d28e98;  /* 0x100b0c658 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb00) = 0x101c73840;  /* 0x100b0c660 */
    *(uint64_t *)((sp - 0x2) + 0xbfc) = 0x8d1b;  /* 0x100b0c664 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb20) = 0x101d28e88;  /* 0x100b0c670 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xba0) = 0x101d28e28;  /* 0x100b0c67c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb70) = 0x101d28e48;  /* 0x100b0c680 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb40) = 0x101d28e78;  /* 0x100b0c68c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb30) = 0x101c73840;  /* 0x100b0c690 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb60) = 0x101d28e58;  /* 0x100b0c69c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb50) = 0x101d28e68;  /* 0x100b0c6a8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb90) = 0x101d28e38;  /* 0x100b0c6b4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb80) = 0x101c73840;  /* 0x100b0c6b8 */
    *(uint64_t *)((sp - 0x2) + 0xc4c) = 0x8d15;  /* 0x100b0c6c0 */
    *(uint64_t *)((sp - 0x2) + 0xc8c) = 0x8d3f;  /* 0x100b0c6cc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xbb0) = 0x101c73840;  /* 0x100b0c6d0 */
    *(uint64_t *)((sp - 0x2) + 0xc7c) = 0x8d11;  /* 0x100b0c6d8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xbe0) = 0x101d28e08;  /* 0x100b0c6e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xbd0) = 0x101d28e18;  /* 0x100b0c6ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xbc0) = 0x101c73840;  /* 0x100b0c6f0 */
    *(uint64_t *)((sp - 0x2) + 0xcec) = 0x8d0a;  /* 0x100b0c6f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xbf0) = 0x101c73840;  /* 0x100b0c704 */
    *(uint64_t *)((sp - 0x2) + 0xcbc) = 0x8d0d;  /* 0x100b0c708 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc10) = 0x101d28de8;  /* 0x100b0c70c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc00) = 0x101d28df8;  /* 0x100b0c718 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc40) = 0x101d28dc8;  /* 0x100b0c724 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc30) = 0x101d28dd8;  /* 0x100b0c730 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc20) = 0x101c73840;  /* 0x100b0c738 */
    *(uint64_t *)((sp - 0x2) + 0xd3c) = 0x8d05;  /* 0x100b0c73c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc60) = 0x101c73840;  /* 0x100b0c748 */
    *(uint64_t *)((sp - 0x2) + 0xd2c) = 0x8d0d;  /* 0x100b0c74c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc50) = 0x101c73840;  /* 0x100b0c750 */
    *(uint64_t *)((sp - 0x2) + 0x106c) = 0x8ccf;  /* 0x100b0c754 */
    *(uint64_t *)((sp - 0x2) + 0xd7c) = 0x8d01;  /* 0x100b0c75c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc80) = 0x101c73840;  /* 0x100b0c760 */
    *(uint64_t *)((sp - 0x2) + 0xd4c) = 0x8d3f;  /* 0x100b0c764 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc70) = 0x101c73840;  /* 0x100b0c768 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xca0) = 0x101d28db8;  /* 0x100b0c774 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc90) = 0x101c73840;  /* 0x100b0c778 */
    *(uint64_t *)((sp - 0x2) + 0xd5c) = 0x8d03;  /* 0x100b0c780 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xcc0) = 0x101d28da8;  /* 0x100b0c790 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xcb0) = 0x101c73840;  /* 0x100b0c798 */
    *(uint64_t *)((sp - 0x2) + 0xdac) = 0x8cfe;  /* 0x100b0c79c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xcd0) = 0x101d28d98;  /* 0x100b0c7a8 */
    *(uint64_t *)((sp - 0x2) + 0xddc) = 0x8cfa;  /* 0x100b0c7b4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd00) = 0x101d28d78;  /* 0x100b0c7b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xcf0) = 0x101d28d88;  /* 0x100b0c7c4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xce0) = 0x101c73840;  /* 0x100b0c7c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd20) = 0x101d28d68;  /* 0x100b0c7d8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd10) = 0x101c73840;  /* 0x100b0c7e0 */
    *(uint64_t *)((sp - 0x2) + 0xe0c) = 0x8cf7;  /* 0x100b0c7e4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd30) = 0x101d28d58;  /* 0x100b0c7f0 */
    *(uint64_t *)((sp - 0x2) + 0xe5c) = 0x8cf1;  /* 0x100b0c7fc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd80) = 0x101d28d18;  /* 0x100b0c800 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd50) = 0x101d28d48;  /* 0x100b0c80c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd40) = 0x101c73840;  /* 0x100b0c810 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd70) = 0x101d28d28;  /* 0x100b0c81c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd60) = 0x101d28d38;  /* 0x100b0c828 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xdb0) = 0x101d28d08;  /* 0x100b0c830 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xda0) = 0x101c73840;  /* 0x100b0c834 */
    *(uint64_t *)((sp - 0x2) + 0xe6c) = 0x8cef;  /* 0x100b0c83c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd90) = 0x101c73840;  /* 0x100b0c840 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xdd0) = 0x101c73840;  /* 0x100b0c848 */
    *(uint64_t *)((sp - 0x2) + 0xe9c) = 0x8d3f;  /* 0x100b0c84c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xdc0) = 0x101d28cf8;  /* 0x100b0c858 */
    *(uint64_t *)((sp - 0x2) + 0x102c) = 0x8cd3;  /* 0x100b0c85c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xde0) = 0x101c73840;  /* 0x100b0c86c */
    *(uint64_t *)((sp - 0x2) + 0xeac) = 0x8ceb;  /* 0x100b0c870 */
    *(uint64_t *)((sp - 0x2) + 0x101c) = 0x8cde;  /* 0x100b0c874 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe00) = 0x101d28cd8;  /* 0x100b0c878 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xdf0) = 0x101d28ce8;  /* 0x100b0c884 */
    *(uint64_t *)((sp - 0x2) + 0xfdc) = 0x8cd8;  /* 0x100b0c88c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf00) = 0x101d28c38;  /* 0x100b0c898 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe10) = 0x101c73840;  /* 0x100b0c89c */
    *(uint64_t *)((sp - 0x2) + 0xedc) = 0x8ce8;  /* 0x100b0c8a0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe30) = 0x101d28cb8;  /* 0x100b0c8ac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe20) = 0x101d28cc8;  /* 0x100b0c8b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe90) = 0x101d28c78;  /* 0x100b0c8c4 */
    *(uint64_t *)((sp - 0x2) + 0xf3c) = 0x8ce2;  /* 0x100b0c8c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe40) = 0x101c73840;  /* 0x100b0c8cc */
    *(uint64_t *)((sp - 0x2) + 0xf0c) = 0x8ce5;  /* 0x100b0c8d0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe60) = 0x101d28c98;  /* 0x100b0c8dc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe50) = 0x101d28ca8;  /* 0x100b0c8e8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80) = 0x101d28c88;  /* 0x100b0c8f4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe70) = 0x101c73840;  /* 0x100b0c900 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xed0) = 0x101d28c58;  /* 0x100b0c904 */
    *(uint64_t *)((sp - 0x2) + 0xf7c) = 0x8cde;  /* 0x100b0c910 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xea0) = 0x101c73840;  /* 0x100b0c914 */
    *(uint64_t *)((sp - 0x2) + 0xf6c) = 0x8cdf;  /* 0x100b0c918 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xec0) = 0x101d28c68;  /* 0x100b0c920 */
    *(uint64_t *)((sp - 0x2) + 0xfac) = 0x8cdb;  /* 0x100b0c92c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xeb0) = 0x101c73840;  /* 0x100b0c930 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1820) = 0x101c73840;  /* 0x100b0c934 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xef0) = 0x101d28c48;  /* 0x100b0c938 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf10) = 0x101c73840;  /* 0x100b0c944 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xee0) = 0x101c73840;  /* 0x100b0c948 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x17c0) = 0x101c73840;  /* 0x100b0c94c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf30) = 0x101c73840;  /* 0x100b0c950 */
    *(uint64_t *)((sp - 0x2) + 0xffc) = 0x8cdb;  /* 0x100b0c954 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf20) = 0x101c73840;  /* 0x100b0c958 */
    *(uint64_t *)((sp - 0x2) + 0xfec) = 0x8cd7;  /* 0x100b0c960 */
    *(uint64_t *)((sp - 0x2) + 0x100c) = 0x8cd5;  /* 0x100b0c968 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf50) = 0x101c73840;  /* 0x100b0c974 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf40) = 0x101c73840;  /* 0x100b0c978 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1780) = 0x101c73840;  /* 0x100b0c97c */
    *(uint64_t *)((sp - 0x2) + 0x103c) = 0x8cdf;  /* 0x100b0c980 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf70) = 0x101c73840;  /* 0x100b0c98c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf60) = 0x101c73840;  /* 0x100b0c990 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf90) = 0x101d28c18;  /* 0x100b0c994 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf80) = 0x101d28c28;  /* 0x100b0c9a0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xfa0) = 0x101c73840;  /* 0x100b0c9a8 */
    *(uint64_t *)((sp - 0x2) + 0x10ac) = 0x8ccb;  /* 0x100b0c9ac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xfe0) = 0x101c73840;  /* 0x100b0c9b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xfb0) = 0x101c73840;  /* 0x100b0c9bc */
    *(uint64_t *)((sp - 0x2) + 0x107c) = 0x8ce2;  /* 0x100b0c9c0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xfd0) = 0x101d28bf8;  /* 0x100b0c9cc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xfc0) = 0x101d28c08;  /* 0x100b0c9d8 */
    *(uint64_t *)((sp - 0x2) + 0x10bc) = 0x8ce5;  /* 0x100b0c9e4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xff0) = 0x101c73840;  /* 0x100b0c9f0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1750) = 0x101c73840;  /* 0x100b0c9f4 */
    *(uint64_t *)((sp - 0x2) + 0x10fc) = 0x8ce8;  /* 0x100b0c9f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1030) = 0x101c73840;  /* 0x100b0ca04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1020) = 0x101c73840;  /* 0x100b0ca08 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1050) = 0x101d28bb8;  /* 0x100b0ca0c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1040) = 0x101d28bc8;  /* 0x100b0ca18 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1060) = 0x101c73840;  /* 0x100b0ca20 */
    *(uint64_t *)((sp - 0x2) + 0x114c) = 0x8cc1;  /* 0x100b0ca24 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1080) = 0x101c73840;  /* 0x100b0ca30 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1070) = 0x101c73840;  /* 0x100b0ca34 */
    *(uint64_t *)((sp - 0x2) + 0x113c) = 0x8ceb;  /* 0x100b0ca38 */
    *(uint64_t *)((sp - 0x2) + 0x115c) = 0x8d3f;  /* 0x100b0ca44 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1090) = 0x101c73840;  /* 0x100b0ca50 */
    *(uint64_t *)((sp - 0x2) + 0x181c) = 0x8d45;  /* 0x100b0ca54 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10f0) = 0x101d28b78;  /* 0x100b0ca58 */
    *(uint64_t *)((sp - 0x2) + 0x119c) = 0x8d45;  /* 0x100b0ca5c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10c0) = 0x101c73840;  /* 0x100b0ca60 */
    *(uint64_t *)((sp - 0x2) + 0x118c) = 0x8cbd;  /* 0x100b0ca68 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10e0) = 0x101d28b88;  /* 0x100b0ca74 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10d0) = 0x101c73840;  /* 0x100b0ca80 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1130) = 0x101d28b48;  /* 0x100b0ca84 */
    *(uint64_t *)((sp - 0x2) + 0x11cc) = 0x8cb9;  /* 0x100b0ca8c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1100) = 0x101c73840;  /* 0x100b0ca98 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1120) = 0x101d28b58;  /* 0x100b0ca9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1110) = 0x101d28b68;  /* 0x100b0caa8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11b0) = 0x101d28ae8;  /* 0x100b0cab4 */
    *(uint64_t *)((sp - 0x2) + 0x123c) = 0x8cb2;  /* 0x100b0cabc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1140) = 0x101c73840;  /* 0x100b0cac0 */
    *(uint64_t *)((sp - 0x2) + 0x120c) = 0x8cb5;  /* 0x100b0cac8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1160) = 0x101d28b28;  /* 0x100b0cad4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1150) = 0x101d28b38;  /* 0x100b0cae0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1180) = 0x101d28b18;  /* 0x100b0caec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1170) = 0x101c73840;  /* 0x100b0caf8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11a0) = 0x101d28af8;  /* 0x100b0cafc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1190) = 0x101d28b08;  /* 0x100b0cb08 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11f0) = 0x101d28ac8;  /* 0x100b0cb14 */
    *(uint64_t *)((sp - 0x2) + 0x129c) = 0x8caa;  /* 0x100b0cb1c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11c0) = 0x101c73840;  /* 0x100b0cb20 */
    *(uint64_t *)((sp - 0x2) + 0x128c) = 0x8cab;  /* 0x100b0cb28 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11e0) = 0x101d28ad8;  /* 0x100b0cb34 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x11d0) = 0x101c73840;  /* 0x100b0cb40 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730) = 0x101d286f8;  /* 0x100b0cb44 */
    *(uint64_t *)((sp - 0x2) + 0x131c) = 0x8ca0;  /* 0x100b0cb4c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1200) = 0x101c73840;  /* 0x100b0cb50 */
    *(uint64_t *)((sp - 0x2) + 0x12cc) = 0x8ca6;  /* 0x100b0cb58 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1220) = 0x101d28aa8;  /* 0x100b0cb64 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1210) = 0x101d28ab8;  /* 0x100b0cb70 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1240) = 0x101d28a88;  /* 0x100b0cb7c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1230) = 0x101d28a98;  /* 0x100b0cb88 */
    *(uint64_t *)((sp - 0x2) + 0x137c) = 0x8c99;  /* 0x100b0cb90 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1260) = 0x101d28a78;  /* 0x100b0cb9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1250) = 0x101c73840;  /* 0x100b0cba0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1280) = 0x101d28a58;  /* 0x100b0cbac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1270) = 0x101d28a68;  /* 0x100b0cbb8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12a0) = 0x101d28a38;  /* 0x100b0cbc4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1290) = 0x101d28a48;  /* 0x100b0cbd0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12c0) = 0x101d28a28;  /* 0x100b0cbdc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12b0) = 0x101c73840;  /* 0x100b0cbe8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1360) = 0x101d289b8;  /* 0x100b0cbec */
    *(uint64_t *)((sp - 0x2) + 0x13ac) = 0x8c95;  /* 0x100b0cbf4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12d0) = 0x101d28a18;  /* 0x100b0cc00 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1350) = 0x101d289c8;  /* 0x100b0cc04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1300) = 0x101d289f8;  /* 0x100b0cc08 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12f0) = 0x101d28a08;  /* 0x100b0cc14 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x12e0) = 0x101c73840;  /* 0x100b0cc18 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1320) = 0x101d289e8;  /* 0x100b0cc24 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1310) = 0x101c73840;  /* 0x100b0cc28 */
    *(uint64_t *)((sp - 0x2) + 0x13dc) = 0x8c92;  /* 0x100b0cc30 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1340) = 0x101c73840;  /* 0x100b0cc34 */
    *(uint64_t *)((sp - 0x2) + 0x140c) = 0x8c8e;  /* 0x100b0cc3c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1330) = 0x101d289d8;  /* 0x100b0cc48 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1720) = 0x101c73840;  /* 0x100b0cc4c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1380) = 0x101c73840;  /* 0x100b0cc50 */
    *(uint64_t *)((sp - 0x2) + 0x144c) = 0x8d3b;  /* 0x100b0cc54 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1370) = 0x101c73840;  /* 0x100b0cc58 */
    *(uint64_t *)((sp - 0x2) + 0x143c) = 0x8c8a;  /* 0x100b0cc60 */
    *(uint64_t *)((sp - 0x2) + 0x148c) = 0x8c85;  /* 0x100b0cc6c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1390) = 0x101c73840;  /* 0x100b0cc70 */
    *(uint64_t *)((sp - 0x2) + 0x145c) = 0x8c88;  /* 0x100b0cc78 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13b0) = 0x101d28998;  /* 0x100b0cc84 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13a0) = 0x101d289a8;  /* 0x100b0cc90 */
    *(uint64_t *)((sp - 0x2) + 0x150c) = 0x8c7c;  /* 0x100b0cc98 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13d0) = 0x101d28988;  /* 0x100b0cca4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13c0) = 0x101c73840;  /* 0x100b0cca8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13f0) = 0x101d28968;  /* 0x100b0ccb4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x13e0) = 0x101d28978;  /* 0x100b0ccc0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1410) = 0x101d28948;  /* 0x100b0cccc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1400) = 0x101d28958;  /* 0x100b0ccd8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1430) = 0x101d28928;  /* 0x100b0cce4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1420) = 0x101d28938;  /* 0x100b0ccf0 */
    *(uint64_t *)((sp - 0x2) + 0x17ec) = 0x8c45;  /* 0x100b0ccf4 */
    *(uint64_t *)((sp - 0x2) + 0x151c) = 0x8c7b;  /* 0x100b0cd04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1440) = 0x101c73840;  /* 0x100b0cd08 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1710) = 0x101d28708;  /* 0x100b0cd0c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1490) = 0x101d288e8;  /* 0x100b0cd10 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1460) = 0x101d28918;  /* 0x100b0cd1c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1450) = 0x101c73840;  /* 0x100b0cd20 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1480) = 0x101d288f8;  /* 0x100b0cd2c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1470) = 0x101d28908;  /* 0x100b0cd38 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1700) = 0x101d28718;  /* 0x100b0cd3c */
    *(uint64_t *)((sp - 0x2) + 0x157c) = 0x8c74;  /* 0x100b0cd44 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14a0) = 0x101c73840;  /* 0x100b0cd48 */
    *(uint64_t *)((sp - 0x2) + 0x156c) = 0x8c75;  /* 0x100b0cd50 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14c0) = 0x101d288d8;  /* 0x100b0cd64 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14b0) = 0x101c73840;  /* 0x100b0cd68 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14e0) = 0x101d288b8;  /* 0x100b0cd74 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14d0) = 0x101d288c8;  /* 0x100b0cd80 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16f0) = 0x101d28728;  /* 0x100b0cd84 */
    *(uint64_t *)((sp - 0x2) + 0x15cc) = 0x8c6e;  /* 0x100b0cd8c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x14f0) = 0x101d288a8;  /* 0x100b0cd98 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16e0) = 0x101d28738;  /* 0x100b0cd9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1540) = 0x101d28868;  /* 0x100b0cda0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1510) = 0x101d28898;  /* 0x100b0cdac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1500) = 0x101c73840;  /* 0x100b0cdb0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1530) = 0x101d28878;  /* 0x100b0cdbc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1520) = 0x101d28888;  /* 0x100b0cdc8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16d0) = 0x101d28748;  /* 0x100b0cdcc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1550) = 0x101c73840;  /* 0x100b0cdd8 */
    *(uint64_t *)((sp - 0x2) + 0x161c) = 0x8c68;  /* 0x100b0cde0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1570) = 0x101d28848;  /* 0x100b0cdec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1560) = 0x101d28858;  /* 0x100b0cdf8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1590) = 0x101d28828;  /* 0x100b0ce04 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1580) = 0x101d28838;  /* 0x100b0ce10 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16c0) = 0x101d28758;  /* 0x100b0ce14 */
    *(uint64_t *)((sp - 0x2) + 0x167c) = 0x8c60;  /* 0x100b0ce1c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15a0) = 0x101d28818;  /* 0x100b0ce28 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1600) = 0x101d287d8;  /* 0x100b0ce2c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15d0) = 0x101d287f8;  /* 0x100b0ce30 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15c0) = 0x101d28808;  /* 0x100b0ce3c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15b0) = 0x101c73840;  /* 0x100b0ce40 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15f0) = 0x101d287e8;  /* 0x100b0ce4c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x15e0) = 0x101c73840;  /* 0x100b0ce50 */
    *(uint64_t *)((sp - 0x2) + 0x16ac) = 0x8c5d;  /* 0x100b0ce58 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16b0) = 0x101d28768;  /* 0x100b0ce5c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1640) = 0x101c73840;  /* 0x100b0ce60 */
    *(uint64_t *)((sp - 0x2) + 0x170c) = 0x8d45;  /* 0x100b0ce64 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1610) = 0x101c73840;  /* 0x100b0ce68 */
    *(uint64_t *)((sp - 0x2) + 0x16dc) = 0x8c59;  /* 0x100b0ce70 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1630) = 0x101d287b8;  /* 0x100b0ce7c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1620) = 0x101d287c8;  /* 0x100b0ce88 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x16a0) = 0x101d28778;  /* 0x100b0ce8c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1690) = 0x101c73840;  /* 0x100b0ce90 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1650) = 0x101c73840;  /* 0x100b0ce98 */
    *(uint64_t *)((sp - 0x2) + 0x171c) = 0x8c55;  /* 0x100b0cea0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1670) = 0x101d28798;  /* 0x100b0ceac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1660) = 0x101d287a8;  /* 0x100b0ceb8 */
    *(uint64_t *)((sp - 0x2) + 0x175c) = 0x8c51;  /* 0x100b0cebc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1680) = 0x101d28788;  /* 0x100b0cec8 */
    *(uint64_t *)((sp - 0x2) + 0x84c) = 0x8b84;  /* 0x100b0ced0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x770) = 0x101c73840;  /* 0x100b0ced4 */
    *(uint64_t *)((sp - 0x2) + 0x83c) = 0x8b87;  /* 0x100b0cedc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x760) = 0x101c73840;  /* 0x100b0cee0 */
    *(uint64_t *)((sp - 0x2) + 0x82c) = 0x8b8a;  /* 0x100b0cee8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x750) = 0x101c73840;  /* 0x100b0ceec */
    *(uint64_t *)((sp - 0x2) + 0x81c) = 0x8b8e;  /* 0x100b0cef4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x740) = 0x101c73840;  /* 0x100b0cef8 */
    *(uint64_t *)((sp - 0x2) + 0x80c) = 0x8b91;  /* 0x100b0cf00 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x730) = 0x101c73840;  /* 0x100b0cf04 */
    *(uint64_t *)((sp - 0x2) + 0x7fc) = 0x8b95;  /* 0x100b0cf0c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x720) = 0x101c73840;  /* 0x100b0cf10 */
    *(uint64_t *)((sp - 0x2) + 0x7ec) = 0x8b99;  /* 0x100b0cf18 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x710) = 0x101c73840;  /* 0x100b0cf1c */
    *(uint64_t *)((sp - 0x2) + 0x7dc) = 0x8b9c;  /* 0x100b0cf24 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x700) = 0x101c73840;  /* 0x100b0cf28 */
    *(uint64_t *)((sp - 0x2) + 0x7cc) = 0x8ba0;  /* 0x100b0cf30 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6f0) = 0x101c73840;  /* 0x100b0cf34 */
    *(uint64_t *)((sp - 0x2) + 0x7bc) = 0x8ba3;  /* 0x100b0cf3c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6e0) = 0x101c73840;  /* 0x100b0cf40 */
    *(uint64_t *)((sp - 0x2) + 0x7ac) = 0x8ba6;  /* 0x100b0cf48 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6d0) = 0x101c73840;  /* 0x100b0cf4c */
    *(uint64_t *)((sp - 0x2) + 0x79c) = 0x8baa;  /* 0x100b0cf54 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6c0) = 0x101c73840;  /* 0x100b0cf58 */
    *(uint64_t *)((sp - 0x2) + 0x78c) = 0x8bad;  /* 0x100b0cf60 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6b0) = 0x101c73840;  /* 0x100b0cf64 */
    *(uint64_t *)((sp - 0x2) + 0x77c) = 0x8bb0;  /* 0x100b0cf6c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x6a0) = 0x101c73840;  /* 0x100b0cf70 */
    *(uint64_t *)((sp - 0x2) + 0x76c) = 0x8bb4;  /* 0x100b0cf78 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x690) = 0x101c73840;  /* 0x100b0cf7c */
    *(uint64_t *)((sp - 0x2) + 0x75c) = 0x8bb8;  /* 0x100b0cf84 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x680) = 0x101c73840;  /* 0x100b0cf88 */
    *(uint64_t *)((sp - 0x2) + 0x74c) = 0x8bbb;  /* 0x100b0cf90 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x670) = 0x101c73840;  /* 0x100b0cf94 */
    *(uint64_t *)((sp - 0x2) + 0x73c) = 0x8bbf;  /* 0x100b0cf9c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x660) = 0x101c73840;  /* 0x100b0cfa0 */
    *(uint64_t *)((sp - 0x2) + 0x72c) = 0x8bc2;  /* 0x100b0cfa8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x650) = 0x101c73840;  /* 0x100b0cfac */
    *(uint64_t *)((sp - 0x2) + 0x71c) = 0x8bc5;  /* 0x100b0cfb4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x640) = 0x101c73840;  /* 0x100b0cfb8 */
    *(uint64_t *)((sp - 0x2) + 0x70c) = 0x8bc9;  /* 0x100b0cfc0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x630) = 0x101c73840;  /* 0x100b0cfc4 */
    *(uint64_t *)((sp - 0x2) + 0x6fc) = 0x8bcc;  /* 0x100b0cfcc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x620) = 0x101c73840;  /* 0x100b0cfd0 */
    *(uint64_t *)((sp - 0x2) + 0x6ec) = 0x8bd0;  /* 0x100b0cfd8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x610) = 0x101c73840;  /* 0x100b0cfdc */
    *(uint64_t *)((sp - 0x2) + 0x6dc) = 0x8bd4;  /* 0x100b0cfe4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x600) = 0x101c73840;  /* 0x100b0cfe8 */
    *(uint64_t *)((sp - 0x2) + 0x6cc) = 0x8bd7;  /* 0x100b0cff0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5f0) = 0x101c73840;  /* 0x100b0cff4 */
    *(uint64_t *)((sp - 0x2) + 0x6bc) = 0x8bdb;  /* 0x100b0cffc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5e0) = 0x101c73840;  /* 0x100b0d000 */
    *(uint64_t *)((sp - 0x2) + 0x6ac) = 0x8bde;  /* 0x100b0d008 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5d0) = 0x101c73840;  /* 0x100b0d00c */
    *(uint64_t *)((sp - 0x2) + 0x69c) = 0x8be1;  /* 0x100b0d014 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5c0) = 0x101c73840;  /* 0x100b0d018 */
    *(uint64_t *)((sp - 0x2) + 0x68c) = 0x8be4;  /* 0x100b0d020 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5b0) = 0x101c73840;  /* 0x100b0d024 */
    *(uint64_t *)((sp - 0x2) + 0x67c) = 0x8be7;  /* 0x100b0d02c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x5a0) = 0x101c73840;  /* 0x100b0d030 */
    *(uint64_t *)((sp - 0x2) + 0x66c) = 0x8bea;  /* 0x100b0d038 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x590) = 0x101c73840;  /* 0x100b0d03c */
    *(uint64_t *)((sp - 0x2) + 0x65c) = 0x8bef;  /* 0x100b0d044 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x580) = 0x101c73840;  /* 0x100b0d048 */
    *(uint64_t *)((sp - 0x2) + 0x64c) = 0x8bf2;  /* 0x100b0d050 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x570) = 0x101c73840;  /* 0x100b0d054 */
    *(uint64_t *)((sp - 0x2) + 0x63c) = 0x8bf5;  /* 0x100b0d05c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x560) = 0x101c73840;  /* 0x100b0d060 */
    *(uint64_t *)((sp - 0x2) + 0x62c) = 0x8bf9;  /* 0x100b0d068 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x550) = 0x101c73840;  /* 0x100b0d06c */
    *(uint64_t *)((sp - 0x2) + 0x61c) = 0x8bfc;  /* 0x100b0d074 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x540) = 0x101c73840;  /* 0x100b0d078 */
    *(uint64_t *)((sp - 0x2) + 0x60c) = 0x8c00;  /* 0x100b0d080 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x530) = 0x101c73840;  /* 0x100b0d084 */
    *(uint64_t *)((sp - 0x2) + 0x5fc) = 0x8c03;  /* 0x100b0d08c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x520) = 0x101c73840;  /* 0x100b0d090 */
    *(uint64_t *)((sp - 0x2) + 0x5ec) = 0x8c07;  /* 0x100b0d098 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x510) = 0x101c73840;  /* 0x100b0d09c */
    *(uint64_t *)((sp - 0x2) + 0x5dc) = 0x8c0b;  /* 0x100b0d0a4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x500) = 0x101c73840;  /* 0x100b0d0a8 */
    *(uint64_t *)((sp - 0x2) + 0x5cc) = 0x8c0e;  /* 0x100b0d0b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4f0) = 0x101c73840;  /* 0x100b0d0b4 */
    *(uint64_t *)((sp - 0x2) + 0x5bc) = 0x8c12;  /* 0x100b0d0bc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4e0) = 0x101c73840;  /* 0x100b0d0c0 */
    *(uint64_t *)((sp - 0x2) + 0x5ac) = 0x8c16;  /* 0x100b0d0c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4d0) = 0x101c73840;  /* 0x100b0d0cc */
    *(uint64_t *)((sp - 0x2) + 0x59c) = 0x8c19;  /* 0x100b0d0d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4c0) = 0x101c73840;  /* 0x100b0d0d8 */
    *(uint64_t *)((sp - 0x2) + 0x58c) = 0x8c1d;  /* 0x100b0d0e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4b0) = 0x101c73840;  /* 0x100b0d0e4 */
    *(uint64_t *)((sp - 0x2) + 0x57c) = 0x8c21;  /* 0x100b0d0ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x4a0) = 0x101c73840;  /* 0x100b0d0f0 */
    *(uint64_t *)((sp - 0x2) + 0x56c) = 0x8c25;  /* 0x100b0d0f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x490) = 0x101c73840;  /* 0x100b0d0fc */
    *(uint64_t *)((sp - 0x2) + 0x55c) = 0x8c28;  /* 0x100b0d104 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x480) = 0x101c73840;  /* 0x100b0d108 */
    *(uint64_t *)((sp - 0x2) + 0x54c) = 0x8c2b;  /* 0x100b0d110 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x470) = 0x101c73840;  /* 0x100b0d114 */
    *(uint64_t *)((sp - 0x2) + 0x53c) = 0x8c2f;  /* 0x100b0d11c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x460) = 0x101c73840;  /* 0x100b0d120 */
    *(uint64_t *)((sp - 0x2) + 0x52c) = 0x8c32;  /* 0x100b0d128 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x450) = 0x101c73840;  /* 0x100b0d12c */
    *(uint64_t *)((sp - 0x2) + 0x51c) = 0x8c36;  /* 0x100b0d134 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x440) = 0x101c73840;  /* 0x100b0d138 */
    *(uint64_t *)((sp - 0x2) + 0x50c) = 0x8c39;  /* 0x100b0d140 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x430) = 0x101c73840;  /* 0x100b0d144 */
    *(uint64_t *)((sp - 0x2) + 0x4fc) = 0x8c3c;  /* 0x100b0d14c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x420) = 0x101c73840;  /* 0x100b0d150 */
    *(uint64_t *)((sp - 0x2) + 0x4ec) = 0x8c40;  /* 0x100b0d158 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x410) = 0x101c73840;  /* 0x100b0d15c */
    *(uint64_t *)((sp - 0x2) + 0x4dc) = 0x8c43;  /* 0x100b0d164 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x400) = 0x101c73840;  /* 0x100b0d168 */
    *(uint64_t *)((sp - 0x2) + 0x4cc) = 0x8c46;  /* 0x100b0d170 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3f0) = 0x101c73840;  /* 0x100b0d174 */
    *(uint64_t *)((sp - 0x2) + 0x4bc) = 0x8c49;  /* 0x100b0d17c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3e0) = 0x101c73840;  /* 0x100b0d180 */
    *(uint64_t *)((sp - 0x2) + 0x4ac) = 0x8c4c;  /* 0x100b0d188 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3d0) = 0x101c73840;  /* 0x100b0d18c */
    *(uint64_t *)((sp - 0x2) + 0x49c) = 0x8c4f;  /* 0x100b0d194 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3c0) = 0x101c73840;  /* 0x100b0d198 */
    *(uint64_t *)((sp - 0x2) + 0x48c) = 0x8c52;  /* 0x100b0d1a0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3b0) = 0x101c73840;  /* 0x100b0d1a4 */
    *(uint64_t *)((sp - 0x2) + 0x47c) = 0x8c57;  /* 0x100b0d1ac */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x3a0) = 0x101c73840;  /* 0x100b0d1b0 */
    *(uint64_t *)((sp - 0x2) + 0x46c) = 0x8c5a;  /* 0x100b0d1b8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x390) = 0x101c73840;  /* 0x100b0d1bc */
    *(uint64_t *)((sp - 0x2) + 0x45c) = 0x8c5e;  /* 0x100b0d1c4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x380) = 0x101c73840;  /* 0x100b0d1c8 */
    *(uint64_t *)((sp - 0x2) + 0x44c) = 0x8c61;  /* 0x100b0d1d0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x370) = 0x101c73840;  /* 0x100b0d1d4 */
    *(uint64_t *)((sp - 0x2) + 0x43c) = 0x8c66;  /* 0x100b0d1dc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x360) = 0x101c73840;  /* 0x100b0d1e0 */
    *(uint64_t *)((sp - 0x2) + 0x42c) = 0x8c69;  /* 0x100b0d1e8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x350) = 0x101c73840;  /* 0x100b0d1ec */
    *(uint64_t *)((sp - 0x2) + 0x41c) = 0x8c6c;  /* 0x100b0d1f4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x340) = 0x101c73840;  /* 0x100b0d1f8 */
    *(uint64_t *)((sp - 0x2) + 0x40c) = 0x8c6f;  /* 0x100b0d200 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x330) = 0x101c73840;  /* 0x100b0d204 */
    *(uint64_t *)((sp - 0x2) + 0x3fc) = 0x8c72;  /* 0x100b0d20c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x320) = 0x101c73840;  /* 0x100b0d210 */
    *(uint64_t *)((sp - 0x2) + 0x3ec) = 0x8c76;  /* 0x100b0d218 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x310) = 0x101c73840;  /* 0x100b0d21c */
    *(uint64_t *)((sp - 0x2) + 0x3dc) = 0x8c79;  /* 0x100b0d224 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x300) = 0x101c73840;  /* 0x100b0d228 */
    *(uint64_t *)((sp - 0x2) + 0x3cc) = 0x8c7d;  /* 0x100b0d230 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2f0) = 0x101c73840;  /* 0x100b0d234 */
    *(uint64_t *)((sp - 0x2) + 0x3bc) = 0x8c80;  /* 0x100b0d23c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2e0) = 0x101c73840;  /* 0x100b0d240 */
    *(uint64_t *)((sp - 0x2) + 0x3ac) = 0x8c83;  /* 0x100b0d248 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2d0) = 0x101c73840;  /* 0x100b0d24c */
    *(uint64_t *)((sp - 0x2) + 0x39c) = 0x8c86;  /* 0x100b0d254 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2c0) = 0x101c73840;  /* 0x100b0d258 */
    *(uint64_t *)((sp - 0x2) + 0x38c) = 0x8c8c;  /* 0x100b0d260 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2b0) = 0x101c73840;  /* 0x100b0d264 */
    *(uint64_t *)((sp - 0x2) + 0x37c) = 0x8c90;  /* 0x100b0d26c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x2a0) = 0x101c73840;  /* 0x100b0d270 */
    *(uint64_t *)((sp - 0x2) + 0x36c) = 0x8c93;  /* 0x100b0d278 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x290) = 0x101c73840;  /* 0x100b0d27c */
    *(uint64_t *)((sp - 0x2) + 0x35c) = 0x8c97;  /* 0x100b0d284 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x280) = 0x101c73840;  /* 0x100b0d288 */
    *(uint64_t *)((sp - 0x2) + 0x34c) = 0x8c9a;  /* 0x100b0d290 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x270) = 0x101c73840;  /* 0x100b0d294 */
    *(uint64_t *)((sp - 0x2) + 0x33c) = 0x8c9d;  /* 0x100b0d29c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x260) = 0x101c73840;  /* 0x100b0d2a0 */
    *(uint64_t *)((sp - 0x2) + 0x32c) = 0x8ca1;  /* 0x100b0d2a8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x250) = 0x101c73840;  /* 0x100b0d2ac */
    *(uint64_t *)((sp - 0x2) + 0x31c) = 0x8ca4;  /* 0x100b0d2b4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x240) = 0x101c73840;  /* 0x100b0d2b8 */
    *(uint64_t *)((sp - 0x2) + 0x30c) = 0x8ca7;  /* 0x100b0d2c0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x230) = 0x101c73840;  /* 0x100b0d2c4 */
    *(uint64_t *)((sp - 0x2) + 0x2fc) = 0x8cac;  /* 0x100b0d2cc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x220) = 0x101c73840;  /* 0x100b0d2d0 */
    *(uint64_t *)((sp - 0x2) + 0x2ec) = 0x8caf;  /* 0x100b0d2d8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x210) = 0x101c73840;  /* 0x100b0d2dc */
    *(uint64_t *)((sp - 0x2) + 0x2dc) = 0x8cb3;  /* 0x100b0d2e4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x200) = 0x101c73840;  /* 0x100b0d2e8 */
    *(uint64_t *)((sp - 0x2) + 0x2cc) = 0x8cb6;  /* 0x100b0d2f0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f0) = 0x101c73840;  /* 0x100b0d2f4 */
    *(uint64_t *)((sp - 0x2) + 0x2bc) = 0x8cba;  /* 0x100b0d2fc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e0) = 0x101c73840;  /* 0x100b0d300 */
    *(uint64_t *)((sp - 0x2) + 0x2ac) = 0x8cbe;  /* 0x100b0d308 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d0) = 0x101c73840;  /* 0x100b0d30c */
    *(uint64_t *)((sp - 0x2) + 0x29c) = 0x8cc4;  /* 0x100b0d314 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c0) = 0x101c73840;  /* 0x100b0d318 */
    *(uint64_t *)((sp - 0x2) + 0x28c) = 0x8cc8;  /* 0x100b0d320 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b0) = 0x101c73840;  /* 0x100b0d324 */
    *(uint64_t *)((sp - 0x2) + 0x27c) = 0x8ccc;  /* 0x100b0d32c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a0) = 0x101c73840;  /* 0x100b0d330 */
    *(uint64_t *)((sp - 0x2) + 0x26c) = 0x8cd0;  /* 0x100b0d338 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x190) = 0x101c73840;  /* 0x100b0d33c */
    *(uint64_t *)((sp - 0x2) + 0x25c) = 0x8cd9;  /* 0x100b0d344 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x180) = 0x101c73840;  /* 0x100b0d348 */
    *(uint64_t *)((sp - 0x2) + 0x24c) = 0x8cdc;  /* 0x100b0d350 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x170) = 0x101c73840;  /* 0x100b0d354 */
    *(uint64_t *)((sp - 0x2) + 0x23c) = 0x8ce0;  /* 0x100b0d35c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x160) = 0x101c73840;  /* 0x100b0d360 */
    *(uint64_t *)((sp - 0x2) + 0x22c) = 0x8ce3;  /* 0x100b0d368 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x150) = 0x101c73840;  /* 0x100b0d36c */
    *(uint64_t *)((sp - 0x2) + 0x21c) = 0x8ce6;  /* 0x100b0d374 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x140) = 0x101c73840;  /* 0x100b0d378 */
    *(uint64_t *)((sp - 0x2) + 0x20c) = 0x8ce9;  /* 0x100b0d380 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x130) = 0x101c73840;  /* 0x100b0d384 */
    *(uint64_t *)((sp - 0x2) + 0x1fc) = 0x8ced;  /* 0x100b0d38c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x120) = 0x101c73840;  /* 0x100b0d390 */
    *(uint64_t *)((sp - 0x2) + 0x1ec) = 0x8cf2;  /* 0x100b0d398 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x110) = 0x101c73840;  /* 0x100b0d39c */
    *(uint64_t *)((sp - 0x2) + 0x1dc) = 0x8cf5;  /* 0x100b0d3a4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x100) = 0x101c73840;  /* 0x100b0d3a8 */
    *(uint64_t *)((sp - 0x2) + 0x1cc) = 0x8cf8;  /* 0x100b0d3b0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xf0) = 0x101c73840;  /* 0x100b0d3b4 */
    *(uint64_t *)((sp - 0x2) + 0x1bc) = 0x8cfc;  /* 0x100b0d3bc */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xe0) = 0x101c73840;  /* 0x100b0d3c0 */
    *(uint64_t *)((sp - 0x2) + 0x1ac) = 0x8cff;  /* 0x100b0d3c8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xd0) = 0x101c73840;  /* 0x100b0d3cc */
    *(uint64_t *)((sp - 0x2) + 0x19c) = 0x8d08;  /* 0x100b0d3d4 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xc0) = 0x101c73840;  /* 0x100b0d3d8 */
    *(uint64_t *)((sp - 0x2) + 0x18c) = 0x8d0b;  /* 0x100b0d3e0 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xb0) = 0x101c73840;  /* 0x100b0d3e4 */
    *(uint64_t *)((sp - 0x2) + 0x17c) = 0x8d0e;  /* 0x100b0d3ec */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0xa0) = 0x101c73840;  /* 0x100b0d3f0 */
    *(uint64_t *)((sp - 0x2) + 0x16c) = 0x8d12;  /* 0x100b0d3f8 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x90) = 0x101c73840;  /* 0x100b0d3fc */
    *(uint64_t *)((sp - 0x2) + 0x15c) = 0x8d16;  /* 0x100b0d404 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x80) = 0x101c73840;  /* 0x100b0d408 */
    *(uint64_t *)((sp - 0x2) + 0x14c) = 0x8d19;  /* 0x100b0d410 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x70) = 0x101c73840;  /* 0x100b0d414 */
    *(uint64_t *)((sp - 0x2) + 0x13c) = 0x8d1c;  /* 0x100b0d41c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x60) = 0x101c73840;  /* 0x100b0d420 */
    *(uint64_t *)((sp - 0x2) + 0x12c) = 0x8d20;  /* 0x100b0d428 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x50) = 0x101c73840;  /* 0x100b0d42c */
    *(uint64_t *)((sp - 0x2) + 0x11c) = 0x8d23;  /* 0x100b0d434 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x40) = 0x101c73840;  /* 0x100b0d438 */
    *(uint64_t *)((sp - 0x2) + 0x10c) = 0x8d26;  /* 0x100b0d440 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x30) = 0x101c73840;  /* 0x100b0d444 */
    *(uint64_t *)((sp - 0x2) + 0xfc) = 0x8d2f;  /* 0x100b0d44c */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x20) = 0x101c73840;  /* 0x100b0d450 */
    *(uint64_t *)((sp - 0x2) + 0xec) = 0x8d32;  /* 0x100b0d458 */
    *(uint64_t *)((sp - 0x2) + 0xd0 + 0x10) = 0x101c73840;  /* 0x100b0d45c */
    *(uint64_t *)((sp - 0x2) + 0xdc) = 0x8d35;  /* 0x100b0d464 */
    *(uint64_t *)((sp - 0x2) + 0xd0) = 0x101c73840;  /* 0x100b0d468 */
    *(uint64_t *)((sp - 0x2) + 0xcc) = 0x8d38;  /* 0x100b0d470 */
    *(uint64_t *)((sp - 0x2) + 0xc0) = 0x101c73840;  /* 0x100b0d474 */
    *(uint64_t *)((sp - 0x2) + 0xbc) = 0x8d3d;  /* 0x100b0d47c */
    *(uint64_t *)((sp - 0x2) + 0xb0) = 0x101c73840;  /* 0x100b0d480 */
    *(uint64_t *)((sp - 0x2) + 0xac) = 0x8d40;  /* 0x100b0d488 */
    *(uint64_t *)((sp - 0x2) + 0xa0) = 0x101c73840;  /* 0x100b0d48c */
    *(uint64_t *)((sp - 0x2) + 0x9c) = 0x8d43;  /* 0x100b0d494 */
    *(uint64_t *)((sp - 0x2) + 0x90) = 0x101c73840;  /* 0x100b0d498 */
    *(uint64_t *)((sp - 0x2) + 0x8c) = 0x8d46;  /* 0x100b0d4a0 */
    *(uint64_t *)((sp - 0x2) + 0x80) = 0x101c73840;  /* 0x100b0d4a4 */
    *(uint64_t *)((sp - 0x2) + 0x7c) = 0x8d49;  /* 0x100b0d4ac */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0x101c73840;  /* 0x100b0d4b0 */
    *(uint64_t *)((sp - 0x2) + 0x6c) = 0x8d4c;  /* 0x100b0d4b8 */
    *(uint64_t *)((sp - 0x2) + 0x60) = 0x101c73840;  /* 0x100b0d4bc */
    *(uint64_t *)((sp - 0x2) + 0x5c) = 0x8d4f;  /* 0x100b0d4c4 */
    *(uint64_t *)((sp - 0x2) + 0x50) = 0x101c73840;  /* 0x100b0d4c8 */
    *(uint64_t *)((sp - 0x2) + 0x4c) = 0x8d52;  /* 0x100b0d4d0 */
    goto *(dispatch_101d27ee8[v9_bad0]);  /* table 101d27ee8, 64 entries; first: 0x100b0d4dc, 0x100b0d4dc, 0x100b0d544, 0x100b0d4dc, 0x100b14454, 0x100b14448 ... */  /* 0x100b0d4d8 */
    /* 0x100b0d504: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100b0d530 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x22a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0d540 */
    /* 0x100b0d590: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100b0d5a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2280)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0d5b8 */
    uint64_t v9_d61c = (0xf58c3c50 | ~ 0xa465aa4cdb3131ff + 0xa465aa4cdb3131ff) + 0x1 ^ 0xbd8c4a3d + (0xf58c3c50 | ~ 0xa465aa4cdb3131ff + 0xa465aa4cdb3131ff) + 0x1 & 0xbd8c4a3d;  /* 0x100b0d61c */
    *(uint64_t *)((sp - 0x2) + 0x180c) = (v9_d61c < 0x139a023d ? 1 : 0);  /* 0x100b0d630 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1740)) + (v9_d61c < 0x139a023d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0d640 */
    goto L_100b0fef0;  /* 0x100b0d648 */
L_100b0d64c:;
    /* 0x100b0d698: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1e3c) = 0x0;  /* 0x100b0d6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d70)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0d6c0 */
    uint64_t v12_d6f8 = (0xffffffff6766e1fc & ~ 0x20d665cc) | ~ 0xffffffff67f6e5fc | ~ 0x49971745 * (0xffffffff6766e1fc & ~ 0x20d665cc) | ~ 0xffffffff67f6e5fc & ~ 0x49971745;  /* 0x100b0d6f8 */
    uint64_t v11_d704 = (0x49971745 | ~ (0xffffffff6766e1fc & ~ 0x20d665cc) | ~ 0xffffffff67f6e5fc) madd (0x49971745 & ~ (0xffffffff6766e1fc & ~ 0x20d665cc) | ~ 0xffffffff67f6e5fc);  /* 0x100b0d704 */
    *(uint64_t *)((sp - 0x2) + 0x1e2c) = ((v11_d704 + 0x5cfb1d6) == 0x290182b6 ? 1 : 0);  /* 0x100b0d720 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d60)) + ((v11_d704 + 0x5cfb1d6) == 0x290182b6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0d730 */
    id r_d738 = objc_msgSend(0x4008000000000211, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100b0d738 */
    id r_d748 = objc_msgSend(0x353e0bf8, *(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100b0d748 */
    *(uint64_t *)((sp - 0x2) + 0x1e1c) = 0x1;  /* 0x100b0d758 */
    /* 0x100b0d78c: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1e0c) = 0x0;  /* 0x100b0d7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d40)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0d7b0 */
    *(uint64_t *)((sp - 0x2) + 0x1dfc) = r_d748;  /* 0x100b0d7b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d30)) + r_d748));  /* unresolved indirect jump */  /* 0x100b0d7c8 */
    *(uint64_t *)((sp - 0x2) + 0x1dec) = ((0xfbcdaa0c | ~ 0x10028003 + 0x10028003) madd 0x38deb64 > 0xa246068a ? 1 : 0);  /* 0x100b0d828 */
    *(uint64_t *)((sp - 0x2) + 0x1ddc) = 0x0;  /* 0x100b0d88c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d10)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0d89c */
    id r_d8a8 = objc_msgSend(0x353e0bf8, *(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100b0d8a8 */
    *(uint64_t *)((sp - 0x2) + 0x1dcc) = ((0x107932979 | ~ 0x6c73a24) & ~ (0x107932979 & ~ 0x6c73a24) - 0xdc7dae7c + 0xe59fc08f < 0x752dfc44 ? 1 : 0);  /* 0x100b0d938 */
    uint64_t v12_d940 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d00)) + ((0x107932979 | ~ 0x6c73a24) & ~ (0x107932979 & ~ 0x6c73a24) - 0xdc7dae7c + 0xe59fc08f < 0x752dfc44 ? 1 : 0));  /* 0x100b0d940 */
    goto *(v12_d940);  /* unresolved indirect jump */  /* 0x100b0d948 */
    uint64_t v12_d980 = (0xb28f43fc & ~ (0x6bea1185 & ~ 0x6fab2efb)) | (0x6bea1185 & ~ 0x6fab2efb) & ~ 0xb28f43fc ^ (0xb28f43fc & ~ 0x4b986cb) | (0x4b986cb & ~ 0xb28f43fc);  /* 0x100b0d980 */
    uint64_t v12_d9b0 = ((v12_d980 | ~ (0x6bea1185 & ~ 0x6fab2efb) | ~ 0x4b986cb) - 0xc9528abd - 0x5a4740c9 + 0xc9528abd & 0xd78ab9df < 0x179af102 ? 1 : 0);  /* 0x100b0d9b0 */
    *(uint64_t *)((sp - 0x2) + 0x1dbc) = v12_d9b0;  /* 0x100b0d9b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cf0)) + v12_d9b0));  /* unresolved indirect jump */  /* 0x100b0d9c4 */
    *(uint64_t *)((sp - 0x2) + 0x1d9c) = 0x1;  /* 0x100b0da20 */
    uint64_t v14_da64 = (0xc704bdad | ~ 0x954cc03e) & 0xd74cfdbf + 0x33a92de2 - (0x33a92de2 & (0xc704bdad | ~ 0x954cc03e) & 0xd74cfdbf) | ~ 0xb769485d;  /* 0x100b0da64 */
    *(uint64_t *)((sp - 0x2) + 0x1d8c) = ((v14_da64 | 0x1b2e73c0) != 0xf308259c ? 1 : 0);  /* 0x100b0da74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cc0)) + ((v14_da64 | 0x1b2e73c0) != 0xf308259c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0da84 */
    *(uint64_t *)((sp - 0x2) + 0x1d7c) = (r_d8a8 == 0x0 ? 1 : 0);  /* 0x100b0da94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1cb0)) + (r_d8a8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0daa4 */
    /* 0x100b0dadc: umull x11, w11, w12 */
    uint64_t v11_db08 = (0x13974bad / 0xd4941c5a) >> 0x3c & ~ 0xc098b359 & 0xc979b2d8 | (0x13974bad / 0xd4941c5a) >> 0x3c & ~ 0xc098b359 & ~ 0xc979b2d8;  /* 0x100b0db08 */
    *(uint64_t *)((sp - 0x2) + 0x1d6c) = (v11_db08 != 0x842d5819 ? 1 : 0);  /* 0x100b0db1c */
    *(uint64_t *)((sp - 0x2) + 0x1d5c) = ((0x562bfeb8 & ~ 0x562cfdd8 - 0x562bfeb8 + 0x70360) > 0xbd3127b4 ? 1 : 0);  /* 0x100b0db6c */
    uint64_t v15_db74 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c90)) + ((0x562bfeb8 & ~ 0x562cfdd8 - 0x562bfeb8 + 0x70360) > 0xbd3127b4 ? 1 : 0));  /* 0x100b0db74 */
    goto *(v15_db74);  /* unresolved indirect jump */  /* 0x100b0db7c */
    id r_db88 = objc_msgSend(0x353e0bf8, *(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100b0db88 */
    uint64_t v9_dbec = ((0x73eff153 / 0x42267dbc) & ~ (0x73eff153 / 0x42267dbc) ^ 0x6eb7c5ff + 0xcb5a1e3f - 0xd8326f5a - 0xcb5a1e3f + 0xdd5c4ef7 > 0xc2375d26 ? 1 : 0);  /* 0x100b0dbec */
    *(uint64_t *)((sp - 0x2) + 0x1d4c) = v9_dbec;  /* 0x100b0dbf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80)) + v9_dbec));  /* unresolved indirect jump */  /* 0x100b0dc00 */
    uint64_t v13_dc14 = (*(uint32_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80)) + 0x80)) | (*(uint32_t *)(0xd8326f5a + 0x84)) + 0x540d3091 & (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80)) + v9_dbec));  /* 0x100b0dc14 */
    uint64_t v12_dc18 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80)) + v9_dbec)) + (*(uint32_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c80)) + 0x80)) | (*(uint32_t *)(0xd8326f5a + 0x84)) + 0x540d3091;  /* 0x100b0dc18 */
    /* ldr x0, [x25 + 0x698] (untracked base) */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = ((v12_dc18 - v13_dc14) != 0x5c41579d ? 1 : 0);  /* 0x100b0dc34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1620)) + ((v12_dc18 - v13_dc14) != 0x5c41579d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0dc44 */
    *(uint64_t *)((sp - 0x2) + 0x16cc) = 0x1;  /* 0x100b0dcac */
    *(uint64_t *)((sp - 0x2) + 0x16bc) = 0x0;  /* 0x100b0dcdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x15f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0dcec */
    id r_dd04 = objc_msgSend(x0, *(uint64_t *)((sp - 0x2) + 0x28));  /* 0x100b0dd04 */
    uint64_t t_dd0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_dd04);  /* 0x100b0dd0c */
    uint64_t v9_dd58 = (0x702d0202 | ~ (0xf0ef1382 | ~ 0x7d2d421b)) * 0x3bb771d ^ 0xefdd6adc + (0x702d0202 | ~ (0xf0ef1382 | ~ 0x7d2d421b)) * 0x3bb771d & 0xefdd6adc;  /* 0x100b0dd58 */
    /* 0x100b0dd64: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x169c) = (0x1bceb666 > (v9_dd58 - 0x0 + 0x0) ? 1 : 0);  /* 0x100b0dd84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x15d0)) + (0x1bceb666 > (v9_dd58 - 0x0 + 0x0) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0dd94 */
    /* ldr x0, [x26 + 0x640] (untracked base) */
    *(uint64_t *)((sp - 0x2) + 0x168c) = 0x1;  /* 0x100b0dde0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x15c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0ddf0 */
    uint64_t v9_de3c = (0xd06aded8 | ~ (0x705f9ae6 / 0xbbc6dbe3)) | ~ 0x7e9537f3 & ~ (0xd06aded8 | ~ (0x705f9ae6 / 0xbbc6dbe3)) & ~ 0x7e9537f3 + 0xb38e9506;  /* 0x100b0de3c */
    *(uint64_t *)((sp - 0x2) + 0x166c) = (v9_de3c == 0x7ad78d6a ? 1 : 0);  /* 0x100b0de54 */
    *(uint64_t *)((sp - 0x2) + 0x165c) = ((0xc60e68df / 0x5f796ccc) & 0xa91c1421 + 0x38ec4b6b | 0xca78c800 == 0x51495543 ? 1 : 0);  /* 0x100b0de98 */
    uint64_t v14_dea0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1590)) + ((0xc60e68df / 0x5f796ccc) & 0xa91c1421 + 0x38ec4b6b | 0xca78c800 == 0x51495543 ? 1 : 0));  /* 0x100b0dea0 */
    goto *(v14_dea0);  /* unresolved indirect jump */  /* 0x100b0dea8 */
    id r_deb0 = objc_msgSend(x0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100b0deb0 */
    id r_dec0 = objc_msgSend(t_dd0c, *(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100b0dec0 */
    *(uint64_t *)((sp - 0x2) + 0x164c) = r_dec0;  /* 0x100b0dec8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1580)) + r_dec0));  /* unresolved indirect jump */  /* 0x100b0ded8 */
    *(uint64_t *)((sp - 0x2) + 0x163c) = 0x1;  /* 0x100b0df2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1570)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0df3c */
    *(uint64_t *)((sp - 0x2) + 0x11bc) = 0;  /* 0x100b0df50 */
    /* 0x100b0df8c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x11ac) = ((0x350131affddd6ff3 & ~ (0x350131af2d5564a2 & ~ 0xf9d92f73)) >> 0x3f * 0x89cf9a8f != 0x26d66704 ? 1 : 0);  /* 0x100b0dfa0 */
    uint64_t v14_dfa8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x10e0)) + ((0x350131affddd6ff3 & ~ (0x350131af2d5564a2 & ~ 0xf9d92f73)) >> 0x3f * 0x89cf9a8f != 0x26d66704 ? 1 : 0));  /* 0x100b0dfa8 */
    goto *(v14_dfa8);  /* unresolved indirect jump */  /* 0x100b0dfb0 */
    *(uint64_t *)((sp - 0x2) + 0x1c9c) = r_dec0;  /* 0x100b0dfb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bd0)) + r_dec0));  /* unresolved indirect jump */  /* 0x100b0dfc8 */
    id r_dfd4 = objc_msgSend(0x200d7f47, *(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100b0dfd4 */
    *(uint64_t *)((sp - 0x2) + 0x1c8c) = 0x1;  /* 0x100b0e038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0e050 */
    *(uint64_t *)((sp - 0x2) + 0x1c7c) = ((0x4ad271f8 & ~ 0xffffffff3aa62f81 - 0x4ad271f8 + 0xffffffff70745e79) | 0x7b7b9bbf > 0x83cb3fb3 ? 1 : 0);  /* 0x100b0e090 */
    uint64_t v12_e098 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bb0)) + ((0x4ad271f8 & ~ 0xffffffff3aa62f81 - 0x4ad271f8 + 0xffffffff70745e79) | 0x7b7b9bbf > 0x83cb3fb3 ? 1 : 0));  /* 0x100b0e098 */
    goto *(v12_e098);  /* unresolved indirect jump */  /* 0x100b0e0a0 */
    *(uint64_t *)((sp - 0x2) + 0x1c7c) = ((0x4ad271f8 & ~ 0xffffffff3aa62f81 - 0x4ad271f8 + 0xffffffff70745e79) | 0x7b7b9bbf > 0x83cb3fb3 ? 1 : 0);  /* 0x100b0e0e0 */
    uint64_t v12_e0e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1bb0)) + ((0x4ad271f8 & ~ 0xffffffff3aa62f81 - 0x4ad271f8 + 0xffffffff70745e79) | 0x7b7b9bbf > 0x83cb3fb3 ? 1 : 0));  /* 0x100b0e0e8 */
    goto *(v12_e0e8);  /* unresolved indirect jump */  /* 0x100b0e0f0 */
    /* 0x100b0e124: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1c5c) = 0x0;  /* 0x100b0e154 */
    /* 0x100b0e190: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c4c) = ((0x206d5c157aa401da | ~ 0xa69d79ab) >> 0x3a + 0x2f4ceb5b < 0x5d9b72bf ? 1 : 0);  /* 0x100b0e1a4 */
    uint64_t v14_e1ac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b80)) + ((0x206d5c157aa401da | ~ 0xa69d79ab) >> 0x3a + 0x2f4ceb5b < 0x5d9b72bf ? 1 : 0));  /* 0x100b0e1ac */
    goto *(v14_e1ac);  /* unresolved indirect jump */  /* 0x100b0e1b4 */
    *(uint64_t *)((sp - 0x2) + 0x1c3c) = (r_dfd4 == 0x0 ? 1 : 0);  /* 0x100b0e1c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b70)) + (r_dfd4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0e1d4 */
    id r_e1e0 = objc_msgSend(0x200d7f47, *(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100b0e1e0 */
    /* 0x100b0e220: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1c2c) = 0x0;  /* 0x100b0e238 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b60)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0e250 */
    *(uint64_t *)((sp - 0x2) + 0x1c1c) = ((0x20df0549 | ~ 0xffffffff842c5a3e + 0xffffffffe93b4b9d) & 0xbd2c411 > 0x561343f5 ? 1 : 0);  /* 0x100b0e290 */
    uint64_t v11_e298 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b50)) + ((0x20df0549 | ~ 0xffffffff842c5a3e + 0xffffffffe93b4b9d) & 0xbd2c411 > 0x561343f5 ? 1 : 0));  /* 0x100b0e298 */
    goto *(v11_e298);  /* unresolved indirect jump */  /* 0x100b0e2a0 */
    *(uint64_t *)((sp - 0x2) + 0x1c1c) = ((0x20df0549 | ~ 0xffffffff842c5a3e + 0xffffffffe93b4b9d) & 0xbd2c411 > 0x561343f5 ? 1 : 0);  /* 0x100b0e2e0 */
    uint64_t v11_e2e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b50)) + ((0x20df0549 | ~ 0xffffffff842c5a3e + 0xffffffffe93b4b9d) & 0xbd2c411 > 0x561343f5 ? 1 : 0));  /* 0x100b0e2e8 */
    goto *(v11_e2e8);  /* unresolved indirect jump */  /* 0x100b0e2f0 */
    *(uint64_t *)((sp - 0x2) + 0x1bfc) = 0x0;  /* 0x100b0e350 */
    uint64_t v15_e3a0 = (0xe7f02e05 & ~ 0x23555b0) | (0x23555b0 & ~ 0xe7f02e05) ^ 0x6d80cde7 & ~ 0xd39e8ee | ~ (0xe7f02e05 & ~ 0x23555b0) | (0x23555b0 & ~ 0xe7f02e05) ^ 0x927f3218 | 0xd39e8ee;  /* 0x100b0e3a0 */
    /* 0x100b0e3a8: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x1bec) = ((v15_e3a0 >> 0x3f) > 0x5aa6999 ? 1 : 0);  /* 0x100b0e3b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b20)) + ((v15_e3a0 >> 0x3f) > 0x5aa6999 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0e3c8 */
    *(uint64_t *)((sp - 0x2) + 0x1bdc) = (r_e1e0 > 0x50 ? 1 : 0);  /* 0x100b0e3d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1b10)) + (r_e1e0 > 0x50 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0e3e8 */
    *(uint64_t *)((sp - 0x2) + 0x1a1c) = 0x1;  /* 0x100b0e408 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1950)) + 0x8));  /* unresolved indirect jump */  /* 0x100b0e418 */
    /* 0x100b0e450: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1a0c) = ((0xebd0a806 & ~ 0x3def568d) | (0x3def568d & ~ 0xebd0a806) - 0x4d7902b5 | ~ 0x26da23bc >> 0x3e > 0x191aca83 ? 1 : 0);  /* 0x100b0e468 */
    uint64_t v11_e470 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1940)) + ((0xebd0a806 & ~ 0x3def568d) | (0x3def568d & ~ 0xebd0a806) - 0x4d7902b5 | ~ 0x26da23bc >> 0x3e > 0x191aca83 ? 1 : 0));  /* 0x100b0e470 */
    goto *(v11_e470);  /* unresolved indirect jump */  /* 0x100b0e478 */
    *(uint64_t *)((sp - 0x2) + 0x19ec) = 0x0;  /* 0x100b0e484 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1920)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0e494 */
    *(uint64_t *)((sp - 0x2) + 0x19dc) = ((0xc8d67650 | ~ 0xe39f4eb3 + 0xe39f4eb3) + 0x1 & 0x5a1e9842 + 0xbb17ae37 | 0x14471d0d < 0xb8267a6f ? 1 : 0);  /* 0x100b0e4f0 */
    uint64_t v8_e4f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1910)) + ((0xc8d67650 | ~ 0xe39f4eb3 + 0xe39f4eb3) + 0x1 & 0x5a1e9842 + 0xbb17ae37 | 0x14471d0d < 0xb8267a6f ? 1 : 0));  /* 0x100b0e4f8 */
    goto *(v8_e4f8);  /* unresolved indirect jump */  /* 0x100b0e500 */
    *(uint64_t *)((sp - 0x2) + 0x197c) = 0;  /* 0x100b0e504 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0xd0 + 0x18b0)));  /* unresolved indirect jump */  /* 0x100b0e51c */
    *(uint64_t *)((sp - 0x2) + 0x196c) = ((0x7189f553 / 0x41ba67b1) ^ 0xc0d033e0 | 0x3d294c1f + 0xe74757d < 0x9df7fab8 ? 1 : 0);  /* 0x100b0e560 */
    uint64_t v10_e568 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x18a0)) + ((0x7189f553 / 0x41ba67b1) ^ 0xc0d033e0 | 0x3d294c1f + 0xe74757d < 0x9df7fab8 ? 1 : 0));  /* 0x100b0e568 */
    goto *(v10_e568);  /* unresolved indirect jump */  /* 0x100b0e570 */
    *(uint64_t *)((sp - 0x2) + 0x196c) = ((0x7189f553 / 0x41ba67b1) ^ 0xc0d033e0 | 0x3d294c1f + 0xe74757d < 0x9df7fab8 ? 1 : 0);  /* 0x100b0e5b4 */
    uint64_t v10_e5bc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x18a0)) + ((0x7189f553 / 0x41ba67b1) ^ 0xc0d033e0 | 0x3d294c1f + 0xe74757d < 0x9df7fab8 ? 1 : 0));  /* 0x100b0e5bc */
    goto *(v10_e5bc);  /* unresolved indirect jump */  /* 0x100b0e5c4 */
    goto L_100b0ffd4;  /* 0x100b0e5cc */
L_100b0e5d0:;
    *(uint64_t *)((sp - 0x2) + 0x193c) = ((0xfffffffff7cc94e7 & ~ 0x9e7e82d8) * 0x1ac578ee != 0x552b5da8 ? 1 : 0);  /* 0x100b0e624 */
    uint64_t v12_e62c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1870)) + ((0xfffffffff7cc94e7 & ~ 0x9e7e82d8) * 0x1ac578ee != 0x552b5da8 ? 1 : 0));  /* 0x100b0e62c */
    goto *(v12_e62c);  /* unresolved indirect jump */  /* 0x100b0e63c */
    *(uint64_t *)((sp - 0x2) + 0x192c) = ((0xb7bbff7c & ~ 0xa7b92958) + 0xfde76ee3 - (0xb7bbff7c & ~ 0xa7b92958) & 0xfde76ee3 ^ 0x402294b6 < 0xd4e45f59 ? 1 : 0);  /* 0x100b0e680 */
    uint64_t v12_e688 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1860)) + ((0xb7bbff7c & ~ 0xa7b92958) + 0xfde76ee3 - (0xb7bbff7c & ~ 0xa7b92958) & 0xfde76ee3 ^ 0x402294b6 < 0xd4e45f59 ? 1 : 0));  /* 0x100b0e688 */
    goto *(v12_e688);  /* unresolved indirect jump */  /* 0x100b0e690 */
    *(uint64_t *)((sp - 0x2) + 0x192c) = ((0xb7bbff7c & ~ 0xa7b92958) + 0xfde76ee3 - (0xb7bbff7c & ~ 0xa7b92958) & 0xfde76ee3 ^ 0x402294b6 < 0xd4e45f59 ? 1 : 0);  /* 0x100b0e6d4 */
    uint64_t v12_e6dc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1860)) + ((0xb7bbff7c & ~ 0xa7b92958) + 0xfde76ee3 - (0xb7bbff7c & ~ 0xa7b92958) & 0xfde76ee3 ^ 0x402294b6 < 0xd4e45f59 ? 1 : 0));  /* 0x100b0e6dc */
    goto *(v12_e6dc);  /* unresolved indirect jump */  /* 0x100b0e6e4 */
    uint64_t v15_e744 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1840)) + ((0x6124074e & ~ 0xdcd2bc44) madd 0x6bfb27a6 > 0x2c4df435 ? 1 : 0));  /* 0x100b0e744 */
    *(uint64_t *)((sp - 0x2) + 0x190c) = ((0x6124074e & ~ 0xdcd2bc44) madd 0x6bfb27a6 > 0x2c4df435 ? 1 : 0);  /* 0x100b0e748 */
    goto *(v15_e744);  /* unresolved indirect jump */  /* 0x100b0e770 */
    *(uint64_t *)((sp - 0x2) + 0x18fc) = 0x0;  /* 0x100b0e79c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1830)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0e7ac */
    *(uint64_t *)((sp - 0x2) + 0x18dc) = ((*(uint64_t *)(0x10207b000 + 0x370)) == 0x0 ? 1 : 0);  /* 0x100b0e7c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1810)) + ((*(uint64_t *)(0x10207b000 + 0x370)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0e7d4 */
    uint64_t v10_e834 = (0xe435a12a & ~ 0xc73286a4) | (0xc73286a4 & ~ 0xe435a12a) ^ (0xe435a12a & ~ 0x7d0b6d44) | (0x7d0b6d44 & ~ 0xe435a12a) | ~ (0xc73286a4 | ~ 0x7d0b6d44);  /* 0x100b0e834 */
    *(uint64_t *)((sp - 0x2) + 0x18cc) = ((v10_e834 & 0x2c33087) | 0xd028cb38 - 0x7796353f < 0x3bc0749f ? 1 : 0);  /* 0x100b0e86c */
    *(uint64_t *)((sp - 0x2) + 0x18bc) = 0x0;  /* 0x100b0e8bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x17f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0e8cc */
    uint64_t t_e8d0 = (uint64_t)_SecKeyCopyPublicKey(*(uint64_t *)(0x10207b000 + 0x370), *(uint64_t *)((sp - 0x2) + 0x38), r_deb0);  /* 0x100b0e8d0 */
    /* 0x100b0e938: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x18ac) = 0x0;  /* 0x100b0e950 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x17e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0e960 */
    *(uint64_t *)((sp - 0x2) + 0x183c) = 0x0;  /* 0x100b0e9a8 */
    *(uint64_t *)((sp - 0x2) + 0x182c) = 0x1;  /* 0x100b0e9e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1760)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0e9f8 */
    uint64_t v12_ea1c = (*(uint32_t *)(0x282d9e85 + 0xdd0)) - 0x9bbc4e6f * 0xac152a70 & 0x36443257 + (*(uint32_t *)(0x282d9e85 + 0xdd0)) - 0x9bbc4e6f * 0xac152a70 | 0x36443257;  /* 0x100b0ea1c */
    *(uint64_t *)((sp - 0x2) + 0x1f4c) = (v12_ea1c != 0x2fd8bbc2 ? 1 : 0);  /* 0x100b0ea34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e80)) + (v12_ea1c != 0x2fd8bbc2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0ea44 */
    *(uint64_t *)((sp - 0x2) + 0x1f2c) = 0x0;  /* 0x100b0ea8c */
    /* 0x100b0eacc: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1f1c) = ((0x122dbf8a7 | ~ 0x6889b926) >> 0x3c < 0xfbdf0251 ? 1 : 0);  /* 0x100b0eadc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e50)) + ((0x122dbf8a7 | ~ 0x6889b926) >> 0x3c < 0xfbdf0251 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0eaec */
    id r_eafc = objc_msgSend(x20, t_e8d0);  /* 0x100b0eafc */
    uint64_t t_eb04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eafc);  /* 0x100b0eb04 */
    _objc_release(0x200d7f47);  /* 0x100b0eb10 */
    *(uint64_t *)((sp - 0x2) + 0x1efc) = ((0x1ac29aca6 & ~ 0xa2932962) | ~ (0x1ac29aca6 | ~ 0xa2932962) * 0x751449db ^ 0xbd50abfb > 0x32ccf6fa ? 1 : 0);  /* 0x100b0eb8c */
    uint64_t v10_eb94 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e30)) + ((0x1ac29aca6 & ~ 0xa2932962) | ~ (0x1ac29aca6 | ~ 0xa2932962) * 0x751449db ^ 0xbd50abfb > 0x32ccf6fa ? 1 : 0));  /* 0x100b0eb94 */
    goto *(v10_eb94);  /* unresolved indirect jump */  /* 0x100b0eb9c */
    *(uint64_t *)((sp - 0x2) + 0x1b7c) = ((0xe11b7aad & ~ 0xdbb51427) + (0xc32e7075 & ~ (0xe11b7aad & ~ 0xdbb51427) - 0xc32e7075) != 0xcd152b08 ? 1 : 0);  /* 0x100b0ebf4 */
    uint64_t v8_ebfc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ab0)) + ((0xe11b7aad & ~ 0xdbb51427) + (0xc32e7075 & ~ (0xe11b7aad & ~ 0xdbb51427) - 0xc32e7075) != 0xcd152b08 ? 1 : 0));  /* 0x100b0ebfc */
    goto *(v8_ebfc);  /* unresolved indirect jump */  /* 0x100b0ec04 */
    _objc_release(0x200d7f47);  /* 0x100b0ec0c */
    /* 0x100b0ec2c: umull x8, w8, w9 */
    /* 0x100b0ec44: eon w8, w8, w21 */
    _objc_release(0x200d7f47);  /* 0x100b0ec68 */
    *(uint64_t *)((sp - 0x2) + 0x1b6c) = ((0xc | ~ 0x9fcd93bf) & ~ 0xe6d6b83d << 0x1 - (0xc | ~ 0x9fcd93bf) == 0x96b7ef1e ? 1 : 0);  /* 0x100b0ec6c */
    uint64_t v8_ec74 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1aa0)) + ((0xc | ~ 0x9fcd93bf) & ~ 0xe6d6b83d << 0x1 - (0xc | ~ 0x9fcd93bf) == 0x96b7ef1e ? 1 : 0));  /* 0x100b0ec74 */
    goto *(v8_ec74);  /* unresolved indirect jump */  /* 0x100b0ec7c */
    /* 0x100b0ecb4: umull x9, w9, w10 */
    uint64_t v9_ecd4 = (0x25743541 & ~ 0x73245191) | ~ 0x777475d1 >> 0x3e | 0x69a90124 ^ 0x26e85ac3 | (0x25743541 & ~ 0x73245191) | ~ 0x777475d1 >> 0x3e;  /* 0x100b0ecd4 */
    /* 0x100b0ece0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1b4c) = ((v9_ecd4 >> 0x3d) == 0xe6f848c1 ? 1 : 0);  /* 0x100b0ecf8 */
    /* 0x100b0ed2c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1b3c) = ((0x8fe5f317 & ~ 0x8fe5f317 - 0x8fe5f317 + 0x0) | 0x6f60372 < 0xa222a00c ? 1 : 0);  /* 0x100b0ed50 */
    uint64_t v14_ed58 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a70)) + ((0x8fe5f317 & ~ 0x8fe5f317 - 0x8fe5f317 + 0x0) | 0x6f60372 < 0xa222a00c ? 1 : 0));  /* 0x100b0ed58 */
    goto *(v14_ed58);  /* unresolved indirect jump */  /* 0x100b0ed60 */
    uint64_t t_ed74 = sub_100a136f4(0x19173cd87, 0x81, 0x200d7f47, 0x0, 0x0, 0x0);  /* 0x100b0ed74 */
    uint64_t t_ed7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ed74);  /* 0x100b0ed7c */
    *(uint64_t *)((sp - 0x2) + 0x38) = t_ed7c;  /* 0x100b0ed80 */
    *(uint64_t *)((sp - 0x2) + 0x15ec) = 0x1;  /* 0x100b0ede4 */
    /* 0x100b0ee20: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x15dc) = ((0xf83ad68 & ~ 0xa71b9b64) | ~ (0xf83ad68 | ~ 0xa71b9b64) ^ 0x61478b99 >> 0x3f < 0x66bf3e57 ? 1 : 0);  /* 0x100b0ee30 */
    uint64_t v13_ee38 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1510)) + ((0xf83ad68 & ~ 0xa71b9b64) | ~ (0xf83ad68 | ~ 0xa71b9b64) ^ 0x61478b99 >> 0x3f < 0x66bf3e57 ? 1 : 0));  /* 0x100b0ee38 */
    goto *(v13_ee38);  /* unresolved indirect jump */  /* 0x100b0ee40 */
    uint64_t v11_eea4 = (0xa4d046b1 & ~ (0x8451360b / 0x7f40494f) & ~ 0x774c8df7 << 0x1 - (0x8451360b / 0x7f40494f) ^ 0x774c8df7 + 0xb6e92bce) | (0x8451360b / 0x7f40494f) & ~ 0x774c8df7 << 0x1 - (0x8451360b / 0x7f40494f) ^ 0x774c8df7 + 0xb6e92bce & ~ 0xa4d046b1;  /* 0x100b0eea4 */
    *(uint64_t *)((sp - 0x2) + 0x15bc) = (v11_eea4 == 0x43aaba58 ? 1 : 0);  /* 0x100b0eeb8 */
    uint64_t v15_eefc = (0xd226c900 & ~ (0x389ae9a0 | ~ 0x6d749d51) & ~ (0x389ae9a0 & ~ 0x6d749d51)) | (0x389ae9a0 | ~ 0x6d749d51) & ~ (0x389ae9a0 & ~ 0x6d749d51) & ~ 0xd226c900;  /* 0x100b0eefc */
    uint64_t v15_ef14 = (v15_eefc ^ (0xd226c900 & ~ 0xb49496c3) | (0xb49496c3 & ~ 0xd226c900)) & 0xbbab2af2 & ~ 0x744b5786 | ~ (v15_eefc ^ (0xd226c900 & ~ 0xb49496c3) | (0xb49496c3 & ~ 0xd226c900)) & 0xbbab2af2 | ~ 0x744b5786;  /* 0x100b0ef14 */
    *(uint64_t *)((sp - 0x2) + 0x15ac) = (v15_ef14 < 0x2ab3a0f5 ? 1 : 0);  /* 0x100b0ef20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x14e0)) + (v15_ef14 < 0x2ab3a0f5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0ef30 */
    id r_ef40 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x28), 0);  /* 0x100b0ef40 */
    uint64_t t_ef48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ef40);  /* 0x100b0ef48 */
    *(uint64_t *)((sp - 0x2) + 0x20) = t_ef48;  /* 0x100b0ef4c */
    uint64_t v10_ef9c = (0xdd1276e9 & ~ 0x22144103 - 0xdd1276e9 + 0xff0637ea) & 0x50200111 ^ 0xcda6189d + (0xdd1276e9 & ~ 0x22144103 - 0xdd1276e9 + 0xff0637ea) & 0x50200111 & 0xc0ffc0ff;  /* 0x100b0ef9c */
    *(uint64_t *)((sp - 0x2) + 0x159c) = (v10_ef9c < 0x670f5c08 ? 1 : 0);  /* 0x100b0efb0 */
    /* 0x100b0efdc: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x158c) = ((0x2d99e7fa & ~ 0x81e4514) | (0x81e4514 & ~ 0x2d99e7fa) == 0xcf0b01a5 ? 1 : 0);  /* 0x100b0effc */
    uint64_t v14_f004 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x14c0)) + ((0x2d99e7fa & ~ 0x81e4514) | (0x81e4514 & ~ 0x2d99e7fa) == 0xcf0b01a5 ? 1 : 0));  /* 0x100b0f004 */
    goto *(v14_f004);  /* unresolved indirect jump */  /* 0x100b0f00c */
    *(uint64_t *)((sp - 0x2) + 0x155c) = 0x1;  /* 0x100b0f034 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1490)) + 0x8));  /* unresolved indirect jump */  /* 0x100b0f044 */
    uint64_t v11_f078 = (0xca766e93 & ~ (0xbba61a0d & ~ 0x47dd821a) | (0x47dd821a & ~ 0xbba61a0d)) | (0xbba61a0d & ~ 0x47dd821a) | (0x47dd821a & ~ 0xbba61a0d) & ~ 0xca766e93;  /* 0x100b0f078 */
    uint64_t v11_f088 = (v11_f078 ^ (0xca766e93 & ~ 0x6f752e82) | (0x6f752e82 & ~ 0xca766e93)) | ~ (0xbba61a0d & ~ 0x47dd821a) | (0x47dd821a & ~ 0xbba61a0d) | ~ 0x6f752e82;  /* 0x100b0f088 */
    *(uint64_t *)((sp - 0x2) + 0x154c) = ((v11_f088 + 0xb5e3d86f) & ~ 0x315de63e - (0x315de63e & ~ (v11_f088 + 0xb5e3d86f)) > 0xc8b67bf3 ? 1 : 0);  /* 0x100b0f0b4 */
    uint64_t v11_f0bc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1480)) + ((v11_f088 + 0xb5e3d86f) & ~ 0x315de63e - (0x315de63e & ~ (v11_f088 + 0xb5e3d86f)) > 0xc8b67bf3 ? 1 : 0));  /* 0x100b0f0bc */
    goto *(v11_f0bc);  /* unresolved indirect jump */  /* 0x100b0f0c4 */
    id r_f0d4 = [0x4008000000000213 numberWithInt:0x2];  /* 0x100b0f0d4 */
    uint64_t t_f0dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f0d4);  /* 0x100b0f0dc */
    *(uint64_t *)((sp - 0x2) + 0x18) = t_f0dc;  /* 0x100b0f0e0 */
    uint64_t v10_f128 = (0x796cba5e & ~ 0xe4aac9ab - 0x117332e53) + 0xbe4d3722 & ~ 0x29a11b17 * (0x29a11b17 & ~ (0x796cba5e & ~ 0xe4aac9ab - 0x117332e53) + 0xbe4d3722);  /* 0x100b0f128 */
    uint64_t v9_f134 = (0x796cba5e & ~ 0xe4aac9ab - 0x117332e53) + 0xbe4d3722 | 0x29a11b17 madd (0x796cba5e & ~ 0xe4aac9ab - 0x117332e53) + 0xbe4d3722 & 0x29a11b17;  /* 0x100b0f134 */
    *(uint64_t *)((sp - 0x2) + 0x153c) = ((v9_f134 | 0x672aa060) madd (v9_f134 & 0x672aa060) > 0xc96d72d9 ? 1 : 0);  /* 0x100b0f16c */
    *(uint64_t *)((sp - 0x2) + 0x152c) = 0x0;  /* 0x100b0f1c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1460)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0f1d0 */
    /* 0x100b0f208: umull x10, w10, w11 */
    uint64_t v10_f23c = ((0x1a46d522 / 0x228b2a8e) >> 0x3e ^ 0xdd2dc29f & ~ (0x1a46d522 / 0x228b2a8e) >> 0x3e ^ 0xdd2dc29f ^ 0x248e3fbe < 0x7af3382d ? 1 : 0);  /* 0x100b0f23c */
    *(uint64_t *)((sp - 0x2) + 0x14fc) = v10_f23c;  /* 0x100b0f240 */
    *(uint64_t *)((sp - 0x2) + 0x14ec) = ((0x13838d97 | ~ (0x88252c91 | ~ 0xffffffffa17a86c5 + 0xffffffffa17a86c5) + 0x1 & ~ 0x6341aa1a) < 0xada260bf ? 1 : 0);  /* 0x100b0f288 */
    uint64_t v14_f290 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1420)) + ((0x13838d97 | ~ (0x88252c91 | ~ 0xffffffffa17a86c5 + 0xffffffffa17a86c5) + 0x1 & ~ 0x6341aa1a) < 0xada260bf ? 1 : 0));  /* 0x100b0f290 */
    goto *(v14_f290);  /* unresolved indirect jump */  /* 0x100b0f298 */
    id r_f2a4 = objc_msgSend(t_f0dc, 0x0);  /* 0x100b0f2a4 */
    /* 0x100b0f2d0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x14dc) = 0x1;  /* 0x100b0f2fc */
    *(uint64_t *)((sp - 0x2) + 0x14cc) = 0x1;  /* 0x100b0f304 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1400)) + 0x8));  /* unresolved indirect jump */  /* 0x100b0f314 */
    *(uint64_t *)((sp - 0x2) + 0x14bc) = r_f2a4;  /* 0x100b0f318 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x13f0)) + r_f2a4));  /* unresolved indirect jump */  /* 0x100b0f328 */
    /* 0x100b0f38c: umull x8, w8, w9 */
    uint64_t v8_f3ac = ((0xa22b94ce & ~ 0xb6e29738786858a9) | (0xb6e29738786858a9 & ~ 0xa22b94ce) ^ 0x472b7de2 >> 0x3f - 0x4b4f0c77 < 0x450ab08 ? 1 : 0);  /* 0x100b0f3ac */
    *(uint64_t *)((sp - 0x2) + 0x14ac) = v8_f3ac;  /* 0x100b0f3b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x13e0)) + v8_f3ac));  /* unresolved indirect jump */  /* 0x100b0f3c4 */
    _objc_release(t_e8d0);  /* 0x100b0f3cc */
    /* 0x100b0f3ec: umull x8, w8, w9 */
    uint64_t v26_f414 = ((0xc966cab9 / 0xbfc7c3e3) >> 0x3b & ~ 0x84d99ce << 0x1 - (0xc966cab9 / 0xbfc7c3e3) >> 0x3b ^ 0x84d99ce | 0x7615256d == 0x32880cb6 ? 1 : 0);  /* 0x100b0f414 */
    _objc_release(t_e8d0);  /* 0x100b0f41c */
    *(uint64_t *)((sp - 0x2) + 0x149c) = v26_f414;  /* 0x100b0f420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x13d0)) + v26_f414));  /* unresolved indirect jump */  /* 0x100b0f430 */
    *(uint64_t *)((sp - 0x2) + 0x147c) = 0;  /* 0x100b0f444 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0xd0 + 0x13b0)));  /* unresolved indirect jump */  /* 0x100b0f458 */
    uint64_t t_f470 = sub_100a136f4(0x1018e4698, 0x81, *(uint64_t *)((sp - 0x2) + 0x18), 0x0, 0x0, 0x0);  /* 0x100b0f470 */
    uint64_t t_f478 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f470);  /* 0x100b0f478 */
    *(uint64_t *)((sp - 0x2) + 0x10) = t_f478;  /* 0x100b0f47c */
    *(uint64_t *)((sp - 0x2) + 0x142c) = ((0xfffcd773 & ~ 0xacbcf260 - 0x1533cfc86) ^ 0x2dc2050f + 0x9b64c2d8 > 0xf9b362d4 ? 1 : 0);  /* 0x100b0f4e4 */
    /* 0x100b0f514: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x141c) = ((0x72a5ed1e / 0xd696e4a1) >> 0x3c - 0x1dc75026 + 0x6aab3323 > 0x7794f1dd ? 1 : 0);  /* 0x100b0f52c */
    uint64_t v14_f534 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1350)) + ((0x72a5ed1e / 0xd696e4a1) >> 0x3c - 0x1dc75026 + 0x6aab3323 > 0x7794f1dd ? 1 : 0));  /* 0x100b0f534 */
    goto *(v14_f534);  /* unresolved indirect jump */  /* 0x100b0f53c */
    id r_f54c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x28), 0x9523c4f6);  /* 0x100b0f54c */
    uint64_t t_f554 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f54c);  /* 0x100b0f554 */
    /* 0x100b0f5a8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x13fc) = ((0x1b120022 & ~ 0x7e7ef9ad) - (0x7e7ef9ad & ~ 0x1b120022) >> 0x38 != 0x8273eb7c ? 1 : 0);  /* 0x100b0f5c0 */
    /* 0x100b0f610: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x13ec) = 0x0;  /* 0x100b0f620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1320)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0f630 */
    /* 0x100b0f68c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x13cc) = ((0xa018010 | (0x1a47e9a4ab184d0 & ~ 0x8f03d811)) >> 0x3e > 0x8c45f817 ? 1 : 0);  /* 0x100b0f6a4 */
    uint64_t v8_f6ac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1300)) + ((0xa018010 | (0x1a47e9a4ab184d0 & ~ 0x8f03d811)) >> 0x3e > 0x8c45f817 ? 1 : 0));  /* 0x100b0f6ac */
    goto *(v8_f6ac);  /* unresolved indirect jump */  /* 0x100b0f6b4 */
    *(uint64_t *)((sp - 0x2) + 0x13bc) = ((0xdb12180b / 0x97c30bd2) | 0x5e70c7a9 == 0x82039cda ? 1 : 0);  /* 0x100b0f6e8 */
    uint64_t v8_f6f0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x12f0)) + ((0xdb12180b / 0x97c30bd2) | 0x5e70c7a9 == 0x82039cda ? 1 : 0));  /* 0x100b0f6f0 */
    goto *(v8_f6f0);  /* unresolved indirect jump */  /* 0x100b0f6f8 */
    uint64_t t_f70c = sub_100a136f4(0x1018eb942, 0x91, *(uint64_t *)((sp - 0x2) + 0x10), 0x0, 0x0, 0x0);  /* 0x100b0f70c */
    uint64_t t_f714 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f70c);  /* 0x100b0f714 */
    uint64_t v8_f77c = ((0xbd14048f & ~ 0x72f2bf5f) << 0x1 - 0xcfe6bbd0 | 0xc382697d + 0x42c4d3b2 - 0x2dc993ad - 0x42c4d3b2 > 0x5b4d8c93 ? 1 : 0);  /* 0x100b0f77c */
    *(uint64_t *)((sp - 0x2) + 0x139c) = v8_f77c;  /* 0x100b0f780 */
    *(uint64_t *)((sp - 0x2) + 0x138c) = 0x0;  /* 0x100b0f7cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x12c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0f7dc */
    /* 0x100b0f820: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x136c) = ((0x7ca03e44 / 0xb58f7529) madd 0x272e8c79 >> 0x38 < 0x2285212 ? 1 : 0);  /* 0x100b0f838 */
    *(uint64_t *)((sp - 0x2) + 0x135c) = ((0xd6e42327 & ~ 0x51b700e3) + 0x75c47b59 > 0x9ea675ef ? 1 : 0);  /* 0x100b0f884 */
    uint64_t v14_f88c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1290)) + ((0xd6e42327 & ~ 0x51b700e3) + 0x75c47b59 > 0x9ea675ef ? 1 : 0));  /* 0x100b0f88c */
    goto *(v14_f88c);  /* unresolved indirect jump */  /* 0x100b0f894 */
    id r_f8a4 = objc_msgSend(t_f554, 0x0);  /* 0x100b0f8a4 */
    *(uint64_t *)((sp - 0x2) + 0x134c) = 0;  /* 0x100b0f8b4 */
    /* 0x100b0f8e8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x133c) = ((0x527a287 & ~ 0x16aa1a51) << 0x1 - 0x138db8d6 > 0x997194fc ? 1 : 0);  /* 0x100b0f90c */
    uint64_t v14_f914 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1270)) + ((0x527a287 & ~ 0x16aa1a51) << 0x1 - 0x138db8d6 > 0x997194fc ? 1 : 0));  /* 0x100b0f914 */
    goto *(v14_f914);  /* unresolved indirect jump */  /* 0x100b0f91c */
    *(uint64_t *)((sp - 0x2) + 0x132c) = r_f8a4;  /* 0x100b0f920 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1260)) + r_f8a4));  /* unresolved indirect jump */  /* 0x100b0f930 */
    *(uint64_t *)((sp - 0x2) + 0xa6c) = 0x1;  /* 0x100b0f940 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x9a0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b0f958 */
    *(uint64_t *)((sp - 0x2) + 0x130c) = ((0xa21ffece / 0x50fac31d) madd 0x68442079 == 0xf669eec9 ? 1 : 0);  /* 0x100b0f9a8 */
    /* 0x100b0f9e4: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x12fc) = ((0xb461b169 & ~ 0x79664cf0 - 0x18169af02) + 0xc7594843 >> 0x3e | ~ 0x3200d7ed < 0x569d1e30 ? 1 : 0);  /* 0x100b0f9fc */
    uint64_t v15_fa04 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1230)) + ((0xb461b169 & ~ 0x79664cf0 - 0x18169af02) + 0xc7594843 >> 0x3e | ~ 0x3200d7ed < 0x569d1e30 ? 1 : 0));  /* 0x100b0fa04 */
    goto *(v15_fa04);  /* unresolved indirect jump */  /* 0x100b0fa0c */
    uint64_t t_fa20 = sub_100a136f4(0x1018e4719, 0x81, t_f714, 0x0, 0x0, 0x0);  /* 0x100b0fa20 */
    uint64_t t_fa28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fa20);  /* 0x100b0fa28 */
    *(uint64_t *)((sp - 0x2) + 0x8) = t_fa28;  /* 0x100b0fa2c */
    *(uint64_t *)((sp - 0x2) + 0x12ec) = 0x1;  /* 0x100b0fa80 */
    *(uint64_t *)((sp - 0x2) + 0x12dc) = 0x0;  /* 0x100b0fac4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1210)) + 0x0));  /* unresolved indirect jump */  /* 0x100b0fad4 */
    *(uint64_t *)((sp - 0x2) + 0x12bc) = 0x0;  /* 0x100b0fb38 */
    /* 0x100b0fb78: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x12ac) = 0x1;  /* 0x100b0fb88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x11e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0fb98 */
    id r_fba8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x28), 0xf5c2d7a3);  /* 0x100b0fba8 */
    uint64_t t_fbb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fba8);  /* 0x100b0fbb0 */
    uint64_t v8_fbfc = (0x12ad095 & ~ 0xccb62aa3) | (0xccb62aa3 & ~ 0x12ad095) ^ (0x12ad095 & ~ 0xd01c98b7) | (0xd01c98b7 & ~ 0x12ad095) | 0x5f5b7318;  /* 0x100b0fbfc */
    *(uint64_t *)((sp - 0x2) + 0x127c) = ((v8_fbfc + 0xc0faee3c) & 0xe088a433 < 0x922a7bd8 ? 1 : 0);  /* 0x100b0fc28 */
    *(uint64_t *)((sp - 0x2) + 0x126c) = ((0x41c9e6eb | ~ 0x275b2084 + 0x275b2084) + 0x1 | 0x6c69a61a ^ 0x3fd82822 + 0x6c1b8571 < 0xaafde6ac ? 1 : 0);  /* 0x100b0fc7c */
    uint64_t v14_fc84 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x11a0)) + ((0x41c9e6eb | ~ 0x275b2084 + 0x275b2084) + 0x1 | 0x6c69a61a ^ 0x3fd82822 + 0x6c1b8571 < 0xaafde6ac ? 1 : 0));  /* 0x100b0fc84 */
    goto *(v14_fc84);  /* unresolved indirect jump */  /* 0x100b0fc8c */
    id r_fc94 = objc_msgSend(0x400800000000021e, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100b0fc94 */
    /* 0x100b0fd10: umull x14, w13, w14 */
    *(uint64_t *)((sp - 0x2) + 0x125c) = 0x0;  /* 0x100b0fd30 */
    *(uint64_t *)((sp - 0x2) + 0x124c) = ((0x7aceadff1431e & ~ 0x6fbd321f) > 0x32e29515 ? 1 : 0);  /* 0x100b0fd8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1180)) + ((0x7aceadff1431e & ~ 0x6fbd321f) > 0x32e29515 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0fd9c */
    id r_fda8 = objc_msgSend(t_fbb0, *(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100b0fda8 */
    *(uint64_t *)((sp - 0x2) + 0x40) = r_fda8;  /* 0x100b0fdac */
    _objc_release(t_fbb0);  /* 0x100b0fdb4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100b0fdbc */
    _objc_release(t_f714);  /* 0x100b0fdc4 */
    *(uint64_t *)((sp - 0x2) + 0x122c) = ((0xfb8e65fd / 0x365df5f7) * 0x7910581c | 0xdefcffd7 > 0xc9dc016f ? 1 : 0);  /* 0x100b0fe0c */
    uint64_t v8_fe14 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1160)) + ((0xfb8e65fd / 0x365df5f7) * 0x7910581c | 0xdefcffd7 > 0xc9dc016f ? 1 : 0));  /* 0x100b0fe14 */
    goto *(v8_fe14);  /* unresolved indirect jump */  /* 0x100b0fe1c */
    _objc_release(0xeb149bff);  /* 0x100b0fe28 */
    *(uint64_t *)((sp - 0x2) + 0xfcc) = ((0x92356f81 / 0x3f75a0c9) | 0xb627cae2 madd (0x92356f81 / 0x3f75a0c9) & 0xb627cae2 & 0x901002c > 0x5abeccd0 ? 1 : 0);  /* 0x100b0fe8c */
    uint64_t v14_fed8 = ((0x63de8d69 / 0x5313de2b) | 0xf4b9baa9 madd (0x63de8d69 / 0x5313de2b) & 0xf4b9baa9 + 0xed74cfc4 & 0xf658037c < 0x1011dc86 ? 1 : 0);  /* 0x100b0fed8 */
    *(uint64_t *)((sp - 0x2) + 0xfbc) = v14_fed8;  /* 0x100b0fedc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xef0)) + v14_fed8));  /* unresolved indirect jump */  /* 0x100b0feec */
L_100b0fef0:;
    uint64_t v10_ff28 = (0xd3bed807 | ~ 0x22e70886 + 0x22e70886) madd 0x15638f7b | ~ 0x6be1cf01 * (0xd3bed807 | ~ 0x22e70886 + 0x22e70886) madd 0x15638f7b & ~ 0x6be1cf01;  /* 0x100b0ff28 */
    uint64_t v8_ff34 = (0xd3bed807 | ~ 0x22e70886 + 0x22e70886) madd 0x15638f7b | 0x6be1cf01 madd (0xd3bed807 | ~ 0x22e70886 + 0x22e70886) madd 0x15638f7b & 0x6be1cf01;  /* 0x100b0ff34 */
    *(uint64_t *)((sp - 0x2) + 0xf9c) = ((v8_ff34 * 0x88428995) != 0x5894d539 ? 1 : 0);  /* 0x100b0ff54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xed0)) + ((v8_ff34 * 0x88428995) != 0x5894d539 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b0ff64 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100b0ff6c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100b0ffbc */
    *(uint64_t *)((sp - 0x2) + 0xf8c) = 0x1;  /* 0x100b0ffc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xec0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b0ffd0 */
L_100b0ffd4:;
    _objc_release(t_f714);  /* 0x100b0ffd8 */
    *(uint64_t *)((sp - 0x2) + 0xf5c) = 0x1;  /* 0x100b10024 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe90)) + 0x1));  /* unresolved indirect jump */  /* 0x100b10034 */
    *(uint64_t *)((sp - 0x2) + 0x105c) = 0x1;  /* 0x100b10044 */
    /* 0x100b1007c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x104c) = 0x0;  /* 0x100b10090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xf80)) + 0x0));  /* unresolved indirect jump */  /* 0x100b100a0 */
    *(uint64_t *)((sp - 0x2) + 0xf5c) = 0x1;  /* 0x100b100ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe90)) + 0x1));  /* unresolved indirect jump */  /* 0x100b100fc */
    /* 0x100b1012c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x109c) = ((0x6e8827c4 & ~ 0x0) | 0x0 < 0x1c8c5054 ? 1 : 0);  /* 0x100b10158 */
    uint64_t v14_19c = (0xcdd430ca & ~ (0xcbabe2b7 & ~ 0xffa7b15a) | (0xffa7b15a & ~ 0xcbabe2b7) * 0x918dcae3) | (0xcbabe2b7 & ~ 0xffa7b15a) | (0xffa7b15a & ~ 0xcbabe2b7) * 0x918dcae3 & ~ 0xcdd430ca;  /* 0x100b1019c */
    /* 0x100b101a0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x108c) = ((v14_19c >> 0x3f) < 0xe8b8b808 ? 1 : 0);  /* 0x100b101b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xfc0)) + ((v14_19c >> 0x3f) < 0xe8b8b808 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b101c0 */
    *(uint64_t *)((sp - 0x2) + 0x111c) = ((0x43bc9d21 / 0x1679a66b) * 0xa04ced4c != 0x326bbdd5 ? 1 : 0);  /* 0x100b10208 */
    /* 0x100b10230: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x110c) = ((0x37b13f77 | ~ (0x0 | ~ 0x31d1f736)) madd (0x37b13f77 & ~ (0x0 | ~ 0x31d1f736)) > 0x33a71fac ? 1 : 0);  /* 0x100b10268 */
    uint64_t v14_270 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1040)) + ((0x37b13f77 | ~ (0x0 | ~ 0x31d1f736)) madd (0x37b13f77 & ~ (0x0 | ~ 0x31d1f736)) > 0x33a71fac ? 1 : 0));  /* 0x100b10270 */
    goto *(v14_270);  /* unresolved indirect jump */  /* 0x100b10278 */
    goto L_100b14160;  /* 0x100b10280 */
L_100b10284:;
    uint64_t v9_2e0 = (0xf5bf20c5 | ~ 0x945e9da4) + 0xa1300da9 + (0xf5bf20c5 | ~ 0x945e9da4) + 0xa1300da9 ^ 0xe8cfca13 - (0xf5bf20c5 | ~ 0x945e9da4) + 0xa1300da9 & ~ 0xe8cfca13;  /* 0x100b102e0 */
    *(uint64_t *)((sp - 0x2) + 0x10dc) = (v9_2e0 != 0xd111d675 ? 1 : 0);  /* 0x100b102f4 */
    uint64_t v14_340 = ((0xc74b91cd | ~ (0x10aaf362 / 0x4e2e4505) & ~ 0xde3135ea | ~ (0x10aaf362 / 0x4e2e4505) | 0xde3135ea) & 0xef6f9bcd < 0xd2d2d08a ? 1 : 0);  /* 0x100b10340 */
    *(uint64_t *)((sp - 0x2) + 0x10cc) = v14_340;  /* 0x100b10344 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1000)) + v14_340));  /* unresolved indirect jump */  /* 0x100b10354 */
    uint64_t v10_3b4 = (0x7fc14775358c908d & ~ 0x405779ca) << 0x1 - 0x7fc1477575dbe947 | ~ 0xf90944ab & (0xf90944ab | ~ (0x7fc14775358c908d & ~ 0x405779ca) << 0x1 - 0x7fc1477575dbe947);  /* 0x100b103b4 */
    *(uint64_t *)((sp - 0x2) + 0x117c) = (v10_3b4 >= 0xddf377da ? 1 : 0);  /* 0x100b103c8 */
    uint64_t v14_40c = (0x170fba8d & ~ 0xb103ffc - 0x170fba8d + 0x1c1f8571) * 0x839feaa2 ^ 0x78527b7 + (0x170fba8d & ~ 0xb103ffc - 0x170fba8d + 0x1c1f8571) * 0x839feaa2 & 0x78527b7;  /* 0x100b1040c */
    *(uint64_t *)((sp - 0x2) + 0x116c) = (v14_40c < 0xbe01c2e8 ? 1 : 0);  /* 0x100b10418 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x10a0)) + (v14_40c < 0xbe01c2e8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b10428 */
    uint64_t v10_470 = ((0x170fba8d & ~ (0x8284e908 & ~ 0xacf750f1) | ~ 0x78527b7 & (0x8284e908 & ~ 0xacf750f1) | 0x78527b7) + 0xd9e30ffd < 0x6f7faf5c ? 1 : 0);  /* 0x100b10470 */
    *(uint64_t *)((sp - 0x2) + 0xdec) = v10_470;  /* 0x100b10474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xd20)) + v10_470));  /* unresolved indirect jump */  /* 0x100b10484 */
    [t_f554 timeIntervalSinceNow:r_fc94];  /* 0x100b10494 */
    /* 0x100b10498: fmov d8, d0 */
    *(uint64_t *)((sp - 0x2) + 0xdcc) = 0x0;  /* 0x100b10508 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xd00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b1051c */
    _objc_release(t_f554);  /* 0x100b10524 */
    _objc_release(0x1bcb2f3b);  /* 0x100b1052c */
    uint64_t v8_580 = (0xb909c006 | ~ 0xffffffffe0ea20c3 + 0xffffffffe0ea20c3) + 0x1 & ~ 0xed848189 << 0x1 - (0xb909c006 | ~ 0xffffffffe0ea20c3 + 0xffffffffe0ea20c3) + 0x1 ^ 0xed848189;  /* 0x100b10580 */
    _objc_release(t_f554);  /* 0x100b10598 */
    _objc_release(0x1bcb2f3b);  /* 0x100b105a0 */
    *(uint64_t *)((sp - 0x2) + 0xdbc) = (v8_580 > 0x44829c85 ? 1 : 0);  /* 0x100b105a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xcf0)) + (v8_580 > 0x44829c85 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b105b4 */
    *(uint64_t *)((sp - 0x2) + 0xd9c) = 0x0;  /* 0x100b10608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xcd0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b10618 */
    *(uint64_t *)((sp - 0x2) + 0xd8c) = 0x1;  /* 0x100b10620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xcc0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b10630 */
    /* 0x100b10638: fmov d0, #30.00000000 */
    /* 0x100b1063c: fcmp d8, d0 */
    /* 0x100b1064c: fcmp d8, d0 */
    *(uint64_t *)((sp - 0x2) + 0xd6c) = 0x0 csinc 0;  /* 0x100b10654 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xca0)) + 0x0 csinc 0));  /* unresolved indirect jump */  /* 0x100b10664 */
    /* 0x100b106a0: umull x12, w12, w13 */
    uint64_t v12_6d4 = ((0xfca4ed7c / 0x344e6d6c) >> 0x0 | 0x8bf20000 ^ 0xd5f60000 + (0xfca4ed7c / 0x344e6d6c) >> 0x0 | 0x8bf20000 & 0xd5f60000 < 0x57330000 ? 1 : 0);  /* 0x100b106d4 */
    *(uint64_t *)((sp - 0x2) + 0xc6c) = v12_6d4;  /* 0x100b106d8 */
    uint64_t v16_718 = (0x59860000 & ~ 0x60eb20e8) | (0x60eb20e8 & ~ 0x59860000) ^ (0x59860000 & ~ 0x881ce56) | (0x881ce56 & ~ 0x59860000) - 0xd8670000;  /* 0x100b10718 */
    *(uint64_t *)((sp - 0x2) + 0xc5c) = ((v16_718 & 0x418e0000) & ~ 0x65bc0000 | ~ (v16_718 & 0x418e0000) | 0x65bc0000 > 0xe59a0000 ? 1 : 0);  /* 0x100b10738 */
    uint64_t v0_740 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xb90)) + ((v16_718 & 0x418e0000) & ~ 0x65bc0000 | ~ (v16_718 & 0x418e0000) | 0x65bc0000 > 0xe59a0000 ? 1 : 0));  /* 0x100b10740 */
    goto *(v0_740);  /* unresolved indirect jump */  /* 0x100b10748 */
    uint64_t t_75c = sub_100a136f4(0x1018dd000, 0x0, r_fc94, 0x0, 0x0, 0x0);  /* 0x100b1075c */
    uint64_t t_764 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_75c);  /* 0x100b10764 */
    *(uint64_t *)((sp - 0x2) + 0xc3c) = ((0xa5ade792 / 0x34bf9b03) ^ 0x2300000 & 0x46300000 == 0x52a50000 ? 1 : 0);  /* 0x100b107b4 */
    *(uint64_t *)((sp - 0x2) + 0xc2c) = 0x0;  /* 0x100b1080c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xb60)) + 0x0));  /* unresolved indirect jump */  /* 0x100b1081c */
    id r_82c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x28), 0);  /* 0x100b1082c */
    uint64_t t_834 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_82c);  /* 0x100b10834 */
    *(uint64_t *)((sp - 0x2) + 0x38) = t_834;  /* 0x100b10838 */
    /* 0x100b10880: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0xc1c) = ((0x68470000 & ~ (0x6adb3b32 | ~ 0x9b75b241)) >> 0x0 ^ 0x8b7e0000 > 0x34ae0000 ? 1 : 0);  /* 0x100b108a4 */
    *(uint64_t *)((sp - 0x2) + 0xc0c) = ((0xe9660000 | ~ 0x66f309e7 + 0x66f309e7) + 0x0 < 0x1900000 ? 1 : 0);  /* 0x100b108e8 */
    uint64_t v14_8f0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xb40)) + ((0xe9660000 | ~ 0x66f309e7 + 0x66f309e7) + 0x0 < 0x1900000 ? 1 : 0));  /* 0x100b108f0 */
    goto *(v14_8f0);  /* unresolved indirect jump */  /* 0x100b108f8 */
    uint64_t v10_938 = (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)) & ~ 0x80630000 * (0x80630000 & ~ (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)));  /* 0x100b10938 */
    uint64_t v10_954 = (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)) | 0x80630000 madd (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)) & 0x80630000 | ~ 0xec720000;  /* 0x100b10954 */
    uint64_t v8_958 = (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)) | 0x80630000 madd (0x246c4a18 & ~ (0x366c7eba & ~ 0xe56e4b5d)) & 0x80630000 & ~ 0xec720000;  /* 0x100b10958 */
    uint64_t v8_990 = (v8_958 | ~ v10_954) & 0x9f130000 | (v8_958 | ~ v10_954) & ~ 0x9f130000 ^ 0x5a0000 | ~ (v8_958 | ~ v10_954) | ~ 0x9f490000;  /* 0x100b10990 */
    *(uint64_t *)((sp - 0x2) + 0xbec) = (v8_990 != 0x2a1f0000 ? 1 : 0);  /* 0x100b109a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xb20)) + (v8_990 != 0x2a1f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b109b4 */
    _objc_release(t_764);  /* 0x100b109bc */
    /* 0x100b109ec: umull x8, w8, w9 */
    uint64_t v9_9fc = (0x40738325 / 0x9170624a) & 0xc2750000 >> 0x0 >> 0x0 & ~ 0xc8f60000 * (0xc8f60000 & ~ (0x40738325 / 0x9170624a) & 0xc2750000 >> 0x0 >> 0x0);  /* 0x100b109fc */
    uint64_t v8_a08 = (0x40738325 / 0x9170624a) & 0xc2750000 >> 0x0 >> 0x0 | 0xc8f60000 madd (0x40738325 / 0x9170624a) & 0xc2750000 >> 0x0 >> 0x0 & 0xc8f60000;  /* 0x100b10a08 */
    _objc_release(t_764);  /* 0x100b10a20 */
    *(uint64_t *)((sp - 0x2) + 0xbdc) = (v8_a08 < 0xb4bc0000 ? 1 : 0);  /* 0x100b10a24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xb10)) + (v8_a08 < 0xb4bc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b10a34 */
    uint64_t t_a3c = sub_100c2b9d4(*(uint64_t *)((sp - 0x2) + 0x38), 0, t_764, 0x0, 0x0, 0x0);  /* 0x100b10a3c */
    *(uint64_t *)((sp - 0x2) + 0xbbc) = 0x0;  /* 0x100b10a44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xaf0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b10a58 */
    *(uint64_t *)((sp - 0x2) + 0xbac) = 0;  /* 0x100b10a64 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0xd0 + 0xae0)));  /* unresolved indirect jump */  /* 0x100b10a74 */
    uint64_t v8_acc = (0x44090000 | ~ (0x1cd09a265 | ~ 0x64890000)) + 0x4f5c0000 + (0x6b6e0000 | ~ (0x44090000 | ~ (0x1cd09a265 | ~ 0x64890000)) + 0x4f5c0000);  /* 0x100b10acc */
    *(uint64_t *)((sp - 0x2) + 0xb8c) = ((v8_acc + 0x0) > 0xcc0d0000 ? 1 : 0);  /* 0x100b10ae4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xac0)) + ((v8_acc + 0x0) > 0xcc0d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b10af4 */
    /* 0x100b10b6c: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xacc) = 0x0;  /* 0x100b10b8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xa00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b10b9c */
    goto L_100b10c2c;  /* 0x100b10ba8 */
L_100b10bac:;
    goto L_100b11e3c;  /* 0x100b10bac */
L_100b10bb0:;
    *(uint64_t *)((sp - 0x2) + 0xd0c) = 0x0;  /* 0x100b10c18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xc40)) + 0x0));  /* unresolved indirect jump */  /* 0x100b10c28 */
L_100b10c2c:;
    _objc_release(0x17c10000);  /* 0x100b10c2c */
L_100b10c30:;
    /* 0x100b10c68: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x9bc) = ((0x80405949 | ~ (0x8cce594b | ~ 0xe2505d59)) >> 0x0 & ~ 0xb4eb0000 + 0x77610000 > 0x5c9c0000 ? 1 : 0);  /* 0x100b10ca0 */
    uint64_t v8_ca8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x8f0)) + ((0x80405949 | ~ (0x8cce594b | ~ 0xe2505d59)) >> 0x0 & ~ 0xb4eb0000 + 0x77610000 > 0x5c9c0000 ? 1 : 0));  /* 0x100b10ca8 */
    goto *(v8_ca8);  /* unresolved indirect jump */  /* 0x100b10cb0 */
    *(uint64_t *)((sp - 0x2) + 0x11dc) = *(uint32_t *)((sp - 0x2) + 0x40);  /* 0x100b10cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1110)) + *(uint32_t *)((sp - 0x2) + 0x40)));  /* unresolved indirect jump */  /* 0x100b10ccc */
    uint64_t v9_d30 = ((0xdd328416 / 0x49ece88f) | 0x76600000 madd (0xdd328416 / 0x49ece88f) & 0x76600000 + 0x95a90000 ^ 0x4b1a0000 < 0xbf120000 ? 1 : 0);  /* 0x100b10d30 */
    *(uint64_t *)((sp - 0x2) + 0xe8c) = v9_d30;  /* 0x100b10d34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xdc0)) + v9_d30));  /* unresolved indirect jump */  /* 0x100b10d44 */
    uint64_t v8_dc0 = ((0x9fc3a5ca & ~ 0x613180e5) << 0x0 - 0xfef2252f | ~ 0x1c840000 + 0xcf770000 - 0xd2ec0000 - 0xcf770000 + 0xfede0000 < 0x77290000 ? 1 : 0);  /* 0x100b10dc0 */
    *(uint64_t *)((sp - 0x2) + 0xefc) = v8_dc0;  /* 0x100b10dc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe30)) + v8_dc0));  /* unresolved indirect jump */  /* 0x100b10dd4 */
    *(uint64_t *)((sp - 0x2) + 0x172c) = (0 == 0x0 ? 1 : 0);  /* 0x100b10de4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1660)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b10df4 */
    *(uint64_t *)((sp - 0x2) + 0x16fc) = 0x0;  /* 0x100b10e58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1630)) + 0x0));  /* unresolved indirect jump */  /* 0x100b10e70 */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x1;  /* 0x100b10ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1620)) + 0x1));  /* unresolved indirect jump */  /* 0x100b10eb4 */
    uint64_t t_eb8 = sub_10171d478(*(uint64_t *)(0x4fbf0000 + 0x698), 0, t_764, 0x0, 0x0, 0x0);  /* 0x100b10eb8 */
    uint64_t t_f08 = sub_10171d478(t_eb8, 0, t_764, 0x0, 0x0, 0x0);  /* 0x100b10f08 */
    *(uint64_t *)((sp - 0x2) + 0x19cc) = 0x1;  /* 0x100b10f0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1900)) + 0x1));  /* unresolved indirect jump */  /* 0x100b10f1c */
    *(uint64_t *)((sp - 0x2) + 0x19ac) = ((0x10320000 & ~ 0x506b0000) | (0x506b0000 & ~ 0x10320000) ^ 0x5c6c0000 < 0x13aa0000 ? 1 : 0);  /* 0x100b10f8c */
    uint64_t v15_fdc = (0x9a250000 & ~ 0x5010000) | (0x5010000 & ~ 0x9a250000) ^ (0x9a250000 & ~ 0xf3540000) | (0xf3540000 & ~ 0x9a250000) + 0x1f600000;  /* 0x100b10fdc */
    *(uint64_t *)((sp - 0x2) + 0x199c) = (v15_fdc > 0x354a0000 ? 1 : 0);  /* 0x100b10fe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x18d0)) + (v15_fdc > 0x354a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b10ff8 */
    /* 0x100b11028: umull x8, w8, w9 */
    /* 0x100b11044: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x8fc) = 0x1;  /* 0x100b1105c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x830)) + 0x1));  /* unresolved indirect jump */  /* 0x100b1106c */
    *(uint64_t *)(frame + 0x20) = ((0xe3ac0000 & ~ (0x2eb39b23 & ~ 0x22ac0000)) > 0x40f10000 ? 1 : 0);  /* 0x100b110d8 */
    uint64_t v9_10e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2250)) + ((0xe3ac0000 & ~ (0x2eb39b23 & ~ 0x22ac0000)) > 0x40f10000 ? 1 : 0));  /* 0x100b110e0 */
    goto *(v9_10e0);  /* unresolved indirect jump */  /* 0x100b110e8 */
    *(uint64_t *)(frame + 0x10) = ((0x7c65ae77 | ~ 0xc8158dfe) & ~ 0x48058c76 + 0x13d9f0000 & 0x2b8a0000 != 0x54d20000 ? 1 : 0);  /* 0x100b1113c */
    uint64_t v9_1144 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2240)) + ((0x7c65ae77 | ~ 0xc8158dfe) & ~ 0x48058c76 + 0x13d9f0000 & 0x2b8a0000 != 0x54d20000 ? 1 : 0));  /* 0x100b11144 */
    goto *(v9_1144);  /* unresolved indirect jump */  /* 0x100b1114c */
    id r_1168 = [x19 dataWithContentsOfFile:0xf3540000 & ~ 0x9a250000 options:0x0 error:0x0];  /* 0x100b11168 */
    uint64_t t_1170 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1168);  /* 0x100b11170 */
    _objc_release(0xf3540000 & ~ 0x9a250000);  /* 0x100b1117c */
    uint64_t v10_11e8 = (0xf7a70000 & ~ 0x904a6043) | (0x904a6043 & ~ 0xf7a70000) ^ (0xf7a70000 & ~ 0x8cb3ae67) | (0x8cb3ae67 & ~ 0xf7a70000) madd 0x5a1d0000;  /* 0x100b111e8 */
    *(uint64_t *)((sp - 0x2) + 0x22dc) = ((v10_11e8 + 0xb51f0000) > 0x7bbb0000 ? 1 : 0);  /* 0x100b11208 */
    /* 0x100b1123c: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x2) + 0x22cc) = ((0xc8090000 | ~ (0xdf09c30b | ~ 0xe80f0000)) - 0xd92e0000 + 0x1a65f0000 < 0x62420000 ? 1 : 0);  /* 0x100b11264 */
    uint64_t v15_126c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2200)) + ((0xc8090000 | ~ (0xdf09c30b | ~ 0xe80f0000)) - 0xd92e0000 + 0x1a65f0000 < 0x62420000 ? 1 : 0));  /* 0x100b1126c */
    goto *(v15_126c);  /* unresolved indirect jump */  /* 0x100b11274 */
    id r_1280 = objc_msgSend(t_1170, 0xf3540000 & ~ 0x9a250000);  /* 0x100b11280 */
    uint64_t v11_12e8 = (0x36f12625 / 0xd1ce90f4) + 0x5a060000 | 0xe9fb0000 madd (0x36f12625 / 0xd1ce90f4) + 0x5a060000 & 0xe9fb0000 + 0x47040000;  /* 0x100b112e8 */
    *(uint64_t *)((sp - 0x2) + 0x22bc) = (v11_12e8 < 0x72c30000 ? 1 : 0);  /* 0x100b112fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x21f0)) + (v11_12e8 < 0x72c30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b1130c */
    uint64_t v12_1348 = (0x3f724f86 & ~ 0xafe875a6) | ~ 0xbffa7fa6 - 0xf2a40000 + 0x3b70000 | ~ 0xf2060000 * (0x3f724f86 & ~ 0xafe875a6) | ~ 0xbffa7fa6 - 0xf2a40000 + 0x3b70000 & ~ 0xf2060000;  /* 0x100b11348 */
    uint64_t v11_1354 = (0x3f724f86 & ~ 0xafe875a6) | ~ 0xbffa7fa6 - 0xf2a40000 + 0x3b70000 | 0xf2060000 madd (0x3f724f86 & ~ 0xafe875a6) | ~ 0xbffa7fa6 - 0xf2a40000 + 0x3b70000 & 0xf2060000;  /* 0x100b11354 */
    *(uint64_t *)((sp - 0x2) + 0x22ac) = (v11_1354 > 0xe4380000 ? 1 : 0);  /* 0x100b11368 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x21e0)) + (v11_1354 > 0xe4380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11378 */
    *(uint64_t *)((sp - 0x2) + 0x228c) = 0x0;  /* 0x100b11404 */
    *(uint64_t *)((sp - 0x2) + 0x227c) = 0x1;  /* 0x100b11458 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x21b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b11468 */
    *(uint64_t *)((sp - 0x2) + 0x226c) = (r_1280 == 0x0 ? 1 : 0);  /* 0x100b11478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x21a0)) + (r_1280 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11488 */
    id r_1494 = objc_msgSend(t_1170, 0xf3540000 & ~ 0x9a250000);  /* 0x100b11494 */
    /* 0x100b114cc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x225c) = ((0xd7b7a4be | ~ 0xc28eb6c6 + 0x100ddb6c6) >> 0x0 | 0x7dfa0000 < 0xf0f0000 ? 1 : 0);  /* 0x100b114f0 */
    uint64_t v9_14f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2190)) + ((0xd7b7a4be | ~ 0xc28eb6c6 + 0x100ddb6c6) >> 0x0 | 0x7dfa0000 < 0xf0f0000 ? 1 : 0));  /* 0x100b114f8 */
    goto *(v9_14f8);  /* unresolved indirect jump */  /* 0x100b11500 */
    /* 0x100b11520: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x224c) = ((0x2bae3527 | ~ 0xb1980000) | 0x0 < 0x664d0000 ? 1 : 0);  /* 0x100b11544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2180)) + ((0x2bae3527 | ~ 0xb1980000) | 0x0 < 0x664d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11554 */
    *(uint64_t *)((sp - 0x2) + 0x222c) = 0x0;  /* 0x100b115c0 */
    uint64_t v15_1610 = (0x85d4066e4c887a & ~ 0x2df60000) - (0x2df60000 & ~ 0x85d4066e4c887a) + 0xa7b20000 + (0x1b6a0000 & ~ (0x85d4066e4c887a & ~ 0x2df60000) - (0x2df60000 & ~ 0x85d4066e4c887a) ^ 0x1b6a0000 - 0x1b6a0000);  /* 0x100b11610 */
    *(uint64_t *)((sp - 0x2) + 0x221c) = ((v15_1610 - 0xed3a0000) - 0xa7b20000 < 0x146a0000 ? 1 : 0);  /* 0x100b11624 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2150)) + ((v15_1610 - 0xed3a0000) - 0xa7b20000 < 0x146a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11634 */
    *(uint64_t *)((sp - 0x2) + 0x220c) = (r_1494 > 0x0 ? 1 : 0);  /* 0x100b11644 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2140)) + (r_1494 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11654 */
    uint64_t v11_16c0 = ((0x4c66651a / 0xf04ea11b) & 0x34d70000 + 0x3ef70000 - (0x4c66651a / 0xf04ea11b) & 0x34d70000 & 0x3ef70000 + 0x4cfb0000 < 0x784f0000 ? 1 : 0);  /* 0x100b116c0 */
    *(uint64_t *)((sp - 0x2) + 0x217c) = v11_16c0;  /* 0x100b116c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x20b0)) + v11_16c0));  /* unresolved indirect jump */  /* 0x100b116d4 */
    *(uint64_t *)((sp - 0x2) + 0x216c) = 0x1;  /* 0x100b11738 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x20a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b11748 */
    *(uint64_t *)((sp - 0x2) + 0x213c) = 0x0;  /* 0x100b11760 */
    /* 0x100b117a0: umull x14, w14, w11 */
    uint64_t v14_17b0 = ((0xbee1f7a / 0x707b035) & 0x5220000 + (0xbee1f7a / 0x707b035) | 0x5220000 >> 0x0 >> 0x0 | 0x7dbc0000 < 0x86cd0000 ? 1 : 0);  /* 0x100b117b0 */
    *(uint64_t *)((sp - 0x2) + 0x212c) = v14_17b0;  /* 0x100b117b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2060)) + v14_17b0));  /* unresolved indirect jump */  /* 0x100b117c4 */
    id r_17dc = objc_msgSend(0x400800000000021d, 0x17c10000);  /* 0x100b117dc */
    uint64_t t_17e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_17dc);  /* 0x100b117e4 */
    *(uint64_t *)((sp - 0x2) + 0x211c) = 0x0;  /* 0x100b1182c */
    *(uint64_t *)((sp - 0x2) + 0x210c) = 0x1;  /* 0x100b11878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2040)) + 0x1));  /* unresolved indirect jump */  /* 0x100b11888 */
    /* 0x100b118e4: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x2) + 0x20ec) = 0x0;  /* 0x100b118fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2020)) + 0x0));  /* unresolved indirect jump */  /* 0x100b1190c */
    /* 0x100b11940: umull x10, w10, w11 */
    uint64_t v10_1970 = ((0x97de77af / 0x36bb062a) >> 0x0 * 0x251f0000 & ~ (0x97de77af / 0x36bb062a) >> 0x0 * 0x251f0000 ^ 0xf67c0000 > 0x28c80000 ? 1 : 0);  /* 0x100b11970 */
    *(uint64_t *)((sp - 0x2) + 0x202c) = v10_1970;  /* 0x100b11974 */
    *(uint64_t *)((sp - 0x2) + 0x201c) = ((0x84ed1201 | ~ 0xcbe00000) == 0x58f90000 ? 1 : 0);  /* 0x100b119b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f50)) + ((0x84ed1201 | ~ 0xcbe00000) == 0x58f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b119c0 */
    *(uint64_t *)((sp - 0x2) + 0x21ec) = 0x0;  /* 0x100b11a40 */
    uint64_t v14_1a8c = (0x1a8f0da3 & ~ 0xfb107dc3) << 0x0 - 0x1a8f0da3 - 0xe19f7060 - 0xbd950000 & ~ 0xe660000 - (0x1a8f0da3 & ~ 0xfb107dc3) << 0x0 - 0x1a8f0da3 - 0xe19f7060 - 0xbd950000 - 0x0 & 0xe660000;  /* 0x100b11a8c */
    *(uint64_t *)((sp - 0x2) + 0x21dc) = ((v14_1a8c ^ 0x76700000) > 0xc0660000 ? 1 : 0);  /* 0x100b11a9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2110)) + ((v14_1a8c ^ 0x76700000) > 0xc0660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11ab0 */
    /* 0x100b11b14: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x21ac) = 0x1;  /* 0x100b11b2c */
    /* 0x100b11b58: eon w14, w14, w8 */
    uint64_t v14_1b5c = (0x5f4ff9a5 | ~ 0xffb4cbcf) & ~ (0x5f4ff9a5 & ~ 0xffb4cbcf) + (0xbcec0000 & ~ (0x5f4ff9a5 | ~ 0xffb4cbcf) & ~ (0x5f4ff9a5 & ~ 0xffb4cbcf));  /* 0x100b11b5c */
    uint64_t v15_1b78 = (v14_1b5c & 0x95ee0000) | ~ (v14_1b5c | 0x95ee0000) & ~ 0x82cc0000 * (0x82cc0000 & (v14_1b5c & 0x95ee0000) | ~ (v14_1b5c | 0x95ee0000));  /* 0x100b11b78 */
    uint64_t v14_1b84 = (0x82cc0000 | ~ (v14_1b5c & 0x95ee0000) | ~ (v14_1b5c | 0x95ee0000)) madd (0x82cc0000 & ~ (v14_1b5c & 0x95ee0000) | ~ (v14_1b5c | 0x95ee0000));  /* 0x100b11b84 */
    *(uint64_t *)((sp - 0x2) + 0x219c) = (v14_1b84 != 0xf0c00000 ? 1 : 0);  /* 0x100b11b90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x20d0)) + (v14_1b84 != 0xf0c00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11ba0 */
    /* 0x100b11bdc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xf2c) = 0x0;  /* 0x100b11c00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe60)) + 0x0));  /* unresolved indirect jump */  /* 0x100b11c10 */
    uint64_t t_1c24 = (uint64_t)_SecKeyVerifySignature(0x1, 0x0, t_1170);  /* 0x100b11c24 */
    uint64_t v13_1c88 = 0x9beb0000 & ~ (0x86830000 | ~ 0xb56c83f2 + 0xb56c83f2) + 0x0 + (0x75690000 | ~ (0x86830000 | ~ 0xb56c83f2 + 0xb56c83f2) + 0x0) + 0x0;  /* 0x100b11c88 */
    uint64_t v11_1c8c = (0x86830000 | ~ 0xb56c83f2 + 0xb56c83f2) + 0x0 + (0x75690000 | ~ (0x86830000 | ~ 0xb56c83f2 + 0xb56c83f2) + 0x0) + 0x0 & ~ 0x9beb0000;  /* 0x100b11c8c */
    *(uint64_t *)((sp - 0x2) + 0x179c) = ((v13_1c88 | v11_1c8c) ^ 0xe1d90000 < 0xbf9f0000 ? 1 : 0);  /* 0x100b11cb0 */
    uint64_t v15_1cfc = (0xf8600000 & ~ (0xfdf71aef & ~ 0x8cb71a6f) ^ 0xe5770000 + (0xfdf71aef & ~ 0x8cb71a6f) & 0xe5770000) | (0xfdf71aef & ~ 0x8cb71a6f) ^ 0xe5770000 + (0xfdf71aef & ~ 0x8cb71a6f) & 0xe5770000 & ~ 0xf8600000;  /* 0x100b11cfc */
    *(uint64_t *)((sp - 0x2) + 0x178c) = ((v15_1cfc ^ (0xf8600000 & ~ 0x72940000) | (0x72940000 & ~ 0xf8600000)) & 0x2ac20000 != 0xf6e70000 ? 1 : 0);  /* 0x100b11d14 */
    uint64_t v15_1d1c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x16c0)) + ((v15_1cfc ^ (0xf8600000 & ~ 0x72940000) | (0x72940000 & ~ 0xf8600000)) & 0x2ac20000 != 0xf6e70000 ? 1 : 0));  /* 0x100b11d1c */
    goto *(v15_1d1c);  /* unresolved indirect jump */  /* 0x100b11d24 */
    _CFRelease(0x1, 0x0, t_1170);  /* 0x100b11d2c */
    *(uint64_t *)((sp - 0x2) + 0x177c) = 0x0;  /* 0x100b11d78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x16b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b11d88 */
    *(uint64_t *)((sp - 0x2) + 0xb5c) = ((0x201bf5d1 / 0xcbab8e0) | 0x5f880000 + 0xa3e40000 ^ 0xcc580000 > 0x58830000 ? 1 : 0);  /* 0x100b11de0 */
    /* 0x100b11e14: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xb4c) = ((0x68810000 | ~ (0xb1b7ce76 & ~ 0x46cba161)) >> 0x0 | 0x12170000 == 0xd4f10000 ? 1 : 0);  /* 0x100b11e28 */
    uint64_t v14_1e30 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xa80)) + ((0x68810000 | ~ (0xb1b7ce76 & ~ 0x46cba161)) >> 0x0 | 0x12170000 == 0xd4f10000 ? 1 : 0));  /* 0x100b11e30 */
    goto *(v14_1e30);  /* unresolved indirect jump */  /* 0x100b11e38 */
L_100b11e3c:;
    goto L_100b10c30;  /* 0x100b11e40 */
L_100b11e44:;
    _objc_release(0xd7b0000);  /* 0x100b11e48 */
    _objc_release(0xd7b0000);  /* 0x100b11e94 */
    *(uint64_t *)((sp - 0x2) + 0xcfc) = ((0xe012029 | ~ 0xef776e3f) + 0x1e530000 & ~ (t_1c24 ^ (0xe012029 | ~ 0xef776e3f) + 0x1e530000) == 0x89700000 ? 1 : 0);  /* 0x100b11e98 */
    uint64_t v8_1ea0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xc30)) + ((0xe012029 | ~ 0xef776e3f) + 0x1e530000 & ~ (t_1c24 ^ (0xe012029 | ~ 0xef776e3f) + 0x1e530000) == 0x89700000 ? 1 : 0));  /* 0x100b11ea0 */
    goto *(v8_1ea0);  /* unresolved indirect jump */  /* 0x100b11ea8 */
    *(uint64_t *)((sp - 0x2) + 0xcdc) = 0x1;  /* 0x100b11f08 */
    *(uint64_t *)((sp - 0x2) + 0xccc) = 0x1;  /* 0x100b11f54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x100b11f64 */
    goto L_100b12a44;  /* 0x100b11f68 */
L_100b11f6c:;
    *(uint64_t *)((sp - 0x2) + 0xa3c) = 0x1;  /* 0x100b11fbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x970)) + 0x1));  /* unresolved indirect jump */  /* 0x100b11fd0 */
    *(uint64_t *)((sp - 0x2) + 0x1d1c) = (0 > 0x0 ? 1 : 0);  /* 0x100b11fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c50)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b11ff0 */
    uint64_t v0_1ff4 = *(uint64_t *)(((0xe012029 | ~ 0xef776e3f) + 0x1e530000 & ~ (t_1c24 ^ (0xe012029 | ~ 0xef776e3f) + 0x1e530000) == 0x89700000 ? 1 : 0) + 0x638);  /* 0x100b11ff4 */
    /* 0x100b1202c: umull x11, w11, w12 */
    /* 0x100b12048: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1cfc) = ((0xf4925b1e / 0x131e0813) >> 0x0 | 0x8af80000 >> 0x0 == 0x10ea0000 ? 1 : 0);  /* 0x100b12060 */
    /* 0x100b12090: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x1cec) = 0x1;  /* 0x100b120c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c20)) + 0x1));  /* unresolved indirect jump */  /* 0x100b120d0 */
    id r_20d8 = objc_msgSend(v0_1ff4, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100b120d8 */
    uint64_t v8_211c = (0xa34bbfd0 & ~ 0x9eef7c4b) | (0x9eef7c4b & ~ 0xa34bbfd0) + 0x439b0000 & ~ 0x97fe0000 << 0x0 - (0xa34bbfd0 & ~ 0x9eef7c4b) | (0x9eef7c4b & ~ 0xa34bbfd0) + 0x439b0000 ^ 0x97fe0000;  /* 0x100b1211c */
    /* 0x100b12128: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1cdc) = ((v8_211c >> 0x0) < 0x9ac40000 ? 1 : 0);  /* 0x100b12140 */
    /* 0x100b1218c: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1ccc) = 0x0;  /* 0x100b121a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b121b0 */
    id r_21bc = objc_msgSend(0x34f80000, *(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100b121bc */
    /* 0x100b121f0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1cbc) = ((0xfb3701c0 / 0x9b48b069) & 0x980f0000 >> 0x0 - 0x87650000 > 0x846b0000 ? 1 : 0);  /* 0x100b12218 */
    uint64_t v14_2258 = (0x18b60312 & ~ 0xd8a6a6a - 0x18b60312 + 0x153c6978) ^ 0x5d8b0000 + (0x18b60312 & ~ 0xd8a6a6a - 0x18b60312 + 0x153c6978) & 0x5d8b0000;  /* 0x100b12258 */
    *(uint64_t *)((sp - 0x2) + 0x1cac) = ((v14_2258 | 0x996d0000) * 0x3210000 > 0x5900000 ? 1 : 0);  /* 0x100b1226c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1be0)) + ((v14_2258 | 0x996d0000) * 0x3210000 > 0x5900000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b1227c */
    uint64_t v10_22e0 = (0x224d0afe | ~ 0xb7a50000) & 0xb7ed0afe | 0x88cc0000 & 0xcace0000 | ~ (0x224d0afe | ~ 0xb7a50000) & 0xb7ed0afe | ~ 0xcace0000;  /* 0x100b122e0 */
    *(uint64_t *)((sp - 0x2) + 0x1a5c) = (v10_22e0 == 0xf3b10000 ? 1 : 0);  /* 0x100b122f4 */
    /* 0x100b1231c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1a4c) = ((0xbfbfb3cf | ~ 0x5b640000) < 0xe7570000 ? 1 : 0);  /* 0x100b12340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1980)) + ((0xbfbfb3cf | ~ 0x5b640000) < 0xe7570000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b12350 */
L_100b12354:;
    /* 0x100b12388: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x95c) = ((0x9ecd6d5badff0000 & ~ 0xa7580000) == 0x477e0000 ? 1 : 0);  /* 0x100b123bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x890)) + ((0x9ecd6d5badff0000 & ~ 0xa7580000) == 0x477e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b123cc */
    _objc_release(0x34f80000);  /* 0x100b123d4 */
    uint64_t v8_2414 = (0xcdef9d90 | ~ 0x93063454) & ~ 0xaf3f0000 - (0xcdef9d90 | ~ 0x93063454) & 0xaf3f0000 ^ 0x1f0000 - 0x81d50000 + 0x172dc0000;  /* 0x100b12414 */
    _objc_release(0x34f80000);  /* 0x100b1242c */
    *(uint64_t *)((sp - 0x2) + 0x94c) = (v8_2414 > 0xcd910000 ? 1 : 0);  /* 0x100b12430 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x880)) + (v8_2414 > 0xcd910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b12440 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x100b12448 */
    /* 0x100b12474: umull x9, w8, w9 */
    /* 0x100b1248c: bfxil w9, w8, #0x1f, #1 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x100b124a4 */
    *(uint64_t *)((sp - 0x2) + 0xf1c) = 0x0;  /* 0x100b124a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe50)) + 0x0));  /* unresolved indirect jump */  /* 0x100b124b8 */
    *(uint64_t *)((sp - 0x2) + 0x1ecc) = 0x1;  /* 0x100b12530 */
    uint64_t v16_2580 = ((0xffffffffe59a5ab1 & ~ 0xd3ff0000) | ~ (0xffffffffe59a5ab1 | ~ 0xd3ff0000) | 0x6c510000 * 0x98bd0000 != 0xc3dc0000 ? 1 : 0);  /* 0x100b12580 */
    *(uint64_t *)((sp - 0x2) + 0x1ebc) = v16_2580;  /* 0x100b12584 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1df0)) + v16_2580));  /* unresolved indirect jump */  /* 0x100b12594 */
    uint64_t t_25a0 = sub_100a136f4((v8_2414 > 0xcd910000 ? 1 : 0) + 0x0, 0x0, r_20d8, 0x34f80000, 0x0, 0x0);  /* 0x100b125a0 */
    uint64_t t_25a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_25a0);  /* 0x100b125a8 */
    /* 0x100b125ec: umull x9, w9, w10 */
    uint64_t v11_2604 = (0x7619c7f6 | ~ 0x1dda8e75) & ~ (0x7619c7f6 & ~ 0x1dda8e75) ^ 0x45750000 >> 0x0 & ~ 0xde790000 * (0xde790000 & ~ (0x7619c7f6 | ~ 0x1dda8e75) & ~ (0x7619c7f6 & ~ 0x1dda8e75) ^ 0x45750000 >> 0x0);  /* 0x100b12604 */
    uint64_t v9_2610 = (0x7619c7f6 | ~ 0x1dda8e75) & ~ (0x7619c7f6 & ~ 0x1dda8e75) ^ 0x45750000 >> 0x0 | 0xde790000 madd (0x7619c7f6 | ~ 0x1dda8e75) & ~ (0x7619c7f6 & ~ 0x1dda8e75) ^ 0x45750000 >> 0x0 & 0x0;  /* 0x100b12610 */
    *(uint64_t *)((sp - 0x2) + 0x1e9c) = (v9_2610 < 0xb7390000 ? 1 : 0);  /* 0x100b12624 */
    *(uint64_t *)((sp - 0x2) + 0x1e8c) = ((0x1b7854d3bffc4844 & ~ 0xf78b0000) - (0xf78b0000 & ~ 0x1b7854d3bffc4844) * 0xd7270000 > 0x37080000 ? 1 : 0);  /* 0x100b12670 */
    uint64_t v14_2678 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1dc0)) + ((0x1b7854d3bffc4844 & ~ 0xf78b0000) - (0xf78b0000 & ~ 0x1b7854d3bffc4844) * 0xd7270000 > 0x37080000 ? 1 : 0));  /* 0x100b12678 */
    goto *(v14_2678);  /* unresolved indirect jump */  /* 0x100b12680 */
    id r_2690 = objc_msgSend(t_17e4, r_21bc);  /* 0x100b12690 */
    uint64_t t_2698 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2690);  /* 0x100b12698 */
    *(uint64_t *)((sp - 0x2) + 0x1e6c) = 0x0;  /* 0x100b126e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1da0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b126f8 */
    _objc_release(t_25a8);  /* 0x100b12700 */
    _objc_release(t_25a8);  /* 0x100b12708 */
    *(uint64_t *)((sp - 0x2) + 0x1e5c) = 0x0;  /* 0x100b12710 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1d90)) + 0x8));  /* unresolved indirect jump */  /* 0x100b12720 */
    /* 0x100b12778: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1acc) = ((0x6adb833f & ~ 0x9d2f0000) << 0x0 - 0xf7f4833f + 0xb8fa0000 >> 0x0 > 0x9b420000 ? 1 : 0);  /* 0x100b12790 */
    uint64_t v8_2798 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a00)) + ((0x6adb833f & ~ 0x9d2f0000) << 0x0 - 0xf7f4833f + 0xb8fa0000 >> 0x0 > 0x9b420000 ? 1 : 0));  /* 0x100b12798 */
    goto *(v8_2798);  /* unresolved indirect jump */  /* 0x100b127a0 */
    _objc_release(t_25a8);  /* 0x100b127a8 */
    /* 0x100b127d0: umull x8, w8, w9 */
    uint64_t v9_27e4 = (0xe8bf7c97 | ~ 0x70b5a62f) >> 0x0 + 0xef080000 & ~ 0xc5870000 * (0xc5870000 & ~ (0xe8bf7c97 | ~ 0x70b5a62f) >> 0x0 + 0xef080000);  /* 0x100b127e4 */
    uint64_t v8_27f0 = (0xe8bf7c97 | ~ 0x70b5a62f) >> 0x0 + 0xef080000 | 0xc5870000 madd (0xe8bf7c97 | ~ 0x70b5a62f) >> 0x0 + 0xef080000 & 0xc5870000;  /* 0x100b127f0 */
    _objc_release(t_25a8);  /* 0x100b12808 */
    *(uint64_t *)((sp - 0x2) + 0x1abc) = (v8_27f0 > 0xb2cd0000 ? 1 : 0);  /* 0x100b1280c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x19f0)) + (v8_27f0 > 0xb2cd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b1281c */
    *(uint64_t *)((sp - 0x2) + 0x1a9c) = ((0x76b7d657 & ~ 0xcdf798a8) - (0xcdf798a8 & ~ 0x76b7d657) + 0xd8600000 ^ 0xbb880000 > 0xe9390000 ? 1 : 0);  /* 0x100b12878 */
    *(uint64_t *)((sp - 0x2) + 0x1a8c) = ((0x5febfdfd & ~ 0x49ab7d71) | 0xffef0000 + 0x79630000 < 0x489a0000 ? 1 : 0);  /* 0x100b128b8 */
    uint64_t v13_28c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x19c0)) + ((0x5febfdfd & ~ 0x49ab7d71) | 0xffef0000 + 0x79630000 < 0x489a0000 ? 1 : 0));  /* 0x100b128c0 */
    goto *(v13_28c0);  /* unresolved indirect jump */  /* 0x100b128c8 */
    uint64_t v9_2918 = (0x52990000 | ~ 0xa07e45a7 + 0xa07e45a7) + 0x0 & ~ (0x52990000 | ~ 0xa07e45a7 + 0xa07e45a7) + 0x0 ^ 0xb4f40000 * 0xf4920000;  /* 0x100b12918 */
    *(uint64_t *)((sp - 0x2) + 0x1b0c) = (v9_2918 != 0x38810000 ? 1 : 0);  /* 0x100b1292c */
    *(uint64_t *)((sp - 0x2) + 0x1afc) = ((0x4aad6ce0e7cf8b97 & ~ (0x4aad6ce0478b8b97 & ~ 0xa6450000)) ^ 0x13eb0000 * 0x557f0000 == 0x3db50000 ? 1 : 0);  /* 0x100b1297c */
    uint64_t v14_2984 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1a30)) + ((0x4aad6ce0e7cf8b97 & ~ (0x4aad6ce0478b8b97 & ~ 0xa6450000)) ^ 0x13eb0000 * 0x557f0000 == 0x3db50000 ? 1 : 0));  /* 0x100b12984 */
    goto *(v14_2984);  /* unresolved indirect jump */  /* 0x100b1298c */
    /* 0x100b129b4: umull x8, w8, w9 */
    /* 0x100b129e0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x92c) = 0x1;  /* 0x100b129f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x860)) + 0x1));  /* unresolved indirect jump */  /* 0x100b12a08 */
    _objc_release(0xa09a0000);  /* 0x100b12a10 */
    _objc_release(0xa09a0000);  /* 0x100b12a28 */
    *(uint64_t *)((sp - 0x2) + 0x91c) = 0x1;  /* 0x100b12a2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x850)) + 0x1));  /* unresolved indirect jump */  /* 0x100b12a3c */
L_100b12a44:;
    *(uint64_t *)((sp - 0x2) + 0xcac) = ((0xb08b0000 & ~ 0xbbca1f4d) | (0xbbca1f4d & ~ 0xb08b0000) != 0x8fc70000 ? 1 : 0);  /* 0x100b12a8c */
    uint64_t v8_2a94 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xbe0)) + ((0xb08b0000 & ~ 0xbbca1f4d) | (0xbbca1f4d & ~ 0xb08b0000) != 0x8fc70000 ? 1 : 0));  /* 0x100b12a94 */
    goto *(v8_2a94);  /* unresolved indirect jump */  /* 0x100b12a9c */
    /* 0x100b12ad0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x11fc) = ((0x2e970000 & ~ 0x1901c619) | (0x1901c619 & ~ 0x2e970000) != 0x77bd0000 ? 1 : 0);  /* 0x100b12afc */
    uint64_t v8_2b04 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1130)) + ((0x2e970000 & ~ 0x1901c619) | (0x1901c619 & ~ 0x2e970000) != 0x77bd0000 ? 1 : 0));  /* 0x100b12b04 */
    goto *(v8_2b04);  /* unresolved indirect jump */  /* 0x100b12b14 */
    goto L_100b12354;  /* 0x100b12b1c */
L_100b12b20:;
    _objc_release(t_17e4);  /* 0x100b12b24 */
    _objc_autoreleaseReturnValue(t_25a8);  /* 0x100b12b2c */
    _objc_release(t_17e4);  /* 0x100b12b80 */
    _objc_autoreleaseReturnValue(t_25a8);  /* 0x100b12b88 */
    *(uint64_t *)((sp - 0x2) + 0x88c) = ((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0);  /* 0x100b12b8c */
    uint64_t v8_2b94 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x7c0)) + ((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0));  /* 0x100b12b94 */
    goto *(v8_2b94);  /* unresolved indirect jump */  /* 0x100b12b9c */
    return t_25a8;  /* 0x100b12bc8 */
    uint64_t t_2be0 = sub_100a136f4(0x1018dd000, 0x0, t_25a8, 0x34f80000, 0x0, 0x0);  /* 0x100b12be0 */
    uint64_t t_2be8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2be0);  /* 0x100b12be8 */
    /* 0x100b12c38: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xe4c) = 0x0;  /* 0x100b12c50 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xe3c) = 0x0;  /* 0x100b12c58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xd70)) + 0x8));  /* unresolved indirect jump */  /* 0x100b12c68 */
    id r_2c78 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x0 + 0x28), 0);  /* 0x100b12c78 */
    uint64_t t_2c80 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c78);  /* 0x100b12c80 */
    uint64_t v12_2cd8 = (0x52fee47b | ~ 0x71cbcfd2 + 0x71cbcfd2) + 0x0 & ~ 0x51b70000 << 0x0 - (0x52fee47b | ~ 0x71cbcfd2 + 0x71cbcfd2) + 0x0 ^ 0x51b70000;  /* 0x100b12cd8 */
    /* 0x100b12cf8: eon w12, w12, w13 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xe2c) = ((v12_2cd8 & ~ 0xb6520000) + (0x9ed90000 & ~ (v12_2cd8 & ~ 0xb6520000)) > 0xd950000 ? 1 : 0);  /* 0x100b12d10 */
    /* 0x100b12d4c: umull x16, w16, w14 */
    uint64_t v16_2d64 = ((0x28154c4e & ~ 0x66adb0cb) + 0xdcd80000 - 0x8d870000 - 0xdcd80000 >> 0x0 + 0xe1ef0000 - 0x365e0000 - 0xe1ef0000 != 0xecfc0000 ? 1 : 0);  /* 0x100b12d64 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xe1c) = v16_2d64;  /* 0x100b12d68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xd50)) + v16_2d64));  /* unresolved indirect jump */  /* 0x100b12d78 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xdfc) = 0;  /* 0x100b12d8c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0xd0 + 0xd30)));  /* unresolved indirect jump */  /* 0x100b12d9c */
    id r_2da8 = objc_msgSend(t_17e4, ((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0));  /* 0x100b12da8 */
    /* 0x100b12de0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x206c) = ((0x50024984 | ~ 0xea19734f + 0xea19734f) + 0x0 >> 0x0 | 0xc6e00000 < 0xe5000000 ? 1 : 0);  /* 0x100b12e04 */
    /* 0x100b12e2c: umull x14, w14, w12 */
    uint64_t v15_2e58 = (0x8c177a4b / 0x8f9522cb) >> 0x0 | 0x738f0000 madd (0x8c177a4b / 0x8f9522cb) >> 0x0 & 0x738f0000 & ~ 0x90650000 * (0x90650000 & ~ (0x8c177a4b / 0x8f9522cb) >> 0x0 | 0x738f0000 madd (0x8c177a4b / 0x8f9522cb) >> 0x0 & 0x738f0000);  /* 0x100b12e58 */
    uint64_t v14_2e64 = (0x8c177a4b / 0x8f9522cb) >> 0x0 | 0x738f0000 madd (0x8c177a4b / 0x8f9522cb) >> 0x0 & 0x738f0000 | 0x90650000 madd (0x8c177a4b / 0x8f9522cb) >> 0x0 | 0x738f0000 madd (0x8c177a4b / 0x8f9522cb) >> 0x0 & 0x738f0000 & 0x90650000;  /* 0x100b12e64 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x205c) = (v14_2e64 < 0xdf150000 ? 1 : 0);  /* 0x100b12e70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f90)) + (v14_2e64 < 0xdf150000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b12e80 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x204c) = r_2da8;  /* 0x100b12e88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f80)) + r_2da8));  /* unresolved indirect jump */  /* 0x100b12e98 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1fbc) = ((0x10270000 | (0x99affd1d & ~ 0x16270000)) | 0x87010000 > 0x5ff70000 ? 1 : 0);  /* 0x100b12f18 */
    uint64_t v12_2f20 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ef0)) + ((0x10270000 | (0x99affd1d & ~ 0x16270000)) | 0x87010000 > 0x5ff70000 ? 1 : 0));  /* 0x100b12f20 */
    goto *(v12_2f20);  /* unresolved indirect jump */  /* 0x100b12f28 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xe7c) = 0x1;  /* 0x100b12f7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xdb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b12f8c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1bbc) = 0x1;  /* 0x100b13014 */
    /* 0x100b1305c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1bac) = 0x1;  /* 0x100b13088 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ae0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b13098 */
    /* 0x100b130d0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x89c) = 0x0;  /* 0x100b130ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x7d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b130fc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x162c) = ((0x546431ac00000000 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x7d0)) + 0x0))) < 0x75620000 ? 1 : 0);  /* 0x100b13140 */
    uint64_t v9_3148 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1560)) + ((0x546431ac00000000 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x7d0)) + 0x0))) < 0x75620000 ? 1 : 0));  /* 0x100b13148 */
    goto *(v9_3148);  /* unresolved indirect jump */  /* 0x100b13150 */
    /* 0x100b131b0: umull x11, w11, w12 */
    uint64_t v11_31d8 = ((0x9fd5bb0067797b2d & ~ 0xf2460000) >> 0x0 + 0x468e0000 - (0x9fd5bb0067797b2d & ~ 0xf2460000) >> 0x0 & 0x0 != 0x93e30000 ? 1 : 0);  /* 0x100b131d8 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x160c) = v11_31d8;  /* 0x100b131dc */
    uint64_t v16_322c = (0xd8a50000 & ~ (0xbfefef52 & ~ 0xb5cfcb50)) | (0xbfefef52 & ~ 0xb5cfcb50) & ~ 0xd8a50000 ^ (0xd8a50000 & ~ 0xcbd0000) | (0xcbd0000 & ~ 0xd8a50000);  /* 0x100b1322c */
    /* 0x100b13230: umull x16, w16, w13 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x15fc) = ((v16_322c >> 0x0) ^ 0xaa880000 > 0x6ea50000 ? 1 : 0);  /* 0x100b13244 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1530)) + ((v16_322c >> 0x0) ^ 0xaa880000 > 0x6ea50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13254 */
    _objc_retain(0x0);  /* 0x100b1325c */
    uint64_t v8_32a8 = (0xfe726a6f | t_2be8) madd (0xfe726a6f & t_2be8) + (0xfe726a6f | t_2be8) madd (0xfe726a6f & t_2be8) ^ r_2da8 - (0xfe726a6f | t_2be8) madd (0xfe726a6f & t_2be8) & ~ r_2da8;  /* 0x100b132a8 */
    _objc_retain(0x0);  /* 0x100b132c0 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xb7c) = (v8_32a8 < 0xaf0000 ? 1 : 0);  /* 0x100b132c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xab0)) + (v8_32a8 < 0xaf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b132d4 */
    /* 0x100b132fc: umull x11, w10, w11 */
    uint64_t v10_3314 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xab0)) + (v8_32a8 < 0xaf0000 ? 1 : 0))) | 0xfffffffff6bcd6c0 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xab0)) + (v8_32a8 < 0xaf0000 ? 1 : 0))) & 0xfffffffff6bcd6c0;  /* 0x100b13314 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x20ac) = ((v10_3314 + 0xbf190000) < 0x28b00000 ? 1 : 0);  /* 0x100b13334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fe0)) + ((v10_3314 + 0xbf190000) < 0x28b00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13344 */
    /* 0x100b1337c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x208c) = 0x0;  /* 0x100b133ac */
    uint64_t v14_33f0 = ((0xefdcc18fec280000 & ~ 0xefdcc18f15d70000) | 0x84810000 & ~ (0xefdcc18fec280000 & ~ 0xefdcc18f15d70000) ^ 0x84810000 < 0xe8d40000 ? 1 : 0);  /* 0x100b133f0 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x207c) = v14_33f0;  /* 0x100b133f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1fb0)) + v14_33f0));  /* unresolved indirect jump */  /* 0x100b13404 */
    uint64_t t_340c = sub_100c2ab3c(((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0), 0xcbd0000 & ~ 0xd8a50000, t_2be8, 0x34f80000, 0x0, 0x0);  /* 0x100b1340c */
    /* 0x100b13448: umull x9, w9, w10 */
    uint64_t v11_3460 = (0x80608404 & ~ (0x95729d6c & ~ 0x88e8c686)) >> 0x0 & ~ 0xd9410000 * (0xd9410000 & ~ (0x80608404 & ~ (0x95729d6c & ~ 0x88e8c686)) >> 0x0);  /* 0x100b13460 */
    uint64_t v9_346c = (0x80608404 & ~ (0x95729d6c & ~ 0x88e8c686)) >> 0x0 | 0xd9410000 madd (0x80608404 & ~ (0x95729d6c & ~ 0x88e8c686)) >> 0x0 & 0x0;  /* 0x100b1346c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x17bc) = ((v9_346c & 0x54150000) > 0x7ffc0000 ? 1 : 0);  /* 0x100b1348c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x17ac) = ((0xe3000000 | (0x15c97f760c7145f4 & ~ 0xe7200000)) != 0xd3fe0000 ? 1 : 0);  /* 0x100b134f0 */
    uint64_t v14_34f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x16e0)) + ((0xe3000000 | (0x15c97f760c7145f4 & ~ 0xe7200000)) != 0xd3fe0000 ? 1 : 0));  /* 0x100b134f8 */
    goto *(v14_34f8);  /* unresolved indirect jump */  /* 0x100b13500 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1f5c) = 0;  /* 0x100b1350c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e90)));  /* unresolved indirect jump */  /* 0x100b13528 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1f4c) = 0x1;  /* 0x100b13564 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e80)) + 0x1));  /* unresolved indirect jump */  /* 0x100b13574 */
    /* 0x100b135c4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1d3c) = ((0xa73abb15efd6270 & ~ 0xa73abb11ef16270) | 0x74ed0000 >> 0x0 < 0xd3030000 ? 1 : 0);  /* 0x100b135dc */
    uint64_t v9_35e4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1c70)) + ((0xa73abb15efd6270 & ~ 0xa73abb11ef16270) | 0x74ed0000 >> 0x0 < 0xd3030000 ? 1 : 0));  /* 0x100b135e4 */
    goto *(v9_35e4);  /* unresolved indirect jump */  /* 0x100b135ec */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x18));  /* 0x100b135f4 */
    uint64_t v28_3634 = ((v8_32a8 < 0xaf0000 ? 1 : 0) & ~ 0x4d2f1964 | (0x4d2f1964 & ~ (v8_32a8 < 0xaf0000 ? 1 : 0)) - t_2be8 + 0x7ede0000 > 0xded90000 ? 1 : 0);  /* 0x100b13634 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x18));  /* 0x100b1363c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xeec) = v28_3634;  /* 0x100b13640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe20)) + v28_3634));  /* unresolved indirect jump */  /* 0x100b13650 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xecc) = 0x0;  /* 0x100b1369c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b136ac */
    _objc_release(0xf2200000);  /* 0x100b136b4 */
    _objc_release(0xc3680000);  /* 0x100b136bc */
    _objc_release((v8_32a8 < 0xaf0000 ? 1 : 0));  /* 0x100b136c4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x38));  /* 0x100b136cc */
    uint64_t v28_371c = ((0xf1a93710 / 0xa1b0e673) + 0xe91e0000 + (0x302e0000 | ~ (0xf1a93710 / 0xa1b0e673) + 0xe91e0000) + 0x0 | 0xd4180000 > 0x34300000 ? 1 : 0);  /* 0x100b1371c */
    _objc_release(0xf2200000);  /* 0x100b13724 */
    _objc_release(0xc3680000);  /* 0x100b1372c */
    _objc_release((v8_32a8 < 0xaf0000 ? 1 : 0));  /* 0x100b13734 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x38));  /* 0x100b1373c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x11ec) = v28_371c;  /* 0x100b13740 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1120)) + v28_371c));  /* unresolved indirect jump */  /* 0x100b13750 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x185c) = 0x0;  /* 0x100b13760 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1790)) + 0x0));  /* unresolved indirect jump */  /* 0x100b13770 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x38));  /* 0x100b13778 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x9ec) = 0x1;  /* 0x100b137e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x920)) + 0x1));  /* unresolved indirect jump */  /* 0x100b137f8 */
    _objc_release((v8_32a8 < 0xaf0000 ? 1 : 0));  /* 0x100b13800 */
    /* 0x100b13848: umull x8, w8, w9 */
    _objc_release((v8_32a8 < 0xaf0000 ? 1 : 0));  /* 0x100b13864 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x9dc) = 0x0;  /* 0x100b13868 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x910)) + 0x0));  /* unresolved indirect jump */  /* 0x100b13880 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x98c) = 0x1;  /* 0x100b138ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x8c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b138fc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x28));  /* 0x100b13904 */
    uint64_t v8_3934 = (0x4396ca6 | (v8_32a8 < 0xaf0000 ? 1 : 0)) + 0x3db40000 ^ 0x7a160000 + (0x4396ca6 | (v8_32a8 < 0xaf0000 ? 1 : 0)) + 0x3db40000 & 0x7a160000;  /* 0x100b13934 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x28));  /* 0x100b1394c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x9ac) = (v8_3934 < 0xebb20000 ? 1 : 0);  /* 0x100b13950 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x8e0)) + (v8_3934 < 0xebb20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13960 */
    _objc_release(0x51b40000);  /* 0x100b13968 */
    _objc_release(((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0));  /* 0x100b13970 */
    uint64_t v8_39a8 = (0x7a160000 & ~ 0xc4203430) | (0xc4203430 & ~ 0x7a160000) ^ (0x7a160000 & ~ 0xc85a0557) | (0xc85a0557 & ~ 0x7a160000) | ~ (0xc4203430 | ~ 0xc85a0557);  /* 0x100b139a8 */
    /* 0x100b139b4: umull x8, w8, w9 */
    _objc_release(0x51b40000);  /* 0x100b139f4 */
    _objc_release(((0x57fdfdff | ~ t_17e4) ^ 0x649b0000 & 0x759b0000 > 0xcacf0000 ? 1 : 0));  /* 0x100b139fc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x97c) = ((v8_39a8 >> 0x0) | 0x92ef0000 madd (v8_39a8 >> 0x0) & 0x92ef0000 & 0x6dbb0000 < 0x5c1f0000 ? 1 : 0);  /* 0x100b13a00 */
    uint64_t v8_3a08 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x8b0)) + ((v8_39a8 >> 0x0) | 0x92ef0000 madd (v8_39a8 >> 0x0) & 0x92ef0000 & 0x6dbb0000 < 0x5c1f0000 ? 1 : 0));  /* 0x100b13a08 */
    goto *(v8_3a08);  /* unresolved indirect jump */  /* 0x100b13a10 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x38));  /* 0x100b13a18 */
    uint64_t v9_3a54 = (0x926fecf7 & ~ (0x926fecf7 & ~ 0x0)) - (v8_3934 < 0xebb20000 ? 1 : 0) + (v8_3934 < 0xebb20000 ? 1 : 0) + 0xfc4b0000 & ((v8_39a8 >> 0x0) | 0x92ef0000 madd (v8_39a8 >> 0x0) & 0x92ef0000 & 0x6dbb0000 < 0x5c1f0000 ? 1 : 0);  /* 0x100b13a54 */
    uint64_t v8_3a58 = (0x926fecf7 & ~ (0x926fecf7 & ~ 0x0)) - (v8_3934 < 0xebb20000 ? 1 : 0) + (v8_3934 < 0xebb20000 ? 1 : 0) + 0xfc4b0000 | ((v8_39a8 >> 0x0) | 0x92ef0000 madd (v8_39a8 >> 0x0) & 0x92ef0000 & 0x6dbb0000 < 0x5c1f0000 ? 1 : 0);  /* 0x100b13a58 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x38));  /* 0x100b13a74 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xabc) = ((v9_3a54 + v8_3a58) > 0xdb520000 ? 1 : 0);  /* 0x100b13a78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x9f0)) + ((v9_3a54 + v8_3a58) > 0xdb520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13a88 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xa9c) = ((0x8e7f35c2 & ~ 0x33ce87ab - 0x14c30e82b) - 0x4ffb0000 + 0x4c0d0000 < 0x9a90000 ? 1 : 0);  /* 0x100b13ad4 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xa8c) = ((0xcf4ba321 / 0x70433889) & 0x54240000 + 0x105f0000 > 0xb0390000 ? 1 : 0);  /* 0x100b13b14 */
    uint64_t v13_3b1c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x9c0)) + ((0xcf4ba321 / 0x70433889) & 0x54240000 + 0x105f0000 > 0xb0390000 ? 1 : 0));  /* 0x100b13b1c */
    goto *(v13_3b1c);  /* unresolved indirect jump */  /* 0x100b13b24 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1fec) = 0x1;  /* 0x100b13bbc */
    uint64_t v14_3bfc = (0x6d25b892 / 0x1d92799a) & 0x6a080000 ^ 0x69c80000 + 0x3a6a0000 - (0x6d25b892 / 0x1d92799a) & 0x6a080000 ^ 0x69c80000 & 0x3a6a0000;  /* 0x100b13bfc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1fdc) = (v14_3bfc > 0xb1b50000 ? 1 : 0);  /* 0x100b13c08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1f10)) + (v14_3bfc > 0xb1b50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13c18 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x8cc) = 0x1;  /* 0x100b13c60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x800)) + 0x1));  /* unresolved indirect jump */  /* 0x100b13c70 */
    _objc_release(0xda8d0000);  /* 0x100b13c78 */
    uint64_t v9_3cb0 = (0x71682907 & ~ 0x3ec4be51) << 0x0 - 0x4fac9756 + 0xbf300000 & ~ 0xcc680000 * (0xcc680000 & ~ (0x71682907 & ~ 0x3ec4be51) << 0x0 - 0x4fac9756 + 0xbf300000);  /* 0x100b13cb0 */
    uint64_t v8_3cbc = (0x71682907 & ~ 0x3ec4be51) << 0x0 - 0x4fac9756 + 0xbf300000 | 0xcc680000 madd (0x71682907 & ~ 0x3ec4be51) << 0x0 - 0x4fac9756 + 0xbf300000 & 0xcc680000;  /* 0x100b13cbc */
    _objc_release(0xda8d0000);  /* 0x100b13cd4 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x8bc) = (v8_3cbc < 0x811c0000 ? 1 : 0);  /* 0x100b13cd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x7f0)) + (v8_3cbc < 0x811c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13ce8 */
    _objc_release(t_17e4);  /* 0x100b13cf0 */
    uint64_t t_3cf8 = (uint64_t)__Unwind_Resume(0, 0xcbd0000 & ~ 0xd8a50000, t_340c);  /* 0x100b13cf8 */
    uint64_t v9_3d3c = (0xd3ca2912 / 0x5fa3e1db) + (0xd3ca2912 / 0x5fa3e1db) ^ 0xeebb0000 - (0xd3ca2912 / 0x5fa3e1db) & ~ 0xeebb0000 + 0x70c70000;  /* 0x100b13d3c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x174c) = ((v9_3d3c | 0xf29c0000) > 0x84010000 ? 1 : 0);  /* 0x100b13d5c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x173c) = 0x1;  /* 0x100b13dac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1670)) + 0x1));  /* unresolved indirect jump */  /* 0x100b13dbc */
    /* 0x100b13e0c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x17dc) = ((0x43292ca2 | ~ 0x13fa5d9b) + 0xa83a0000 >> 0x0 == 0xde750000 ? 1 : 0);  /* 0x100b13e24 */
    /* 0x100b13e58: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x17cc) = 0x1;  /* 0x100b13e68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1700)) + 0x1));  /* unresolved indirect jump */  /* 0x100b13e78 */
    /* 0x100b13ea8: umull x9, w9, w10 */
    uint64_t v9_3ebc = (0x89ed81b / 0x81a633a9) + 0x3ece0000 >> 0x0 >> 0x0 & ~ 0x101c64000 | ~ (0x89ed81b / 0x81a633a9) + 0x3ece0000 >> 0x0 >> 0x0 | 0x101c64000;  /* 0x100b13ebc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x17fc) = (v9_3ebc != 0x940e0000 ? 1 : 0);  /* 0x100b13ed0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13ee0 */
    /* 0x100b13f10: umull x10, w10, w11 */
    uint64_t v12_3f1c = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0))) & ~ (0x9695eaf5 & ~ 0x2584260b) + 0xd6e80000 >> 0x0;  /* 0x100b13f1c */
    uint64_t v10_3f20 = (0x9695eaf5 & ~ 0x2584260b) + 0xd6e80000 >> 0x0 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0)));  /* 0x100b13f20 */
    uint64_t v12_3f30 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0))) & ~ 0x101c64000 | (0x101c64000 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0))));  /* 0x100b13f30 */
    uint64_t v10_3f4c = ((v12_3f1c | v10_3f20) ^ v12_3f30 | ~ (0x9695eaf5 & ~ 0x2584260b) + 0xd6e80000 >> 0x0 | ~ 0x101c64000 < 0xe60000 ? 1 : 0);  /* 0x100b13f4c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1eec) = v10_3f4c;  /* 0x100b13f50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)) + v10_3f4c));  /* unresolved indirect jump */  /* 0x100b13f60 */
    /* 0x100b13f80: umull x12, w12, w13 */
    uint64_t v12_3f8c = (*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20) - 0xbee05078) - (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1730)) + (v9_3ebc != 0x940e0000 ? 1 : 0)));  /* 0x100b13f8c */
    uint64_t v13_3f94 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)) + v10_3f4c)) & ~ (v12_3f8c + (*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)));  /* 0x100b13f94 */
    uint64_t v12_3f98 = (v12_3f8c + (*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20))) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)) + v10_3f4c));  /* 0x100b13f98 */
    uint64_t v13_3fa8 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)) + v10_3f4c)) & ~ 0x101c64000 | (0x101c64000 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1e20)) + v10_3f4c)));  /* 0x100b13fa8 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x20dc) = ((v13_3f94 | v12_3f98) ^ v13_3fa8 < 0x4fe90000 ? 1 : 0);  /* 0x100b13fc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2010)) + ((v13_3f94 | v12_3f98) ^ v13_3fa8 < 0x4fe90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b13fd8 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x40) = @selector(class);  /* 0x100b13fe4 */
    id r_3fe8 = [0x4008000000000212 class:t_340c];  /* 0x100b13fe8 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x20bc) = ((0x4f7f29ec & ~ 0x4b170184) + 0x31590000 & ~ 0xa32a0000 | ~ 0x39a0000 < 0x30de0000 ? 1 : 0);  /* 0x100b14054 */
    uint64_t v10_405c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ff0)) + ((0x4f7f29ec & ~ 0x4b170184) + 0x31590000 & ~ 0xa32a0000 | ~ 0x39a0000 < 0x30de0000 ? 1 : 0));  /* 0x100b1405c */
    goto *(v10_405c);  /* unresolved indirect jump */  /* 0x100b14064 */
    _objc_release(0x10193e000);  /* 0x100b1406c */
    /* 0x100b140a8: umull x8, w8, w9 */
    _objc_release(0x10193e000);  /* 0x100b140c4 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x121c) = 0x0;  /* 0x100b140c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1150)) + 0x0));  /* unresolved indirect jump */  /* 0x100b140d8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x20));  /* 0x100b140e0 */
    uint64_t v8_4128 = (0x0 & ~ (0x325e8f93 | ~ 0xdf71921b + 0xdf71921b) + 0x0 | 0x0 madd (0x325e8f93 | ~ 0xdf71921b + 0xdf71921b) + 0x0 & 0x0) | (0x325e8f93 | ~ 0xdf71921b + 0xdf71921b) + 0x0 | 0x0 madd (0x325e8f93 | ~ 0xdf71921b + 0xdf71921b) + 0x0 & 0x0 & ~ 0x0;  /* 0x100b14128 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x0 + 0x20));  /* 0x100b14148 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xebc) = ((v8_4128 ^ (0x0 & ~ (v8_3934 < 0xebb20000 ? 1 : 0)) | (v8_3934 < 0xebb20000 ? 1 : 0) & ~ 0x0) == 0x1b240000 ? 1 : 0);  /* 0x100b1414c */
    uint64_t v8_4154 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xdf0)) + ((v8_4128 ^ (0x0 & ~ (v8_3934 < 0xebb20000 ? 1 : 0)) | (v8_3934 < 0xebb20000 ? 1 : 0) & ~ 0x0) == 0x1b240000 ? 1 : 0));  /* 0x100b14154 */
    goto *(v8_4154);  /* unresolved indirect jump */  /* 0x100b1415c */
L_100b14160:;
    goto L_100b10c2c;  /* 0x100b14164 */
L_100b14168:;
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b1416c */
    /* 0x100b1418c: umull x8, w8, w9 */
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b141bc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x146c) = ((0 & ~ 0x1d433cf5d) & ~ (0x1d433cf5d & ~ 0) < 0x2e2e0000 ? 1 : 0);  /* 0x100b141c4 */
    uint64_t v8_41cc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x13a0)) + ((0 & ~ 0x1d433cf5d) & ~ (0x1d433cf5d & ~ 0) < 0x2e2e0000 ? 1 : 0));  /* 0x100b141cc */
    goto *(v8_41cc);  /* unresolved indirect jump */  /* 0x100b141d4 */
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b141dc */
    _objc_release(0);  /* 0x100b141e4 */
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b14234 */
    _objc_release(0);  /* 0x100b1423c */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xa2c) = 0x1;  /* 0x100b14244 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x960)) + 0x1));  /* unresolved indirect jump */  /* 0x100b14254 */
    _objc_release(0x1);  /* 0x100b1425c */
    _objc_release(0x1);  /* 0x100b142c0 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xf4c) = 0x0;  /* 0x100b142c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80)) + 0x0));  /* unresolved indirect jump */  /* 0x100b142d4 */
    uint64_t v12_4314 = (0x3d55bbcf & ~ 0x1da05882) | ~ 0x3df5fbcf + 0x0 - 0xa3cf0000 - 0x0 * 0x33900000 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80)) + 0x0));  /* 0x100b14314 */
    uint64_t v13_4318 = (0x3d55bbcf & ~ 0x1da05882) | ~ 0x3df5fbcf + 0x0 - 0xa3cf0000 - 0x0 * 0x33900000 | ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80)) + 0x0));  /* 0x100b14318 */
    uint64_t v13_4324 = (0x3d55bbcf & ~ 0x1da05882) | ~ 0x3df5fbcf + 0x0 - 0xa3cf0000 - 0x0 * 0x33900000 & (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80)) + 0x0));  /* 0x100b14324 */
    uint64_t v11_4328 = (0x3d55bbcf & ~ 0x1da05882) | ~ 0x3df5fbcf + 0x0 - 0xa3cf0000 - 0x0 * 0x33900000 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xe80)) + 0x0));  /* 0x100b14328 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x176c) = ((v11_4328 madd v13_4324) != 0x7ee70000 ? 1 : 0);  /* 0x100b14340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x16a0)) + ((v11_4328 madd v13_4324) != 0x7ee70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b14350 */
    _objc_release(0x0);  /* 0x100b14358 */
    _objc_release(0x1);  /* 0x100b14360 */
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b14368 */
    _objc_release(0x0);  /* 0x100b143bc */
    _objc_release(0x1);  /* 0x100b143c4 */
    _objc_release((v8_3934 < 0xebb20000 ? 1 : 0));  /* 0x100b143cc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xa5c) = ((0xbbfdbf5d ^ 0 + 0xbbfdbf5d) - (0xbbfdbf5d & ~ 0) & 0x84a10000 * 0xa97f0000 < 0xeec10000 ? 1 : 0);  /* 0x100b143d0 */
    uint64_t v8_43d8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x990)) + ((0xbbfdbf5d ^ 0 + 0xbbfdbf5d) - (0xbbfdbf5d & ~ 0) & 0x84a10000 * 0xa97f0000 < 0xeec10000 ? 1 : 0));  /* 0x100b143d8 */
    goto *(v8_43d8);  /* unresolved indirect jump */  /* 0x100b143e0 */
    _objc_release(0xda8d0000);  /* 0x100b143e8 */
    uint64_t v23_4428 = ((0x573b6b69 & ~ 0x9b536b69) + 0x51570000 + (v8_3cbc < 0x811c0000 ? 1 : 0) | ~ (0x573b6b69 & ~ 0x9b536b69) > 0x21f40000 ? 1 : 0);  /* 0x100b14428 */
    _objc_release(0xda8d0000);  /* 0x100b14430 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x8ec) = v23_4428;  /* 0x100b14434 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x820)) + v23_4428));  /* unresolved indirect jump */  /* 0x100b14444 */
    uint64_t t_4448 = sub_100c29eec(0, @selector(class), r_3fe8, 0x34f80000, 0x0, 0x0);  /* 0x100b14448 */
    _objc_retainAutoreleasedReturnValue(t_4448);  /* 0x100b14450 */
    uint64_t v8_44a0 = (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ (0xcc680000 & ~ 0x68d6578c9e316d40) | (0x68d6578c9e316d40 & ~ 0xcc680000) | (0xcc680000 & ~ 0x68d6578c9e316d40) | (0x68d6578c9e316d40 & ~ 0xcc680000) & ~ (v8_3cbc < 0x811c0000 ? 1 : 0);  /* 0x100b144a0 */
    uint64_t v8_44b0 = (v8_44a0 ^ (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ v23_4428 | (v23_4428 & ~ (v8_3cbc < 0x811c0000 ? 1 : 0))) | ~ (0xcc680000 & ~ 0x68d6578c9e316d40) | (0x68d6578c9e316d40 & ~ 0xcc680000) | ~ v23_4428;  /* 0x100b144b0 */
    uint64_t t_44d0 = sub_100c29eec(0, @selector(class), r_3fe8, 0x34f80000, 0x0, 0x0);  /* 0x100b144d0 */
    _objc_retainAutoreleasedReturnValue(t_44d0);  /* 0x100b144d8 */
    *(uint64_t *)(frame + 0x40) = ((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0);  /* 0x100b144dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2270)) + ((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b144ec */
    uint64_t v12_4508 = (0x76cc0ab7 / 0xce87be0a) - (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ v23_4428 - (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ v23_4428 | (v23_4428 & ~ (v8_3cbc < 0x811c0000 ? 1 : 0));  /* 0x100b14508 */
    uint64_t v13_4510 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2270)) + ((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0))) & (v12_4508 + (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ v23_4428);  /* 0x100b14510 */
    uint64_t v12_4514 = (v12_4508 + (v8_3cbc < 0x811c0000 ? 1 : 0) & ~ v23_4428) + (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x2270)) + ((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0)));  /* 0x100b14514 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1fac) = ((v12_4514 - v13_4510) | 0xb2280000 madd (v12_4514 - v13_4510) & 0xb2280000 > 0x456e0000 ? 1 : 0);  /* 0x100b14544 */
    uint64_t v12_454c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1ee0)) + ((v12_4514 - v13_4510) | 0xb2280000 madd (v12_4514 - v13_4510) & 0xb2280000 > 0x456e0000 ? 1 : 0));  /* 0x100b1454c */
    goto *(v12_454c);  /* unresolved indirect jump */  /* 0x100b14554 */
    uint64_t t_456c = sub_100a136f4(0x1018dd000, 0x0, r_3fe8, 0x34f80000, 0x0, 0x0);  /* 0x100b1456c */
    uint64_t t_4574 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_456c);  /* 0x100b14574 */
    /* 0x100b145a4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1f8c) = 0x0;  /* 0x100b145bc */
    /* 0x100b145f8: umull x14, w14, w11 */
    uint64_t v14_4608 = (0xcbcebb83 & ~ 0x9488d747 - 0xcbcebb83 + 0x5f466cc4) >> 0x0 + 0xc2f20000 - (0xcbcebb83 & ~ 0x9488d747 - 0xcbcebb83 + 0x5f466cc4) >> 0x0 & 0xc2f20000;  /* 0x100b14608 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x1f7c) = ((v14_4608 | 0x7daf0000) == 0x229c0000 ? 1 : 0);  /* 0x100b14618 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x1eb0)) + ((v14_4608 | 0x7daf0000) == 0x229c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b14628 */
    uint64_t v11_4670 = (0xc2f20000 & ~ 0x81a20000) | (0x81a20000 & ~ 0xc2f20000) ^ (0xc2f20000 & ~ 0x101c63000) | (0x101c63000 & ~ 0xc2f20000) | ~ (0x81a20000 | ~ 0x101c63000);  /* 0x100b14670 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x189c) = ((v11_4670 & 0x101c63000) > 0xb5620000 ? 1 : 0);  /* 0x100b14688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x17d0)) + ((v11_4670 & 0x101c63000) > 0xb5620000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b14698 */
    /* 0x100b146dc: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x187c) = ((0x16fbf6f3f & ~ 0x3360000) == 0xde090000 ? 1 : 0);  /* 0x100b14704 */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0x186c) = 0x1;  /* 0x100b14748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0x17a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b14758 */
    _objc_release(((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0));  /* 0x100b14760 */
    uint64_t v9_478c = (0xee238382 & ~ 0x5de3b1e5) - (0x5de3b1e5 & ~ 0xee238382) | ~ (v8_3934 < 0xebb20000 ? 1 : 0) * (0xee238382 & ~ 0x5de3b1e5) - (0x5de3b1e5 & ~ 0xee238382) & ~ (v8_3934 < 0xebb20000 ? 1 : 0);  /* 0x100b1478c */
    uint64_t v8_4798 = (0xee238382 & ~ 0x5de3b1e5) - (0x5de3b1e5 & ~ 0xee238382) | (v8_3934 < 0xebb20000 ? 1 : 0) madd (0xee238382 & ~ 0x5de3b1e5) - (0x5de3b1e5 & ~ 0xee238382) & (v8_3934 < 0xebb20000 ? 1 : 0);  /* 0x100b14798 */
    _objc_release(((v8_44b0 & 0x4f390000) > 0xb2280000 ? 1 : 0));  /* 0x100b147dc */
    *(uint64_t *)((sp - 0x2) + 0x0 + 0xc9c) = ((v8_4798 | 0x1) madd (v8_4798 & 0x1) | ~ 0x49000000 != 0xd0dd0000 ? 1 : 0);  /* 0x100b147e0 */
    uint64_t v8_47e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0xd0 + 0xbd0)) + ((v8_4798 | 0x1) madd (v8_4798 & 0x1) | ~ 0x49000000 != 0xd0dd0000 ? 1 : 0));  /* 0x100b147e8 */
    goto *(v8_47e8);  /* unresolved indirect jump */  /* 0x100b147f0 */
}
