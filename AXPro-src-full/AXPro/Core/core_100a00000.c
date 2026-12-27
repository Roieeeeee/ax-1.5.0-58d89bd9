// C / non-method helpers around 0x100a00000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100a0c888..0x100a136f4 (7067 insns) ----
uint64_t sub_100a0c888(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xfd0];
    uint64_t r_2f38;
    uint64_t r_720;
    uint64_t t_192c;
    uint64_t t_1930;
    uint64_t t_1938;
    uint64_t t_1d70;
    uint64_t t_1d78;
    uint64_t t_1d90;
    uint64_t t_1e60;
    uint64_t t_2100;
    uint64_t t_227c;
    uint64_t t_2350;
    uint64_t t_23dc;
    uint64_t t_2ae0;
    uint64_t t_2af0;
    uint64_t t_2af8;
    uint64_t t_2b70;
    uint64_t t_2b80;
    uint64_t t_2b88;
    uint64_t t_2e18;
    uint64_t t_2e60;
    uint64_t t_2f40;
    uint64_t t_3048;
    uint64_t t_3238;
    uint64_t t_329c;
    uint64_t t_33d0;
    uint64_t t_343c;
    uint64_t t_3544;
    uint64_t t_35b0;
    uint64_t t_e49c;
    uint64_t t_f6f8;
    uint64_t v0_3040;
    uint64_t v10_15dc;
    uint64_t v10_174;
    uint64_t v10_180;
    uint64_t v10_1bf8;
    uint64_t v10_1c08;
    uint64_t v10_1c6c;
    uint64_t v10_1eb0;
    uint64_t v10_1efc;
    uint64_t v10_2148;
    uint64_t v10_2150;
    uint64_t v10_22e0;
    uint64_t v10_2998;
    uint64_t v10_320c;
    uint64_t v10_34f4;
    uint64_t v10_3504;
    uint64_t v10_365c;
    uint64_t v10_948;
    uint64_t v10_954;
    uint64_t v10_dee8;
    uint64_t v10_df60;
    uint64_t v10_e5f0;
    uint64_t v10_f978;
    uint64_t v11_2894;
    uint64_t v11_28a4;
    uint64_t v11_34e8;
    uint64_t v11_69c;
    uint64_t v11_700;
    uint64_t v11_7c8;
    uint64_t v11_e948;
    uint64_t v12_18a4;
    uint64_t v12_2dcc;
    uint64_t v12_2e08;
    uint64_t v12_fac8;
    uint64_t v12_faf8;
    uint64_t v13_f8f8;
    uint64_t v14_1410;
    uint64_t v14_162c;
    uint64_t v14_1ab8;
    uint64_t v14_2320;
    uint64_t v14_2344;
    uint64_t v14_2d7c;
    uint64_t v14_36c8;
    uint64_t v14_e994;
    uint64_t v14_f85c;
    uint64_t v15_14dc;
    uint64_t v15_1904;
    uint64_t v15_226c;
    uint64_t v15_36bc;
    uint64_t v15_e990;
    uint64_t v15_f520;
    uint64_t v15_f540;
    uint64_t v15_f5c4;
    uint64_t v15_f5d4;
    uint64_t v16_1c3c;
    uint64_t v16_1c90;
    uint64_t v16_1f88;
    uint64_t v16_2554;
    uint64_t v16_25e4;
    uint64_t v16_34bc;
    uint64_t v16_351c;
    uint64_t v22_3100;
    uint64_t v24_2b5c;
    uint64_t v24_3294;
    uint64_t v25_3434;
    uint64_t v2_1d84;
    uint64_t v2_2b04;
    uint64_t v2_2b94;
    uint64_t v8_10;
    uint64_t v8_11d0;
    uint64_t v8_1264;
    uint64_t v8_129c;
    uint64_t v8_12b8;
    uint64_t v8_184;
    uint64_t v8_1858;
    uint64_t v8_1ac8;
    uint64_t v8_1d0;
    uint64_t v8_1d8;
    uint64_t v8_1ff0;
    uint64_t v8_2140;
    uint64_t v8_2154;
    uint64_t v8_2188;
    uint64_t v8_23ac;
    uint64_t v8_2440;
    uint64_t v8_2468;
    uint64_t v8_2720;
    uint64_t v8_2744;
    uint64_t v8_288;
    uint64_t v8_29a4;
    uint64_t v8_2a50;
    uint64_t v8_2c10;
    uint64_t v8_2c94;
    uint64_t v8_2e3c;
    uint64_t v8_301c;
    uint64_t v8_3038;
    uint64_t v8_30b8;
    uint64_t v8_30f0;
    uint64_t v8_31c;
    uint64_t v8_3254;
    uint64_t v8_3348;
    uint64_t v8_335c;
    uint64_t v8_33c8;
    uint64_t v8_3448;
    uint64_t v8_400;
    uint64_t v8_458;
    uint64_t v8_788;
    uint64_t v8_84;
    uint64_t v8_958;
    uint64_t v8_9cc;
    uint64_t v8_aec;
    uint64_t v8_b38;
    uint64_t v8_bc8;
    uint64_t v8_c3c;
    uint64_t v8_ca4;
    uint64_t v8_cf4;
    uint64_t v8_d10;
    uint64_t v8_df8;
    uint64_t v8_e0f4;
    uint64_t v8_e144;
    uint64_t v8_e22c;
    uint64_t v8_e364;
    uint64_t v8_e3cc;
    uint64_t v8_e3e0;
    uint64_t v8_e42c;
    uint64_t v8_ea08;
    uint64_t v8_eb8;
    uint64_t v8_ebf8;
    uint64_t v8_ec60;
    uint64_t v8_ecc;
    uint64_t v8_ecc8;
    uint64_t v8_ed60;
    uint64_t v8_edb4;
    uint64_t v8_ee0;
    uint64_t v8_eeac;
    uint64_t v8_ef04;
    uint64_t v8_ef14;
    uint64_t v8_ef7c;
    uint64_t v8_efb8;
    uint64_t v8_f0b0;
    uint64_t v8_f0c;
    uint64_t v8_f184;
    uint64_t v8_f208;
    uint64_t v8_f3ac;
    uint64_t v8_f41c;
    uint64_t v8_f44;
    uint64_t v8_f54;
    uint64_t v8_f670;
    uint64_t v8_f68;
    uint64_t v8_f7b0;
    uint64_t v8_fd14;
    uint64_t v8_fe10;
    uint64_t v8_ff9c;
    uint64_t v9_1028;
    uint64_t v9_1188;
    uint64_t v9_11a4;
    uint64_t v9_1258;
    uint64_t v9_170;
    uint64_t v9_19c8;
    uint64_t v9_2144;
    uint64_t v9_258c;
    uint64_t v9_2660;
    uint64_t v9_2670;
    uint64_t v9_27dc;
    uint64_t v9_299c;
    uint64_t v9_2c04;
    uint64_t v9_2d10;
    uint64_t v9_2eac;
    uint64_t v9_2ebc;
    uint64_t v9_2ecc;
    uint64_t v9_338;
    uint64_t v9_3470;
    uint64_t v9_370;
    uint64_t v9_390;
    uint64_t v9_3c4;
    uint64_t v9_3d8;
    uint64_t v9_59c;
    uint64_t v9_838;
    uint64_t v9_844;
    uint64_t v9_8b8;
    uint64_t v9_8e0;
    uint64_t v9_944;
    uint64_t v9_bbc;
    uint64_t v9_dec;
    uint64_t v9_e0e8;
    uint64_t v9_e140;
    uint64_t v9_e5fc;
    uint64_t v9_e650;
    uint64_t v9_ecbc;
    uint64_t v9_eedc;
    uint64_t v9_f25c;
    uint64_t v9_f3a0;
    uint64_t v9_fbcc;
    uint64_t v9_fc54;
    uint64_t v9_fcb8;
    uint64_t v9_ff90;
L_100a0c888:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100a0c8b4 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101d05b98;  /* 0x100a0c8c4 */
    *(uint64_t *)(frame + 0xbb4) = 0x1;  /* 0x100a0c928 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101d05ba8;  /* 0x100a0c938 */
    *(uint64_t *)(frame + 0x1b98) = 0x101c73840;  /* 0x100a0c944 */
    *(uint64_t *)(frame + 0xb94) = 0x449e;  /* 0x100a0c954 */
    *(uint64_t *)(frame + 0x1b88) = 0x101d05bb8;  /* 0x100a0c958 */
    *(uint64_t *)(frame + 0x1b78) = 0x101d05bc8;  /* 0x100a0c964 */
    *(uint64_t *)(frame + 0x1b68) = 0x101c73840;  /* 0x100a0c968 */
    *(uint64_t *)(frame + 0xb64) = 0x44a1;  /* 0x100a0c970 */
    *(uint64_t *)(frame + 0x1b58) = 0x101d05bd8;  /* 0x100a0c984 */
    *(uint64_t *)(frame + 0x1b48) = 0x101d05be8;  /* 0x100a0c988 */
    *(uint64_t *)(frame + 0x1b38) = 0x101d05bf8;  /* 0x100a0c99c */
    *(uint64_t *)(frame + 0x1b28) = 0x101d05c08;  /* 0x100a0c9a0 */
    *(uint64_t *)(frame + 0x1b18) = 0x101d05c18;  /* 0x100a0c9ac */
    *(uint64_t *)(frame + 0x1b08) = 0x101c73840;  /* 0x100a0c9b0 */
    *(uint64_t *)(frame + 0x1b04) = 0x44a7;  /* 0x100a0c9b8 */
    *(uint64_t *)(frame + 0x1af8) = 0x101d05c28;  /* 0x100a0c9cc */
    *(uint64_t *)(frame + 0x1ae8) = 0x101d05c38;  /* 0x100a0c9d0 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101c73840;  /* 0x100a0c9d4 */
    *(uint64_t *)(frame + 0x1ad4) = 0x44aa;  /* 0x100a0c9e4 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101d05c48;  /* 0x100a0c9e8 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101d05c58;  /* 0x100a0c9fc */
    *(uint64_t *)(frame + 0x1aa8) = 0x101d05c68;  /* 0x100a0ca00 */
    *(uint64_t *)(frame + 0x1a98) = 0x101d05c78;  /* 0x100a0ca14 */
    *(uint64_t *)(frame + 0x1a88) = 0x101d05c88;  /* 0x100a0ca18 */
    *(uint64_t *)(frame + 0x1a78) = 0x101c73840;  /* 0x100a0ca1c */
    *(uint64_t *)(frame + 0x1a74) = 0x44b0;  /* 0x100a0ca24 */
    *(uint64_t *)(frame + 0x1a68) = 0x101c73840;  /* 0x100a0ca28 */
    *(uint64_t *)(frame + 0x1a64) = 0x4569;  /* 0x100a0ca30 */
    *(uint64_t *)(frame + 0x1a58) = 0x101d05c98;  /* 0x100a0ca44 */
    *(uint64_t *)(frame + 0x1a48) = 0x101d05ca8;  /* 0x100a0ca48 */
    *(uint64_t *)(frame + 0x1a38) = 0x101d05cb8;  /* 0x100a0ca5c */
    *(uint64_t *)(frame + 0x1a28) = 0x101d05cc8;  /* 0x100a0ca60 */
    *(uint64_t *)(frame + 0x1a18) = 0x101c73840;  /* 0x100a0ca64 */
    *(uint64_t *)(frame + 0x1a14) = 0x44b7;  /* 0x100a0ca74 */
    *(uint64_t *)(frame + 0x1a08) = 0x101d05cd8;  /* 0x100a0ca78 */
    *(uint64_t *)(frame + 0x19f8) = 0x101d05ce8;  /* 0x100a0ca84 */
    *(uint64_t *)(frame + 0x19e8) = 0x101c73840;  /* 0x100a0ca88 */
    *(uint64_t *)(frame + 0x19e4) = 0x44ba;  /* 0x100a0ca90 */
    *(uint64_t *)(frame + 0x19d8) = 0x101d05cf8;  /* 0x100a0caa4 */
    *(uint64_t *)(frame + 0x19c8) = 0x101d05d08;  /* 0x100a0caa8 */
    *(uint64_t *)(frame + 0x19b8) = 0x101d05d18;  /* 0x100a0cab4 */
    *(uint64_t *)(frame + 0x19a8) = 0x101c73840;  /* 0x100a0cab8 */
    *(uint64_t *)(frame + 0x19a4) = 0x44be;  /* 0x100a0cac0 */
    *(uint64_t *)(frame + 0x1998) = 0x101d05d28;  /* 0x100a0cad4 */
    *(uint64_t *)(frame + 0x1988) = 0x101d05d38;  /* 0x100a0cad8 */
    *(uint64_t *)(frame + 0x1978) = 0x101c73840;  /* 0x100a0cadc */
    *(uint64_t *)(frame + 0x1974) = 0x44c1;  /* 0x100a0cae4 */
    *(uint64_t *)(frame + 0x1968) = 0x101c73840;  /* 0x100a0cae8 */
    *(uint64_t *)(frame + 0x1964) = 0x44c3;  /* 0x100a0caf0 */
    *(uint64_t *)(frame + 0x1958) = 0x101d05d48;  /* 0x100a0cb04 */
    *(uint64_t *)(frame + 0x1948) = 0x101d05d58;  /* 0x100a0cb08 */
    *(uint64_t *)(frame + 0x1938) = 0x101c73840;  /* 0x100a0cb0c */
    *(uint64_t *)(frame + 0x1934) = 0x44c6;  /* 0x100a0cb1c */
    *(uint64_t *)(frame + 0x1928) = 0x101d05d68;  /* 0x100a0cb20 */
    *(uint64_t *)(frame + 0x1918) = 0x101d05d78;  /* 0x100a0cb34 */
    *(uint64_t *)(frame + 0x1908) = 0x101d05d88;  /* 0x100a0cb38 */
    *(uint64_t *)(frame + 0x18f8) = 0x101d05d98;  /* 0x100a0cb4c */
    *(uint64_t *)(frame + 0x18e8) = 0x101d05da8;  /* 0x100a0cb50 */
    *(uint64_t *)(frame + 0x18d8) = 0x101d05db8;  /* 0x100a0cb64 */
    *(uint64_t *)(frame + 0x18c8) = 0x101d05dc8;  /* 0x100a0cb68 */
    *(uint64_t *)(frame + 0x18b8) = 0x101d05dd8;  /* 0x100a0cb7c */
    *(uint64_t *)(frame + 0x18a8) = 0x101d05de8;  /* 0x100a0cb80 */
    *(uint64_t *)(frame + 0x1898) = 0x101c73840;  /* 0x100a0cb84 */
    *(uint64_t *)(frame + 0x1894) = 0x44d2;  /* 0x100a0cb8c */
    *(uint64_t *)(frame + 0x1888) = 0x101c73840;  /* 0x100a0cb90 */
    *(uint64_t *)(frame + 0x1884) = 0x44d3;  /* 0x100a0cb98 */
    *(uint64_t *)(frame + 0x1878) = 0x101d05df8;  /* 0x100a0cbac */
    *(uint64_t *)(frame + 0x1868) = 0x101d05e08;  /* 0x100a0cbb0 */
    *(uint64_t *)(frame + 0x1858) = 0x101d05e18;  /* 0x100a0cbc4 */
    *(uint64_t *)(frame + 0x1848) = 0x101d05e28;  /* 0x100a0cbc8 */
    *(uint64_t *)(frame + 0x1838) = 0x101d05e38;  /* 0x100a0cbd4 */
    *(uint64_t *)(frame + 0x1828) = 0x101c73840;  /* 0x100a0cbd8 */
    *(uint64_t *)(frame + 0x1824) = 0x44d9;  /* 0x100a0cbe0 */
    *(uint64_t *)(frame + 0x1818) = 0x101d05e48;  /* 0x100a0cbf4 */
    *(uint64_t *)(frame + 0x1808) = 0x101d05e58;  /* 0x100a0cbf8 */
    *(uint64_t *)(frame + 0x17f8) = 0x101c73840;  /* 0x100a0cbfc */
    *(uint64_t *)(frame + 0x17f4) = 0x44dc;  /* 0x100a0cc0c */
    *(uint64_t *)(frame + 0x17e8) = 0x101d05e68;  /* 0x100a0cc10 */
    *(uint64_t *)(frame + 0x17d8) = 0x101d05e78;  /* 0x100a0cc24 */
    *(uint64_t *)(frame + 0x17c8) = 0x101d05e88;  /* 0x100a0cc28 */
    *(uint64_t *)(frame + 0x17b8) = 0x101d05e98;  /* 0x100a0cc34 */
    *(uint64_t *)(frame + 0x17a8) = 0x101c73840;  /* 0x100a0cc38 */
    *(uint64_t *)(frame + 0x17a4) = 0x44e2;  /* 0x100a0cc40 */
    *(uint64_t *)(frame + 0x1798) = 0x101c73840;  /* 0x100a0cc44 */
    *(uint64_t *)(frame + 0x1794) = 0x44e3;  /* 0x100a0cc54 */
    *(uint64_t *)(frame + 0x1788) = 0x101d05ea8;  /* 0x100a0cc58 */
    *(uint64_t *)(frame + 0x1778) = 0x101d05eb8;  /* 0x100a0cc6c */
    *(uint64_t *)(frame + 0x1768) = 0x101d05ec8;  /* 0x100a0cc70 */
    *(uint64_t *)(frame + 0x1758) = 0x101d05ed8;  /* 0x100a0cc84 */
    *(uint64_t *)(frame + 0x1748) = 0x101d05ee8;  /* 0x100a0cc88 */
    *(uint64_t *)(frame + 0x1738) = 0x101d05ef8;  /* 0x100a0cc94 */
    *(uint64_t *)(frame + 0x1728) = 0x101c73840;  /* 0x100a0cc98 */
    *(uint64_t *)(frame + 0x1724) = 0x44ec;  /* 0x100a0cca0 */
    *(uint64_t *)(frame + 0x1718) = 0x101d05f08;  /* 0x100a0ccb4 */
    *(uint64_t *)(frame + 0x1708) = 0x101d05f18;  /* 0x100a0ccb8 */
    *(uint64_t *)(frame + 0x16f8) = 0x101d05f28;  /* 0x100a0ccc4 */
    *(uint64_t *)(frame + 0x16e8) = 0x101c73840;  /* 0x100a0ccc8 */
    *(uint64_t *)(frame + 0x16e4) = 0x44f1;  /* 0x100a0ccd0 */
    *(uint64_t *)(frame + 0x16d8) = 0x101c73840;  /* 0x100a0ccd4 */
    *(uint64_t *)(frame + 0x16d4) = 0x44f2;  /* 0x100a0cce4 */
    *(uint64_t *)(frame + 0x16c8) = 0x101d05f38;  /* 0x100a0cce8 */
    *(uint64_t *)(frame + 0x16b8) = 0x101d05f48;  /* 0x100a0ccf4 */
    *(uint64_t *)(frame + 0x16a8) = 0x101c73840;  /* 0x100a0ccf8 */
    *(uint64_t *)(frame + 0x16a4) = 0x44f5;  /* 0x100a0cd00 */
    *(uint64_t *)(frame + 0x1698) = 0x101d05f58;  /* 0x100a0cd14 */
    *(uint64_t *)(frame + 0x1688) = 0x101d05f68;  /* 0x100a0cd18 */
    *(uint64_t *)(frame + 0x1678) = 0x101d05f78;  /* 0x100a0cd2c */
    *(uint64_t *)(frame + 0x1668) = 0x101d05f88;  /* 0x100a0cd30 */
    *(uint64_t *)(frame + 0x1658) = 0x101c73840;  /* 0x100a0cd34 */
    *(uint64_t *)(frame + 0x1654) = 0x44fb;  /* 0x100a0cd44 */
    *(uint64_t *)(frame + 0x1648) = 0x101d05f98;  /* 0x100a0cd48 */
    *(uint64_t *)(frame + 0x1638) = 0x101d05fa8;  /* 0x100a0cd5c */
    *(uint64_t *)(frame + 0x1628) = 0x101d05fb8;  /* 0x100a0cd60 */
    *(uint64_t *)(frame + 0x1618) = 0x101d05fc8;  /* 0x100a0cd74 */
    *(uint64_t *)(frame + 0x1608) = 0x101d05fd8;  /* 0x100a0cd78 */
    *(uint64_t *)(frame + 0x15f8) = 0x101d05fe8;  /* 0x100a0cd8c */
    *(uint64_t *)(frame + 0x15e8) = 0x101d05ff8;  /* 0x100a0cd90 */
    *(uint64_t *)(frame + 0x15d8) = 0x101c73840;  /* 0x100a0cd94 */
    *(uint64_t *)(frame + 0x15d4) = 0x4504;  /* 0x100a0cd9c */
    *(uint64_t *)(frame + 0x15c8) = 0x101c73840;  /* 0x100a0cda0 */
    *(uint64_t *)(frame + 0x15c4) = 0x4505;  /* 0x100a0cda8 */
    *(uint64_t *)(frame + 0x15b8) = 0x101d06008;  /* 0x100a0cdbc */
    *(uint64_t *)(frame + 0x15a8) = 0x101d06018;  /* 0x100a0cdc0 */
    *(uint64_t *)(frame + 0x1598) = 0x101d06028;  /* 0x100a0cdd4 */
    *(uint64_t *)(frame + 0x1588) = 0x101d06038;  /* 0x100a0cdd8 */
    *(uint64_t *)(frame + 0x1578) = 0x101d06048;  /* 0x100a0cde4 */
    *(uint64_t *)(frame + 0x1568) = 0x101c73840;  /* 0x100a0cde8 */
    *(uint64_t *)(frame + 0x1564) = 0x450b;  /* 0x100a0cdf0 */
    *(uint64_t *)(frame + 0x1558) = 0x101d06058;  /* 0x100a0ce04 */
    *(uint64_t *)(frame + 0x1548) = 0x101d06068;  /* 0x100a0ce08 */
    *(uint64_t *)(frame + 0x1538) = 0x101c73840;  /* 0x100a0ce0c */
    *(uint64_t *)(frame + 0x1534) = 0x44e2;  /* 0x100a0ce10 */
    *(uint64_t *)(frame + 0x1528) = 0x101c73840;  /* 0x100a0ce14 */
    *(uint64_t *)(frame + 0x1524) = 0x450f;  /* 0x100a0ce1c */
    *(uint64_t *)(frame + 0x1518) = 0x101d06078;  /* 0x100a0ce28 */
    *(uint64_t *)(frame + 0x1508) = 0x101d06088;  /* 0x100a0ce34 */
    *(uint64_t *)(frame + 0x14f8) = 0x101c73840;  /* 0x100a0ce38 */
    *(uint64_t *)(frame + 0x14f4) = 0x4512;  /* 0x100a0ce40 */
    *(uint64_t *)(frame + 0x14e8) = 0x101d06098;  /* 0x100a0ce4c */
    *(uint64_t *)(frame + 0x14d8) = 0x101d060a8;  /* 0x100a0ce58 */
    *(uint64_t *)(frame + 0x14c8) = 0x101c73840;  /* 0x100a0ce5c */
    *(uint64_t *)(frame + 0x14c4) = 0x44df;  /* 0x100a0ce64 */
    *(uint64_t *)(frame + 0x14b8) = 0x101c73840;  /* 0x100a0ce68 */
    *(uint64_t *)(frame + 0x14b4) = 0x4516;  /* 0x100a0ce70 */
    *(uint64_t *)(frame + 0x14a8) = 0x101d060b8;  /* 0x100a0ce7c */
    *(uint64_t *)(frame + 0x1498) = 0x101d060c8;  /* 0x100a0ce88 */
    *(uint64_t *)(frame + 0x1488) = 0x101c73840;  /* 0x100a0ce8c */
    *(uint64_t *)(frame + 0x1484) = 0x451b;  /* 0x100a0ce94 */
    *(uint64_t *)(frame + 0x1478) = 0x101c73840;  /* 0x100a0ce98 */
    *(uint64_t *)(frame + 0x1474) = 0x451a;  /* 0x100a0cea0 */
    *(uint64_t *)(frame + 0x1468) = 0x101c73840;  /* 0x100a0cea4 */
    *(uint64_t *)(frame + 0x1464) = 0x451b;  /* 0x100a0cea8 */
    *(uint64_t *)(frame + 0x1458) = 0x101d060d8;  /* 0x100a0ceb4 */
    *(uint64_t *)(frame + 0x1448) = 0x101d060e8;  /* 0x100a0cec0 */
    *(uint64_t *)(frame + 0x1438) = 0x101d060f8;  /* 0x100a0cecc */
    *(uint64_t *)(frame + 0x1428) = 0x101d06108;  /* 0x100a0ced8 */
    *(uint64_t *)(frame + 0x1418) = 0x101d06118;  /* 0x100a0cee4 */
    *(uint64_t *)(frame + 0x1408) = 0x101d06128;  /* 0x100a0cef0 */
    *(uint64_t *)(frame + 0x13f8) = 0x101d06138;  /* 0x100a0cefc */
    *(uint64_t *)(frame + 0x13e8) = 0x101c73840;  /* 0x100a0cf00 */
    *(uint64_t *)(frame + 0x13e4) = 0x4524;  /* 0x100a0cf08 */
    *(uint64_t *)(frame + 0x13d8) = 0x101d06148;  /* 0x100a0cf14 */
    *(uint64_t *)(frame + 0x13c8) = 0x101d06158;  /* 0x100a0cf20 */
    *(uint64_t *)(frame + 0x13b8) = 0x101c73840;  /* 0x100a0cf24 */
    *(uint64_t *)(frame + 0x13b4) = 0x4527;  /* 0x100a0cf2c */
    *(uint64_t *)(frame + 0x13a8) = 0x101d06168;  /* 0x100a0cf38 */
    *(uint64_t *)(frame + 0x1398) = 0x101d06178;  /* 0x100a0cf44 */
    *(uint64_t *)(frame + 0x1388) = 0x101c73840;  /* 0x100a0cf48 */
    *(uint64_t *)(frame + 0x1384) = 0x452a;  /* 0x100a0cf50 */
    *(uint64_t *)(frame + 0x1378) = 0x101d06188;  /* 0x100a0cf5c */
    *(uint64_t *)(frame + 0x1368) = 0x101d06198;  /* 0x100a0cf68 */
    *(uint64_t *)(frame + 0x1358) = 0x101c73840;  /* 0x100a0cf6c */
    *(uint64_t *)(frame + 0x1354) = 0x452d;  /* 0x100a0cf74 */
    *(uint64_t *)(frame + 0x1348) = 0x101c73840;  /* 0x100a0cf78 */
    *(uint64_t *)(frame + 0x1344) = 0x4530;  /* 0x100a0cf80 */
    *(uint64_t *)(frame + 0x1338) = 0x101d061a8;  /* 0x100a0cf8c */
    *(uint64_t *)(frame + 0x1328) = 0x101d061b8;  /* 0x100a0cf98 */
    *(uint64_t *)(frame + 0x1318) = 0x101d061c8;  /* 0x100a0cfa4 */
    *(uint64_t *)(frame + 0x1308) = 0x101d061d8;  /* 0x100a0cfb0 */
    *(uint64_t *)(frame + 0x12f8) = 0x101d061e8;  /* 0x100a0cfbc */
    *(uint64_t *)(frame + 0x12e8) = 0x101d061f8;  /* 0x100a0cfc8 */
    *(uint64_t *)(frame + 0x12d8) = 0x101d06208;  /* 0x100a0cfd4 */
    *(uint64_t *)(frame + 0x12c8) = 0x101c73840;  /* 0x100a0cfd8 */
    *(uint64_t *)(frame + 0x12c4) = 0x4539;  /* 0x100a0cfe0 */
    *(uint64_t *)(frame + 0x12b8) = 0x101d06218;  /* 0x100a0cfec */
    *(uint64_t *)(frame + 0x12a8) = 0x101d06228;  /* 0x100a0cff8 */
    *(uint64_t *)(frame + 0x1298) = 0x101c73840;  /* 0x100a0cffc */
    *(uint64_t *)(frame + 0x1294) = 0x453c;  /* 0x100a0d004 */
    *(uint64_t *)(frame + 0x1288) = 0x101d06238;  /* 0x100a0d010 */
    *(uint64_t *)(frame + 0x1278) = 0x101d06248;  /* 0x100a0d01c */
    *(uint64_t *)(frame + 0x1268) = 0x101c73840;  /* 0x100a0d020 */
    *(uint64_t *)(frame + 0x1264) = 0x453f;  /* 0x100a0d028 */
    *(uint64_t *)(frame + 0x1258) = 0x101d06258;  /* 0x100a0d034 */
    *(uint64_t *)(frame + 0x1248) = 0x101d06268;  /* 0x100a0d040 */
    *(uint64_t *)(frame + 0x1238) = 0x101d06278;  /* 0x100a0d04c */
    *(uint64_t *)(frame + 0x1228) = 0x101d06288;  /* 0x100a0d058 */
    *(uint64_t *)(frame + 0x1218) = 0x101c73840;  /* 0x100a0d05c */
    *(uint64_t *)(frame + 0x1214) = 0x4545;  /* 0x100a0d064 */
    *(uint64_t *)(frame + 0x1208) = 0x101d06298;  /* 0x100a0d070 */
    *(uint64_t *)(frame + 0x11f8) = 0x101d062a8;  /* 0x100a0d07c */
    *(uint64_t *)(frame + 0x11e8) = 0x101d062b8;  /* 0x100a0d088 */
    *(uint64_t *)(frame + 0x11d8) = 0x101d062c8;  /* 0x100a0d094 */
    *(uint64_t *)(frame + 0x11c8) = 0x101d062d8;  /* 0x100a0d0a0 */
    *(uint64_t *)(frame + 0x11b8) = 0x101d062e8;  /* 0x100a0d0ac */
    *(uint64_t *)(frame + 0x11a8) = 0x101d062f8;  /* 0x100a0d0b8 */
    *(uint64_t *)(frame + 0x1198) = 0x101c73840;  /* 0x100a0d0bc */
    *(uint64_t *)(frame + 0x1194) = 0x454e;  /* 0x100a0d0c4 */
    *(uint64_t *)(frame + 0x1188) = 0x101c73840;  /* 0x100a0d0c8 */
    *(uint64_t *)(frame + 0x1184) = 0x454f;  /* 0x100a0d0d0 */
    *(uint64_t *)(frame + 0x1178) = 0x101d06308;  /* 0x100a0d0dc */
    *(uint64_t *)(frame + 0x1168) = 0x101d06318;  /* 0x100a0d0e8 */
    *(uint64_t *)(frame + 0x1158) = 0x101d06328;  /* 0x100a0d0f4 */
    *(uint64_t *)(frame + 0x1148) = 0x101d06338;  /* 0x100a0d100 */
    *(uint64_t *)(frame + 0x1138) = 0x101d06348;  /* 0x100a0d10c */
    *(uint64_t *)(frame + 0x1128) = 0x101c73840;  /* 0x100a0d110 */
    *(uint64_t *)(frame + 0x1124) = 0x4555;  /* 0x100a0d118 */
    *(uint64_t *)(frame + 0x1118) = 0x101c73840;  /* 0x100a0d11c */
    *(uint64_t *)(frame + 0x1114) = 0x452a;  /* 0x100a0d120 */
    *(uint64_t *)(frame + 0x1104) = 0x4557;  /* 0x100a0d128 */
    *(uint64_t *)(frame + 0x10f8) = 0x101d06358;  /* 0x100a0d134 */
    *(uint64_t *)(frame + 0x10e8) = 0x101d06368;  /* 0x100a0d140 */
    *(uint64_t *)(frame + 0x10d4) = 0x455a;  /* 0x100a0d148 */
    *(uint64_t *)(frame + 0x10c8) = 0x101d06378;  /* 0x100a0d154 */
    *(uint64_t *)(frame + 0x10b8) = 0x101d06388;  /* 0x100a0d160 */
    *(uint64_t *)(frame + 0x10a4) = 0x455e;  /* 0x100a0d168 */
    *(uint64_t *)(frame + 0x1098) = 0x101d06398;  /* 0x100a0d17c */
    *(uint64_t *)(frame + 0x1088) = 0x101d063a8;  /* 0x100a0d180 */
    *(uint64_t *)(frame + 0x1064) = 0x4562;  /* 0x100a0d188 */
    *(uint64_t *)(frame + 0x1058) = 0x101d063b8;  /* 0x100a0d194 */
    *(uint64_t *)(frame + 0x1048) = 0x101d063c8;  /* 0x100a0d1a0 */
    *(uint64_t *)(frame + 0x1024) = 0x4566;  /* 0x100a0d1a8 */
    *(uint64_t *)(frame + 0x1018) = 0x101d063d8;  /* 0x100a0d1b4 */
    *(uint64_t *)(frame + 0x1008) = 0x101d063e8;  /* 0x100a0d1c0 */
    *(uint64_t *)(frame + 0xfe4) = 0x456a;  /* 0x100a0d1c8 */
    *(uint64_t *)(frame + 0xfd8) = 0x101d063f8;  /* 0x100a0d1dc */
    *(uint64_t *)(frame + 0xfc8) = 0x101d06408;  /* 0x100a0d1e0 */
    *(uint64_t *)(frame + 0xfb4) = 0x456d;  /* 0x100a0d1e8 */
    *(uint64_t *)(frame + 0xe34) = 0x4588;  /* 0x100a0d1f0 */
    *(uint64_t *)(frame + 0xe18) = 0x101d06548;  /* 0x100a0d1fc */
    *(uint64_t *)(frame + 0xdf8) = 0x101d06558;  /* 0x100a0d208 */
    *(uint64_t *)(frame + 0xde8) = 0x101d06568;  /* 0x100a0d214 */
    *(uint64_t *)(frame + 0xdd4) = 0x458f;  /* 0x100a0d224 */
    *(uint64_t *)(frame + 0xdc8) = 0x101d06578;  /* 0x100a0d228 */
    *(uint64_t *)(frame + 0xdb8) = 0x101d06588;  /* 0x100a0d23c */
    *(uint64_t *)(frame + 0xda8) = 0x101d06598;  /* 0x100a0d240 */
    *(uint64_t *)(frame + 0xd98) = 0x101d065a8;  /* 0x100a0d254 */
    *(uint64_t *)(frame + 0xb14) = 0x45c0;  /* 0x100a0d25c */
    *(uint64_t *)(frame + 0x914) = 0x45e5;  /* 0x100a0d26c */
    *(uint64_t *)(frame + 0x908) = 0x101d068a8;  /* 0x100a0d278 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d068b8;  /* 0x100a0d284 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d068c8;  /* 0x100a0d290 */
    *(uint64_t *)(frame + 0xad8) = 0x101d06768;  /* 0x100a0d29c */
    *(uint64_t *)(frame + 0x924) = 0x45e3;  /* 0x100a0d2a4 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100a0d2ac */
    *(uint64_t *)(frame + 0x918) = 0x101c73840;  /* 0x100a0d2b0 */
    *(uint64_t *)(frame + 0x9a4) = 0x45da;  /* 0x100a0d2b4 */
    *(uint64_t *)(frame + 0x964) = 0x45df;  /* 0x100a0d2bc */
    *(uint64_t *)(frame + 0x938) = 0x101c73840;  /* 0x100a0d2c0 */
    *(uint64_t *)(frame + 0x934) = 0x45e2;  /* 0x100a0d2c8 */
    *(uint64_t *)(frame + 0x958) = 0x101d06888;  /* 0x100a0d2d4 */
    *(uint64_t *)(frame + 0x948) = 0x101d06898;  /* 0x100a0d2e0 */
    *(uint64_t *)(frame + 0x978) = 0x101d06878;  /* 0x100a0d2ec */
    *(uint64_t *)(frame + 0x968) = 0x101c73840;  /* 0x100a0d2f8 */
    *(uint64_t *)(frame + 0x998) = 0x101d06858;  /* 0x100a0d2fc */
    *(uint64_t *)(frame + 0x988) = 0x101d06868;  /* 0x100a0d308 */
    *(uint64_t *)(frame + 0x1108) = 0x101c73840;  /* 0x100a0d314 */
    *(uint64_t *)(frame + 0xa08) = 0x101d067f8;  /* 0x100a0d318 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d06848;  /* 0x100a0d324 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c73840;  /* 0x100a0d328 */
    *(uint64_t *)(frame + 0x9d8) = 0x101d06828;  /* 0x100a0d334 */
    *(uint64_t *)(frame + 0x9c8) = 0x101d06838;  /* 0x100a0d340 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d06808;  /* 0x100a0d34c */
    *(uint64_t *)(frame + 0x9e8) = 0x101d06818;  /* 0x100a0d358 */
    *(uint64_t *)(frame + 0xa48) = 0x101d067d8;  /* 0x100a0d35c */
    *(uint64_t *)(frame + 0xa24) = 0x45d0;  /* 0x100a0d364 */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x100a0d368 */
    *(uint64_t *)(frame + 0xa14) = 0x45d1;  /* 0x100a0d370 */
    *(uint64_t *)(frame + 0xa38) = 0x101d067e8;  /* 0x100a0d37c */
    *(uint64_t *)(frame + 0xa28) = 0x101c73840;  /* 0x100a0d388 */
    *(uint64_t *)(frame + 0xac8) = 0x101d06778;  /* 0x100a0d38c */
    *(uint64_t *)(frame + 0xa84) = 0x45ca;  /* 0x100a0d394 */
    *(uint64_t *)(frame + 0xa58) = 0x101c73840;  /* 0x100a0d398 */
    *(uint64_t *)(frame + 0xa54) = 0x45cd;  /* 0x100a0d3a0 */
    *(uint64_t *)(frame + 0xa78) = 0x101d067b8;  /* 0x100a0d3ac */
    *(uint64_t *)(frame + 0xa68) = 0x101d067c8;  /* 0x100a0d3b8 */
    *(uint64_t *)(frame + 0xa98) = 0x101d067a8;  /* 0x100a0d3c4 */
    *(uint64_t *)(frame + 0xa88) = 0x101c73840;  /* 0x100a0d3d0 */
    *(uint64_t *)(frame + 0xab8) = 0x101d06788;  /* 0x100a0d3d4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d06798;  /* 0x100a0d3e0 */
    *(uint64_t *)(frame + 0x10d8) = 0x101c73840;  /* 0x100a0d3ec */
    *(uint64_t *)(frame + 0xaf8) = 0x101d06758;  /* 0x100a0d3f0 */
    *(uint64_t *)(frame + 0xb24) = 0x45c3;  /* 0x100a0d3f8 */
    *(uint64_t *)(frame + 0xae8) = 0x101c73840;  /* 0x100a0d3fc */
    *(uint64_t *)(frame + 0xae4) = 0x45c3;  /* 0x100a0d400 */
    *(uint64_t *)(frame + 0xb08) = 0x101d06748;  /* 0x100a0d40c */
    *(uint64_t *)(frame + 0xb18) = 0x101c73840;  /* 0x100a0d418 */
    *(uint64_t *)(frame + 0xca8) = 0x101d06648;  /* 0x100a0d41c */
    *(uint64_t *)(frame + 0xb34) = 0x45be;  /* 0x100a0d424 */
    *(uint64_t *)(frame + 0xb38) = 0x101c73840;  /* 0x100a0d42c */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100a0d430 */
    *(uint64_t *)(frame + 0xb54) = 0x45bc;  /* 0x100a0d434 */
    *(uint64_t *)(frame + 0xb44) = 0x458b;  /* 0x100a0d43c */
    *(uint64_t *)(frame + 0xb48) = 0x101c73840;  /* 0x100a0d448 */
    *(uint64_t *)(frame + 0x10a8) = 0x101c73840;  /* 0x100a0d44c */
    *(uint64_t *)(frame + 0xb78) = 0x101d06728;  /* 0x100a0d450 */
    *(uint64_t *)(frame + 0xb68) = 0x101d06738;  /* 0x100a0d45c */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100a0d460 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d06708;  /* 0x100a0d468 */
    *(uint64_t *)(frame + 0xb94) = 0x458c;  /* 0x100a0d46c */
    *(uint64_t *)(frame + 0xb88) = 0x101c73840;  /* 0x100a0d470 */
    *(uint64_t *)(frame + 0xb84) = 0x45b9;  /* 0x100a0d478 */
    *(uint64_t *)(frame + 0xba8) = 0x101d06718;  /* 0x100a0d484 */
    *(uint64_t *)(frame + 0xb98) = 0x101c73840;  /* 0x100a0d490 */
    *(uint64_t *)(frame + 0xc18) = 0x101d066b8;  /* 0x100a0d494 */
    *(uint64_t *)(frame + 0xbc4) = 0x45b5;  /* 0x100a0d49c */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100a0d4a8 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d066e8;  /* 0x100a0d4ac */
    *(uint64_t *)(frame + 0xbd8) = 0x101d066f8;  /* 0x100a0d4b8 */
    *(uint64_t *)(frame + 0xc08) = 0x101d066c8;  /* 0x100a0d4c4 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d066d8;  /* 0x100a0d4d0 */
    *(uint64_t *)(frame + 0xc98) = 0x101d06658;  /* 0x100a0d4dc */
    *(uint64_t *)(frame + 0xc34) = 0x45ae;  /* 0x100a0d4e4 */
    *(uint64_t *)(frame + 0xc28) = 0x101c73840;  /* 0x100a0d4e8 */
    *(uint64_t *)(frame + 0xc24) = 0x45af;  /* 0x100a0d4f0 */
    *(uint64_t *)(frame + 0xc48) = 0x101d066a8;  /* 0x100a0d4fc */
    *(uint64_t *)(frame + 0xc38) = 0x101c73840;  /* 0x100a0d508 */
    *(uint64_t *)(frame + 0xc68) = 0x101d06688;  /* 0x100a0d50c */
    *(uint64_t *)(frame + 0xc58) = 0x101d06698;  /* 0x100a0d518 */
    *(uint64_t *)(frame + 0xc88) = 0x101d06668;  /* 0x100a0d524 */
    *(uint64_t *)(frame + 0xc78) = 0x101d06678;  /* 0x100a0d530 */
    *(uint64_t *)(frame + 0x1078) = 0x101c73840;  /* 0x100a0d53c */
    *(uint64_t *)(frame + 0xcc8) = 0x101d06638;  /* 0x100a0d540 */
    *(uint64_t *)(frame + 0xcb4) = 0x45a5;  /* 0x100a0d548 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c73840;  /* 0x100a0d550 */
    *(uint64_t *)(frame + 0xce4) = 0x45a1;  /* 0x100a0d554 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d06628;  /* 0x100a0d560 */
    *(uint64_t *)(frame + 0xce8) = 0x101c73840;  /* 0x100a0d568 */
    *(uint64_t *)(frame + 0xd64) = 0x4598;  /* 0x100a0d56c */
    *(uint64_t *)(frame + 0xd24) = 0x459d;  /* 0x100a0d574 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c73840;  /* 0x100a0d578 */
    *(uint64_t *)(frame + 0xcf4) = 0x45a0;  /* 0x100a0d580 */
    *(uint64_t *)(frame + 0xd18) = 0x101d06608;  /* 0x100a0d58c */
    *(uint64_t *)(frame + 0xd08) = 0x101d06618;  /* 0x100a0d598 */
    *(uint64_t *)(frame + 0xd38) = 0x101d065f8;  /* 0x100a0d5a4 */
    *(uint64_t *)(frame + 0xd28) = 0x101c73840;  /* 0x100a0d5b0 */
    *(uint64_t *)(frame + 0xd58) = 0x101d065d8;  /* 0x100a0d5b4 */
    *(uint64_t *)(frame + 0xd48) = 0x101d065e8;  /* 0x100a0d5c0 */
    *(uint64_t *)(frame + 0xd88) = 0x101d065b8;  /* 0x100a0d5cc */
    *(uint64_t *)(frame + 0xd78) = 0x101d065c8;  /* 0x100a0d5d8 */
    *(uint64_t *)(frame + 0xd68) = 0x101c73840;  /* 0x100a0d5e0 */
    *(uint64_t *)(frame + 0x1074) = 0x4609;  /* 0x100a0d5e4 */
    *(uint64_t *)(frame + 0x1068) = 0x101c73840;  /* 0x100a0d5e8 */
    *(uint64_t *)(frame + 0x1038) = 0x101c73840;  /* 0x100a0d5ec */
    *(uint64_t *)(frame + 0x1034) = 0x4609;  /* 0x100a0d5f0 */
    *(uint64_t *)(frame + 0x1028) = 0x101c73840;  /* 0x100a0d5f4 */
    *(uint64_t *)(frame + 0xdd8) = 0x101c73840;  /* 0x100a0d5f8 */
    *(uint64_t *)(frame + 0xff8) = 0x101c73840;  /* 0x100a0d5fc */
    *(uint64_t *)(frame + 0xff4) = 0x4609;  /* 0x100a0d600 */
    *(uint64_t *)(frame + 0xfe8) = 0x101c73840;  /* 0x100a0d604 */
    *(uint64_t *)(frame + 0xfb8) = 0x101c73840;  /* 0x100a0d608 */
    *(uint64_t *)(frame + 0xe08) = 0x101c73840;  /* 0x100a0d60c */
    *(uint64_t *)(frame + 0xe04) = 0x458c;  /* 0x100a0d610 */
    *(uint64_t *)(frame + 0xe28) = 0x101d06538;  /* 0x100a0d61c */
    *(uint64_t *)(frame + 0xe38) = 0x101c73840;  /* 0x100a0d628 */
    *(uint64_t *)(frame + 0xe98) = 0x101d064e8;  /* 0x100a0d62c */
    *(uint64_t *)(frame + 0xe44) = 0x4587;  /* 0x100a0d634 */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x100a0d640 */
    *(uint64_t *)(frame + 0xe68) = 0x101d06518;  /* 0x100a0d644 */
    *(uint64_t *)(frame + 0xe58) = 0x101d06528;  /* 0x100a0d650 */
    *(uint64_t *)(frame + 0xe88) = 0x101d064f8;  /* 0x100a0d65c */
    *(uint64_t *)(frame + 0xe78) = 0x101d06508;  /* 0x100a0d668 */
    *(uint64_t *)(frame + 0xf58) = 0x101d06458;  /* 0x100a0d674 */
    *(uint64_t *)(frame + 0xed4) = 0x457e;  /* 0x100a0d67c */
    *(uint64_t *)(frame + 0xea8) = 0x101c73840;  /* 0x100a0d680 */
    *(uint64_t *)(frame + 0xea4) = 0x4581;  /* 0x100a0d688 */
    *(uint64_t *)(frame + 0xec8) = 0x101d064c8;  /* 0x100a0d694 */
    *(uint64_t *)(frame + 0xeb8) = 0x101d064d8;  /* 0x100a0d6a0 */
    *(uint64_t *)(frame + 0xf34) = 0x4576;  /* 0x100a0d6a8 */
    *(uint64_t *)(frame + 0xee8) = 0x101d064b8;  /* 0x100a0d6b4 */
    *(uint64_t *)(frame + 0xed8) = 0x101c73840;  /* 0x100a0d6b8 */
    *(uint64_t *)(frame + 0xf08) = 0x101d06498;  /* 0x100a0d6c4 */
    *(uint64_t *)(frame + 0xef8) = 0x101d064a8;  /* 0x100a0d6d0 */
    *(uint64_t *)(frame + 0xf28) = 0x101d06478;  /* 0x100a0d6dc */
    *(uint64_t *)(frame + 0xf18) = 0x101d06488;  /* 0x100a0d6e8 */
    *(uint64_t *)(frame + 0xf48) = 0x101d06468;  /* 0x100a0d6f4 */
    *(uint64_t *)(frame + 0xf38) = 0x101c73840;  /* 0x100a0d700 */
    *(uint64_t *)(frame + 0xf98) = 0x101d06428;  /* 0x100a0d704 */
    *(uint64_t *)(frame + 0xf64) = 0x4573;  /* 0x100a0d70c */
    *(uint64_t *)(frame + 0xf68) = 0x101c73840;  /* 0x100a0d718 */
    *(uint64_t *)(frame + 0xf88) = 0x101d06438;  /* 0x100a0d71c */
    *(uint64_t *)(frame + 0xf78) = 0x101d06448;  /* 0x100a0d728 */
    *(uint64_t *)(frame + 0xfa8) = 0x101d06418;  /* 0x100a0d734 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c73840;  /* 0x100a0d738 */
    *(uint64_t *)(frame + 0x8d4) = 0x45ea;  /* 0x100a0d740 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d068d8;  /* 0x100a0d74c */
    *(uint64_t *)(frame + 0x8b8) = 0x101d068e8;  /* 0x100a0d758 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x100a0d75c */
    *(uint64_t *)(frame + 0x8a4) = 0x45ed;  /* 0x100a0d764 */
    *(uint64_t *)(frame + 0x898) = 0x101d068f8;  /* 0x100a0d770 */
    *(uint64_t *)(frame + 0x888) = 0x101d06908;  /* 0x100a0d77c */
    *(uint64_t *)(frame + 0x878) = 0x101d06918;  /* 0x100a0d788 */
    *(uint64_t *)(frame + 0x868) = 0x101d06928;  /* 0x100a0d794 */
    *(uint64_t *)(frame + 0x858) = 0x101d06938;  /* 0x100a0d7a0 */
    *(uint64_t *)(frame + 0x848) = 0x101c73840;  /* 0x100a0d7a4 */
    *(uint64_t *)(frame + 0x844) = 0x45f3;  /* 0x100a0d7ac */
    *(uint64_t *)(frame + 0x838) = 0x101d06948;  /* 0x100a0d7b8 */
    *(uint64_t *)(frame + 0x828) = 0x101d06958;  /* 0x100a0d7c4 */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x100a0d7c8 */
    *(uint64_t *)(frame + 0x814) = 0x45d0;  /* 0x100a0d7cc */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100a0d7d0 */
    *(uint64_t *)(frame + 0x804) = 0x45f7;  /* 0x100a0d7d8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d06968;  /* 0x100a0d7e4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d06978;  /* 0x100a0d7f0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100a0d7f4 */
    *(uint64_t *)(frame + 0x7d4) = 0x45fa;  /* 0x100a0d7fc */
    *(uint64_t *)(frame + 0x7c8) = 0x101d06988;  /* 0x100a0d808 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d06998;  /* 0x100a0d814 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100a0d818 */
    *(uint64_t *)(frame + 0x7a4) = 0x45fe;  /* 0x100a0d820 */
    *(uint64_t *)(frame + 0x798) = 0x101d069a8;  /* 0x100a0d82c */
    *(uint64_t *)(frame + 0x788) = 0x101d069b8;  /* 0x100a0d838 */
    *(uint64_t *)(frame + 0x778) = 0x101c73840;  /* 0x100a0d83c */
    *(uint64_t *)(frame + 0x774) = 0x4609;  /* 0x100a0d840 */
    *(uint64_t *)(frame + 0x768) = 0x101c73840;  /* 0x100a0d844 */
    *(uint64_t *)(frame + 0x764) = 0x4602;  /* 0x100a0d854 */
    *(uint64_t *)(frame + 0x758) = 0x101d069c8;  /* 0x100a0d858 */
    *(uint64_t *)(frame + 0x748) = 0x101d069d8;  /* 0x100a0d864 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100a0d868 */
    *(uint64_t *)(frame + 0x734) = 0x4609;  /* 0x100a0d86c */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100a0d870 */
    *(uint64_t *)(frame + 0x724) = 0x4606;  /* 0x100a0d878 */
    *(uint64_t *)(frame + 0x718) = 0x101d069e8;  /* 0x100a0d884 */
    *(uint64_t *)(frame + 0x708) = 0x101d069f8;  /* 0x100a0d890 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100a0d894 */
    *(uint64_t *)(frame + 0x6f4) = 0x4609;  /* 0x100a0d898 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d06a08;  /* 0x100a0d8a4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d06a18;  /* 0x100a0d8b0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100a0d8b4 */
    *(uint64_t *)(frame + 0x6c4) = 0x449c;  /* 0x100a0d8bc */
    *(uint64_t *)(frame + 0x6b8) = 0x101c73840;  /* 0x100a0d8c0 */
    *(uint64_t *)(frame + 0x6b4) = 0x449f;  /* 0x100a0d8c8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100a0d8cc */
    *(uint64_t *)(frame + 0x6a4) = 0x44a2;  /* 0x100a0d8d4 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x100a0d8d8 */
    *(uint64_t *)(frame + 0x694) = 0x44a5;  /* 0x100a0d8e0 */
    *(uint64_t *)(frame + 0x688) = 0x101c73840;  /* 0x100a0d8e4 */
    *(uint64_t *)(frame + 0x684) = 0x44a8;  /* 0x100a0d8ec */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100a0d8f0 */
    *(uint64_t *)(frame + 0x674) = 0x44ab;  /* 0x100a0d8f8 */
    *(uint64_t *)(frame + 0x668) = 0x101c73840;  /* 0x100a0d8fc */
    *(uint64_t *)(frame + 0x664) = 0x44ae;  /* 0x100a0d904 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x100a0d908 */
    *(uint64_t *)(frame + 0x654) = 0x44b2;  /* 0x100a0d910 */
    *(uint64_t *)(frame + 0x648) = 0x101c73840;  /* 0x100a0d914 */
    *(uint64_t *)(frame + 0x644) = 0x44b5;  /* 0x100a0d91c */
    *(uint64_t *)(frame + 0x638) = 0x101c73840;  /* 0x100a0d920 */
    *(uint64_t *)(frame + 0x634) = 0x44b8;  /* 0x100a0d928 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100a0d92c */
    *(uint64_t *)(frame + 0x624) = 0x44bb;  /* 0x100a0d934 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100a0d938 */
    *(uint64_t *)(frame + 0x614) = 0x44bf;  /* 0x100a0d940 */
    *(uint64_t *)(frame + 0x608) = 0x101c73840;  /* 0x100a0d944 */
    *(uint64_t *)(frame + 0x604) = 0x44c4;  /* 0x100a0d94c */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100a0d950 */
    *(uint64_t *)(frame + 0x5f4) = 0x44c7;  /* 0x100a0d958 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100a0d95c */
    *(uint64_t *)(frame + 0x5e4) = 0x44ca;  /* 0x100a0d964 */
    *(uint64_t *)(frame + 0x5d8) = 0x101c73840;  /* 0x100a0d968 */
    *(uint64_t *)(frame + 0x5d4) = 0x44cd;  /* 0x100a0d970 */
    *(uint64_t *)(frame + 0x5c8) = 0x101c73840;  /* 0x100a0d974 */
    *(uint64_t *)(frame + 0x5c4) = 0x44d0;  /* 0x100a0d97c */
    *(uint64_t *)(frame + 0x5b8) = 0x101c73840;  /* 0x100a0d980 */
    *(uint64_t *)(frame + 0x5b4) = 0x44d4;  /* 0x100a0d988 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c73840;  /* 0x100a0d98c */
    *(uint64_t *)(frame + 0x5a4) = 0x44d7;  /* 0x100a0d994 */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100a0d998 */
    *(uint64_t *)(frame + 0x594) = 0x44da;  /* 0x100a0d9a0 */
    *(uint64_t *)(frame + 0x588) = 0x101c73840;  /* 0x100a0d9a4 */
    *(uint64_t *)(frame + 0x584) = 0x44dd;  /* 0x100a0d9ac */
    *(uint64_t *)(frame + 0x578) = 0x101c73840;  /* 0x100a0d9b0 */
    *(uint64_t *)(frame + 0x574) = 0x44e0;  /* 0x100a0d9b8 */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100a0d9bc */
    *(uint64_t *)(frame + 0x564) = 0x44e4;  /* 0x100a0d9c4 */
    *(uint64_t *)(frame + 0x558) = 0x101c73840;  /* 0x100a0d9c8 */
    *(uint64_t *)(frame + 0x554) = 0x44e7;  /* 0x100a0d9d0 */
    *(uint64_t *)(frame + 0x548) = 0x101c73840;  /* 0x100a0d9d4 */
    *(uint64_t *)(frame + 0x544) = 0x44ea;  /* 0x100a0d9dc */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100a0d9e0 */
    *(uint64_t *)(frame + 0x534) = 0x44ef;  /* 0x100a0d9e8 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100a0d9ec */
    *(uint64_t *)(frame + 0x524) = 0x44f3;  /* 0x100a0d9f4 */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100a0d9f8 */
    *(uint64_t *)(frame + 0x514) = 0x44f6;  /* 0x100a0da00 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100a0da04 */
    *(uint64_t *)(frame + 0x504) = 0x44f9;  /* 0x100a0da0c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100a0da10 */
    *(uint64_t *)(frame + 0x4f4) = 0x44fc;  /* 0x100a0da18 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100a0da1c */
    *(uint64_t *)(frame + 0x4e4) = 0x44ff;  /* 0x100a0da24 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100a0da28 */
    *(uint64_t *)(frame + 0x4d4) = 0x4502;  /* 0x100a0da30 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x100a0da34 */
    *(uint64_t *)(frame + 0x4c4) = 0x4506;  /* 0x100a0da3c */
    *(uint64_t *)(frame + 0x4b8) = 0x101c73840;  /* 0x100a0da40 */
    *(uint64_t *)(frame + 0x4b4) = 0x4509;  /* 0x100a0da48 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100a0da4c */
    *(uint64_t *)(frame + 0x4a4) = 0x450c;  /* 0x100a0da54 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100a0da58 */
    *(uint64_t *)(frame + 0x494) = 0x4510;  /* 0x100a0da60 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100a0da64 */
    *(uint64_t *)(frame + 0x484) = 0x4513;  /* 0x100a0da6c */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100a0da70 */
    *(uint64_t *)(frame + 0x474) = 0x4517;  /* 0x100a0da78 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100a0da7c */
    *(uint64_t *)(frame + 0x464) = 0x451c;  /* 0x100a0da84 */
    *(uint64_t *)(frame + 0x458) = 0x101c73840;  /* 0x100a0da88 */
    *(uint64_t *)(frame + 0x454) = 0x451f;  /* 0x100a0da90 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100a0da94 */
    *(uint64_t *)(frame + 0x444) = 0x4522;  /* 0x100a0da9c */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100a0daa0 */
    *(uint64_t *)(frame + 0x434) = 0x4525;  /* 0x100a0daa8 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100a0daac */
    *(uint64_t *)(frame + 0x424) = 0x4528;  /* 0x100a0dab4 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100a0dab8 */
    *(uint64_t *)(frame + 0x414) = 0x452b;  /* 0x100a0dac0 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100a0dac4 */
    *(uint64_t *)(frame + 0x404) = 0x4531;  /* 0x100a0dacc */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100a0dad0 */
    *(uint64_t *)(frame + 0x3f4) = 0x4534;  /* 0x100a0dad8 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100a0dadc */
    *(uint64_t *)(frame + 0x3e4) = 0x4537;  /* 0x100a0dae4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100a0dae8 */
    *(uint64_t *)(frame + 0x3d4) = 0x453a;  /* 0x100a0daf0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100a0daf4 */
    *(uint64_t *)(frame + 0x3c4) = 0x453d;  /* 0x100a0dafc */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100a0db00 */
    *(uint64_t *)(frame + 0x3b4) = 0x4540;  /* 0x100a0db08 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100a0db0c */
    *(uint64_t *)(frame + 0x3a4) = 0x4543;  /* 0x100a0db14 */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100a0db18 */
    *(uint64_t *)(frame + 0x394) = 0x4546;  /* 0x100a0db20 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100a0db24 */
    *(uint64_t *)(frame + 0x384) = 0x4549;  /* 0x100a0db2c */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100a0db30 */
    *(uint64_t *)(frame + 0x374) = 0x454c;  /* 0x100a0db38 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100a0db3c */
    *(uint64_t *)(frame + 0x364) = 0x4550;  /* 0x100a0db44 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100a0db48 */
    *(uint64_t *)(frame + 0x354) = 0x4553;  /* 0x100a0db50 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100a0db54 */
    *(uint64_t *)(frame + 0x344) = 0x4558;  /* 0x100a0db5c */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100a0db60 */
    *(uint64_t *)(frame + 0x334) = 0x455b;  /* 0x100a0db68 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100a0db6c */
    *(uint64_t *)(frame + 0x324) = 0x455f;  /* 0x100a0db74 */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100a0db78 */
    *(uint64_t *)(frame + 0x314) = 0x4563;  /* 0x100a0db80 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100a0db84 */
    *(uint64_t *)(frame + 0x304) = 0x4567;  /* 0x100a0db8c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100a0db90 */
    *(uint64_t *)(frame + 0x2f4) = 0x456b;  /* 0x100a0db98 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100a0db9c */
    *(uint64_t *)(frame + 0x2e4) = 0x456e;  /* 0x100a0dba4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100a0dba8 */
    *(uint64_t *)(frame + 0x2d4) = 0x4571;  /* 0x100a0dbb0 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100a0dbb4 */
    *(uint64_t *)(frame + 0x2c4) = 0x4574;  /* 0x100a0dbbc */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100a0dbc0 */
    *(uint64_t *)(frame + 0x2b4) = 0x4577;  /* 0x100a0dbc8 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100a0dbcc */
    *(uint64_t *)(frame + 0x2a4) = 0x457a;  /* 0x100a0dbd4 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100a0dbd8 */
    *(uint64_t *)(frame + 0x294) = 0x457f;  /* 0x100a0dbe0 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100a0dbe4 */
    *(uint64_t *)(frame + 0x284) = 0x4582;  /* 0x100a0dbec */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100a0dbf0 */
    *(uint64_t *)(frame + 0x274) = 0x4585;  /* 0x100a0dbf8 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100a0dbfc */
    *(uint64_t *)(frame + 0x264) = 0x4589;  /* 0x100a0dc04 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100a0dc08 */
    *(uint64_t *)(frame + 0x254) = 0x458d;  /* 0x100a0dc10 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100a0dc14 */
    *(uint64_t *)(frame + 0x244) = 0x4590;  /* 0x100a0dc1c */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100a0dc20 */
    *(uint64_t *)(frame + 0x234) = 0x4593;  /* 0x100a0dc28 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100a0dc2c */
    *(uint64_t *)(frame + 0x224) = 0x4596;  /* 0x100a0dc34 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100a0dc38 */
    *(uint64_t *)(frame + 0x214) = 0x459a;  /* 0x100a0dc40 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100a0dc44 */
    *(uint64_t *)(frame + 0x204) = 0x459e;  /* 0x100a0dc4c */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100a0dc50 */
    *(uint64_t *)(frame + 0x1f4) = 0x45a3;  /* 0x100a0dc58 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100a0dc5c */
    *(uint64_t *)(frame + 0x1e4) = 0x45a6;  /* 0x100a0dc64 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100a0dc68 */
    *(uint64_t *)(frame + 0x1d4) = 0x45a9;  /* 0x100a0dc70 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100a0dc74 */
    *(uint64_t *)(frame + 0x1c4) = 0x45ac;  /* 0x100a0dc7c */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100a0dc80 */
    *(uint64_t *)(frame + 0x1b4) = 0x45b0;  /* 0x100a0dc88 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100a0dc8c */
    *(uint64_t *)(frame + 0x1a4) = 0x45b3;  /* 0x100a0dc94 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100a0dc98 */
    *(uint64_t *)(frame + 0x194) = 0x45b6;  /* 0x100a0dca0 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100a0dca4 */
    *(uint64_t *)(frame + 0x184) = 0x45ba;  /* 0x100a0dcac */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100a0dcb0 */
    *(uint64_t *)(frame + 0x174) = 0x45c1;  /* 0x100a0dcb8 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100a0dcbc */
    *(uint64_t *)(frame + 0x164) = 0x45c4;  /* 0x100a0dcc4 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100a0dcc8 */
    *(uint64_t *)(frame + 0x154) = 0x45c7;  /* 0x100a0dcd0 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100a0dcd4 */
    *(uint64_t *)(frame + 0x144) = 0x45cb;  /* 0x100a0dcdc */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100a0dce0 */
    *(uint64_t *)(frame + 0x134) = 0x45ce;  /* 0x100a0dce8 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100a0dcec */
    *(uint64_t *)(frame + 0x124) = 0x45d2;  /* 0x100a0dcf4 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100a0dcf8 */
    *(uint64_t *)(frame + 0x114) = 0x45d5;  /* 0x100a0dd00 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100a0dd04 */
    *(uint64_t *)(frame + 0x104) = 0x45d8;  /* 0x100a0dd0c */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100a0dd10 */
    *(uint64_t *)(frame + 0xf4) = 0x45dd;  /* 0x100a0dd18 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100a0dd1c */
    *(uint64_t *)(frame + 0xe4) = 0x45e0;  /* 0x100a0dd24 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100a0dd28 */
    *(uint64_t *)(frame + 0xd4) = 0x45e8;  /* 0x100a0dd30 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100a0dd34 */
    *(uint64_t *)(frame + 0xc4) = 0x45eb;  /* 0x100a0dd3c */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100a0dd40 */
    *(uint64_t *)(frame + 0xb4) = 0x45ee;  /* 0x100a0dd48 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100a0dd4c */
    *(uint64_t *)(frame + 0xa4) = 0x45f1;  /* 0x100a0dd54 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100a0dd58 */
    *(uint64_t *)(frame + 0x94) = 0x45f4;  /* 0x100a0dd60 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100a0dd64 */
    *(uint64_t *)(frame + 0x84) = 0x45f8;  /* 0x100a0dd6c */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100a0dd70 */
    *(uint64_t *)(frame + 0x74) = 0x45fb;  /* 0x100a0dd78 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100a0dd7c */
    *(uint64_t *)(frame + 0x64) = 0x45ff;  /* 0x100a0dd84 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100a0dd88 */
    *(uint64_t *)(frame + 0x54) = 0x4603;  /* 0x100a0dd90 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100a0dd94 */
    *(uint64_t *)(frame + 0x44) = 0x4607;  /* 0x100a0dd9c */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100a0dda0 */
    *(uint64_t *)(frame + 0x34) = 0x460a;  /* 0x100a0dda8 */
    goto L_100a0ddc4;  /* dispatch[1] */  /* 0x100a0ddb0 */
    /* 0x100a0dde0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xba4) = ((0x71fe9236 / 0x2fa3c113) >> 0x3e == 0x5c19e44d ? 1 : 0);  /* 0x100a0de08 */
    if (((0x71fe9236 / 0x2fa3c113) >> 0x3e == 0x5c19e44d ) goto L_100a0ddc4;  /* 0x100a0de18 */
    goto L_100a0de1c;  /* 0x100a0de18 */
    /* 0x100a0de48: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb84) = 0x1;  /* 0x100a0de78 */
    goto L_100a0de8c;  /* dispatch[1] */  /* 0x100a0de88 */
    uint64_t v10_dee8 = (0x6a4ad7d1 & ~ 0x9a393ed0) | (0x9a393ed0 & ~ 0x6a4ad7d1) ^ (0x6a4ad7d1 & ~ 0xd10dda8) | (0xd10dda8 & ~ 0x6a4ad7d1) | ~ (0x9a393ed0 | ~ 0xd10dda8);  /* 0x100a0dee8 */
    /* 0x100a0def4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb74) = ((v10_dee8 >> 0x3e) | 0xbc63edd5 madd (v10_dee8 >> 0x3e) & 0xbc63edd5 + 0x83888ee0 < 0x124de5e1 ? 1 : 0);  /* 0x100a0df58 */
    uint64_t v10_df60 = dispatch_table_101d05bc8[((v10_dee8 >> 0x3e) | 0xbc63edd5 madd (v10_dee8 >> 0x3e) & 0xbc63edd5 + 0x83888ee0 < 0x124de5e1 ? 1 : 0)];  /* 0x100a0df60 */
    goto *(v10_df60);  /* unresolved indirect jump */  /* 0x100a0df68 */
    *(uint64_t *)(frame + 0x10) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0df6c */
    *(uint64_t *)(frame + 0x20) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0df70 */
    *(uint64_t *)(frame + 0x28) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0df70 */
    *(uint64_t *)(frame + 0xb54) = 0x1;  /* 0x100a0dfe0 */
    goto L_100a133d4;  /* dispatch[1] */  /* 0x100a0dff0 */
    *(uint64_t *)(frame + 0xa04) = ((0x69159efb | ~ 0x200b0147a76e38) & ~ (0x69159efb & ~ 0x200b0147a76e38) == 0x51acc633 ? 1 : 0);  /* 0x100a0e04c */
    *(uint64_t *)(frame + 0x9f4) = ((0x608b6fe9 / 0xc6baa0de + 0xf62af8ac) ^ 0x177721e0 > 0x5893d37d ? 1 : 0);  /* 0x100a0e098 */
    if (((0x608b6fe9 / 0xc6baa0de + 0xf62af8ac) ^ 0x177721e0 > 0x5893d37d ) goto L_100a0e0ac;  /* 0x100a0e0a8 */
    goto L_100a0e058;  /* 0x100a0e0a8 */
    /* indirect call through *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x100a0e0ac */
    uint64_t v9_e0e8 = (0xf1fb7f69 & ~ 0xe789c54e) - (0xe789c54e & ~ 0xf1fb7f69) & ~ 0x115fc05c * (0x115fc05c & ~ (0xf1fb7f69 & ~ 0xe789c54e) - (0xe789c54e & ~ 0xf1fb7f69));  /* 0x100a0e0e8 */
    uint64_t v8_e0f4 = (0xf1fb7f69 & ~ 0xe789c54e) - (0xe789c54e & ~ 0xf1fb7f69) | 0x115fc05c madd (0xf1fb7f69 & ~ 0xe789c54e) - (0xe789c54e & ~ 0xf1fb7f69) & 0x115fc05c;  /* 0x100a0e0f4 */
    *(uint64_t *)(frame + 0x9e4) = ((v8_e0f4 * 0x52bcc978) > 0xd8642036 ? 1 : 0);  /* 0x100a0e114 */
    uint64_t v9_e140 = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 + 0x7dbfff3d - 0x858d594a - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0e140 */
    uint64_t v8_e144 = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 + 0x7dbfff3d - 0x858d594a - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 | (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0e144 */
    *(uint64_t *)(frame + 0x9d4) = ((v9_e140 + v8_e144) == 0xfdb59f7e ? 1 : 0);  /* 0x100a0e15c */
    if (((v9_e140 + v8_e144) == 0xfdb59f7e ) goto L_100a0e120;  /* 0x100a0e16c */
    goto L_100a0e170;  /* 0x100a0e16c */
    _getpid();  /* 0x100a0e170 */
    /* 0x100a0e198: umull x8, w8, w9 */
    /* 0x100a0e1c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9c4) = ((0x0 & ~ 0x3a6113a8) << 0x1 - 0x3a6113a8 >> 0x3e < 0x808e384e ? 1 : 0);  /* 0x100a0e1d8 */
    if (((0x0 & ~ 0x3a6113a8) << 0x1 - 0x3a6113a8 >> 0x3e < 0x808e384e ) goto L_100a0e1ec;  /* 0x100a0e1e8 */
    goto L_100a0e1ec;  /* 0x100a0e1e8 */
    uint64_t v8_e22c = (0xccb2485e3fd483b & ~ 0x3a80f5) << 0x1 - 0xccb2485e3c7c8ce & ~ 0xb68bdda8 << 0x1 - (0xccb2485e3fd483b & ~ 0x3a80f5) << 0x1 - 0xccb2485e3c7c8ce ^ 0xb68bdda8;  /* 0x100a0e22c */
    *(uint64_t *)(frame + 0x9b4) = ((v8_e22c | 0xd7cf804b) madd (v8_e22c & 0xd7cf804b) > 0x84edaf3a ? 1 : 0);  /* 0x100a0e260 */
    if (((v8_e22c | 0xd7cf804b) madd (v8_e22c & 0xd7cf804b) > 0x84edaf3a ) goto L_100a0e1ec;  /* 0x100a0e270 */
    goto L_100a0e274;  /* 0x100a0e270 */
    *(uint64_t *)(frame + 0x994) = (0 > 0x0 ? 1 : 0);  /* 0x100a0e27c */
    if ((0 > 0x0 ) goto L_100a0e290;  /* 0x100a0e28c */
    goto L_100a0e298;  /* 0x100a0e28c */
    _kill(0, 0x9, a2);  /* 0x100a0e294 */
    /* 0x100a0e2dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x984) = 0x0;  /* 0x100a0e300 */
    *(uint64_t *)(frame + 0x974) = ((0x3e1f8f1d & ~ (0x90707743 & ~ 0xeb20280b) << 0x1 - 0x7b505f48) | ~ 0x36a0a125 + 0x21ead916 > 0x2263ae61 ? 1 : 0);  /* 0x100a0e35c */
    uint64_t v8_e364 = dispatch_table_101d06878[((0x3e1f8f1d & ~ (0x90707743 & ~ 0xeb20280b) << 0x1 - 0x7b505f48) | ~ 0x36a0a125 + 0x21ead916 > 0x2263ae61 ? 1 : 0)];  /* 0x100a0e364 */
    goto *(v8_e364);  /* unresolved indirect jump */  /* 0x100a0e36c */
    uint64_t v8_e3cc = (0x7b21af40 / 0x19794e62) - 0x9cec6611 - 0xfdf1f5f + 0x1122b77e8 - 0xec5338af - 0x753f11d7 + (0x7b21af40 / 0x19794e62) - 0x9cec6611 - 0xfdf1f5f + 0x1122b77e8 - 0xec5338af - 0x753f11d7 ^ 0x86c4c1e0;  /* 0x100a0e3cc */
    uint64_t v8_e3e0 = ((v8_e3cc - (0x7b21af40 / 0x19794e62) - 0x9cec6611 - 0xfdf1f5f + 0x1122b77e8 - 0xec5338af - 0x753f11d7 & ~ 0x86c4c1e0) < 0xa66ed20f ? 1 : 0);  /* 0x100a0e3e0 */
    *(uint64_t *)(frame + 0x954) = v8_e3e0;  /* 0x100a0e3e4 */
    goto *(dispatch_101d06888[v8_e3e0]);  /* table 101d06888, 31 entries; first: 0x100a0e3f8, 0x100a0e40c, 0x100a0e40c, 0x100a0e494, 0x100a0e6f4, 0x100a0e4bc ... */  /* 0x100a0e3f4 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x100a0e408 */
    uint64_t v8_e42c = (0x1b87d4323 | ~ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) & ~ (0x1b87d4323 & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100a0e42c */
    /* 0x100a0e450: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x8e7a461a;  /* 0x100a0e478 */
    *(uint64_t *)(frame + 0x944) = ((v8_e42c + 0x1a29b827) - 0x6bfe0000 - 0x1a29b827 >> 0x0 < 0x64de0000 ? 1 : 0);  /* 0x100a0e47c */
    if (((v8_e42c + 0x1a29b827) - 0x6bfe0000 - 0x1a29b827 >> 0x0 < 0x64de0000 ) goto L_100a0e494;  /* 0x100a0e48c */
    goto L_100a0e40c;  /* 0x100a0e48c */
    goto L_100a0e5b4;  /* 0x100a0e490 */
L_100a0e494:;
    uint64_t t_e49c = (uint64_t)_nanosleep((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x100a0e49c */
    *(uint64_t *)(frame + 0x904) = (t_e49c == 0x8e7a461a ? 1 : 0);  /* 0x100a0e4a8 */
    if ((t_e49c == 0x8e7a461a ) goto L_100a0e4bc;  /* 0x100a0e4b8 */
    goto L_100a0e6f4;  /* 0x100a0e4b8 */
    ___error(t_e49c, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x100a0e4bc */
    *(uint64_t *)(frame + 0x8f4) = 0x1;  /* 0x100a0e4d8 */
    goto L_100a0e4ec;  /* dispatch[1] */  /* 0x100a0e4e8 */
    /* 0x100a0e514: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e4) = ((0xa56a60a2 / 0x2e9cab64) & 0xc537461a >> 0x8e7a461a + w25 == 0x8476461a ? 1 : 0);  /* 0x100a0e534 */
    if (((0xa56a60a2 / 0x2e9cab64) & 0xc537461a >> 0x8e7a461a + w25 == 0x8476461a ) goto L_100a0e4ec;  /* 0x100a0e544 */
    goto L_100a0e548;  /* 0x100a0e544 */
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100a0e5a0 */
    goto L_100a0e490;  /* dispatch[1] */  /* 0x100a0e5b0 */
L_100a0e5b4:;
    uint64_t v10_e5f0 = (0x91b94aaa / 0xc237a86) * 0x447e461a | 0xdf9c65e1 madd (0x91b94aaa / 0xc237a86) * 0x447e461a & 0xdf9c65e1 ^ (sp - 0x1) - 0x10 - 0x10 - 0x10;  /* 0x100a0e5f0 */
    uint64_t v9_e5fc = (0x91b94aaa / 0xc237a86) * 0x447e461a | 0xdf9c65e1 madd (0x91b94aaa / 0xc237a86) * 0x447e461a & 0xdf9c65e1 + (sp - 0x1) - 0x10 - 0x10 - 0x10 - (sp - 0x1) - 0x10 - 0x10 - 0x10 & ~ v10_e5f0;  /* 0x100a0e5fc */
    *(uint64_t *)(frame + 0x8b4) = (v9_e5fc < 0x9f6d461a ? 1 : 0);  /* 0x100a0e610 */
    if ((v9_e5fc < 0x9f6d461a ) goto L_100a0e490;  /* 0x100a0e620 */
    goto L_100a0e624;  /* 0x100a0e620 */
    uint64_t v9_e650 = (0xc74f499 | ~ 0x7f1768c7 + 0x7f1768c7) + 0x8e7a461a & ~ 0xdb6e461a - (0xdb6e461a & ~ (0xc74f499 | ~ 0x7f1768c7 + 0x7f1768c7) + 0x8e7a461a);  /* 0x100a0e650 */
    *(uint64_t *)(frame + 0x894) = ((v9_e650 + 0x4d90461a) & 0x1ca3461a > 0x5bea461a ? 1 : 0);  /* 0x100a0e67c */
    *(uint64_t *)(frame + 0x884) = ((0xcfbbffdb & ~ 0xc1826dd9) & 0x6b53461a + 0x32c2461a > 0xb794461a ? 1 : 0);  /* 0x100a0e6c4 */
    if (((0xcfbbffdb & ~ 0xc1826dd9) & 0x6b53461a + 0x32c2461a > 0xb794461a ) goto L_100a0e680;  /* 0x100a0e6d4 */
    goto L_100a0e6d8;  /* 0x100a0e6d4 */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x100a0e6e0 */
    if (((*(uint32_t *)(0)) == 0x8e7a461a ) goto L_100a0e494;  /* 0x100a0e6f0 */
    goto L_100a0e6f4;  /* 0x100a0e6f0 */
    *(uint64_t *)(frame + 0x864) = 0;  /* 0x100a0e6f4 */
    /* 0x100a0e734: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x854) = ((0x43a4f8b / 0x95d23080) | ~ 0x3892461a + 0x3df4461a >> 0x8e7a461a > 0x554461a ? 1 : 0);  /* 0x100a0e74c */
    if (((0x43a4f8b / 0x95d23080) | ~ 0x3892461a + 0x3df4461a >> 0x8e7a461a > 0x554461a ) goto L_100a0e708;  /* 0x100a0e75c */
    goto L_100a0e760;  /* 0x100a0e75c */
    /* 0x100a0e77c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x834) = ((0x43519347 >> 0x8e7a461a) | 0x102d461a madd (0x43519347 >> 0x8e7a461a) & 0x102d461a + 0x404c461a > 0x7cae461a ? 1 : 0);  /* 0x100a0e7c0 */
    /* 0x100a0e804: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x824) = ((0x2817c03ed | w24) madd (0x2817c03ed & w24) >> 0x8e7a461a > 0xc6fe461a ? 1 : 0);  /* 0x100a0e81c */
    if (((0x2817c03ed | w24) madd (0x2817c03ed & w24) >> 0x8e7a461a > 0xc6fe461a ) goto L_100a0e7c4;  /* 0x100a0e82c */
    goto L_100a0dff4;  /* 0x100a0e82c */
    *(uint64_t *)(frame + 0x754) = ((0x32b3f1f7 & ~ 0x7676461a) | ~ (0x32b3f1f7 | ~ 0x7676461a) < 0x5b95461a ? 1 : 0);  /* 0x100a0e884 */
    *(uint64_t *)(frame + 0x744) = ((0x5f06e42c / 0xca0d453a) | 0xdd85461a + 0x19ad461a | 0x4e1d461a > 0x93de461a ? 1 : 0);  /* 0x100a0e8d0 */
    if (((0x5f06e42c / 0xca0d453a) | 0xdd85461a + 0x19ad461a | 0x4e1d461a > 0x93de461a ) goto L_100a0f5f4;  /* 0x100a0e8e0 */
    goto L_100a0e8b0;  /* 0x100a0e8e0 */
    /* 0x100a0e944: eon w11, w11, w12 */
    uint64_t v11_e948 = (0x8d9b5d76 / 0xf42df8e) + 0xadd6461a & 0x67f8461a | (0x8d9b5d76 / 0xf42df8e) + 0xadd6461a & ~ 0x67f8461a + (0x32cf461a & ~ (0x8d9b5d76 / 0xf42df8e) + 0xadd6461a & 0x67f8461a | (0x8d9b5d76 / 0xf42df8e) + 0xadd6461a & ~ 0x67f8461a);  /* 0x100a0e948 */
    *(uint64_t *)(frame + 0x794) = (v11_e948 < 0x7cf8461a ? 1 : 0);  /* 0x100a0e95c */
    uint64_t v15_e990 = 0xfcdf461a & ~ (0x94e0d621 / 0xbc8f3e30 + 0x62af461a) | ~ 0x2483461a & ~ (0x94e0d621 / 0xbc8f3e30 + 0x62af461a) & 0x2483461a;  /* 0x100a0e990 */
    uint64_t v14_e994 = 0xfcdf461a | ~ (0x94e0d621 / 0xbc8f3e30 + 0x62af461a) | ~ 0x2483461a & ~ (0x94e0d621 / 0xbc8f3e30 + 0x62af461a) & 0x2483461a;  /* 0x100a0e994 */
    *(uint64_t *)(frame + 0x784) = ((v15_e990 + v14_e994) != 0xa301461a ? 1 : 0);  /* 0x100a0e9a4 */
    if (((v15_e990 + v14_e994) != 0xa301461a ) goto L_100a0f5f4;  /* 0x100a0e9b4 */
    goto L_100a0e970;  /* 0x100a0e9b4 */
    uint64_t v8_ea08 = (0x4ab2461a & ~ 0xeffe6f7d) | (0xeffe6f7d & ~ 0x4ab2461a) ^ (0x4ab2461a & ~ 0xc4f7461a) | (0xc4f7461a & ~ 0x4ab2461a) * 0xed21461a;  /* 0x100a0ea08 */
    *(uint64_t *)(frame + 0x1374) = ((v8_ea08 & 0xd2e4461a) > 0x52a6461a ? 1 : 0);  /* 0x100a0ea28 */
    if (((v8_ea08 & 0xd2e4461a) > 0x52a6461a ) goto L_100a0ea4c;  /* 0x100a0ea48 */
    goto L_100a0ea50;  /* 0x100a0ea48 */
    *(uint64_t *)(frame + 0x1364) = 0x0;  /* 0x100a0eab0 */
    goto L_100a0ea50;  /* dispatch[0] */  /* 0x100a0eac0 */
    /* indirect call through *(uint64_t *)(0xa301461a) */  /* 0x100a0eac4 */
    _getpid();  /* 0x100a0eac8 */
    *(uint64_t *)(frame + 0x1334) = 0x8e7a461a;  /* 0x100a0ead0 */
    /* 0x100a0eb0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1324) = ((0x9f333929c8be63b2 >> 0x8e7a461a) > 0xffc6461a ? 1 : 0);  /* 0x100a0eb24 */
    if (((0x9f333929c8be63b2 >> 0x8e7a461a) > 0xffc6461a ) goto L_100a0eadc;  /* 0x100a0eb34 */
    goto L_100a0eb38;  /* 0x100a0eb34 */
    *(uint64_t *)(frame + 0x1314) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100a0eb40 */
    if ((0 > 0x8e7a461a ) goto L_100a0eb54;  /* 0x100a0eb50 */
    goto L_100a0ec0c;  /* 0x100a0eb50 */
    /* 0x100a0eb7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1304) = ((0xdbcb6f02 >> 0x8e7a461a) == 0x388d461a ? 1 : 0);  /* 0x100a0eb94 */
    /* 0x100a0ebbc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12f4) = ((0xe0037821 >> 0x8e7a461a) & 0x9d7d461a | ~ (0xe0037821 >> 0x8e7a461a) | 0x9d7d461a + 0x3b50461a < 0x5eec461a ? 1 : 0);  /* 0x100a0ebf0 */
    uint64_t v8_ebf8 = dispatch_table_101d061e8[((0xe0037821 >> 0x8e7a461a) & 0x9d7d461a | ~ (0xe0037821 >> 0x8e7a461a) | 0x9d7d461a + 0x3b50461a < 0x5eec461a ? 1 : 0)];  /* 0x100a0ebf8 */
    goto *(v8_ebf8);  /* unresolved indirect jump */  /* 0x100a0ec00 */
    _kill(0, 0x8e7a461a, a2);  /* 0x100a0ec08 */
    uint64_t v8_ec60 = (0xa71e86e4 / 0xe5a844f0) ^ 0x91dd461a + (0xa71e86e4 / 0xe5a844f0) & 0x91dd461a & ~ 0x7fc461a - 0x6b39461a - 0x9560461a + 0x6b39461a;  /* 0x100a0ec60 */
    *(uint64_t *)(frame + 0x12e4) = (v8_ec60 != 0xe8a1461a ? 1 : 0);  /* 0x100a0ec74 */
    uint64_t v9_ecbc = (0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a | 0x44bc461a & ~ 0x11a0461a * (0x11a0461a & ~ (0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a | 0x44bc461a);  /* 0x100a0ecbc */
    uint64_t v8_ecc8 = (0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a | 0x44bc461a | 0x11a0461a madd (0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a | 0x44bc461a & 0x11a0461a;  /* 0x100a0ecc8 */
    *(uint64_t *)(frame + 0x12d4) = (v8_ecc8 != 0x4c92461a ? 1 : 0);  /* 0x100a0ecdc */
    if ((v8_ecc8 != 0x4c92461a ) goto L_100a0ecf0;  /* 0x100a0ecec */
    goto L_100a0ec88;  /* 0x100a0ecec */
    *(uint64_t *)(frame + 0x12b4) = ((0x6337461a & ~ 0xffe714a8b70391ba) | (0xffe714a8b70391ba & ~ 0x6337461a) > 0x809b461a ? 1 : 0);  /* 0x100a0ed58 */
    uint64_t v8_ed60 = dispatch_table_101d06218[((0x6337461a & ~ 0xffe714a8b70391ba) | (0xffe714a8b70391ba & ~ 0x6337461a) > 0x809b461a ? 1 : 0)];  /* 0x100a0ed60 */
    goto *(v8_ed60);  /* unresolved indirect jump */  /* 0x100a0ed74 */
L_100a0ed78:;
    uint64_t v8_edb4 = (0x208f4612 & ~ 0x33d24225) + 0x9bf6461a + (0x208f4612 & ~ 0x33d24225) + 0x9bf6461a ^ 0x8a74461a - (0x208f4612 & ~ 0x33d24225) + 0x9bf6461a & ~ 0x8a74461a;  /* 0x100a0edb4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint32_t *)(0x19008f61a);  /* 0x100a0edd8 */
    *(uint64_t *)(frame + 0x12a4) = ((v8_edb4 - 0x5406461a) < 0xdaec461a ? 1 : 0);  /* 0x100a0eddc */
    if (((v8_edb4 - 0x5406461a) < 0xdaec461a ) goto L_100a0edfc;  /* 0x100a0edec */
    goto L_100a0edf0;  /* 0x100a0edec */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint32_t *)(0x19008f61a);  /* 0x100a0edf4 */
    goto L_100a0ed78;  /* 0x100a0edf8 */
L_100a0edfc:;
    *(uint64_t *)(frame + 0x1284) = ((0x68240000 & ~ (0x99d75714 | ~ 0xa8ed0000)) ^ 0x4fd30000 > 0x37e40000 ? 1 : 0);  /* 0x100a0ee48 */
    *(uint64_t *)(frame + 0x1274) = ((0x981578f4 / 0xf7a0d1c0) madd 0x61430000 - 0x1f00000 + 0x622b0000 ^ 0x6ef60000 < 0xeb420000 ? 1 : 0);  /* 0x100a0eea4 */
    uint64_t v8_eeac = dispatch_table_101d06248[((0x981578f4 / 0xf7a0d1c0) madd 0x61430000 - 0x1f00000 + 0x622b0000 ^ 0x6ef60000 < 0xeb420000 ? 1 : 0)];  /* 0x100a0eeac */
    goto *(v8_eeac);  /* unresolved indirect jump */  /* 0x100a0eeb4 */
    *(uint64_t *)(frame + 0x1254) = *(uint32_t *)(0x19008f61a);  /* 0x100a0eebc */
    uint64_t v9_eedc = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 & ~ (0x790820bb ^ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100a0eedc */
    uint64_t v8_ef04 = (w24 & ~ (w25 & ~ (v9_eedc + 0x790820bb)) | (v9_eedc + 0x790820bb) & ~ w25) | (w25 & ~ (v9_eedc + 0x790820bb)) | (v9_eedc + 0x790820bb) & ~ w25 & ~ w24;  /* 0x100a0ef04 */
    uint64_t v8_ef14 = (v8_ef04 ^ (w24 & ~ 0xdf9c65e1) | (0xdf9c65e1 & ~ w24)) | ~ (w25 & ~ (v9_eedc + 0x790820bb)) | (v9_eedc + 0x790820bb) & ~ w25 | ~ 0xdf9c65e1;  /* 0x100a0ef14 */
    *(uint64_t *)(frame + 0x1244) = (v8_ef14 == 0x76490000 ? 1 : 0);  /* 0x100a0ef28 */
    if ((v8_ef14 == 0x76490000 ) goto L_100a0eec0;  /* 0x100a0ef38 */
    goto L_100a0ef3c;  /* 0x100a0ef38 */
    _nanosleep(*(uint64_t *)(frame + 0x18), *(uint64_t *)(frame + 0x18), a2);  /* 0x100a0ef44 */
    uint64_t v8_ef7c = (0xe8ea1782 / 0x36a1553b) * 0x42070000 + (0xb15a0000 & ~ (0xe8ea1782 / 0x36a1553b) * 0x42070000 ^ 0xb15a0000 - 0xb15a0000);  /* 0x100a0ef7c */
    uint64_t v8_efb8 = ((0x2c6d0000 & ~ v8_ef7c) | (v8_ef7c & ~ 0x2c6d0000) ^ (0x2c6d0000 & ~ 0x2040000) | (0x2040000 & ~ 0x2c6d0000) != 0xbc570000 ? 1 : 0);  /* 0x100a0efb8 */
    *(uint64_t *)(frame + 0x1234) = v8_efb8;  /* 0x100a0efbc */
    goto *(dispatch_101d06278[v8_efb8]);  /* table 101d06278, 34 entries; first: 0x100a0efd8, 0x100a0efd8, 0x100a0f030, 0x100a0efd8, 0x100a0f07c, 0x100a0f07c ... */  /* 0x100a0efd4 */
    /* 0x100a0f004: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1224) = ((0x1f1aa5d1b >> (*(uint32_t *)(0x19008f61a))) == 0xee350000 ? 1 : 0);  /* 0x100a0f01c */
    if (((0x1f1aa5d1b >> (*(uint32_t *)(0x19008f61a))) == 0xee350000 ) goto L_100a0efd8;  /* 0x100a0f02c */
    goto L_100a0f030;  /* 0x100a0f02c */
    /* 0x100a0f054: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1204) = ((0x7a7423e7cc97b9e6 >> (*(uint32_t *)(0x19008f61a))) | 0xbba80000 > 0x446b0000 ? 1 : 0);  /* 0x100a0f078 */
    /* 0x100a0f098: umull x8, w8, w9 */
    uint64_t v8_f0b0 = (0xffffffff8cfdc704 >> (*(uint32_t *)(0x19008f61a))) | 0x20cb0000 - 0x1a29b827 - (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0f0b0 */
    *(uint64_t *)(frame + 0x11f4) = ((v8_f0b0 + 0x1a29b827) < 0x7a270000 ? 1 : 0);  /* 0x100a0f0c8 */
    if (((v8_f0b0 + 0x1a29b827) < 0x7a270000 ) goto L_100a0f0dc;  /* 0x100a0f0d8 */
    goto L_100a0f07c;  /* 0x100a0f0d8 */
    *(uint64_t *)(frame + 0x11e4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a0f0e4 */
    if ((0 == (*(uint32_t *)(0x19008f61a)) ) goto L_100a0f0f8;  /* 0x100a0f0f4 */
    goto L_100a0f358;  /* 0x100a0f0f4 */
    *(uint64_t *)(frame + 0x11d4) = 0x0;  /* 0x100a0f140 */
    /* 0x100a0f160: umull x9, w8, w9 */
    uint64_t v8_f184 = (0x203e0000 ^ (0x87be0000 >> (*(uint32_t *)(0x19008f61a))) + (0x87be0000 >> (*(uint32_t *)(0x19008f61a)) - 0x7a24f3e4)) + 0x78d40000;  /* 0x100a0f184 */
    *(uint64_t *)(frame + 0x11c4) = (v8_f184 > 0xaf230000 ? 1 : 0);  /* 0x100a0f198 */
    if ((v8_f184 > 0xaf230000 ) goto L_100a0f144;  /* 0x100a0f1a8 */
    goto L_100a0f1ac;  /* 0x100a0f1a8 */
    ___error(0, *(uint64_t *)(frame + 0x18), a2);  /* 0x100a0f1ac */
    /* 0x100a0f1e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11b4) = ((0xffff3bbf >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) == 0xacc90000 ? 1 : 0);  /* 0x100a0f200 */
    uint64_t v8_f208 = dispatch_table_101d062e8[((0xffff3bbf >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) == 0xacc90000 ? 1 : 0)];  /* 0x100a0f208 */
    goto *(v8_f208);  /* unresolved indirect jump */  /* 0x100a0f218 */
    uint64_t v9_f25c = ((sp - 0x1) - 0x10 - 0x10 - 0x10 + 0x63757c86 - 0xb842da0d - (sp - 0x1) - 0x10 - 0x10 - 0x10 + 0x88620000 madd 0x23660000 < 0x5b880000 ? 1 : 0);  /* 0x100a0f25c */
    *(uint64_t *)(frame + 0x11a4) = v9_f25c;  /* 0x100a0f264 */
    goto *(dispatch_101d062f8[v9_f25c]);  /* table 101d062f8, 18 entries; first: 0x100a0f278, 0x100a0f21c, 0x100a0f2ec, 0x100a0f2ec, 0x100a0f33c, 0x100a0f2ec ... */  /* 0x100a0f274 */
    *(uint64_t *)(frame + 0x1174) = 0x0;  /* 0x100a0f2e8 */
    *(uint64_t *)(frame + 0x1164) = ((0 + 0xe7add319f79cb4a) - (0 & 0xe7add319f79cb4a) | 0xc5790000 == 0xc4ab0000 ? 1 : 0);  /* 0x100a0f328 */
    if (((0 + 0xe7add319f79cb4a) - (0 & 0xe7add319f79cb4a) | 0xc5790000 == 0xc4ab0000 ) goto L_100a0f2ec;  /* 0x100a0f338 */
    goto L_100a0f33c;  /* 0x100a0f338 */
    *(uint64_t *)(frame + 0x1154) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a0f344 */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ) goto L_100a0eeb8;  /* 0x100a0f354 */
    goto L_100a0f358;  /* 0x100a0f354 */
    uint64_t v9_f3a0 = (0xdcedd302 & ~ 0xa490ed7a) | (0xa490ed7a & ~ 0xdcedd302) | 0x97420000 + 0xed990000 | ~ 0x87dd0000 * (0xdcedd302 & ~ 0xa490ed7a) | (0xa490ed7a & ~ 0xdcedd302) | 0x97420000 + 0xed990000 & ~ 0x87dd0000;  /* 0x100a0f3a0 */
    uint64_t v8_f3ac = (0xdcedd302 & ~ 0xa490ed7a) | (0xa490ed7a & ~ 0xdcedd302) | 0x97420000 + 0xed990000 | 0x87dd0000 madd (0xdcedd302 & ~ 0xa490ed7a) | (0xa490ed7a & ~ 0xdcedd302) | 0x97420000 + 0xed990000 & 0x87dd0000;  /* 0x100a0f3ac */
    *(uint64_t *)(frame + 0x1144) = (v8_f3ac != 0x16da0000 ? 1 : 0);  /* 0x100a0f3c0 */
    uint64_t v8_f41c = (0x34540000 & ~ (0x4eddce06 / 0xcddd4856) madd 0xb55d0000) | (0x4eddce06 / 0xcddd4856) madd 0xb55d0000 & ~ 0x34540000 ^ (0x34540000 & ~ 0x853d0000) | (0x853d0000 & ~ 0x34540000);  /* 0x100a0f41c */
    *(uint64_t *)(frame + 0x1134) = ((v8_f41c | ~ (0x4eddce06 / 0xcddd4856) madd 0xb55d0000 | ~ 0x853d0000) < 0x20a20000 ? 1 : 0);  /* 0x100a0f438 */
    if (((v8_f41c | ~ (0x4eddce06 / 0xcddd4856) madd 0xb55d0000 | ~ 0x853d0000) < 0x20a20000 ) goto L_100a0f3c8;  /* 0x100a0f448 */
    goto L_100a0e9b8;  /* 0x100a0f448 */
    /* 0x100a0f4b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1054) = ((0x7ff75c2e80000 >> (*(uint32_t *)(0x19008f61a))) > 0x9cb50000 ? 1 : 0);  /* 0x100a0f4d0 */
    uint64_t v15_f520 = (0x8b080000 & ~ 0x4e53234a) | (0x4e53234a & ~ 0x8b080000) ^ (0x8b080000 & ~ 0xc5e83399) | (0xc5e83399 & ~ 0x8b080000) | ~ (0x4e53234a | ~ 0xc5e83399);  /* 0x100a0f520 */
    /* 0x100a0f530: umull x15, w15, w12 */
    uint64_t v15_f540 = ((v15_f520 + (0x154d0000 | ~ v15_f520)) + (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) + 0x807b0000 > 0x2db00000 ? 1 : 0);  /* 0x100a0f540 */
    *(uint64_t *)(frame + 0x1044) = v15_f540;  /* 0x100a0f544 */
    goto *(dispatch_101d063c8[v15_f540]);  /* table 101d063c8, 64 entries; first: 0x100a0f4f4, 0x100a0f5f4, 0x100a126a8, 0x100a126a8, 0x100a126a8, 0x100a0f5f4 ... */  /* 0x100a0f554 */
    *(uint64_t *)(frame + 0x1094) = 0;  /* 0x100a0f574 */
    uint64_t v15_f5c4 = (0xc0870000 & ~ (0x16b7da269 & ~ 0x8e1e0000) << (*(uint32_t *)(0x19008f61a)) - 0x1e563a269 + 0xed8d0000) | (0x16b7da269 & ~ 0x8e1e0000) << (*(uint32_t *)(0x19008f61a)) - 0x1e563a269 + 0xed8d0000 & ~ 0xc0870000;  /* 0x100a0f5c4 */
    uint64_t v15_f5d4 = (v15_f5c4 ^ (0xc0870000 & ~ 0xfadb0000) | (0xfadb0000 & ~ 0xc0870000)) | ~ (0x16b7da269 & ~ 0x8e1e0000) << (*(uint32_t *)(0x19008f61a)) - 0x1e563a269 + 0xed8d0000 | ~ 0xfadb0000;  /* 0x100a0f5d4 */
    *(uint64_t *)(frame + 0x1084) = (v15_f5d4 < 0x2d770000 ? 1 : 0);  /* 0x100a0f5e0 */
    if ((v15_f5d4 < 0x2d770000 ) goto L_100a0f590;  /* 0x100a0f5f0 */
    goto L_100a0f5f4;  /* 0x100a0f5f0 */
L_100a0f5f4:;
    *(uint64_t *)(frame + 0x6e4) = ((0xd0040000 | ~ 0x7d66a227294c0069 + 0x7d66a227294c0069) + (*(uint32_t *)(0x19008f61a)) > 0xca0c0000 ? 1 : 0);  /* 0x100a0f668 */
    uint64_t v8_f670 = dispatch_table_101d06a08[((0xd0040000 | ~ 0x7d66a227294c0069 + 0x7d66a227294c0069) + (*(uint32_t *)(0x19008f61a)) > 0xca0c0000 ? 1 : 0)];  /* 0x100a0f670 */
    goto *(v8_f670);  /* unresolved indirect jump */  /* 0x100a0f67c */
    _objc_release(x24);  /* 0x100a0f684 */
    _objc_release(x24);  /* 0x100a0f6dc */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x100a0f6e0 */
    goto L_100a0f688;  /* dispatch[0] */  /* 0x100a0f6f0 */
    uint64_t t_f6f8 = (uint64_t)__Unwind_Resume((0x8b080000 & ~ 0xc5e83399) | (0xc5e83399 & ~ 0x8b080000), 0xfadb0000 & ~ 0xc0870000, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a0f6f8 */
L_100a0f700:;
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100a0f748 */
    *(uint64_t *)(frame + 0xac4) = 0x0;  /* 0x100a0f790 */
    goto L_100a0f7a4;  /* dispatch[0] */  /* 0x100a0f7a0 */
    *(uint64_t *)(frame + 0xab4) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a0f7a8 */
    uint64_t v8_f7b0 = dispatch_table_101d06788[(sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10];  /* 0x100a0f7b0 */
    goto *(v8_f7b0);  /* unresolved indirect jump */  /* 0x100a0f7b8 */
    /* 0x100a0f7e0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xaa4) = ((0x68fbd7de >> (*(uint32_t *)(0x19008f61a))) | 0xa1230000 != 0xf03d0000 ? 1 : 0);  /* 0x100a0f804 */
    /* 0x100a0f844: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa94) = ((0x1086fbb8c | ~ 0x7b280000) + 0x31d50000 >> (*(uint32_t *)(0x19008f61a)) > 0x184d0000 ? 1 : 0);  /* 0x100a0f854 */
    uint64_t v14_f85c = dispatch_table_101d067a8[((0x1086fbb8c | ~ 0x7b280000) + 0x31d50000 >> (*(uint32_t *)(0x19008f61a)) > 0x184d0000 ? 1 : 0)];  /* 0x100a0f85c */
    goto *(v14_f85c);  /* unresolved indirect jump */  /* 0x100a0f864 */
    _objc_end_catch(t_f6f8, 0xfadb0000 & ~ 0xc0870000, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a0f868 */
    goto L_100a0f5f4;  /* 0x100a0f86c */
L_100a0f870:;
    /* 0x100a0f88c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7f4) = ((0xbcf9fffd >> (*(uint32_t *)(0x19008f61a))) | 0x1e030000 < 0x5f050000 ? 1 : 0);  /* 0x100a0f8b0 */
    if (((0xbcf9fffd >> (*(uint32_t *)(0x19008f61a))) | 0x1e030000 < 0x5f050000 ) goto L_100a0f8c8;  /* 0x100a0f8c0 */
    goto L_100a0f8c4;  /* 0x100a0f8c0 */
    goto L_100a12100;  /* 0x100a0f8c4 */
L_100a0f8c8:;
    goto L_100a12100;  /* 0x100a0f8c8 */
L_100a0f8cc:;
    uint64_t v13_f8f8 = (0x101c56000 & ~ 0x4dc2371f35386540 - 0x101c56000 + 0x4dc2371e34fd0540) + 0x76410000 - (0x76410000 & (0x101c56000 & ~ 0x4dc2371f35386540 - 0x101c56000 + 0x4dc2371e34fd0540));  /* 0x100a0f8f8 */
    *(uint64_t *)(frame + 0x1ae4) = ((v13_f8f8 | 0x31d50000) madd (v13_f8f8 & 0x31d50000) == 0xab480000 ? 1 : 0);  /* 0x100a0f924 */
    if (((v13_f8f8 | 0x31d50000) madd (v13_f8f8 & 0x31d50000) == 0xab480000 ) goto L_100a0f8cc;  /* 0x100a0f934 */
    goto L_100a0f938;  /* 0x100a0f934 */
    uint64_t v10_f978 = (0x59300000 & ~ (0x9bdb00c | ~ 0xb98c6b03) & ~ (0x9bdb00c & ~ 0xb98c6b03)) ^ 0x27600000 + (0x59300000 & ~ (0x9bdb00c | ~ 0xb98c6b03) & ~ (0x9bdb00c & ~ 0xb98c6b03)) & 0x27600000;  /* 0x100a0f978 */
    *(uint64_t *)(frame + 0x1ac4) = (v10_f978 > 0xd4d10000 ? 1 : 0);  /* 0x100a0f98c */
    *(uint64_t *)(frame + 0x1ab4) = 0x0;  /* 0x100a0f9c8 */
    goto L_100a0f9dc;  /* dispatch[0] */  /* 0x100a0f9d8 */
    *(uint64_t *)(frame + 0x1aa4) = 0x101d06968 & (*(uint32_t *)(0x19008f61a));  /* 0x100a0f9e0 */
    goto *(dispatch_101d05c68[0x101d06968 & (*(uint32_t *)(0x19008f61a))]);  /* table 101d05c68, 64 entries; first: 0x100a0f9f8, 0x100a0fa78, 0x100a12d9c, 0x100a12da4, 0x100a13034, 0x100a12d9c ... */  /* 0x100a0f9f4 */
    *(uint64_t *)(frame + 0x1a54) = 0;  /* 0x100a0fa00 */
    /* 0x100a0fa34: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1a44) = ((0x387376a1ead00000 >> (*(uint32_t *)(0x19008f61a))) > 0xf6e0000 ? 1 : 0);  /* 0x100a0fa44 */
    if (((0x387376a1ead00000 >> (*(uint32_t *)(0x19008f61a))) > 0xf6e0000 ) goto L_100a0fa24;  /* 0x100a0fa54 */
    goto L_100a0fa58;  /* 0x100a0fa54 */
    return 0;  /* 0x100a0fa74 */
    uint64_t v12_fac8 = (0x7df072f0 & ~ 0x285e0801 - 0x7df072f0 + 0x55ae7af1) | 0xdf280000 + (0x26e80000 | ~ (0x7df072f0 & ~ 0x285e0801 - 0x7df072f0 + 0x55ae7af1) | 0xdf280000);  /* 0x100a0fac8 */
    /* 0x100a0fad8: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1a94) = ((v12_fac8 + (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) < 0x9e2e0000 ? 1 : 0);  /* 0x100a0faf0 */
    uint64_t v12_faf8 = dispatch_table_101d05c78[((v12_fac8 + (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) < 0x9e2e0000 ? 1 : 0)];  /* 0x100a0faf8 */
    goto *(v12_faf8);  /* unresolved indirect jump */  /* 0x100a0fb00 */
L_100a0fb04:;
    /* 0x100a0fb48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xdf4) = ((0xad91d74800000000 >> (*(uint32_t *)(0x19008f61a))) != 0xa8cf0000 ? 1 : 0);  /* 0x100a0fb60 */
    if (((0xad91d74800000000 >> (*(uint32_t *)(0x19008f61a))) != 0xa8cf0000 ) goto L_100a0fb7c;  /* 0x100a0fb74 */
    goto L_100a0fb78;  /* 0x100a0fb74 */
    uint64_t v9_fbcc = ((0x53940000 & ~ (0x1b5c729f / 0xa5c3a201) & ~ 0x29410000 | ~ (0x1b5c729f / 0xa5c3a201) | ~ 0x29410000 | ~ 0xab770000) == 0x83380000 ? 1 : 0);  /* 0x100a0fbcc */
    *(uint64_t *)(frame + 0xde4) = v9_fbcc;  /* 0x100a0fbd4 */
    goto *(dispatch_101d06568[v9_fbcc]);  /* table 101d06568, 64 entries; first: 0x100a0fbe8, 0x100a0fb78, 0x100a0fc94, 0x100a0fc94, 0x100a0fc94, 0x100a0fcd0 ... */  /* 0x100a0fbe4 */
    uint64_t v9_fc54 = (0x7d9b0000 & ~ (0x16cf793d5a6d800 | ~ 0xb9970000) | ~ 0x16cf793bbdfd800) + (0x7d9b0000 | ~ (0x16cf793d5a6d800 | ~ 0xb9970000) | ~ 0x16cf793bbdfd800);  /* 0x100a0fc54 */
    *(uint64_t *)(frame + 0xdc4) = (v9_fc54 < 0x9ae00000 ? 1 : 0);  /* 0x100a0fc68 */
    uint64_t v9_fcb8 = ((0x660e0000 | ~ (0x32b3fc73 | ~ 0x42bfca5e + 0x42bfca5e) + (*(uint32_t *)(0x19008f61a)) ^ 0x88d10000 & ~ 0x536f0000) > 0x2de40000 ? 1 : 0);  /* 0x100a0fcb8 */
    *(uint64_t *)(frame + 0xdb4) = v9_fcb8;  /* 0x100a0fcbc */
    goto *(dispatch_101d06588[v9_fcb8]);  /* table 101d06588, 64 entries; first: 0x100a0fc94, 0x100a0fcd0, 0x100a0fd5c, 0x100a0fd5c, 0x100a0fdc0, 0x100a0fd5c ... */  /* 0x100a0fccc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x100a0fcd0 */
    /* 0x100a0fcf0: umull x8, w8, w9 */
    uint64_t v8_fd14 = (0x9d310000 & ~ (0xe7a413b7 >> (*(uint32_t *)(0x19008f61a))) + 0x67760000) | (0xe7a413b7 >> (*(uint32_t *)(0x19008f61a))) + 0x67760000 & ~ 0x9d310000;  /* 0x100a0fd14 */
    *(uint64_t *)(frame + 0xda4) = (v8_fd14 < 0xb8fa0000 ? 1 : 0);  /* 0x100a0fd28 */
    *(uint64_t *)(frame + 0xd94) = 0x0;  /* 0x100a0fdac */
    goto L_100a0fdc0;  /* dispatch[0] */  /* 0x100a0fdbc */
    _getpid();  /* 0x100a0fdc0 */
    uint64_t v8_fe10 = (0x8ab1204e / 0xdaee0011) & 0x8caf0000 | 0xaba40000 madd (0x8ab1204e / 0xdaee0011) & 0x8caf0000 & 0xaba40000 ^ 0x863d0000;  /* 0x100a0fe10 */
    *(uint64_t *)(frame + 0xd84) = (v8_fe10 > 0x844f0000 ? 1 : 0);  /* 0x100a0fe24 */
    if ((v8_fe10 > 0x844f0000 ) goto L_100a0fe60;  /* 0x100a0fe5c */
    goto L_100a0fe60;  /* 0x100a0fe5c */
    *(uint64_t *)(frame + 0xd74) = 0x0;  /* 0x100a0fe90 */
    goto L_100a0fe60;  /* dispatch[0] */  /* 0x100a0fea0 */
    *(uint64_t *)(frame + 0xd54) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a0feac */
    if ((0 > (*(uint32_t *)(0x19008f61a)) ) goto L_100a0fec0;  /* 0x100a0febc */
    goto L_100a0ffc4;  /* 0x100a0febc */
    *(uint64_t *)(frame + 0xd44) = ((0xd5270000 & ~ 0x0) | (0x0 & ~ 0xd5270000) != 0x1cba0000 ? 1 : 0);  /* 0x100a0ff40 */
    uint64_t v9_ff90 = (0xaae0efbb | ~ 0xe26b210c + 0xe26b210c) + (*(uint32_t *)(0x19008f61a)) | 0xa55a0000 + 0x6e690000 & ~ 0x196d0000 * (0x196d0000 & ~ (0xaae0efbb | ~ 0xe26b210c + 0xe26b210c) + (*(uint32_t *)(0x19008f61a)) | 0xa55a0000 + 0x6e690000);  /* 0x100a0ff90 */
    uint64_t v8_ff9c = (0xaae0efbb | ~ 0xe26b210c + 0xe26b210c) + (*(uint32_t *)(0x19008f61a)) | 0xa55a0000 + 0x6e690000 | 0x196d0000 madd (0xaae0efbb | ~ 0xe26b210c + 0xe26b210c) + (*(uint32_t *)(0x19008f61a)) | 0xa55a0000 + 0x6e690000 & 0x196d0000;  /* 0x100a0ff9c */
    *(uint64_t *)(frame + 0xd34) = (v8_ff9c < 0x483d0000 ? 1 : 0);  /* 0x100a0ffa8 */
    if ((v8_ff9c < 0x483d0000 ) goto L_100a0ffbc;  /* 0x100a0ffb8 */
    goto L_100a0ff6c;  /* 0x100a0ffb8 */
    _kill(0, *(uint32_t *)(0x19008f61a), 0xc5e83399 & ~ 0x8b080000);  /* 0x100a0ffc0 */
    uint64_t v8_10 = (0xd4170000 & ~ (0x48d7775c / 0x2695b49e) | 0x31c80000 - 0x270d0000) | (0x48d7775c / 0x2695b49e) | 0x31c80000 - 0x270d0000 & ~ 0xd4170000;  /* 0x100a10010 */
    *(uint64_t *)(frame + 0xd14) = ((v8_10 ^ (0xd4170000 & ~ 0x38300000) | (0x38300000 & ~ 0xd4170000)) < 0xb4450000 ? 1 : 0);  /* 0x100a1002c */
    if (((v8_10 ^ (0xd4170000 & ~ 0x38300000) | (0x38300000 & ~ 0xd4170000)) < 0xb4450000 ) goto L_100a10054;  /* 0x100a1003c */
    goto L_100a10040;  /* 0x100a1003c */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a10050 */
    uint64_t v8_84 = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xffffffff6a48d611 - 0x4e930000 - 0x1cc40000;  /* 0x100a10084 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100a100ac */
    *(uint64_t *)(frame + 0xd04) = ((v8_84 + 0x4e930000) != 0xad400000 ? 1 : 0);  /* 0x100a100b0 */
    if (((v8_84 + 0x4e930000) != 0xad400000 ) goto L_100a100c4;  /* 0x100a100c0 */
    goto L_100a10054;  /* 0x100a100c0 */
    _nanosleep((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a100cc */
    *(uint64_t *)(frame + 0xcd4) = 0x1;  /* 0x100a10128 */
    goto L_100a1015c;  /* dispatch[1] */  /* 0x100a10158 */
    /* 0x100a10168: umull x8, w8, w13 */
    uint64_t v9_170 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a10170 */
    uint64_t v10_174 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a10174 */
    uint64_t v10_180 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a10180 */
    uint64_t v8_184 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a10184 */
    *(uint64_t *)(frame + 0xcc4) = ((v8_184 madd v10_180) + 0xb2850000 > 0x848e0000 ? 1 : 0);  /* 0x100a10198 */
    if (((v8_184 madd v10_180) + 0xb2850000 > 0x848e0000 ) goto L_100a101ac;  /* 0x100a101a8 */
    goto L_100a1015c;  /* 0x100a101a8 */
    /* 0x100a101c8: umull x9, w8, w9 */
    uint64_t v8_1d0 = 0x39850000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xaafea3d57fcf031b;  /* 0x100a101d0 */
    uint64_t v8_1d8 = (0x39850000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_1d0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a101d8 */
    *(uint64_t *)(frame + 0xca4) = ((v8_1d8 * 0xa2190000) | 0x5e670000 madd (v8_1d8 * 0xa2190000) & 0x5e670000 > 0x10910000 ? 1 : 0);  /* 0x100a1021c */
    *(uint64_t *)(frame + 0xc94) = ((w25 & ~ 0xec498ccf) | (0xec498ccf & ~ w25) == 0x2c6f0000 ? 1 : 0);  /* 0x100a10264 */
    if (((w25 & ~ 0xec498ccf) | (0xec498ccf & ~ w25) == 0x2c6f0000 ) goto L_100a10238;  /* 0x100a10274 */
    goto L_100a10278;  /* 0x100a10274 */
    *(uint64_t *)(frame + 0xc84) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a10280 */
    uint64_t v8_288 = dispatch_table_101d06668[(0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100a10288 */
    goto *(v8_288);  /* unresolved indirect jump */  /* 0x100a10290 */
    *(uint64_t *)(frame + 0xc74) = 0x0;  /* 0x100a102b0 */
    *(uint64_t *)(frame + 0xc64) = 0;  /* 0x100a102b4 */
    goto *(0x8008fb0400a102c8);  /* unresolved indirect jump */  /* 0x100a102c4 */
    ___error(0, (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a102c8 */
    *(uint64_t *)(frame + 0xc54) = 0;  /* 0x100a102cc */
    goto *(0x8008fb0400a102f8);  /* unresolved indirect jump */  /* 0x100a102f4 */
    uint64_t v8_31c = (t_f6f8 & ~ 0x41b23a60) | (0x41b23a60 & ~ t_f6f8) ^ 0x95e00000 & ~ 0x98120000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1031c */
    *(uint64_t *)(frame + 0xc44) = ((v8_31c - (t_f6f8 & ~ 0x41b23a60) | (0x41b23a60 & ~ t_f6f8) ^ 0x95e00000 ^ 0x98120000) < 0xaa130000 ? 1 : 0);  /* 0x100a10330 */
    uint64_t v9_338 = dispatch_table_101d066a8[((v8_31c - (t_f6f8 & ~ 0x41b23a60) | (0x41b23a60 & ~ t_f6f8) ^ 0x95e00000 ^ 0x98120000) < 0xaa130000 ? 1 : 0)];  /* 0x100a10338 */
    goto *(v9_338);  /* unresolved indirect jump */  /* 0x100a10340 */
    /* 0x100a10360: umull x9, w9, w10 */
    uint64_t v9_370 = (0x9c3a8f49 / 0x6c4c7667) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x346f0000;  /* 0x100a10370 */
    /* 0x100a1037c: umull x9, w9, w10 */
    uint64_t v9_390 = ((v9_370 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0xe87f0000 ? 1 : 0);  /* 0x100a10390 */
    *(uint64_t *)(frame + 0xc14) = v9_390;  /* 0x100a10394 */
    uint64_t v9_3c4 = (0xc4c91aec | (*(uint32_t *)(0x4a060000 + 0x6f4))) madd (0xc4c91aec & (*(uint32_t *)(0x4a060000 + 0x6f4))) ^ (sp - 0x1) - 0x10 - 0x10 - 0x10;  /* 0x100a103c4 */
    /* 0x100a103c8: umull x9, w9, w24 */
    uint64_t v9_3d8 = ((v9_3c4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd0780000 < 0x0 ? 1 : 0);  /* 0x100a103d8 */
    *(uint64_t *)(frame + 0xc04) = v9_3d8;  /* 0x100a103dc */
    goto *(dispatch_101d066c8[v9_3d8]);  /* table 101d066c8, 64 entries; first: 0x100a103a4, 0x100a103f0, 0x100a1040c, 0x100a100c4, 0x100a10480, 0x100a10480 ... */  /* 0x100a103ec */
    *(uint64_t *)(frame + 0xbf4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a103f8 */
    uint64_t v8_400 = dispatch_table_101d066d8[((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100a10400 */
    goto *(v8_400);  /* unresolved indirect jump */  /* 0x100a10408 */
    uint64_t v8_458 = ((0x889c0000 & ~ (0xa8267844 | ~ 0x2e90ca88)) + (0x889c0000 | ~ (0xa8267844 | ~ 0x2e90ca88)) madd 0x5ac90000 > 0x68900000 ? 1 : 0);  /* 0x100a10458 */
    *(uint64_t *)(frame + 0xbe4) = v8_458;  /* 0x100a1045c */
    *(uint64_t *)(frame + 0xbd4) = 0x1;  /* 0x100a1049c */
    goto L_100a104b0;  /* dispatch[1] */  /* 0x100a104ac */
    *(uint64_t *)(frame + 0xbb4) = 0x1;  /* 0x100a10500 */
    *(uint64_t *)(frame + 0xba4) = 0x0;  /* 0x100a10550 */
    goto L_100a1052c;  /* dispatch[0] */  /* 0x100a10560 */
    /* 0x100a10598: eon w9, w9, w10 */
    uint64_t v9_59c = (0x4bed99cf | ~ 0x51a5902b) & (0x51a5902b | ~ 0x4bed99cf) + (0x1ad40000 & ~ (0x4bed99cf | ~ 0x51a5902b) & (0x51a5902b | ~ 0x4bed99cf));  /* 0x100a1059c */
    *(uint64_t *)(frame + 0xb04) = ((0x47940000 & ~ v9_59c) | (v9_59c & ~ 0x47940000) ^ 0x9ca0000 & 0x8bca0000 != 0xf9950000 ? 1 : 0);  /* 0x100a105dc */
    *(uint64_t *)(frame + 0xaf4) = 0x1;  /* 0x100a10620 */
    goto L_100a10600;  /* dispatch[1] */  /* 0x100a10630 */
    goto L_100a0f700;  /* 0x100a10634 */
L_100a10638:;
    /* 0x100a10698: umull x11, w11, w12 */
    uint64_t v11_69c = (0xfffffffe9c98bf5f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1069c */
    *(uint64_t *)(frame + 0xfa4) = (v11_69c > 0x66330000 ? 1 : 0);  /* 0x100a106b0 */
    if ((v11_69c > 0x66330000 ) goto L_100a106c4;  /* 0x100a106c0 */
    goto L_100a106c4;  /* 0x100a106c0 */
    uint64_t v11_700 = ((0xc030000 | ~ (0x412e627f4b6af215 | ~ 0x11930000)) & ~ (0x412e627f4b6af215 | ~ 0x11930000) & ~ 0xc030000 | ~ 0x87030000 == 0x87720000 ? 1 : 0);  /* 0x100a10700 */
    *(uint64_t *)(frame + 0xf94) = v11_700;  /* 0x100a10704 */
    goto *(dispatch_101d06428[v11_700]);  /* table 101d06428, 64 entries; first: 0x100a10718, 0x100a106c4, 0x100a12e1c, 0x100a12e14, 0x100a11700, 0x100a12e14 ... */  /* 0x100a10714 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100a1071c */
    id r_720 = objc_msgSend(0, *(uint64_t *)(0x98120000 + 0x178));  /* 0x100a10720 */
    uint64_t v8_788 = ((0x43800000 | ~ (0xd9ef77df & ~ 0x59677393) & 0x10010000 | (0xd9ef77df & ~ 0x59677393) & ~ 0x91190000 & ~ 0xcf1c0000) == 0x51bc0000 ? 1 : 0);  /* 0x100a10788 */
    *(uint64_t *)(frame + 0xf84) = v8_788;  /* 0x100a1078c */
    goto *(dispatch_101d06438[v8_788]);  /* table 101d06438, 64 entries; first: 0x100a12e1c, 0x100a12e14, 0x100a11700, 0x100a12e14, 0x100a11780, 0x100a11780 ... */  /* 0x100a1079c */
    /* 0x100a107c4: umull x11, w11, w12 */
    uint64_t v11_7c8 = (0xa1052c * (*(uint32_t *)(0x91190000 + 0x2d4))) * 0x77b60000 | dispatch_table_101d06438[v8_788] >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a107c8 */
    *(uint64_t *)(frame + 0x1944) = (v11_7c8 != 0x782e0000 ? 1 : 0);  /* 0x100a107dc */
    if ((v11_7c8 != 0x782e0000 ) goto L_100a128cc;  /* 0x100a107ec */
    goto L_100a1287c;  /* 0x100a107ec */
    uint64_t v9_838 = (0x662ca308 & ~ 0xc7fd62e0) - (0xc7fd62e0 & ~ 0x662ca308) ^ 0x86340000 & ~ 0x7d7c0000 * (0x7d7c0000 & (0x662ca308 & ~ 0xc7fd62e0) - (0xc7fd62e0 & ~ 0x662ca308) ^ 0x79cb0000);  /* 0x100a10838 */
    uint64_t v9_844 = (0x662ca308 & ~ 0xc7fd62e0) - (0xc7fd62e0 & ~ 0x662ca308) ^ 0x86340000 | 0x7d7c0000 madd (0x662ca308 & ~ 0xc7fd62e0) - (0xc7fd62e0 & ~ 0x662ca308) ^ 0x86340000 & 0x7d7c0000;  /* 0x100a10844 */
    *(uint64_t *)(frame + 0x1784) = ((v9_844 + 0xe4df0000) < 0x70e40000 ? 1 : 0);  /* 0x100a10864 */
    /* 0x100a108a8: umull x9, w9, w10 */
    uint64_t v9_8b8 = (0x1270ffd6b31f2b71 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x4d60000;  /* 0x100a108b8 */
    uint64_t v9_8e0 = (0x6f0a0000 & ~ v9_8b8) | (v9_8b8 & ~ 0x6f0a0000) ^ (0x6f0a0000 & ~ 0x9f900000) | (0x9f900000 & ~ 0x6f0a0000) | ~ (v9_8b8 | ~ 0x9f900000);  /* 0x100a108e0 */
    *(uint64_t *)(frame + 0x1774) = (v9_8e0 < 0x5ec60000 ? 1 : 0);  /* 0x100a108f4 */
    if ((v9_8e0 < 0x5ec60000 ) goto L_100a10878;  /* 0x100a10904 */
    goto L_100a10908;  /* 0x100a10904 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x100a10908 */
    /* 0x100a10928: umull x8, w8, w9 */
    uint64_t v9_944 = (0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000 & ~ 0x4f6c0000;  /* 0x100a10944 */
    uint64_t v10_948 = (0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000 | ~ 0x4f6c0000;  /* 0x100a10948 */
    uint64_t v10_954 = (0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000 & 0x4f6c0000;  /* 0x100a10954 */
    uint64_t v8_958 = (0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000 | 0x4f6c0000;  /* 0x100a10958 */
    *(uint64_t *)(frame + 0x1764) = ((v8_958 madd v10_954) != 0xedd50000 ? 1 : 0);  /* 0x100a10970 */
    *(uint64_t *)(frame + 0x1754) = ((0x4aa0000 | ~ (0xe0d80000 | ~ 0xac86a54c) & ~ (0xe0d80000 & ~ 0xac86a54c)) != 0xecca0000 ? 1 : 0);  /* 0x100a109c4 */
    uint64_t v8_9cc = dispatch_table_101d05ed8[((0x4aa0000 | ~ (0xe0d80000 | ~ 0xac86a54c) & ~ (0xe0d80000 & ~ 0xac86a54c)) != 0xecca0000 ? 1 : 0)];  /* 0x100a109cc */
    goto *(v8_9cc);  /* unresolved indirect jump */  /* 0x100a109d4 */
    _getpid();  /* 0x100a109d8 */
    *(uint64_t *)(frame + 0x1744) = 0x1;  /* 0x100a10a18 */
    goto L_100a10a34;  /* dispatch[1] */  /* 0x100a10a30 */
    *(uint64_t *)(frame + 0x1734) = ((0xba358bd2 & ~ 0xc756a6f0) | 0xfa710000 madd 0xd4240000 > 0xa7490000 ? 1 : 0);  /* 0x100a10a74 */
    if (((0xba358bd2 & ~ 0xc756a6f0) | 0xfa710000 madd 0xd4240000 > 0xa7490000 ) goto L_100a10a88;  /* 0x100a10a84 */
    goto L_100a10adc;  /* 0x100a10a84 */
    *(uint64_t *)(frame + 0x1734) = ((0xba358bd2 & ~ 0xc756a6f0) | 0xfa710000 madd 0xd4240000 > 0xa7490000 ? 1 : 0);  /* 0x100a10ac8 */
    if (((0xba358bd2 & ~ 0xc756a6f0) | 0xfa710000 madd 0xd4240000 > 0xa7490000 ) goto L_100a10a88;  /* 0x100a10ad8 */
    goto L_100a10adc;  /* 0x100a10ad8 */
    *(uint64_t *)(frame + 0x1714) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a10ae4 */
    uint64_t v8_aec = dispatch_table_101d05f08[(0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x100a10aec */
    goto *(v8_aec);  /* unresolved indirect jump */  /* 0x100a10af4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0xc5e83399 & ~ 0x8b080000);  /* 0x100a10afc */
    *(uint64_t *)(frame + 0x1704) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100a10b04 */
    /* 0x100a10b34: umull x8, w8, w9 */
    uint64_t v8_b38 = (0xd5678242 | ~ 0x4844451c + 0x14409451c) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10b38 */
    *(uint64_t *)(frame + 0x16f4) = ((v8_b38 | 0x332f0000) < 0x6c440000 ? 1 : 0);  /* 0x100a10b58 */
    if (((v8_b38 | 0x332f0000) < 0x6c440000 ) goto L_100a10b6c;  /* 0x100a10b68 */
    goto L_100a10b08;  /* 0x100a10b68 */
    *(uint64_t *)(r_720) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a10b78 */
    uint64_t v9_bbc = (0xbfffed77 & ~ (0xbc298c75 & ~ 0xa3df6573)) * 0xa0250000 | ~ 0x31e30000 * (0xbfffed77 & ~ (0xbc298c75 & ~ 0xa3df6573)) * 0xa0250000 & ~ 0x31e30000;  /* 0x100a10bbc */
    uint64_t v8_bc8 = (0xbfffed77 & ~ (0xbc298c75 & ~ 0xa3df6573)) * 0xa0250000 | 0x31e30000 madd (0xbfffed77 & ~ (0xbc298c75 & ~ 0xa3df6573)) * 0xa0250000 & 0x31e30000;  /* 0x100a10bc8 */
    *(uint64_t *)(frame + 0x16c4) = ((v8_bc8 + 0xe5a0000) < 0xa6cc0000 ? 1 : 0);  /* 0x100a10be8 */
    /* 0x100a10c38: umull x8, w8, w9 */
    uint64_t v8_c3c = 0xb0b9e295f7f30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10c3c */
    *(uint64_t *)(frame + 0x16b4) = (v8_c3c > 0x19a10000 ? 1 : 0);  /* 0x100a10c50 */
    if ((v8_c3c > 0x19a10000 ) goto L_100a10bec;  /* 0x100a10c60 */
    goto L_100a10c64;  /* 0x100a10c60 */
    /* 0x100a10ca0: umull x8, w8, w9 */
    uint64_t v8_ca4 = (0x1c9f078a6e00000 & ~ 0x127b0000) - (0x127b0000 & ~ 0x1c9f078a6e00000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ca4 */
    *(uint64_t *)(frame + 0x1694) = (v8_ca4 < 0xfad60000 ? 1 : 0);  /* 0x100a10cb8 */
    uint64_t v8_cf4 = (w25 & ~ (0x1abd91d3 & ~ 0xc1f1f521 - 0xf609f6c5)) | (0x1abd91d3 & ~ 0xc1f1f521 - 0xf609f6c5) & ~ w25 ^ (w25 & ~ 0x4a060000) | (0x4a060000 & ~ w25);  /* 0x100a10cf4 */
    /* 0x100a10d0c: umull x8, w8, w9 */
    uint64_t v8_d10 = (v8_cf4 + 0xe6e50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10d10 */
    *(uint64_t *)(frame + 0x1684) = (v8_d10 > 0xb8570000 ? 1 : 0);  /* 0x100a10d24 */
    if ((v8_d10 > 0xb8570000 ) goto L_100a10cbc;  /* 0x100a10d34 */
    goto L_100a10d38;  /* 0x100a10d34 */
    _nanosleep(r_720, r_720, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a10d40 */
    *(uint64_t *)(frame + 0x1674) = 0x1;  /* 0x100a10d94 */
    goto L_100a10db8;  /* dispatch[1] */  /* 0x100a10db4 */
    uint64_t v9_dec = (0xe4030000 & ~ (0xc617489f | ~ 0x22e44467)) + (0xe4030000 | ~ (0xc617489f | ~ 0x22e44467)) - 0xa4be0000 | ~ w24 * (0xe4030000 & ~ (0xc617489f | ~ 0x22e44467)) + (0xe4030000 | ~ (0xc617489f | ~ 0x22e44467)) - 0xa4be0000 & ~ w24;  /* 0x100a10dec */
    uint64_t v8_df8 = (0xe4030000 & ~ (0xc617489f | ~ 0x22e44467)) + (0xe4030000 | ~ (0xc617489f | ~ 0x22e44467)) - 0xa4be0000 | w24 madd (0xe4030000 & ~ (0xc617489f | ~ 0x22e44467)) + (0xe4030000 | ~ (0xc617489f | ~ 0x22e44467)) - 0xa4be0000 & w24;  /* 0x100a10df8 */
    *(uint64_t *)(frame + 0x1664) = (v8_df8 == 0x794c0000 ? 1 : 0);  /* 0x100a10e0c */
    if ((v8_df8 == 0x794c0000 ) goto L_100a10db8;  /* 0x100a10e1c */
    goto L_100a10e20;  /* 0x100a10e1c */
    *(uint64_t *)(frame + 0x1644) = 0x0;  /* 0x100a10e94 */
    uint64_t v8_eb8 = (0xc1441098 & ~ 0xe372ca7a) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10eb8 */
    /* 0x100a10ec8: umull x8, w8, w9 */
    uint64_t v8_ecc = (v8_eb8 - 0x2236dae2) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ecc */
    /* 0x100a10edc: umull x8, w8, w9 */
    uint64_t v8_ee0 = (v8_ecc + 0x482f0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ee0 */
    *(uint64_t *)(frame + 0x1634) = (v8_ee0 == 0x339b0000 ? 1 : 0);  /* 0x100a10ef4 */
    if ((v8_ee0 == 0x339b0000 ) goto L_100a10ea0;  /* 0x100a10f04 */
    goto L_100a10f08;  /* 0x100a10f04 */
    uint64_t v8_f0c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a10f0c */
    *(uint64_t *)(frame + 0x1624) = v8_f0c;  /* 0x100a10f10 */
    goto *(dispatch_101d05fb8[v8_f0c]);  /* table 101d05fb8, 64 entries; first: 0x100a111e8, 0x100a10f24, 0x100a10f8c, 0x100a10f8c, 0x100a10f8c, 0x100a10fdc ... */  /* 0x100a10f20 */
    uint64_t v8_f44 = 0x27b77a2bb >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f44 */
    /* 0x100a10f50: umull x8, w8, w9 */
    uint64_t v8_f54 = v8_f44 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f54 */
    uint64_t v8_f68 = (v8_f54 & ~ 0xdfdb0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f68 */
    *(uint64_t *)(frame + 0x1614) = ((v8_f68 - (v8_f54 ^ 0xdfdb0000)) > 0x7de00000 ? 1 : 0);  /* 0x100a10f80 */
    *(uint64_t *)(frame + 0x1604) = ((0x26757b2c / 0x68288d45) madd 0x2c110000 ^ 0xf86e0000 < 0xf87d0000 ? 1 : 0);  /* 0x100a10fc8 */
    if (((0x26757b2c / 0x68288d45) madd 0x2c110000 ^ 0xf86e0000 < 0xf87d0000 ) goto L_100a10fdc;  /* 0x100a10fd8 */
    goto L_100a10f8c;  /* 0x100a10fd8 */
    ___error(0, r_720, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a10fdc */
    /* 0x100a11024: umull x9, w8, w9 */
    uint64_t v9_1028 = 0x5e90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11028 */
    *(uint64_t *)(frame + 0x15f4) = (0x4f3a0000 > (v9_1028 + (v9_1028 - 0x1b15e5da5)) ? 1 : 0);  /* 0x100a11044 */
    if ((0x4f3a0000 > (v9_1028 + (v9_1028 - 0x1b15e5da5)) ) goto L_100a11060;  /* 0x100a1105c */
    goto L_100a110b8;  /* 0x100a1105c */
    *(uint64_t *)(frame + 0x15e4) = ((0x5acafabd / 0xd0d90a31) - 0xa82e0000 | 0x33220000 & 0x3b070000 != 0x22fc0000 ? 1 : 0);  /* 0x100a110a4 */
    if (((0x5acafabd / 0xd0d90a31) - 0xa82e0000 | 0x33220000 & 0x3b070000 != 0x22fc0000 ) goto L_100a11110;  /* 0x100a110b4 */
    goto L_100a110b8;  /* 0x100a110b4 */
    *(uint64_t *)(frame + 0x15e4) = ((0x5acafabd / 0xd0d90a31) - 0xa82e0000 | 0x33220000 & 0x3b070000 != 0x22fc0000 ? 1 : 0);  /* 0x100a110fc */
    if (((0x5acafabd / 0xd0d90a31) - 0xa82e0000 | 0x33220000 & 0x3b070000 != 0x22fc0000 ) goto L_100a11110;  /* 0x100a1110c */
    goto L_100a110b8;  /* 0x100a1110c */
    *(uint64_t *)(frame + 0x15b4) = ((0x11a66a16 / 0xd31b2507) + 0xb1760000 & 0xb81a0000 == 0xa1840000 ? 1 : 0);  /* 0x100a1114c */
    uint64_t v9_1188 = (0x10007810 | (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10) madd (0x10007810 & (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10) | 0xcad90000;  /* 0x100a11188 */
    uint64_t v9_11a4 = (sp - 0x1) - 0x10 - 0x10 - 0x10 & ~ v9_1188 | (v9_1188 & ~ (sp - 0x1) - 0x10 - 0x10 - 0x10) ^ (sp - 0x1) - 0x10 - 0x10 - 0x10 & ~ 0x98120000 | (0x98120000 & ~ (sp - 0x1) - 0x10 - 0x10 - 0x10);  /* 0x100a111a4 */
    *(uint64_t *)(frame + 0x15a4) = (v9_11a4 > 0x7b300000 ? 1 : 0);  /* 0x100a111b8 */
    if ((v9_11a4 > 0x7b300000 ) goto L_100a111cc;  /* 0x100a111c8 */
    goto L_100a11150;  /* 0x100a111c8 */
    uint64_t v8_11d0 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a111d0 */
    *(uint64_t *)(frame + 0x1594) = v8_11d0;  /* 0x100a111d4 */
    goto *(dispatch_101d06028[v8_11d0]);  /* table 101d06028, 64 entries; first: 0x100a111e8, 0x100a10c64, 0x100a111f0, 0x100a111f0, 0x100a111f0, 0x100a11204 ... */  /* 0x100a111e4 */
    *(uint64_t *)(frame + 0x1584) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a111ec */
    *(uint64_t *)(frame + 0x1574) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a111f0 */
    goto *(0x8008fb0400a11204);  /* unresolved indirect jump */  /* 0x100a11200 */
    uint64_t v9_1258 = (0x5493f66f / 0x75795048) | 0x6d470000 madd (0x5493f66f / 0x75795048) & 0x6d470000 - 0x92320000 & ~ 0x5bed0000 * (0x5bed0000 & ~ (0x5493f66f / 0x75795048) | 0x6d470000 madd (0x5493f66f / 0x75795048) & 0x6d470000 - 0x92320000);  /* 0x100a11258 */
    uint64_t v8_1264 = (0x5493f66f / 0x75795048) | 0x6d470000 madd (0x5493f66f / 0x75795048) & 0x6d470000 - 0x92320000 | 0x5bed0000 madd (0x5493f66f / 0x75795048) | 0x6d470000 madd (0x5493f66f / 0x75795048) & 0x6d470000 - 0x92320000 & 0x5bed0000;  /* 0x100a11264 */
    *(uint64_t *)(frame + 0x1554) = (v8_1264 == 0x34140000 ? 1 : 0);  /* 0x100a11278 */
    /* 0x100a11298: umull x8, w8, w9 */
    uint64_t v8_129c = 0xbd19b737 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1129c */
    /* 0x100a112b4: umull x8, w8, w9 */
    uint64_t v8_12b8 = (v8_129c + 0x82000000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a112b8 */
    *(uint64_t *)(frame + 0x1544) = (v8_12b8 > 0x60120000 ? 1 : 0);  /* 0x100a112cc */
    if ((v8_12b8 > 0x60120000 ) goto L_100a1127c;  /* 0x100a112dc */
    goto L_100a107f0;  /* 0x100a112dc */
    goto L_100a113b0;  /* 0x100a112e4 */
L_100a112e8:;
    *(uint64_t *)(frame + 0x14a4) = 0x0;  /* 0x100a11350 */
    *(uint64_t *)(frame + 0x1494) = ((0x95ece93a5ffa0000 & ~ 0x95ece93a45ea0000) > 0x36d50000 ? 1 : 0);  /* 0x100a1139c */
    if (((0x95ece93a5ffa0000 & ~ 0x95ece93a45ea0000) > 0x36d50000 ) goto L_100a11374;  /* 0x100a113ac */
    goto L_100a113b0;  /* 0x100a113ac */
L_100a113b0:;
    *(uint64_t *)(frame + 0x1454) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a113bc */
    *(uint64_t *)(frame + 0x1444) = ((0x2b5d0000 & ~ 0x16f1a251a879f57f) | (0x16f1a251a879f57f & ~ 0x2b5d0000) > 0x5f900000 ? 1 : 0);  /* 0x100a11408 */
    uint64_t v14_1410 = dispatch_table_101d060e8[((0x2b5d0000 & ~ 0x16f1a251a879f57f) | (0x16f1a251a879f57f & ~ 0x2b5d0000) > 0x5f900000 ? 1 : 0)];  /* 0x100a11410 */
    goto *(v14_1410);  /* unresolved indirect jump */  /* 0x100a11418 */
    *(uint64_t *)(frame + 0x1434) = (sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100a11420 */
    goto *(dispatch_101d060f8[(sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10]);  /* table 101d060f8, 64 entries; first: 0x100a0f5f4, 0x100a11434, 0x100a114bc, 0x100a114bc, 0x100a11500, 0x100a114bc ... */  /* 0x100a11430 */
    *(uint64_t *)(frame + 0x1424) = 0x0;  /* 0x100a114a0 */
    uint64_t v15_14dc = (0xd72c075c / 0x9c36aeb5) + 0x1d0a0000 - 0xfa330000 - 0x1d0a0000 ^ 0xa2f10000 + (0xd72c075c / 0x9c36aeb5) + 0x1d0a0000 - 0xfa330000 - 0x1d0a0000 & 0xa2f10000;  /* 0x100a114dc */
    *(uint64_t *)(frame + 0x1414) = ((v15_14dc + 0xcf720000) > 0xf1f40000 ? 1 : 0);  /* 0x100a114ec */
    if (((v15_14dc + 0xcf720000) > 0xf1f40000 ) goto L_100a114bc;  /* 0x100a114fc */
    goto L_100a11500;  /* 0x100a114fc */
    _objc_end_catch(0, r_720, 0xc5e83399 & ~ 0x8b080000);  /* 0x100a11500 */
    goto L_100a0f5f4;  /* 0x100a11504 */
L_100a11508:;
    *(uint64_t *)(frame + 0x10f4) = 0x1;  /* 0x100a11560 */
    goto L_100a12e78;  /* dispatch[1] */  /* 0x100a11570 */
    uint64_t v10_15dc = ((0xd62b0000 & ~ 0xd4fa3ffb) | 0xd00000 & ~ (0xd62b0000 & ~ 0xd4fa3ffb) | 0xd00000 ^ 0x14b0000 & 0x65a50000 < 0x25f40000 ? 1 : 0);  /* 0x100a115dc */
    *(uint64_t *)(frame + 0x13d4) = v10_15dc;  /* 0x100a115e0 */
    /* 0x100a11628: umull x14, w14, w12 */
    uint64_t v14_162c = 0x302735e6fbb80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1162c */
    *(uint64_t *)(frame + 0x13c4) = (v14_162c < 0xbe4e0000 ? 1 : 0);  /* 0x100a11638 */
    if ((v14_162c < 0xbe4e0000 ) goto L_100a1164c;  /* 0x100a11648 */
    goto L_100a115fc;  /* 0x100a11648 */
    *(uint64_t *)(frame + 0x13a4) = 0x0;  /* 0x100a116c8 */
    goto L_100a134c8;  /* dispatch[0] */  /* 0x100a116fc */
    *(uint64_t *)(frame + 0xf54) = 0x1;  /* 0x100a1176c */
    goto L_100a11780;  /* dispatch[1] */  /* 0x100a1177c */
    *(uint64_t *)(frame + 0xf44) = ((0x16c605604 & ~ 0x7b280000 - 0x283a8ac08) < 0xc2460000 ? 1 : 0);  /* 0x100a117cc */
    if (((0x16c605604 & ~ 0x7b280000 - 0x283a8ac08) < 0xc2460000 ) goto L_100a117e0;  /* 0x100a117dc */
    goto L_100a11780;  /* 0x100a117dc */
    *(uint64_t *)(frame + 0xf24) = 0;  /* 0x100a117ec */
    *(uint64_t *)(frame + 0xf14) = 0x1;  /* 0x100a11840 */
    goto L_100a11854;  /* dispatch[1] */  /* 0x100a11850 */
    uint64_t v8_1858 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a11858 */
    *(uint64_t *)(frame + 0xf04) = v8_1858;  /* 0x100a1185c */
    goto *(dispatch_101d06498[v8_1858]);  /* table 101d06498, 64 entries; first: 0x100a11870, 0x100a11930, 0x100a118e4, 0x100a118e4, 0x100a118e4, 0x100a11928 ... */  /* 0x100a1186c */
    uint64_t v12_18a4 = 0x4ba3e756 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a118a4 */
    *(uint64_t *)(frame + 0xef4) = ((v12_18a4 | 0x72040000) & 0xf2660000 > 0x91090000 ? 1 : 0);  /* 0x100a118d0 */
    uint64_t v15_1904 = (0x923e7c8d / 0xd3c4be88) | 0x94ab0000 | 0x7620000 & ~ (0x923e7c8d / 0xd3c4be88) | 0x94ab0000 & 0x7620000 + 0xa14c0000 - 0xf5bb0000;  /* 0x100a11904 */
    *(uint64_t *)(frame + 0xee4) = ((v15_1904 - 0xa14c0000) < 0xe4400000 ? 1 : 0);  /* 0x100a11914 */
    if (((v15_1904 - 0xa14c0000) < 0xe4400000 ) goto L_100a11928;  /* 0x100a11924 */
    goto L_100a118e4;  /* 0x100a11924 */
    uint64_t t_192c = sub_100008000(0xe10000, r_720, 0xc5e83399 & ~ 0x8b080000, a3, a4, a5);  /* 0x100a1192c */
    uint64_t t_1930 = sub_1001badf4(t_192c, r_720, 0xc5e83399 & ~ 0x8b080000, a3, a4, a5);  /* 0x100a11930 */
    uint64_t t_1938 = sub_100afc3bc(0xe10000, r_720, 0xc5e83399 & ~ 0x8b080000, a3, a4, a5);  /* 0x100a11938 */
    *(uint64_t *)(frame + 0xec4) = 0x0;  /* 0x100a11994 */
    goto L_100a119a8;  /* dispatch[0] */  /* 0x100a119a4 */
    /* 0x100a119c4: umull x9, w9, w10 */
    uint64_t v9_19c8 = 0x9bf3c643 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a119c8 */
    *(uint64_t *)(frame + 0xeb4) = ((v9_19c8 | 0xb9f90000) madd (v9_19c8 & 0xb9f90000) ^ 0xebfa0000 < 0x24d40000 ? 1 : 0);  /* 0x100a11a00 */
    if (((v9_19c8 | 0xb9f90000) madd (v9_19c8 & 0xb9f90000) ^ 0xebfa0000 < 0x24d40000 ) goto L_100a119a8;  /* 0x100a11a10 */
    goto L_100a11a14;  /* 0x100a11a10 */
    *(uint64_t *)(frame + 0xe94) = 0x0;  /* 0x100a11a64 */
    *(uint64_t *)(frame + 0xe84) = ((0xd3c123c1a2300000 | ~ 0xeee00000) & (0xeee00000 | ~ 0xd3c123c1a2300000) >= 0x67090000 ? 1 : 0);  /* 0x100a11ab0 */
    uint64_t v14_1ab8 = dispatch_table_101d064f8[((0xd3c123c1a2300000 | ~ 0xeee00000) & (0xeee00000 | ~ 0xd3c123c1a2300000) >= 0x67090000 ? 1 : 0)];  /* 0x100a11ab8 */
    goto *(v14_1ab8);  /* unresolved indirect jump */  /* 0x100a11ac0 */
    uint64_t v8_1ac8 = (t_1938 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a11ac8 */
    *(uint64_t *)(frame + 0xe74) = v8_1ac8;  /* 0x100a11acc */
    goto *(dispatch_101d06508[v8_1ac8]);  /* table 101d06508, 64 entries; first: 0x100a11cb4, 0x100a11ae0, 0x100a11cec, 0x100a11cf8, 0x100a11d64, 0x100a11cf8 ... */  /* 0x100a11adc */
    /* 0x100a11ae8: svc #0x80 */
    /* 0x100a11af0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a11b0c;  /* 0x100a11af8 */
L_100a11afc:;
    /* 0x100a11b08: svc #0x80 */
L_100a11b0c:;
    *(uint64_t *)(frame + 0xa74) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a11b20 */
    *(uint64_t *)(frame + 0xa64) = 0x0;  /* 0x100a11b64 */
    goto L_100a11b3c;  /* dispatch[0] */  /* 0x100a11b74 */
    uint64_t v10_1bf8 = (0xc2460000 & ~ 0xffffffffdbfba0ae) | (0xffffffffdbfba0ae & ~ 0xc2460000) & ~ 0x8a740000 - (0x8a740000 & ~ (0xc2460000 & ~ 0xffffffffdbfba0ae) | (0xffffffffdbfba0ae & ~ 0xc2460000));  /* 0x100a11bf8 */
    /* 0x100a11c04: umull x10, w10, w11 */
    uint64_t v10_1c08 = v10_1bf8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11c08 */
    *(uint64_t *)(frame + 0xa44) = (v10_1c08 != 0x3f240000 ? 1 : 0);  /* 0x100a11c24 */
    if ((v10_1c08 != 0x3f240000 ) goto L_100a11c4c;  /* 0x100a11c34 */
    goto L_100a11c38;  /* 0x100a11c34 */
    uint64_t v16_1c3c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11c3c */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_1c3c;  /* 0x100a11c48 */
    /* 0x100a11c68: umull x10, w10, w11 */
    uint64_t v10_1c6c = 0xffffffff2e7178fa >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11c6c */
    uint64_t v16_1c90 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11c90 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_1c90;  /* 0x100a11c9c */
    *(uint64_t *)(frame + 0xa34) = ((v10_1c6c & ~ (0xd9180000 ^ v10_1c6c)) + 0xc1c90000 == 0x52a00000 ? 1 : 0);  /* 0x100a11ca0 */
    if (((v10_1c6c & ~ (0xd9180000 ^ v10_1c6c)) + 0xc1c90000 == 0x52a00000 ) goto L_100a11c4c;  /* 0x100a11cb0 */
    goto L_100a0dff4;  /* 0x100a11cb0 */
    *(uint64_t *)(frame + 0xe64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a11cd8 */
    goto *(0x8008fb0400a11cf8);  /* unresolved indirect jump */  /* 0x100a11ce8 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11cf4 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11d4c */
    *(uint64_t *)(frame + 0xe54) = ((0xa6060000 & ~ 0x10aa3576e - 0xa6060000 + 0x1aca5576e) > 0xcd010000 ? 1 : 0);  /* 0x100a11d50 */
    if (((0xa6060000 & ~ 0x10aa3576e - 0xa6060000 + 0x1aca5576e) > 0xcd010000 ) goto L_100a11cf8;  /* 0x100a11d60 */
    goto L_100a11d64;  /* 0x100a11d60 */
    uint64_t t_1d70 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11d70 */
    uint64_t t_1d78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1d70);  /* 0x100a11d78 */
    uint64_t v2_1d84 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a11d84 */
    uint64_t t_1d90 = (uint64_t)_dispatch_after(0, t_1d78, v2_1d84);  /* 0x100a11d90 */
    _objc_release(t_1d78);  /* 0x100a11d98 */
    *(uint64_t *)(frame + 0xe24) = ((0x3e2eb7aedb380000 | ~ 0xe63a0000) > 0x4cd80000 ? 1 : 0);  /* 0x100a11df4 */
    *(uint64_t *)(frame + 0xe14) = 0x1;  /* 0x100a11e44 */
    goto L_100a11e58;  /* dispatch[1] */  /* 0x100a11e54 */
    uint64_t t_1e60 = sub_100af9a94(0x3d310000, 0x63e20000, v2_1d84, a3, a4, a5);  /* 0x100a11e60 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x100a11e64 */
    goto L_100a11f30;  /* 0x100a11e68 */
L_100a11e6c:;
    *(uint64_t *)(frame + 0xb74) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a11e70 */
    goto *(0x8008fb0400a11e8c);  /* unresolved indirect jump */  /* 0x100a11e88 */
    /* 0x100a11eac: umull x10, w10, w11 */
    uint64_t v10_1eb0 = 0xffffdced ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11eb0 */
    *(uint64_t *)(frame + 0xb64) = (v10_1eb0 < 0x95b0000 ? 1 : 0);  /* 0x100a11ec4 */
    if ((v10_1eb0 < 0x95b0000 ) goto L_100a11f24;  /* 0x100a11ed4 */
    goto L_100a11ed8;  /* 0x100a11ed4 */
    /* 0x100a11ef8: umull x10, w10, w11 */
    uint64_t v10_1efc = 0xffffdced ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11efc */
    *(uint64_t *)(frame + 0xb64) = (v10_1efc < 0x95b0000 ? 1 : 0);  /* 0x100a11f10 */
    if ((v10_1efc < 0x95b0000 ) goto L_100a11f24;  /* 0x100a11f20 */
    goto L_100a11ed8;  /* 0x100a11f20 */
    _objc_begin_catch(t_1e60, 0x63e20000, v2_1d84);  /* 0x100a11f24 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a11f2c */
L_100a11f30:;
    /* 0x100a11f60: svc #0x80 */
    /* 0x100a11f68: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a11f84;  /* 0x100a11f70 */
L_100a11f74:;
    /* 0x100a11f80: svc #0x80 */
L_100a11f84:;
    uint64_t v16_1f88 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11f88 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = v16_1f88;  /* 0x100a11f94 */
    *(uint64_t *)(frame + 0x20) = 0x788b0000;  /* 0x100a11f9c */
    goto L_100a0fb04;  /* 0x100a11fbc */
L_100a11fc0:;
    /* 0x100a11fec: umull x8, w8, w9 */
    uint64_t v8_1ff0 = (0xc0460db8 | ~ 0xb25b9d2c) & ~ (0xc0460db8 & ~ 0xb25b9d2c) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11ff0 */
    *(uint64_t *)(frame + 0x714) = ((v8_1ff0 + 0x95e80000) + (v8_1ff0 + 0x95e80000) & 0xff6f0000 - 0xff6f0000 > 0xe1bf0000 ? 1 : 0);  /* 0x100a12024 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x100a1206c */
    goto L_100a0f5f4;  /* dispatch[0] */  /* 0x100a1207c */
    *(uint64_t *)(frame + 0x1a04) = 0x0;  /* 0x100a120ec */
    goto L_100a131d4;  /* dispatch[0] */  /* 0x100a120fc */
L_100a12100:;
    uint64_t t_2100 = sub_1001850e0(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a12100 */
    _objc_retainAutorelease(t_2100, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12104 */
    /* 0x100a1213c: umull x8, w8, w9 */
    uint64_t v8_2140 = (0xa2c25d8c & ~ 0xc7a8c3c2 - 0xa2c25d8c + 0x656a9e4e) ^ 0xf42a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12140 */
    uint64_t v9_2144 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ v8_2140;  /* 0x100a12144 */
    uint64_t v10_2148 = v8_2140 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12148 */
    uint64_t v10_2150 = v8_2140 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12150 */
    uint64_t v8_2154 = v8_2140 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12154 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1216c */
    *(uint64_t *)(frame + 0xfc4) = ((v8_2154 madd v10_2150) < 0xa90c0000 ? 1 : 0);  /* 0x100a12170 */
    if (((v8_2154 madd v10_2150) < 0xa90c0000 ) goto L_100a10638;  /* 0x100a12180 */
    goto L_100a12104;  /* 0x100a12180 */
    uint64_t v8_2188 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a12188 */
    *(uint64_t *)(frame + 0x1904) = v8_2188;  /* 0x100a1218c */
    goto *(dispatch_101d05d88[v8_2188]);  /* table 101d05d88, 64 entries; first: 0x100a121a0, 0x100a12280, 0x100a12230, 0x100a12230, 0x100a12278, 0x100a12230 ... */  /* 0x100a1219c */
    *(uint64_t *)(frame + 0x18f4) = 0x1;  /* 0x100a12210 */
    *(uint64_t *)(frame + 0x18e4) = ((0x142d591e6 & ~ 0xfe0d0000) - (0xfe0d0000 & ~ 0x142d591e6) - 0xa1030000 + 0x181220000 == 0xcc610000 ? 1 : 0);  /* 0x100a12264 */
    uint64_t v15_226c = dispatch_table_101d05da8[((0x142d591e6 & ~ 0xfe0d0000) - (0xfe0d0000 & ~ 0x142d591e6) - 0xa1030000 + 0x181220000 == 0xcc610000 ? 1 : 0)];  /* 0x100a1226c */
    goto *(v15_226c);  /* unresolved indirect jump */  /* 0x100a12274 */
    uint64_t t_227c = sub_100008000(0xced40000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a1227c */
    uint64_t v10_22e0 = (0x26060000 | ~ 0x453102) & ~ (0x453102 & ~ 0xd9f90000) + 0xb1e90000 + 0x2d4f0000 - (0x26060000 | ~ 0x453102) & ~ (0x453102 & ~ 0xd9f90000) + 0xb1e90000 & 0x2d4f0000;  /* 0x100a122e0 */
    *(uint64_t *)(frame + 0x18d4) = (v10_22e0 != 0x39890000 ? 1 : 0);  /* 0x100a122f4 */
    /* 0x100a1231c: umull x14, w14, w12 */
    uint64_t v14_2320 = 0x55cbf651 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12320 */
    *(uint64_t *)(frame + 0x18c4) = ((v14_2320 + 0xeb1f0000) + 0xe0250000 - (0xe0250000 & (v14_2320 + 0xeb1f0000)) == 0x56df0000 ? 1 : 0);  /* 0x100a1233c */
    uint64_t v14_2344 = dispatch_table_101d05dc8[((v14_2320 + 0xeb1f0000) + 0xe0250000 - (0xe0250000 & (v14_2320 + 0xeb1f0000)) == 0x56df0000 ? 1 : 0)];  /* 0x100a12344 */
    goto *(v14_2344);  /* unresolved indirect jump */  /* 0x100a1234c */
    uint64_t t_2350 = sub_1001badf4(t_227c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a12350 */
    uint64_t v8_23ac = (0x1d9660a5 & ~ 0xb3f0218e - 0x1d9660a5 + 0xae66412b) | 0xedf10000 & 0x64c90000 + (0x1d9660a5 & ~ 0xb3f0218e - 0x1d9660a5 + 0xae66412b) | 0xedf10000 | 0x64c90000;  /* 0x100a123ac */
    *(uint64_t *)(frame + 0x18b4) = (v8_23ac > 0x19ee0000 ? 1 : 0);  /* 0x100a123c0 */
    if ((v8_23ac > 0x19ee0000 ) goto L_100a1323c;  /* 0x100a123d0 */
    goto L_100a13234;  /* 0x100a123d0 */
    uint64_t t_23dc = sub_100af9a94(0xced40000, a0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a123dc */
    goto L_100a12490;  /* 0x100a123e4 */
L_100a123e8:;
    uint64_t v8_2440 = (0xf0620000 & ~ (0xec030000 & ~ 0xffffffff8389d374) | (0xffffffff8389d374 & ~ 0xec030000)) | (0xec030000 & ~ 0xffffffff8389d374) | (0xffffffff8389d374 & ~ 0xec030000) & ~ 0xf0620000;  /* 0x100a12440 */
    uint64_t v8_2468 = (v8_2440 ^ 0x4efa0000) | ~ (0xec030000 & ~ 0xffffffff8389d374) | (0xffffffff8389d374 & ~ 0xec030000) | ~ 0xbe980000 * 0x3b610000;  /* 0x100a12468 */
    *(uint64_t *)(frame + 0x1514) = (v8_2468 > 0xc7320000 ? 1 : 0);  /* 0x100a1247c */
    if ((v8_2468 > 0xc7320000 ) goto L_100a135d4;  /* 0x100a1248c */
    goto L_100a135dc;  /* 0x100a1248c */
L_100a12490:;
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a12490 */
    *(uint64_t *)(frame + 0x17c4) = ((0xbb510000 | ~ 0x20430000) < 0xeacd0000 ? 1 : 0);  /* 0x100a12510 */
    if (((0xbb510000 | ~ 0x20430000) < 0xeacd0000 ) goto L_100a12560;  /* 0x100a12520 */
    goto L_100a12524;  /* 0x100a12520 */
    /* 0x100a1252c: svc #0x80 */
    /* 0x100a12534: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a12550;  /* 0x100a1253c */
L_100a12540:;
    /* 0x100a1254c: svc #0x80 */
L_100a12550:;
    uint64_t v16_2554 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a12554 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = v16_2554;  /* 0x100a1255c */
    /* 0x100a12588: umull x9, w8, w9 */
    uint64_t v9_258c = 0xbc20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1258c */
    /* 0x100a125bc: svc #0x80 */
    /* 0x100a125c4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a125e0;  /* 0x100a125cc */
L_100a125d0:;
    /* 0x100a125dc: svc #0x80 */
L_100a125e0:;
    uint64_t v16_25e4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a125e4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = v16_25e4;  /* 0x100a125ec */
    *(uint64_t *)(frame + 0x17b4) = ((0xa2b40000 | (v9_258c + (v9_258c - 0x79dfa1b8))) < 0xb4a60000 ? 1 : 0);  /* 0x100a125f0 */
    if (((0xa2b40000 | (v9_258c + (v9_258c - 0x79dfa1b8))) < 0xb4a60000 ) goto L_100a107f0;  /* 0x100a12600 */
    goto L_100a12560;  /* 0x100a12600 */
    uint64_t v9_2660 = (0x29b50000 & ~ 0xffffffff6dea6a9d) | (0xffffffff6dea6a9d & ~ 0x29b50000) & 0x123c0000 | ~ (0x29b50000 & ~ 0xffffffff6dea6a9d) | (0xffffffff6dea6a9d & ~ 0x29b50000) | ~ 0xedc30000;  /* 0x100a12660 */
    /* 0x100a1266c: umull x9, w9, w10 */
    uint64_t v9_2670 = v9_2660 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12670 */
    *(uint64_t *)(frame + 0x1014) = (v9_2670 != 0xd4250000 ? 1 : 0);  /* 0x100a12684 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x100a126e0 */
    goto L_100a0f5f4;  /* dispatch[1] */  /* 0x100a126f0 */
    /* 0x100a126fc: svc #0x80 */
    /* 0x100a12704: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a12720;  /* 0x100a1270c */
L_100a12710:;
    /* 0x100a1271c: svc #0x80 */
L_100a12720:;
    uint64_t v8_2720 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x480);  /* 0x100a12720 */
    uint64_t v8_2744 = (v8_2720 - (*(uint32_t *)(0xd7d20000 + 0x484))) * 0xc430000 | 0x49ca0000 & ~ (v8_2720 - (*(uint32_t *)(0xd7d20000 + 0x484))) * 0xc430000 & ~ 0x49ca0000;  /* 0x100a12744 */
    /* 0x100a12760: svc #0x80 */
    /* 0x100a12768: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a12784;  /* 0x100a12770 */
L_100a12774:;
    /* 0x100a12780: svc #0x80 */
L_100a12784:;
    *(uint64_t *)(frame + 0x13f4) = (v8_2744 != 0xfaca0000 ? 1 : 0);  /* 0x100a12784 */
    if ((v8_2744 != 0xfaca0000 ) goto L_100a11574;  /* 0x100a12794 */
    goto L_100a126f4;  /* 0x100a12794 */
    /* 0x100a127d8: umull x9, w9, w11 */
    uint64_t v9_27dc = 0xf8d58b35941a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a127dc */
    *(uint64_t *)(frame + 0xb24) = ((v9_27dc * 0xd2770000) != 0xc2e0000 ? 1 : 0);  /* 0x100a127fc */
    if (((v9_27dc * 0xd2770000) != 0xc2e0000 ) goto L_100a13458;  /* 0x100a1280c */
    goto L_100a13454;  /* 0x100a1280c */
    /* 0x100a12814: stlrb w9, [x8] */
    /* 0x100a12864: stlrb w10, [x8] */
    *(uint64_t *)(frame + 0x1a24) = 0x1;  /* 0x100a12868 */
    goto L_100a12080;  /* dispatch[1] */  /* 0x100a12878 */
    uint64_t v11_2894 = (*(uint32_t *)(dispatch_table_101d05cc8[0x1] + 0x2d0)) * 0x8008fb04 * 0x77b60000 | (dispatch_table_101d06138[(v8_2744 != 0xfaca0000 ? 1 : 0)]);  /* 0x100a12894 */
    /* 0x100a128a0: umull x11, w11, w12 */
    uint64_t v11_28a4 = v11_2894 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a128a4 */
    *(uint64_t *)(frame + 0x1944) = (v11_28a4 != 0x782e0000 ? 1 : 0);  /* 0x100a128b8 */
    if ((v11_28a4 != 0x782e0000 ) goto L_100a128cc;  /* 0x100a128c8 */
    goto L_100a1287c;  /* 0x100a128c8 */
    *(uint64_t *)(frame + 0x1924) = 0x1;  /* 0x100a128f0 */
    *(uint64_t *)(frame + 0x1914) = 0x0;  /* 0x100a12930 */
    goto L_100a12914;  /* dispatch[0] */  /* 0x100a12940 */
    uint64_t v10_2998 = (0xa1b45548 / 0xdea297c1) + 0xe1920000 | 0x96840000 madd (0xa1b45548 / 0xdea297c1) + 0xe1920000 & 0x96840000 & ~ 0x865c0000;  /* 0x100a12998 */
    uint64_t v9_299c = (0xa1b45548 / 0xdea297c1) + 0xe1920000 | 0x96840000 madd (0xa1b45548 / 0xdea297c1) + 0xe1920000 & 0x96840000 ^ 0x865c0000;  /* 0x100a1299c */
    uint64_t v8_29a4 = (0xa1b45548 / 0xdea297c1) + 0xe1920000 | 0x96840000 madd (0xa1b45548 / 0xdea297c1) + 0xe1920000 & 0x96840000 + v9_299c - v10_2998;  /* 0x100a129a4 */
    *(uint64_t *)(frame + 0x1404) = (v8_29a4 > 0xa250000 ? 1 : 0);  /* 0x100a129b8 */
    if ((v8_29a4 > 0xa250000 ) goto L_100a129d4;  /* 0x100a129d0 */
    goto L_100a126f4;  /* 0x100a129d0 */
    /* 0x100a12a14: svc #0x80 */
    /* 0x100a12a1c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_100a12a38;  /* 0x100a12a24 */
L_100a12a28:;
    /* 0x100a12a34: svc #0x80 */
L_100a12a38:;
    *(uint64_t *)(frame + 0x13f4) = ((0x1d3ddb1f7970000 & ~ (0x1d3ddb1f7910000 & ~ 0x61960000)) != 0xfaca0000 ? 1 : 0);  /* 0x100a12a38 */
    if (((0x1d3ddb1f7970000 & ~ (0x1d3ddb1f7910000 & ~ 0x61960000)) != 0xfaca0000 ) goto L_100a11574;  /* 0x100a12a48 */
    goto L_100a126f4;  /* 0x100a12a48 */
    uint64_t v8_2a50 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a12a50 */
    *(uint64_t *)(frame + 0x1854) = v8_2a50;  /* 0x100a12a54 */
    goto *(dispatch_101d05e18[v8_2a50]);  /* table 101d05e18, 64 entries; first: 0x100a12a68, 0x100a12944, 0x100a12ad0, 0x100a12b10, 0x100a12bb8, 0x100a12b10 ... */  /* 0x100a12a64 */
    *(uint64_t *)(frame + 0x1844) = ((0x2480931fcea5ad9a & ~ 0x28e10000 - 0x4901263fb4ea5b34) < 0xe7100000 ? 1 : 0);  /* 0x100a12abc */
    if (((0x2480931fcea5ad9a & ~ 0x28e10000 - 0x4901263fb4ea5b34) < 0xe7100000 ) goto L_100a12b10;  /* 0x100a12acc */
    goto L_100a12ad0;  /* 0x100a12acc */
    uint64_t t_2ae0 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12ae0 */
    uint64_t t_2af0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12af0 */
    uint64_t t_2af8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2af0);  /* 0x100a12af8 */
    uint64_t v2_2b04 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a12b04 */
    _dispatch_after(t_2ae0, t_2af8, v2_2b04);  /* 0x100a12b0c */
    uint64_t v24_2b5c = ((0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000 | 0x11c50000 madd (0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000 & 0x11c50000 > 0xea500000 ? 1 : 0);  /* 0x100a12b5c */
    uint64_t t_2b70 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, v2_2b04);  /* 0x100a12b70 */
    uint64_t t_2b80 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b04);  /* 0x100a12b80 */
    uint64_t t_2b88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2b80);  /* 0x100a12b88 */
    uint64_t v2_2b94 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a12b94 */
    _dispatch_after(t_2b70, t_2b88, v2_2b94);  /* 0x100a12ba0 */
    *(uint64_t *)(frame + 0x1834) = v24_2b5c;  /* 0x100a12ba4 */
    goto *(dispatch_101d05e38[v24_2b5c]);  /* table 101d05e38, 64 entries; first: 0x100a12bb8, 0x100a12b10, 0x100a12c4c, 0x100a12c54, 0x100a12cd0, 0x100a12c54 ... */  /* 0x100a12bb4 */
    uint64_t v9_2c04 = (0x7c0f0000 & ~ 0x29766dc) | (0x29766dc & ~ 0x7c0f0000) ^ (0x7c0f0000 & ~ 0x2330125a) | (0x2330125a & ~ 0x7c0f0000) ^ 0x40040000;  /* 0x100a12c04 */
    uint64_t v8_2c10 = (0x7c0f0000 & ~ 0x29766dc) | (0x29766dc & ~ 0x7c0f0000) ^ (0x7c0f0000 & ~ 0x2330125a) | (0x2330125a & ~ 0x7c0f0000) ^ 0x1480000;  /* 0x100a12c10 */
    *(uint64_t *)(frame + 0x1814) = ((v9_2c04 & ~ 0x17490000) - (v8_2c10 & 0x17490000) > 0x53990000 ? 1 : 0);  /* 0x100a12c38 */
    if (((v9_2c04 & ~ 0x17490000) - (v8_2c10 & 0x17490000) > 0x53990000 ) goto L_100a12c54;  /* 0x100a12c48 */
    goto L_100a12c4c;  /* 0x100a12c48 */
    _objc_release(t_2b88);  /* 0x100a12c50 */
    /* 0x100a12c90: umull x8, w8, w9 */
    uint64_t v8_2c94 = 0xffda4296de140000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12c94 */
    _objc_release(t_2b88);  /* 0x100a12cb8 */
    *(uint64_t *)(frame + 0x1804) = ((v8_2c94 | 0xf9750000) < 0xf0fc0000 ? 1 : 0);  /* 0x100a12cbc */
    if (((v8_2c94 | 0xf9750000) < 0xf0fc0000 ) goto L_100a12c54;  /* 0x100a12ccc */
    goto L_100a12cd0;  /* 0x100a12ccc */
    uint64_t v9_2d10 = (0x8520000 | ~ 0x854a0000 + 0x854a0000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12d10 */
    *(uint64_t *)(frame + 0x17e4) = ((v9_2d10 & ~ 0x71260000) - (0x71260000 & ~ v9_2d10) != 0x6a2c0000 ? 1 : 0);  /* 0x100a12d38 */
    /* 0x100a12d78: umull x14, w14, w12 */
    uint64_t v14_2d7c = (0x3b3f2200 & ~ 0xd210000) - (0xd210000 & ~ 0x3b3f2200) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12d7c */
    *(uint64_t *)(frame + 0x17d4) = (v14_2d7c > 0xa7c10000 ? 1 : 0);  /* 0x100a12d88 */
    if ((v14_2d7c > 0xa7c10000 ) goto L_100a12d5c;  /* 0x100a12d98 */
    goto L_100a123d4;  /* 0x100a12d98 */
    /* 0x100a12da0: stlrb w12, [x8] */
    uint64_t v12_2dcc = (0x101c56000 & ~ 0xfbbe2db5) | (0xfbbe2db5 & ~ 0x101c56000) ^ (0x101c56000 & ~ 0x1c4b54c9) | (0x1c4b54c9 & ~ 0x101c56000);  /* 0x100a12dcc */
    /* 0x100a12dfc: stlrb w13, [x8] */
    *(uint64_t *)(frame + 0x1a84) = ((v12_2dcc ^ 0x93e40000) | 0x101c56000 & ~ (0x323d0000 ^ (v12_2dcc ^ 0x93e40000) | 0x101c56000) > 0xbb230000 ? 1 : 0);  /* 0x100a12e00 */
    uint64_t v12_2e08 = dispatch_table_101d05c88[((v12_2dcc ^ 0x93e40000) | 0x101c56000 & ~ (0x323d0000 ^ (v12_2dcc ^ 0x93e40000) | 0x101c56000) > 0xbb230000 ? 1 : 0)];  /* 0x100a12e08 */
    goto *(v12_2e08);  /* unresolved indirect jump */  /* 0x100a12e10 */
    uint64_t t_2e18 = sub_100afc3bc(((0x1d3ddb1f7970000 & ~ (0x1d3ddb1f7910000 & ~ 0x61960000)) != 0xfaca0000 ? 1 : 0), t_2b88, v2_2b94, a3, a4, a5);  /* 0x100a12e18 */
    /* 0x100a12e38: umull x8, w8, w9 */
    uint64_t v8_2e3c = 0x53aaee82 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12e3c */
    uint64_t t_2e60 = sub_100afc3bc(((0x1d3ddb1f7970000 & ~ (0x1d3ddb1f7910000 & ~ 0x61960000)) != 0xfaca0000 ? 1 : 0), t_2b88, v2_2b94, a3, a4, a5);  /* 0x100a12e60 */
    *(uint64_t *)(frame + 0xf74) = ((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0);  /* 0x100a12e64 */
    if (((0x42840000 & ~ v8_2e3c) > 0x8df30000 ) goto L_100a12e14;  /* 0x100a12e74 */
    goto L_100a11700;  /* 0x100a12e74 */
    uint64_t v9_2eac = (0x89d106fe29cf0bf & ~ (dispatch_table_101d06448[((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0)])) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12eac */
    uint64_t v9_2ebc = (v9_2eac - (0x89d106fe29cf0bf ^ (dispatch_table_101d06448[((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0)]))) + 0x2a550000;  /* 0x100a12ebc */
    /* 0x100a12ec8: umull x9, w9, w10 */
    uint64_t v9_2ecc = v9_2ebc >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12ecc */
    *(uint64_t *)(frame + 0x10e4) = (v9_2ecc < 0x5e860000 ? 1 : 0);  /* 0x100a12ee0 */
    if ((v9_2ecc < 0x5e860000 ) goto L_100a12ef4;  /* 0x100a12ef0 */
    goto L_100a12e78;  /* 0x100a12ef0 */
    *(uint64_t *)(frame + 0x10c4) = 0x0;  /* 0x100a12f18 */
    goto L_100a12f2c;  /* dispatch[0] */  /* 0x100a12f28 */
    goto L_100a12100;  /* 0x100a12f2c */
L_100a12f30:;
    *(uint64_t *)(frame + 0x8) = t_2e60;  /* 0x100a12f34 */
    id r_2f38 = objc_msgSend(t_2e60, *(uint64_t *)(((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0) + 0x178));  /* 0x100a12f38 */
    uint64_t t_2f40 = sub_100afc3bc(r_2f38, *(uint64_t *)(((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0) + 0x178), v2_2b94, a3, a4, a5);  /* 0x100a12f40 */
    *(uint64_t *)(frame + 0x1954) = 0x1;  /* 0x100a12f9c */
    goto L_100a1287c;  /* dispatch[1] */  /* 0x100a12fb4 */
    *(uint64_t *)(frame + 0x19d4) = 0x0;  /* 0x100a13000 */
    *(uint64_t *)(frame + 0x19c4) = 0;  /* 0x100a13004 */
    goto *(0x8008fb0400a13018);  /* unresolved indirect jump */  /* 0x100a13014 */
    uint64_t v8_301c = (t_2f40 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a1301c */
    *(uint64_t *)(frame + 0x19b4) = v8_301c;  /* 0x100a13020 */
    goto *(dispatch_101d05d18[v8_301c]);  /* table 101d05d18, 64 entries; first: 0x100a13034, 0x100a130fc, 0x100a13554, 0x100a1353c, 0x100a12f30, 0x100a1353c ... */  /* 0x100a13030 */
    uint64_t v8_3038 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x100a13038 */
    uint64_t v0_3040 = v8_3038 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13040 */
    uint64_t t_3048 = sub_100a136f4(v0_3040, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a13048 */
    _objc_retainAutoreleasedReturnValue(t_3048);  /* 0x100a13050 */
    uint64_t v8_30b8 = (0x9110000 & ~ (0x60e0000 | ~ 0x87012ff431235b4e + 0x87012ff48cd95b4e)) | (0x60e0000 | ~ 0x87012ff431235b4e + 0x87012ff48cd95b4e) & ~ 0x9110000;  /* 0x100a130b8 */
    *(uint64_t *)(frame + 0xfd4) = ((v8_30b8 ^ 0xff190000) | ~ (0x60e0000 | ~ 0x87012ff431235b4e + 0x87012ff48cd95b4e) | ~ 0xf6080000 < 0x89240000 ? 1 : 0);  /* 0x100a130e8 */
    uint64_t v8_30f0 = dispatch_table_101d063f8[((v8_30b8 ^ 0xff190000) | ~ (0x60e0000 | ~ 0x87012ff431235b4e + 0x87012ff48cd95b4e) | ~ 0xf6080000 < 0x89240000 ? 1 : 0)];  /* 0x100a130f0 */
    goto *(v8_30f0);  /* unresolved indirect jump */  /* 0x100a130f8 */
    uint64_t v22_3100 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x100a13100 */
    *(uint64_t *)(frame + 0x1994) = 0x0;  /* 0x100a1315c */
    goto L_100a13554;  /* dispatch[0] */  /* 0x100a1316c */
    *(uint64_t *)(frame + 0x1874) = 0;  /* 0x100a13188 */
    *(uint64_t *)(frame + 0x1864) = ((0x297404d4 / 0xdbc73cf7 - 0xf5a40000) - 0x361b0000 | ~ 0xa94e0000 < 0x555a0000 ? 1 : 0);  /* 0x100a131c0 */
    if (((0x297404d4 / 0xdbc73cf7 - 0xf5a40000) - 0x361b0000 | ~ 0xa94e0000 < 0x555a0000 ) goto L_100a131a0;  /* 0x100a131d0 */
    goto L_100a12a4c;  /* 0x100a131d0 */
    uint64_t v10_320c = (0xa94e0000 & ~ 0x8ddf04d20173cd0 - 0xa94e0000 + 0x8ddf04d89593cd0) * 0x19b20000 ^ 0x361b0000 + (0xa94e0000 & ~ 0x8ddf04d20173cd0 - 0xa94e0000 + 0x8ddf04d89593cd0) * 0x19b20000 & 0x361b0000;  /* 0x100a1320c */
    *(uint64_t *)(frame + 0x19f4) = (v10_320c > 0x3da70000 ? 1 : 0);  /* 0x100a13220 */
    if ((v10_320c > 0x3da70000 ) goto L_100a12fb8;  /* 0x100a13230 */
    goto L_100a131d4;  /* 0x100a13230 */
    uint64_t t_3238 = sub_100afc3bc(r_2f38, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a13238 */
    uint64_t v8_3254 = ((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0) + 0x2d1973fa - 0xfe1637a7 - ((0x42840000 & ~ v8_2e3c) > 0x8df30000 ? 1 : 0);  /* 0x100a13254 */
    uint64_t v24_3294 = ((v8_3254 & 0x82290000) + 0xbd480000 | v22_3100 madd (v8_3254 & 0x82290000) + 0xbd480000 & v22_3100 > 0x12990000 ? 1 : 0);  /* 0x100a13294 */
    uint64_t t_329c = sub_100afc3bc(r_2f38, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a1329c */
    *(uint64_t *)(frame + 0x18a4) = v24_3294;  /* 0x100a132a0 */
    goto *(dispatch_101d05de8[v24_3294]);  /* table 101d05de8, 64 entries; first: 0x100a13170, 0x100a13234, 0x100a131a0, 0x100a131a0, 0x100a12a4c, 0x100a131a0 ... */  /* 0x100a132b0 */
    *(uint64_t *)(frame + 0x1af4) = 0x0;  /* 0x100a1332c */
    goto L_100a0f8cc;  /* dispatch[0] */  /* 0x100a1333c */
    uint64_t v8_3348 = (t_329c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a13348 */
    *(uint64_t *)(frame + 0xb34) = v8_3348;  /* 0x100a13354 */
    uint64_t v8_335c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x10207b000;  /* 0x100a1335c */
    goto *(dispatch_101d05bf8[v8_3348]);  /* table 101d05bf8, 64 entries; first: 0x100a1336c, 0x100a12798, 0x100a13454, 0x100a13458, 0x100a13454, 0x100a132b4 ... */  /* 0x100a13368 */
    *(uint64_t *)(frame + 0x1a34) = ((0x8ba23b45 / 0x14fe03ec) ^ 0xdc000000 & 0xfda10000 + 0xbf290000 > 0x3a600000 ? 1 : 0);  /* 0x100a133b4 */
    if (((0x8ba23b45 / 0x14fe03ec) ^ 0xdc000000 & 0xfda10000 + 0xbf290000 > 0x3a600000 ) goto L_100a12818;  /* 0x100a133c4 */
    goto L_100a12810;  /* 0x100a133c4 */
    uint64_t v8_33c8 = (fp - (*(uint32_t *)(0x19008f61a))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a133c8 */
    uint64_t t_33d0 = sub_100b47860(t_329c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a133d0 */
    uint64_t v25_3434 = v8_33c8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13434 */
    uint64_t t_343c = sub_100b47860(t_33d0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a1343c */
    *(uint64_t *)(frame + 0xb44) = ((0x96c27abbeb1b7cd | v22_3100) madd (0x96c27abbeb1b7cd & v22_3100) ^ 0xbde00000 < 0x21750000 ? 1 : 0);  /* 0x100a13440 */
    uint64_t v8_3448 = dispatch_table_101d05be8[((0x96c27abbeb1b7cd | v22_3100) madd (0x96c27abbeb1b7cd & v22_3100) ^ 0xbde00000 < 0x21750000 ? 1 : 0)];  /* 0x100a13448 */
    goto *(v8_3448);  /* unresolved indirect jump */  /* 0x100a13450 */
    /* 0x100a13454: ldaprb wzr, [x8] */
    uint64_t v9_3470 = (0xc83f4c8a | ~ 0x5b605f4a + 0x5b605f4a) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13470 */
    /* 0x100a134a0: ldaprb w9, [x8] */
    *(uint64_t *)(frame + 0x1b14) = ((v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100) > 0x450000 ? 1 : 0);  /* 0x100a134a4 */
    if (((v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100) > 0x450000 ) goto L_100a132b4;  /* 0x100a134b4 */
    goto L_100a13454;  /* 0x100a134b4 */
    uint64_t v16_34bc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a134bc */
    *(uint64_t *)(dispatch_table_101d05c28[0x0]) = v16_34bc;  /* 0x100a134c4 */
    uint64_t v11_34e8 = (v8_3448 + 0x61dfc5e9) & ~ (v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100) * (v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100) & ~ (v8_3448 + 0x61dfc5e9);  /* 0x100a134e8 */
    uint64_t v10_34f4 = (v8_3448 + 0x61dfc5e9) | (v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100) madd (v8_3448 + 0x61dfc5e9) & (v9_3470 & 0xeb550000) * 0xab890000 | (0x96c27abbeb1b7cd & v22_3100);  /* 0x100a134f4 */
    /* 0x100a13500: umull x10, w10, w11 */
    uint64_t v10_3504 = v10_34f4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13504 */
    uint64_t v16_351c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a1351c */
    *(uint64_t *)(dispatch_table_101d05c28[0x0]) = v16_351c;  /* 0x100a13524 */
    *(uint64_t *)(frame + 0x1394) = (v10_3504 < 0x47d60000 ? 1 : 0);  /* 0x100a13528 */
    if ((v10_3504 < 0x47d60000 ) goto L_100a0e9b8;  /* 0x100a13538 */
    goto L_100a134b8;  /* 0x100a13538 */
    uint64_t t_3544 = sub_100a136f4(v22_3100 + ((0x96c27abbeb1b7cd | v22_3100) madd (0x96c27abbeb1b7cd & v22_3100) ^ 0xbde00000 < 0x21750000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a13544 */
    _objc_retainAutoreleasedReturnValue(t_3544);  /* 0x100a1354c */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94);  /* 0x100a13550 */
    uint64_t t_35b0 = sub_100a136f4(v22_3100 + ((0x96c27abbeb1b7cd | v22_3100) madd (0x96c27abbeb1b7cd & v22_3100) ^ 0xbde00000 < 0x21750000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94, a3, a4, a5);  /* 0x100a135b0 */
    _objc_retainAutoreleasedReturnValue(t_35b0);  /* 0x100a135b8 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94);  /* 0x100a135bc */
    *(uint64_t *)(frame + 0x1984) = ((0x1f1251b11 | v25_3434) madd (0x1f1251b11 & v25_3434) > 0x53dd0000 ? 1 : 0);  /* 0x100a135c0 */
    if (((0x1f1251b11 | v25_3434) madd (0x1f1251b11 & v25_3434) > 0x53dd0000 ) goto L_100a1353c;  /* 0x100a135d0 */
    goto L_100a12f30;  /* 0x100a135d0 */
    _objc_begin_catch(v22_3100, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94);  /* 0x100a135d8 */
    _objc_begin_catch(v22_3100, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_2b94);  /* 0x100a13620 */
    *(uint64_t *)(frame + 0x1504) = 0x1;  /* 0x100a13624 */
    goto L_100a135d4;  /* dispatch[1] */  /* 0x100a13634 */
    uint64_t v10_365c = 0x2f64c244 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1365c */
    *(uint64_t *)(frame + 0x14e4) = ((v10_365c & 0x9cbc0000) > 0xde580000 ? 1 : 0);  /* 0x100a1367c */
    uint64_t v15_36bc = (0xe570cc82 & ~ 0xeeeaa2e0 - 0xe570cc82 + 0xb9a6e62) | ~ 0xe3f30000 * (0xe570cc82 & ~ 0xeeeaa2e0 - 0xe570cc82 + 0xb9a6e62) & ~ 0xe3f30000;  /* 0x100a136bc */
    uint64_t v14_36c8 = (0xe570cc82 & ~ 0xeeeaa2e0 - 0xe570cc82 + 0xb9a6e62) | 0xe3f30000 madd (0xe570cc82 & ~ 0xeeeaa2e0 - 0xe570cc82 + 0xb9a6e62) & 0xe3f30000;  /* 0x100a136c8 */
    *(uint64_t *)(frame + 0x14d4) = ((v14_36c8 + 0x904b0000) | 0x42fa0000 < 0x1b9b0000 ? 1 : 0);  /* 0x100a136dc */
    if (((v14_36c8 + 0x904b0000) | 0x42fa0000 < 0x1b9b0000 ) goto L_100a13698;  /* 0x100a136f0 */
    goto L_100a12490;  /* 0x100a136f0 */
}
